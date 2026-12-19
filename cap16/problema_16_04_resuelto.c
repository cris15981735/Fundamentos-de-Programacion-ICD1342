/*
 * Problema 16.4 (resuelto) - página 284
 *
 * Enunciado:
 *   Escribir la función principal para gestionar el archivo secuencial indexado de artículos de un
 *   supermercado. Los campos que describen cada artículo son: nombre del artículo, identificador,
 *   precio, unidades.
 *
 * Análisis del problema (libro):
 *     Únicamente se escribe la codificación de la función main() con un sencillo menú para que el usuario elija la operación que
 *     quiere realizar. El archivo articulo.h contiene la declaración de las estructuras Articulo e Indice, la macro desplaza-
 *     miento y la declaración de los punteros a FILE, fix y findices. Los prototipos de las funciones desarrolladas en el ante-
 *     rior apartado se encuentran en el archivo indexado.h; la implementación de las funciones está en el archivo indexado.c
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 284). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
 * Archivo secuencial indexado de artículos (todo en un solo archivo; el libro lo reparte en
 * articulo.h, indexado.h e indexado.c, cuyo código no está en el PDF).
 *  - articulos.dat: registros Articulo en orden de llegada (las bajas se marcan, no se borran).
 *  - articulos.idx: tabla de índices (identificador -> posición), ordenada por identificador.
 */
typedef struct
{
    char nombre[30]; /* nombre del artículo */
    char identificador[10]; /* clave */
    float precio; /* precio unitario */
    int unidades; /* existencias */
    int activo; /* 1 = vigente, 0 = dado de baja */
} Articulo;

typedef struct
{
    char clave[10]; /* identificador del artículo */
    long posicion; /* desplazamiento del registro en articulos.dat */
} Indice;

#define MAXIDX 1000
#define DATOS "articulos.dat"
#define INDICES "articulos.idx"

Indice tabla[MAXIDX]; /* índice cargado en memoria */
int nidx = 0; /* entradas del índice */

static void leerLinea(const char *msg, char *s, int n)
{
    char tmp[128]; /* línea completa */
    printf("%s", msg);
    if (fgets(tmp, sizeof tmp, stdin) == NULL)
        tmp[0] = '\0';
    tmp[strcspn(tmp, "\n")] = '\0';
    snprintf(s, (size_t)n, "%s", tmp);
}

void cargarIndice(void)
{
    FILE *f = fopen(INDICES, "rb"); /* archivo de índices */
    nidx = 0;
    if (f == NULL)
        return;
    while (nidx < MAXIDX && fread(&tabla[nidx], sizeof(Indice), 1, f) == 1)
        nidx++;
    fclose(f);
}

void guardarIndice(void)
{
    FILE *f = fopen(INDICES, "wb"); /* archivo de índices */
    if (f == NULL)
        return;
    fwrite(tabla, sizeof(Indice), (size_t)nidx, f);
    fclose(f);
}

/* buscar(): búsqueda binaria en el índice; devuelve la posición en tabla o -1 */
int buscar(const char *clave)
{
    int izq = 0, der = nidx - 1, c; /* límites y centro */
    while (izq <= der)
    {
        int cmp; /* resultado de comparar */
        c = (izq + der) / 2;
        cmp = strcmp(clave, tabla[c].clave);
        if (cmp == 0)
            return c;
        if (cmp < 0)
            der = c - 1;
        else
            izq = c + 1;
    }
    return -1;
}

void alta(void)
{
    Articulo a; /* artículo nuevo */
    char num[32]; /* texto numérico leído */
    FILE *f; /* archivo de datos */
    int k; /* posición de inserción en el índice */
    leerLinea("Identificador: ", a.identificador, sizeof a.identificador);
    if (buscar(a.identificador) >= 0 || nidx == MAXIDX)
    {
        puts("Ya existe o el índice está lleno");
        return;
    }
    leerLinea("Nombre: ", a.nombre, sizeof a.nombre);
    leerLinea("Precio: ", num, sizeof num);
    a.precio = (float)atof(num);
    leerLinea("Unidades: ", num, sizeof num);
    a.unidades = atoi(num);
    a.activo = 1;
    if ((f = fopen(DATOS, "ab")) == NULL)
        return;
    fseek(f, 0L, SEEK_END);
    for (k = nidx; k > 0 && strcmp(tabla[k - 1].clave, a.identificador) > 0; k--)
        tabla[k] = tabla[k - 1]; /* inserción ordenada en el índice */
    strcpy(tabla[k].clave, a.identificador);
    tabla[k].posicion = ftell(f);
    nidx++;
    fwrite(&a, sizeof a, 1, f);
    fclose(f);
    guardarIndice();
}

int leerArticulo(long pos, Articulo *a)
{
    FILE *f = fopen(DATOS, "rb"); /* archivo de datos */
    int ok; /* 1 si se leyó */
    if (f == NULL)
        return 0;
    fseek(f, pos, SEEK_SET);
    ok = fread(a, sizeof *a, 1, f) == 1;
    fclose(f);
    return ok;
}

void consulta(void)
{
    char clave[10]; /* identificador pedido */
    Articulo a; /* artículo encontrado */
    int k; /* posición en el índice */
    leerLinea("Identificador: ", clave, sizeof clave);
    k = buscar(clave);
    if (k < 0 || !leerArticulo(tabla[k].posicion, &a))
    {
        puts("No existe");
        return;
    }
    printf("%s  %s  %.2f  %d unidades\n", a.identificador, a.nombre, a.precio, a.unidades);
}

void baja(void)
{
    char clave[10]; /* identificador pedido */
    Articulo a; /* artículo */
    FILE *f; /* archivo de datos */
    int k; /* posición en el índice */
    leerLinea("Identificador: ", clave, sizeof clave);
    k = buscar(clave);
    if (k < 0 || !leerArticulo(tabla[k].posicion, &a) || (f = fopen(DATOS, "r+b")) == NULL)
    {
        puts("No existe");
        return;
    }
    a.activo = 0; /* baja lógica en el archivo de datos */
    fseek(f, tabla[k].posicion, SEEK_SET);
    fwrite(&a, sizeof a, 1, f);
    fclose(f);
    for (; k < nidx - 1; k++) /* se quita del índice */
        tabla[k] = tabla[k + 1];
    nidx--;
    guardarIndice();
}

void listado(void)
{
    Articulo a; /* artículo */
    int k; /* recorre el índice en orden de clave */
    for (k = 0; k < nidx; k++)
        if (leerArticulo(tabla[k].posicion, &a))
            printf("%-10s %-30s %8.2f %5d\n", a.identificador, a.nombre, a.precio, a.unidades);
}

int main(void)
{
    char op[8]; /* opción */
    cargarIndice();
    do
    {
        puts("\n1 Alta  2 Baja  3 Consulta  4 Listado ordenado  0 Salir");
        leerLinea("Opción: ", op, sizeof op);
        switch (op[0])
        {
            case '1':
                alta();
                break;
            case '2':
                baja();
                break;
            case '3':
                consulta();
                break;
            case '4':
                listado();
                break;
        }
    } while (op[0] != '0' && !feof(stdin));
    return 0;
}

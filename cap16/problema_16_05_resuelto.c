/*
 * Problema 16.5 (resuelto) - página 284
 *
 * Enunciado:
 *   Los registros de un archivo secuencial indexado tienen un campo, estado, para conocer si el
 *   registro está dado de baja. Escribir una función para compactar el archivo de datos, de tal
 *   forma que se eliminen físicamente los registros dados de baja.
 *
 * Análisis del problema (libro):
 *      La mejor manera de realizar la operación consiste en ir leyendo la información del fichero original copiando en un nuevo
 *      fichero solo aquellos registros con información válida. Como el fichero original está indexado habrá que asegurarse que el
 *      fichero destino también lo esté. La forma que se realiza esto es construyendo un nuevo archivo de índices tras la generación
 *      del nuevo fichero compactado.
 */
/* Código del libro (no compila; se conserva tal cual):
 * #include <stdio.h> / * AÑADIDO: cabeceras que el libro omite * /
 * #include <stdlib.h>
 * #include <string.h>
 *
 * typedef struct
 * {
 *     char clave[40];
 *     long posicion;
 * } Indice;
 *
 * #define MXAR 200
 * compactar()
 *     Indice tabla[MXAR];
 * FILE *origen, *temp;
 * FILE *findices;
 * long pos = 0;
 *
 * origen = fopen("datos.dat", "rb+");
 * temp = fopen("temp.dat", "wb");
 * findices = fopen("indices.idx", "wb");
 *
 *     if ((!origen || !temp || !findices)
 *       {
 *     puts("NO se puede crear el fichero");
 *     return;
 *       }
 *
 *     while (!feof (origen))
 *       {
 *     fread(&registro, sizeof(registro), 1, origen);
 *     if (estado == ACTIVO)
 *     {
 *         fwrite(&registro, sizeof(registro), 1, temp);
 *         strcpy(tabla[i].clave, registro.clave);
 *         tabla[i++].posicion = pos;
 *         pos += sizeof(registro);
 *     }
 *       }
 *     for (j=0; j<i; j++)
 *       fwrite(&tabla[j], sizeof (Indice), findices);
 *     fclose(origen);
 *     fclose(temp);
 *     fclose(findices);
 *     remove("datos.dat");
 *     rename("temp.dat", "datos.dat");
 *     }
 *
 *     / * AÑADIDO: main de prueba (el libro solo da la(s) función(es)). * /
 *     int main(void)
 *     {
 *         return 0;
 *     }
 */

/*
 * RECONSTRUIDA: VERSIÓN CORREGIDA PROPIA (no es el código del libro; sigue su idea).
 * El código original del libro (página 284) queda arriba como comentario.
 * Motivo: la función compactar() del libro no tiene tipo ni llaves, usa registro, estado, ACTIVO,
 * i y j sin declarar y fwrite() sin el argumento de cuenta; requiere rediseño
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    char clave[40]; /* clave del registro */
    long posicion; /* posición en datos.dat */
} Indice;

#define ACTIVO 1
#define BAJA 0
#define MXAR 200 /* registros máximos (como en el libro) */

typedef struct
{
    char clave[40]; /* clave */
    char datos[60]; /* resto de la información (ejemplo) */
    int estado; /* ACTIVO o BAJA */
} Registro;

static int comparaIndice(const void *a, const void *b)
{
    return strcmp(((const Indice *)a)->clave, ((const Indice *)b)->clave);
}

/* compactar(): copia a un temporal solo los registros activos, reemplaza datos.dat
   y construye de nuevo el archivo de índices (ordenado por clave). Devuelve los registros que quedan. */
int compactar(void)
{
    Indice tabla[MXAR]; /* índice nuevo */
    FILE *origen, *temp, *findices; /* archivos */
    Registro registro; /* registro leído */
    long pos = 0; /* posición del registro en el archivo nuevo */
    int i = 0; /* entradas del índice */

    origen = fopen("datos.dat", "rb");
    temp = fopen("temp.dat", "wb");
    findices = fopen("indices.idx", "wb");
    if (!origen || !temp || !findices)
    {
        puts("NO se puede abrir o crear algún fichero");
        if (origen)
            fclose(origen);
        if (temp)
            fclose(temp);
        if (findices)
            fclose(findices);
        return -1;
    }
    while (i < MXAR && fread(&registro, sizeof(registro), 1, origen) == 1)
        if (registro.estado == ACTIVO)
        {
            fwrite(&registro, sizeof(registro), 1, temp);
            strcpy(tabla[i].clave, registro.clave);
            tabla[i++].posicion = pos;
            pos += (long)sizeof(registro);
        }
    qsort(tabla, (size_t)i, sizeof(Indice), comparaIndice);
    fwrite(tabla, sizeof(Indice), (size_t)i, findices);
    fclose(origen);
    fclose(temp);
    fclose(findices);
    remove("datos.dat");
    rename("temp.dat", "datos.dat");
    return i;
}

/* main de prueba: crea datos.dat con 5 registros (2 de baja), compacta y muestra el resultado */
int main(void)
{
    Registro r[5] = {{"C03", "tercero", ACTIVO}, {"A01", "primero", BAJA}, {"B02", "segundo", ACTIVO}, {"E05", "quinto", BAJA}, {"D04", "cuarto", ACTIVO}}; /* datos de prueba */
    Registro x; /* registro leído */
    Indice ind; /* entrada del índice */
    FILE *f; /* archivo */
    int n; /* registros que quedan */
    f = fopen("datos.dat", "wb");
    if (f == NULL)
        return 1;
    fwrite(r, sizeof(Registro), 5, f);
    fclose(f);
    n = compactar();
    printf("Quedan %d registros\n", n);
    f = fopen("indices.idx", "rb");
    while (f && fread(&ind, sizeof ind, 1, f) == 1)
    {
        FILE *d = fopen("datos.dat", "rb"); /* datos compactados */
        fseek(d, ind.posicion, SEEK_SET);
        if (fread(&x, sizeof x, 1, d) == 1)
            printf("%s -> %s\n", ind.clave, x.datos);
        fclose(d);
    }
    if (f)
        fclose(f);
    remove("datos.dat");
    remove("indices.idx");
    return 0;
}

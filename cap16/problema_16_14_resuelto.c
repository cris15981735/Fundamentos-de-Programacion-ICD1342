/*
 * Problema 16.14 (resuelto) - página 291
 *
 * Enunciado:
 *   Diseñar un algoritmo e implementar un programa para crear un archivo secuencial indexado
 *   denominado DIRECTORIO, que contiene los datos de los habitantes de una población que actualmente
 *   está formada por 5590 personas. El campo clave es el número de DNI.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 291). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Tipos del archivo DIRECTORIO (los usan también 16.15 y 16.16) */
typedef struct
{
    char nombre[40]; /* nombre de la persona */
    long DNI; /* número de DNI (campo clave) */
    int edad; /* edad en años */
    char direccion[60]; /* dirección */
    char sexo; /* 'H' o 'M' */
} hab;

typedef struct
{
    char clave[40]; /* DNI como texto */
    long posicion; /* posición del registro en directorio.dat */
} Indice;

#define NHAB 5590 /* habitantes actuales de la población */

static int comparaIndice(const void *a, const void *b)
{
    long da = atol(((const Indice *)a)->clave), db = atol(((const Indice *)b)->clave); /* DNI de cada entrada */
    return (da > db) - (da < db);
}

/* crearDirectorio(): escribe los n habitantes en directorio.dat y el índice ordenado por DNI en directorio.idx */
int crearDirectorio(hab *h, int n)
{
    FILE *fd = fopen("directorio.dat", "wb"), *fi; /* datos e índice */
    Indice *tabla = malloc((size_t)n * sizeof(Indice)); /* índice en memoria */
    int i; /* índice */
    if (fd == NULL || tabla == NULL)
        return 0;
    for (i = 0; i < n; i++)
    {
        snprintf(tabla[i].clave, sizeof tabla[i].clave, "%ld", h[i].DNI);
        tabla[i].posicion = ftell(fd);
        fwrite(&h[i], sizeof(hab), 1, fd);
    }
    fclose(fd);
    qsort(tabla, (size_t)n, sizeof(Indice), comparaIndice);
    if ((fi = fopen("directorio.idx", "wb")) == NULL)
    {
        free(tabla);
        return 0;
    }
    fwrite(tabla, sizeof(Indice), (size_t)n, fi);
    fclose(fi);
    free(tabla);
    return 1;
}

int main(void)
{
    hab *h = malloc(NHAB * sizeof(hab)); /* habitantes (datos generados para la prueba) */
    int i; /* índice */
    if (h == NULL)
        return 1;
    srand(1);
    for (i = 0; i < NHAB; i++)
    {
        h[i].DNI = 10000000L + rand() % 1000 * 1000L + i; /* DNI distintos */
        snprintf(h[i].nombre, sizeof h[i].nombre, "Habitante %d", i + 1);
        h[i].edad = rand() % 95;
        snprintf(h[i].direccion, sizeof h[i].direccion, "Calle %d", rand() % 200 + 1);
        h[i].sexo = (rand() % 2) ? 'H' : 'M';
    }
    if (crearDirectorio(h, NHAB))
        printf("DIRECTORIO creado con %d habitantes\n", NHAB);
    free(h);
    return 0;
}

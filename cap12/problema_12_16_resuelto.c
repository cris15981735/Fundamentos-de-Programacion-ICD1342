/*
 * Problema 12.16 (resuelto) - página 206
 *
 * Enunciado:
 *   Escribir un programa para generar una matriz de 4 x 5 elementos reales, multiplicar la primera
 *   columna por cualquier otra y mostrar la suma de los productos. El programa debe descomponerse en
 *   subproblemas y utilizar punteros para acceder a los elementos de la matriz.
 *
 *   Codificación del libro: ver el programa más abajo.
 */
/* Código del libro (no compila; se conserva tal cual):
 * int main(void)   / * CAMBIO: main sin tipo -> int main * /
 * {
 *     float **mat, *productos;
 *     randomize( );
 *
 *     generarmatriz (mat);
 *     multiplicacolumnas (mat, rand( ) % n, productos);
 *     mostrarsumaproductos (productos);
 * }
 * generarmatriz (float **m)
 * {
 *     m = (float **) malloc (4*5 * sizeof (float));
 *     randomize( );
 *     for (i = 0; i <4; i++)
 *          for (j = 0; j <5; j++)
 *              *(m + i*5 + j) = rand ( ) + rand( )/ 1000 ;
 * }
 * multiplicacolumnas (float **m, int ncol, float *vp)
 * {
 *     vp = (float *) malloc(5 * sizeof (float));
 *     for (i = 0; i <4; i++)
 *          *vp++ = *(m + i*5) * *(m + i*5 + ncol);
 *           / * vp[i] = m[i][0] * m[i][ncol]; * /
 * }
 * mostrarsumaproductos ( float *v)
 * {
 *     int suma = 0;
 *     for (i = 0; i < 4; i++) suma += *v++;
 * printf ("%f \n", suma);
 * }
 */

/*
 * RECONSTRUIDA: VERSIÓN CORREGIDA PROPIA (no es el código del libro; sigue su idea).
 * El código original del libro (página 206) queda arriba como comentario.
 * Motivo: el código del libro no compila ni puede funcionar sin rediseñarlo: las funciones no
 * tienen tipo, usan i, j y n sin declarar, reciben los punteros por valor (mat y productos nunca
 * vuelven a main), asignan un float a un float* en *(m + i*5 + j) y llaman a randomize(), que no
 * es estándar.
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define FIL 4
#define COL 5

/* generarmatriz(): reserva la matriz 4x5 y la llena con reales aleatorios; se devuelve el puntero
   (el libro lo recibía por valor y main nunca lo veía) */
float *generarmatriz(void)
{
    float *m = malloc(FIL * COL * sizeof(float)); /* matriz guardada fila a fila */
    int i, j;                                     /* índices */
    if (m == NULL)
        exit(1);
    for (i = 0; i < FIL; i++)
        for (j = 0; j < COL; j++)
            *(m + i * COL + j) = (rand() % 100) + (rand() % 1000) / 1000.0f; /* acceso con punteros */
    return m;
}

/* multiplicacolumnas(): vp[i] = m[i][0] * m[i][ncol] */
float *multiplicacolumnas(const float *m, int ncol)
{
    float *vp = malloc(FIL * sizeof(float)); /* productos por fila */
    float *q = vp;                           /* puntero que recorre vp */
    int i;                                   /* fila */
    if (vp == NULL)
        exit(1);
    for (i = 0; i < FIL; i++)
        *q++ = *(m + i * COL) * *(m + i * COL + ncol);
    return vp;
}

void mostrarsumaproductos(const float *v)
{
    float suma = 0; /* suma de productos (el libro usaba int) */
    int i;          /* índice */
    for (i = 0; i < FIL; i++)
        suma += *v++;
    printf("Suma de los productos: %f\n", suma);
}

int main(void)
{
    float *mat, *productos; /* matriz y vector de productos */
    int ncol, i, j;         /* columna elegida e índices */
    srand((unsigned)time(NULL));
    mat = generarmatriz();
    ncol = 1 + rand() % (COL - 1); /* "cualquier otra" columna: 1..4 */
    for (i = 0; i < FIL; i++)
    {
        for (j = 0; j < COL; j++)
            printf("%8.3f", *(mat + i * COL + j));
        printf("\n");
    }
    printf("Columna 0 por columna %d\n", ncol);
    productos = multiplicacolumnas(mat, ncol);
    mostrarsumaproductos(productos);
    free(mat);
    free(productos);
    return 0;
}

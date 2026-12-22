/*
 * Problema 9.8 (resuelto) - página 143
 *
 * Enunciado:
 *   Escriba un programa en C que declare un vector de longitud máxima max, y llame a funciones que
 *   se encarguen de leer el
 *           vector, escribirlo, sumar dos vectores, restar dos vectores, hacer cero a un vector, rellenar el vector de unos.
 *
 * Análisis del problema (libro):
 *           La solución se plantea de la siguiente forma. Las funciones que se encargan de resolver cada uno de los apartados tienen un
 *           parámetro entero n que indica la dimensión del vector, y un vector de longitud máxima max = 11. El programa principal se
 *           encarga de llamar a los distintos módulos. Las funciones que resuelven el problema son:
 *
 *           rellena. Se encarga de leer de la entrada, las n componentes del vector.
 *           escribe. Se encarga de presentar los distintos valores de las componentes del vector.
 *           suma. Se encarga de recibir como parámetros dos vectores a y b, y dar como resultado, el vector suma c.
 *           resta. Se encarga de recibir como parámetros dos vectores a y b y dar como resultado el vector diferencia c.
 *           cero. Inicializa a cero todas las componentes del vector.
 *           Identidad. Pone todas las componentes del vector a uno.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 143). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>

#define max 11 /* longitud máxima del vector (como en el análisis del libro) */

void rellena(int n, float a[max])
{
    int i; /* índice */
    for (i = 0; i < n; i++)
    {
        printf("a[%d] = ", i);
        if (scanf("%f", &a[i]) != 1)
            a[i] = 0;
    }
}

void escribe(int n, float a[max])
{
    int i; /* índice */
    for (i = 0; i < n; i++)
        printf("%g ", a[i]);
    printf("\n");
}

void suma(int n, float a[max], float b[max], float c[max])
{
    int i; /* índice */
    for (i = 0; i < n; i++)
        c[i] = a[i] + b[i];
}

void resta(int n, float a[max], float b[max], float c[max])
{
    int i; /* índice */
    for (i = 0; i < n; i++)
        c[i] = a[i] - b[i];
}

void cero(int n, float a[max])
{
    int i; /* índice */
    for (i = 0; i < n; i++)
        a[i] = 0;
}

void identidad(int n, float a[max])
{
    int i; /* índice */
    for (i = 0; i < n; i++)
        a[i] = 1;
}

int main(void)
{
    float a[max], b[max], c[max]; /* vectores de trabajo */
    int n;                        /* dimensión usada */
    do
    {
        printf("Dimensión (1-%d): ", max);
        if (scanf("%d", &n) != 1)
            return 1;
    } while (n < 1 || n > max);
    printf("Vector a\n");
    rellena(n, a);
    identidad(n, b);
    suma(n, a, b, c);
    printf("a + unos = ");
    escribe(n, c);
    resta(n, a, b, c);
    printf("a - unos = ");
    escribe(n, c);
    cero(n, c);
    printf("cero     = ");
    escribe(n, c);
    return 0;
}

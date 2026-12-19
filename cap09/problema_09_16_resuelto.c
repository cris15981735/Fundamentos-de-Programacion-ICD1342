/*
 * Problema 9.16 (resuelto) - página 152
 *
 * Enunciado:
 *   Escriba funciones en C que calculen la matriz cero la matriz identidad, asigne una matriz a
 *   otra, y usando la función producto definida en el ejercicio anterior calcule la potencia de una
 *   matriz.
 *
 * Análisis del problema (libro):
 *     La matriz cero y la matriz identidad se calculan mediante sendas funciones que reciben como parámetros una variable ente-
 *     ra n y devuelve en la matriz a la solución. La asignación de matrices se resuelve mediante una función que recibe como pará-
 *     metro una matriz y devuelve la matriz copia como resultado de la asignación. La matriz potencia se calcula mediante una
 *     función que recibe como parámetros una variable entera n, otra variable entera m que indica el exponente al que hay que
 *     elevar la primera matriz que se recibe como parámetro y devuelve en otra matriz el resultado de calcular la potencia m_ésima
 *     de la matriz.
 *
 *                            
 *                                1        i=j
 *                                    si
 *                                0        i≠j
 *                        m
 *     Potencia b = a
 */
/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 153). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>

#define max 11 /* dimensión máxima, como en el ejercicio 9.15 */

/* produc(): la función producto del ejercicio 9.15 */
void produc(int n, float a[][max], float b[][max], float c[][max])
{
    int i, j, k; /* i, j: posición en c; k: índice de la suma */
    float acu;   /* acumulador */
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
        {
            acu = 0;
            for (k = 0; k < n; k++)
                acu += a[i][k] * b[k][j];
            c[i][j] = acu;
        }
}

void cero(int n, float a[][max])
{
    int i, j; /* índices */
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            a[i][j] = 0;
}

void identidad(int n, float a[][max])
{
    int i, j; /* índices */
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            a[i][j] = (i == j) ? 1 : 0;
}

void asigna(int n, float a[][max], float b[][max])
{
    int i, j; /* índices */
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            b[i][j] = a[i][j];
}

/* potencia(): b = a^m, multiplicando m veces a partir de la identidad */
void potencia(int n, int m, float a[][max], float b[][max])
{
    float aux[max][max]; /* producto intermedio */
    int k;               /* contador de productos */
    identidad(n, b);
    for (k = 0; k < m; k++)
    {
        produc(n, b, a, aux);
        asigna(n, aux, b);
    }
}

int main(void)
{
    float a[max][max] = {{1, 1}, {1, 0}}, b[max][max]; /* a: matriz de Fibonacci; b: resultado */
    potencia(2, 5, a, b);
    printf("a^5 = %g %g / %g %g (esperado 8 5 / 5 3)\n", b[0][0], b[0][1], b[1][0], b[1][1]);
    cero(2, b);
    printf("cero = %g %g / %g %g\n", b[0][0], b[0][1], b[1][0], b[1][1]);
    return 0;
}

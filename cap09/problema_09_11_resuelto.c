/*
 * Problema 9.11 (resuelto) - página 145
 *
 * Enunciado:
 *   Escriba funciones que calculen el producto escalar de dos vectores, la norma de un vector y el
 *   coseno del ángulo que forman.
 *
 * Análisis del problema (libro):
 *     El producto escalar de dos vectores de n componentes se define de la siguiente forma:
 *                                                                   n
 *                                                   pe(n,a,b) = Σ a(i) · b(i)
 *                                                                 i=1
 *
 *     la norma de un vector de n componentes se define de la siguiente forma:
 *
 *                                          norma(n,a) =   Σ n
 *
 *                                                           i=1
 *                                                                                —————
 *                                                                 a(i) · a(i) =  p e(n,a,a)
 *
 *     El coseno del ángulo que forman dos vectores de n componentes se define de la siguiente forma:
 *
 *                                          n
 *
 *                                         Σ a(i) · b(i)
 *                                         i=1
 *                                                                     pe(n,a,b)
 *
 *                                  
 *                 coseno(n,a,b) = ———————————— = ———————————
 *                                  n              n
 *                                  Σ a(i) · a(i) ·Σ b(i) · b(i) norma(n,a) · norma(n,b)
 *                                   i=1           i=1
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define max 11
float productoescalar(int n, float a[max], float b[max]);
float norma(int n, float a[max]);
float coseno(int n, float a[max], float b[max]);

float productoescalar(int n, float a[max], float b[max])
{
    int i;
    float acu; /* i: índice; acu: suma de productos */
    acu = 0;
    for (i = 0; i < n; i++)
        acu += a[i] * b[i];
    return acu;
}

float norma(int n, float a[max])
{
    float aux; /* aux: norma al cuadrado y luego la norma */
    aux = productoescalar(n, a, a);
    aux = sqrt(aux);
    return aux;
}

float coseno(int n, float a[max], float b[max])
{
    float aux;
    aux = productoescalar(n, a, b) / (norma(n, a) * norma(n, b));
    return aux;
}

/* AÑADIDO: main de prueba */
int main(void)
{
    float a[max] = {1, 0, 0}, b[max] = {1, 1, 0}; /* a, b: vectores de prueba de dimensión 3 */
    printf("producto escalar = %f\n", productoescalar(3, a, b));
    printf("norma de b = %f\n", norma(3, b));
    printf("coseno = %f (debe ser 0.707107)\n", coseno(3, a, b));
    return 0;
}

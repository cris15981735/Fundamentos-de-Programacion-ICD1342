/*
 * Problema 9.12 (resuelto) - página 146
 *
 * Enunciado:
 *   Escriba funciones para calcular la media m, desviación media dm, desviación típica dt, media
 *   cuadrática mc y media armónica ma, de un vector de hasta n elementos siendo n un dato.
 *
 * Análisis del problema (libro):
 *     La media, desviación media, desviación típica, media cuadrática, y media armónica se definen de la siguiente forma:
 *
 *                                                               Σ a(i)/n
 *                                                                n
 *                                                      m=
 *                                                               i=1
 *
 *                                                           n
 *
 *                                                           Σ abs (a (i) - m)
 *                                                          i=1
 *                                                  dm = ————————
 *                                                          n
 *
 *                                                               
 *                                                                     n
 *                                                                     Σ a (i)2
 *                                                                    i=1
 *                                                     mc =           ————
 *                                                                      n
 *                                                                 n
 *                                                       ma = ————
 *                                                              n
 *                                                                   1
 *                                                             Σ    ——
 *                                                            i = 1 a (i)
 *
 *                                                       
 *                                                                n
 *                                                                Σ t(a) - m)2
 *                                                               i=1
 *                                                   dt =        ——————
 *                                                                  n
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define max 11
float m(int n, float a[max]);
float dm(int n, float a[max]);

float mc(int n, float a[max]);
float ma(int n, float a[max]);
float dt(int n, float a[max]);

float m(int n, float a[max])
{
    int i;
    float aux;
    aux = 0;
    for (i = 0; i < n; i++)
        aux += a[i];
    return aux / n;
}
float dm(int n, float a[max])
{
    int i;
    float aux, media;
    aux = 0;
    media = m(n, a);
    for (i = 0; i < n; i++)
        aux += fabs(a[i] - media); /* CORRECCIÓN: abs() es para enteros y trunca; para float se usa fabs() */
    return aux / n;
}

float mc(int n, float a[max])
{
    int i;
    float aux;
    aux = 0;
    for (i = 0; i < n; i++)
        aux += a[i] * a[i];
    return sqrt(aux / n);
}
float ma(int n, float a[max])
{
    int i;
    float aux;
    aux = 0;
    for (i = 0; i < n; i++)
        aux += 1 / a[i];
    return n / aux;
}

float dt(int n, float a[max])
{
    int i;
    float aux = 0, media;
    media = m(n, a);
    for (i = 0; i < n; i++)
        aux += (a[i] - media) * (a[i] - media);
    return sqrt(aux / n);
}

/* AÑADIDO: main de prueba */
int main(void)
{
    float a[max] = {2, 4, 4, 4, 5, 5, 7, 9}; /* a: datos de prueba (media 5, desviación típica 2) */
    int n = 8; /* n: cantidad de datos */
    printf("media = %f\n", m(n, a));
    printf("desviacion media = %f\n", dm(n, a));
    printf("media cuadratica = %f\n", mc(n, a));
    printf("media armonica = %f\n", ma(n, a));
    printf("desviacion tipica = %f\n", dt(n, a));
    return 0;
}

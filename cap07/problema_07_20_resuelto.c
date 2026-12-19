/*
 * Problema 7.20 (resuelto) - página 116
 *
 * Enunciado:
 *   La función clotoide viene definida por el siguiente desarrollo en serie, donde A y θ son datos.
 *                                                      __ n            Θ2i
 *                                                x = A2Θ Σ (-1)i —————-
 *                                                         i=0     (4i + 1)(2i)!
 *
 *   Escriba un programa en calcule los valores de la clotoide para el valor de A =1 y para los
 *   valores de θ siguientes 0, π/20, 2π/20,3π/20,......, π. La parada de la suma de la serie, será
 *   cuando el valor absoluto del siguiente término a sumar sea menor o igual que 1 e-10.
 *
 * Análisis del problema (libro):
 *   Las fórmulas que calculan los distintos valores de x y de y, pueden obtenerse de la siguiente
 *   forma:
 *
 *          x = t0+t2+t4+t6+t8+........
 *          y = t1+t3+t5+t7+t9+........
 *
 *                  __                         2i - 1
 *   siendo t0 = A2Θ y ti = (-1)i - 1 ———- Θti - 1
 *                                           i(2i + 1)
 *
 *   Se programa la función term, que calcula ti en función de ti-1 , i , θ. Se programa la función
 *   clotoide, que recibe como datos el valor de a y el de θ y devuelve como resultado los valores de
 *   x e y. El programa principal, calcula el valor de π mediante la función arcocoseno, para
 *   posteriormente mediante un bucle, realizar las distintas llamadas a la función clotoide.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 116). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <math.h>

/*
 * Fórmulas usadas (reescritas en notación lineal desde el análisis del libro):
 *   t0 = A * sqrt(2*theta)
 *   ti = (-1)^(i-1) * (2i - 1) / (i * (2i + 1)) * theta * t(i-1)
 *   x = t0 + t2 + t4 + ...      y = t1 + t3 + t5 + ...
 * La suma se detiene cuando |siguiente término| <= 1e-10.
 */

/* term(): calcula ti a partir de t(i-1), i y theta */
double term(double tant, int i, double theta)
{
    double signo = (i % 2 == 1) ? 1.0 : -1.0; /* (-1)^(i-1) */
    return signo * (2.0 * i - 1) / (i * (2.0 * i + 1)) * theta * tant;
}

/* clotoide(): devuelve en *x e *y los valores para a y theta */
void clotoide(double a, double theta, double *x, double *y)
{
    double t = a * sqrt(2 * theta); /* término actual (t0) */
    int i = 0;                      /* índice del término */
    *x = 0;
    *y = 0;
    while (fabs(t) > 1e-10)
    {
        if (i % 2 == 0) /* términos pares van a x, impares a y */
            *x += t;
        else
            *y += t;
        i++;
        t = term(t, i, theta);
    }
}

int main(void)
{
    double pi = acos(-1.0); /* pi con la función arcocoseno, como dice el análisis */
    double x, y;            /* coordenadas de la clotoide */
    int k;                  /* theta = k * pi / 20 */
    printf(" theta          x             y\n");
    for (k = 0; k <= 20; k++)
    {
        double theta = k * pi / 20; /* ángulo actual */
        clotoide(1.0, theta, &x, &y);
        printf("%8.5f  %12.8f  %12.8f\n", theta, x, y);
    }
    return 0;
}

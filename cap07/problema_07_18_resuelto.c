/*
 * Problema 7.18 (resuelto) - página 114
 *
 * Enunciado (enunciado reescrito: las fórmulas del PDF se extraen desordenadas; se reescriben sin cambiar datos):
 *   La ley de probabilidad de que ocurra el suceso r veces de la distribución de Poisson de media m
 *   viene dada por:
 *
 *       P(X = r) = (m^r / r!) * e^(-m)
 *
 *   Escriba un programa que calcule mediante un menú el valor de:
 *   a) El suceso ocurra exactamente r veces.
 *   b) El suceso ocurra a lo sumo r veces.
 *   c) El suceso ocurra por lo menos r veces.
 *
 * Análisis del problema (libro):
 *   Se programa una función menú que elige entre las tres opciones. Se programa una función Poisson
 *   que calcula P(X = r) = (m^r / r!) * e^(-m) y la suma
 *       P(X <= r) = suma desde i = 0 hasta r de (m^i / i!) * e^(-m)
 *   que resuelven el apartado a y el b.
 *   Para resolver el apartado c basta con observar que:
 *       P(X >= r) = 1 + P(X = r) - P(X <= r)
 *   El programa principal, lee los valores de r, el valor de la media m y llama al menú.
 */
/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 114). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <math.h>

double poisson(int r, double m);
double acumulada(int r, double m);
void menu(int r, double m);

int main(void)
{
    int r;    /* número de veces que ocurre el suceso */
    double m; /* media de la distribución */
    printf("Introduzca r (>= 0) y la media m (> 0): ");
    if (scanf("%d %lf", &r, &m) != 2 || r < 0 || m <= 0)
        return 1;
    menu(r, m);
    return 0;
}

/* P(X = r) = m^r / r! * e^(-m) */
double poisson(int r, double m)
{
    double p = exp(-m); /* término para i = 0 */
    int i;              /* contador */
    for (i = 1; i <= r; i++)
        p *= m / i; /* va multiplicando m/i para evitar calcular r! aparte */
    return p;
}

/* P(X <= r) = suma de P(X = i) para i = 0..r */
double acumulada(int r, double m)
{
    double s = 0; /* suma acumulada */
    int i;        /* contador */
    for (i = 0; i <= r; i++)
        s += poisson(i, m);
    return s;
}

void menu(int r, double m)
{
    int op; /* opción elegida */
    do
    {
        printf("\n a) exactamente r veces\n b) a lo sumo r veces\n c) por lo menos r veces\n 0) salir\n");
        printf("Opción (1=a, 2=b, 3=c, 0=salir): ");
        if (scanf("%d", &op) != 1)
            return;
        switch (op)
        {
            case 1:
                printf("P(X = %d) = %f\n", r, poisson(r, m));
                break;
            case 2:
                printf("P(X <= %d) = %f\n", r, acumulada(r, m));
                break;
            case 3: /* P(X >= r) = 1 + P(X = r) - P(X <= r), como indica el análisis */
                printf("P(X >= %d) = %f\n", r, 1 + poisson(r, m) - acumulada(r, m));
                break;
        }
    } while (op != 0);
}

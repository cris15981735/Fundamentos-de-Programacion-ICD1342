/*
 * Problema 7.15 (resuelto) - página 110
 *
 * Enunciado:
 *   Se define el número combinatorio m sobre n de la siguiente forma: .
 *
 *                                                       n  = —————
 *                                                        m        m!
 *                                                              n!(m - n)!
 *
 *   Escriba un programa que lea los valores de m y de n y calcule el valor de m sobre n.
 *
 * Análisis del problema (libro):
 *   El programa se codifica usando la función factorial, y programando la función combinatorio, con
 *   sus correspondientes llamadas. El programa principal se encarga de leer los datos m y n y de
 *   llamar a la función combinatorio.
 */

#include <stdio.h> /* CAMBIO: cabecera estándar con <> */
int factorial(int x);
int combinatorio(int m, int n);

int main(void) /* CAMBIO: void main -> int main */

{
    int m, n; /* m, n: datos. CAMBIO: se quita la variable s, declarada y no usada */
    printf(" dame dos numeros enteros ");
    scanf("%d%d", &m, &n);
    if (m < n)
    {
        printf("%8i %s %8.i %s", n, "sobre", m, "=");
        printf("%8i\n", combinatorio(n, m));
    }
    else
    {
        printf("%8i %s %8.i %s", m, "sobre", n, "=");
        printf("%8i\n", combinatorio(m, n));
    }
}

int factorial(int x)
{
    int i, f; /* i: contador; f: factorial acumulado */
    f = 1;
    for (i = 1; i <= x; i++)
        f = f * i;
    return (f);
}

int combinatorio(int m, int n)
{
    return (factorial(m) / (factorial(n) * factorial(m - n))); /* OBSERVACIÓN: con int, factorial desborda a partir de 13! */
}

/*
 * Problema 7.13 (resuelto) - página 109
 *
 * Enunciado:
 *   Se define un número c elevado a un número entero n( n>0) como el producto de c por sí mismo n
 *   veces. Escriba un programa que calcule la potencia de varios números.
 *
 * Análisis del problema (libro):
 *     Se programa la función potencia, mediante un bucle que multiplica por sí mismo el primer parámetro tantas veces como
 *     indique el segundo. El programa principal lee el exponente n y calcula la potencia de varios números.
 */

#include <stdio.h> /* CAMBIO: cabecera estándar con <> */
float potencia(float a, int n);

int main(void) /* CAMBIO: void main -> int main */
{
    float x, y, i; /* x, y: extremos; i: base actual */
    int n; /* n: exponente */
    printf(" dame dos numeros ");
    scanf("%f%f", &x, &y);
    printf(" dame el exponente entero");
    scanf("%d", &n);
    for (i = x; i <= y; i += 1.0)
    {
        printf("%8.0f %s %8d %s ", i, "elevado a", n, "es"); /* CORRECCIÓN: sobraba un "." */
        printf("%8.0f\n", potencia(i, n));
    }
}

float potencia(float a, int n)
{
    float i, f; /* i: contador; f: potencia acumulada */
    f = 1.0;
    for (i = 1.0; i <= n; i += 1.0)
        f = f * a;

    return (f);
}

/*
 * Problema 4.14 (resuelto) - página 50
 *
 * Enunciado:
 *   Escribir un programa que lea dos enteros y calcule e imprima su producto, cociente y el resto
 *   cuando el primero se divide por el segundo.
 *
 * Análisis del problema (libro):
 *     Se leerán en dos variables enteras los datos y se calcularán en las variables producto, cociente y resto los resultados.
 */

#include <stdio.h>
int main()
{
    int a, b, producto, cociente, resto; /* a, b: datos; producto, cociente y resto de a entre b */
    puts(" introduzca dos numeros\n");
    scanf("%d %d", &a, &b);
    producto = a * b;
    cociente = a / b; /* OBSERVACIÓN: si b es 0 la división falla; el libro no lo controla */
    resto = a % b;
    printf(" producto = %d\n", producto);
    printf(" cociente = %d\n", cociente);
    printf(" resto = %d\n", resto);
    return 0;
}

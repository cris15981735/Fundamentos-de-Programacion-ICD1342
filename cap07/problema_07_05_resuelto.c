/*
 * Problema 7.5 (resuelto) - página 103
 *
 * Enunciado:
 *   Escriba un programa que calcule los valores de la función funcionx definida de la siguiente
 *   forma:
 *
 *   funcionx(0) = 0, funcionx(1) = 1 funcionx(2) = 2 funcionx(n) = funcionx(n-3)+
 *   2*funcionx(n-2)+funcionx(n-1) si n > 2.
 *
 * Análisis del problema (libro):
 *   La función funcionx está definida recursivamente. Para programarla se puede usar la idea de
 *   definir tres variables locales estáticas que guarden los últimos valores obtenidos de la
 *   funciónx. De esta forma si se le llama desde un bucle desde, hasta el valor que se quiera
 *   calcular se obtiene la lista de valores de la función que es la siguiente 0, 1, 2, 4, 9, 19,
 *   41,.....
 */

#include <stdio.h>
long int funcionx();
int main()
{
    int n, i; /* n: cantidad de términos; i: contador */
    printf("Cuantos numeros de la funcionx ?: ");

    scanf("%d", &n);
    printf("\nSecuencia de funcionx: 0,1,2");
    for (i = 3; i <= n; i++)
        printf(",%ld", funcionx()); /* CAMBIO: %ld porque funcionx devuelve long */
    return 0;
}
long int funcionx()
{
    static int x = 0; /* x, y, z: static, conservan los tres últimos términos entre llamadas */
    static int y = 1;
    static int z = 2;
    int aux; /* aux: nuevo término */
    aux = x + 2 * y + z;
    x = y;
    y = z;
    z = aux;
    return z;
}

/*
 * Problema 5.6 (resuelto) - página 60
 *
 * Enunciado:
 *   Realizar un programa que determine el mayor de tres números.
 *
 * Análisis del problema (libro):
 *   Se realiza mediante un algoritmo voraz, de tal manera, que el mayor de un solo número es siempre
 *   el propio número. Si ya se tiene el mayor de una lista de números, y si a esa lista se le añade
 *   un nuevo número entonces el mayor o bien es el que ya se tenía, o bien es el nuevo.
 */

#include <stdio.h>
int main()
{
    int n1, n2, n3, mayor; /* n1..n3: números leídos; mayor: el mayor encontrado */
    puts(" introduzca tres nuumeros ");
    scanf(" %d %d %d", &n1, &n2, &n3);
    mayor = n1;
    if (mayor < n2)
        mayor = n2;
    if (mayor < n3)
        mayor = n3;
    printf(" el mayor es %d\n", mayor);
    return 0;
}

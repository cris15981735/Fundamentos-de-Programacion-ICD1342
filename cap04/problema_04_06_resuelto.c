/*
 * Problema 4.6 (resuelto) - página 46
 *
 * Enunciado:
 *   Realizar un programa que lea un entero, lo multiplique por 2 y a continuación lo escriba de
 *   nuevo en la pantalla.
 */

#include <stdio.h>
int main()
{
    int x; /* x: número leído y luego su doble */
    printf(" dame un numero entero\n");
    scanf("%d", &x);
    x = 2 * x;
    printf("su doble es %d", x);
    return 0; /* CORRECCIÓN: faltaba ";" */
}

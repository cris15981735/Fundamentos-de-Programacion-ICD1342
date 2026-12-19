/*
 * Problema 6.26 (resuelto) - página 90
 *
 * Enunciado:
 *   Encontrar el número mayor de una serie de números introducidos por teclado.
 *
 * Análisis del problema (libro):
 *   La codificación realizada, comienza pidiendo el primer número que será distinto de -1.
 *   Posteriormente, se lee la serie de números. El fin de la entrada de datos viene dado por el
 *   valor de -1. El cálculo del máximo se realiza en el cuerpo del segundo bucle controlado por el
 *   valor -1 mediante la técnica, "el mayor de todos hasta el último leído coincide con el mayor del
 *   último número que se ha leído o bien coincide con el mayor de todos los que se leyeron
 *   anteriormente".
 */

#include <stdio.h>
int main()
{
    int s, maximo; /* s: valor leído (-1 = fin); maximo: el mayor */
    do
    {
        printf(" introduzca primer valor <> -1 \n");
        scanf("%d", &maximo);
    } while (maximo == -1);
    s = maximo;
    while (s != -1)
    {
        printf(" introduzca valor -1= fin \n");
        scanf("%d", &s);
        if (s != -1)
            if (maximo < s)
                maximo = s; /* CORRECCIÓN: identificador con tilde en el libro */
    }
    printf(" valor del maximo= %d\n", maximo);
    return 0;
}

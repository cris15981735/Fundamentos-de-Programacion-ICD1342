/*
 * Problema 6.4 (resuelto) - página 76
 *
 * Enunciado:
 *   Escriba un algoritmo que usando un bucle for infinito, y una sentencia break calcule la suma de
 *   los n > 0 primeros números que se lean del teclado. El número n es un dato y es el primero de la
 *   secuencia.
 *
 * Análisis del problema (libro):
 *   En primer lugar se lee el valor de n que cumpla la condición pedida, para posteriormente
 *   mediante un bucle for infinito leer los números del teclado hasta que se cumpla que se haya
 *   leído la n indicada.
 */

#include <stdio.h>
int main()
{
    int n, c = 0, x, suma = 0; /* inicialización */ /* n: cuántos números; c: cuántos se han leído; x: número leído; suma: acumulador */
    do
    {
        printf("Cuantos números? ");
        scanf("%d", &n);
    } while (n < 0);
    for (;;) /* bucle for que no termina nunca */
    {
        if (c < n)
        /* test */
        {

            scanf("%d", &x);
            suma += x;
            c++; /* incremento */
        }
        else
            break;
    }
    printf("suma =% d", suma);
    return 0;
}

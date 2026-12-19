/*
 * Problema 8.4 (resuelto) - página 126
 *
 * Enunciado:
 *   Escriba una función recursiva que calcule el cociente de la división entera de n entre m, siendo
 *   m y n dos números enteros positivos recursivamente.
 *
 * Análisis del problema (libro):
 *   El cociente de la división entera de n entre m, siendo ambos números enteros positivos se
 *   calcula de la siguiente forma si n < m entonces cociente(n,m)= 0, si n >= m entonces cociente(n,
 *   m) = 1 + cociente(n - m, m).
 */
#include <stdio.h> /* AÑADIDO: para el main de prueba */

int cociente(int n, int m)
{
    if (n < m)

        return (0);
    else
        return (1 + cociente(n - m, m));
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    printf("17 / 5 = %d\n", cociente(17, 5));
    printf("20 / 4 = %d\n", cociente(20, 4));
    return 0;
}

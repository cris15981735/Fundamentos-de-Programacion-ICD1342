/*
 * Problema 8.10 (resuelto) - página 131
 *
 * Enunciado (enunciado reescrito: la fórmula del PDF se extrae desordenada):
 *   Escriba una función recursiva que calcule la suma de los n primeros términos de la serie
 *   armónica:  s = suma desde i = 1 hasta n de 1/i.
 *
 * Análisis del problema (libro):
 *   La suma de la serie armónica realizada descendentemente puede definirse recursivamente de la
 *   siguiente forma:
 *
 *   S(1) = 1                    si i = 1
 *   S(i) = 1 / i + S( i - 1)    si i > 1
 *
 *   Si se realiza ascendentemente la definición recursiva es:
 *
 *   S1(i,n) = 1 / i                       si i = n
 *   S1(i,n) = 1 / i + S1(i + 1, n + 1)    si i < n
 *   (OBSERVACIÓN: en la fórmula del libro debería ser S1(i + 1, n); el código sí usa n)
 *
 *   Se codifica el programa principal y las dos versiones. Hay que tener en cuenta que si i es
 *   entero entonces 1/i da como resultado el entero 0. Para evitarlo hay que obligar a que el
 *   operador / realice la división real. Esto se codifica en el problema como 1/(flota)i.
 */

#include <stdio.h>
float S(int i)
{
    if (i == 1)
        return 1;
    else
        return (1 / (float)i + S(i - 1));
}

float S1(int i, int n)

{
    if (i == n)
        return 1 / (float)i;
    else
        return (1 / (float)i + S1(i + 1, n));
}

int main()
{

    printf("\n %f, la otra %f \n", S(6), S1(1, 6));
    return 0;
}

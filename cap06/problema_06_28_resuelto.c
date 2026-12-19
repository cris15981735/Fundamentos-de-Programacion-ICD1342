/*
 * Problema 6.28 (resuelto) - página 91
 *
 * Enunciado:
 *   Escriba un programa que sume los números pares comprendidos entre 2 y 100.
 *
 * Análisis del problema (libro):
 *   Se inicializa una variable suma a 2 y otra variable numero a 4. Posteriormente mediante un bucle
 *   while se suman los números pares que va tomando numero a la variable suma, hasta que número
 *   sobrepase el valor de 100.
 */

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int numero, suma; /* numero: par actual; suma: acumulador */
    suma = 2;
    numero = 4;
    while (numero <= 100)
    {
        suma = suma + numero;
        numero = numero + 2;
    }
    printf("\nSuma pares entre 2 y 100 = %d", suma);
    return 0;
}

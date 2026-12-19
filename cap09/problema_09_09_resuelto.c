/*
 * Problema 9.9 (resuelto) - página 144
 *
 * Enunciado:
 *   Escriba un programa que lea un total de 10 números enteros, calcule la suma de todos ellos así
 *   como la media presentan-
 *           do los resultados.
 *
 * Análisis del problema (libro):
 *           Una constante NUM nos declara el valor 20. Dos bucles for se encargan de leer los datos y de calcular los resultados.
 */

#include <stdio.h>
#define NUM 10
int main()
{
    int numeros[NUM]; /* numeros: datos leídos */
    int i, total = 0; /* i: índice; total: suma */
    for (i = 0; i < NUM; i++)
    {
        printf(" Iintroduzca el número: que ocupa poscion %d :", i);
        scanf("%d", &numeros[i]);
    }
    printf("\n Lista de números leidos: ");
    for (i = 0; i < NUM; i++)
    {
        printf("%d ", numeros[i]);
        total += numeros[i];
    }
    printf("\nLa suma total de todos los números es %d", total);
    printf("\n La media es %f", (float)total / NUM); /* CORRECCIÓN: "float(total)" es sintaxis de C++ */
    return 0;
}

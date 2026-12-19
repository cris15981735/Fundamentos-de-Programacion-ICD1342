/*
 * Problema 7.2 (resuelto) - página 101
 *
 * Enunciado:
 *   Escriba una función que intercambie el valor de dos números enteros y un programa que realice
 *   las llamadas.
 *
 * Análisis del problema (libro):
 *   Se escribirá una función inter1() que intercambia el valor de los números enteros, realizando la
 *   transmisión de parámetros por referencia.
 */

#include <stdio.h> /* CAMBIO: cabecera estándar con <>; CORRECCIÓN: sobraba ";" */
void inter1(int *a, int *b); /* CAMBIO: prototipo añadido; sin él la llamada es una declaración implícita (no válida en C99/C11) */
int main(void) /* CAMBIO: void main -> int main */
{
    int x, y; /* x, y: enteros a intercambiar */
    printf(" dame dos enteros \n");
    scanf(" %d %d", &x, &y);
    inter1(&x, &y);
    printf(" cambiados %d %d \n", x, y);
}
void inter1(int *a, int *b)
{
    int aux; /* aux: guarda temporalmente *a */
    aux = *a;
    *a = *b;
    *b = aux;
}

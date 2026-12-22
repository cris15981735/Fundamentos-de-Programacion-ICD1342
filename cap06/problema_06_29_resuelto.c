/*
 * Problema 6.29 (resuelto) - página 91
 *
 * Enunciado:
 *   Escriba un programa que lea números enteros del teclado y cuente los ceros que se introducen. El
 *   final de datos viene dado cuando se pulse por teclado una tecla distinta de s o S.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 91). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>

int main(void)
{
    int x;         /* número leído */
    int ceros = 0; /* cantidad de ceros introducidos */
    char resp;     /* respuesta para continuar (s/S) */
    do
    {
        printf("Introduzca un entero: ");
        if (scanf("%d", &x) != 1)
            break;
        if (x == 0)
            ceros++;
        printf("¿Otro número? (s/n): ");
        if (scanf(" %c", &resp) != 1) /* el espacio salta el salto de línea pendiente */
            break;
    } while (resp == 's' || resp == 'S');
    printf("Se introdujeron %d ceros\n", ceros);
    return 0;
}

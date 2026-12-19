/*
 * Problema 9.1 (resuelto) - página 140
 *
 * Enunciado:
 *   ¿Cuál es la salida del siguiente programa?.
 *
 *   Código del enunciado: ver el programa más abajo.
 *
 * Solución del libro:
 *
 *   Si la entrada de datos es por ejemplo: 3 7 4 -1      0     6. Estos se colocan en las posiciones del array números
 *   1,2,3,4,5,6 y por lo tanto la salida será 6 -1 7 ya que el bucle es descendente y se escriben las posiciones del array
 *   números 6      4 y 2.
 *
 * Verificación: con la entrada 3 7 4 -1 0 6 la salida real es "6 -1 7", como dice el libro.
 */

#include <stdio.h>
int main(void) /* CAMBIO: void main -> int main */
{
    int i;
    int Primero[21]; /* i: índice; Primero: array de enteros (se usan las posiciones 1..6) */
    for (i = 1; i <= 6; i++)
        scanf("%d", &Primero[i]);
    for (i = 3; i > 0; i--) /* "i - -" en el PDF: artefacto tipográfico */
        printf("%4d", Primero[2 * i]);
    return 0; /* CORRECCIÓN: "return;" sin valor no es válido en int main */
}

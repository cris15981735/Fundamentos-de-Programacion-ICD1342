/*
 * Problema 9.4 (resuelto) - página 141
 *
 * Enunciado:
 *   ¿Cuál es la salida del siguiente programa?.
 *
 *   Código del enunciado: ver el programa más abajo.
 *
 * Solución del libro:
 *
 *   Si la entrada de datos es 2 7 3 4 9 -4 6 -5 0 5 -8 10, y teniendo en cuenta que el programa lee primeramente 12
 *   números almacenándolos consecutivamente en el array Primero, para posteriormente almacenar 6 valores en el array
 *   Segundo en las posiciones 0,1,2,3,4,5 que en este caso serán respectivamente 2, 3+1, 9+2, 6+3, 0+4, -8+ 5, la
 *   salida de resultados será:
 *    9          11
 *   -4          9
 *    6          4
 *   -5          3
 *
 * OBSERVACIÓN (verificación): con la entrada del libro la última línea real es "-5 -3"
 * (Segundo[5] = -8 + 5 = -3); el libro escribe "-5 3". Las demás líneas coinciden.
 */

#include <stdio.h> /* CORRECCIÓN: faltaba la cabecera de scanf/printf */
int main(void) /* CAMBIO: void main -> int main */
{
    int i, j, k; /* i, j, k: índices de los bucles */
    int Primero[21], Segundo[21]; /* Primero: 12 datos leídos; Segundo: valores calculados */
    for (i = 0; i < 12; i++)
        scanf("%d", &Primero[i]);
    for (j = 0; j < 6; j++)
        Segundo[j] = Primero[2 * j] + j;

    for (k = 3; k < 7; k++)
        printf("%d %d \n", Primero[k + 1], Segundo[k - 1]);
}

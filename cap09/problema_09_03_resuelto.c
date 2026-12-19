/*
 * Problema 9.3 (resuelto) - página 141
 *
 * Enunciado:
 *   ¿Cuál es la salida del siguiente programa?.
 *
 *   Código del enunciado: ver el programa más abajo.
 *
 * Solución del libro:
 *
 *   Si la entrada de datos es por ejemplo 7 2, el programa no tendrá ninguna salida ya que el segundo bucle es ascendente y
 *   el límite inferior es mayor que el superior. Si la entrada de datos es por ejemplo 2 7, el programa escribirá las posiciones
 *   del array 2, 3, 4, 5, 6, 7 que se han inicializado, previamente, con los valores 5, 6, 7, 8, 9, 10.
 */

#include <stdio.h>
int main(void) /* CAMBIO: void main -> int main */
{
    int i, j, k;
    int Primero[21]; /* j, k: rango a escribir; i: índice; Primero[i] = i + 3 */
    for (i = 0; i < 10; i++)
        Primero[i] = i + 3;
    scanf("%d %d", &j, &k);
    for (i = j; i <= k;)
        printf("%d\n", Primero[i++]);
}

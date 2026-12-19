/*
 * Problema 9.2 (resuelto) - página 141
 *
 * Enunciado:
 *   ¿Cuál es la salida del siguiente programa?.
 *
 *   Código del enunciado: ver el programa más abajo.
 *
 * Solución del libro:
 *
 *   Si la entrada de datos es por ejemplo 6 3 0 1 9. Estos números se almacenan en k el número 6 y el resto en las posi-
 *   ciones del array 3, 4, 5, 6. Por lo tanto la salida de resultados serán los números 9 1.
 */

#include <stdio.h>
int main(void) /* CAMBIO: void main -> int main */
{
    int i, j, k;
    int Segundo[21]; /* k: última posición a leer; i, j: índices; Segundo: datos */
    scanf("%d", &k);
    for (i = 3; i <= k;)
        scanf("%d", &Segundo[i++]);
    j = 4;
    printf("%d %5d\n", Segundo[k], Segundo[j + 1]);
}

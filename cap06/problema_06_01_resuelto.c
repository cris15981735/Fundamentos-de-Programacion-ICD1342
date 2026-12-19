/*
 * Problema 6.1 (resuelto) - página 75
 *
 * Enunciado:
 *   Cuál es la salida del siguiente segmento de programa?.
 *
 *   Código del enunciado:
 *     for (cuenta = 1; cuenta < 5; cuenta++)
 *       printf("%d ",(2 * cuenta));
 *
 *
 * Solución del libro:
 *
 *   En cada iteración se escribe el doble del valor de cuenta que ha sido previamente inicializada a uno. Por tanto se escribirán
 *   los valores 2, 4, 6, 8. Cuando cuenta toma el valor de 5, no entra en el bucle.
 *   Puede comprobarse fácilmente este resultado ejecutando el siguiente programa:
 *
 *
 * Verificación: compilado y ejecutado; la salida coincide con la del libro.
 */

#include <stdio.h>
int main(void) /* CAMBIO: void main -> int main */
{
    int cuenta; /* cuenta: contador del bucle (1 a 4) */
    for (cuenta = 1; cuenta < 5; cuenta++)
        printf("%d ", (2 * cuenta));
}

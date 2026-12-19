/*
 * Problema 6.2 (resuelto) - página 75
 *
 * Enunciado:
 *   ¿Cuál es la salida de los siguientes bucles?.
 *
 *   1. for (n = 10; n > 0; n = n - 2)
 *      {
 *        printf("Hola");
 *        printf(" %d \n",n);
 *      }
 *
 *   2. double n = 2;
 *      for (; n > 0; n = n - 0.5)
 *        printf("%g ",n);
 *
 *   Código del enunciado:
 *        {
 *          printf("Hola");
 *          printf(" %d \n",n);
 *        }
 *
 *     2.   double n = 2;
 *           for (; n > 0; n = n - 0.5)
 *           printf("%g ",n);
 *
 *
 * Solución del libro:
 *
 *   1. En este primer caso la variable n se inicializa al valor 10 y se decrementa en cada iteración dos unidades saliendo del bucle
 *      cuando es negativa o nula. Por tanto la salida será:
 *
 *   Hola 10
 *   Hola 8
 *   Hola 6
 *   Hola 4
 *   Hola 2
 *
 *   Si se ejecuta el siguiente programa puede comprobarse los resultados:
 *
 *   2. En este segundo caso la variable n se inicializa al valor 2 y se decrementa en cada iteración 0.5 unidades saliendo del bucle
 *      cuando es negativa o nula. Por tanto la salida será: 2 1.5 1 0.5. Si se ejecuta el siguiente programa puede comprobarse
 *      los resultados.
 *
 *
 * Verificación: compilado y ejecutado; la salida coincide con la del libro.
 */
/* Programas de comprobación del libro. El libro da dos programas (uno por bucle); aquí se
 * ejecutan los dos dentro de un mismo main.   CAMBIO: fusión de los dos programas en uno. */
#include <stdio.h>
int main(void) /* CAMBIO: void main -> int main */
{
    int n; /* n: contador del bucle 1 (10, 8, ..., 2) */
    double m = 2; /* m: variable del bucle 2 (en el libro también se llama n; se renombra para no chocar) */

    /* Bucle 1 */
    for (n = 10; n > 0; n = n - 2)
    {
        printf("Hola");
        printf(" %d \n", n);
    }

    /* Bucle 2 */
    for (; m > 0; m = m - 0.5)
        printf("%g ", m);
    printf("\n");
    return 0;
}

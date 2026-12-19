/*
 * Problema 5.19 (resuelto) - página 67
 *
 * Enunciado:
 *   ¿Cuál es el error de este código?
 *
 *   printf("Introduzca n:");
 *   scanf("%d", &n);
 *   if (n < 0)
 *      puts("Este número es negativo. Pruebe de nuevo .");
 *      scanf("%d", &n);
 *   else
 *      printf("conforme. n = %d\n", n);
 *
 * Solución del libro:
 *
 *   El error está determinado porque el else no está bien enlazado con el if. O bien se elimina una de las dos sentencias o bien
 *   se pone llaves, como se indica a continuación.
 *
 */

#include <stdio.h>
int main(void) /* CAMBIO: void main -> int main */
{
    int n; /* n: número leído */
    printf("Introduzca n:");
    scanf("%d", &n); /* OBSERVACIÓN: solo se vuelve a leer una vez; un if no repite (haría falta un bucle) */
    if (n < 0)
    {
        puts("Este número es negativo. Pruebe de nuevo .");
        scanf("%d", &n);
    }
    else
        printf("conforme. n= %d\n", n);
}

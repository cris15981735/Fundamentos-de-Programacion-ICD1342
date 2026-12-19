/*
 * Problema 4.5 (resuelto) - página 45
 *
 * Enunciado:
 *   Si x es una variable entera e y una variable carácter. ¿Qué resultados producirá la sentencia
 *   scanf("%d %c" ,& x, & y) si la entrada es?. a) 5 c b) 5C
 *
 * Solución del libro:
 *
 *   Se asigna a la variable x el valor 5 y a la variable y el carácter c o el C mayúscula. Si se ejecuta el programa siguiente:
 *
 *   para el caso a la salida es 5 99 c ( 99 es el valor ASCII del carácter c )
 *
 *   para el caso b la salida es 5 67 C (67 es el valor ASCII del carácter C )
 */

#include <stdio.h>
int main()
{
  int x;   /* x: entero leído */
  char y ;   /* y: carácter leído; con %d se muestra su código ASCII */
  scanf("%d %c",& x,         & y);

    printf("%d %d %c", x,        y,   y);
    return 0;
}

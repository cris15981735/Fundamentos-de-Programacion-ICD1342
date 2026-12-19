/*
 * Problema 6.7 (resuelto) - página 78
 *
 * Enunciado:
 *   ¿Cuál es la salida del siguiente fragmento de programa?.
 *
 *   Código del enunciado: ver el programa más abajo.
 *
 * Solución del libro:
 *
 *   En el bucle controlado por la variable i, los valores que puede tomar ésta son i = 1, 2, 3. En el momento que i toma el
 *   valor de 4, se sale del bucle ya que 4*4 no es menor que 10. En el bule controlado por la variable j, se observa que j se ini-
 *   cializa en los valores 1, 2, 3, respectivamente, y en cada iteración se va multiplicando por dos. Así cuando i vale 1 los
 *   valores que toma la variable j son 1, 2, 4, 8, y cuando toma el valor de 16 se sale del bucle ya que 16 * 16 es mayor
 *   que 100. Cuando i vale 2, los valores que toma la variable j son 2, 4, 8, y cuando toma el valor de 16 se sale del bucle
 *   al igual que antes. Cuando i vale 3, la variable j toma los valores 3, 6, y cuando toma el valor de 12 se sale del bucle.
 *   Teniendo en cuenta lo anteriormente dicho, se tiene que la salida producida será:
 *
 *   2, 3, 5, 9
 *   4, 6, 10
 *   6, 9
 *   6.8
 *
 * Verificación: compilado y ejecutado; la salida coincide con la del libro.
 */

#include <stdio.h>
int main()
{
    int i, j; /* i: bucle externo; j: bucle interno (se duplica en cada vuelta) */
    i = 1;
    while (i * i < 10)
    {
        j = i;
        while (j * j < 100)
        {
            printf("%d ", i + j);
            j *= 2;
        }
        printf("\n");
        i++;
    }
    return 0;
}

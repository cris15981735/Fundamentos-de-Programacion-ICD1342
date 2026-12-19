/*
 * Problema 19.8 (resuelto) - página 358
 *
 * Enunciado:
 *   ¿Cuál es la salida de este segmento de código, teniendo en cuenta que el tipo de dato de la pila
 *   es int:?.
 *
 *   Código del enunciado:
 *     Pila *P;
 *     int x=4, y;
 *     VaciaP(&P);
 *     AnadeP(&P,x);
 *     printf("\n%d ",PrimeroP(P));
 *     BorrarP(&P);
 *     AnadeP(&P,32);
 *     y=PrimeroP(P);
 *     BorrarP(P);
 *
 *     AnadeP(&P,y));
 *
 *         do
 *         {
 *          printf("\n%d",PrimeroP(P));
 *          BorrarP(P);
 *      }
 *      while (¡EsVaciaP(P));
 *
 *
 * Solución del libro:
 *
 *   Se vacía la pila y posteriormente se añade el dato 4. Se escribe el primero de la pila que es 4. Se borra el primer elemento
 *   de la pila con lo que se vuelve a quedar vacía. Se añade el número 32 a la pila, para después borrarlo, y luego añadirlo. El
 *   último bucle extrae el número 32 de la pila, lo escribe y después de borrarlo la pila se queda vacía con lo que se sale del
 *   bucle. Es decir la solución es:
 *
 *   4
 *   32
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

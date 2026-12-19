/*
 * Problema 20.1 (resuelto) - página 374
 *
 * Enunciado:
 *   Explicar por qué cada una de las siguientes estructuras no es un árbol binario.
 *
 *                     A                              A                                    A
 *
 *              B             C                B             C                      B              C
 *
 *      D       E     F                               D              E                     D
 *
 *                                                            F
 *
 * Solución del libro:
 *
 *   La primera no es un árbol binario ya que el nodo cuyo contenido es B tiene tres hijos y le máximo número de hijos de un
 *   árbol binario es dos. La segunda porque hay dos caminos distintos para ir al nodo F y por tanto no se expresa la jerarquía de
 *   la definición de árbol. La tercera por la misma razón que la segunda.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

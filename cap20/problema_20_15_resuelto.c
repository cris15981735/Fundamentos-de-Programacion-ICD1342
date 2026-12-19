/*
 * Problema 20.15 (resuelto) - página 383
 *
 * Enunciado:
 *   Escriba las funciones para recorrer un árbol en inorden y preorden iterativamente.
 *
 * Análisis del problema (libro):
 *   Una manera de resolver el problema es usar la técnica general de eliminación de la recursividad.
 *   En este caso se usa una pila de árboles, por la que pasarán punteros a todos los nodos del árbol
 *   de la siguiente forma.
 *   • InordenNoRecursivo. Usa una pila de árboles no escritos. Inicialmente se pone la pila a vacío y después mediante un bucle
 *     repetir que termina cuando la pila está vacía y cuando el último hijo derecho del nodo del que se ha escrito su raíz (y por tanto
 *     también su hijo izquierdo) está vacío. Hay que estar seguros de que cuando se escriba un nodo ya se ha escrito su hijo izquier-
 *     do. Para ello el primer bucle while se desplaza (baja) por los hijos izquierdos añadiendo los punteros correspondientes a la
 *     pila hasta asegurar que el primer árbol almacenado en la cumbre e la pila ya se ha escrito su hijo izquierdo, y falta por escri-
 *     bir su raíz y su hijo derecho. Por tanto, a cada vuelta del bucle do while y después de haberse ejecutado el bucle while (pos-
 *     terior) hay en la cumbre de la pila de árboles no escritos un puntero a un árbol del que se ha escrito su hijo izquierdo y falta
 *     por escribir su raíz y el hijo derecho. Por lo tanto después del bucle while hay que extraer un dato de la pila, escribir su raíz
 *     para posteriormente tratar su hijo derecho, añadiéndolo a la pila repitiendo el proceso general.
 *   • PreordenNoRecursivo. Usa una pila de árboles escritos. Inicialmente se pone la pila a vacío y después se usa un
 *     bucle repetir que termina cuando la pila está vacía y cuando el último hijo derecho del nodo del que se ha escrito su
 *     hijo derecho y su raíz está vacío. Hay que asegurar que cuando se escriba un hijo izquierdo ya se ha escrito su raíz.
 *     Para ello el primer bucle while se desplaza (baja) por los hijos izquierdos escribiendo la información de la raíz y aña-
 *     diendo los punteros correspondientes a la pila hasta asegurar que el primer árbol almacenado en la cumbre de la pila
 *     ya se ha escrito su hijo izquierdo y su raíz, y falta por escribir su hijo derecho. Por tanto a cada vuelta del bucle do
 *     while y después de haberse ejecutado el bucle while (posterior) hay en la cumbre de la pila de árboles escritos, un
 *
 *     puntero a un árbol del que se ha escrito su raíz y su hijo izquierdo y falta por escribir el hijo derecho. Al terminar el
 *     bucle while hay que extraer un dato de la pila, para posteriormente tratar su hijo derecho, añadiéndolo a la pila repi-
 *     tiendo el proceso general.
 *
 *   Se presentan a continuación las declaraciones necesarias y las dos funciones pedidas. Se usa una
 *   pila de árboles que no está incluida.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* TODO: la codificación del libro está en su página web y no se incluye en el PDF (página 383). */

int main(void)
{
    return 0;
}

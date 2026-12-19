/*
 * Problema 19.15 (resuelto) - página 365
 *
 * Enunciado:
 *   Considerar una cola de nombres representada por una array circular con 6 posiciones, el campo
 *   frente con el valor: Frente = 2, y los elementos de la Cola: Mar, Sella, Centurión. Escribir los
 *   elementos de la cola y los campos siguiente de Frente y Final según se realizan estas
 *   operaciones:
 *   • Añadir Gloria y Generosa a la cola.
 *   • Eliminar de la cola.
 *   • Añadir Positivo.
 *   • Añadir Horche a la cola.
 *   • Eliminar todos los elementos de la cola.
 *
 * Solución del libro:
 *
 *    • Tras la primera operación se escribirá Mar y Generosa, quedando la cola con Mar, Sella, Centurión Gloria, Generosa.
 *    • Después de realizar la segunda operación se escribirá Sella y Generosa, quedando la cola con Sella, Centurión Gloria,
 *      Generosa.
 *    • Después de añadir Positivo se escribirá Sella y Positivo y la cola contendrá los siguientes elementos Sella, Centurión
 *      Gloria, Generosa, Positivo.
 *    • Al añadir Horche a la cola se producirá un error ya que la cola está llena interrumpiéndose la ejecución del programa.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

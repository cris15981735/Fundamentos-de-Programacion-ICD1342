/*
 * Problema 18.7 (resuelto) - página 320
 *
 * Enunciado:
 *   Escriba un programa que genere una lista enlazada de números aleatorios de tal manera que se
 *   almacenen en la lista en el orden en el que han sido generados. Posteriormente se presentará en
 *   pantalla toda la lista para después mostrar todos aquellos datos que ocupen una posición par en
 *   la lista.
 *
 * Análisis del problema (libro):
 *     La solución se ha estructurado de la siguiente forma:
 *     • Una función InsertaListaDespues que tiene como parámetros por referencia los punteros Primero y ant, que repre-
 *       sentan un puntero al primer elemento de la lista y otro al nodo inmediatamente anterior al último elemento de la lista, y
 *       como parámetro por valor entrada que representa el dato a insertar. Esta función inserta en la lista apuntada por Primero
 *       y después del puntero ant un nuevo nodo con la información dada en entrada, cambiando el puntero ant, y si es nece-
 *       sario el puntero Primero.
 *     • Una función NuevoNodo que da un puntero a un nodo cuya información se le ha pasado en el parámetro x.
 *     • Una función EscribeLista que recibe como parámetro un puntero a una lista enlazada y la presenta en pantalla.
 *     • Una función EscribeListapares que recibe como parámetro un puntero a una lista enlazada y presenta en pantalla todos
 *       los elementos de la lista que ocupan una posición par.
 *     • El programa principal se encarga de rellenar aleatoriamente la lista y realizar las llamadas correspondientes.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* TODO: la codificación del libro está en su página web y no se incluye en el PDF (página 320). */

int main(void)
{
    return 0;
}

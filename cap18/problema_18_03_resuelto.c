/*
 * Problema 18.3 (resuelto) - página 318
 *
 * Enunciado:
 *   Escriba una función que elimine el nodo que ocupa la posición i de una lista enlazada ordenada.
 *
 * Análisis del problema (libro):
 *   Para resolver el problema se necesita recorrer la lista contando el número de elementos que van
 *   pasando, y cortar el recorrido, cuando la lista esté vacía, o cuando se haya llegado a la
 *   posición que se busca. Una vez terminado el primer bucle de búsqueda en el caso de que haya que
 *   eliminar el elemento, se borra teniendo en cuenta si es o no el primer elemento de acuerdo con
 *   lo indicado en la teoría.
 *
 * Codificación:
 *   Si se supone la declaración realizada en el problema 13,1 se tiene:.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: tipos de la lista simplemente enlazada del problema 18.1 */
typedef int Item; /* tipo de dato que guarda cada nodo */
typedef struct Registro
{
    Item el; /* dato del nodo */
    struct Registro *sig; /* puntero al siguiente nodo */
} Nodo;

void EliminaPosicion(Nodo **Primero, int i)
{
    int k = 0;
    Nodo *ptr, *ant;

    ptr = *Primero;
    ant = NULL;
    while ((k < i) && (ptr != NULL))
    {
        k++;
        ant = ptr;
        ptr = ptr->sig;
    }
    if (k == i)
    {
        if (ant == NULL)
            *Primero = ptr->sig;
        else
            ant->sig = ptr->sig;
        free(ptr);
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

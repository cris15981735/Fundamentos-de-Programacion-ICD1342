/*
 * Problema 18.11 (resuelto) - página 326
 *
 * Enunciado:
 *   Escriba una función que reciba como dato una lista enlazada y un dato y elimine todos los nodos
 *   de la lista que cumplan la condición de que su información sea estrictamente mayor que el valor
 *   dado en dato.
 *
 * Análisis del problema (libro):
 *   La función usa tres punteros: ptr que es el puntero con el que se recorre la lista, ant que es
 *   el puntero inmediatamente anterior a ptr, y p que es el puntero usado para liberar memoria. La
 *   codificación se ha realizado de tal forma que el puntero ptr recorre la lista mediante un bucle
 *   while, cuando un nodo cumple la condición de ser eliminado, se borra de la lista, teniendo
 *   siempre en cuenta si es el primer elemento de la lista o no lo es. Si el nodo no cumple la
 *   condición de borrado simplemente se avanza en la lista.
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

void EliminaMayores(Nodo **Primero, Item Dato)
{
    Nodo *ptr, *ant, *p;
    ant = NULL; /* CORRECCIÓN: Ant y Ptr con mayúscula no están declaradas */
    ptr = *Primero;
    while (ptr != NULL)
        if (ptr->el > Dato)
            if (ant == NULL)
            {
                p = *Primero;
                *Primero = ptr->sig;
                ptr = *Primero;
                free(p);
            }
            else
            {
                ant->sig = ptr->sig;
                p = ptr;
                ptr = ptr->sig;
                free(p);
            }
        else
        {
            ant = ptr;
            ptr = ptr->sig;
        }
}
/* CORRECCIÓN: sobraba una llave de cierre */

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

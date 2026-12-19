/*
 * Problema 18.16 (resuelto) - página 334
 *
 * Enunciado:
 *   Escriba una función que reciba como parámetro un puntero a una Lista Doblemente Enlazada además
 *   de un valor almacenado en dato, y elimine la primera aparición de ese dato en la lista Doble.
 *
 * Análisis del problema (libro):
 *   En primer lugar se procede a buscar la primera aparición del elemento en la Lista Doblemente
 *   Enlazada. Una vez que se haya encontrado, se resuelve el problema del borrado al comienzo de la
 *   lista moviendo el puntero *Primero y si es necesario el puntero ptr->sig. Posteriormente se
 *   resuelve el problema de borrado en el centro de la lista, para lo cual hay que mover los
 *   punteros ptr->ant->sig y ptr->sig->ant. Por último se resuelve el problema del borrado al final
 *   de la lista moviendo el puntero ptr->sig. Una vez que se han realizado los enlaces, se libera la
 *   memoria.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: tipos de la lista doblemente enlazada (como en 18.15) */
typedef int Item; /* tipo de dato que guarda cada nodo */
typedef struct unnodo
{
    Item el; /* dato del nodo */
    struct unnodo *sig, *ant; /* punteros al siguiente y al anterior */
} Nodo;

void EliminaLD(Nodo **Primero, Item dato)
{
    Nodo *ptr;
    int enc = 0;

    ptr = *Primero;
    /* CORRECCIÓN: el texto "final de linea" es un resto de maquetación del libro */
    // busqueda
    while ((ptr != NULL) && (!enc))
    {
        enc = (ptr->el == dato);
        if (!enc)
            ptr = ptr->sig;
    }
    if (ptr != NULL)
    {
        if (ptr == *Primero)   // comienzo
        {
            *Primero = ptr->sig;
            if (ptr->sig != NULL)
                ptr->sig->ant = NULL;
        }
        else if (ptr->sig != NULL)   // centro
        {
            ptr->ant->sig = ptr->sig;
            ptr->sig->ant = ptr->ant;
        }
        else
        {
            ptr->ant->sig = NULL;   // final
        }
        free(ptr);
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

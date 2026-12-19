/*
 * Problema 18.17 (resuelto) - página 335
 *
 * Enunciado:
 *   Escriba una función que elimine la primera aparición de un dato en una Lista Doblemente Enlazada
 *   ordenada crecientemente.
 *
 * Análisis del problema (libro):
 *   Mediante un bucle while controlado por el puntero ptr y la variable lógica enc, se busca la
 *   posición donde se debe encontrar la primera aparición del dato. Después de haber encontrado la
 *   posición se comprueba que realmente se encuentra el dato. Los casos a considerar para el borrado
 *   son: a) primero y último; b) primero y no último c) último y no primero; d) no primero y no
 *   último.
 *      Después de haber movido los punteros correspondientes, se libera la memoria.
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

void BorrarEnOrdenLD(Nodo **Primero, Item Dato)
{
    Nodo *ant, *ptr;
    int enc = 0;

    ant = NULL;
    ptr = *Primero;
    while ((!enc) && (ptr != NULL))
    {
        enc = (Dato <= (ptr->el));
        if (!enc)
        {
            ant = ptr;
            ptr = ptr->sig;
        }
    }
    if (enc)
        enc = ((ptr->el) == Dato);
    if (enc)
    {
        if (ant == NULL)   // primero
            if (ptr->sig == NULL)   // primero y ultimo
                *Primero = NULL;
            else   // primero y no ultimo
            {
                ptr->sig->ant = NULL;
                *Primero = ptr->sig;
            }
        else   // no primero
            if (ptr->sig == NULL)   // no primero y ultimo
                ant->sig = NULL;
            else   // no primero y no ultimo

            {
                ant->sig = ptr->sig;
                ptr->sig->ant = ant;
            }
        free(ptr);
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

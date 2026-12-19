/*
 * Problema 18.9 (resuelto) - página 322
 *
 * Enunciado:
 *   Escriba una función que reciba como parámetro una lista enlazada, y un dato, y borre de la lista
 *   enlazada la primera aparición del dato.
 *
 * Análisis del problema (libro):
 *     Mediante un bucle mientras se encuentra si existe, el puntero ptr apunta al primer nodo que contiene el dato y en ant se queda
 *     con el puntero anterior. En caso de que no esté el dato en la lista (ptr == NULL) no se hace nada. En caso de que esté en la
 *     lista, se distinguen el caso de no ser el primero de la lista y el que lo sea, para por último liberar la memoria ocupada.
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

void Suprime(Nodo **Primero, Item dato)
{
    Nodo *ptr, *ant;
    int enc = 0;

    ptr = *Primero;
    ant = ptr;
    while ((!enc) && (ptr != NULL))
    {
        enc = (ptr->el == dato);
        if (!enc)
        {

            ant = ptr;
            ptr = ptr->sig;
        }
    }
    if (ptr != NULL)
    {
        if (ptr == *Primero)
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

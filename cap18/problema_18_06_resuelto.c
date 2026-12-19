/*
 * Problema 18.6 (resuelto) - página 320
 *
 * Enunciado:
 *   Escriba una función que reciba como datos un puntero al primer nodo de una lista enlazada y un
 *   dato a buscar y devuelva NULL si el dato no está en la lista y un puntero a la primera aparición
 *   del dato en otro caso.
 *
 * Análisis del problema (libro):
 *     Mediante un bucle for controlado por la condición de fin de lista, se recorre la lista. En caso de encontrarlo se devuelve el
 *     puntero pt, en otro caso se devuelve NULL. Los parámetros son Primero que es puntero de cabeza de una lista enlazada,
 *     y dato que es el valor que se busca en la lista.
 *
 * Codificación:
 *     Si se supone la siguiente declaración:
 *
 *     La codificación de la función será:
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

typedef int Item;
typedef struct Registro
{
    Item el;
    struct Registro *sig;
} Nodo;

Nodo *BuscarLista(Nodo *Primero, Item dato)
{
    Nodo *ptr;

    for (ptr = Primero; ptr != NULL; ptr = ptr->sig)
        if (ptr->el == dato)
            return ptr;
    return NULL;
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

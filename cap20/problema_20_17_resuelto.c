/*
 * Problema 20.17 (resuelto) - página 385
 *
 * Enunciado:
 *   Escriba una función recursiva y otra iterativa que se encargue de insertar la información dada
 *   en un elemento en un árbol binario de búsqueda.
 *
 * Análisis del problema (libro):
 *   Se usa una definición de árboles como la de los ejercicios anteriores, y se implementa la
 *   función AnadeA y AnadeAIterativo que insertan el nodo que contenga el elemento.
 *    • AnadeA. Realiza la inserción recursiva de la siguiente forma: si el árbol está vacío se inserta el nuevo nodo como una hoja
 *      de un árbol llamando a la función CrerarNodo. Si no está vacío si la información almacenada en la raíz coincide con la
 *      que está buscando habría que tratar las claves repetidas almacenándolas en una estructura de datos auxiliar (no se hace),
 *      en otro caso habrá que continuar la inserción o por el hijo izquierdo o bien por el hijo derecho dependiendo de la com-
 *      paración entre el elemento que vamos a insertar y la información almacenada en el nodo.
 *    • AnadeAIterativo. Se llama a la función BuscarAIterativo programada en el ejercicio anterior 20.16 y después se
 *      inserta el nodo si la búsqueda terminó en fallo teniendo en cuenta que puede ser el raíz total o bien un hijo izquierdo o
 *      bien un hijo.
 *    • CreaNodo. Es una función auxiliar que recibe como parámetro un elemento y devuelve un puntero a un árbol que es una
 *      hoja y que contiene la información del elemento.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: declaraciones del árbol binario (problema 20.4) */
typedef int TipoElemento;
struct nodo
{
    TipoElemento el; /* dato del nodo */
    struct nodo *hi, *hd; /* CORRECCIÓN: truct -> struct; hijos izquierdo y derecho */
};
typedef struct nodo Nodo;
/* fin DEPENDENCIA */

/* DEPENDENCIA: BuscarAIterativo() del problema 20.16 */
Nodo *BuscarAIterativo(Nodo *a, Nodo **ant, TipoElemento el)
{
    int enc;
    Nodo *anterior;

    enc = 0;
    anterior = NULL;
    while (!enc && (a != NULL))
    {
        if (a->el == el)
            enc = 1;
        else
        {
            anterior = a;

            if (el < a->el)
                a = a->hi;
            else
                a = a->hd;
        }
    }
    *ant = anterior;
    return a;
}

Nodo *CrearNodo(TipoElemento el)
{
    Nodo *t;

    t = (Nodo *)malloc(sizeof(Nodo));
    t->el = el;
    t->hi = t->hd = NULL;
    return t;
}

void AnadeA(Nodo **a, TipoElemento el)
{
    if (!(*a))
        *a = CrearNodo(el);
    else if (el == (*a)->el)
        printf(" valor %d repetido no se inserta\n", el);
    else if (el < (*a)->el)
        AnadeA(&((*a)->hi), el);
    else
        AnadeA(&((*a)->hd), el);
}

void AnadeAIterativo(Nodo **a, TipoElemento el)
{
    Nodo *nn, *a1, *ant;

    a1 = BuscarAIterativo(*a, &ant, el);
    if (a1 == NULL)
    {
        nn = CrearNodo(el);
        if (ant == NULL)
            *a = nn;
        else if (el < ant->el)
            ant->hi = nn;
        else
            ant->hd = nn;
    }
    else
        printf(" nodo duplicado no se inserta \n");
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

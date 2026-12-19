/*
 * Problema 18.14 (resuelto) - página 330
 *
 * Enunciado:
 *   Escriba una función que reciba como parámetro dos listas enlazadas ordenas crecientemente y de
 *   como resultado otra lista
 *          enlazada ordenada que sea mezcla de las dos.
 *
 * Análisis del problema (libro):
 *           Para mezclar dos listas enlazadas, se usa un nodo ficticio apuntado por el puntero p, para asegurar que todos los elementos
 *           se insertarán al final de la lista que será la mezcla. Para ello se lleva un puntero u que apuntará siempre al último elemen-
 *           to de la lista que debido al nodo ficticio siempre existirá. Al final de la mezcla se elimina el elemento ficticio. La mezcla de
 *           las dos listas se realiza avanzando con dos punteros p1 y p2 por las listas L1 y L2. Un primer bucle while avanzará o bien
 *           por L1 o bien por L2 insertando en la lista mezcla, dependiendo de que el dato más pequeño esté en L1 o en L2, hasta que
 *           una de las dos listas se termine. Los dos bucles while posteriores se encargan de terminar de añadir a la lista mezcla los
 *           elementos que queden o bien de L1 o bien de L2.
 *              Se usa la función NuevoNodo y las declaraciones de los problemas vistos anteriormente.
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

/* DEPENDENCIA: NuevoNodo() del problema 18.8 */
Nodo *NuevoNodo(Item x)
{
    Nodo *a; /* nodo nuevo */
    a = (Nodo *)malloc(sizeof(Nodo));
    a->el = x;
    a->sig = NULL;
    return a;
}

void MezclarListasOrdenadas(Nodo *L1, Nodo *L2, Nodo **L3)
{
    Nodo *p1, *p2, *p, *u, *nn;

    nn = NuevoNodo(-32767);
    p = nn;
    u = nn;
    p1 = L1;
    p2 = L2;
    while (p1 && p2)
        if (p1->el < p2->el)
        {
            nn = NuevoNodo(p1->el);
            u->sig = nn;
            u = nn;
            p1 = p1->sig;
        }
        else
        {
            nn = NuevoNodo(p2->el);
            u->sig = nn;
            u = nn;
            p2 = p2->sig;
        }
    while (p1)
    {
        nn = NuevoNodo(p1->el);
        u->sig = nn;
        u = nn;

        p1 = p1->sig;
    }
    while (p2)
    {
        nn = NuevoNodo(p2->el);
        u->sig = nn;
        u = nn;
        p2 = p2->sig;
    }
    *L3 = p->sig;
    free(p);
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

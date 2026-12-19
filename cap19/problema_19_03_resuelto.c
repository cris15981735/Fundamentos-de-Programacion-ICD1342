/*
 * Problema 19.3 (resuelto) - página 353
 *
 * Enunciado:
 *   Escriba las primitivas de gestión de una pila implementada con una lista simplemente enlazada.
 *
 * Análisis del problema (libro):
 *   Se define la pila como una lista simplemente enlazada. Posteriormente se implementan las
 *   primitivas:
 *   • VaciaP. Crea la pila vacía poniendo la pila P a NULL.
 *   • EsvaciaP. Decide si pila vacía. Esto ocurrirá cuando P valga NULL.
 *   • AnadeP. Añade un elemento a la pila. Para hacerlo, lo único que se debe hacer, es añadir un nuevo nodo que contenga
 *       como información el elemento que se quiera añadir y ponerlo como primero de la lista enlazada.
 *   • PrimeroP. En primer lugar se comprobará que la pila (lista) no esté vacía, y en caso de que así sea dará el campo el alma-
 *       cenado en el primer nodo de la lista enlazada.
 *   • BorrarP. Se encarga de eliminar el último elemento que entró en la pila. En primer lugar se comprueba que la pila no esté
 *       vacía en cuyo caso, se borra el primer nodo de la pila (lista enlazada).
 *   • Pop.Esta operación extrae el primer elemento de la pila y lo borra. Puede ser implementada directamente, o bien llaman-
 *     do a las primitivas PrimeroP y posteriormete a BorrarP.
 *   • Push. Esta primitiva coincide con AnadeP.
 *   • NuevoNodo. Es una función auxiliar de la implementación que se encarga de reservar memoria para la operación AnadeP.
 *   • EstallenaP. En esta implementación no tiene ningún sentido, ya que se supone que la memoria dinámica es en princi-
 *       pio inagotable.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

typedef int TipoDato;
typedef struct unnodo
{
    TipoDato el;
    struct unnodo *sig;
} Nodo;

typedef Nodo Pila;

Nodo *NuevoNodo(TipoDato elemento);

void VaciaP(Pila **P);
void AnadeP(Pila **P, TipoDato elemento);
void BorrarP(Pila **P);
TipoDato PrimeroP(Pila *P);
int EsVaciaP(Pila *P);
void Pop(Pila **P, TipoDato elemento);
TipoDato Push(Pila **P);

Nodo *NuevoNodo(TipoDato elemento)
{
    Nodo *a;
    a = (Nodo *)malloc(sizeof(Nodo));
    a->el = elemento;
    a->sig = NULL;
    return a;
}

void VaciaP(Pila **P)
{
    *P = NULL;
}

void AnadeP(Pila **P, TipoDato elemento)
{
    Nodo *nn;
    nn = NuevoNodo(elemento);
    nn->sig = (*P);
    *P = nn;
}

/* OBSERVACIÓN: el libro llama Pop a la operación que añade y Push a la que extrae (al revés de lo habitual) */
void Pop(Pila **P, TipoDato elemento)
{
    AnadeP(P, elemento);
}

TipoDato Push(Pila **P)
{
    TipoDato Aux;
    Pila *nn;

    if (EsVaciaP(*P))
    {
        puts("Se intenta sacar un elemento en pila vacía");
        exit(1);
    }
    Aux = (*P)->el;
    nn = *P;
    *P = nn->sig;
    free(nn);

    return Aux;
}

TipoDato PrimeroP(Pila *P)
{
    TipoDato Aux;

    if (EsVaciaP(P))
    {
        puts("Se intenta sacar un elemento en pila vacía");
        exit(1);
    }
    Aux = P->el;
    return Aux;
}

void BorrarP(Pila **P)
{
    Pila *nn;

    if (EsVaciaP(*P))
    {
        puts("Se intenta sacar un elemento en pila vacía");
        exit(1);
    }
    nn = (*P);
    (*P) = nn->sig;
    free(nn);
}

int EsVaciaP(Pila *P)
{
    return P == NULL;
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

/*
 * Problema 18.21 (resuelto) - página 339
 *
 * Enunciado:
 *   Escriba las declaraciones y funciones necesarias para trabajar con una lista circular.
 *
 * Análisis del problema (libro):
 *   El programa que se presenta se estructura de la siguiente forma:
 *
 *   • En primer lugar se realizan las declaraciones necesarias para tratar la Lista Circular.
 *   • El Programa principal se encarga de realizar las llamadas correspondientes.
 *   • VaciaLc. Es una función que nos crea una Lista Circular vacía.
 *   • EsVacíaLc. Es una función que da verdadero cuando la Lista Circular está vacía.
 *   • NuevoNodoLc. Es una función que devuelve un puntero a un nuevo nodo en el que se ha almacenado el dato x.
 *   • InsertaListaCircular. Realiza la inserción en una lista circular del valor dato. Lo hace teniendo en cuenta que
 *     Primero es un puntero que apunta al último elemento que se añadió a la lista, y a continuación inserta un nuevo nodo en
 *
 *     la Lista Circular como último elemento, para lo cual aparte de realizar los correspondientes enlaces, debe mover el pun-
 *     tero Primero para que apunte siempre al último elemento que se añadió. De esta forma el primer elemento de la lista
 *     siempre estará en el nodo Primero->sig.
 *   • GeneraPorElFinalLc. Crea una lista circular de números enteros aleatorios, realizando las inserciones con la función
 *     InsertaListaCircular.
 *   • EscribeListaLc. Se encarga de escribir la lista circular. Si la Lista Circular está vacía no hace nada. En otro caso lo que
 *     hace es mediante un puntero ptr, se toma el primer elemento que estará siempre en el sig del puntero que apunte a la
 *     lista circular, y mediante un bucle escribe el dato, y avanza ptr hasta que haya dado una vuelta completa.
 *   • EliminaPrimeroLc .Se encarga de eliminar el primer nodo de la lista circular que estará siempre en Primero->sig. Sólo
 *     hay que tener en cuenta que si la lista está vacía no se puede borrar. Si tiene un sólo dato la lista se quedará vacía y habrá
 *     que liberar memoria. Si tiene más de un dato habrá que mover el puntero Primero->sig a Primero->sig-> sig y libe-
 *     rar la memoria del nodo que se ha puenteado.
 *   • EliminarLc .Se encarga de buscar la primera aparición de dato y borrarla de la lista circular. Lo hace de la siguiente
 *     forma. Si la lista esta vacía no hay nada que hacer. En otro caso con una variable lógica enc y con un puntero ptr reali-
 *     za la búsqueda del dato, controlando no realizar un bule infinito. Una vez encontrado el elemento se realiza el borrado
 *     teniendo en cuenta: Si la lista contiene un solo valor se quedará vacía. Si el nodo a borrar es el apuntado por Primero,
 *     habrá que mover este puntero, en otro caso no habrá que moverlo. Siempre que se borre un nodo habrá que puentearlo.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

#include <time.h>
#define MX 100
typedef int Item;
typedef struct NuevoNodo
{
    Item el;
    struct NuevoNodo *sig;
} NodoLc;

void VaciaLc(NodoLc **Primero);
int EsVaciaLc(NodoLc *Primero);
NodoLc *NuevoNodoLc(Item x);
void InsertaListaCircular(NodoLc **Primero, Item dato);
void GeneraPorElFinalLc(NodoLc **Primero);
void EscribeListaLc(NodoLc *Primero);
void EliminarLc(NodoLc **Primero, Item dato);
void EliminaPrimeroLc(NodoLc **Primero);

int main(void) /* CAMBIO: void main -> int main */
{
    NodoLc *Primero;

    GeneraPorElFinalLc(&Primero);
    EscribeListaLc(Primero);
}

void VaciaLc(NodoLc **Primero)
{
    *Primero = NULL;
}

int EsVaciaLc(NodoLc *Primero)
{
    return (Primero == NULL);
}

NodoLc *NuevoNodoLc(Item x)
{
    NodoLc *nn;

    nn = (NodoLc *)malloc(sizeof(NodoLc));
    nn->el = x;
    nn->sig = nn;
    return nn;
}

void InsertaListaCircular(NodoLc **Primero, Item dato)
{
    NodoLc *nn;

    nn = NuevoNodoLc(dato);
    if (*Primero != NULL)
    {
        nn->sig = (*Primero)->sig; /* CORRECCIÓN: Lc no existe; es *Primero */
        (*Primero)->sig = nn;
    }
    *Primero = nn;
}

void GeneraPorElFinalLc(NodoLc **Primero)
{
    Item d;
    NodoLc *p;

    p = NULL;
    srand((unsigned)time(NULL)); /* CAMBIO: randomize() y random(n) de Borland -> srand() y rand() % n */
    for (d = (rand() % (MX)); d;)
    {
        InsertaListaCircular(&p, d);
        d = (rand() % (MX));
    }
    *Primero = p;
}

void EscribeListaLc(NodoLc *Primero)
{
    NodoLc *ptr;
    int k = 0;

    ptr = Primero;
    if (ptr != NULL)
    {
        ptr = ptr->sig;
        do

        {
            k++;
            if (k % 10 == 0)
            {
                printf("\n");
                printf("%d", ptr->el);
            }
            else
            {
                printf(" ");
                printf("%d", ptr->el);
            }
            ptr = ptr->sig;
        } while (ptr != Primero->sig);
    }
}

void EliminaPrimeroLc(NodoLc **Primero)
{
    NodoLc *ptr, *p;
    ptr = *Primero;

    if (ptr != NULL)
    {
        p = ptr->sig;   // p hay que borrarlo
        if (p == ptr)
            *Primero = NULL;
        else
            ptr->sig = p->sig;
        free(p);
    }
}

void EliminarLc(NodoLc **Primero, Item dato)
{
    NodoLc *ptr, *p;
    int enc = 0;
    ptr = *Primero;
    if (ptr == NULL)
        return;
    // búsqueda mientras no encontrado y no de la vuelta
    while ((ptr->sig != *Primero) && (!enc))
    {
        enc = (ptr->sig->el == dato);
        if (!enc)
            ptr = ptr->sig;
    }
    enc = (ptr->sig->el == dato);   // aquí se debe encontrar el dato
    if (enc)
    {
        p = ptr->sig;
        if (*Primero == (*Primero)->sig)   // solo hay un dato

            *Primero = NULL;
        else
        {
            if (p == *Primero)
                *Primero = ptr;
            ptr->sig = p->sig;
        }
        free(p);
    }
}

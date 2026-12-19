/*
 * Problema 18.12 (resuelto) - página 326
 *
 * Enunciado:
 *   Un conjunto es una secuencia de elementos todos del mismo tipo, sin duplicados. Escriba un
 *   programa para representar
 *   un conjunto de enteros mediante una lista enlazada. El programa debe contemplar las operaciones:EscribeConjunto;
 *   AnadeConjunto; PerteneceConjunto; BorraConjunto; CardinalConjunto; VaciaConjunto; EsVacioConjunto;
 *   RellenaConjunto.
 *
 * Análisis del problema (libro):
 *   El programa que se codifica representa los conjuntos como listas simplemente enlazadas sin
 *   ordenar. La implementación puede mejorarse en cuanto a eficiencia si se implementan como listas
 *   enlazadas ordenadas crecientemente, o bien como árboles binarios de búsqueda AVL. La solución se
 *   divide en los siguientes módulos:
 *
 *    • Un programa principal que se encarga de llamar a los distintos módulos de programa.
 *    • La función VaciaConjunto que crea el conjunto vacío creando una lista vacía.
 *    • La función EsVacíoConjunto que decide si un conjunto es vacío.
 *    • La función RellenaConjunto que añade aleatoriamente elementos a un conjunto.
 *    • La función CardinalConjunto que nos dice cuantos elementos hay almacenados en el conjunto.
 *    • La función BorraConjunto que se encarga de borrar un elemento del conjunto.
 *    • La función PerteneceConjunto que decide si un elemento se encuentra en el conjunto.
 *    • La función AnadeConjunto que se encarga de añadir un elemento al conjunto como primer elemento.
 *    • La función EscribeConjunto que se encarga de escribir los elementos que se encuentran en el conjunto.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

#include <time.h>
#define MX 99
typedef int Item;
typedef struct Registro
{
    Item el;
    struct Registro *sig;
} Nodo;

Nodo *NuevoNodo(Item x);
void EscribeConjunto(Nodo *Primero);
void AnadeConjunto(Nodo **Primero, Item dato);
int PerteneceConjunto(Nodo *Primero, Item dato);
void BorraConjunto(Nodo **Primero, Item dato);
int CardinalConjunto(Nodo *Primero);
void VaciaConjunto(Nodo **Primero);
int EsVacioConjunto(Nodo *Primero);
void RellenaConjunto(Nodo **Primero);

int main(void) /* CAMBIO: void main -> int main */
{
    Nodo *Primero;
    RellenaConjunto(&Primero);
    EscribeConjunto(Primero);
    /* ... CORRECCIÓN: el libro pone aquí puntos suspensivos (resto del programa omitido) */
}

void RellenaConjunto(Nodo **Primero)
{
    Item d;
    *Primero = NULL;
    srand((unsigned)time(NULL)); /* CAMBIO: randomize() y random(n) de Borland -> srand() y rand() % n */
    for (d = (rand() % MX); d;)
    {
        if (!PerteneceConjunto(*Primero, d))
            AnadeConjunto(Primero, d);
        d = (rand() % MX);
    }
}

int EsVacioConjunto(Nodo *Primero)
{
    return (Primero == NULL);
}

void VaciaConjunto(Nodo **Primero)
{
    (*Primero) = NULL;
}

int CardinalConjunto(Nodo *Primero)
{
    Nodo *ptr;
    int k = 0;
    ptr = Primero;
    while (ptr)
    {
        k++;
        ptr = ptr->sig;
    }
    return k;
}

Nodo *NuevoNodo(Item x)
{
    Nodo *a;

    a = (Nodo *)malloc(sizeof(Nodo));
    a->el = x;
    a->sig = NULL;
    return a;
}

void EscribeConjunto(Nodo *Primero)
{
    int k;
    Nodo *ptr;

    printf("\n\n");
    printf(" se escriben todos los elementos del conjunto \n");
    for (k = 0, ptr = Primero; ptr;)
    {
        printf("%d ", ptr->el);
        k++;
        if (k % 10)
            printf("%c", ' ');
        else
            printf("%c", '\n');
        ptr = ptr->sig;
    }
}
void AnadeConjunto(Nodo **Primero, Item dato)

{
    Nodo *nuevo;
    if (!PerteneceConjunto(*Primero, dato))
    {
        nuevo = (Nodo *)malloc(sizeof(Nodo));
        nuevo->el = dato;
        nuevo->sig = *Primero;
        *Primero = nuevo;
    }
}

int PerteneceConjunto(Nodo *Primero, Item dato)
{
    Nodo *ptr;
    for (ptr = Primero; ptr != NULL; ptr = ptr->sig)
        if (ptr->el == dato)
            return 1;
    return 0;
}

void BorraConjunto(Nodo **Primero, Item dato)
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

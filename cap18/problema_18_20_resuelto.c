/*
 * Problema 18.20 (resuelto) - página 338
 *
 * Enunciado:
 *   Escriba una función que tenga como parámetro el puntero Primerols al primer nodo de una lista
 *   simplemente enlazada y retorne un puntero a una lista doble con los mismos campos que la lista
 *   enlazada simple pero en orden inverso.
 *
 * Análisis del problema (libro):
 *   Para resolver el problema sólo que recorrer la lista enlazada simple e ir insertando en una
 *   lista doble por el final.
 *
 * Codificación:
 *   .... .... ....
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

typedef int Item;
typedef struct unnodo
{
    Item el;
    struct unnodo *sig, *ant;
} Nodo;

typedef struct unnodols
{
    Item el;
    struct unnodols *sig;
} Nodols;

void InsertaListaDespuesLD(Nodo **Primero, Nodo **ant, Item d)
{
    Nodo *nuevo;

    nuevo = (Nodo *)malloc(sizeof(Nodo));
    nuevo->el = d;
    nuevo->sig = NULL;
    if (*ant == NULL)
    {
        *ant = nuevo;
        *Primero = *ant;
        nuevo->ant = NULL;
    }
    else
    {
        (*ant)->sig = nuevo;
        nuevo->ant = *ant;
        *ant = nuevo;
    }
}

Nodo *GeneraPorElFinalLD(Nodols *Primero) /* CORRECCIÓN: nodo -> Nodo */
{
    Nodo *p, *ptr; /* p: primero de la lista doble; ptr: último insertado */
    Nodols *ls; /* CORRECCIÓN: falta el * (recorre la lista simple). CAMBIO: se quita Item d, no usada */

    p = NULL;
    ptr = NULL;
    ls = Primero;
    while (ls != NULL)
    {
        InsertaListaDespuesLD(&p, &ptr, ls->el);
        ls = ls->sig;
    }
    return (p);
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

/*
 * Problema 18.4 (resuelto) - página 318
 *
 * Enunciado:
 *   Escriba una función que reciba como parámetro una lista enlazada apuntada por Primero, un dato
 *   cualquiera e inserte en la lista enlazada un nuevo nodo con la información almacenada en dato y
 *   de tal forma que sea el primer elemento de la lista.
 *
 * Análisis del problema (libro):
 *     Los pasos que se seguirán son: asignar memoria a un nuevo puntero nuevo; situar el nuevo dato en el campo el; mover el
 *     campo sig de nuevo puntero nuevo al puntero Primero y hacer que Primero apunte a nuevo. Esta función trabaja correc-
 *     tamente, aún cuando la lista esté vacía, siempre que previamente se haya inicializado a NULL.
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

void InsertarprimeroLista(Nodo **Primero, Item dato)
{
    Nodo *nuevo;
    nuevo = (Nodo *)malloc(sizeof(Nodo));
    nuevo->el = dato;
    nuevo->sig = *Primero;
    *Primero = nuevo;
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

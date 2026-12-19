/*
 * Problema 18.2 (resuelto) - página 317
 *
 * Enunciado:
 *   Escriba una función entera que devuelva el número de nodos de una lista enlazada.
 *
 * Codificación:
 *   Si se supone la declaración del problema anterior se tiene:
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

int NumerNodos(Nodo *Primero)
{
    int k = 0;
    Nodo *p;

    p = Primero;
    while (p != NULL)
    {
        k++;
        p = p->sig;
    }
    return (k);
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

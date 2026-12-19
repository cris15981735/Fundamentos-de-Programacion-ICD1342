/*
 * Problema 20.11 (resuelto) - página 381
 *
 * Enunciado:
 *   Construir una función recursiva para escribir todos los nodos de un árbol binario de búsqueda
 *   cuyo campo clave sea mayor que un valor dado (el campo clave es de tipo entero).
 *
 * Análisis del problema (libro):
 *   Basta con hacer un recorrido del árbol y escribir los que cumplan la condición dada.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: declaraciones y funciones básicas del árbol binario (problema 20.4) */
typedef int TipoElemento;
struct nodo
{
    TipoElemento el; /* dato del nodo */
    struct nodo *hi, *hd; /* CORRECCIÓN: truct -> struct; hijos izquierdo y derecho */
};
typedef struct nodo Nodo;

Nodo *CrearNodo(TipoElemento el);
Nodo *Construir(TipoElemento el, Nodo *hi, Nodo *hd);
Nodo *Hi(Nodo *a);
Nodo *Hd(Nodo *a);

Nodo *CrearNodo(TipoElemento el)
{
    Nodo *t;

    t = (Nodo *)malloc(sizeof(Nodo));
    t->el = el;
    t->hi = t->hd = NULL;
    return t;
}

Nodo *Construir(TipoElemento el, Nodo *hi, Nodo *hd)
{
    Nodo *nn;
    nn = CrearNodo(el);
    nn->hi = hi;
    nn->hd = hd;
    return (nn);
}

Nodo *Hi(Nodo *a)
{
    if (a)
        return (a->hi);

    else
    {
        printf(" error en Hi \n");
        return (NULL);
    }
}

Nodo *Hd(Nodo *a)
{
    if (a)
        return (a->hd);
    else
    {
        printf(" error en Hd \n");
        return (NULL);
    }
}
/* fin DEPENDENCIA */

void RecorreMayores(Nodo *a, TipoElemento el)
{
    if (a)
    {
        if (a->el > el)
            printf("%d ", a->el);
        RecorreMayores(a->hi, el);
        RecorreMayores(a->hd, el);
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

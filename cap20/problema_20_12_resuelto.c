/*
 * Problema 20.12 (resuelto) - página 381
 *
 * Enunciado:
 *   Dado un árbol binario de búsqueda diseñe una función que liste los nodos del árbol ordenados
 *   descendentemente.
 *
 * Análisis del problema (libro):
 *   Basta con hacer el recorrido DRI del árbol.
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

void Escribe(Nodo *a)
{
    if (a)
    {
        Escribe(a->hd);
        printf("%d ", a->el); /* CORRECCIÓN: &d -> %d */
        Escribe(a->hi);
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

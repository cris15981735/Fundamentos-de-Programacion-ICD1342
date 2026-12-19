/*
 * Problema 20.8 (resuelto) - página 379
 *
 * Enunciado:
 *   Escriba funciones para hacer los recorridos recursivos en profundidad Inorden, Preorden,
 *   Postorden.
 *
 * Análisis del problema (libro):
 *   De los seis posibles recorridos en profundidad IDR, IRD, DIR, DRI, RID, RDI se pide IDR, IRD
 *   RID.
 *   • Inorden. Se recorre el hijo izquierdo, se visita la raíz y se recorre el hijo derecho. Por lo tanto la función debe codificar-
 *     se de la siguiente forma: Si el árbol es vacío no se hace nada. En otro caso, se recorre recursivamente el hijo izquierdo, se
 *     escribe la raíz, y posteriormente se recorre recursivamente el hijo derecho.
 *   • Preorden. Se visita la raíz. Se recorre el hijo izquierdo, y después se recorre el hijo derecho. Por lo tanto la codificación
 *     es análoga a la de Inorden, pero cambiando el orden de llamadas.
 *   • Postorden. Se recorre el hijo izquierdo, se recorre e hijo derecho, y posteriormente se visita la raíz.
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

void Inorden(Nodo *a)
{
    if (a)
    {
        Inorden(a->hi);
        printf("%d ", a->el);
        Inorden(a->hd);
    }
}

void Preorden(Nodo *a)
{
    if (a)
    {
        printf("%d ", a->el);
        Preorden(a->hi);
        Preorden(a->hd);
    }
}

void Postorden(Nodo *a)
{
    if (a)
    {
        Postorden(a->hi);
        Postorden(a->hd);
        printf("%d ", a->el);
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

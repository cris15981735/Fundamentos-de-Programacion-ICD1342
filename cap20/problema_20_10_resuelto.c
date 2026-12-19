/*
 * Problema 20.10 (resuelto) - página 380
 *
 * Enunciado:
 *   Escribir una función booleana Identicos que permita decir si dos árboles binarios son iguales.
 *
 * Análisis del problema (libro):
 *   Dos árboles son idénticos si tiene la misma estructura y contienen la misma información en cada
 *   uno de sus distintos nodos.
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

/* CORRECCIÓN: nombre sin tilde (Idénticos -> Identicos); paréntesis mal cerrados y coma omitida
   en la llamada recursiva (a->hda1->hd). CAMBIO: llaves para que cada else quede con su if. */
int Identicos(Nodo *a, Nodo *a1)
{
    if (a)
    {
        if (a1)
            return ((a->el == a1->el) && Identicos(a->hi, a1->hi) && Identicos(a->hd, a1->hd));
        else   // a no es NULL y a1 es NULL
            return (0);
    }
    else if (a1)   // a es NULL y a1 no
        return (0);
    else
        return (1);
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

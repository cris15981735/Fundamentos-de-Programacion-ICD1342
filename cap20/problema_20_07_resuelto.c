/*
 * Problema 20.7 (resuelto) - página 378
 *
 * Enunciado:
 *   Escriba funciones que copien un árbol en otro, y que den la imagen especular.
 *
 * Análisis del problema (libro):
 *   • Copia. Es una función que recibe como parámetro un árbol a y da una copia exacta de él. Para resolver el problema se
 *     hace lo siguiente: si el árbol es vacío una copia de él es el propio árbol vacío. En otro caso hay que copiar en un nuevo
 *     nodo el dato almacenado en la raíz y después copiar el hijo izquierdo e hijo derecho.
 *   • Espejo. El espejo de un árbol vacío es el propio árbol vacío. El espejo de un árbol no vacío (imagen especular) se obtie-
 *     ne cambiando entre sí el hijo izquierdo y el hijo derecho. Por lo tanto la función es análoga a la de Copia, excepto que se
 *     cambian los parámetros de llamada (el hijo izquierdo pasa a ser hijo derecho y recíprocamente).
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

void Copiar(Nodo *a, Nodo **Acop)
{
    if (a)
    {
        (*Acop) = CrearNodo(a->el);
        Copiar(a->hi, &(*Acop)->hi);
        Copiar(a->hd, &(*Acop)->hd);
    }
}

void Espejo(Nodo *a, Nodo **Aesp)
{

    if (a)
    {
        (*Aesp) = CrearNodo(a->el);
        Espejo(a->hi, &(*Aesp)->hd);
        Espejo(a->hd, &(*Aesp)->hi);
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

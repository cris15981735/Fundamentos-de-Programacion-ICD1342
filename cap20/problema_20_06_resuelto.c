/*
 * Problema 20.6 (resuelto) - página 377
 *
 * Enunciado:
 *   Escribir funciones que digan el numero de hojas de un árbol, el número de nodos de un árbol, el
 *   número de nodos que no son hojas, la altura de un árbol, y los nodos que hay en un cierto nivel.
 *
 * Análisis del problema (libro):
 *     Las funciones solicitadas se codifican recursivamente:
 *     • Altura. La función se calcula de la siguiente forma: un árbol está vacío su altura es cero, y si no está vacío su altura es
 *       uno mas que el máximo de las alturas de cada uno de sus hijos.
 *     • NdeHojas. Para calcular el número de hojas de un árbol, basta con observar, que si un árbol es vacío su número de horas
 *       es cero. Si no está vacío, hay dos posibilidades, que el árbol sea una hoja en cuyo caso vale 1, o que no lo sea con lo que
 *       para calcularlas basta con sumar las hojas que tenga el hijo izquierdo y el hijo derecho.
 *     • NdeNodos. Si un árbol es vacío el número de nodos que tiene es cero, y si no está vacío el número de nodos es uno más
 *       que la suma del número de lo nodos que tenga su hijo izquierdo y su hijo derecho.
 *     • NdeNodosInternos. Se calcula restando los valores de las funciones NdeNodos y NdeHojas.
 *     • NodosNivel. Si el árbol está vacío los nodos que hay en ese nivel es cero. En otro caso, hay que contar o escribir el nodo
 *       si está en el nivel 1, y en caso de que no lo esté hay que calcular los nodos existentes en el nivel inmediatamente siguien-
 *       te (restar uno al nivel que buscamos) de su hijo izquierdo e hijo derecho.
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

int Altura(Nodo *a)
{
    if (!a)
        return (0);
    else
    {
        int ai, ad;

        ai = Altura(a->hi);
        ad = Altura(a->hd);
        if (ai < ad)
            return (1 + ad);
        else
            return (1 + ai);
    }
}

int NdeHojas(Nodo *a)
{
    if (!a)

        return (0);
    else
        return (NdeHojas(a->hi) + NdeHojas(a->hd)); /* OBSERVACIÓN: falta el caso hoja (devolver 1); así siempre devuelve 0 */
}

int NdeNodos(Nodo *a)
{
    if (!a)
        return (0);
    else
        return (1 + NdeNodos(a->hi) + NdeNodos(a->hd));
}

int NdeNodosInternos(Nodo *a)
{
    return (NdeNodos(a) - NdeHojas(a));
}
void NodosNivel(Nodo *a, int n)
{
    if (a)
    { /* CAMBIO: llaves para evitar el else ambiguo (mismo significado que en el libro) */
        if (n == 1)
            printf("%d\n", a->el);
        else
        {
            NodosNivel(a->hi, n - 1);
            NodosNivel(a->hd, n - 1);
        }
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

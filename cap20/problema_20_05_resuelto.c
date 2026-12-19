/*
 * Problema 20.5 (resuelto) - página 376
 *
 * Enunciado:
 *   Escribir funciones para construir un árbol vacío, decidir si un árbol es vacío, y decidir si un
 *   árbol es una hoja.
 *
 * Análisis del problema (libro):
 *   Usando una declaración de árbol se tiene las siguientes funciones: VaciaA : crea el árbol vacío
 *   (NULL). EsVacioA: proporciona el valor verdadero si el árbol que recibe como parámetro está
 *   vacío y falso en otro caso. EsHoja: decide si un árbol es una hoja; es decir, si su hijo
 *   izquierdo e hijo derecho son vacíos.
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

int EsVacioA(Nodo *a)
{
    return (a == NULL);
}

void VaciaA(Nodo **a)
{
    (*a) = NULL;
}

int Eshoja(Nodo *a)
{
    if (a)
        return ((a->hi == NULL) && a->hd == NULL);
    else
        return (0);
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

/*
 * Problema 20.16 (resuelto) - página 384
 *
 * Enunciado:
 *   Escriba una función recursiva y otra iterativa que se encargue de buscar la información dada en
 *   un elemento en un árbol binario de búsqueda.
 *
 * Análisis del problema (libro):
 *   Se usa una definición de árboles como la usada los ejercicios anteriores, y se implementa la
 *   función BuscarA y BuscarAIterativo que busca el nodo que contenga el elemento.
 *    • BuscarA. Realiza la búsqueda recursiva de la siguiente forma: si el árbol está vacío la búsqueda termina con fallo. Si no
 *      está vacío, la búsqueda termina con éxito si la información almacenada en la raíz coincide con la que se está buscando,
 *      en otro caso habrá que continuar la búsqueda o por el hijo izquierdo o bien por el hijo derecho dependiendo de la com-
 *      paración entre el elemento que se busca y la información almacenada en el nodo.
 *    • BuscarAIterativo. Realiza la búsqueda devolviendo un puntero al nodo anterior además del puntero al nodo que se
 *      busca. Para ello se usa un interruptor enc que se inicializa a falso, y mediante un bucle mientras no enc y no se haya
 *      terminado el árbol hacer: si coinciden los contenidos poner enc a verdadero, en otro caso se desplaza a la izquierda o la
 *      derecha quedándose con su anterior dependiendo del contenido de la raíz y del elemento que se esté buscando.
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

Nodo *BuscarA(Nodo *p, TipoElemento el)
{
    if (!p)
        return 0;
    else if (el == p->el)
        return p;
    else if (el < p->el)
        return BuscarA(p->hi, el);
    else
        return BuscarA(p->hd, el);
}

Nodo *BuscarAIterativo(Nodo *a, Nodo **ant, TipoElemento el)
{
    int enc;
    Nodo *anterior;

    enc = 0;
    anterior = NULL;
    while (!enc && (a != NULL))
    {
        if (a->el == el)
            enc = 1;
        else
        {
            anterior = a;

            if (el < a->el)
                a = a->hi;
            else
                a = a->hd;
        }
    }
    *ant = anterior;
    return a;
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

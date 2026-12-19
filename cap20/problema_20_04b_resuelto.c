/*
 * Problema 20.4 (segundo con este número; resuelto) - página 375
 *
 * Nota: el libro numera dos problemas resueltos como 20.4; este es el segundo y se nombra 20_04b.
 *
 * Enunciado:
 *   Escribir las sentencias necesarias para construir un árbol cuya raíz sea el número 9, cuyo hijo
 *   izquierdo sea el 6 y cuyo hijo derecho sea el 12.
 *
 * Codificación (libro):
 *   Nodo * hi,*hd, *a;
 *   ....
 *   hi=Construir(6, NULL, NULL);
 *   hd=Construir( 12, NULL, NULL);
 *   a=Constgruir(9,hi,hd);
 *   ....
 */

#include <stdio.h>
#include <stdlib.h>

/* DEPENDENCIA: declaraciones y funciones del primer problema 20.4 */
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

/* AÑADIDO: main que envuelve las sentencias del libro (los "...." se omiten) */
int main(void)
{
    Nodo *hi, *hd, *a; /* hi, hd: subárboles izquierdo y derecho; a: árbol completo */

    hi = Construir(6, NULL, NULL);
    hd = Construir(12, NULL, NULL);
    a = Construir(9, hi, hd); /* CORRECCIÓN: Constgruir -> Construir */

    /* AÑADIDO: comprobación */
    printf("raiz %d, hijo izquierdo %d, hijo derecho %d\n", a->el, Hi(a)->el, Hd(a)->el);
    free(hi);
    free(hd);
    free(a);
    return 0;
}

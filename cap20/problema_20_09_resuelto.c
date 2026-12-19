/*
 * Problema 20.9 (resuelto) - página 380
 *
 * Enunciado:
 *   Se dispone de un árbol binario de elementos de tipo entero. Escriba funciones que calculen: a)
 *   La suma de sus elementos. b) La suma de sus elementos que son múltiplos de 3.
 *
 * Análisis del problema (libro):
 *     Para resolver el problema basta con implementar las dos funciones efectuando al hacer un recorrido del árbol las corres-
 *     pondientes operaciones.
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

int SumaMultiplos(Nodo *a); /* AÑADIDO: prototipo */

int Suma(Nodo *a)
{
    if (a)
        return (a->el + Suma(a->hi) + Suma(a->hd));
    else
        return (0);
}

int SumaMultiplos(Nodo *a) /* CORRECCIÓN: el libro escribe SumaMultimpos, SumaMultiplos y SumaMultimplos; se unifica */
{
    if (a)
        if (a->el % 3) /* OBSERVACIÓN: la condición está invertida; es cierta cuando el->el NO es múltiplo de 3 */
            return (a->el + SumaMultiplos(a->hi) + SumaMultiplos(a->hd));
        else
            return (SumaMultiplos(a->hi) + SumaMultiplos(a->hd));
    else
        return (0);
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

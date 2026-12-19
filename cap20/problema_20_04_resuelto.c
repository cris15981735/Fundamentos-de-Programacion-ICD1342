/*
 * Problema 20.4 (resuelto) - página 374
 *
 * Enunciado:
 *   Escriba las declaraciones necesarias para trabajar con árboles binarios de números enteros y las
 *   funciones CrearNodo,
 *         Construir, Hijo Izquierdo e Hijo Derecho.
 *
 * Análisis del problema (libro):
 *           • Para hacer la declaración basta con declarar el tipo elemento como un entero, y definir una estructura que almacene ele-
 *             mentos de ese tipo y dos punteros a la propia estructura.
 *           • La función CrearNodo es una función que se encarga de recibir un dato como parámetro, y devuelve un nodo de tipo árbol
 *             con su hijo izquierdo e hijo derecho apuntando a NULL.
 *           • La función Construir recibe como parámetro un dato así como dos árboles, y retorna un árbol cuya raíz es un nodo que
 *             contiene el dato y cuyos hijos izquierdo y derecho son los punteros árboles que recibe como parámetro.
 *           • La función Hi (Hijo Izquierdo), recibe como parámetro un árbol y devuelve su Hijo Izquierdo si es que lo tiene.
 *           • La función Hd(Hijo Derecho), recibe como parámetro un árbol y devuelve su Hijo Derecho si es que lo tiene.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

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

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

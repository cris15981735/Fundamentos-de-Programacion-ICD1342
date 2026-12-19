/*
 * Problema 20.14 (resuelto) - página 382
 *
 * Enunciado:
 *   Escriba una función que realice el recorrido en anchura de un árbol binario.
 *
 * Análisis del problema (libro):
 *   Para hacer el recorrido en anchura se usa el esquema de arriba abajo y de izquierda a derecha.
 *   También se codifica el esquema de arriba abajo y de derecha a izquierda, mediante las funciones
 *   AnchuraID y AnchuraDI. Para ambas funciones se usa una cola de árboles por la que pasarán todos
 *   los árboles que apunten a los nodos del árbol.
 *   • AnchuraID. Se crea en primer lugar la cola vacía. Si el árbol original es vacío no se hace nada y en otro caso se añade
 *     el propio árbol a la cola. Ahora mediante un bucle mientras controlado por la condición es vacía la cola, se extrae el árbol
 *     que está como primer elemento, se borra de la cola, se escribe la información almacenada en el nodo raíz, y posterior-
 *     mente se añade el árbol hijo izquierdo del nodo raíz a la cola si está no vacío y posteriormente el árbol hijo derecho del
 *     nodo raíz a la cola si está no vacío.
 *   • AnchuraDI. Es análoga a la anterior, pero la final se cambia el orden de añadir a la cola el árbol hijo izquierdo y el árbol
 *     hijo derecho.
 *   En la codificación que se presenta, se incluye la declaración de árbol la de cola, y se omiten
 *   las primitivas de gestión de una cola.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

typedef int TipoElemento;
struct nodo
{
    TipoElemento el;
    struct nodo *hi, *hd;
};
typedef struct nodo Nodo;

// gestion de Cola
typedef struct NodoC /* CORRECCIÓN: falta typedef; el código usa NodoC como tipo */
{
    Nodo *el; /* puntero al nodo del árbol guardado en la cola */
    struct NodoC *sig; /* siguiente elemento de la cola */
} NodoC;

typedef struct
{
    NodoC *Frente;
    NodoC *Final;
} Cola;

// Las primitivas de gestión d e una cola son omitidas

/* DEPENDENCIA: el libro omite las primitivas de la cola; se adaptan las del problema 19.13
   con elementos de tipo Nodo* */
void VaciaC(Cola *C)
{
    C->Frente = NULL;
    C->Final = NULL;
}

int EsVaciaC(Cola C)
{
    return (C.Frente == NULL);
}

void AnadeC(Cola *C, Nodo *el)
{
    NodoC *a; /* nuevo elemento de la cola */
    a = (NodoC *)malloc(sizeof(NodoC));
    a->el = el;
    a->sig = NULL;
    if (EsVaciaC(*C))
        C->Frente = a;
    else
        C->Final->sig = a;
    C->Final = a;
}

void BorrarC(Cola *C)
{
    NodoC *a; /* elemento que se libera */
    if (!EsVaciaC(*C))
    {
        a = C->Frente;
        C->Frente = C->Frente->sig;
        if (C->Frente == NULL)
            C->Final = NULL;
        free(a);
    }
    else
    {
        puts("Error eliminación de una cola vacía");
        exit(-1);
    }
}

Nodo *PrimeroC(Cola C)
{
    if (EsVaciaC(C))
    {
        puts("Error: cola vacía");
        exit(-1);
    }
    return (C.Frente->el);
}
/* fin DEPENDENCIA */

void AnchuraID(Nodo *a)
{
    Cola C;
    Nodo *a1;
    VaciaC(&C);
    if (a)
    {
        AnadeC(&C, a);
        while (!EsVaciaC(C))
        {
            a1 = PrimeroC(C);

            BorrarC(&C);
            printf("%d \n", a1->el);
            if (a1->hi != NULL)
                AnadeC(&C, a1->hi);
            if (a1->hd != NULL)
                AnadeC(&C, a1->hd);
        }
    }
}

void AnchuraDI(Nodo *a) /* CORRECCIÓN: el nombre tenía un espacio */
{
    Cola C;
    Nodo *a1;

    VaciaC(&C);
    if (a)
    {
        AnadeC(&C, a);
        while (!EsVaciaC(C))
        {
            a1 = PrimeroC(C);
            BorrarC(&C);
            printf("%d \n", a1->el);
            if (a1->hd != NULL)
                AnadeC(&C, a1->hd);
            if (a1->hi != NULL)
                AnadeC(&C, a1->hi);
        }
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

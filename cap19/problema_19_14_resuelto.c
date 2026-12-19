/*
 * Problema 19.14 (resuelto) - página 364
 *
 * Enunciado:
 *   Escribir una función que tenga como argumentos dos colas del mismo tipo. Devuelva cierto si las
 *   dos colas son idénticas
 *
 * Análisis del problema (libro):
 *   Se usan para resolver el problema las primitivas de gestión de colas implementando una función
 *   SonIgualesColas que dará el valor verdadero cuando las dos colas tengan igual número de
 *   elementos y además estén colocadas en el mismo orden.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: cola con lista enlazada del problema 19.13 */
typedef int TipoDato;
typedef struct Nodo /* CORRECCIÓN: falta typedef; el código usa Nodo como tipo */
{
    TipoDato el; /* dato del nodo */
    struct Nodo *sig; /* siguiente nodo de la cola */
} Nodo;

typedef struct
{
    Nodo *Frente;
    Nodo *Final;
} Cola;

void VaciaC(Cola *C);
void AnadeC(Cola *C, TipoDato el);
void EliminaC(Cola *C); /* CORRECCIÓN: el prototipo decía EliminarC y la función se llama EliminaC */
void BorrarC(Cola *C);
TipoDato PrimeroC(Cola C);
int EsVaciaC(Cola C);
Nodo *crearnodo(TipoDato el);

void VaciaC(Cola *C)
{
    C->Frente = NULL;
    C->Final = NULL;
}

Nodo *crearnodo(TipoDato el)
{
    Nodo *nn;

    nn = (Nodo *)malloc(sizeof(Nodo));
    nn->el = el;
    nn->sig = NULL;
    return nn;
}

int EsVaciaC(Cola C)
{
    return (C.Frente == NULL);
}

void AnadeC(Cola *C, TipoDato el)
{
    Nodo *a;
    a = crearnodo(el);

    if (EsVaciaC(*C))
        C->Frente = a;
    else
        C->Final->sig = a;
    C->Final = a;
}

void BorrarC(Cola *C)
{
    Nodo *a;

    if (!EsVaciaC(*C))
    {
        a = C->Frente;
        C->Frente = C->Frente->sig;
        if (C->Frente == NULL)
            C->Final = NULL; /* CORRECCIÓN: el libro compara (==) en vez de asignar */
        free(a);
    }
    else
    {
        puts("Error eliminación de una cola vacía");
        exit(-1);
    }
}

TipoDato PrimeroC(Cola C)
{
    if (EsVaciaC(C))
    {
        puts("Error: cola vacía");
        exit(-1);
    }
    return (C.Frente->el);
}

void EliminaC(Cola *C)
{
    for (; C->Frente;)
    {
        Nodo *n;

        n = C->Frente;
        C->Frente = C->Frente->sig;
        free(n);
    }
}
/* fin DEPENDENCIA */

int SonIgualescolas(Cola *C, Cola *C1)
{
    int sw = 1;
    TipoDato e, e1;

    while (!EsVaciaC(*C) && !EsVaciaC(*C1) && sw) /* CORRECCIÓN: C y C1 son punteros; las primitivas reciben Cola o Cola* */
    {
        e = PrimeroC(*C);
        BorrarC(C);
        e1 = PrimeroC(*C1);
        BorrarC(C1); /* CORRECCIÓN: BorrarP (pila) -> BorrarC (cola) */
        sw = (e == e1);
    }
    return (sw && EsVaciaC(*C) && EsVaciaC(*C1));
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

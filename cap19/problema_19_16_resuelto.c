/*
 * Problema 19.16 (resuelto) - página 365
 *
 * Enunciado:
 *   Escriba una función que reciba como parámetro una cola de números enteros y nos devuelva el
 *   mayor y el menor de la cola.
 *
 * Análisis del problema (libro):
 *   Se usan las primitivas de gestión de colas implementadas con listas, lo único que hay que hacer
 *   es inicializar Mayor y menor al primer elemento de la cola, y mediante un bucle voraz controlado
 *   por si se vacía la cola, ir actualizando las variables mayor y menor.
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

void Mayormenor(Cola *C, TipoDato *Mayor, TipoDato *menor)
{
    TipoDato M, m, e;

    M = -32767;
    m = 32367; /* OBSERVACIÓN: probablemente quiso decir 32767 */
    while (!EsVaciaC(*C))

    {
        e = PrimeroC(*C);
        BorrarC(C);
        if (M < e)
            M = e;
        if (m > e)
            m = e;
    }
    *Mayor = M;

    *menor = m;
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

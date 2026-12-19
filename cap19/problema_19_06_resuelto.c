/*
 * Problema 19.6 (resuelto) - página 357
 *
 * Enunciado:
 *   Escriba las funciones LiberarPila y SonIgualesPilas que respectivamente libera todos los nodos
 *   de una pila implementada con listas y decide si dos pilas son iguales.
 *
 * Análisis del problema (libro):
 *     Al igual que en el ejercicio anterior se usa el archivo pilalista.cpp en el que se tiene ya la implementación de las primiti-
 *     vas de una pila, lo único que resta por hacer es implementar las siguientes funciones:
 *     • LiberarPila que mediante un bucle mientras se encarga de ir extrayendo los elementos de la pila y mediante la fun-
 *        ción BorrarP irlos eliminado.
 *     • SonIgualesPilas. Dos pilas son iguales si tienen el mismo número de elementos y además coinciden en el orden de
 *        colocación. Por lo tanto basta con un bucle mientras, controlado por haber datos en las dos pilas y haber sido todos los
 *        elementos extraídos anteriormente iguales, extraer un elemento de cada una de las pilas y seguir decidiendo sobre su
 *        igualdad. Al final del bucle debe ocurrir que las dos pilas estén vacías y además que la variable lógica que controla el
 *        bucle sea verdadera.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: pila con lista enlazada del problema 19.3 */
typedef int TipoDato;
typedef struct unnodo
{
    TipoDato el;
    struct unnodo *sig;
} Nodo;

typedef Nodo Pila;

Nodo *NuevoNodo(TipoDato elemento);

void VaciaP(Pila **P);
void AnadeP(Pila **P, TipoDato elemento);
void BorrarP(Pila **P);
TipoDato PrimeroP(Pila *P);
int EsVaciaP(Pila *P);
void Pop(Pila **P, TipoDato elemento);
TipoDato Push(Pila **P);

Nodo *NuevoNodo(TipoDato elemento)
{
    Nodo *a;
    a = (Nodo *)malloc(sizeof(Nodo));
    a->el = elemento;
    a->sig = NULL;
    return a;
}

void VaciaP(Pila **P)
{
    *P = NULL;
}

void AnadeP(Pila **P, TipoDato elemento)
{
    Nodo *nn;
    nn = NuevoNodo(elemento);
    nn->sig = (*P);
    *P = nn;
}

/* OBSERVACIÓN: el libro llama Pop a la operación que añade y Push a la que extrae (al revés de lo habitual) */
void Pop(Pila **P, TipoDato elemento)
{
    AnadeP(P, elemento);
}

TipoDato Push(Pila **P)
{
    TipoDato Aux;
    Pila *nn;

    if (EsVaciaP(*P))
    {
        puts("Se intenta sacar un elemento en pila vacía");
        exit(1);
    }
    Aux = (*P)->el;
    nn = *P;
    *P = nn->sig;
    free(nn);

    return Aux;
}

TipoDato PrimeroP(Pila *P)
{
    TipoDato Aux;

    if (EsVaciaP(P))
    {
        puts("Se intenta sacar un elemento en pila vacía");
        exit(1);
    }
    Aux = P->el;
    return Aux;
}

void BorrarP(Pila **P)
{
    Pila *nn;

    if (EsVaciaP(*P))
    {
        puts("Se intenta sacar un elemento en pila vacía");
        exit(1);
    }
    nn = (*P);
    (*P) = nn->sig;
    free(nn);
}

int EsVaciaP(Pila *P)
{
    return P == NULL;
}
/* fin DEPENDENCIA */

void LiberarPila(Pila **P)
{
    while (!EsVaciaP(*P))
        BorrarP(P);
}

int SonIgualesPilas(Pila *P, Pila *P1)
{
    int sw = 1;
    TipoDato e, e1;

    while (!EsVaciaP(P) && !EsVaciaP(P1) && sw)
    {
        e = PrimeroP(P);
        BorrarP(&P);
        e1 = PrimeroP(P1);
        BorrarP(&P1);
        sw = (e == e1);
    }
    return (sw && EsVaciaP(P) && EsVaciaP(P1));
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

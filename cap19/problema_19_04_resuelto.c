/*
 * Problema 19.4 (resuelto) - página 355
 *
 * Enunciado:
 *   Usando las primitivas de gestión de una pila de enteros escriba las siguientes funciones:
 *   EscribePila que recibe como parámetro una pila y la escribe, CopiaPila que copia una pila en
 *   otra. DaVueltaPila que da la vuelta a una pila.
 *
 * Análisis del problema (libro):
 *     Usando el archivo pilalista.cpp en el que se tiene ya la implementación de las primitivas de una pila, lo único que se
 *     debe hacer es implementar las siguientes funciones:
 *     • EscribePila que recibe como parámetro por valor una pila y mediante un bucle while, se van extrayendo, borrando, y
 *       escribiendo los elementos de la pila.
 *     • CopiaPila que recibe como parámetro por valor una pila p y devuelve en Pcop una copia exacta de la pila P. Para ello
 *       basta con volcar la pila P en una pila Paux auxiliar, para posteriormente volcar la pila Paux en la pila Pcop.
 *     • DaVueltaPila que recibe como parámetro por valor la pila P y vuelca su contenido en la pila Pcop.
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

/* OBSERVACIÓN: CopiaPila() y EscribePila() vacían y liberan la pila original P (BorrarP), por lo que el llamador queda con un puntero a memoria liberada */
void CopiaPila(Pila *P, Pila **Pcop)
{
    Pila *Paux;

    TipoDato e;

    VaciaP(&Paux);
    while (!EsVaciaP(P))
    {
        e = PrimeroP(P);
        BorrarP(&P);
        AnadeP(&Paux, e);
    }
    VaciaP(Pcop);
    while (!EsVaciaP(Paux))
    {
        e = PrimeroP(Paux);
        BorrarP(&Paux);
        AnadeP(Pcop, e);
    }
}

void DaVueltaPila(Pila *P, Pila **Pcop)
{
    TipoDato e;

    VaciaP(Pcop);
    while (!EsVaciaP(P))
    {
        e = PrimeroP(P);
        BorrarP(&P);
        AnadeP(Pcop, e);
    }
}

void EscribePila(Pila *P)
{
    TipoDato e;

    while (!EsVaciaP(P))
    {
        e = PrimeroP(P);
        BorrarP(&P);
        printf("%d\n", e);
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

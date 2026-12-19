/*
 * Problema 19.7 (resuelto) - página 357
 *
 * Enunciado:
 *   Escriba un programa que lea una frase y decida si es palíndroma. Una frase es palíndroma si se
 *   puede leer igual de izquierda a derecha y de derecha a izquierda. Ejemplo para no es palíndroma,
 *   pero alila si que lo es.
 *
 * Análisis del problema (libro):
 *     Para resolver el problema usaremos una función que nos lea una frase carácter a carácter poniéndola en una pila, cuando se
 *     haya terminado se da la vuelta la pila en otra pila Pcop. La frase será palíndroma si las dos pilas son iguales. En la codifi-
 *     cación que se presenta se implementan además las funciones DaVueltaPila y SonIgualesPilas.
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

/* OBSERVACIÓN: DaVueltaPila() libera los nodos de P (BorrarP) y luego SonIgualesPilas() vuelve a usar P: acceso a memoria liberada */
int palindroma(void) /* CAMBIO: (void) */
{
    Pila *P, *Pcop;
    int ch; /* CAMBIO: int para comparar con el resultado de getchar() */
    puts(" frase a comprobar que es palindroma");
    VaciaP(&P);
    for (; (ch = getchar()) != '\n';)
        AnadeP(&P, ch);
    DaVueltaPila(P, &Pcop);
    return (SonIgualesPilas(P, Pcop));
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

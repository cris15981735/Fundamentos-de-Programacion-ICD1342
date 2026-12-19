/*
 * Problema 19.9 (resuelto) - página 359
 *
 * Enunciado:
 *   Escribir una función para determinar si una secuencia de caracteres de entrada es de la forma:
 *   X&Y.Donde X es una cadena de caracteres e Y es la cadena inversa. El carácter & es el separador
 *   y siempre se supone que existe.
 *
 * Análisis del problema (libro):
 *     Se usan tres pilas. En la primera se introducen todos los caracteres que estén antes que el carácter &. En la segunda se intro-
 *     ducen todos los caracteres que estén después de &. Seguidamente se da la vuelta a la primera pila para dejar los caracteres
 *     en el mismo orden en el que se leyeron. Por último se devuelve el valor "son iguales las dos pilas". Las funciones
 *     DaVueltaPila y SonIgualespilas son las mismas del problema 19.7.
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

/* DEPENDENCIA: DaVueltaPila() y SonIgualesPilas() del problema 19.7 */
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

int extrana(void) /* CAMBIO: (void) */
{
    Pila *P, *P1, *Pcop;
    int ch; /* CAMBIO: int para comparar con el resultado de getchar() */

    puts(" frase a comprobar que es extraña");
    VaciaP(&P);
    for (; (ch = getchar()) != '&';)
        AnadeP(&P, ch);
    VaciaP(&P1);
    for (; (ch = getchar()) != '\n';)
        AnadeP(&P1, ch);
    DaVueltaPila(P, &Pcop);
    return (SonIgualesPilas(P1, Pcop));
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

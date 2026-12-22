/*
 * Problema 19.5 (resuelto) - página 356
 *
 * Enunciado:
 *   Escriba las funciones MayorPila, MenorPila, MediaPila que calculan el elemento mayor menor y la
 *   media de una pila de enteros.
 *
 * Análisis del problema (libro):
 *     Al igual que en el ejercicio anterior se usa el archivo pilalista.cpp en el que se tiene ya la implementación de las primitivas
 *     de una pila, lo único que resta es implementar las siguientes funciones:
 *     • MayorPila, calcula el elemento mayor, inicializando la variable Mayor a un número muy pequeño, y mediante un bucle
 *        voraz controlado por ser vacía la pila se extraen los elementos de la pila reteniendo el mayor de todos.
 *     • MenorPila, calcula el elemento menor. Se realiza de manera análoga a la función MayorPila.
 *
 *     • MediaPila que calcula la media de una pila, para lo cual basta acumular los datos que contiene la pila en un acumula-
 *       dor Total y con contador k contar los elementos que hay, para devolver el cociente real.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 356). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

/* Primitivas de la pila con lista enlazada (problema 19.3; el libro las llama pilalista.cpp) */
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

/* Las tres funciones vacían la pila que reciben (como describe el análisis: se extraen los elementos). */
TipoDato MayorPila(Pila **P)
{
    TipoDato Mayor = -32767; /* "número muy pequeño" del análisis */
    while (!EsVaciaP(*P))
    {
        TipoDato e = PrimeroP(*P); /* elemento de la cima */
        BorrarP(P);
        if (e > Mayor)
            Mayor = e;
    }
    return Mayor;
}

TipoDato MenorPila(Pila **P)
{
    TipoDato Menor = 32767; /* número muy grande */
    while (!EsVaciaP(*P))
    {
        TipoDato e = PrimeroP(*P); /* elemento de la cima */
        BorrarP(P);
        if (e < Menor)
            Menor = e;
    }
    return Menor;
}

double MediaPila(Pila **P)
{
    double Total = 0; /* acumulador */
    int k = 0; /* contador de elementos */
    while (!EsVaciaP(*P))
    {
        Total += PrimeroP(*P);
        BorrarP(P);
        k++;
    }
    return k ? Total / k : 0;
}

void Rellena(Pila **P)
{
    int d[] = {4, -2, 9, 7, 1}, k; /* datos de prueba */
    VaciaP(P);
    for (k = 0; k < 5; k++)
        AnadeP(P, d[k]);
}

int main(void)
{
    Pila *P; /* pila de prueba */
    Rellena(&P);
    printf("Mayor: %d\n", MayorPila(&P));
    Rellena(&P);
    printf("Menor: %d\n", MenorPila(&P));
    Rellena(&P);
    printf("Media: %.2f\n", MediaPila(&P));
    return 0;
}

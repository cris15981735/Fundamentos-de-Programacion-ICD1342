/*
 * Problema 19.2 (resuelto) - página 352
 *
 * Enunciado:
 *   Escribir un programa que usando las primitivas de gestión de una pila, lea datos de la entrada
 *   (-1 fin de datos) los almacene en una pila y posteriormente visualice dicha la pila.
 *
 * Análisis del problema (libro):
 *     Si se supone que el archivo pilaarray.cpp contiene todas las primitivas de gestión de una pila, para resolver el problema
 *     bastará con declarar TipoDato como un entero incluir el archivo pilaarray.cpp anterior, y mediante un programa principal
 *     en un primer bucle while se leen los datos y se almacenan en una pila, para posteriormente en otro bucle extraer datos de
 *     la pila y presentarlos en pantalla.
 *
 * Codificación:
 *     Typedef char TipoDato
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: pila con arreglo del problema 19.1 (el libro incluye pilaarray.cpp) */
typedef int TipoDato;

/* archivo pilaarray.h */

#define MaxTamaPila 100

typedef struct
{
    TipoDato A[MaxTamaPila];
    int cima;
} Pila;

void VaciaP(Pila *P);
void AnadeP(Pila *P, TipoDato elemento);
void BorrarP(Pila *P);
TipoDato PrimeroP(Pila P);
int EsVaciaP(Pila P);
int EstallenaP(Pila P);
void Pop(Pila *P, TipoDato elemento);
TipoDato Push(Pila *P);

void VaciaP(Pila *P)
{
    P->cima = -1;
}

void AnadeP(Pila *P, TipoDato elemento)
{
    if (EstallenaP(*P))
    {
        puts("Desbordamiento pila");
        exit(1);
    }
    P->cima++;
    P->A[P->cima] = elemento;
}

/* OBSERVACIÓN: el libro llama Pop a la operación que añade y Push a la que extrae (al revés de lo habitual) */
void Pop(Pila *P, TipoDato elemento)
{
    AnadeP(P, elemento);
}

TipoDato Push(Pila *P)
{
    TipoDato Aux;
    if (EsVaciaP(*P))
    {
        puts("Se intenta sacar un elemento en pila vacía");
        exit(1);
    }
    Aux = P->A[P->cima];
    P->cima--;
    return Aux;
}

TipoDato PrimeroP(Pila P)
{
    TipoDato Aux;
    if (EsVaciaP(P))
    {
        puts("Se intenta sacar un elemento en pila vacía");
        exit(1);
    }
    Aux = P.A[P.cima];
    return Aux;
}

void BorrarP(Pila *P)
{
    if (EsVaciaP(*P))
    {
        puts("Se intenta sacar un elemento en pila vacía");
        exit(1);
    }
    P->cima--;
}

int EsVaciaP(Pila P)
{
    return P.cima == -1;
}

int EstallenaP(Pila P)
{
    return P.cima == MaxTamaPila - 1;
}
/* fin DEPENDENCIA */

int main(void) /* CAMBIO: void main -> int main */

{
    Pila P;
    int x;

    VaciaP(&P);
    do
    {
        printf("dame dato -1=fin \n");
        scanf("%d", &x);
        if (x != -1)
            AnadeP(&P, x);
    } while (x != -1); /* CORRECCIÓN: el while del do-while estaba dentro del bloque */
    printf("escritura de la pila\n");
    while (!EsVaciaP(P))
    {
        printf("%d \n", PrimeroP(P));
        BorrarP(&P);
    }
}

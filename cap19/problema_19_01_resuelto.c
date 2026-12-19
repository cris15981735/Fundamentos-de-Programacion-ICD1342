/*
 * Problema 19.1 (resuelto) - página 350
 *
 * Enunciado:
 *   Escriba las primitivas de gestión de una pila implementada con un array.
 *
 * Análisis del problema (libro):
 *   Se define en primer lugar una constante MaxTamaPila de valor 100 valor máximo de los elementos
 *   que podrá contener la pila. Se define la pila como una estructura cuyos campos (miembros) serán
 *   el puntero cima que apuntará siempre al último elemento añadido a la pila y un array A cuyos
 *   índices variarán entre 0 y MaxTamaPila-1. Posteriormente se implementan las las primitivas
 *   • VaciaP. Crea la pila vacía poniendo la cima en el valor -1.
 *   • EsvaciaP. Decide si la pila está vacía. En este caso ocurrirá cuando su cima valga -1.
 *   • EstallenaP. Si bien no es una primitiva básica de gestión de una pila; la implementación se realiza con un array convie-
 *     ne disponer de ella para prevenir posibles errores. En este caso la pila estará llena cuando la cima apunte al valor
 *     MaxTamaPila-1.
 *   • AnadeP . Añade un elemento a la pila. Para hacerlo comprueba en primer lugar que la pila no esté llena, y en caso afirma-
 *     tivo, incrementa la cima en una unidad, para posteriormente poner en el array A en la posición cima el elemento.
 *   • PrimeroP. Comprueba que la pila no esté vacía, y en caso de que así sea, dará el elemento del array A almacenado en la
 *     posición apuntada por la cima.
 *   • BorrarP. Se encarga de eliminar el último elemento que entró en la pila. En primer lugar comprueba que la pila no esté
 *     vacía en cuyo caso, disminuye la cima en una unidad.
 *   • Pop. Esta operación extrae el primer elemento de la pila y lo borra. Puede ser implementada directamente, o bien llaman-
 *     do a las primitivas PrimeroP y posteriormente a BorrarP.
 *   • Push. Esta primitiva coincide con AnadeP.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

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

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

/*
 * Problema 18.15 (resuelto) - página 331
 *
 * Enunciado:
 *   Implementar un programa C que tenga las siguientes opciones de una Lista Doblemente Enlazada. InsertaPrincipioLD;
 *   VaciaLD; EsVaciaLD; generaPorElFinalLD; generaPorElPrincipioLD; InsertaAntLD; EscribeLista;
 *   InsertaListaDespuesLD
 *
 * Análisis del problema (libro):
 *   El programa que se codifica declara una lista doblemente enlazada, y un programa principal se
 *   encarga de llamar a las distintas funciones que a continuación se especifica.
 *
 *    • InsertaPrincipioLD. Recibe como parámetro un puntero a una lista doble, un dato y realiza la inserción de un nuevo
 *      nodo en la lista como primer elemento cuya información es el valor recibido en dato.
 *    • VaciaLd. Es una función que recibe como parámetro una lista doble y la pone a vacía.
 *    • EsvaciaLD. Es una función que recibe como parámetro una lista doble y decide si está vacía.
 *    • GeneraPorElPrincipioLD. Es una función que usando la función que usando la función InsertaPrincipioLD, genera
 *      números aleatorios y los inserta en una lista doble por el principio.
 *    • InsertaListaDespuesLD. Es una función que recibe como parámetro un puntero Primero a una Lista enlazada Doble
 *      y un puntero ant que apunta al último nodo de la Lista Doble, e inserta un nuevo nodo como último elemento de la Lista
 *      Doble cuya información está dada por el valor de d. Además de realizar la inserción mueve adecuadamente los punteros
 *      Primero y ant.
 *    • GeneraPorElFinal Es una función que usando la función InsertaListaDespuesLD, genera números aleatorios y los inser-
 *      ta en una lista doble por el final.
 *    • EscribeLista. Escribe los elementos de la lista doblemente en lazada.
 *    • InsertaAntLD. Inserta después del nodo apuntado por ant que siempre existe un nuevo nodo cuya información es la
 *      recibida por dato.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

#include <time.h>
#define MX 100
typedef int Item;
typedef struct unnodo
{
    Item el;
    struct unnodo *sig, *ant;
} Nodo;

void InsertaPrincipioLD(Nodo **Primero, Item dato);
void VaciaLD(Nodo **Primero);
int EsVaciaLD(Nodo *Primero);

void GeneraPorElFinalLD(Nodo **Primero);
void GeneraPorElPrincipioLD(Nodo **Primero);
void InsertaAntLD(Nodo *ant, Item dato);
void EscribeLista(Nodo *Primero);
void InsertaListaDespuesLD(Nodo **Primero, Nodo **ant, Item d);

int main(void) /* CAMBIO: void main -> int main */
{
    Nodo *Primero;
    GeneraPorElPrincipioLD(&Primero);
    EscribeLista(Primero);
}

void VaciaLD(Nodo **Primero)
{
    *Primero = NULL;
}

int EsVaciaLD(Nodo *Primero)
{
    return (Primero == NULL);
}

void InsertaAntLD(Nodo *ant, Item dato)
{
    Nodo *ptr, *sig;

    ptr = (Nodo *)malloc(sizeof(Nodo));
    ptr->el = dato;
    ptr->ant = ant;
    ptr->sig = ant->sig;
    sig = ptr->sig;
    if (sig != NULL)
        sig->ant = ptr;
    ptr->sig = ptr;
}

void InsertaPrincipioLD(Nodo **Primero, Item dato)
{
    Nodo *nn;

    nn = (Nodo *)malloc(sizeof(Nodo));
    nn->el = dato;
    nn->sig = *Primero;
    nn->ant = NULL;
    if (*Primero == NULL)
        *Primero = nn;
    else
        (*Primero)->ant = nn;
    *Primero = nn;
}

void EscribeLista(Nodo *Primero)

{
    int k;
    Nodo *ptr;
    printf("\n\n");
    printf(" se escriben todos los datos de la lista lista   \n");
    for (k = 0, ptr = Primero; ptr;)
    {
        printf("%d ", ptr->el);
        k++;
        if (k % 10) /* CORRECCIÓN: "1 0" -> 10 */
            printf("%c", ' ');
        else
            printf("%c", '\n');
        ptr = ptr->sig;
    }
}
void InsertaListaDespuesLD(Nodo **Primero, Nodo **ant, Item d)
{
    Nodo *nuevo;

    nuevo = (Nodo *)malloc(sizeof(Nodo));
    nuevo->el = d;
    nuevo->sig = NULL;
    if (*ant == NULL)
    {
        *ant = nuevo;
        *Primero = *ant; /* CORRECCIÓN: falta el * (se asignaba Nodo** a Nodo*) */
        nuevo->ant = NULL;
    }
    else
    {
        (*ant)->sig = nuevo;
        nuevo->ant = *ant;
        *ant = nuevo;
    }
}

void GeneraPorElFinalLD(Nodo **Primero)
{
    Item d;
    Nodo *p, *ptr;

    p = NULL;
    ptr = NULL;
    srand((unsigned)time(NULL)); /* CAMBIO: randomize() y random(n) de Borland -> srand() y rand() % n */
    for (d = (rand() % MX); d;)
    {
        InsertaListaDespuesLD(&p, &ptr, d);
        d = (rand() % MX);
    }
    *Primero = p;
}

void GeneraPorElPrincipioLD(Nodo **Primero)
{
    Item d;
    Nodo *p;

    p = NULL;
    srand((unsigned)time(NULL)); /* CAMBIO: randomize() no es estándar */
    for (d = (rand() % MX); d;)
    {
        InsertaPrincipioLD(&p, d);
        d = (rand() % MX);
    }
    *Primero = p;
}

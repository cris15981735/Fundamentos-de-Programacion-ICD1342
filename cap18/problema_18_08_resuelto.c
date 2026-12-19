/*
 * Problema 18.8 (resuelto) - página 321
 *
 * Enunciado:
 *   Escriba un programa que genere una lista aleatoria de números enteros, los inserte en una lista
 *   enlazada. Posteriormente nos presente la lista enlazada completa, y los elementos de la lista
 *   enlazada que son pares.
 *
 * Análisis del problema (libro):
 *     Se declara una constante MX que será el máximo número entero aleatorio que se generará. El programa se ha estructurado de
 *     la siguiente forma:
 *     • Una función InsertaPrimero insertará el dato que se ponga como entrada en una lista apuntada por el puntero Primero.
 *     • Una función NuevoNodo dará un puntero a un nuevo registro en el que se ha almacenado la información que se le pase
 *       como dato.
 *     • El programa principal, mediante un bucle for generará números aleatorios y los insertará en la lista hasta que se genere
 *       el número aleatorio cero. Mediante un bucle for se escriben todos los elementos de la lista enlazada, y mediante otro
 *       bucle for se escribe sólo aquellos elementos de la lista que sean pares.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

#include <time.h>
#define MX 99
typedef int Item;
typedef struct Registro
{
    Item el;
    struct Registro *sig;
} Nodo;

void InsertaPrimero(Nodo **Primero, Item entrada);
Nodo *NuevoNodo(Item x);

int main(void) /* CAMBIO: void main -> int main */
{
    Item d;
    Nodo *Primero, *ptr;
    int k;

    Primero = NULL;
    srand((unsigned)time(NULL)); /* CAMBIO: randomize() y random(n) de Borland -> srand() y rand() % n */
    for (d = (rand() % MX); d;)   // Termina cuado se genera el numero 0
    {
        InsertaPrimero(&Primero, d);
        d = (rand() % MX);
    }
    printf("\n\n");
    printf(" se escriben todos los datos de la lista lista \n");
    for (k = 0, ptr = Primero; ptr;)
    {
        printf("%d ", ptr->el);
        k++;
        printf("%c", (k % 10 ? ' ' : '\n')); /*cada 10 datos salta de linea */ /* CORRECCIÓN: el libro usa "línea" (con tilde) como identificador; se escribe "linea" en todo el archivo */
        ptr = ptr->sig;
    }
    printf("\n\n");

    printf(" se escriben los datos pares de la lista \n");
    for (k = 0, ptr = Primero; ptr;)
    {
        if (ptr->el % 2 == 0)
        {
            printf("%d ", ptr->el);
            k++;
            printf("%c", (k % 10 ? ' ' : '\n')); /*10 datos salta de linea */
        }
        ptr = ptr->sig;
    }
}

void InsertaPrimero(Nodo **Primero, Item dato)
{
    Nodo *nuevo;
    nuevo = NuevoNodo(dato);
    nuevo->sig = *Primero;
    *Primero = nuevo;
}

Nodo *NuevoNodo(Item x)
{
    Nodo *a;
    a = (Nodo *)malloc(sizeof(Nodo));
    a->el = x;
    a->sig = NULL;
    return a;
}

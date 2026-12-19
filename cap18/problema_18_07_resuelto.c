/*
 * Problema 18.7 (resuelto) - página 320
 *
 * Enunciado:
 *   Escriba un programa que genere una lista enlazada de números aleatorios de tal manera que se
 *   almacenen en la lista en el orden en el que han sido generados. Posteriormente se presentará en
 *   pantalla toda la lista para después mostrar todos aquellos datos que ocupen una posición par en
 *   la lista.
 *
 * Análisis del problema (libro):
 *     La solución se ha estructurado de la siguiente forma:
 *     • Una función InsertaListaDespues que tiene como parámetros por referencia los punteros Primero y ant, que repre-
 *       sentan un puntero al primer elemento de la lista y otro al nodo inmediatamente anterior al último elemento de la lista, y
 *       como parámetro por valor entrada que representa el dato a insertar. Esta función inserta en la lista apuntada por Primero
 *       y después del puntero ant un nuevo nodo con la información dada en entrada, cambiando el puntero ant, y si es nece-
 *       sario el puntero Primero.
 *     • Una función NuevoNodo que da un puntero a un nodo cuya información se le ha pasado en el parámetro x.
 *     • Una función EscribeLista que recibe como parámetro un puntero a una lista enlazada y la presenta en pantalla.
 *     • Una función EscribeListapares que recibe como parámetro un puntero a una lista enlazada y presenta en pantalla todos
 *       los elementos de la lista que ocupan una posición par.
 *     • El programa principal se encarga de rellenar aleatoriamente la lista y realizar las llamadas correspondientes.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 320). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MX 100 /* los números se generan entre 0 y MX-1 */

typedef int Item;
typedef struct Registro
{
    Item el; /* dato */
    struct Registro *sig; /* siguiente nodo */
} Nodo;

Nodo *NuevoNodo(Item x)
{
    Nodo *a = malloc(sizeof(Nodo)); /* nodo nuevo */
    if (a == NULL)
        exit(1);
    a->el = x;
    a->sig = NULL;
    return a;
}

/* InsertaListaDespues(): inserta x después de *ant (el último nodo) y actualiza ant y, si hace falta, Primero */
void InsertaListaDespues(Nodo **Primero, Nodo **ant, Item x)
{
    Nodo *nuevo = NuevoNodo(x); /* nodo a insertar */
    if (*ant == NULL) /* lista vacía */
        *Primero = nuevo;
    else
        (*ant)->sig = nuevo;
    *ant = nuevo;
}

void EscribeLista(Nodo *p)
{
    for (; p != NULL; p = p->sig)
        printf("%d ", p->el);
    printf("\n");
}

/* EscribeListapares(): datos en posiciones pares (se cuenta desde 1: 2.ª, 4.ª, ...) */
void EscribeListapares(Nodo *p)
{
    int pos = 1; /* posición del nodo actual */
    for (; p != NULL; p = p->sig, pos++)
        if (pos % 2 == 0)
            printf("%d ", p->el);
    printf("\n");
}

int main(void)
{
    Nodo *Primero = NULL, *ant = NULL; /* primero y último de la lista */
    int k; /* cantidad de números */
    srand((unsigned)time(NULL));
    for (k = 0; k < 15; k++)
        InsertaListaDespues(&Primero, &ant, rand() % MX);
    printf("Lista completa:     ");
    EscribeLista(Primero);
    printf("Posiciones pares:   ");
    EscribeListapares(Primero);
    while (Primero != NULL) /* libera la lista */
    {
        Nodo *p = Primero; /* nodo a liberar */
        Primero = Primero->sig;
        free(p);
    }
    return 0;
}

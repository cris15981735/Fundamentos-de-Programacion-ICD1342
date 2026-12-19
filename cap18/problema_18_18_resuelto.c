/*
 * Problema 18.18 (resuelto) - página 336
 *
 * Enunciado:
 *   Escriba una función que inserte un número entero en una lista Doblemente enlazada y ordenada
 *   crecientemente.
 *
 * Análisis del problema (libro):
 *   En primer lugar se llama a la función NuevoNodoLD que reservará la memoria donde almacenará el
 *   Dato y se inicializarán los campos ant y sig a NULL del puntero nuevo donde se ha almacenado el
 *   dato. Mediante un bucle while controlado por la variable lógica enc y el puntero p, que
 *   inicialmente se ponen a falso y a la propia lista, se busca la posición donde se debe insertar
 *   el nuevo dato. Además hay que quedarse en el puntero ant con la posición del nodo anterior. Una
 *   vez encontrada la posición, la inserción se puede producir en; a) principio y final b) caso
 *   principio y no final c) caso final y no principio d) caso no principio y no final. Se codifica
 *   también la función NuevoNodoLD y la función GegeraOrdenadoLD, que se encarga de generar
 *   aleatoriamente la lista doblemente enlazada ordenada.
 *
 * Codificación:
 *   ..... .....
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>
#include <time.h> /* AÑADIDO: time() para srand() */

#define MX 100
typedef int Item;
typedef struct unnodo
{
    Item el;
    struct unnodo *sig, *ant;
} Nodo;

Nodo *NuevoNodoLD(Item x)
{
    Nodo *n;

    n = (Nodo *)malloc(sizeof(Nodo));
    n->sig = NULL;
    n->ant = NULL;
    n->el = x;
    return n;
}

void InsertarEnOrdenLD(Nodo **Primero, Item Dato)
{
    Nodo *nuevo, *ant, *p;
    int enc;
    nuevo = NuevoNodoLD(Dato);
    p = *Primero;
    ant = NULL;
    enc = 0;
    while ((!enc) && (p != NULL)) /* CORRECCIÓN: Enc -> enc */
    {

        enc = (Dato <= p->el);
        if (!enc)
        {
            ant = p;
            p = p->sig;
        }
    }
    if (*Primero == NULL)   // primero y ultimo
        *Primero = nuevo;
    else if (ant == NULL)   // primero no ultimo
    {
        nuevo->sig = p;
        p->ant = nuevo;
        *Primero = nuevo;
    }
    else if (p == NULL)   // ultimo no primero
    {
        nuevo->ant = ant;
        ant->sig = nuevo;
    }
    else   // no ultimo no primero
    {
        nuevo->sig = p;
        nuevo->ant = ant;
        ant->sig = nuevo;
        p->ant = nuevo;
    }
}

void GeneraOrdenadaD(Nodo **Primero)
{
    Item d;
    Nodo *p;

    p = NULL;
    srand((unsigned)time(NULL)); /* CAMBIO: randomize() y random(n) de Borland -> srand() y rand() % n */
    for (d = (rand() % (MX)); d;)
    {
        InsertarEnOrdenLD(&p, d);
        d = (rand() % (MX));
    }
    *Primero = p;
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

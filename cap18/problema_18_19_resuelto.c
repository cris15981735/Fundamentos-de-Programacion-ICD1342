/*
 * Problema 18.19 (resuelto) - página 337
 *
 * Enunciado:
 *   Se tiene una lista simplemente enlazada de números reales. Escriba una función para obtener una
 *   lista doblemente enlazada ordenada respecto del campo el, con los valores de la lista simple.
 *
 * Análisis del problema (libro):
 *   Para resolver el problema planteado simplemente hay que cambiar la función GeneraOrdenadaLD
 *   hecha en el ejercicio 18.18, de tal manera que reciba además la lista simplemente enlazada como
 *   parámetro, y en lugar del bucle for recorrer la lista simple mediante un bucle while por ejemplo
 *   realizando la misma llamada.
 *
 * Codificación:
 *   ..... ......
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

typedef int Item;
typedef struct unnodo
{
    Item el;
    struct unnodo *sig, *ant;
} Nodo;

typedef struct unnodols
{
    Item el;
    struct unnodols *sig;
} Nodols;

/* DEPENDENCIA: NuevoNodoLD() e InsertarEnOrdenLD() del problema 18.18 */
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

void GeneraOrdenadaLDaPartirSimple(Nodo **Primero, Nodols *Primerols) /* CORRECCIÓN: Ndols -> Nodols */
{
    Nodo *pld;
    Nodols *pls; /* CORRECCIÓN: falta ; */
    pld = NULL;
    pls = Primerols;
    while (pls)
    {
        InsertarEnOrdenLD(&pld, pls->el);
        pls = pls->sig;
    }
    *Primero = pld; /* CORRECCIÓN: p no existe; es pld */
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

/*
 * Problema 20.13 (resuelto) - página 381
 *
 * Enunciado:
 *   Escribir un programa que cree un árbol binario con números generados aleatoriamente y muestre
 *   por pantalla:
 *   • La altura de cada nodo del árbol.
 *   • La diferencia de altura entre rama izquierda y derecha de cada nodo.
 *
 * Análisis del problema (libro):
 *   El programa que se presenta tiene las siguientes funciones:
 *    • Altura. Calcula la altura del árbol que se le pasa como parámetro.
 *    • GeneraAleatoriamente. Genera aleatoriamente un árbol binario de búsqueda usando la función AnadeA (Codificada en
 *      un ejercicio posterior 20.17) que añade número enteros a un árbol binario de búsqueda.
 *    • EscribeA. Escribe el árbol de acuerdo con el recorrido DIR.
 *    • MuestraP. Muestra en pantalla para cada nodo las condiciones pedidas usando un recorrido IRD.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 381). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

/* Declaraciones del árbol binario (problema 20.4) */
typedef int TipoElemento;
struct nodo
{
    TipoElemento el; /* dato del nodo */
    struct nodo *hi, *hd; /* CORRECCIÓN: truct -> struct; hijos izquierdo y derecho */
};
typedef struct nodo Nodo;

Nodo *CrearNodo(TipoElemento el)
{
    Nodo *t = malloc(sizeof(Nodo)); /* nodo nuevo */
    if (t == NULL)
        exit(1);
    t->el = el;
    t->hi = t->hd = NULL;
    return t;
}

/* AnadeA(): inserción en árbol binario de búsqueda (como en el problema 20.17, sin repetidos) */
void AnadeA(Nodo **a, TipoElemento el)
{
    if (*a == NULL)
        *a = CrearNodo(el);
    else if (el < (*a)->el)
        AnadeA(&(*a)->hi, el);
    else if (el > (*a)->el)
        AnadeA(&(*a)->hd, el);
}

int Altura(Nodo *a)
{
    int ai, ad; /* alturas de los subárboles */
    if (a == NULL)
        return 0;
    ai = Altura(a->hi);
    ad = Altura(a->hd);
    return 1 + (ai > ad ? ai : ad);
}

void GeneraAleatoriamente(Nodo **a, int n)
{
    int k; /* contador */
    *a = NULL;
    for (k = 0; k < n; k++)
        AnadeA(a, rand() % 100);
}

/* EscribeA(): recorrido DIR (derecha, izquierda, raíz) */
void EscribeA(Nodo *a)
{
    if (a)
    {
        EscribeA(a->hd);
        EscribeA(a->hi);
        printf("%d ", a->el);
    }
}

/* MuestraP(): recorrido IRD; para cada nodo, su altura y la diferencia de alturas izq - der */
void MuestraP(Nodo *a)
{
    if (a)
    {
        MuestraP(a->hi);
        printf("nodo %3d  altura %d  diferencia %d\n", a->el, Altura(a), Altura(a->hi) - Altura(a->hd));
        MuestraP(a->hd);
    }
}

void Libera(Nodo *a)
{
    if (a)
    {
        Libera(a->hi);
        Libera(a->hd);
        free(a);
    }
}

int main(void)
{
    Nodo *a; /* árbol generado */
    srand((unsigned)time(NULL));
    GeneraAleatoriamente(&a, 10);
    printf("Recorrido DIR: ");
    EscribeA(a);
    printf("\n");
    MuestraP(a);
    Libera(a);
    return 0;
}

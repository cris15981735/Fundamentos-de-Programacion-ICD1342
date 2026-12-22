/*
 * Problema 20.15 (resuelto) - página 383
 *
 * Enunciado:
 *   Escriba las funciones para recorrer un árbol en inorden y preorden iterativamente.
 *
 * Análisis del problema (libro):
 *   Una manera de resolver el problema es usar la técnica general de eliminación de la recursividad.
 *   En este caso se usa una pila de árboles, por la que pasarán punteros a todos los nodos del árbol
 *   de la siguiente forma.
 *   • InordenNoRecursivo. Usa una pila de árboles no escritos. Inicialmente se pone la pila a vacío y después mediante un bucle
 *     repetir que termina cuando la pila está vacía y cuando el último hijo derecho del nodo del que se ha escrito su raíz (y por tanto
 *     también su hijo izquierdo) está vacío. Hay que estar seguros de que cuando se escriba un nodo ya se ha escrito su hijo izquier-
 *     do. Para ello el primer bucle while se desplaza (baja) por los hijos izquierdos añadiendo los punteros correspondientes a la
 *     pila hasta asegurar que el primer árbol almacenado en la cumbre e la pila ya se ha escrito su hijo izquierdo, y falta por escri-
 *     bir su raíz y su hijo derecho. Por tanto, a cada vuelta del bucle do while y después de haberse ejecutado el bucle while (pos-
 *     terior) hay en la cumbre de la pila de árboles no escritos un puntero a un árbol del que se ha escrito su hijo izquierdo y falta
 *     por escribir su raíz y el hijo derecho. Por lo tanto después del bucle while hay que extraer un dato de la pila, escribir su raíz
 *     para posteriormente tratar su hijo derecho, añadiéndolo a la pila repitiendo el proceso general.
 *   • PreordenNoRecursivo. Usa una pila de árboles escritos. Inicialmente se pone la pila a vacío y después se usa un
 *     bucle repetir que termina cuando la pila está vacía y cuando el último hijo derecho del nodo del que se ha escrito su
 *     hijo derecho y su raíz está vacío. Hay que asegurar que cuando se escriba un hijo izquierdo ya se ha escrito su raíz.
 *     Para ello el primer bucle while se desplaza (baja) por los hijos izquierdos escribiendo la información de la raíz y aña-
 *     diendo los punteros correspondientes a la pila hasta asegurar que el primer árbol almacenado en la cumbre de la pila
 *     ya se ha escrito su hijo izquierdo y su raíz, y falta por escribir su hijo derecho. Por tanto a cada vuelta del bucle do
 *     while y después de haberse ejecutado el bucle while (posterior) hay en la cumbre de la pila de árboles escritos, un
 *
 *     puntero a un árbol del que se ha escrito su raíz y su hijo izquierdo y falta por escribir el hijo derecho. Al terminar el
 *     bucle while hay que extraer un dato de la pila, para posteriormente tratar su hijo derecho, añadiéndolo a la pila repi-
 *     tiendo el proceso general.
 *
 *   Se presentan a continuación las declaraciones necesarias y las dos funciones pedidas. Se usa una
 *   pila de árboles que no está incluida.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 383). Esta versión se escribió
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

/* Pila de árboles (punteros a Nodo) con arreglo */
#define MAXP 100
typedef struct
{
    Nodo *A[MAXP]; /* punteros guardados */
    int cima; /* índice de la cima, -1 si vacía */
} PilaA;

void VaciaP(PilaA *P)
{
    P->cima = -1;
}
int EsVaciaP(PilaA *P)
{
    return P->cima == -1;
}
void AnadeP(PilaA *P, Nodo *a)
{
    if (P->cima < MAXP - 1)
        P->A[++P->cima] = a;
}
Nodo *SacaP(PilaA *P)
{
    return P->A[P->cima--];
}

/* InordenNoRecursivo(): baja por los hijos izquierdos apilándolos; al sacar uno se escribe
   su raíz y se sigue con su hijo derecho. */
void InordenNoRecursivo(Nodo *a)
{
    PilaA P; /* pila de árboles no escritos */
    VaciaP(&P);
    do
    {
        while (a != NULL)
        {
            AnadeP(&P, a);
            a = a->hi;
        }
        if (!EsVaciaP(&P))
        {
            a = SacaP(&P);
            printf("%d ", a->el);
            a = a->hd;
        }
    } while (!EsVaciaP(&P) || a != NULL);
    printf("\n");
}

/* PreordenNoRecursivo(): escribe la raíz al bajar por los hijos izquierdos; al sacar un nodo
   (raíz e hijo izquierdo ya escritos) se sigue con su hijo derecho. */
void PreordenNoRecursivo(Nodo *a)
{
    PilaA P; /* pila de árboles escritos */
    VaciaP(&P);
    do
    {
        while (a != NULL)
        {
            printf("%d ", a->el);
            AnadeP(&P, a);
            a = a->hi;
        }
        if (!EsVaciaP(&P))
            a = SacaP(&P)->hd;
    } while (!EsVaciaP(&P) || a != NULL);
    printf("\n");
}

int main(void)
{
    /* árbol de prueba:      8
                           /   \
                          3     10
                         / \      \
                        1   6      14      */
    Nodo *a = CrearNodo(8); /* raíz */
    a->hi = CrearNodo(3);
    a->hd = CrearNodo(10);
    a->hi->hi = CrearNodo(1);
    a->hi->hd = CrearNodo(6);
    a->hd->hd = CrearNodo(14);
    printf("Inorden:  ");
    InordenNoRecursivo(a); /* esperado: 1 3 6 8 10 14 */
    printf("Preorden: ");
    PreordenNoRecursivo(a); /* esperado: 8 3 1 6 10 14 */
    free(a->hi->hi);
    free(a->hi->hd);
    free(a->hd->hd);
    free(a->hi);
    free(a->hd);
    free(a);
    return 0;
}

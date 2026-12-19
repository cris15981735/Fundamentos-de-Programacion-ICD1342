/*
 * Problema 19.12 (resuelto) - página 362
 *
 * Enunciado:
 *   Usando las primitivas de gestión de colas escriba funciones para generar aleatoriamente una
 *   cola, escribir una cola, calcular el número de elementos de una cola, y eliminar de una cola
 *   todos los elementos mayores que un elemento que se pasa como parámetro.
 *
 *   Análiis del problema
 *
 *   Las funciones que se codifican son las siguientes: GeneraColaAleatoriamente. Recibe como
 *   parámetro una cola. Declara una constante Max y añade a la cola números aleatorios comprendidos
 *   entre 0 y Max-1. El final de la entrada de datos viene dado por haber generado el número
 *   aleatorio 0. EscribeCola. Recibe como parámetro una cola y la presenta en pantalla. Para ello
 *   mediante un bucle while extrae elementos de la cola y los escribe. NumeroDeElementosCola.
 *   Informa de elementos tiene una cola. Para resolver el problema, usa un contador que se
 *   inicializa a cero, y se incremente en una unidad, cada vez que un bucle while extrae un elemento
 *   de la cola. EliminaMayores. Recibe como parámetro una cola y un elemento e. Mediante un bucle
 *   while pone en una cola C1 todos los elementos de la cola que se recibe como parámetro que
 *   cumplen la condición de ser menores o iguales que el elemento e que se recibe como parámetro.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 362). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

/* Primitivas de la cola con lista enlazada (problema 19.13) */
typedef int TipoDato;
typedef struct Nodo /* CORRECCIÓN: falta typedef; el código usa Nodo como tipo */
{
    TipoDato el; /* dato del nodo */
    struct Nodo *sig; /* siguiente nodo de la cola */
} Nodo;

typedef struct
{
    Nodo *Frente;
    Nodo *Final;
} Cola;

void VaciaC(Cola *C);
void AnadeC(Cola *C, TipoDato el);
void EliminaC(Cola *C); /* CORRECCIÓN: el prototipo decía EliminarC y la función se llama EliminaC */
void BorrarC(Cola *C);
TipoDato PrimeroC(Cola C);
int EsVaciaC(Cola C);
Nodo *crearnodo(TipoDato el);

void VaciaC(Cola *C)
{
    C->Frente = NULL;
    C->Final = NULL;
}

Nodo *crearnodo(TipoDato el)
{
    Nodo *nn;

    nn = (Nodo *)malloc(sizeof(Nodo));
    nn->el = el;
    nn->sig = NULL;
    return nn;
}

int EsVaciaC(Cola C)
{
    return (C.Frente == NULL);
}

void AnadeC(Cola *C, TipoDato el)
{
    Nodo *a;
    a = crearnodo(el);

    if (EsVaciaC(*C))
        C->Frente = a;
    else
        C->Final->sig = a;
    C->Final = a;
}

void BorrarC(Cola *C)
{
    Nodo *a;

    if (!EsVaciaC(*C))
    {
        a = C->Frente;
        C->Frente = C->Frente->sig;
        if (C->Frente == NULL)
            C->Final = NULL; /* CORRECCIÓN: el libro compara (==) en vez de asignar */
        free(a);
    }
    else
    {
        puts("Error eliminación de una cola vacía");
        exit(-1);
    }
}

TipoDato PrimeroC(Cola C)
{
    if (EsVaciaC(C))
    {
        puts("Error: cola vacía");
        exit(-1);
    }
    return (C.Frente->el);
}

void EliminaC(Cola *C)
{
    for (; C->Frente;)
    {
        Nodo *n;

        n = C->Frente;
        C->Frente = C->Frente->sig;
        free(n);
    }
}

/* GeneraColaAleatoriamente(): añade números entre 0 y Max-1 hasta generar un 0 */
void GeneraColaAleatoriamente(Cola *C)
{
    const int Max = 100; /* límite de los números */
    int d; /* número generado */
    VaciaC(C);
    while ((d = rand() % Max) != 0)
        AnadeC(C, d);
}

/* Las funciones siguientes reciben la cola por valor (copia de Frente y Final) y la vacían
   al recorrerla, como indica el análisis; liberan los nodos. */
void EscribeCola(Cola C)
{
    while (!EsVaciaC(C))
    {
        printf("%d ", PrimeroC(C));
        BorrarC(&C);
    }
    printf("\n");
}

int NumeroDeElementosCola(Cola C)
{
    int k = 0; /* contador */
    while (!EsVaciaC(C))
    {
        BorrarC(&C);
        k++;
    }
    return k;
}

/* EliminaMayores(): deja en *C solo los elementos menores o iguales que e */
void EliminaMayores(Cola *C, TipoDato e)
{
    Cola C1; /* cola auxiliar con los que se conservan */
    VaciaC(&C1);
    while (!EsVaciaC(*C))
    {
        TipoDato x = PrimeroC(*C); /* elemento del frente */
        BorrarC(C);
        if (x <= e)
            AnadeC(&C1, x);
    }
    *C = C1;
}

int main(void)
{
    Cola C; /* cola de prueba */
    int k; /* contador */
    srand(7);
    VaciaC(&C);
    for (k = 1; k <= 10; k++)
        AnadeC(&C, k * 10);
    EliminaMayores(&C, 55);
    printf("Tras eliminar mayores que 55: ");
    EscribeCola(C);
    GeneraColaAleatoriamente(&C);
    printf("Cola aleatoria con %d elementos\n", NumeroDeElementosCola(C));
    return 0;
}

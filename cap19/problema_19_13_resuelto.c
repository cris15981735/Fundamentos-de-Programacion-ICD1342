/*
 * Problema 19.13 (resuelto) - página 362
 *
 * Enunciado:
 *   Escriba las declaraciones necesarias y las primitivas de gestión de una cola implementada con
 *   listas enlazadas.
 *
 * Análisis del problema (libro):
 *   Se declaran en primer lugar todos los tipos de datos necesarios para una lista enlazada. Una
 *   cola será una estructura con dos punteros a la lista frente que apuntará al primer elemento de
 *   la cola y final que apuntará al último elemento.
 *
 *   • VaciaC . Crea una cola vacía, para lo cual basta con poner el Frente y el Final a NULL.
 *   • EsVacíaC. Decide si una cola está vacía. Es decir si Frente y Final valen NULL.
 *   • EstallenaC. Esta función no es ahora necesaria ya que teóricamente no hay límites.
 *   • PrimeroC. Extrae el primer elemento de la cola que se encuentra en el nodo Frente. Previamente a esta operación ha de
 *     comprobarse que la cola no esté vacía.
 *   • AnadeC. Añade un elemento a la cola. Este elemento se añade en un nuevo nodo que será el siguiente de Final en el caso
 *     de que la cola no esté vacía. Si la cola está vacía el Frente debe apuntar a este nuevo nodo. En todo caso el final
 *     siempre debe moverse al nuevo nodo.
 *
 *   • BorrarC. Elimina el primer elemento de la cola. Para hacer esta operación la cola no debe estar vacía. El borrado se rea-
 *     liza avanzando Frente al nodo siguiente, y liberando la memoria correspondiente.
 *   • EliminarC. Esta primitiva libera toda la memoria que tenga una cola ya creada. Se realiza mediante un bucle controlado
 *     por el Final de lista, liberando la memoria ocupada por cada nodo en cada una de las iteraciones del bucle.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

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

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

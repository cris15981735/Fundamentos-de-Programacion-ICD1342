/*
 * Problema 18.13 (resuelto) - página 329
 *
 * Enunciado:
 *   Con la representación de Conjuntos realizada en el ejercicio anterior, añada las operaciones
 *   básicas: Unión, Intersección, Diferencia, Inclusión.
 *
 * Análisis del problema (libro):
 *   Se codifican a continuación las siguientes funciones
 *
 *    • UnionDeConjuntos que realiza la unión del conjunto C1 con el C2 en el Conjunto C3. Para realizarlo lo único que se
 *      hace es añadir todos los elementos del conjunto C1 y C2 al conjunto C3, previamente inicializado a NULL.
 *
 *    • DiferenciaDeConjunto que realiza la diferencia del conjunto C1 con el C2 dejando el resultado en C3. Por lo tanto C3
 *      contendrá todos los elementos de C1 que no estén en C2.
 *    • InclusionDeConjuntos que decide si el conjunto C1 está incluido en el C2. Para que esto ocurra deben estar todos los
 *      elementos de C1 en C2.
 *    • InterseccionDeConjuntos que pone en C3 la intersección de los conjuntos C1 y C2. Por lo tanto C3 contendrá todos los
 *      elementos de C1 que estén a su vez en C2.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 329). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

/* Funciones de la representación de conjuntos del ejercicio 18.12 (lista enlazada sin repetidos) */
#define MX 99
typedef int Item;
typedef struct Registro
{
    Item el;
    struct Registro *sig;
} Nodo;

Nodo *NuevoNodo(Item x);
void EscribeConjunto(Nodo *Primero);
void AnadeConjunto(Nodo **Primero, Item dato);
int PerteneceConjunto(Nodo *Primero, Item dato);
void BorraConjunto(Nodo **Primero, Item dato);
int CardinalConjunto(Nodo *Primero);
void VaciaConjunto(Nodo **Primero);
int EsVacioConjunto(Nodo *Primero);

int EsVacioConjunto(Nodo *Primero)
{
    return (Primero == NULL);
}

void VaciaConjunto(Nodo **Primero)
{
    (*Primero) = NULL;
}

int CardinalConjunto(Nodo *Primero)
{
    Nodo *ptr;
    int k = 0;
    ptr = Primero;
    while (ptr)
    {
        k++;
        ptr = ptr->sig;
    }
    return k;
}

Nodo *NuevoNodo(Item x)
{
    Nodo *a;

    a = (Nodo *)malloc(sizeof(Nodo));
    a->el = x;
    a->sig = NULL;
    return a;
}

void EscribeConjunto(Nodo *Primero)
{
    int k;
    Nodo *ptr;

    printf("\n\n");
    printf(" se escriben todos los elementos del conjunto \n");
    for (k = 0, ptr = Primero; ptr;)
    {
        printf("%d ", ptr->el);
        k++;
        if (k % 10)
            printf("%c", ' ');
        else
            printf("%c", '\n');
        ptr = ptr->sig;
    }
}
void AnadeConjunto(Nodo **Primero, Item dato)

{
    Nodo *nuevo;
    if (!PerteneceConjunto(*Primero, dato))
    {
        nuevo = (Nodo *)malloc(sizeof(Nodo));
        nuevo->el = dato;
        nuevo->sig = *Primero;
        *Primero = nuevo;
    }
}

int PerteneceConjunto(Nodo *Primero, Item dato)
{
    Nodo *ptr;
    for (ptr = Primero; ptr != NULL; ptr = ptr->sig)
        if (ptr->el == dato)
            return 1;
    return 0;
}

void BorraConjunto(Nodo **Primero, Item dato)
{
    Nodo *ptr, *ant;
    int enc = 0;
    ptr = *Primero;
    ant = ptr;
    while ((!enc) && (ptr != NULL))
    {
        enc = (ptr->el == dato);
        if (!enc)
        {
            ant = ptr;
            ptr = ptr->sig;
        }
    }
    if (ptr != NULL)
    {
        if (ptr == *Primero)
            *Primero = ptr->sig;
        else
            ant->sig = ptr->sig;
        free(ptr);
    }
}

/* UnionDeConjuntos(): C3 = C1 ∪ C2 (AnadeConjunto no repite elementos) */
void UnionDeConjuntos(Nodo *C1, Nodo *C2, Nodo **C3)
{
    *C3 = NULL;
    for (; C1 != NULL; C1 = C1->sig)
        AnadeConjunto(C3, C1->el);
    for (; C2 != NULL; C2 = C2->sig)
        AnadeConjunto(C3, C2->el);
}

/* InterseccionDeConjuntos(): C3 = elementos de C1 que también están en C2 */
void InterseccionDeConjuntos(Nodo *C1, Nodo *C2, Nodo **C3)
{
    *C3 = NULL;
    for (; C1 != NULL; C1 = C1->sig)
        if (PerteneceConjunto(C2, C1->el))
            AnadeConjunto(C3, C1->el);
}

/* DiferenciaDeConjunto(): C3 = elementos de C1 que no están en C2 */
void DiferenciaDeConjunto(Nodo *C1, Nodo *C2, Nodo **C3)
{
    *C3 = NULL;
    for (; C1 != NULL; C1 = C1->sig)
        if (!PerteneceConjunto(C2, C1->el))
            AnadeConjunto(C3, C1->el);
}

/* InclusionDeConjuntos(): 1 si todos los elementos de C1 están en C2 */
int InclusionDeConjuntos(Nodo *C1, Nodo *C2)
{
    for (; C1 != NULL; C1 = C1->sig)
        if (!PerteneceConjunto(C2, C1->el))
            return 0;
    return 1;
}

void LiberaConjunto(Nodo **C)
{
    while (*C != NULL)
    {
        Nodo *p = *C; /* nodo a liberar */
        *C = p->sig;
        free(p);
    }
}

int main(void)
{
    Nodo *A = NULL, *B = NULL, *U, *I, *D; /* conjuntos de prueba y resultados */
    int a[] = {1, 2, 3, 4, 5}, b[] = {4, 5, 6}, k; /* datos */
    for (k = 0; k < 5; k++)
        AnadeConjunto(&A, a[k]);
    for (k = 0; k < 3; k++)
        AnadeConjunto(&B, b[k]);
    UnionDeConjuntos(A, B, &U);
    InterseccionDeConjuntos(A, B, &I);
    DiferenciaDeConjunto(A, B, &D);
    printf("cardinal: unión %d, intersección %d, diferencia %d\n", CardinalConjunto(U), CardinalConjunto(I), CardinalConjunto(D));
    printf("I incluido en A: %d   A incluido en B: %d\n", InclusionDeConjuntos(I, A), InclusionDeConjuntos(A, B));
    EscribeConjunto(D);
    printf("\n");
    LiberaConjunto(&A);
    LiberaConjunto(&B);
    LiberaConjunto(&U);
    LiberaConjunto(&I);
    LiberaConjunto(&D);
    return 0;
}

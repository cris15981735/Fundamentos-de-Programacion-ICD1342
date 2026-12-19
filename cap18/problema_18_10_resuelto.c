/*
 * Problema 18.10 (resuelto) - página 323
 *
 * Enunciado:
 *   Escriba un programa que lea del teclado una lista de números enteros los inserte en una lista
 *   enlazada ordenada crecientemente, presente la lista enlazada ordenada, y pida una sucesión de
 *   datos del teclado que serán borrados de la lista ordenada.
 *
 * Análisis del problema (libro):
 *   La solución se ha planteado de la siguiente forma:
 *
 *    • Un programa principal se encarga de hacer las declaraciones y llamar a las distintas funciones en bucles do while. El
 *      fin de la entrada de datos viene dado por el centinela -1.
 *    • La función NuevoNodo se encarga de crear un nodo donde almacenar el dato que recibe como parámetro, y coloca el
 *      campo siguiente a NULL.
 *    • La función Escribir se encarga de presentar en pantalla la lista enlazada ordenada.
 *    • La función InsertarEnOrden recibe como parámetro una lista enlazada ordenada y un dato y lo inserta dejándola de
 *      nuevo ordenada. Para realizarlo, primeramente crea el nodo donde almacenará el dato, si es el primero de la lista lo
 *      inserta, y en otro caso mediante un bucle while recorre la lista hasta encontrar donde colocar el dato. Una vez encon-
 *      trado el sitio se realiza la inserción de acuerdo con el algoritmo correspondiente.
 *    • La función borrarEnOrden se encarga de buscar la primera aparición de dato en una lista enlazada ordenada y borrar-
 *      lo. Para ello realiza la búsqueda de la posición donde se encuentra la primera aparición del dato quedándose con el pun-
 *      tero ptr y con el puntero ant (anterior). Posteriormente realiza el borrado teniendo en cuenta que sea el primero de la
 *      lista o que no lo sea.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

#include <time.h>
#define MX 100
typedef int Item;
typedef struct Registro
{
    Item el;
    struct Registro *sig;
} Nodo;

void InsertarEnOrden(Nodo **Primero, Item Dato);
Nodo *NuevoNodo(Item x);
void Escribir(Nodo *Primero);
void BorrarEnOrden(Nodo **Primero, Item Dato);

int main(void) /* CAMBIO: void main -> int main */
{
    Item d;
    Nodo *Primero;
    Primero = NULL;
    srand((unsigned)time(NULL)); /* CAMBIO: randomize() y random(n) de Borland -> srand() y rand() % n */
    do
    {
        printf(" dato -1 = fin\n");
        scanf("%d", &d);
        if (d != -1)
            InsertarEnOrden(&Primero, d);
    } while (d != -1);
    Escribir(Primero);
    do
    {
        printf(" dato a borrar -1 = fin\n");
        scanf("%d", &d);
        if (d != -1)
            BorrarEnOrden(&Primero, d);
        Escribir(Primero);
    } while (d != -1);
}

void InsertarEnOrden(Nodo **Primero, Item Dato)
{
    Nodo *nuevo, *ant, *p;

    nuevo = NuevoNodo(Dato);
    if (*Primero == NULL)
        *Primero = nuevo;
    else if (Dato <= (*Primero)->el)
    {
        nuevo->sig = *Primero;
        *Primero = nuevo;
    }
    else
    {
        ant = p = *Primero;   // no es el primero
        while ((Dato > p->el) && (p->sig != NULL))
        {
            ant = p;
            p = p->sig;
        }
        if (Dato > p->el)   // falta por comprobar el ultimo
            ant = p;
        nuevo->sig = ant->sig;
        ant->sig = nuevo;
    }
}

void BorrarEnOrden(Nodo **Primero, Item Dato)
{
    Nodo *ant, *ptr;
    int enc = 0;

    ant = NULL;
    ptr = *Primero;
    while ((!enc) && (ptr != NULL))
    {
        enc = (Dato <= ptr->el); /* CORRECCIÓN: sobra un paréntesis */
        if (!enc)
        {
            ant = ptr;
            ptr = ptr->sig;
        }
    }
    if (enc)
        enc = ((ptr->el) == Dato); /* CORRECCIÓN: ato -> Dato */
    if (enc)
    {
        if (ant == NULL)
            *Primero = ptr->sig;
        else
            ant->sig = ptr->sig;
        free(ptr);
    }
}

Nodo *NuevoNodo(Item x)
{
    Nodo *n;

    n = (Nodo *)malloc(sizeof(Nodo));
    n->sig = NULL;
    n->el = x;
    return n;
}

void Escribir(Nodo *Primero)
{
    int k;

    printf("\n\t\t Lista Ordenada \n");
    for (k = 0; Primero; Primero = Primero->sig)
    {
        k++;
        printf("%d ", Primero->el);
        printf("%c", (k % 10 ? ' ' : '\n'));
    }
    printf("\n\n");
}

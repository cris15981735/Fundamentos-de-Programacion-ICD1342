/*
 * Problema 18.5 (resuelto) - página 319
 *
 * Enunciado:
 *   Escriba una función que reciba como parámetro un puntero ant que apunte a un nodo de una lista
 *   enlazada e inserte el valor recibido en el parámetro dato como un nuevo nodo que esté
 *   inmediatamente después de ant (Inserción en el centro y final de una lista).
 *
 * Análisis del problema (libro):
 *     Se crea un nuevo nodo apuntado por nuevo, donde se almacena el dato, para posteriormente poner como siguiente del nuevo
 *     nodo nuevo el siguiente de ant, para por último enlazar el siguiente de ant con nuevo.
 *
 * Codificación:
 *     Si se supone la siguiente declaración:
 *
 *     La codificación de la función será:
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

typedef int Item;
typedef struct Registro
{
    Item el;
    struct Registro *sig;
} Nodo;

void InsertarLista(Nodo *ant, Item dato)
{
    Nodo *nuevo;

    nuevo = (Nodo *)malloc(sizeof(Nodo));
    nuevo->el = dato;
    nuevo->sig = ant->sig;
    ant->sig = nuevo;
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

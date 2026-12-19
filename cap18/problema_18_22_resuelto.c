/*
 * Problema 18.22 (resuelto) - página 343
 *
 * Enunciado:
 *   Se tiene una Lista Circular de palabras. Escribir una función que cuente el número de veces que
 *   una palabra dada está en la lista.
 *
 * Análisis del problema (libro):
 *   Para resolver el problema basta con declarar item de tipo cadena y recorrer la lista circular
 *   contando el número de apariciones que tiene. Para realizar las comparaciones se usa la función
 *   strcmp() que recibe como parámetro dos cadenas de caracteres y devuelve el valor 0 si son
 *   iguales. Si la lista está vacía devolverá el valor cero. En otro caso, mediante un bucle while
 *   controlado por "dar la vuelta a la lista", se va comprobando y contando las igualdades entre
 *   cadenas con la función strcmp().
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

typedef char *Item;
typedef struct NuevoNodo
{
    Item el;
    struct NuevoNodo *sig;
} NodoLc;

int AparicoponesEnLc(NodoLc *Primero, char *cad)
{
    int cont = 0;
    NodoLc *ptr;

    ptr = Primero;
    if (ptr == NULL)
        return (cont);
    else
    {
        if (strcmp(ptr->el, cad) == 0)
            cont++;
        // mentras no de la vuelta
        while (ptr->sig != Primero)
        {
            ptr = ptr->sig;
            if (strcmp(ptr->el, cad) == 0)
                cont++;
        }
        return (cont);
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

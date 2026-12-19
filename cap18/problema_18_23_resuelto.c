/*
 * Problema 18.23 (resuelto) - página 344
 *
 * Enunciado:
 *   Escriba una función que tenga como argumento una lista circular de números enteros. La función
 *   debe devolver el dato del nodo con mayor valor.
 *
 * Análisis del problema (libro):
 *   Para resolver el problema basta con recorrer la lista circular almacenando el valor máximo. Si
 *   la lista está vacía se devuelve un valor muy negativo equivalente a menos infinito. En otro
 *   caso, el mayor es ptr->el, (previamente ptr toma el valor de Primero) y mediante un bucle while
 *   controlado por "dar la vuelta a la lista", se calcula el nuevo mayor por el algoritmo voraz
 *   clásico.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: tipos de la lista circular del problema 18.21 */
typedef int Item; /* tipo de dato de cada nodo */
typedef struct NuevoNodo
{
    Item el; /* dato del nodo */
    struct NuevoNodo *sig; /* siguiente nodo (el último apunta al primero) */
} NodoLc;

Item MayorLc(NodoLc *Primero)
{
    Item Mayor;
    NodoLc *ptr;
    ptr = Primero;
    if (ptr == NULL)
        return (-32767);
    else
    {
        Mayor = ptr->el;
        // mentras no de la vuelta
        while (ptr->sig != Primero)
        {
            ptr = ptr->sig;
            if (Mayor < (ptr->el))
                Mayor = ptr->el;
        }
        return (Mayor);
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

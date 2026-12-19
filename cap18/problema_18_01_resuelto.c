/*
 * Problema 18.1 (resuelto) - página 317
 *
 * Enunciado:
 *   Escriba una función que devuelva cierto si la lista está vacía y falso en otro caso, y otra que
 *   cree una lista vacía.
 *
 * Codificación:
 *   Si se supone siguiente declaración: La codificación de la función Esvacia será: La codificación
 *   de la función VaciaL será:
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

/* CORRECCIÓN: Int y Void con mayúscula no son tipos de C */
int Esvacia(Nodo *Primero)
{
    return (Primero == NULL);
}

void VaciaL(Nodo **Primero)
{
    *Primero = NULL; /* CORRECCIÓN: el libro compara (==) en vez de asignar */
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

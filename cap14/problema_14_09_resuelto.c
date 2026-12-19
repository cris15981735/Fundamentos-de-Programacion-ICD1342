/*
 * Problema 14.9 (resuelto) - página 234
 *
 * Enunciado:
 *   Escribir un programa que lea una línea de texto y escriba en pantalla las palabras de que consta
 *   la línea. Utilizar las funciones de string.h.
 *
 * Análisis del problema (libro):
 *     El trabajo se realiza en realidad por la función strtok( ), que utiliza un puntero interno para recorrer la cadena que se le
 *     pasa como argumento la primera vez y se va parando en cada una de las ocurrencias de los separadores proporcionados.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    char cad[80]; /* cad: línea leída */
    char *separador = " "; /* separador: carácter que separa palabras */

    char *ptr = cad; /* ptr: palabra actual que devuelve strtok */
    if (fgets(cad, sizeof cad, stdin) == NULL)
        cad[0] = '\0'; /* CAMBIO: gets() -> fgets(); en fin de archivo se toma una línea vacía */
    cad[strcspn(cad, "\n")] = '\0';
    printf("\n%s\n", cad);
    ptr = strtok(cad, separador);
    printf("\tSe rompe en las palabras");
    while (ptr)
    {
        printf("\n%s", ptr);
        ptr = strtok(NULL, separador);
    }
}

/*
 * Problema 14.8 (resuelto) - página 234
 *
 * Enunciado:
 *   Escribir un programa que lea un texto de cómo máximo 60 líneas, cada línea con un máximo de 80
 *   caracteres. Una vez leído el texto intercambiar la línea de mayor longitud por la línea de menor
 *   longitud.
 *
 * Análisis del problema (libro):
 *     Como el texto se maneja a partir de un array de punteros a caracteres que apuntan a cada una de las líneas, el manejo del
 *     texto se hace verdaderamente sencillo. Solamente hay que tratar cada puntero como la línea a la cual apunta, pues todas las
 *     funciones de gestión de cadenas esperan como argumento precisamente un puntero con la dirección del primer carácter de
 *     la cadena.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    char *texto[60]; /* texto: líneas leídas */
    int i, lmax = -1, posmax = 0, lmin = 81, posmin = 0; /* longitudes y posiciones de la línea más larga y la más corta. CORRECCIÓN: el libro no las iniciaba */
    int n; /* AÑADIDO: n: número de líneas leídas */
    char buffer[80];
    for (i = 0; i < 60; i++)
    {
        if (fgets(buffer, sizeof buffer, stdin) == NULL)
            buffer[0] = '\0'; /* CAMBIO: gets() -> fgets(); en fin de archivo se toma una línea vacía */
        buffer[strcspn(buffer, "\n")] = '\0';
        if (strlen(buffer) == 0)
            break; /* una línea vacía termina el texto */
        if ((int)strlen(buffer) < lmin)
        {
            posmin = i;
            lmin = strlen(buffer);
        }
        if ((int)strlen(buffer) > lmax)
        {
            posmax = i;
            lmax = strlen(buffer);
        }
        texto[i] = (char *)malloc((strlen(buffer) + 1) * sizeof(char));
        strcpy(texto[i], buffer);
    }
    n = i;
    if (n == 0)
        return 0; /* AÑADIDO: texto vacío */
    {
        char *aux = texto[posmin]; /* aux: auxiliar del intercambio */
        texto[posmin] = texto[posmax]; /* CORRECCIÓN: el libro copiaba con strcpy la línea larga en la memoria */
        texto[posmax] = aux; /* de la corta (desbordamiento); se intercambian los punteros */
    }
    for (i = 0; i < n; i++) /* AÑADIDO: muestra el resultado */
        puts(texto[i]);
}

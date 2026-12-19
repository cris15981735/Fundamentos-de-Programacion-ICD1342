/*
 * Problema 14.12 (resuelto) - página 236
 *
 * Enunciado:
 *   Escribir un programa que lea líneas de texto, obtenga las palabras de cada línea y las escriba
 *   en pantalla en orden alfabético. Se puede considerar que el máximo número de palabras por línea
 *   es 28.
 *
 * Análisis del problema (libro):
 *   Este ejercicio es sencillo puesto que la información que se solicita está dentro de cada línea
 *   por separado. Se trata de acceder a cada línea por medio del puntero donde se guardan y
 *   dividirse en palabras, guardarlas en una matriz auxiliar, ordenarlas y mostrarlas ordenadas.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* AÑADIDO: el libro llama a ordenar() sin definirla. Ordena alfabéticamente las 28 palabras
 * (las vacías quedan al principio). */
void ordenar(char palabras[28][20])
{
    int i, j; /* i: línea; j: número de palabras */ /* i, j: índices */
    char t[20]; /* t: auxiliar */
    for (i = 0; i < 27; i++)
        for (j = 0; j < 27 - i; j++)
            if (strcmp(palabras[j], palabras[j + 1]) > 0)
            {
                strcpy(t, palabras[j]);
                strcpy(palabras[j], palabras[j + 1]);
                strcpy(palabras[j + 1], t);
            }
}

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    char *texto[100], buffer[80], palabras[28][20] = {{0}}, *ptr; /* palabras: las de la línea actual; ptr: palabra de strtok. CORRECCIÓN: palabras se iniciaba vacía */
    int i, j;
    puts(" Introduzca el texto línea a línea. \n ");
    for (i = 0; i < 100; i++)
    {
        if (fgets(buffer, sizeof buffer, stdin) == NULL)
            buffer[0] = '\0'; /* CAMBIO: gets() -> fgets(); en fin de archivo se toma una línea vacía */
        buffer[strcspn(buffer, "\n")] = '\0';
        texto[i] = (char *)malloc((strlen(buffer) + 1) * sizeof(char));
        strcpy(texto[i], buffer);
        ptr = strtok(texto[i], " ");
        j = 0;
        while (ptr)
        {
            strcpy(palabras[j++], ptr);
            ptr = strtok(NULL, " ");
        }
        ordenar(palabras);
        for (i = 0; i < 28; i++) /* OBSERVACIÓN: reutiliza i, la variable del bucle de líneas; tras la primera línea el bucle externo salta a i = 29 */
        {
            puts(palabras[i]);
            palabras[i][0] = '\0';
        }
    }
}

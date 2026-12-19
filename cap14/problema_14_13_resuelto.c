/*
 * Problema 14.13 (resuelto) - página 237
 *
 * Enunciado:
 *   Se quiere leer un texto de como máximo 30 líneas y que ese texto se muestre de tal forma que
 *   aparezcan las líneas en orden alfabético.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* AÑADIDO: el libro llama a ordenar() sin definirla. Ordena alfabéticamente las 30 líneas
 * intercambiando los punteros. */
void ordenar(char *texto[30])
{
    int i, j; /* i, j: índices */
    char *t; /* t: auxiliar */
    for (i = 0; i < 29; i++)
        for (j = 0; j < 29 - i; j++)
            if (strcmp(texto[j], texto[j + 1]) > 0)
            {
                t = texto[j];
                texto[j] = texto[j + 1];
                texto[j + 1] = t;
            }
}

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    char *texto[30], buffer[80]; /* texto: líneas; buffer: línea leída */
    int i; /* i: número de línea */
    puts(" Introduzca el texto línea a línea .\n ");
    for (i = 0; i < 30; i++)
    {
        if (fgets(buffer, sizeof buffer, stdin) == NULL)
            buffer[0] = '\0'; /* CAMBIO: gets() -> fgets(); en fin de archivo se toma una línea vacía */
        buffer[strcspn(buffer, "\n")] = '\0';
        texto[i] = (char *)malloc((strlen(buffer) + 1) * sizeof(char));
        strcpy(texto[i], buffer);
    }
    ordenar(texto);
    for (i = 0; i < 30; i++)
        puts(texto[i]);
}

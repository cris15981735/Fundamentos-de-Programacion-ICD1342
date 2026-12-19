/*
 * Problema 14.11 (resuelto) - página 235
 *
 * Enunciado:
 *   Se tiene un texto de 40 líneas. Las líneas tienen un número de caracteres variable. Escribir un
 *   programa para almacenar el texto en una matriz de líneas, ajustada la longitud de cada línea al
 *   número de caracteres. El programa debe leer el texto, almacenarlo en la estructura matricial y
 *   escribir por pantalla las líneas en orden creciente de su longitud.
 *
 * Análisis del problema (libro):
 *   Como en C las cadenas de caracteres no guardan información acerca de su propia longitud, puesto
 *   que la marca de final de línea , '\0', es suficiente para determinar su extensión, se usa un
 *   array auxiliar para guardar la longitud de cada línea y la posición inicial que tienen en el
 *   texto. Después se ordena tal array por longitud de línea, tal y como se pide, y sólo resta
 *   formar otro texto con las líneas del original en las posiciones que indica el array de
 *   longitudes. Se trata en definitiva de manipular simplemente los punteros del texto, puesto que
 *   las propias líneas no tienen por qué ser trasladadas.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* AÑADIDO: el libro llama a ordenar() sin definirla. Ordena por burbuja las filas de longlin
 * según la longitud (columna 0), arrastrando la posición original (columna 1). */
void ordenar(int longlin[40][2])
{
    int i, j, t; /* i, j: índices; t: auxiliar */
    for (i = 0; i < 39; i++)
        for (j = 0; j < 39 - i; j++)
            if (longlin[j][0] > longlin[j + 1][0])
            {
                t = longlin[j][0];
                longlin[j][0] = longlin[j + 1][0];
                longlin[j + 1][0] = t;
                t = longlin[j][1];
                longlin[j][1] = longlin[j + 1][1];
                longlin[j + 1][1] = t;
            }
}

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    char *texto[40], buffer[80]; /* texto: líneas ajustadas; buffer: línea leída */
    int i, longlin[40][2]; /* longlin[i]: {longitud, posición original} */
    puts(" Introduzca el texto línea a línea. \n ");
    for (i = 0; i < 40; i++)
    {
        if (fgets(buffer, sizeof buffer, stdin) == NULL)
            buffer[0] = '\0'; /* CAMBIO: gets() -> fgets(); en fin de archivo se toma una línea vacía */
        buffer[strcspn(buffer, "\n")] = '\0';
        texto[i] = (char *)malloc((strlen(buffer) + 1) * sizeof(char));
        strcpy(texto[i], buffer);
        longlin[i][0] = strlen(buffer) + 1;
        longlin[i][1] = i;
    }
    ordenar(longlin);
    for (i = 0; i < 40; i++)
        puts(texto[longlin[i][1]]);
}

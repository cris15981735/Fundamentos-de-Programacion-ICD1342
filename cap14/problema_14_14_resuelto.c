/*
 * Problema 14.14 (resuelto) - página 237
 *
 * Enunciado:
 *   Se sabe que en las líneas que forman un texto hay valores numéricos enteros, representan los kg
 *   de patatas recogidos en una finca. Los valores numéricos están separados de las palabras por un
 *   blanco, o el carácter fin de línea. Escribir un programa que lea el texto y obtenga la suma de
 *   los valores numéricos.
 *
 * Análisis del problema (libro):
 *   La función estándar de conversión de cadenas en enteros, atoi( ), devuelve 0 si no encuentra
 *   dígitos en la cadena que se le pasa como argumento. Utilizando esta característica se puede
 *   separar en palabras las líneas del texto y aplicar a cada palabra la función atoi( ), si
 *   encuentra un número devolverá el número de kilos.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    char *texto[100], buffer[80], *ptr; /* texto: líneas; buffer: línea leída; ptr: palabra actual */
    int i, kilos, suma = 0; /* kilos: número encontrado; suma: total. CORRECCIÓN: suma no se iniciaba */
    puts(" Introduzca el texto línea a línea. \n ");
    for (i = 0; i < 100; i++)
    {
        if (fgets(buffer, sizeof buffer, stdin) == NULL)
            buffer[0] = '\0'; /* CAMBIO: gets() -> fgets(); en fin de archivo se toma una línea vacía */
        buffer[strcspn(buffer, "\n")] = '\0';
        texto[i] = (char *)malloc((strlen(buffer) + 1) * sizeof(char));
        strcpy(texto[i], buffer);
        ptr = strtok(texto[i], " ");
        /* j = 0;   CORRECCIÓN: j no está declarada ni se usa */
        while (ptr)
        {
            if ((kilos = atoi(ptr)) != 0)
                suma += kilos;
            ptr = strtok(NULL, " ");
        }
        printf("La suma total de los kg. recogidos es de %d\n", suma); /* OBSERVACIÓN: está dentro del bucle; se escribe tras cada línea */
    }
}

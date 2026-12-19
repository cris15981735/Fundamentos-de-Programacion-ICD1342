/*
 * Problema 14.10 (resuelto) - página 235
 *
 * Enunciado:
 *   Se tiene un texto formado por un máximo de 30 líneas, del cual se quiere saber el número de
 *   apariciones de la palabra clave CLAVE. Escribir un programa que lea el texto y la palabra CLAVE
 *   y, determine el número de apariciones de CLAVE en el texto.
 *
 * Análisis del problema (libro):
 *   Se trata de realizar una búsqueda con strstr( ) en cada una de las líneas del texto
 *   individualmente, accediendo a las mismas por medio de los punteros que apuntan hacia ellas.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    char *texto[30], buffer[80], clave[15]; /* texto: líneas; buffer: línea leída; clave: palabra buscada */
    int i, veces = 0; /* i: línea; veces: apariciones. CORRECCIÓN: veces no se iniciaba */
    char *ptr; /* ptr: posición de búsqueda. CORRECCIÓN: el libro lo declaraba int* */
    puts(" Introduzca la palabra clave a buscar: ");
    if (fgets(clave, sizeof clave, stdin) == NULL)
        clave[0] = '\0'; /* CAMBIO: gets() -> fgets(); en fin de archivo se toma una línea vacía */
    clave[strcspn(clave, "\n")] = '\0';
    for (i = 0; i < 30; i++)
    {
        if (fgets(buffer, sizeof buffer, stdin) == NULL)
            buffer[0] = '\0';
        buffer[strcspn(buffer, "\n")] = '\0';
        texto[i] = (char *)malloc((strlen(buffer) + 1) * sizeof(char));
        strcpy(texto[i], buffer);
        ptr = texto[i];
        while ((ptr = strstr(ptr, clave)) != NULL)
        {
            veces++;
            ptr++;
        } /* CORRECCIÓN: sin avanzar ptr el bucle no terminaba */
    }
    printf("La palabra clave %s aparece %d veces en el texto.\n", clave, veces);
}

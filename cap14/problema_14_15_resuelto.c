/*
 * Problema 14.15 (resuelto) - página 238
 *
 * Enunciado:
 *   Escribir un programa que lea una cadena clave y un texto de como máximo 50 líneas. El programa
 *   debe de eliminar las líneas que contengan la clave.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    char *texto[50], buffer[80], clave[15]; /* texto: líneas; buffer: línea leída; clave: texto buscado */
    int i; /* i: número de línea */
    puts(" Introduzca la palabra clave a buscar: ");
    if (fgets(clave, sizeof clave, stdin) == NULL)
        clave[0] = '\0'; /* CAMBIO: gets() -> fgets(); en fin de archivo se toma una línea vacía */
    clave[strcspn(clave, "\n")] = '\0';
    for (i = 0; i < 50; i++)
    {
        if (fgets(buffer, sizeof buffer, stdin) == NULL)
            buffer[0] = '\0';
        buffer[strcspn(buffer, "\n")] = '\0';
        texto[i] = (char *)malloc((strlen(buffer) + 1)); /* CORRECCIÓN: faltaban ")" y ";" */
        if (strstr(buffer, clave) == NULL)
            strcpy(texto[i], buffer);
        else
            texto[i][0] = '\0'; /* AÑADIDO: la línea eliminada queda vacía (el libro la dejaba sin iniciar) */
    }
    for (i = 0; i < 50; i++) /* AÑADIDO: muestra las líneas que quedan */
        if (texto[i][0] != '\0')
            puts(texto[i]);
}

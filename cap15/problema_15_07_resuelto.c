/*
 * Problema 15.7 (resuelto) - página 252
 *
 * Enunciado:
 *   Un archivo de caracteres quiere escribirse en la pantalla. Escribir un programa para escribir el
 *   archivo, cuyo nombre viene dado en la línea de órdenes, en pantalla.
 *
 * Análisis del problema (libro):
 *     Los archivos de texto están creados para ser leídos en memoria línea a línea, transformándose los caracteres final de línea
 *     y salto de carro en el carácter terminado de cadena que entiende C en memoria. Por eso, para escribir el contenido de un
 *     archivo en memoria basta con leer cada línea y escribirla en pantalla con cualquiera de las funciones que lo hacen.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv) /* CAMBIO: main sin tipo -> int main */
{
    FILE *pf;
    char nombre[14], linea[80]; /* nombre: archivo; linea: línea leída */ /* CORRECCIÓN: el libro usa "línea" (con tilde) como identificador; se escribe "linea" en todo el archivo */
    if (argc != 2)
    {
        printf("Uso: programa archivo.\n");
        exit(1);
    }
    strcpy(nombre, argv[1]);
    if ((pf = fopen(nombre, "rt")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    while (!feof(pf)) /* OBSERVACIÓN: con while (!feof(...)) la última lectura falla y se procesa dos veces la última línea o registro */
    {
        fgets(linea, 80, pf); /* CORRECCIÓN: el libro escribía "pft" */
        puts(linea); /* OBSERVACIÓN: puts añade otro salto de línea al que ya trae fgets */
    }
    fclose(pf);
}

/*
 * Problema 15.9 (resuelto) - página 253
 *
 * Enunciado:
 *   Se quiere concatenar archivos de texto en un nuevo archivo. La separación entre archivo y
 *   archivo ha de ser una línea con el nombre del archivo que se acaba de procesar. Escribir el
 *   programa correspondiente de tal forma que los nombres de los archivos se encuentren en la línea
 *   de órdenes.
 *
 * Análisis del problema (libro):
 *     El segundo argumento de main( ), llamado comúnmente argv, es un puntero a un array que contiene punteros que apun-
 *     tan al inicio de las cadenas de caracteres donde el sistema guarda los elementos de la línea de órdenes. Como en este caso
 *     esos elementos son nombres de archivos, se van a ir tomando uno a uno desde el segundo —porque el primero siempre es
 *     el nombre del ejecutable del programa que permite su ejecución— para pasárselos a las funciones fopen( ) y así poder
 *     abrir cada archivo necesario.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv) /* CAMBIO: main sin tipo -> int main */
{
    FILE *pf, *pfcat; /* pf: archivo de entrada; pfcat: archivo resultado. CORRECCIÓN: faltaba "*" en pfcat */
    char nombre[14], linea[80]; /* nombre: archivo actual; linea: línea leída */ /* CORRECCIÓN: el libro usa "línea" (con tilde) como identificador; se escribe "linea" en todo el archivo */
    int i = 2; /* i: índice en argv del siguiente archivo */
    if (argc < 2)
    {
        printf("Uso: programa lista de archivos. \n");
        exit(1);
    }
    if ((pfcat = fopen(argv[1], "wt")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    argc--;
    while (--argc > 0)
    {
        strcpy(nombre, argv[i++]);
        if ((pf = fopen(nombre, "rt")) == NULL)
        {
            puts("Error de apertura ");

            exit(1);
        }
        fputs(nombre, pfcat); /* OBSERVACIÓN: el enunciado pide el nombre como separador "entre" archivos, y sin salto de línea queda pegado al texto */
        while (!feof(pf)) /* OBSERVACIÓN: con while (!feof(...)) la última lectura falla y se procesa dos veces la última línea o registro */
        {
            fgets(linea, 80, pf);
            fputs(linea, pfcat);
        }
        fclose(pf);
    }
    fclose(pfcat);
}

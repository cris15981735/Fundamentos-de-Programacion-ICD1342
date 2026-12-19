/*
 * Problema 15.5 (resuelto) - página 250
 *
 * Enunciado:
 *   Utiliza los argumentos de la función main( ) para dar entrada a dos cadenas; la primera
 *   representa una máscara, la segunda el nombre de un archivo de caracteres. El programa tiene que
 *   localizar las veces que ocurre la máscara en el archivo.
 *
 * Análisis del problema (libro):
 *     La organización de un archivo de tipo texto es una serie de cadenas de caracteres almacenadas secuencialmente y separadas
 *     por caracteres final de línea y salto de carro, que cuando se leen en memoria se convierten en cadenas terminadas en '\0',
 *     como todas las cadenas del lenguaje C. Los caracteres están almacenados en un byte cuyo contenido es el código ASCII
 *     correspondiente. Las funciones de entrada y salida, es decir, de lectura y escritura con archivos de modo texto son de dos
 *     tipos, o leen y escriben byte a byte, carácter a carácter, o leen y escriben línea a línea.
 *     En este programa se trata de leer cada línea de un archivo de texto y buscar en ella la ocurrencia de una subcadena denomi-
 *     nada máscara, para lo cual se utilizan las funciones estándar de C de tratamiento de cadenas.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv) /* CAMBIO: main sin tipo -> int main */
{
    FILE *pf; /* pf: archivo donde se busca */
    char mascara[20], nombre[14], linea[80], *ptr; /* mascara: texto buscado; linea: línea leída; ptr: posición de búsqueda */ /* CORRECCIÓN: el libro usa "línea" (con tilde) como identificador; se escribe "linea" en todo el archivo */

    int veces = 0, i = 0; /* veces: apariciones; i: número de línea. CORRECCIÓN: no se iniciaban */
    if (argc != 3)
    {
        printf("Uso: programa máscara archivo.\n");
        exit(1);
    }
    strcpy(mascara, argv[1]);
    strcpy(nombre, argv[2]);
    if ((pf = fopen(nombre, "rt")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    while (!feof(pf)) /* OBSERVACIÓN: con while (!feof(...)) la última lectura falla y se procesa dos veces la última línea o registro */
    {
        fgets(linea, 80, pf);
        i++;
        ptr = linea;
        while ((ptr = strstr(ptr, mascara)) != NULL) /* CORRECCIÓN: "ptr++ = strstr(...)" no compila y el bucle no paraba */
        {
            ptr++;
            printf("La mascara aparece en la línea %d \n", i);
            veces++;
        }
    }
    printf("La máscara aparece %d veces en el fichero. \n", veces);
    fclose(pf);
}

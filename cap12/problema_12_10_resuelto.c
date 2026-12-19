/*
 * Problema 12.10 (resuelto) - página 200
 *
 * Enunciado:
 *   Escriba un programa en el que se lean 20 líneas de texto, cada línea con un máximo de 80
 *   caracteres. Mostrar por pantalla el número de vocales que tiene cada línea.
 *
 * Análisis del problema (libro):
 *   Una forma de almacenar texto compuesto de líneas que son cadenas de caracteres consiste en
 *   partir de un puntero a cadenas, es decir de un puntero de indirección doble que apunte a un
 *   array de punteros a cadenas de caracteres. Ese puntero, que el programa denomina texto, apuntará
 *   a un array de punteros a cadenas que apuntarán cada uno de ellos a su vez a cada una de las
 *   líneas de texto que el usuario vaya introduciendo por teclado. Como cada cadena es un array de
 *   caracteres, cada línea funcionará como si fuera la fila de una matriz bidimensional, con la
 *   ventaja de que cada una tendrá sólo la longitud necesaria
 *
 *   para almacenar su contenido, sin que se desperdicie espacio de memoria sin usar como ocurriría
 *   si se hubiese definido una matriz con todas las filas de la misma longitud.
 *
 * Codificación:
 *   ENTRADA: 20 cadenas de caracteres SALIDA: Número de vocales que contiene cada línea.
 *
 *   Para ajustar el tamaño de la memoria que ocupa cada cadena, en vez de reservar directamente el
 *   tamaño máximo para cada línea, se lee en un array cada línea desde teclado y después se usan las
 *   funciones de manejo de cadenas para reservar espacio para los caracteres leídos y para copiar la
 *   línea leída en ellos.
 *       Para comprobar el número de vocales se accede a cada uno de los caracteres de la línea leída y se comparan por medio de
 *   una sentencia switch con los caracteres correspondientes a las vocales, tanto mayúsculas como
 *   minúsculas.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    char **texto, *linea; /* texto: array dinámico de 20 líneas; linea: buffer de lectura. CORRECCIÓN: el libro usaba "línea" (con tilde) como identificador */
    int i, vocales; /* i: índice; vocales: contador de la línea actual */
    int k; /* CORRECCIÓN: k es el índice del bucle interno; el libro reutilizaba i y estropeaba el bucle externo */
    texto = (char **)malloc(20 * sizeof(char *));
    linea = (char *)malloc(80 * sizeof(char));
    for (i = 0; i < 20; i++)
    {
        if (fgets(linea, 80, stdin) == NULL)
            break; /* CAMBIO: gets() no existe en C11 */
        linea[strcspn(linea, "\n")] = '\0';
        texto[i] = (char *)malloc(strlen(linea) + 1);
        strcpy(texto[i], linea);
        /* Ahora comprobar las vocales que contiene la linea */
        vocales = 0;
        for (k = 0; k < (int)strlen(linea); k++)
        {
            switch (linea[k])
            {
                case 'a':
                case 'A':
                case 'e':
                case 'E':
                case 'i':
                case 'I':
                case 'o':
                case 'O':
                case 'u':
                case 'U':
                    vocales++; /* las etiquetas sin break comparten la misma acción */
            }
            printf("La línea contiene %d vocales. \n", vocales);
        } /* for interno */
    } /* for externo */
}

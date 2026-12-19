/*
 * Problema 15.10 (resuelto) - página 254
 *
 * Enunciado:
 *   Escribir una función que tenga como argumentos un puntero de un archivo de texto, un número de
 *   línea inicial y otro número de línea final. La función debe mostrar las líneas del archivo
 *   comprendidas entre los límites indicados.
 *
 * Análisis del problema (libro):
 *   Por supuesto, los archivos de texto no contienen líneas numeradas, a no ser que se hayan escrito
 *   en ellos incluyendo su numeración. Pero como la lectura es secuencial, es necesario utilizar una
 *   variable entera a modo de índice o contador, para llevar en todo momento el número de líneas
 *   leídas y esto puede servir para saber cuál es la posición de cada una de ellas.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

void mostrarLineas(FILE *pf, int inicio, int fin) /* CORRECCIÓN: en el PDF la cabecera queda fuera del código y sin tipo */
{
    char linea[80]; /* linea: línea leída */
    int i = 1; /* i: número de la línea actual */
    while (!feof(pf)) /* OBSERVACIÓN: con while (!feof(...)) la última lectura falla y se procesa dos veces la última línea o registro */
    {
        fgets(linea, 80, pf);
        if (i >= inicio && i <= fin)
            printf("%d: %s/n", i++, linea); /* OBSERVACIÓN: "/n" debería ser "\\n"; además i solo avanza dentro del if, así que con inicio > 1 nunca se muestra nada */
    } /* CORRECCIÓN: el libro abría "{" donde debía cerrar "}" */
}

/* AÑADIDO: main de prueba: muestra las líneas 1 a 2 de la entrada estándar (con inicio > 1 no mostraría nada, ver OBSERVACIÓN) */
int main(void)
{
    mostrarLineas(stdin, 1, 2);
    return 0;
}

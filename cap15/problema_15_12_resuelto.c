/*
 * Problema 15.12 (resuelto) - página 255
 *
 * Enunciado:
 *   Escribir un programa que compare dos archivos de texto. El programa ha de mostrar las
 *   diferencias entre el primer archivo y el segundo, precedidas del número de línea y de columna.
 *
 * Análisis del problema (libro):
 *   Si solamente se pidiera saber qué líneas son diferentes, se podría comparar cada línea con una
 *   función como strcmp( ), pero como se indica que es necesario saber en qué caracteres difieren,
 *   hay que comparar en cada par de líneas que se leen de cada fichero cada carácter con el que está
 *   en la misma posición del otro archivo (fichero).
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    char linea1[80], linea2[80]; /* líneas leídas de cada archivo */
    int numlinea = 0, i; /* numlinea: línea actual. CORRECCIÓN: no se iniciaba. i: columna */
    FILE *pf1, *pf2; /* CORRECCIÓN: el libro declaraba pft y pfb pero usaba pf1 y pf2 */
    if ((pf1 = fopen("TEXTOS.DAT", "rt")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    if ((pf2 = fopen("COPIA.DAT", "rt")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    while (!feof(pf1) && !feof(pf2)) /* OBSERVACIÓN: con while (!feof(...)) la última lectura falla y se procesa dos veces la última línea o registro */
    {
        fgets(linea1, 80, pf1); /* CORRECCIÓN: el libro usa "línea" (con tilde) como identificador; se escribe "linea" en todo el archivo */
        fgets(linea2, 80, pf2);
        numlinea++;
        for (i = 0; i < 80 && linea1[i] && linea2[i]; i++) /* CORRECCIÓN: con || se salía del array; se para al final de la línea más corta */
            if (linea1[i] != linea2[i])
            {
                printf("\n Linea %d y columna %d:", numlinea, i);
                printf(" primer fichero -> %s segundo fichero -> %s",
                       &linea1[i], &linea2[i]);
            }
    }
    fclose(pf1);
    fclose(pf2);
}

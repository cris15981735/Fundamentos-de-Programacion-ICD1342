/*
 * Problema 15.1 (resuelto) - página 249
 *
 * Enunciado:
 *   Escribir las sentencias necesarias para abrir un archivo de caracteres cuyo nombre y acceso se
 *   introduce por teclado en modo lectura; en el caso de que el resultado de la operación sea
 *   erróneo, abrir el archivo en modo escritura.
 *
 * Análisis del problema (libro):
 *     Éstas son las operaciones básicas para realizar la apertura de un fichero. Una observación importante es que siempre se ha
 *     de comprobar si la apertura del archivo ha sido realizada con éxito, puesto que es una operación que realiza el sistema ope-
 *     rativo para el programa y queda fuera de control. En caso de que la apertura no fuera correcta, es recomendable abortar la
 *     ejecución del programa para averiguar qué es lo ha podido ir mal.
 *     ENTRADA: Nombre del archivo a abrir.
 *
 * Codificación: ver el programa más abajo.
 */
#include <stdio.h>
#include <string.h> /* AÑADIDO: strcspn */

/* AÑADIDO: main que contiene las sentencias del libro */
int main(void)
{
    char nombre[14]; /* tiene que haber espacio para el nombre completo */
    FILE *fp; /* fp: archivo abierto */
    printf("Escriba el nombre del fichero: ");
    if (fgets(nombre, sizeof nombre, stdin) == NULL)
        return 1; /* CAMBIO: gets() no existe en C11 */
    nombre[strcspn(nombre, "\n")] = '\0';
    if ((fp = fopen(nombre, "rt")) == NULL) /* OBSERVACIÓN: "t" no es un modo estándar (Turbo C); en C basta "r" */
    {
        puts("Error de apertura para lectura ");
        fp = fopen(nombre, "wt");
    }
    if (fp != NULL)
        fclose(fp); /* AÑADIDO */
    return 0;
}

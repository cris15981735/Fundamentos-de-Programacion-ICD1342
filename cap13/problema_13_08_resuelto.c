/*
 * Problema 13.8 (resuelto) - página 216
 *
 * Enunciado:
 *   Escriba una función que reciba las N líneas leídas en el ejercicio 13.6 y libere las líneas de
 *   longitud menor de 20 caracteres. Las líneas restantes han de quedar en orden consecutivo, desde
 *   la posición cero.
 *
 * Análisis del problema (libro):
 *     La declaración del array de líneas era:
 *
 *     Ahora, suponiendo que el array contiene líneas válidas, se va a proceder a la eliminación de aquellas con una longitud menor
 *     a 20 caracteres. Para que el array de líneas quede como se espera, además de eliminar las líneas hay que mover las siguien-
 *     tes a la posición anterior, con el fin de que estén seguidas y sin huecos entre ellas que puedan revelarse a la hora de impri-
 *     mirlas por pantalla.
 *
 * Codificación:
 *     int i,j;
 */
#include <stdio.h>
#include <stdlib.h> /* AÑADIDO: free */
#include <string.h> /* AÑADIDO: strlen */

#define N 4

/* AÑADIDO: función que envuelve el código del libro. linea: array de N cadenas dinámicas */
void liberarCortas(char *linea[N])
{
    int i, j; /* i: línea examinada; j: índice para desplazar las siguientes */
    for (i = 0; i < N; i++)
    {
        if (linea[i] != NULL && strlen(linea[i]) < 20) /* AÑADIDO: salta posiciones ya vacías */
        {
            free(linea[i]);
            /* se libera el espacio ocupado por la línea corta */
            for (j = i; j < N - 1 && linea[j]; j++) /* CORRECCIÓN: "j<N, linea[j]" usaba el operador coma y se salía del array */
                /* se mueven sólo las líneas con contenido */
                linea[j] = linea[j + 1];
            linea[j] = NULL; /* CORRECCIÓN: linea[j+1] podía quedar fuera del array; la última posición útil es j */
        }
    }
}
/* OBSERVACIÓN: tras desplazar, la línea que pasa a la posición i no se vuelve a examinar (i avanza). */

/* AÑADIDO: main de prueba */
int main(void)
{
    const char *datos[N] = {"corta", "esta linea tiene mas de veinte caracteres", "otra", "y esta tambien supera los veinte"};
    char *linea[N]; /* linea: copias dinámicas de datos */
    int i;
    for (i = 0; i < N; i++)
    {
        linea[i] = malloc(strlen(datos[i]) + 1);
        strcpy(linea[i], datos[i]);
    }
    liberarCortas(linea);
    for (i = 0; i < N; i++)
        printf("%d: %s\n", i, linea[i] ? linea[i] : "(NULL)");
    return 0;
}

/*
 * Problema 15.15 (resuelto) - página 257
 *
 * Enunciado:
 *   En un archivo binario se encuentran pares de valores que representan la intensidad en
 *   miliamperios y el correspondiente voltaje en voltios para un diodo. Por ejemplo: 0.5 0.35 1.0
 *   0.45 2.0 0.55 2.5 0.58 . . .
 *
 *   El problema es que dado un valor del voltaje v, comprendido entre el mínimo valor y el máximo
 *   encontrar el correspondiente valor de la intensidad. Para ello el programa debe leer el archivo,
 *   formar una tabla y aplicar un método de interpolación. Una vez calculada la intensidad, el
 *   programa debe de escribir el par de valores en el archivo.
 *
 * Análisis del problema (libro):
 *   El programa va a leer los datos desde el fichero y con ellos va a formar una tabla en memoria. A
 *   partir de esta tabla se calcularán los nuevos valores y se añadirán al final del array. Una vez
 *   terminada la operación se escribe de nuevo la tabla entera en el fichero.
 */
/* Código del libro (no compila; se conserva tal cual):
 * #include <stdio.h>    / * AÑADIDO: cabeceras que el libro omite * /
 * #include <stdlib.h>
 * #include <string.h>
 *
 * struct pares
 * {
 *     float intensidad;
 *     float voltaje;
 * };
 * int main(void)   / * CAMBIO: main sin tipo -> int main * /
 * {
 *     FILE * pf;
 *     struct pares tabla [100], valor;
 *     int i, l;
 *     float volt;
 *     if ((pf = fopen ("SALAS.DAT", "r+b")) == NULL)
 *     {
 *          puts ("Error de apertura ");
 *          exit(1);
 *     }
 *     while(!feof(pf))
 *     {
 *       fread (&valor, sizeof (valor), 1, pf);
 *       tabla[i].intensidad = valor.intensidad;
 *       tabla[i++].voltaje = valor.voltaje;
 *     }
 *     printf ("\nIntroduzca un valor de voltaje: ");
 *     scanf ("%f", &volt);
 *     mAmp = interpolacion (volt, &l);
 *                                / * calcula el valor de la intensidad interpolado y el lugar
 *                                de la tabla tras el que debería colocarse * /
 *     rewind(pf);
 *     for (i=0; i<=l; i++)
 *          fwrite (&tabla[i], sizeof (valor), 1, pf);
 *     valor.intensidad = mAmp;
 *     valor.voltaje = volt;
 *     fwrite (&valor, sizeof (valor), 1, pf);
 *     for (i=l+1; i<100; i++)
 *          fwrite (&tabla[i], sizeof (valor), 1, pf);
 *     fclose(pf);
 * }
 */

/* TODO: el libro llama a interpolacion() pero no la define, y usa mAmp sin declarar; sin esa
 * función el programa no puede compilarse ni completarse sin inventarla. Además i se usa sin
 * iniciar y abre "SALAS.DAT" en lugar del archivo del diodo. (página 261) */

int main(void)
{
    return 0;
}

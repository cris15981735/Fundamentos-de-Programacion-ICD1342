/*
 * Problema 16.7 (resuelto) - página 286
 *
 * Enunciado:
 *   Escribir una función que distribuya los registros de un archivo no ordenado, F, en otros dos F1
 *   y F2, con la siguiente estrategia: leer M ( por ejemplo, 16) registros a la vez del archivo,
 *   ordenarlos utilizando un método de ordenación interna y a continuación escribirlos,
 *   alternativamente, en F1 y F2.
 *
 * Análisis del problema (libro):
 *      Se trata de sustituir la función de distribución por otra que cumpla la especificación del enunciado.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

typedef int TipoClave;

typedef struct
{
    TipoClave clave;

} Registro;

/* AÑADIDO: prototipos, las funciones se usan antes de definirse */
void subSecuenciaM(FILE *f, FILE *t, int m);
void ordenar(Registro *tabla, int n);

/* DEPENDENCIA: el libro usa ordenar() sin definirla ("un método de ordenación interna");
   se da una ordenación por inserción mínima por el campo clave. */
void ordenar(Registro *tabla, int n)
{
    int k, q; /* k: elemento a insertar; q: posición donde se desplaza */
    Registro x; /* registro que se está insertando */
    for (k = 1; k < n; k++)
    {
        x = tabla[k];
        for (q = k; q > 0 && tabla[q - 1].clave > x.clave; q--)
            tabla[q] = tabla[q - 1];
        tabla[q] = x;
    }
}

void distribuirM(FILE *f, FILE *f1, FILE *f2, int M, int numReg)
{
    int numSec, resto, i;

    numSec = numReg / (2 * M);
    resto = numReg % (2 * M);

    f = fopen("fileorg", "rb");
    f1 = fopen("fileAux1", "wb");
    f2 = fopen("fileAux2", "wb");

    for (i = 1; i <= numSec; i++)
    {
        subSecuenciaM(f, f1, M);
        subSecuenciaM(f, f2, M);
    }
    /*
        Se procesa el resto de registros del archivo
     */
    if (resto > M)
    {
        resto -= M;
        subSecuenciaM(f, f1, M);
        subSecuenciaM(f, f2, resto);
    }

    else
        subSecuenciaM(f, f1, resto);

    fclose(f1);
    fclose(f2);
    fclose(f);
}

void subSecuenciaM(FILE *f, FILE *t, int m)
{
    Registro r, tabla[m]; /* tabla: arreglo de longitud variable (VLA, C99/C11) con los m registros de la subsecuencia */
    (void)r; /* AÑADIDO: r se declara en el libro pero no se usa */
    int j;

    for (j = 1; j <= m; j++)
    {
        fread(&tabla[j - 1], sizeof(Registro), 1, f); /* CORRECCIÓN: el libro usa i (no declarada); j va de 1 a m */
    }
    ordenar(tabla, m);
    for (j = 1; j <= m; j++)
    {
        fwrite(&tabla[j - 1], sizeof(Registro), 1, t); /* CORRECCIÓN: ídem */
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

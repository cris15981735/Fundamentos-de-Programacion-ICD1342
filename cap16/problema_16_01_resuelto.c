/*
 * Problema 16.1 (resuelto) - página 277
 *
 * Enunciado:
 *   Codifique del algoritmo mezcla directa
 *
 * Análisis del problema (libro):
 *   La implementación del método se basa, fundamentalmente, en dos rutinas: distribuir() y
 *   mezclar(). La primera separa secuencias de registros del archivo original en los dos archivos
 *   auxiliares. La segunda mezcla secuencias de los dos archivos auxiliares y la escribe en el
 *   archivo original. Las pasadas que da el algoritmo son iteraciones de un bucle mientras
 *   longitud_secuencia menor numero_registros; cada iteración consiste en llamar a distribuir() y
 *   mezclar(). El número de registros del archivo se determina dividiendo posición_fin_archivo por
 *   tamaño_registro:
 *
 * Codificación:
 *   La implementación que se escribe a continuación supone que los registros se ordenan respecto de
 *   un campo clave de tipo int:
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* CORRECCIÓN: los tipos se declaran antes de su primer uso (en el libro van después de numeroReg) */
typedef int TipoClave; /* tipo del campo clave */

typedef struct
{
    TipoClave clave; /* campo por el que se ordena */

} Registro;

/* AÑADIDO: prototipos, las funciones se usan antes de definirse */
void distribuir(FILE *f, FILE *f1, FILE *f2, int lonSec, int numReg);
void mezclar(FILE *f1, FILE *f2, FILE *f, int *lonSec, int numReg);
void subSecuencia(FILE *f, FILE *t, int longSec);

int numeroReg(FILE *pf)
{
    if (pf != NULL)
    {
        long fin; /* CORRECCIÓN: fpos_t no es un tipo aritmético en C estándar; se usa long con ftell */
        fseek(pf, 0L, SEEK_END);
        fin = ftell(pf);
        return fin / sizeof(Registro);
    }
    else
        return 0;
}

void mezclaDirecta(FILE *f)
{
    int longSec;

    int numReg;
    FILE *f1 = NULL, *f2 = NULL;

    f = fopen("fileorg", "rb");

    numReg = numeroReg(f);
    longSec = 1;

    while (longSec < numReg)
    {
        distribuir(f, f1, f2, longSec, numReg);
        mezclar(f1, f2, f, &longSec, numReg);
    }
}

void distribuir(FILE *f, FILE *f1, FILE *f2, int lonSec, int numReg)
{
    int numSec, resto, i;

    numSec = numReg / (2 * lonSec);
    resto = numReg % (2 * lonSec);

    f = fopen("fileorg", "rb");
    f1 = fopen("fileAux1", "wb");
    f2 = fopen("fileAux2", "wb");

    for (i = 1; i <= numSec; i++)
    {
        subSecuencia(f, f1, lonSec);
        subSecuencia(f, f2, lonSec);
    }
    /*
Se procesa el resto de registros del archivo
*/
    if (resto > lonSec)
        resto -= lonSec;
    else
    {
        lonSec = resto;
        resto = 0;
    }
    subSecuencia(f, f1, lonSec);
    subSecuencia(f, f2, resto);

    fclose(f1);
    fclose(f2);
    fclose(f);
}

void subSecuencia(FILE *f, FILE *t, int longSec)
{
    Registro r;
    int j;
    for (j = 1; j <= longSec; j++)

    {
        fread(&r, sizeof(Registro), 1, f);
        fwrite(&r, sizeof(Registro), 1, t);
    }
}

void mezclar(FILE *f1, FILE *f2, FILE *f, int *lonSec, int numReg)
{
    int numSec, resto, s, i, j, k, n1, n2;
    Registro r1, r2;

    numSec = numReg / (2 * (*lonSec)); /* número de subsecuencias */
    resto = numReg % (2 * (*lonSec));

    f = fopen("fileorg", "wb");
    f1 = fopen("fileAux1", "rb");
    f2 = fopen("fileAux2", "rb");

    fread(&r1, sizeof(Registro), 1, f1);
    fread(&r2, sizeof(Registro), 1, f2);

    for (s = 1; s <= numSec + 1; s++)
    {
        n1 = n2 = (*lonSec);
        if (s == numSec + 1)
        { /* proceso de los registros de la subsecuencia incompleta */
            if (resto > (*lonSec))
                n2 = resto - (*lonSec);
            else
            {
                n1 = resto;
                n2 = 0;
            }
        }

        i = j = 1;
        while (i <= n1 && j <= n2)
        {
            Registro d;
            if (r1.clave < r2.clave)
            {
                d = r1;
                fread(&r1, sizeof(Registro), 1, f1);
                i++;
            }
            else
            {
                d = r2;
                fread(&r2, sizeof(Registro), 1, f2);
                j++;
            }
            fwrite(&d, sizeof(Registro), 1, f);
        }

        /*
         Los registros no procesados se escriben directamente
    */
        for (k = i; k <= n1; k++)
        {
            fwrite(&r1, sizeof(Registro), 1, f);
            fread(&r1, sizeof(Registro), 1, f1);
        }

        for (k = j; k <= n2; k++)
        {
            fwrite(&r2, sizeof(Registro), 1, f);
            fread(&r2, sizeof(Registro), 1, f2);
        }
    }

    (*lonSec) *= 2;
    fclose(f);
    fclose(f1);
    fclose(f2);
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

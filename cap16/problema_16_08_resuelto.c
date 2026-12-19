/*
 * Problema 16.8 (resuelto) - página 287
 *
 * Enunciado:
 *   Modificar la implementación de la mezcla directa de tal forma que inicialmente se distribuya el
 *   fichero origen en secuen-
 *        cias de M registros ordenados, según se explica en ejercicio 16.5. Y a partir de esa distribución se repitan los pasos del algo-
 *        ritmo mezcla directa: fusión de M-uplas para dar lugar a 2M registros ordenados, separación ...
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: funciones de los problemas 16.1 (numeroReg, distribuir, mezclar, subSecuencia)
   y 16.7 (distribuirM, subSecuenciaM, ordenar), copiadas con sus correcciones */
typedef int TipoClave; /* tipo del campo clave */

typedef struct
{
    TipoClave clave; /* campo por el que se ordena */

} Registro;

void distribuir(FILE *f, FILE *f1, FILE *f2, int lonSec, int numReg);
void mezclar(FILE *f1, FILE *f2, FILE *f, int *lonSec, int numReg);
void subSecuencia(FILE *f, FILE *t, int longSec);
void subSecuenciaM(FILE *f, FILE *t, int m);
void ordenar(Registro *tabla, int n);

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

/* fin DEPENDENCIA */

void mezclaDirecta(FILE *f)
{
    int longSec;
    int numReg;
    FILE *f1 = NULL, *f2 = NULL;

    f = fopen("fileorg", "rb");

    numReg = numeroReg(f);
    longSec = 16;

    distribuirM(f, f1, f2, longSec, numReg); /* CORRECCIÓN: longsec -> longSec */
    mezclar(f1, f2, f, &longSec, numReg); /* CORRECCIÓN: ídem */

    while (longSec < numReg)
    {
        distribuir(f, f1, f2, longSec, numReg);
        mezclar(f1, f2, f, &longSec, numReg);
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

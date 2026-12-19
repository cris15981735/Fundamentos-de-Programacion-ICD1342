/*
 * Problema 16.9 (resuelto) - página 288
 *
 * Enunciado:
 *   Un archivo está ordenado alfabéticamente respecto un campo clave que es una cadena de
 *   caracteres. Diseñar un algoritmo e implementar para que la ordenación sea en sentido inverso.
 *
 * Análisis del problema (libro):
 *     Solamente es necesario copiarlo al revés en un fichero auxiliar y renombrarlo después.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: el libro no define struct registro; se declara un campo mínimo */
struct registro
{
    int clave; /* campo de ejemplo */
};

void OrdenacionInversa(char *fichero); /* CAMBIO: prototipos añadidos */

void OrdenacionInversa(char *fichero) /* CORRECCIÓN: el libro no indica tipo de retorno (int implícito no es válido en C99/C11) */
{
    struct registro reg;
    int numregs;
    FILE *pf, *pftemp; /* CAMBIO: se quita aux, declarada y no usada */
    long fin; /* CORRECCIÓN: fpos_t no es aritmético en C estándar; se usa long con ftell */

    if ((pf = fopen(fichero, "rb")) == NULL)
    {
        puts("NO se puede crear el fichero");
        return;
    }
    if ((pftemp = fopen("temp", "rb")) == NULL) /* OBSERVACIÓN: el temporal debería abrirse en "wb"; y fseek(..., SEEK_SET) con desplazamiento negativo debería ser SEEK_END/SEEK_CUR */
    {
        puts("NO se puede crear el fichero");
        return;
    }

    fseek(pf, 0L, SEEK_END);
    fin = ftell(pf);
    numregs = fin / sizeof(reg); /* CORRECCIÓN: el libro escribe nregs y Registro (no declarados) */
    while (numregs--)
    {
        fseek(pf, -(long)sizeof(reg), SEEK_SET);
        fread(&reg, sizeof(reg), 1, pf);
        fwrite(&reg, sizeof(reg), 1, pftemp);
        fseek(pf, -(long)sizeof(reg), SEEK_SET);
    }
    fclose(pftemp);
    fclose(pf);
    remove(fichero);
    rename("temp", fichero);
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

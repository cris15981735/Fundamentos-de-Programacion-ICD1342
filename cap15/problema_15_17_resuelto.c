/*
 * Problema 15.17 (resuelto) - página 262
 *
 * Enunciado:
 *   Se quiere escribir una carta de felicitación navideña a los empleados de un centro sanitario. El
 *   texto de la carta se encuentra en el archivo CARTA.TXT. El nombre y dirección de los empleados
 *   se encuentra en el archivo binario EMPLA.DAT, como una secuencia de registros con los campos
 *   nombre y dirección. Escribir un programa que genere un archivo de texto por cada empleado, la
 *   primera línea contiene el nombre, la segunda está en blanco, la tercera la dirección y en la
 *   quinta empieza el texto CARTA.TXT.
 *
 * Análisis del problema (libro):
 *   En este problema lo único que hay que observar con cuidado es la secuencia de operaciones,
 *   puesto que para cada lectura de datos de archivo binario hay que copiar el archivo de texto en
 *   el archivo resultado. También hay que fijarse en que hay que operar de forma diferente los dos
 *   archivos pues son de tipos diferentes. El archivo binario posee datos que son cadenas de
 *   caracteres, pero al estar almacenados de forma binaria hay que leerlos como tales, a partir de
 *   su estructura.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

struct empleado
{
    char nombre[40];
    char direccion[40];
};

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    struct empleado reg; /* reg: empleado leído */
    char linea[80]; /* CORRECCIÓN: linea se usaba sin declarar. linea: línea de la carta */
    FILE *pf, *pfc, *pff; /* pf: empleados; pfc: carta; pff: cartas generadas */
    if ((pfc = fopen("CARTA.TXT", "rt")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    if ((pf = fopen("EMPLA.DAT", "rb")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    if ((pff = fopen("CARTAS.TXT", "wt")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    while (!feof(pf)) /* OBSERVACIÓN: con while (!feof(...)) la última lectura falla y se procesa dos veces la última línea o registro */
    {
        fread(&reg, sizeof(reg), 1, pf);
        fputs(reg.nombre, pff);

        fputs("", pff); /* OBSERVACIÓN: fputs("") no escribe nada; se pretendía un salto de línea */
        fputs(reg.direccion, pff);
        fputs("", pff);
        fputs("", pff);
        /* OBSERVACIÓN: falta rewind(pfc); la carta solo se copia para el primer empleado */
        while (!feof(pfc))
        {
            fgets(linea, 80, pfc); /* CORRECCIÓN: el libro usa "línea" (con tilde) como identificador; se escribe "linea" en todo el archivo */
            fputs(linea, pff);
        }
    }
    fclose(pf);
    fclose(pff);
    fclose(pfc);
}

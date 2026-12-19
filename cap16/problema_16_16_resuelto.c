/*
 * Problema 16.16 (resuelto) - página 292
 *
 * Enunciado:
 *   Realizar un programa que copie los registros de personas con edad ente 18 y 30 años, del archivo
 *   DIRECTORIO del ejercicio 16.5, en un archivo secuencial JOVENES.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: los tipos hab e Indice se definen en 16.14 (código en la web del libro).
   Se declaran con los campos que se usan; los tamaños son supuestos. TODO: confirmar con la web (página 292) */
typedef struct
{
    char nombre[40]; /* nombre de la persona */
    long DNI; /* número de DNI (campo clave) */
    int edad; /* edad en años */
    char direccion[60]; /* dirección */
    char sexo; /* 'H' o 'M' */
} hab;

typedef struct
{
    char clave[40]; /* clave del índice (como en 16.5) */
    long posicion; /* posición del registro en el archivo */
} Indice;

void ListadoJovenes(Indice *tabla, int nreg)
{
    hab reg;
    long DNI;
    int p;
    FILE *fp;
    FILE *fp2; /* CORRECCIÓN: fp2 no está declarada en el libro; archivo destino JOVENES */
    (void)tabla;
    (void)nreg;
    (void)DNI;
    (void)p; /* AÑADIDO: parámetros y variables del libro que no se usan */

    fp = fopen("directorio.dat", "wb+"); /* OBSERVACIÓN: "wb+" vacía el archivo; para leer debería ser "rb" */
    fp2 = fopen("jovenes.dat", "wb+");

    if (fp == NULL || fp2 == NULL)
    {
        printf("Error al abrir el archivo");
        exit(2);
    }

    while (!feof(fp)) /* OBSERVACIÓN: con while (!feof(...)) la última lectura falla y se procesa dos veces la última línea o registro */
    {
        fread(&reg, sizeof(reg), 1, fp);
        if (reg.edad >= 18 && reg.edad <= 30)
            fwrite(&reg, sizeof(reg), 1, fp2);
    }

    fclose(fp);
    fclose(fp2);
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

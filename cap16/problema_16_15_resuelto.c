/*
 * Problema 16.15 (resuelto) - página 291
 *
 * Enunciado:
 *   Escribir un programa que liste todas las personas del archivo indexado DIRECTORIO que pueden
 *   votar.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: los tipos hab e Indice se definen en 16.14 (código en la web del libro).
   Se declaran con los campos que se usan; los tamaños son supuestos. TODO: confirmar con la web (página 291) */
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

void ListadoVotantes(Indice *tabla, int nreg)
{
    hab reg;
    long DNI;
    int p;
    FILE *fp;
    (void)tabla;
    (void)nreg;
    (void)DNI;
    (void)p; /* AÑADIDO: parámetros y variables del libro que no se usan */

    fp = fopen("directorio.dat", "wb+"); /* OBSERVACIÓN: "wb+" vacía el archivo; para leer debería ser "rb" */
    if (fp == NULL)
    {
        printf("Error al abrir el archivo");
        exit(2);
    }

    while (!feof(fp)) /* OBSERVACIÓN: con while (!feof(...)) la última lectura falla y se procesa dos veces la última línea o registro */
    {
        fread(&reg, sizeof(reg), 1, fp);
        if (reg.edad >= 18)
        {
            printf(" Nombre: %s\n", reg.nombre);
            printf(" DNI: %ld\n", reg.DNI);
            printf(" Edad: %d\n", reg.edad);
            printf(" Direccion: %s\n", reg.direccion);
            printf(" Sexo: %c", reg.sexo);
        }
    }

    fclose(fp);
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

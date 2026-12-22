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

/* DEPENDENCIA: tipos hab e Indice de la solución propia del problema 16.14 (el código del libro
   para 16.14 está en su web; estos tipos no son necesariamente los del libro). */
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
    char clave[40]; /* DNI como texto */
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

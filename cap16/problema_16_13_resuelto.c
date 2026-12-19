/*
 * Problema 16.13 (resuelto) - página 291
 *
 * Enunciado:
 *   Realizar un programa que copie el archivo secuencial PERFUMES del ejercicio anterior en un archivo hash PERME_DIR;
 *   el campo clave es el código del perfume que tiene como máximo 10 caracteres alfanuméricos.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 291). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <string.h>

/* Registro del archivo PERFUMES (problema 16.12) */
typedef struct
{
    char nombre[40];
    char descripcion[100];
    float precio;
    char codigo[10]; /* clave: hasta 9 caracteres + '\0' en este tamaño del 16.12 */
    char creador[40];
} Registro;

/* Archivo hash PERME_DIR: TAM cubetas de un registro, con exploración lineal ante colisiones.
   Cada cubeta lleva una marca de ocupada. */
#define TAM 1031 /* número primo de cubetas */

typedef struct
{
    int ocupada; /* 0 libre, 1 ocupada */
    Registro reg; /* perfume guardado */
} Cubeta;

/* hash(): suma de los códigos de los caracteres módulo TAM (idea del problema 16.11) */
int hash(const char *clave)
{
    unsigned suma = 0; /* acumulador */
    size_t i; /* índice */
    for (i = 0; clave[i] != '\0'; i++)
        suma += (unsigned char)clave[i];
    return (int)(suma % TAM);
}

int main(void)
{
    FILE *fs, *fh; /* PERFUMES (entrada) y PERME_DIR (salida) */
    Registro r; /* registro leído */
    Cubeta c; /* cubeta */
    long i; /* índice de cubeta */
    int copiados = 0; /* registros copiados */

    if ((fs = fopen("perfumes", "rb")) == NULL)
    {
        puts("No existe el archivo perfumes (créelo con el problema 16.12)");
        return 1;
    }
    if ((fh = fopen("perme_dir", "w+b")) == NULL)
    {
        fclose(fs);
        return 1;
    }
    memset(&c, 0, sizeof c);
    for (i = 0; i < TAM; i++) /* crea el archivo con todas las cubetas libres */
        fwrite(&c, sizeof c, 1, fh);

    while (fread(&r, sizeof r, 1, fs) == 1)
    {
        long h = hash(r.codigo), k; /* cubeta inicial y desplazamiento */
        for (k = 0; k < TAM; k++)
        {
            long pos = (h + k) % TAM; /* cubeta probada */
            fseek(fh, pos * (long)sizeof c, SEEK_SET);
            fread(&c, sizeof c, 1, fh);
            if (!c.ocupada)
            {
                c.ocupada = 1;
                c.reg = r;
                fseek(fh, pos * (long)sizeof c, SEEK_SET);
                fwrite(&c, sizeof c, 1, fh);
                copiados++;
                break;
            }
        }
    }
    printf("%d perfumes copiados en perme_dir\n", copiados);
    fclose(fs);
    fclose(fh);
    return 0;
}

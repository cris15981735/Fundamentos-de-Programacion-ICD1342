/*
 * Problema 16.6 (resuelto) - página 286
 *
 * Enunciado:
 *   Realizar los cambios necesarios en la función fusión() que mezcla dos archivos secuenciales
 *   ordenados, ascendentemente respecto al campo fecha de nacimiento. La fecha de nacimiento está
 *   formada por los campos de tipo int: mes, día y año.
 *
 * Análisis del problema (libro):
 *      La única diferencia respecto a una función de fusión que compare claves enteras es que la comparación entre claves de regis-
 *      tro debe hacerse por medio de una función.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 286). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <string.h>

typedef struct
{
    int mes, dia, anio; /* fecha de nacimiento */
} Fecha;

typedef struct
{
    char nombre[30]; /* datos de ejemplo de la persona */
    Fecha nac; /* clave de ordenación */
} Persona;

/* compara(): <0, 0 o >0 según f1 sea anterior, igual o posterior a f2.
   Es el único cambio respecto a una fusión con claves enteras. */
int compara(Fecha f1, Fecha f2)
{
    if (f1.anio != f2.anio)
        return f1.anio - f2.anio;
    if (f1.mes != f2.mes)
        return f1.mes - f2.mes;
    return f1.dia - f2.dia;
}

/* fusion(): mezcla los archivos ordenados a y b en c, ordenado por fecha de nacimiento */
void fusion(const char *a, const char *b, const char *c)
{
    FILE *fa = fopen(a, "rb"), *fb = fopen(b, "rb"), *fc = fopen(c, "wb"); /* archivos */
    Persona ra, rb; /* registro actual de cada entrada */
    int hayA, hayB; /* 1 si queda registro en cada entrada */
    if (!fa || !fb || !fc)
    {
        puts("Error al abrir los archivos");
        return;
    }
    hayA = fread(&ra, sizeof ra, 1, fa) == 1;
    hayB = fread(&rb, sizeof rb, 1, fb) == 1;
    while (hayA && hayB)
        if (compara(ra.nac, rb.nac) <= 0)
        {
            fwrite(&ra, sizeof ra, 1, fc);
            hayA = fread(&ra, sizeof ra, 1, fa) == 1;
        }
        else
        {
            fwrite(&rb, sizeof rb, 1, fc);
            hayB = fread(&rb, sizeof rb, 1, fb) == 1;
        }
    while (hayA) /* copia lo que queda */
    {
        fwrite(&ra, sizeof ra, 1, fc);
        hayA = fread(&ra, sizeof ra, 1, fa) == 1;
    }
    while (hayB)
    {
        fwrite(&rb, sizeof rb, 1, fc);
        hayB = fread(&rb, sizeof rb, 1, fb) == 1;
    }
    fclose(fa);
    fclose(fb);
    fclose(fc);
}

/* main de prueba: crea dos archivos ordenados, los mezcla y muestra el resultado */
int main(void)
{
    Persona p1[] = {{"Ana", {3, 10, 1990}}, {"Luis", {7, 2, 1995}}, {"Eva", {1, 1, 2001}}};
    Persona p2[] = {{"Juan", {12, 5, 1988}}, {"Marta", {7, 1, 1995}}, {"Pablo", {9, 9, 1999}}};
    Persona r; /* registro leído del resultado */
    FILE *f; /* archivo */
    f = fopen("fus1.dat", "wb");
    fwrite(p1, sizeof(Persona), 3, f);
    fclose(f);
    f = fopen("fus2.dat", "wb");
    fwrite(p2, sizeof(Persona), 3, f);
    fclose(f);
    fusion("fus1.dat", "fus2.dat", "fus3.dat");
    f = fopen("fus3.dat", "rb");
    while (fread(&r, sizeof r, 1, f) == 1)
        printf("%02d/%02d/%d %s\n", r.nac.dia, r.nac.mes, r.nac.anio, r.nombre);
    fclose(f);
    remove("fus1.dat");
    remove("fus2.dat");
    remove("fus3.dat");
    return 0;
}

/*
 * Problema 5.11 (resuelto) - página 63
 *
 * Enunciado:
 *   Escribir un programa que introduzca el número de un mes (1 a 12) y visualice el número de días
 *   de ese mes.
 *
 * Análisis del problema (libro):
 *   Para resolver el problema, hay que tener en cuenta que el mes 2 corresponde a febrero que puede
 *   tener 29 o 28 días dependiendo de si es o no bisiesto el año correspondiente. De esta forma,
 *   además de leer el mes, se lee el año, y mediante la función bisiesto() (ejercicio 5.9), se
 *   decide si febrero tiene 28 o 29 días. El resto de los meses tiene 31 días excepto Abril, Junio,
 *   Septiembre y Noviembre.
 */
#include <stdio.h>
int bisiesto(int x);
int main()
{
    int mes, ano; /* mes: 1..12; ano: año (sin ñ para evitar problemas de codificación) */
    puts(" introduzca mes entre 1 y 12 \n");
    scanf(" %d", &mes);
    puts(" introduzca año \n");
    scanf(" %d", &ano);
    if (mes == 2)
    { /* CAMBIO: llaves añadidas para que el else de abajo se asocie al if (mes == 2) sin ambigüedad (-Wdangling-else) */
        if (bisiesto(ano))
            printf(" tiene 29 dias\n");
        else
            printf(" tiene 28 dias\n");
    }
    else if ((mes == 4) || (mes == 6) || (mes == 9) || (mes == 11))
        printf(" tiene 30 dias \n");
    else
        printf(" tiene 31 dias \n");
    return 0;
}

/* DEPENDENCIA: función bisiesto() del problema 5.9 (el libro la usa sin repetirla). */
int bisiesto(int x)
{
    if (x % 400 == 0)
        return 1;
    else if (x % 100 == 0)
        return 0;
    else
        return (x % 4 == 0);
}

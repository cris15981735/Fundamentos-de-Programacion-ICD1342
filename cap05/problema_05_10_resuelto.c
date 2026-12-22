/*
 * Problema 5.10 (resuelto) - página 62
 *
 * Enunciado:
 *   Escribir un programa que calcule el número de días de un mes, dados los valores numéricos del
 *   mes y el año.
 *
 * Análisis del problema (libro):
 *   Se programa una función ndd() que calcula el número de días de un mes de un año concreto. La
 *   función llama a bisiesto()(ejercicio 5.9), que, como su nombre indica, determina si un año es
 *   bisiesto (Febrero, 29 días). El programa principal lee y valida tanto el dato año como el dato
 *   mes.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 62). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>

int bisiesto(int x);
int ndd(int mes, int anio);

int main(void)
{
    int mes, anio; /* datos leídos */
    do /* lee y valida el año */
    {
        printf("Introduzca el año (> 0): ");
        if (scanf("%d", &anio) != 1)
            return 1;
    } while (anio <= 0);
    do /* lee y valida el mes */
    {
        printf("Introduzca el mes (1-12): ");
        if (scanf("%d", &mes) != 1)
            return 1;
    } while (mes < 1 || mes > 12);
    printf("El mes %d del año %d tiene %d días\n", mes, anio, ndd(mes, anio));
    return 0;
}

/* bisiesto(): la misma función del ejercicio 5.9 */
int bisiesto(int x)
{
    if (x % 400 == 0)
        return 1;
    else if (x % 100 == 0)
        return 0;
    else
        return (x % 4 == 0);
}

/* ndd(): número de días del mes en el año dado */
int ndd(int mes, int anio)
{
    switch (mes)
    {
        case 2:
            return bisiesto(anio) ? 29 : 28;
        case 4:
        case 6:
        case 9:
        case 11:
            return 30;
        default:
            return 31;
    }
}

/*
 * Problema 11.2 (resuelto) - página 180
 *
 * Enunciado:
 *   Declare una tipo de datos para representar las estaciones del año.
 *
 *   Respuesta del libro (en el PDF aparece como "OTONO=O=3"; se interpreta OTOÑO=3, escrito OTONO
 *   porque C no admite la Ñ en identificadores):
 */
#include <stdio.h>

enum estaciones
{
    PRIMAVERA = 1,
    VERANO = 2,
    OTONO = 3,
    INVIERNO = 4
}; /* tipo enumerado: cada estación se asocia a un entero */

/* AÑADIDO: main de prueba */
int main(void)
{
    enum estaciones e = VERANO; /* e: variable del tipo declarado */
    printf("VERANO vale %d\n", e);
    return 0;
}

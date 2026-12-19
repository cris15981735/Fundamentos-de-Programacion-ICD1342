/*
 * Problema 11.4 (resuelto) - página 180
 *
 * Enunciado:
 *   Declara un tipo de dato enumerado para representar los meses del año; el mes enero debe estar
 *   asociado al dato entero 1,
 *         y así sucesivamente los demás meses.
 *
 *   Respuesta del libro:
 *     enum meses {ENERO=1,    FEBRERO=2,    MARZO=3,    ABRIL=4,    MAYO=5,
 *                 JUNIO=6,    JULIO=7,      AGOSTO=8,   SEPTIEMBRE=9,
 *                 OCTUBRE=10, NOVIEMBRE=11, DICIEMBRE=12};
 */
#include <stdio.h>

enum meses
{
    ENERO = 1,
    FEBRERO = 2,
    MARZO = 3,
    ABRIL = 4,
    MAYO = 5,
    JUNIO = 6,
    JULIO = 7,
    AGOSTO = 8,
    SEPTIEMBRE = 9,
    OCTUBRE = 10,
    NOVIEMBRE = 11,
    DICIEMBRE = 12
};

/* AÑADIDO: main de prueba */
int main(void)
{
    enum meses m; /* m: recorre los meses */
    for (m = ENERO; m <= DICIEMBRE; m++)
        printf("%d ", m);
    printf("\n");
    return 0;
}

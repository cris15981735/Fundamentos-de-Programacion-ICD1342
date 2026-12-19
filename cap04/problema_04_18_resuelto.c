/*
 * Problema 4.18 (resuelto) - página 52
 *
 * Enunciado:
 *   La famosa ecuación de Einstein para conversión de una masa m en energía viene dada por la
 *   fórmula: E = cm^3, c es la velocidad de la luz y su valor es: c= 2.997925 x 10^10 m/sg.
 *
 *     Escribir un programa que lea una masa en gramos y obtenga la cantidad de energía producida cuando la masa se convierte
 *     en energía.
 *     Nota: Si la masa se da en gramos, la fórmula produce le energía en ergios.
 */

#include <stdio.h>
int main()
{
    float m, energia; /* m: masa en gramos; energia: resultado en ergios */
    const float c = 2.997925e+10; /* c: velocidad de la luz en cm/s */
    puts(" introduzca masa\n");
    scanf("%f", &m);
    energia = c * m * m * m; /* OBSERVACIÓN: se conserva la fórmula del enunciado (c*m^3); la de Einstein es E = m*c^2 */
    printf(" energia en ergios %e\n", energia);
    return 0;
}

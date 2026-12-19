/*
 * Problema 9.18 (resuelto) - página 154
 *
 * Enunciado:
 *   Escriba una función que encuentre el elemento mayor y menor de una matriz, así como las
 *   posiciones que ocupa y se escriban por pantalla.
 *
 * Análisis del problema (libro):
 *     La solución se presente mediante una función que recibe la dimensión de la matriz y la propia matriz, y calcula ambos ele-
 *     mentos sendos bucles voraces, que calculan a la vez el mayor y el menor, así como las posiciones.
 */

#include <stdio.h>
#define max 11
void mayormenor(int n, float a[][max]);

void mayormenor(int n, float a[][max])
//Calcula y escribe el mayor elemento de la matriz y su posición
//Calcula y escribe el menor elemento de la matriz y su posición
{
    int i, j, iM, im, jM, jm; /* iM, jM: posición del mayor; im, jm: posición del menor */
    float mayor, menor; /* mayor y menor encontrados */
    mayor = a[0][0];
    menor = mayor;
    im = 0;
    iM = 0;
    jm = 0;
    jM = 0;
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
        {
            if (menor > a[i][j])
            {
                menor = a[i][j];
                im = i;
                jm = j;
            };
            if (mayor < a[i][j])
            {
                mayor = a[i][j];
                iM = i;
                jM = j;
            }
        }
    printf(" el mayor elemento es %6.0f\n", mayor);
    printf(" la posicion del mayor es %5d %5d\n", iM + 1, jM + 1);
    printf(" el menor elemento es %6.0f\n", menor);
    printf(" la posicion del menores %5d %5d\n", im + 1, jm + 1);
}

/* AÑADIDO: main de prueba */
int main(void)
{
    float a[max][max] = {{4, 9, 2}, {3, 5, 7}, {8, 1, 6}}; /* a: matriz 3x3 de prueba */
    mayormenor(3, a);
    return 0;
}

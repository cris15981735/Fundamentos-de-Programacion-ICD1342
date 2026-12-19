/*
 * Problema 9.19 (resuelto) - página 155
 *
 * Enunciado:
 *   Se dice que una matriz tiene un punto de silla si alguna posición de la matriz es el menor valor
 *   de su fila, y a la vez el mayor de su columna. Escribir una función que tenga como parámetro una
 *   matriz de números reales, y calcule y escriba los puntos de silla que tenga, así como las
 *   posiciones correspondientes.
 *
 * Análisis del problema (libro):
 *     Para resolver el problema se supone que la matriz no tiene elementos repetidos. La función recibe como parámetro un núme-
 *     ro entero n, y una matriz de reales a[max][max] (max es una constante previamente declarada). La codificación se ha plan-
 *     teado de la siguiente forma: un primer bucle recorre las distintas filas de la matriz. Dentro de ese bucle se calcula el
 *     elemento menor de la fila y la posición de la columna en la que se encuentra. Posteriormente se comprueba si la columna en
 *     la que se ha encontrado el elemento menor de la fila cumple la condición de que es el elemento mayor de la columna. En
 *     caso positivo será un punto de silla.
 */

#include <stdio.h> /* AÑADIDO: printf */
#define max 11 /* DEPENDENCIA: constante usada en los problemas anteriores del capítulo */

void puntosdesilla(int n, float a[][max])
{
    int i, j, menor, jm, correcto; /* menor: mínimo de la fila; jm: su columna; correcto: 1 si es el mayor de la columna. OBSERVACIÓN: menor es int aunque la matriz es float (trunca) */
    printf(" puntos de sillas\n");
    for (i = 0; i < n; i++)
    {
        menor = a[i][0];
        jm = 0;
        for (j = 1; j < n; j++)
            if (menor > a[i][j])
            {
                menor = a[i][j];
                jm = j;
            }
        correcto = 1;
        j = 0;
        while (correcto && (j < n))
        {
            correcto = menor >= a[j][jm];
            j++;
        }
        if (correcto)
            printf("silla en %d %d valor = %f \n", i, jm, a[i][jm]);
    }
}

/* AÑADIDO: main de prueba: el 5 (fila 1, columna 1) es punto de silla */
int main(void)
{
    float a[max][max] = {{9, 3, 8}, {6, 5, 7}, {1, 2, 4}}; /* a: matriz 3x3 de prueba */
    puntosdesilla(3, a);
    return 0;
}

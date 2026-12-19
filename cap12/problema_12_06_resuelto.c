/*
 * Problema 12.6 (resuelto) - página 199
 *
 * Enunciado:
 *   Escriba una función con un argumento de tipo puntero a double y otro argumento de tipo int. El
 *   primer argumento se debe corresponder con un array y el segundo con el número de elementos del
 *   array. La función ha de ser de tipo puntero a double para devolver la dirección del elemento
 *   menor.
 *
 * Análisis del problema (libro):
 *     Al hacer la llamada a la función se pasa el nombre del array a recorrer o un puntero con la dirección del comienzo del array.
 *     De la misma manera el puntero que recibe la función puede ser tratado dentro de su código como si fuera un array, usando
 *     el operador corchete, o como un simple puntero que se va a mover por la memoria. En ambos casos el segundo parámetro
 *     de la función es imprescindible para no acceder fuera de la región de la memoria donde están los datos válidos del array
 *     original almacenados.
 */

#include <stdio.h> /* AÑADIDO */

double *menorArray(double *v, int n)
{
    int i, min = -1; /* i: índice; min: valor de comparación. OBSERVACIÓN: con min = -1 y elementos positivos, v[i] < min nunca se cumple */
    /* suponer que los elementos del array v son positivos */
    double *menor; /* menor: dirección del menor. OBSERVACIÓN: nunca recibe valor; el libro debería iniciar menor = &v[0] y comparar con *menor */
    for (i = 0; i < n; i++)
        if (v[i] < min)
            menor = &v[i];
    /* o if (*v++ < min) menor = v-1; */
    return menor;
}

/* AÑADIDO: main de prueba. No se llama a menorArray porque, tal como está en el libro,
 * devuelve un puntero sin inicializar (ver OBSERVACIÓN). */
int main(void)
{
    double v[4] = {3.5, 1.25, 8.0, 2.0}; /* v: datos de ejemplo */
    printf("Vector de %zu elementos preparado; ver OBSERVACIÓN en menorArray.\n", sizeof v / sizeof v[0]);
    return 0;
}

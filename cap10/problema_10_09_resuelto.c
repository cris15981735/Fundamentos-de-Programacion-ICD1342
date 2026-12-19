/*
 * Problema 10.9 (resuelto) - página 167
 *
 * Enunciado:
 *   Escribir una función de búsqueda binaria aplicada a un array ordenado descendentemente.
 *
 * Análisis del problema (libro):
 *   La búsqueda dicotómica descendente de un vector ordenado descendentemente es análoga a la
 *   búsqueda dicotómica en un vector ordenado ascendentemente. Solamente cambian los movimientos de
 *   los índices iz y de; esto se consigue simplemente cambiando la condición de selección del if(x <
 *   a[c]) por esta otra if (x > a[c]) del ejercicio 10.8.
 */

#include <stdio.h> /* AÑADIDO: printf para el main de prueba */
#define max 20 /* DEPENDENCIA: el libro supone una constante max "previamente declarada" */

int Bdicotomicades(int n, float a[max], float x)

{
    int iz, de, c, enc; /* iz, de: extremos del tramo; c: centro; enc: 1 si se encontró */
    iz = 0;
    de = n - 1;
    enc = 0;
    while ((iz <= de) && (!enc))
    {
        c = (iz + de) / 2;
        if (a[c] == x)
            enc = 1;
        else if (x > a[c])
            // debe encontrarse a la izquierda de c. Retrocede de
            de = c - 1;
        else
            // debe encontrarse a la derecha de c. Avanza iz
            iz = c + 1;
    }
    if (enc)
        return (c);
    else
        return (-1);
}

/* AÑADIDO: main de prueba (vector descendente) */
int main(void)
{
    float a[max] = {11, 9, 7, 5, 3, 1}; /* a: vector ordenado descendentemente */
    printf("buscar 7 -> %d\n", Bdicotomicades(6, a, 7));
    printf("buscar 4 -> %d\n", Bdicotomicades(6, a, 4));
    return 0;
}

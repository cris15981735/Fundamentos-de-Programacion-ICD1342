/*
 * Problema 10.8 (resuelto) - página 167
 *
 * Enunciado:
 *   Escriba funciones para realizar la búsqueda binaria de una clave en un vector ordenado
 *   ascendentemente.
 *
 * Análisis del problema (libro):
 *   La búsqueda dicotómica se programa, tomando en cada partición el elemento central c. Decidiendo
 *   si el elemento buscado se encuentra en esa posición, o bien si hay que mover el índice izquierdo
 *   o derecho de la partición. El bucle que realiza la búsqueda termina cuando ha encontrado el
 *   elemento o bien cuando los índices de la partición se han cruzado.
 */

#include <stdio.h> /* AÑADIDO: printf para el main de prueba */
#define max 20 /* DEPENDENCIA: el libro supone una constante max "previamente declarada" */

int Bdicotomicacor(int n, float a[max], float x)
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
        else if (x < a[c])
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

/* AÑADIDO: main de prueba (vector ascendente) */
int main(void)
{
    float a[max] = {1, 3, 5, 7, 9, 11}; /* a: vector ordenado ascendentemente */
    printf("buscar 7 -> %d\n", Bdicotomicacor(6, a, 7));
    printf("buscar 4 -> %d\n", Bdicotomicacor(6, a, 4));
    return 0;
}

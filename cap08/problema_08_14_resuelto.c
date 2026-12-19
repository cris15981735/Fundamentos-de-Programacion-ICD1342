/*
 * Problema 8.14 (resuelto) - página 135
 *
 * Enunciado:
 *   Escriba una función recursiva, que calcule el producto de los elementos de un vector v que sean
 *   mayores que un valor b.
 *
 * Análisis del problema (libro):
 *   Se programa la función producto de la siguiente forma: la función tiene como parámetros el
 *   vector v, el valor de b, y un parámetro n que indica que falta por resolver el problema para los
 *   datos almacenados en el vector desde la posición 0 hasta la n. De esta forma si n vale 0 el
 *   problema tiene una solución trivial: si v[0] < = b devuelve 1, y si v[0] > b devuelve v[0]. Si n
 *   es mayor que 0, entonces, debe calcularse recursivamente el producto desde la posición 0 hasta
 *   la n-1 y después multiplicarse por v[n] en el caso de que v[n] sea mayor que b.
 */
#include <stdio.h> /* AÑADIDO: para el main de prueba */

/* n: índice del último elemento que falta por tratar; b: cota */
float producto(float v[], float b, int n)
{
    if (n == 0)
        if (v[0] <= b)
            return 1;
        else
            return v[0];
    else if (v[n] <= b)
        return producto(v, b, n - 1);
    else
        return v[n] * producto(v, b, n - 1);
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    float v[5] = {2, 5, 1, 3, 4}; /* v: vector de prueba; b: cota */
    float b = 2.5f;
    printf("producto de los mayores que %.1f = %f\n", b, producto(v, b, 4));
    return 0;
}

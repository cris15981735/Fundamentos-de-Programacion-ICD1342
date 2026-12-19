/*
 * Problema 10.7 (resuelto) - página 166
 *
 * Enunciado:
 *   Escriba funciones para realizar la búsqueda secuencial de un vector.
 *
 * Análisis del problema (libro):
 *           Si se supone declarada previamente una constante max, que es el tamaño del vector es, y que el elemento que se busca es x.
 *           La búsqueda, devuelve un valor entero, que es -1 en el caso de que el elemento a buscar no esté en el vector. La búsqueda
 *           secuencial se programa, primeramente de forma descendente (el bucle termina cuando ha encontrado el elemento, o cuando
 *           no hay más elementos en el vector) suponiendo que el vector está ordenado, y posteriormente de forma ascendente (el bucle
 *           termina cuando se ha encontrado el elemento, o cuando se está seguro de que no se encuentra en el vector), suponiendo que
 *           el vector está ordenado.
 */

#include <stdio.h> /* AÑADIDO: printf para el main de prueba */
#define max 20 /* DEPENDENCIA: el libro supone una constante max "previamente declarada" */

int Bsecdes(int n, float a[max], float x)
{
    int enc = 0;
    int i = n - 1; /* enc: 1 si se encontró; i: posición actual */
    // Búsqueda secuencial descendente
    while ((!enc) && (i >= 0))
    {
        enc = (a[i] == x);
        if (!enc)
            i--; /* "i- -" en el PDF: artefacto tipográfico */
    }
    //Si se encuentra se devuelve la posición en el vector*/
    if (enc)
        return (i);
    else
        return (-1);
}

int Bsecor(int n, float a[max], float x)
{
    int enc = 0;
    int i = 0;
    // Búsqueda secuencial ascendente.
    while ((!enc) && (i < max)) /* OBSERVACIÓN: debería ser i < n; con i < max puede leer posiciones no usadas */
    {
        enc = (a[i] >= x);
        //enc se hace verdadero cuando lo encuentra o no esta
        if (!enc)
            i++;
    }
    if (i < n)

        enc = a[i] == x;
    //Si se encuentra el elemento se devuelve la posición
    if (enc)
        return (i);
    else
        return (-1);
}

/* AÑADIDO: main de prueba */
int main(void)
{
    float a[max] = {1, 3, 5, 7, 9}; /* a: vector ordenado (para Bsecor) */
    printf("Bsecdes(7) = %d\n", Bsecdes(5, a, 7));
    printf("Bsecdes(4) = %d\n", Bsecdes(5, a, 4));
    printf("Bsecor(9) = %d\n", Bsecor(5, a, 9));
    printf("Bsecor(4) = %d\n", Bsecor(5, a, 4));
    return 0;
}

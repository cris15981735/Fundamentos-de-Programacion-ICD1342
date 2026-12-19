/*
 * Problema 10.13 (resuelto) - página 169
 *
 * Enunciado:
 *   Escribir una función que acepte como parámetro un vector que puede contener elementos
 *   duplicados. La función debe sustituir cada valor repetido por -1 y devolver al punto donde fue
 *   llamado el vector modificado y escribir el l número de entradas modificadas (puede suponer que
 *   el vector dato no contiene el valor -1 cuando se llama a la función).
 *
 * Análisis del problema (libro):
 *   Se supone que el vector es de dimensión n, y que n<=max siendo max una constante previamente
 *   declarada. El contador nv cuenta el número de veces que se cambia un valor por -1. El contador
 *   nv1, cuenta el número de elementos que en la iteración i son cambiados por -1. El problema se ha
 *   resuelto de la siguiente forma: un bucle controlado por la variable i, recorre el vector. Para
 *   cada posición i cuyo contenido sea distinto de la marca -1 se comprueba, se cuenta y se cambia
 *   por el valor predeterminado -1 mediante otro bucle controlado por la variable entera j, aquellos
 *   valores que cumplen la condición a[i]==a[j], siempre que a[i]<>-1. Al final del bucle j, si se
 *   ha cambiado algún elemento por el valor predeterminado, se cambia también el valor de la
 *   posición i, y por supuesto se cuenta.
 *
 * OBSERVACIÓN (verificación): con {4, 2, 4, 5, 2, 4} el código del libro deja {-1, -1, -1, 5, 2, 4}
 * e informa 6 duplicados; lo correcto sería {-1, -1, -1, 5, -1, -1} con 5 cambios. Se conserva el código del libro.
 */

#include <stdio.h> /* AÑADIDO: printf para el main de prueba */
#define max 20 /* DEPENDENCIA: el libro supone una constante max "previamente declarada" */

void duplicados(int n, float a[max])
{
    int i, j; /* i: elemento de referencia; j: elemento comparado */
    float aux, nv, nv1; /* aux: marca -1; nv: total de cambios; nv1: cambios en la iteración i */
    aux = -1;
    nv = 0;
    for (i = 0; i < n - 1; i++)
    {
        nv1 = 0;
        for (j = 0; j < n - 1 - i; j++) /* OBSERVACIÓN: j empieza en 0 e incluye j == i, por lo que a[i] se marca a sí mismo; lo esperable sería j desde i + 1 hasta n - 1 */
            if (a[i] != -1)
                if (a[j] == a[i])
                {
                    a[j] = aux;
                    nv1++;
                }
        if (nv1 > 0)
        {
            a[i] = aux;
            nv1++;
            nv += nv1; /* "+ =" en el PDF: artefacto tipográfico */
        }
    }
    printf(" numero de duplicados = %.0f \n", nv); /* CORRECCIÓN: nv es float; %d era incorrecto */
}

/* AÑADIDO: escribe los n primeros elementos de a */
void escribe(int n, float a[max])
{
    int i; /* i: índice */
    for (i = 0; i < n; i++)
        printf("%g ", a[i]);
    printf("\n");
}

/* AÑADIDO: main de prueba */
int main(void)
{
    float a[max] = {4, 2, 4, 5, 2, 4}; /* a: vector con duplicados */
    duplicados(6, a);
    escribe(6, a);
    return 0;
}

/*
 * Problema 7.7 (resuelto) - página 105
 *
 * Enunciado:
 *   Escriba una función que tenga como parámetro dos números enteros positivos n y m, y calcule el
 *   resto de la división entera del mayor de ellos entre el menor mediante suma y restas.
 *
 * Análisis del problema (libro):
 *   Un programa principal leerá los dos números asegurándose que son positivos mediante un bucle do-
 *   while y llamará a la función resto que se encargará de resolver el problema. La función resto,
 *   primeramente, determina el mayor y el menor de los dos números almacenándolos en las variables
 *   Mayor y menor. Mediante un acumulador inicializado a la variable menor y mediante un bucle while
 *   se suma al acumulador el valor de menor, hasta que el valor del acumulador sea mayor que el
 *   número Mayor. Necesariamente el resto debe ser el valor de la variable Mayor menos el valor de
 *   la variable acumulador acu menos el valor de la variable menor.
 */

#include <stdio.h> /* CAMBIO: cabecera estándar con <> */
int resto(int n, int m);

int main(void) /* CAMBIO: void main -> int main */
{
    int n, m; /* n, m: datos positivos */
    do
    {
        printf(" dame dos numeros :");
        scanf("%d %d", &n, &m);
    } while ((n <= 0) || (m <= 0));
    printf(" el cociente es %d \n", resto(n, m)); /* OBSERVACIÓN: el mensaje dice "cociente" pero se escribe el resto */
}

int resto(int n, int m)
{
    int Mayor, menor, acu; /* acu: múltiplos acumulados de menor */
    if (n < m)
    {
        Mayor = m;
        menor = n;
    }
    else

    {
        Mayor = n;
        menor = m;
    }
    acu = menor;
    while (acu <= Mayor)
        acu += menor;
    return (Mayor - acu - menor); /* OBSERVACIÓN: el resto correcto sería Mayor - (acu - menor); tal como está da un valor negativo */
}

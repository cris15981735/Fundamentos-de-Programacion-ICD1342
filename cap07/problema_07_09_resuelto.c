/*
 * Problema 7.9 (resuelto) - página 107
 *
 * Enunciado:
 *   Escriba una función que calcule la suma de los divisores de un número entero positivo.
 *
 * Análisis del problema (libro):
 *   La función divisores calculará la suma de todos los divisores del número incluyendo el uno y el
 *   propio número. Para realizarlo basta con inicializar un acumulador a cero, y mediante un bucle
 *   for recorrer todos los números naturales desde el uno hasta el propio n, y cada vez que un
 *   número sea divisor de n sumarlo al acumulador correspondiente. En la codificación se incluye un
 *   programa principal que se encarga de leer el número y de llamar a la función divisores.
 */

#include <stdio.h> /* CAMBIO: cabecera estándar con <> */
int divisores(int n);

int main(void) /* CAMBIO: void main -> int main */
{
    int n; /* n: número cuyos divisores se suman */
    do
    {
        printf(" dame un numero :");
        scanf("%d", &n); /* CORRECCIÓN: sobraba una "}" */
    } while (n <= 0);
    printf("la suma de divisores es %d \n", divisores(n));
}

int divisores(int n)
{
    int i, acu; /* i: posible divisor; acu: suma de divisores */
    acu = 0;
    for (i = 1; i <= n; i++)
        if (n % i == 0)
            acu += i;
    return (acu);
}

/*
 * Problema 7.8 (resuelto) - página 106
 *
 * Enunciado:
 *   Escriba un programa que calcule los valores de la función funcionx definida de la siguiente
 *   forma:
 *
 *   funcionx(0) = 0, funcionx(1) = 1 funcionx(2) = 2 funcionx(n) = funcionx(n-3)+
 *   2*funcionx(n-2)+funcionx(n-1) si n > 2.
 *
 * Análisis del problema (libro):
 *   El ejercicio número 7.5 se ha programado mediante variables static aquí se resuelve mediante un
 *   bucle, y sólo se retorna el resultado final.
 */

#include <stdio.h>
long int funcionx(int n);
int main()
{
    int n, i; /* n: cantidad de términos; i: término pedido */
    printf("Cuantos numeros de la funcionx ?: ");
    scanf("%d", &n);
    printf("\nSecuencia de funcionx: 0,1,2");
    for (i = 3; i <= n; i++)
        printf(",%ld", funcionx(i)); /* CAMBIO: %ld porque funcionx devuelve long */
    return 0;
}

long int funcionx(int n)
{
    long int x = 0, y = 1, z = 2, i, aux; /* x, y, z: últimos términos; i: contador; aux: nuevo término */
    if (n <= 2)
        return (n);
    else
    {
        for (i = 3; i <= n; i++)
        {
            aux = x + 2 * y + z;
            x = y;
            y = z;
            z = aux;
        }
        return z;
    }
}

/*
 * Problema 7.6 (resuelto) - página 104
 *
 * Enunciado:
 *   Escriba una función que tenga como parámetro dos números enteros positivos n y m, y calcule el
 *   cociente de la división entera del mayor de ellos entre el menor mediante sumas y restas.
 *
 * Análisis del problema (libro):
 *   Un programa principal leerá los dos números y llamará a la función cociente que se encargará de
 *   resolver el problema. La función cociente determina el mayor y el menor de los dos números
 *   almacenándolos en las variables Mayor y menor. Mediante un acumulador inicializado a la variable
 *   menor y un contador, c, inicializado a cero, se cuenta el número de veces que es necesario sumar
 *   el menor para sobrepasar (ser estrictamente mayor) el número Mayor. Como c se ha inicializado a
 *   cero, cuando en el acumulador ya se ha sumando una vez el menor, el resultado final solicitado
 *   será el dado por el acumulador c.
 */

#include <stdio.h> /* CAMBIO: cabecera estándar con <> */
int cociente(int n, int m);
int main(void) /* CAMBIO: void main -> int main */
{
    int n, m; /* n, m: datos positivos */
    do
    {
        printf(" dame dos numeros :");
        scanf("%d %d", &n, &m);
    } while ((n <= 0) || (m <= 0));
    printf(" el cociente es %d \n", cociente(n, m));
}

int cociente(int n, int m)
{
    int c, Mayor, menor, acu; /* c: cociente; acu: múltiplos acumulados de menor */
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
    c = 0;
    while (acu <= Mayor)
    {
        acu += menor;
        c++;
    }
    return (c);
}

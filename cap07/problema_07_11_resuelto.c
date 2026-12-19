/*
 * Problema 7.11 (resuelto) - página 108
 *
 * Enunciado:
 *   Escriba una función que decida si dos número enteros positivos son amigos. Dos números son
 *   amigos, si la suma de los divisores distintos de sí mismo de cada uno de ellos coincide con el
 *   otro número. Ejemplo 284 y 220 son dos números amigos.
 *
 * Análisis del problema (libro):
 *     Para resolver el problema basta con usar la función divisores implementada en el ejercicio 7.9 y escribir la función ami-
 *     gos que detecta la condición. También se presente un programa principal que llama a las funciones.
 */

#include <stdio.h> /* CAMBIO: cabecera estándar con <> */
int divisores(int n);
int amigos(int n, int m);

int main(void) /* CAMBIO: void main -> int main */
{
    int n, m; /* n, m: números a comprobar */
    do
    {
        printf(" dame dos numeros :");
        scanf("%d %d", &n, &m);
    } while ((n <= 0) || (m <= 0));
    if (amigos(n, m))
        printf(" los numeros %d %d son amigos\n", n, m); /* CORRECCIÓN: faltaba el argumento m */
    else
        printf(" los numeros %d %d no son amigos\n", n, m); /* CORRECCIÓN: faltaba m (y erratas "loa numeroa") */
}

int divisores(int n)
{
    int i, acu; /* i: posible divisor; acu: suma de divisores propios */
    acu = 0;
    for (i = 1; i < n; i++)
        if (n % i == 0)
            acu += i;
    return (acu);
}

int amigos(int n, int m)
{
    return ((n == divisores(m)) && (m == divisores(n)));
}

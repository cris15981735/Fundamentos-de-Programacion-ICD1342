/*
 * Problema 6.12 (resuelto) - página 81
 *
 * Enunciado:
 *   Implementar y ejecutar un programa que invierta los dígitos de un entero positivo dado.
 *
 * Análisis del problema (libro):
 *   Para resolver el problema se inicializa una variable n1 a cero. Un bucle controlado por una
 *   variable n (la leída) termina cuando su valor es cero. En cada iteración del bucle se calcula en
 *   la propia variable n el valor del cociente entero de n entre 10. Así si la variable n toma el
 *   valor de 234, en las sucesivas iteraciones irá tomando los valores 234, 23, 2 y cero. En cada
 *   iteración del bucle, se va calculando el resto del cociente entero de n entre 10. Es decir se
 *   van calculando los valores, 4, 3, 2. Para conseguir obtener el número invertido, basta con
 *   observar que 432 = 4*10*10+ 3*10+2 = (((0*10+4)*10+3)*10+2). (Método de Horner de evaluación de
 *   polinomios). Es decir, basta con acumular en n1 el valor de n1 multiplicado por 10 y sumarle el
 *   resto de la división entera. De todo lo dicho anteriormente, se deduce obviamente el siguiente
 *   programa.
 */

#include <stdio.h>
int main()
{
    int i, n, n1; /* n: número (se va vaciando); i: última cifra; n1: número invertido */
    do
    {
        printf("valor de n >0\n");
        scanf("%d", &n);
    } while (n <= 0);
    n1 = 0;
    while (n != 0)
    {
        i = n % 10;
        n = n / 10;
        n1 = n1 * 10 + i;
    }
    printf(" número invertido %d", n1);
    return 0;
}

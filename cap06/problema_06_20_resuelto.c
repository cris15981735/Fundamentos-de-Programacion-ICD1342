/*
 * Problema 6.20 (resuelto) - página 86
 *
 * Enunciado:
 *   El matemático italiano Leonardo Fibonacci propuso el siguiente problema. Suponiendo que un par
 *   de conejos tiene un par de crías cada mes y cada nueva pareja se hace fértil a la edad de un
 *   mes. Si se dispone de una pareja fértil y ninguno de los conejos muere, ¿cuántas parejas habrá
 *   después de n años? Mejorar el problema calculando el número de meses necesarios para producir un
 *   número dado de parejas de conejos.
 *
 * Análisis del problema (libro):
 *     Para resolver el problema, basta con observar que en cada mes el número de parejas fértiles, coincide con la suma de las
 *     parejas fértiles que había en los dos meses inmediatamente anteriores, con lo que para obtener el resultado, basta con usar
 *     una variable auxiliar aux en la cual se suman los dos valores que se tiene en los dos meses anteriores, para actualizar de
 *     nuevo los valores de los nuevos meses de acuerdo con lo indicado. El programa que se codifica posteriormente, lee pri-
 *     meramente un número n positivo. Inicializa f1 y f2 con los valores 1, para posteriormente en un bucle for de uno en
 *     uno y comenzando por el valor 2, hacer aux=f1+f2, f1=f2 y f2=aux (f1 es el mes anterior y f2 es el actual). Para mejo-
 *     rar la solución solicitada, basta con leer el número de parejas, y entrar en un bucle while controlado, en este caso, por la
 *     condición ser menor que np, y realizar la misma operación que se hizo en el bucle for. Al final se escribe el valor de la
 *     variable i que va contando el número de iteraciones.
 */

#include <stdio.h>
int main()
{
    int n, i, f1, f2, aux, np; /* f1, f2: dos últimos términos; aux: auxiliar; np: parejas buscadas */
    do
    {
        printf("valor de n \n");

        scanf("%d", &n);
    } while (n < 0);
    f1 = 1;
    f2 = 1;
    // Se calculan los sucesivos términos de la sucesión de fibonacci
    for (i = 2; i <= n; i++)
    {
        aux = f1 + f2;
        f1 = f2;
        f2 = aux;
    }
    printf(" valor de fibonacci para n= %d, es %d \n", n, f2);
    // comienza la mejora
    printf("numero de parejas necesarias \n");
    scanf("%d", &np);
    // se supone que np es positivo.
    f1 = 1;
    f2 = 1;
    i = 1;
    while (f2 < np) /* CORRECCIÓN: el libro escribía "f 2" */
    {
        aux = f1 + f2;
        f1 = f2;
        f2 = aux;
        i++;
    }
    printf(" numero de meses %d \n", i);
    return 0;
}

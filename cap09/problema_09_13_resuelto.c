/*
 * Problema 9.13 (resuelto) - página 148
 *
 * Enunciado:
 *   Escriba un programa que lea un número natural impar n menor o igual que 11, y calcule un
 *   cuadrado mágico de orden n. Un cuadrado de orden n*n se dice que es mágico si contiene los
 *   valores 1, 2 ,3,.....n*n , y cumple la condición de que la suma de los valores almacenados en
 *   cada fila y columna coincide.
 *
 * Análisis del problema (libro):
 *     En un array bidimensional se almacenará el cuadrado mágico. El problema se resuelve usando las siguientes funciones:
 *     • Una función sig que tiene como parámetro dos números enteros i y n, de tal manera que i es mayor o igual que cero
 *       y menor o igual que n - 1. La función devuelve el siguiente valor de i que es i + 1. En el caso de que al sumarle a i
 *       el valor 1, i tome el valor n se le asigna el valor de 0. Sirve para ir recorriendo los índices de las filas de la matriz que
 *       almacenará el cuadrado mágico de orden n.
 *     • Una función ant que tiene como parámetro dos números enteros i y n, de tal manera que i es mayor o igual que cero
 *       y menor o igual que n - 1. La función devuelve el anterior valor de i que es i - 1. En el caso de que al restarle a i el
 *       valor 1, i tome el valor -1 se le asigna el valor de n - 1. Sirve para ir recorriendo los índices de las columnas de la
 *       matriz que almacenará el cuadrado mágico de orden n.
 *     • Una función comprueba que escribe la matriz que almacena el cuadrado mágico y además escribe la suma de los valores de
 *       cada una de las filas y de cada una de las columnas, visualizando los resultados, para poder ser comprobado por el usuario.
 *     • Una función cuadrado que calcula el cuadrado mágico mediante el siguiente conocido algoritmo:
 *
 *       • Se pone toda la matriz a ceros, para indicar que las casillas están libres.
 *       • Se inicializa la fila i = 1 la columna j = n / 2.
 *       • Mediante un bucle que comienza por el valor 1, se van colocando los valores en orden creciente hasta el n * n de la
 *         siguiente forma.
 *
 *         • Si la posición fila i columna j de la matriz está libre se almacena , y se recalcula la fila con la función ant y la
 *           columna con la función sig.
 *         • Si la posición fila i columna j de la matriz está ocupada se recalcula i aplicándole dos veces la función sig y se
 *           recalcula j aplicándole una vez la función ant. Se almacena el valor en la posición fila i columna j (siempre está
 *           libre), para posteriormente recalcular la fila con la función ant y la columna con la función sig.
 */

#include <stdio.h>
#define max 11
int sig(int i, int n);
int ant(int i, int n);
void cuadrado(int n, int a[][max]);
void comprueba(int n, int a[][max]);

int main()
{
    int n, a[max][max]; /* n: orden (impar); a: cuadrado mágico */
    do
    {
        printf("introduzca valor de n <= %d e impar \n", max);
        scanf(" %d", &n);
        // bucle que controla que n está en el rango indicado y que
        //n es impar
    } while ((n <= 0) || (n > max) || (n % 2 == 0));
    cuadrado(n, a);
    comprueba(n, a);
    return 0;
}

int sig(int i, int n)
// calcula el siguiente de i en circulo. Los valores son: 0,1...n-1
{
    i++;
    if (i > n - 1)
        i = 0;
    return i;
}

int ant(int i, int n)
//calcula el anterior de i en circulo. Los valores son 0,1...n-1
{
    i--; /* "i- -" en el PDF: artefacto tipográfico */
    if (i < 0)
        i = n - 1;
    return i;
}

void cuadrado(int n, int a[][max])
// encuentra el cuadrado mágico de orden n mediante el
// algoritmo voraz
{
    int i, j, k; /* i, j: posición actual; k: número que se coloca */
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            a[i][j] = 0;

    j = n / 2;
    i = 1;
    for (k = 1; k <= n * n; k++)
        if (a[i][j] == 0)
        {
            a[i][j] = k;
            i = ant(i, n);
            j = sig(j, n);
        }
        else
        {
            i = sig(i, n);
            j = ant(j, n);
            i = sig(i, n);
            a[i][j] = k;
            i = ant(i, n);
            j = sig(j, n);
        }
}

void comprueba(int n, int a[][max])
// escribe el cuadrado magico asi como la suma de los
// elementos de cada fila, y cada columna
{
    int i, j, acu; /* acu: suma de fila o columna */
    printf(" cuadrado mágico de orden %d\n", n);

    printf(" ultima columna = suma de elementos de fila\n");
    printf(" ultima fila = suma de elementos de columna\n");
    for (i = 0; i < n; i++)
    {
        acu = 0;
        for (j = 0; j < n; j++)
        {
            printf("%4d", a[i][j]);
            acu += a[i][j];
        }
        printf("%6d \n", acu);
    }
    for (j = 0; j < n; j++)
    {
        acu = 0;
        for (i = 0; i < n; i++)
            acu += a[i][j];
        printf("%4d", acu);
    }
}

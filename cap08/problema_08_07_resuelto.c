/*
 * Problema 8.7 (resuelto) - página 128
 *
 * Enunciado:
 *   El problema de las torres de Hanoi general tiene tres varillas o torres denominadas Origen,
 *   Destino y Auxiliar y un conjunto de n>0 discos de diferentes tamaños. Cada disco tiene una
 *   perforación en el centro que le permite colocarse en cualquiera de las torres. En la varilla
 *   Origen se encuentran colocados inicialmente los n discos de tamaños diferentes ordenados de
 *   mayor a menor, como se muestra en el dibujo. Se trata de llevar los n discos de la varilla
 *   Origen a la varilla Destino utilizando las siguientes reglas:
 *
 *   1. Sólo se puede llevar un solo disco cada vez. 2. Un disco sólo puede colocarse encima de otro
 *   con diámetro ligeramente superior. 3. Si se necesita puede usarse la varilla Auxiliar.
 *
 * Análisis del problema (libro):
 *   El problema de pasar 3 discos del pivote origen al destino se puede resolver en tres pasos:
 *
 *   Paso 1: pasar 2 discos de la varilla Origen a la varilla Auxiliar. Paso2: pasar un disco a la
 *   varilla Origen a la Destino. Paso 3: pasar dos discos de la varilla Auxiliar a la Destino.
 *
 *          Origen
 *          Origen       Destino
 *                       Destino      Auxiliar
 *                                    Auxiliar
 *            11              22          33
 *
 *   El paso 1, vulnera la primera regla, pero para solucionarlo, se puede recurrir a la misma
 *   mecánica: mover 1 disco de la varilla Origen a la Destino; mover el siguiente disco a la varilla
 *   Auxiliar; mover el disco de la varilla Destino a la Auxiliar:
 *
 *   Fases del Paso 1
 *
 *         Origen       Destino    Auxiliar      Origen   Destino   Auxiliar      Origen    Destino    Auxiliar
 *           1            2           3            1        2          3            1         2           3
 *
 *   El paso 2 se realiza de la manera óbvia, y el paso 3 es análogo al paso 1.
 *
 *   Algorítmicamente, el problema tiene una solución muy sencilla usando la recursividad y la
 *   técnica divide y vence. Para resolver el problema basta con observar que si sólo hay un disco
 *   n=1 (caso trivial), entonces se lleva directamente de la varilla Origen a la varilla Destino. Si
 *   hay que llevar n > 1 (caso general ) discos de la varilla Origen a la varilla Destino, entonces:
 *   Se llevan n-1 discos de la varilla Origen a la Auxiliar. Se lleva un solo disco de la varilla
 *   Origen a la Destino. Se traen los n-1 discos de la varilla Auxiliar a la Destino.
 *
 * Codificación:
 *   Ejecución
 */

#include <stdio.h>
#include <stdlib.h>

void Hanoi(int n, int Origen, int Destino, int Auxiliar)
{
    if (n == 1)
        printf("llevo disco %3d dela varilla %3d a la varilla %3d\n", n, Origen, Destino);
    else
    {
        Hanoi(n - 1, Origen, Auxiliar, Destino);
        printf("llevo disco %3d dela varilla %3d a la varilla %3d\n", n, Origen, Destino);
        Hanoi(n - 1, Auxiliar, Destino, Origen);
    }
}

int main()
{ /* CORRECCIÓN: faltaba la llave "{" de apertura de main */
    char sig; /* sig: pausa final */
    Hanoi(3, 1, 2, 3);
    puts("\nPresione una tecla para continuar . . . ");
    scanf("%c", &sig);
    return 0;
}

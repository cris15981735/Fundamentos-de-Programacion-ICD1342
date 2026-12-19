/*
 * Problema 12.11 (resuelto) - página 201
 *
 * Enunciado:
 *   Escribir un programa que encuentre una matriz de números reales simétrica. Para ello, una
 *   función entera con entrada la matriz determinará si ésta es simétrica. En otra función se
 *   generará la matriz con números aleatorios de 1 a 112. Utilizar la aritmética de punteros en la
 *   primera función, en la segunda indexación.
 *
 * Análisis del problema (libro):
 *   Una matriz es simétrica si cada uno de sus elementos es igual a su simétrico con respecto a la
 *   diagonal principal. Una manera de comprobarlo es recorrer la matriz y preguntar si cada elemento
 *   es idéntico al que se obtiene cambiando su fila por su columna y su columna por su fila.
 *
 * Codificación:
 *   ENTRADA: Matriz generada aleatoriamente SALIDA: Un valor entero que es cero si la matriz no es
 *   simétrica, uno si lo es.
 *
 *   Para recorrer una matriz utilizando punteros hay que recordar siempre que la matriz está
 *   almacenada linealmente en la memoria línea a línea. Por consiguiente para situarse en un
 *   elemento concreto posicionarse primero en la fila correspondiente sumando a la dirección del
 *   primer elemento el número de filas a saltar y para calcular la dirección en la fila requerida,
 *   sumar tantas unidades al puntero como columnas haya que saltar para llegar. No hay que
 *   preocuparse de cuántos bytes hay que ir sumando cada vez a la dirección puesto que eso lo
 *   realiza el compilador de forma automática a partir de la información del tipo de datos a los que
 *   apunta el puntero. En este problema a reales (float).
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>
#include <time.h> /* AÑADIDO: time() para srand() */

void crearMatriz(float m[][10]); /* CAMBIO: prototipos añadidos */
int simetrica(float *mat);

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    float matriz[10][10]; /* matriz: 10x10 con valores aleatorios */
    int resp; /* CORRECCIÓN: resp se usaba sin declarar. resp: 1 si es simétrica */
    crearMatriz(matriz);
    if ((resp = simetrica(&matriz[0][0])) == 1) /* CORRECCIÓN: se pasa la dirección del primer elemento (ver simetrica) */
        printf("La matriz generada es simétrica. \n");
    else
        printf("La matriz generada no es simétrica. \n");
}
void crearMatriz(float m[][10]) /* CORRECCIÓN: faltaba el tipo de retorno */
{
    int i, j; /* i: fila; j: columna */
    srand((unsigned)time(NULL)); /* CAMBIO: randomize() no es estándar */
    for (i = 0; i < 10; i++)
        for (j = 0; j < 10; j++)
            m[i][j] = rand() % 10;
}
int simetrica(float *mat) /* CORRECCIÓN: era float**; con ese tipo la aritmética de punteros salta punteros y no reales */
{
    int i, j, resp = 1; /* resp: 1 mientras no haya pareja distinta */
    for (i = 0; i < 10; i++)
        for (j = 0; j < 10; j++)
            if (i != j)
                if (*(mat + 10 * i + j) != *(mat + 10 * j + i))
                {
                    resp = 0;
                    return (resp);
                }
    return (resp);
}

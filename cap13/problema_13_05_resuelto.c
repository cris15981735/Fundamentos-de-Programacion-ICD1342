/*
 * Problema 13.5 (resuelto) - página 215
 *
 * Enunciado:
 *   Dada la declaración de la estructura punto del ejercicio anterior escribe una función que
 *   devuelva la dirección de un array dinámico de n puntos en el espacio tridimensional. Los valores
 *   de los datos se leen del dispositivo de entrada(teclado).
 *
 * Análisis del problema (libro):
 *     La única forma de definir un array dinámico en C es declarar un puntero al tipo de datos de los elementos del array. Durante
 *     la ejecución del programa se reservará memoria para tantos elementos como se requiera. El lenguaje C no permite declarar
 *     un array sin especificar su tamaño en tiempo de compilación; ello no es problema para utilizar el puntero al array como si
 *     se tratase del nombre de un array declarado como tal, puesto que C trata todos los arrays como punteros a sus elementos y
 *     ve los corchetes como abreviaturas de operaciones con punteros para localizar la dirección de cada uno de sus elementos
 *     según están dispuestos en la memoria.
 */
#include <stdio.h>
#include <stdlib.h> /* AÑADIDO: calloc, realloc, exit */

/* DEPENDENCIA: estructura del problema 13.4 */
struct punto3D
{
    int x;
    int y;
    int z;
};

struct punto3D *leerPuntos(int numpuntos)
{
    struct punto3D *poligono, *ppol; /* poligono: array creado; ppol: recorre el array */
    int i; /* i: contador de puntos */
    if ((poligono = (struct punto3D *)calloc(numpuntos, sizeof(struct punto3D))) == NULL)
    {
        printf("Error de asignación de memoria dinámica");
        exit(1);
    }
    for (i = 0, ppol = poligono; i < numpuntos; i++, ppol++)
    {
        printf("\n\tIntroduzca coordenadas x,y,z siguiente punto :");
        scanf("%d %d %d", &ppol->x, &ppol->y, &ppol->z); /* CORRECCIÓN: faltaban los "&" */
    }
    return (poligono);
}

/* AÑADIDO: main de prueba (lee 2 puntos por teclado) */
int main(void)
{
    struct punto3D *p = leerPuntos(2); /* p: array devuelto */
    printf("\nPrimer punto: (%d, %d, %d)\n", p[0].x, p[0].y, p[0].z);
    free(p);
    return 0;
}

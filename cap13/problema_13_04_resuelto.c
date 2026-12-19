/*
 * Problema 13.4 (resuelto) - página 214
 *
 * Enunciado:
 *   Declara una estructura para representar un punto en el espacio tridimensional. Declara un
 *   puntero a la estructura para que tenga la dirección de un array dinámico de n estructuras punto.
 *   Utiliza la función calloc( ) para asignar memoria al array y comprueba que se ha podido asignar
 *   la memoria requerida.
 *
 *   Código del enunciado: ver el programa más abajo.
 */
#include <stdio.h>
#include <stdlib.h> /* AÑADIDO: calloc, exit */

struct punto3D /* punto del espacio: coordenadas enteras x, y, z */
{
    int x;
    int y;
    int z;
};

/* AÑADIDO: main que contiene las sentencias del libro */
int main(void)
{
    struct punto3D *poligono; /* poligono: array dinámico de n puntos */
    int n = 5; /* n: número de puntos. AÑADIDO: el libro no le da valor; se usa 5 */
    if ((poligono = (struct punto3D *)calloc(n, sizeof(struct punto3D))) == NULL)
    {
        printf("Error de asignación de memoria dinámica");
        exit(1);
    }
    printf("Reservados %d puntos; el primero vale (%d, %d, %d)\n", n, poligono[0].x, poligono[0].y, poligono[0].z);
    free(poligono); /* AÑADIDO */
    return 0;
}

/*
 * Problema 13.7 (resuelto) - página 216
 *
 * Enunciado:
 *   Escriba una función que reciba el array dinámico creado en el ejercicio 13.4 y amplíe el array
 *   en otros m puntos del espacio.
 *
 * Análisis del problema (libro):
 *   Esta operación es muy sencilla ya que el array ha sido manejado en todo momento a partir de un
 *   solo puntero que apunta a la primera posición de los datos. Solamente hay que pasar este puntero
 *   a la función realloc( ) para que busque un espacio de memoria mayor y mueva allí los datos del
 *   array para seguir añadiendo más registros.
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

struct punto3D *ampliarpoligono(struct punto3D *poligono, int m)
{
    struct punto3D *ppol; /* ppol: recorre el array */
    int i; /* i: contador de puntos nuevos */
    if ((poligono = (struct punto3D *)realloc(poligono, sizeof(struct punto3D) * m) /* OBSERVACIÓN: reserva solo m puntos, no n + m; la función no recibe n */) == NULL)
    {
        printf("Error de reasignación de memoria dinámica");
        exit(1);
    }
    for (i = 0, ppol = poligono; i < m; i++, ppol++) /* OBSERVACIÓN: empieza en la posición 0 y sobrescribe los puntos existentes */
    {
        printf("\n\tIntroduzca las coordenadas x, y, z del siguiente punto :");
        scanf("%d %d %d", &ppol->x, &ppol->y, &ppol->z); /* CORRECCIÓN: faltaban los "&" */
    }
    return (poligono);
}

/* AÑADIDO: main de prueba: parte de 1 punto y pide 2 por teclado */
int main(void)
{
    struct punto3D *p = calloc(1, sizeof(struct punto3D)); /* p: array dinámico inicial */
    p = ampliarpoligono(p, 2);
    printf("\nÚltimo punto: (%d, %d, %d)\n", p[1].x, p[1].y, p[1].z);
    free(p);
    return 0;
}

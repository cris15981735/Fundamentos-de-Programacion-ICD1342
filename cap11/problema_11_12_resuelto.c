/*
 * Problema 11.12 (resuelto) - página 183
 *
 * Enunciado:
 *   Escribir un programa de facturación de clientes. Los clientes tienen un nombre, el número de
 *   unidades solicitadas, el precio de cada unidad y el estado en que se encuentra: moroso,
 *   atrasado, pagado. El programa debe generar los diversos clientes.
 *
 * Análisis del problema (libro):
 *   Se ha definido una estructura siguiendo la especificación del problema y con la misma se ha
 *   declarado un array que va a guardar la información de cada cliente. Es decir, el array de
 *   estructuras funciona como una base de datos relacional, en la que cada campo de la estructura
 *   corresponde a una columna de la base de datos y cada estructura corresponde a una línea o
 *   registro de dicha base.
 */

#include <stdio.h> /* AÑADIDO */

struct cliente /* nombre, unidades pedidas, precio por unidad y estado (m: moroso, a: atrasado, p: pagado) */
{
    char nombre[100];
    int numUnidades;
    float precio;
    char estado;
};
int main(void) /* CAMBIO: main sin tipo -> int main */
{
    struct cliente listado[100]; /* listado: tabla de clientes */
    int i; /* CORRECCIÓN: i se usaba sin declarar. i: índice */
    for (i = 0; i < 100; i++)
    {
        printf("Introduzca nombre del cliente: ");
        scanf("%s", listado[i].nombre);
        printf("\n Introduzca el número de unidades solicitadas: ");
        scanf("%d", &listado[i].numUnidades);
        printf("\n Introduzca el precio de cada unidad:");
        scanf("%f", &listado[i].precio);
        printf("\n Introduzca el estado del cliente (m/a/p)"); /* CORRECCIÓN: el libro escribía "m\\a\\p" (secuencias de escape no válidas) */
        scanf("%c", &listado[i].estado); /* OBSERVACIÓN: %c lee el salto de línea pendiente; habría que usar " %c" */
    }
}

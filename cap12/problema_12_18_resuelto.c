/*
 * Problema 12.18 (resuelto) - página 208
 *
 * Enunciado:
 *   Escribir un programa que permita calcular el área de diversas figuras: un triángulo rectángulo,
 *   un triángulo isósceles, un cuadrado, un trapecio y un círculo. Utilizar un array de punteros de
 *   funciones, siendo las funciones las que permiten calcular el área.
 *
 *   Codificación del libro: ver el programa más abajo.
 */
#include <stdio.h> /* AÑADIDO */

float areaTriRect(void); /* CAMBIO: prototipos añadidos; el array de punteros los necesita antes */
float areaTriIsoc(void);
float areaCuad(void);
float areaCirc(void);

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    int i; /* i: figura elegida (1 a 4) */
    float (*area[])(void) = {areaTriRect, areaTriIsoc, areaCuad, areaCirc}; /* area: array de punteros a funciones. OBSERVACIÓN: el enunciado pide también el trapecio y el libro no lo incluye */
    printf("Elija el tipo de figura : \n");
    printf("     1. Triángulo Rectángulo.\n");
    printf("     2. Triángulo Isósceles. \n");
    printf("     3. Cuadrado. \n");
    printf("     4. Círculo. \n");
    scanf("%d", &i);
    printf("El área de la figura es %f\n ", (*area[i - 1])()); /* CORRECCIÓN: el menú va de 1 a 4 y el array de 0 a 3 (con 4 se salía del array) */
}
float areaTriRect(void)
{
    float c1, c2; /* c1, c2: catetos */
    printf("Introduzca longitudes de catetos del triángulo: ");
    scanf("%f %f", &c1, &c2); /* CORRECCIÓN: faltaba la coma */
    return (c1 * c2 / 2);
}
float areaTriIsoc(void)
{
    float l1, l2; /* l1, l2: lados desiguales */
    printf("Introduzca las longitudes de dos lados desiguales del triángulo: ");
    scanf("%f %f", &l1, &l2); /* CORRECCIÓN: faltaba la coma y el PDF muestra "11"/"12" por "l1"/"l2" */
    return (l1 * l2 / 2); /* OBSERVACIÓN: no es el área de un isósceles a partir de dos lados */
}
float areaCuad(void)
{
    float l; /* l: lado */
    printf("Introduzca la longitud de lado del cuadrado: ");
    scanf("%f", &l); /* CORRECCIÓN: faltaba la coma y "1" por "l" */
    return (l * l);
}
float areaCirc(void) /* CORRECCIÓN: en el PDF la cabecera aparece separada del cuerpo, en el enunciado */
{
    float r; /* r: radio */
    printf("Introduzca el radio del círculo: ");
    scanf("%f", &r); /* CORRECCIÓN: faltaba la coma */
    return (r * r * 3.1415);
}

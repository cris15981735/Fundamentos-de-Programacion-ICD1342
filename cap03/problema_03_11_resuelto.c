/*
 * Problema 3.11 (resuelto) - página 34
 *
 * Enunciado:
 *   Escriba un programa que lea una variable entera y cuatro reales y las escriba en pantalla.
 */

#include <stdio.h>
int main()
{
    int v1; /* v1: entero leído */
    float v2, precio, b, h; /* v2: real leído; precio: precio de venta; b, h: base y altura */
    printf("Introduzca v1 y v2: ");
    scanf("%d %f", &v1, &v2); /*lectura valores v1 y v2 */
    printf("valores leidos: %d %f\n", v1, v2);
    printf("Precio de venta al público\n");
    scanf("%f", &precio); /*lectura de precio */
    printf("Precio de venta %f\n", precio);
    printf("Base y altura: "); /*lectura de base y altura */
    scanf("%f %f\n", &b, &h); /* OBSERVACIÓN: el "\n" del formato hace que scanf espere otra entrada no blanca antes de terminar */
    printf("Base y altura %f %f\n", b, h);
    return 0;
}

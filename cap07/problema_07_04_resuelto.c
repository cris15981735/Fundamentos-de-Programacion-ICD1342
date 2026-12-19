/*
 * Problema 7.4 (resuelto) - página 102
 *
 * Enunciado:
 *   Escriba una función que lea tres números enteros del teclado y devuelva el mayor.
 *
 * Análisis del problema (libro):
 *   La función que resuelve el problema no tiene ningún parámetro, y lo que hace es leer
 *   secuencialmente los tres números y calcular el mayor. Se codifica también un programa principal
 *   que se encarga de llamar a la función anterior.
 */

#include <stdio.h> /* CAMBIO: cabecera estándar con <> */
int mayor();

int main(void) /* CAMBIO: void main -> int main */
{
    printf(" el mayor es %d ", mayor());
}

int mayor()
{
    int i, m; /* i: número leído; m: mayor hasta el momento */
    printf(" dame numero \n");
    scanf("%d", &m);
    printf(" dame numero \n");
    scanf("%d", &i);
    if (i > m)
        m = i;
    printf(" dame numero \n");
    scanf("%d", &i);
    if (i > m)
        m = i;
    return (m);
}

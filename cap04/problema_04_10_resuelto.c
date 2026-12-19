/*
 * Problema 4.10 (resuelto) - página 47
 *
 * Enunciado:
 *   Teniendo como datos de entrada el radio y la altura de un cilindro, calcular el área total y el
 *   volumen del cilindro.
 *
 * Análisis del problema (libro):
 *   Sabiendo que el área total de un cilindro es igual a la suma de las áreas de los dos círculos
 *   mas el área del rectángulo formado por la longitud de la circunferencia y la altura del
 *   cilindro, y que el volumen se obtiene multiplicando la superficie de la base del círculo por la
 *   altura del cilindro, el siguiente programa realiza las tareas solicitadas:
 */

#include <stdio.h>
const float pi = 3.141592; /* pi: aproximación de π */
int main()
{
    float base, altura, area, volumen; /* base: radio de la base; altura; area: área total; volumen */
    puts("Introduce el valor de la base y la altura");
    scanf("%f %f", &base, &altura);
    if ((base <= 0) || (altura <= 0))
        printf(" no solucion\n");
    else
    {
        area = 2 * pi * base * base + 2 * pi * base * altura;
        volumen = pi * base * base * altura;
        printf("la solucion es\n");
        printf("area total = %f \n", area);
        printf("volumen = %f \n", volumen);
    }
    return 0;
}

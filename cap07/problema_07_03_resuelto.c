/*
 * Problema 7.3 (resuelto) - página 102
 *
 * Enunciado:
 *   Escriba dos macros que permitan calcular el área lateral y el volumen de un cilindro.
 *
 * Análisis del problema (libro):
 *   El volumen de un cilindro viene dado por volumen= pi*radio2* altura y el Areatotal viene dada
 *   por
 *                                                 2
 *   Areatotal=2*pi*radio*altura+ pi*radio . Para resolver el problema basta con declarar las
 *   variables correspondientes declarar la constante pi y los dos macros que permitan definir las
 *   dos funciones, con lo que la codificación queda de la siguiente forma.
 */

#include <stdio.h>
const float Pi = 3.141592;
#define VOLCILINDRO(radio, altura) ((Pi * (radio * radio) * altura))
#define AREATOTAL(radio, altura) (2 * Pi * radio * altura + Pi * radio * radio)

int main()
{
    float radio, altura, volumen, Areatotal; /* datos del cilindro y resultados */
    do
    {
        printf("Introduzca radio del cono:\n "); /* OBSERVACIÓN: el mensaje dice "cono" pero se calcula un cilindro */
        scanf("%f", &radio);
        printf("Introduzca altura del cono:\n ");
        scanf("%f", &altura);
    } while ((radio <= 0) || (altura <= 0));
    volumen = VOLCILINDRO(radio, altura);
    Areatotal = AREATOTAL(radio, altura);
    printf("El volumen del cilindro es: %f\n", volumen);
    printf("El area tetla n del cilindro es: %f\n", Areatotal); /* OBSERVACIÓN: errata del libro en el texto ("tetla n" por "total"); se conserva */
    return 0;
}

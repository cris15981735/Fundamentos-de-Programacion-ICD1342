/*
 * Problema 6.21 (resuelto) - página 87
 *
 * Enunciado:
 *   Determinar si un número dado leído del teclado es primo o no.
 *
 * Análisis del problema (libro):
 *   Un número positivo es primo, si sólo tiene por divisores el uno y él mismo. Teniendo en cuenta
 *   que si hay un número i que divide a otro n menor que la raíz cuadrada de n, entonces hay otro
 *   que también lo divide que es mayor que la raíz cuadrada de n, se tiene que basta con comprobar
 *   los posibles divisores menores o iguales que la raíz cuadrada del número dado. El programa
 *   codificado, se ha realizado con un solo bucle, en el cual se van comprobando los posibles
 *   divisores, siempre y cuando, no se haya encontrado ya algún divisor anterior, o no se tenga que
 *   controlar ningún otro divisor. La codificación que se realiza, lee primeramente el valor de n,
 *   validando que sea positivo, y posteriormente se realiza con otro bucle lo expuesto
 *   anteriormente.
 */

#include <stdio.h>
int main()
{
    int primo, i, n; /* primo: 1 mientras no aparezca divisor; i: posible divisor; n: dato */
    do
    {
        printf("valor de n >0\n");
        scanf("%d", &n);
    } while (n <= 0);

    primo = 1;
    //inicialmente el número es primo
    for (i = 2; (i * i < n) & primo; i++) /* OBSERVACIÓN: debería ser i * i <= n (con n = 4, 9, 25... dice que es primo); y con && en lugar de & */
    /* mientras sea primo y queden posibles divisores menores
                                                               o iguales que la raíz de n hacer */
    {
        primo = (n % i) != 0;
    }
    if (primo)
        printf(" el numero %d es primo\n", n);
    else
        printf(" el numero %d no es primo \n", n);
    return 0;
}

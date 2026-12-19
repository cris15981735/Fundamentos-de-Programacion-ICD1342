/*
 * Problema 9.20 (resuelto) - página 156
 *
 * Enunciado:
 *   Escriba un programa que lea en una cadena de caracteres un número entero, y convierta la cadena
 *   a número.
 *
 * Análisis del problema (libro):
 *   La variable cadena sirve para leer el número introducido por teclado en una variable tipo cadena
 *   de caracteres de longitud máxima 80. La función valor_numerico, convierte la cadena de
 *   caracteres en un número entero con su signo. Esta función se salta todos los blancos y
 *   tabuladores que se introduzcan antes del número entero que es dato. Para convertir la cadena en
 *   número se usa esta descomposición: '2345'= 2*1000+3*100+4*10+5. La realización de estas
 *   operaciones es hecha por el método de Horner:
 *
 *   2345 = ( ( (0*10+ 2)*10+3)*10+4)*10+5
 *
 *   La obtención de, por ejemplo el número 3 se hace a partir del carácter '3': 3 = '3'-'0'
 */

#include <stdio.h>
#include <string.h>
int valor_numerico(char cadena[]);

int main(void) /* CAMBIO: void main -> int main */
{
    char cadena[80]; /* cadena: texto leído */
    int numero; /* numero: valor convertido */
    printf("dame numero: ");
    fgets(cadena, sizeof cadena, stdin); /* CAMBIO: gets() no existe en C11 */
    cadena[strcspn(cadena, "\n")] = '\0'; /* CAMBIO: quita el salto de línea que deja fgets */
    numero = valor_numerico(cadena);
    puts(cadena);
    printf(" valor leido %d \n ", numero);
}

int valor_numerico(char cadena[])
{
    int i, n, sign; /* i: posición; n: valor acumulado; sign: +1 o -1 */
    /* salto de blancos y tabuladores                  */
    for (i = 0; cadena[i] == ' ' || cadena[i] == '\t'; i++)
        ;
    /* determinación del signo*/
    sign = 1;
    if (cadena[i] == '+' || cadena[i] == '-')
        sign = cadena[i++] == '+' ? 1 : -1;
    /* conversión a número*/
    n = 0;
    for (; cadena[i] >= '0' && cadena[i] <= '9'; i++)
        n = 10 * n + cadena[i] - '0';
    return (sign * n);
}

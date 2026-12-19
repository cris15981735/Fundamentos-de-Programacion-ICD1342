/*
 * Problema 9.23 (resuelto) - página 158
 *
 * Enunciado:
 *   Escriba un programa que lea una frase, y decida si es palíndroma.
 *
 * Análisis del problema (libro):
 *   Una frase es palíndroma si puede leerse de igual forma de izquierda a derecha, que de derecha a
 *   izquierda, después de haber eliminado los blancos. Por ejemplo la frase dabale arroz a la zorra
 *   el abad es palíndroma. Para resolver el problema, se lee una frase en una cadena de caracteres.
 *   Se copia la frase en otra cadena de caracteres, eliminando los blancos. Posteriormente mediante
 *   un bucle que llegue hasta la mitad de la frase, se comprueba si la letra que ocupa la posición
 *   i_ésima coincide con la correspondiente que ocupa la posición n-i_ésima, siendo n la longitud de
 *   la cadena.
 */

#include <stdio.h>
#include <string.h>

int main(void) /* CAMBIO: void main -> int main */
{
    char cadena[80], cadena1[80]; /* cadena: frase leída; cadena1: la frase sin blancos */
    int i, j, palindroma; /* j: longitud de cadena1; palindroma: 1 mientras coincidan los extremos */
    printf("dame cadena ");
    fgets(cadena, sizeof cadena, stdin); /* CAMBIO: gets() no existe en C11 */
    cadena[strcspn(cadena, "\n")] = '\0'; /* CAMBIO: quita el salto de línea que deja fgets */
    j = 0;
    for (i = 0; cadena[i]; i++)
        if (cadena[i] != ' ')
        {
            cadena1[j] = cadena[i];
            j++;
        }
    palindroma = 1;
    i = 0;
    while (i <= j / 2 && palindroma)
    {
        palindroma = cadena1[i] == cadena1[j - 1 - i];

        i++;
    }
    if (palindroma)
        printf(" Es palindroma ");
    else
        printf(" No es palindroma");
}

/*
 * Problema 3.3 (resuelto) - página 32
 *
 * Enunciado:
 *   Codifique un programa en C que copie en un array de caracteres la frase es un nuevo ejemplo en C
 *   y lo escriba en la pantalla.
 */

#include <stdio.h>
#include <string.h>

int main()
{
    char ejemplo[50]; /* ejemplo: buffer donde se copia la frase */
    strcpy(ejemplo, " Es un nuevo ejemplo de programa en C\n");
    printf("%s", ejemplo); /* CAMBIO: formato explícito; printf(ejemplo) es inseguro si el texto tuviera '%' */
    return 0;
}

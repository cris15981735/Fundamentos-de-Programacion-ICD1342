/*
 * Problema 9.22 (resuelto) - página 157
 *
 * Enunciado:
 *   Escriba un programa que lea un texto de la entrada hasta fin de fichero y calcule el número de:
 *   letras a, letras e, letras i, letras o, letras u leídas, y cuente el número de palabras y el
 *   número de líneas leídas.
 *
 * Análisis del problema (libro):
 *      Se declara un vector entero de cinco componentes que sirve para contar las vocales correspondientes. Un contador npal, cuen-
 *     ta el número de palabras, y otro contador nlineas cuenta el número de líneas. Un bucle itera mientras no sea fin de archivo
 *     (control + Z), y otro bucle itera mientras esté en una palabra, y además cuenta las vocales, en caso de que lo sean.
 */

#include <stdio.h>
#include <string.h>
#define max 5

int main(void) /* CAMBIO: void main -> int main */
{
    int npal = 0, nlin = 0, cont[max]; /* npal: palabras; nlin: líneas; cont: contador de cada vocal */
    int i; /* CORRECCIÓN: i se usaba sin declarar. i: índice */
    int c; /* CORRECCIÓN: debe ser int para poder distinguir EOF. c: carácter leído */
    /* CAMBIO: clrscr() eliminado (no estándar) */
    printf(" \t\t TEXTO \n");
    for (i = 0; i < max; i++)
        cont[i] = 0;
    while ((c = getchar()) != EOF)
    {
        while ((c != '\t') && (c != ' ') && (c != '\n') && (c != EOF))

        {
            c = getchar();
            if (c == 'a' || c == 'A')
                cont[0]++;
            if (c == 'e' || /* CORRECCIÓN: el libro escribía ' e' (constante de dos caracteres) */
                c == 'E')
                cont[1]++;
            if (c == 'i' || c == 'I')
                cont[2]++;
            if (c == 'o' || c == 'O')
                cont[3]++;
            if (c == 'u' || c == 'U')
                cont[4]++;
        }
        npal++;
        if (c == '\n')
            nlin++;
    }
    printf(" palabras %d lineas %d \n", npal, nlin);
    printf(" numero de a_es %d \n", cont[0]);
    printf(" numero de e_es %d \n", cont[1]);
    printf(" numero de i_es %d \n", cont[2]);
    printf(" numero de o_es %d \n", cont[3]);
    printf(" numero de u_es %d \n", cont[4]);
    getchar(); /* CAMBIO: getch()/getche() -> getchar() */
}

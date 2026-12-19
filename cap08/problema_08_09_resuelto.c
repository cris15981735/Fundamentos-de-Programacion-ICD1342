/*
 * Problema 8.9 (resuelto) - página 130
 *
 * Enunciado:
 *   Codificar un programa que mediante la técnica de recursividad indirecta escriba el alfabeto en
 *   minúsculas.
 *
 * Análisis del problema (libro):
 *   La codificiación usa dos funciones recursivas f1() que llama a la función f2() y f2() que llama
 *   a la función f1(). Ambas funciones reciben como parámetro un carácter c, y si ese carácter es
 *   menor que 'z' entonces lo escriben; sitúan el carácter c en el siguiente carácter y llaman a la
 *   otra función. En caso de que el carácter c que reciben como parámetro sea el 'z' lo escriben y
 *   no realizan ninguna llamada recursiva. El programa principal simplemente se encarga de llamar a
 *   una función (en este caso f1() ) con 'a'.
 */

#include <stdio.h>

void f1(char c);
void f2(char c);

int main()
{
    f1('a');
    printf("\n");
    return 0;
}

void f1(char c)
{
    if (c < 'z')
    {

        printf("%c ", c);
        c++;
        f2(c);
    }
    else
        printf("%c", c);
}

void f2(char c)
{
    if (c < 'z')
    {
        printf("%c ", c);
        c++;
        f1(c);
    }
    else
        printf("%c", c);
}

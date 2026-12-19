/*
 * Problema 4.8 (resuelto) - página 46
 *
 * Enunciado:
 *   ¿Cuáles son los resultados visualizados por el siguiente programa, si los datos proporcionados
 *   son 5 y 8 ?.
 *
 *   Código del enunciado: ver el programa más abajo.
 *
 * Solución del libro:
 *
 *   Los valores visualizados son:
 *   a = -30
 *   b = -1 c = -4
 */

#include <stdio.h>
const int M = 6; /* M: constante usada en las expresiones */
int main()
{
    int a, b, c; /* a, b, c: variables de trabajo */
    puts("Introduce el valor de a y de b");
    scanf("%d %d", &a, &b);
    c = 2 * a - b;
    c -= M;
    b = a + c - M;
    a = b * M;

    printf("\n a = %d\n", a);
    b = -1;
    printf(" b= %6d c= %6d", b, c);
    return 0;
}

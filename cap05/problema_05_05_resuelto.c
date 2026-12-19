/*
 * Problema 5.5 (resuelto) - página 59
 *
 * Enunciado:
 *   Escribir una sentencia if-else que visualice la palabra Alta si el valor de la variable nota es
 *   mayor que 100 y Baja si el valor de esa nota es menor que 100.
 */
#include <stdio.h>
int main()
{
    int nota; /* nota: valor que se compara con 100 */
    printf(" dame nota: ");
    scanf("%d", &nota);
    if (nota < 100)
        printf(" Baja ");
    else if (nota > 100) /* CORRECCIÓN: el libro escribía "else if (x >100)m": variable inexistente y una "m" sobrante */
        printf("Alta");
    return 0;
}

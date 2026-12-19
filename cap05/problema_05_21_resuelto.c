/*
 * Problema 5.21 (resuelto) - página 67
 *
 * Enunciado:
 *   Cuatro enteros entre 0 y 100 representan las puntuaciones de un estudiante de un curso de
 *   informática. Escribir un programa para encontrar la media de estas puntuaciones y visualizar una
 *   tabla de notas de acuerdo al siguiente cuadro:
 *
 *     Media Puntuación
 *
 *        [90 , 100]                 A
 *         [80, 90)                  B
 *         [70, 80)                  C
 *         [60, 70)                  D
 *          [0, 60)                  E
 *
 * Análisis del problema (libro):
 *     El programa que se escribe, lee las cuatro notas enteras, calcula la media real, y escribe la media obtenida y su puntuación
 *     de acuerdo con la tabla anterior.
 */

#include <stdio.h>
int main(void) /* CAMBIO: void main -> int main */
{
    int nota1, nota2, nota3, nota4; /* nota1..nota4: puntuaciones de 0 a 100 */
    float media; /* media: promedio real */
    printf("Dame nota 1 ");
    scanf("%d", &nota1); /* CORRECCIÓN: el libro escribía "&d" en vez de "%d" */
    printf("Dame nota 2 ");
    scanf("%d", &nota2); /* CORRECCIÓN: el libro escribía "&d" en vez de "%d" */
    printf("Dame nota 3 ");
    scanf("%d", &nota3); /* CORRECCIÓN: el libro escribía "&d" en vez de "%d" */
    printf("Dame nota 4 ");
    scanf("%d", &nota4); /* CORRECCIÓN: el libro escribía "&d" en vez de "%d" */
    media = (float)(nota1 + nota2 + nota3 + nota4) / (float)4;
    if ((media < 0) || (media > 100))
        printf("fuera de rango ");
    else if (media >= 90)
        printf(" media = %f A", media);
    else if (media >= 80)
        printf(" media = %f B", media);
    else if (media >= 70)
        printf(" media = %f C", media);
    else if (media >= 60)
        printf(" media = %f D", media);
    else
        printf(" media = %f E", media);
}

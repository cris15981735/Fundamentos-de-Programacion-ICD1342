/*
 * Problema 12.7 (resuelto) - página 199
 *
 * Enunciado:
 *   ¿Qué diferencias se pueden encontrar entre estas dos declaraciones?
 *
 *   Código del enunciado:
 *     float mt[5][5];
 *     float *m[5];
 *
 *
 * Análisis del problema (libro):
 *   En la primera declaración se reserva memoria para una matriz de 25 números reales. En la
 *   segunda, sólo se reserva memoria para un array de cinco punteros a reales.
 *
 *   ¿Se podrían hacer estas asignaciones?:
 *     m = mt;
 *     m[1] = mt[1];
 *     m[2] = &mt[2][0];
 *
 *   Ambas variables son del mismo tipo, pero son consideradas como constantes por ser nombres de
 *   arrays, por lo cual no se puede modificar su contenido. La segunda asignación es correcta porque
 *   el compilador interpreta la expresión mt[1] como conteniendo la dirección de la segunda fila de
 *   la matriz y por lo tanto su valor es del mismo tipo que m[1] en el lado de la izquierda. La
 *   expresión de la derecha en la tercera asignación proporciona la dirección de la tercera fila de
 *   la matriz; por consiguiente, es también de tipo puntero a real al igual que el lado derecho de
 *   la matriz.
 */
/* AÑADIDO: main que comprueba las asignaciones válidas (la primera, m = mt, no compila:
 * m es un nombre de array y no se le puede asignar). */
#include <stdio.h>

int main(void)
{
    float mt[5][5]; /* mt: matriz de 25 reales */
    float *m[5]; /* m: array de 5 punteros a real */
    /* m = mt;   no válida: se deja comentada */
    m[1] = mt[1]; /* válida: mt[1] es la dirección de la segunda fila */
    m[2] = &mt[2][0]; /* válida: dirección del primer elemento de la tercera fila */
    printf("%d %d\n", m[1] == &mt[1][0], m[2] == mt[2]);
    return 0;
}

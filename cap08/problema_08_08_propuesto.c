/*
 * Problema 8.8 (propuesto) - página 136
 *
 * Enunciado:
 *   Sea A una matriz cuadrada de n x n elementos, el determinante de A se puede definir de manera
 *   recursiva:
 *
 *                               CAPÍTULO 8 Recursividad
 *
 *   a. Si n==1 entonces Deter(A)= a1,1 b. Para n > 1, el determinante es la suma alternada de
 *   productos de los elementos de una fila o columna elegida al azar por sus menores
 *   complementarios. A su vez, los menores complementarios son los determinantes de orden n-1
 *   obtenidos al suprimir la fila y columna en que se encuentra el elemento.
 *
 *   La expresión matemática es:
 *             n
 *   Det(A)= ∑(-1)i+j*A[i,j]*Det(Menor(A[i,j]))
 *            i=1
 *
 *   para cualquier columna j
 */

int main(void)
{
    return 0;
}

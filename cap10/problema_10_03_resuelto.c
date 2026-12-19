/*
 * Problema 10.3 (resuelto) - página 164
 *
 * Enunciado:
 *   Dada la siguiente lista 47 , 3 21, 32, 56, 92. Después de dos pasadas de un algoritmo de
 *   ordenación, el array se ha quedado dispuesto así:3, 21, 47, 32, 56, 92. ¿Qué algoritmo de
 *   ordenación se está utilizando (selección, burbuja o inserción) ?. Justifique la respuesta.
 *
 * Solución del libro:
 *
 *     El método de la burbuja no puede ser el empleado, ya que tras la primera pasada del método, los elementos deberían estar
 *     en el orden siguiente: 3, 21, 32, 47, 56, 92. Es decir ya estarían ordenados.
 *       El método de ordenación por selección, tras la primera pasada tendría los elementos colocados de la siguiente forma: 3,
 *     47, 21, 32, 56, 92.
 *       Tras la segunda pasada los elementos del vector estaría colocados : 3, 21, 47, 32, 56, 92. Por lo tanto este método puede
 *     haber sido usado.
 *       El método de ordenación por inserción tras la primera pasada los datos estarían: 3, 47, 21, 32, 56, 92. Una vez reali-
 *     zada la segunda pasada la información del vector sería: 3, 21, 47, 32, 56, 92. Es decir, también podría haberse usado este
 *     método de ordenación.
 */

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

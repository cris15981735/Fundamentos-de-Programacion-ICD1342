/*
 * Problema 5.20 (resuelto) - página 67
 *
 * Enunciado:
 *   ¿Qué hay de incorrecto en el siguiente código?
 *
 *   if (x = 0)
 *      printf("%d = 0\n", x);
 *   else
 *      printf("%d != 0\n", x);
 *
 * Solución del libro:
 *
 *   La sentencia anterior tiene de incorrecta que x = 0 es una sentencia de asignación y no es una expresión lógica. Lo que el
 *   programador es probable que haya querido poner es:
 *
 *   if (x == 0)
 *     printf("%d = 0\n", x);
 *   else
 *     printf("%d != 0\n", x);
 */

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

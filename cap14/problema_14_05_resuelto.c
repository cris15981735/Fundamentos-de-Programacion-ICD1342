/*
 * Problema 14.5 (resuelto) - página 232
 *
 * Enunciado:
 *   ¿Qué diferencias y analogías existen entre las variables c1, c2, c3? La declaración es:
 *
 *   char**c1;
 *   char*c2[10];
 *   char*c3[10][21];
 *
 * Análisis del problema (libro):
 *   La variable c1 es un puntero que puede apuntar a un puntero a caracteres, pero no está
 *   inicializado con una dirección válida. La variable c2 es un array de 10 punteros a caracteres,
 *   pero estos 10 punteros no apuntan a ningún dato válido. La variable c3 es una matriz con espacio
 *   para 210 punteros a caracteres no inicializados, accesibles según un arreglo de 10 filas de 21
 *   elementos cada una de ellas.
 */

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

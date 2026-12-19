/*
 * Problema 3.8 (resuelto) - página 33
 *
 * Enunciado:
 *   Depurar el siguiente programa.
 *
 *   Código del enunciado: ver el programa más abajo.
 *
 * Solución del libro:
 *
 *   A la codificación anterior le falta en la orden printf, terminar con \n". Además el programa debe terminar con }.
 *
 *   El programa depurado es el siguiente:
 *
 */

/* Versión previa del libro (se conserva como comentario; la versión final está más abajo):
 * #include <stdio.h>
 * void main()
 * {
 *   printf("El lenguaje de programación C)
 */

#include <stdio.h>
int main(void)   /* CAMBIO: void main -> int main */
{
  printf(" El lenguaje de programación C\n");
}

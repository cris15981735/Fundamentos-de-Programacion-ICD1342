/*
 * Problema 5.3 (resuelto) - página 59
 *
 * Enunciado:
 *   ¿Cuál es el error del siguiente código?
 *
 *   if (x < y < z) printf("%d < %d < %d\n",x,y,z);
 *
 * Solución del libro:
 *
 *   El error que presenta la sentencia es que x < y < z no es una expresión lógica. Debería haberse puesto (x < y) && (y < z).
 */

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

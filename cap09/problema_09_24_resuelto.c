/*
 * Problema 9.24 (resuelto) - página 159
 *
 * Enunciado:
 *   Un número entero es primo si ningún otro número primo más pequeño que él es divisor suyo. A
 *   continuación escribir un programa que rellene una tabla con los 100 primeros números primos y
 *   los visualice
 *
 * Análisis del problema (libro):
 *     El programa se ha estructurado de la siguiente forma:
 *
 *     • Se declaran la constante max y los valores lógicos TRUE y FALSE.
 *     • El programa principal se encarga de declarar un array para almacenar los max números primos, y mediante un bucle for
 *       se rellena de números primos, llamando a la función primo. El número n que se pasa a la función primo(n) se incremen-
 *       ta en dos unidades (todos los números primos son impares). El primer número primo, que es el 2, es el único que no cum-
 *       ple esta propiedad.
 *     • Función primo. Un número entero positivo es primo, si sólo tiene por divisores la unidad y el propio número. El método
 *       que se usa, aplica la siguiente propiedad " si un número mayor que la raíz cuadrada de n divide al propio n es porque hay
 *       otro número entero menor que la raíz cuadrada que también lo divide". Por ejemplo. Si n vale 64 su raíz cuadrada es 8. El
 *       número 32 divide a 64 que es mayor que 8 pero también lo divide el número 2 que es menor que 8, ya que 2*32 = 64. De
 *       esta forma para decidir si un número es primo basta con comprobar si tiene divisores menores o iguales que su raíz cua-
 *       drada por supuesto eliminando la unidad.
 *     • Función escribe. Se encarga de escribir la lista de los 100 números primos en 10 líneas distintas.
 */

/* TODO: la codificación del libro está en su página web y no se incluye en el PDF (página 159). */

int main(void)
{
    return 0;
}

/*
 * Problema 14.2 (resuelto) - página 231
 *
 * Enunciado:
 *   Para entrada de cadenas de caracteres, qué diferencia existe entre scanf("%s",cadena) y
 *   gets(cadena). ¿En qué casos será mejor utilizar una u otra?
 *
 * Análisis del problema (libro):
 *     scanf( ) limita las variables que reconoce en la entrada por medio de los espacios en blanco que las separan; por tanto, no
 *     es capaz de reconocer una línea que contenga espacios en blanco, porque para esta función cada palabra es una cadena dife-
 *     rente. Por tanto, si se va a leer una cadena de caracteres que contenga espacios en blanco ha de hacerse con gets( ). Por
 *     otro lado gets( ) tiene el peligro de que aparentemente tiene un uso más sencillo que scanf( ) pero si no se le propor-
 *     ciona una cadena de caracteres como argumento puede que no almacene correctamente la entrada.
 */

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

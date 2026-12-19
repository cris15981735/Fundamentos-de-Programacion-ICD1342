/*
 * Problema 14.6 (resuelto) - página 233
 *
 * Enunciado:
 *   Escribe una función que obtenga una cadena del dispositivo de entrada, de igual forma que char*
 *   gets(char*). Utilizar para ello getchar( ).
 *
 * Análisis del problema (libro):
 *     La función gets( ) de la biblioteca estándar lee caracteres de la entrada estándar, normalmente el teclado, hasta que se le
 *     introduce un salto de línea. Los caracteres que recibe son colocados en un buffer interno local y en la dirección donde indi-
 *     que el argumento de la función, en caso de que disponga de uno. Esta es la razón por la que es conveniente utilizar gets()
 *     siempre con un argumento que sea un puntero y apunte a una dirección de la memoria correcta, porque gets() no «mira»
 *     donde coloca los caracteres, sino que se fía del puntero que se le pasa. Tampoco se puede contar con la dirección que devuel-
 *     ve, porque al apuntar a un buffer interno, no lleva la cuenta cuando hay llamadas sucesivas, de colocar las cadenas que lee
 *     en lugares diferentes de la memoria y los resultados pueden ser desagradables.
 */
#include <stdio.h> /* AÑADIDO */

char *gets2(char *cadena)
{
    int c; /* c: carácter leído (int para poder comparar con EOF). CAMBIO: era char */
    char *p = cadena; /* p: posición de escritura */
    while (((c = getchar()) != EOF) && (c != '\n')) /* CORRECCIÓN: con || el bucle no terminaba nunca */
        *p++ = c;
    *p = '\0';
    return cadena;
}

/* AÑADIDO: main de prueba */
int main(void)
{
    char linea[80]; /* linea: destino de la lectura */
    printf("Leído: %s\n", gets2(linea));
    return 0;
}

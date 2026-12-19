/*
 * Problema 14.7 (resuelto) - página 233
 *
 * Enunciado:
 *   Escribir una función que obtenga una cadena del dispositivo estándar de entrada. La cadena
 *   termina con el carácter de fin de línea, o bien cuando se han leído n caracteres. La función
 *   devuelve un puntero a la cadena leída, o EOF si se alcanzó el fin de fichero. El prototipo de la
 *   función debe de ser:
 *
 *   Código del enunciado:
 *     char* lee_linea(char*c, int n);
 *
 *
 * Análisis del problema (libro):
 *     Como en el ejercicio anterior la función lee carácter a carácter de la entrada estándar y lo va colocando en la posición de
 *     memoria a la que apunta el primer argumento, sin mirar si la dirección que recibe es una dirección verdaderamente libre.
 */
#include <stdio.h> /* AÑADIDO */

char *lee_linea(char *c, int n)
{
    int ch; /* ch: carácter leído. CAMBIO: int para poder comparar con EOF */
    char *cc = c; /* cc: posición de escritura */
    if ((ch = getchar()) == EOF)
        return (NULL); /* CORRECCIÓN: EOF es un int y la función devuelve char*; se devuelve NULL */
    else
        *cc++ = ch;
    while ((cc - c < n) && ((ch = getchar()) != '\n') && ch != EOF) /* CORRECCIÓN: con || no paraba en n caracteres ni en fin de línea; se comprueba n antes de leer */
        *cc++ = ch;
    *cc = '\0';
    return c;
}

/* AÑADIDO: main de prueba (como mucho 10 caracteres) */
int main(void)
{
    char linea[11]; /* linea: n = 10 caracteres más '\0' */
    if (lee_linea(linea, 10) != NULL)
        printf("Leído: %s\n", linea);
    return 0;
}

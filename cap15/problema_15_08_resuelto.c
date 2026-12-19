/*
 * Problema 15.8 (resuelto) - página 252
 *
 * Enunciado:
 *   Escribir una función que devuelva una cadena de caracteres de longitud n, del archivo cuyo
 *   puntero se pasa como argumento. La función termina cuando se han leído los n caracteres o es fin
 *   de archivo. Utilizar la función fgetc( ). El prototipo de la función pedida es:
 *
 *   Código del enunciado:
 *     char* leer_cadena(FILE* pf, int n);
 *
 *
 * Análisis del problema (libro):
 *     La función fgetc( )es usada para ir leyendo el fichero abierto en modo texto carácter a carácter, o lo que es lo mismo, byte
 *     a byte.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

char *leer_cadena(FILE *pf, int n)
{ /* CORRECCIÓN: sobraba una "{" */
    char *cadena = malloc(n + 1); /* cadena: resultado. CORRECCIÓN: el libro devolvía un array local (deja de existir al salir) */
    int i = 0; /* i: caracteres leídos. CORRECCIÓN: no se iniciaba */
    int c; /* AÑADIDO: c: carácter leído (int para detectar EOF) */
    while (i < n && (c = fgetc(pf)) != EOF) /* CORRECCIÓN: con || el bucle no terminaba en fin de archivo */
        cadena[i++] = (char)c;
    cadena[i] = '\0';
    return cadena;
}

/* AÑADIDO: main de prueba: lee 10 caracteres de la entrada estándar */
int main(void)
{
    char *c = leer_cadena(stdin, 10); /* c: cadena devuelta */
    printf("[%s]\n", c);
    free(c);
    return 0;
}

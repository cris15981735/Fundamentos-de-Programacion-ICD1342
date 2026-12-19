/*
 * Problema 3.7 (resuelto) - página 33
 *
 * Enunciado:
 *   Escribir y ejecutar un programa que escriba una página de texto con no más de 50 caracteres por
 *   línea.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 33). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <string.h>

#define ANCHO 50 /* máximo de caracteres por línea */

/* Escribe el texto t partiéndolo en líneas de a lo sumo ANCHO caracteres,
   cortando en el último espacio para no partir palabras. */
void escribirPagina(const char *t)
{
    size_t n = strlen(t); /* largo total del texto */
    size_t ini = 0;       /* inicio de la línea actual */
    while (ini < n)
    {
        size_t fin = ini + ANCHO; /* posible fin de la línea (exclusivo) */
        if (fin >= n)
            fin = n;
        else
        {
            size_t k = fin; /* busca hacia atrás un espacio donde cortar */
            while (k > ini && t[k] != ' ')
                k--;
            if (k > ini)
                fin = k; /* corta en el espacio; si no hay, corta la palabra */
        }
        printf("%.*s\n", (int)(fin - ini), t + ini);
        ini = fin;
        while (ini < n && t[ini] == ' ') /* salta los espacios del corte */
            ini++;
    }
}

int main(void)
{
    const char *texto = /* texto de ejemplo para llenar la página */
        "El lenguaje C fue creado por Dennis Ritchie en los laboratorios Bell a comienzos "
        "de los años setenta. Es un lenguaje de propósito general, pequeño y eficiente, que "
        "permite escribir desde sistemas operativos hasta programas de aplicación. Este "
        "programa escribe el texto en líneas de no más de cincuenta caracteres, sin partir "
        "las palabras cuando es posible.";
    escribirPagina(texto);
    return 0;
}

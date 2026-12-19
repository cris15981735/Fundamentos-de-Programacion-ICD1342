/*
 * Problema 16.11 (resuelto) - página 289
 *
 * Enunciado:
 *   Los registros que representan los objetos de una perfumería se van a guardar en un archivo hash,
 *   se prevé como máximo 1024 registros. El campo clave es una cadena de caracteres, cuya máxima
 *   longitud es 10. Con este supuesto codificar la función de dispersión y mostrar 10 direcciones
 *   dispersas.
 *
 * Análisis del problema (libro):
 *   Según lo comentado en el comienzo del capítulo una función sencilla que utilice aritmética
 *   modular podría ser la siguiente.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: el libro no define Registro aquí; se usa el mínimo (campo clave de texto, 10 caracteres como en 16.13) */
typedef struct
{
    char clave[11]; /* clave alfanumérica + '\0' */
} Registro;

int hash(Registro reg)
{
    size_t i; /* CORRECCIÓN: i no está declarada en el libro; size_t para comparar con strlen */
    int sumacar = 0; /* CORRECCIÓN: acumulador no declarado ni inicializado; suma de los códigos de los caracteres */
    for (i = 0; i <= strlen(reg.clave); i++)
        sumacar += reg.clave[i];
    return sumacar % 1024;
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

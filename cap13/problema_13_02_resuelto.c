/*
 * Problema 13.2 (resuelto) - página 214
 *
 * Enunciado:
 *   Dada la siguiente declaración, definir un puntero b a la estructura, reservar memoria
 *   dinámicamente para una estructura asignando su dirección a b.
 *
 *   Código del enunciado:
 *     struct boton
 *     {
 *         char* rotulo;
 *         int codigo;
 *     };
 *
 */
#include <stdio.h>
#include <stdlib.h> /* AÑADIDO: malloc */

/* DEPENDENCIA: declaración del enunciado (problema 12.2) */
struct boton
{
    char *rotulo;
    int codigo;
};

/* AÑADIDO: main que contiene las sentencias del libro */
int main(void)
{
    struct boton *b; /* b: puntero a la estructura reservada dinámicamente */
    b = (struct boton *)malloc(sizeof(struct boton));
    printf("b %s\n", b != NULL ? "reservado" : "sin memoria");
    free(b); /* AÑADIDO */
    return 0;
}

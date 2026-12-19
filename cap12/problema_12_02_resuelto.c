/*
 * Problema 12.2 (resuelto) - página 197
 *
 * Enunciado:
 *   Dada la siguiente declaración, escribir una función que tenga como argumento un puntero al tipo
 *   de dato y muestre por pantalla los campos.
 *
 *     La función puede ser la siguiente:
 *
 *   Código del enunciado: ver el programa más abajo.
 */

#include <stdio.h> /* AÑADIDO */

struct boton /* botón: texto del rótulo y código asociado */
{
    char *rotulo;
    int codigo;
};

void mostrarBoton(struct boton *pb)
{
    printf("Rotulo del botón : %s\n", pb->rotulo);
    printf("Código asociado al boton : %d\n", pb->codigo);
}

/* AÑADIDO: main de prueba */
int main(void)
{
    struct boton b = {"Aceptar", 1}; /* b: botón de ejemplo */
    mostrarBoton(&b);
    return 0;
}

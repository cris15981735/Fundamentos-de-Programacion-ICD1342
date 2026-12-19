/*
 * Problema 12.1 (resuelto) - página 197
 *
 * Enunciado:
 *   Encuentre los errores en la siguiente declaración de punteros:
 *
 *   int x, *p, &y;
 *   char* b= "Cadena larga";
 *   char* c= 'C';
 *   Es incorrecta sintácticamente la declaración int &y. No tiene ningún sentido en C.
 *     Cuando un carácter está rodeado por comillas simples es considerado como una constante de tipo char no como una
 *   cadena, para lo cual debería estar rodeado de dobles comillas:
 *
 *   char* c= "C";
 *
 *   No se puede declarar un puntero a tipo void.
 *   (OBSERVACIÓN: esta afirmación del libro es incorrecta; void* es un puntero genérico válido en C,
 *   como muestra el código de abajo, que compila sin errores.)
 *
 *   Código del enunciado: ver el programa más abajo.
 */

#include <stdio.h> /* AÑADIDO */

float x; /* x: real cualquiera */
void *r = &x; /* r: puntero genérico que guarda la dirección de x */

/* AÑADIDO: main de prueba */
int main(void)
{
    printf("r apunta a x: %d\n", r == (void *)&x);
    return 0;
}

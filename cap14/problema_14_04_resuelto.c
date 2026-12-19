/*
 * Problema 14.4 (resuelto) - página 232
 *
 * Enunciado:
 *   Escribir una función que tenga como entrada una cadena y devuelva el número de vocales, de
 *   consonantes y de dígitos de la cadena.
 *
 * Análisis del problema (libro):
 *     Se solicita que la función devuelva tres valores y una función en C sólo puede devolver un valor, se opta por hacer que la
 *     función tenga tres parámetros más de «salida». Con la semántica del paso por referencia, se pasan tres punteros a las varia-
 *     bles que la función puede modificar para dejar los tres resultados que se piden, que no son más que tres contadores.
 *     Para averiguar el tipo del carácter, recorrer la cadena por medio de un puntero auxiliar y comparar su código ASCII con el
 *     de los números y las letras.
 */
#include <stdio.h> /* AÑADIDO */

void cuentaLetras(char *cadena, int *vocales, int *consonantes, int *digitos) /* CORRECCIÓN: cabecera fuera del código en el PDF y sin tipo */
{
    char *p = cadena; /* p: recorre la cadena */
    while (*p != '\0')
    {
        if ((*p >= 'A' && *p <= 'Z') || ((*p >= 'a' && *p <= 'z'))) /* CORRECCIÓN: el libro comparaba 'a'..'Z' (rango vacío) */
            switch (*p)
            {
                case 'a':
                case 'A':
                case 'e':
                case 'E':
                case 'i':
                case 'I':
                case 'o':
                case 'O':
                case 'u':
                case 'U':
                    (*vocales)++;
                /* fall through - OBSERVACIÓN: falta break; cada vocal se cuenta también como consonante */
                default:
                    (*consonantes)++;
            }
        if (*p >= '0' && *p <= '9')
            (*digitos)++;
        p++; /* CORRECCIÓN: el libro escribía pp++ */
    }
}

/* AÑADIDO: main de prueba */
int main(void)
{
    int v = 0, c = 0, d = 0; /* v, c, d: contadores de vocales, consonantes y dígitos */
    cuentaLetras("Hola Mundo 2005", &v, &c, &d);
    printf("vocales %d, consonantes %d, digitos %d\n", v, c, d);
    return 0;
}

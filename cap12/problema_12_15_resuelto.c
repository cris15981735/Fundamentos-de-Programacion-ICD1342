/*
 * Problema 12.15 (resuelto) - página 206
 *
 * Enunciado:
 *   Escribir una función que tenga como entrada una cadena y devuelva un número real. La cadena
 *   contiene los caracteres de un número real en formato decimal (por ejemplo, la cadena «25.56» se
 *   ha de convertir en el correspondiente valor real).
 *
 * Análisis del problema (libro):
 *   Fundamentalmente se trata de ir recorriendo la cadena, utilizando un puntero, para calcular
 *   primero la parte entera del número hasta encontrar el punto decimal y luego seguir por los
 *   dígitos después del punto para calcular los decimales del número real.
 */
#include <stdio.h> /* AÑADIDO */

float cadenaanum(char *cadena)
{
    char *pcad;
    int d = 1, signo; /* pcad: recorre la cadena; d: potencia de 10 de la parte decimal; signo: +1 o -1 */
    float n; /* n: número construido */
    /* saltar espacios en blanco iniciales */
    for (pcad = &cadena[0]; /* CORRECCIÓN: faltaba "&" (cadena[0] es un char, no un puntero) */
         *pcad == ' '; pcad++)
        ;
    /* averiguar el signo del número */
    switch (*pcad)
    {
        case '-':
            signo = -1;
            pcad++;
            break;
        case '+':
            pcad++; /* fall through - sin break: sigue en default */
        default:
            signo = +1;
    }
    /* calcular la parte entera del número */
    n = *pcad - '0'; /* convierte el dígito en decimal */
    while (*++pcad >= '0' && *pcad <= '9')
        /* ¿el siguiente carácter es un dígito? */
        n = n * 10 + *pcad - '0';
    /* convertir y añadir a parte entera del número */ /* CORRECCIÓN: el comentario se cerraba con "/ *" y se tragaba el if siguiente */
    if (*pcad++ != '.')
        return (signo * n);
    /* el número sólo tiene parte entera así que devolver */
    while ((*pcad >= '0' && *pcad <= '9')) /* CORRECCIÓN: faltaba un paréntesis */
    {
        d *= 10;
        n += (*pcad++ - '0') / d; /* OBSERVACIÓN: división entera, siempre suma 0; debería ser (float)(...) / d */
    }
    return (signo * n);
}

/* AÑADIDO: main de prueba */
int main(void)
{
    printf("%f\n", cadenaanum("  -123.75"));
    printf("%f\n", cadenaanum("+42"));
    return 0;
}

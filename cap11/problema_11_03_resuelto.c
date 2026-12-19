/*
 * Problema 11.3 (resuelto) - página 180
 *
 * Enunciado:
 *   Escriba un función que devuelva la estación del año que se ha leído del teclado. La función debe
 *   de ser del tipo declarado en el ejercicio 2.
 *
 * Análisis del problema (libro):
 *     El tipo enumerado asocia enteros a nombres simbólicos, pero estos nombres simbólicos no pueden ser leídos desde una fun-
 *     ción estándar como scanf. Por consiguiente el programa tiene que leer los valores enteros y traducirlos a los nombres sim-
 *     bólicos que les corresponden según la definición del tipo enumerado.
 */

#include <stdio.h> /* AÑADIDO: printf, scanf */

/* DEPENDENCIA: tipo declarado en el problema 11.2 (OTOÑO se escribe OTONO: C no admite Ñ en identificadores) */
enum estaciones
{
    PRIMAVERA = 1,
    VERANO = 2,
    OTONO = 3,
    INVIERNO = 4
};

enum estaciones leerEstacion(void) /* CAMBIO: (void) en lugar de () */
{
    int e; /* e: número leído (1 a 4) */
    printf("Introduzca el número de la estación del año:\n");
    printf(" 1 - Primavera\n");
    printf(" 2 - Verano\n");
    printf(" 3 - Otoño\n");
    printf(" 4 - Invierno\n");
    scanf("%d", &e);
    switch (e)
    {

        case 1:
            return (PRIMAVERA);
            break;
        case 2:
            return (VERANO);
            break;
        case 3:
            return (OTONO); /* CORRECCIÓN: identificador con Ñ */
            break;
        case 4:
            return (INVIERNO);
            break;
        default:
            printf("Entrada errónea \n");
            return (enum estaciones)0; /* CORRECCIÓN: "return;" sin valor en una función que devuelve enum; 0 no es ninguna estación */
    }
}

/* AÑADIDO: main de prueba */
int main(void)
{
    enum estaciones e = leerEstacion(); /* e: estación leída */
    printf("valor de la estación: %d\n", e);
    return 0;
}

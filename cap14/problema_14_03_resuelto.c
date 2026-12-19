/*
 * Problema 14.3 (resuelto) - página 231
 *
 * Enunciado:
 *   Define un array de cadenas de caracteres para poder leer un texto compuesto por un máximo de 80
 *   líneas. Escribe una función para leer el texto; la función debe tener dos argumentos, uno el
 *   texto y el segundo el número de líneas.
 *
 * Análisis del problema (libro):
 *     Una de las ventajas de trabajar con punteros es poder reservar memoria dinámicamente, es decir, en tiempo de ejecución
 *     para las variables necesarias. En este caso si se reservase un array entero de 80 posiciones por línea, se desperdiciaría todo
 *     el espacio sobrante de las cadenas cuya longitud no llegase a 79 caracteres. Manejando punteros y reserva dinámica de
 *     memoria se puede leer cada línea en un buffer temporal, para averiguar su longitud final; luego reservar tanta memoria como
 *     sea precisa para la nueva línea, hacer que el puntero de la línea apunte a la primera posición de la memoria recién asignada
 *     y por último, copiar la línea de texto desde el buffer a la nueva zona apuntada por el puntero de la línea.
 *        El array necesario para manejar 80 líneas, implicará, por consiguiente, 80 punteros, por lo que su declaración podrá ser la
 *     siguiente:
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

char *texto[80]; /* declaración del libro: 80 punteros, uno por línea */

void leerTexto(char **texto, int nlineas) /* CORRECCIÓN: en el PDF la cabecera queda fuera del código y sin tipo de retorno */
{
    int i; /* i: número de línea */
    char buffer[80]; /* buffer: línea leída */
    /* texto = (char**) malloc (nlineas * sizeof (char*));
       CORRECCIÓN: se elimina; reservaba un array nuevo en la copia local del parámetro y
       el array del llamador nunca recibía las líneas */
    for (i = 0; i < nlineas; i++)
    {
        if (fgets(buffer, sizeof buffer, stdin) == NULL)
            buffer[0] = '\0'; /* CAMBIO: gets() -> fgets(); en fin de archivo se toma una línea vacía */
        buffer[strcspn(buffer, "\n")] = '\0';
        texto[i] = (char *)malloc((strlen(buffer) + 1) * sizeof(char));
        strcpy(texto[i], buffer);
    }
}

/* AÑADIDO: main de prueba: lee 2 líneas */
int main(void)
{
    leerTexto(texto, 2);
    printf("%s / %s\n", texto[0], texto[1]);
    return 0;
}

/*
 * Problema 16.3 (resuelto) - página 284
 *
 * Enunciado:
 *   Un archivo secuencial contiene registros con un campo clave de tipo entero en el rango de 0 a
 *   777. Escribir la función volcado(), que genere un archivo directo de tal forma que el número de
 *   registro coincida con el campo clave.
 *
 * Análisis del problema (libro):
 *     Se va a suponer que en los registros no se repite ninguna clave. La entrada de la función es el nombre del nuevo fichero
 *     directo y el puntero al fichero secuencial. La función lee cada registro del fichero secuencial, obtiene la clave y utiliza ese
 *     valor para colocar el registro en una posición de valor igual a la clave.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: el libro no define struct reg; se declara el mínimo usado (campo clave) */
struct reg
{
    int clave; /* posición (número de registro) en el archivo destino */
};

void Volcado(char *nuevonombre, FILE *fps); /* CAMBIO: prototipos añadidos */

void Volcado(char *nuevonombre, FILE *fps) /* CORRECCIÓN: el libro no indica tipo de retorno (int implícito no es válido en C99/C11) */
{
    FILE *pfd;
    struct reg registro;
    int nreg;

    if ((pfd = fopen(nuevonombre, "wb")) == NULL)
    {
        puts("NO se puede crear el fichero");
        return;
    }

    while (!feof(fps)) /* OBSERVACIÓN: con while (!feof(...)) la última lectura falla y se procesa dos veces la última línea o registro */
    {
        fread(&registro, sizeof(registro), 1, fps);
        nreg = registro.clave;
        fseek(pfd, nreg * sizeof(registro), SEEK_SET);
        fwrite(&registro, sizeof(registro), 1, pfd);
    }
    fclose(pfd);
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

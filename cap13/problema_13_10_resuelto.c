/*
 * Problema 13.10 (resuelto) - página 217
 *
 * Enunciado:
 *   Escribe un programa para leer n cadenas de caracteres. Cada cadena tiene una longitud variable y
 *   está formada por cualquier carácter. La memoria que ocupa cada cadena se ha de ajustar al tamaño
 *   que tiene. Una vez leídas las cadenas se debe realizar un proceso que consiste en eliminar todos
 *   los blancos, siempre manteniendo el espacio ocupado ajustado al número de caracteres. El
 *   programa debe mostrar las cadenas leídas y las cadenas transformadas.
 *
 * Análisis del problema (libro):
 *   En primer lugar, para que cada línea sólo ocupe la memoria necesaria para sus caracteres y el
 *   carácter final de cadena, se realiza el procedimiento de los ejercicios anteriores, esto es,
 *   leer la cadena en un buffer y después reservar memoria para la línea leída nada más. Se dispone
 *   de un array de punteros a cadenas que van a ir conteniendo las direcciones de comienzo de las
 *   cadenas según se vayan almacenando en memoria dinámicamente. Por otro lado, como hay que dejar
 *   las cadenas originales tal como están, el programa define otro array de punteros a cadenas para
 *   contener las cadenas transformadas.
 *       Para direccionar cada línea en vez de utilizar el operador corchete se usa la operación de suma sobre el puntero de inicio
 *   del array. Como los arrays siempre se comienzan a numerar desde la posición cero, la i-ésima
 *   línea está a una distancia i del origen del array, posición a la que está apuntando el puntero
 *   declarado.
 */
#include <stdio.h>
#include <stdlib.h> /* AÑADIDO: malloc, atoi */
#include <string.h> /* AÑADIDO: strlen, strcpy */

void leerCadenas(char **linea, int n); /* CAMBIO: prototipos añadidos */
void transformarCadenas(char **lineas, char **lineasT, int n);
void mostrarCadenas(char **lineas, int n);

int main(int argc, char *argv[]) /* CAMBIO: faltaba el tipo int de main */
{
    char **linea, **lineaT; /* linea: cadenas leídas; lineaT: cadenas sin blancos */
    if (argc < 2)
    {
        printf("Uso: %s n\n", argv[0]);
        return 1;
    } /* AÑADIDO: el libro supone que se pasa n en la línea de órdenes */
    int n = atoi(argv[1]); /* n: número de cadenas (primer argumento) */
    linea = (char **)malloc(n * sizeof(char *)) /* CORRECCIÓN: sizeof de un tipo necesita paréntesis */;
    lineaT = (char **)malloc(n * sizeof(char *)) /* CORRECCIÓN: sizeof de un tipo necesita paréntesis */;
    leerCadenas(linea, n);
    transformarCadenas(linea, lineaT, n);
    mostrarCadenas(linea, n);
    mostrarCadenas(lineaT, n);
}
void leerCadenas(char **linea, int n) /* CORRECCIÓN: faltaba el tipo de retorno (también en las otras funciones) */
{
    int i; /* i: número de cadena */
    char temp[80]; /* temp: buffer de lectura */
    for (i = 0; i < n; i++)
    {
        printf("\nIntroduzca la siguiente línea:");
        if (fgets(temp, sizeof temp, stdin) == NULL)
            temp[0] = '\0'; /* CAMBIO: gets() no existe en C11 */
        temp[strcspn(temp, "\n")] = '\0';
        linea[i] = (char *)malloc(strlen(temp) + 1);
        strcpy(linea[i], temp);
    }
}
void transformarCadenas(char **lineas, char **lineasT, int n)
{
    int i, j, k, lon; /* CORRECCIÓN: lon se usaba sin declarar. lon: longitud; j: posición; k: desplazamiento */
    char cad[80]; /* cad: copia de trabajo */
    for (i = 0; i < n; i++)
    {
        lon = strlen(*(lineas + i));
        strcpy(cad, *(lineas + i));
        for (j = 0; j < lon; j++)
        {
            if (cad[j] == ' ')
            {   /* CORRECCIÓN: llaves añadidas; sin ellas cad[k] = '\0' se ejecutaba con k sin valor (fallo de memoria) */
                for (k = j; k < lon; k++)
                    cad[k] = cad[k + 1];
                cad[k] = '\0'; /* OBSERVACIÓN: dos blancos seguidos no se eliminan (j avanza tras desplazar) */
            }
        }
        *(lineasT + i) = malloc(strlen(cad) + 1); /* CORRECCIÓN: lineasT[i] no tenía memoria; se ajusta al tamaño, como pide el enunciado */
        strcpy(*(lineasT + i), cad);
    }
}
void mostrarCadenas(char **lineas, int n)
{
    int i, j, lon; /* CORRECCIÓN: lon se usaba sin declarar */
    for (i = 0; i < n; i++)
    {
        lon = strlen(*(lineas + i));
        for (j = 0; j < lon; j++)
            printf("%c", *(*(lineas + i) + j));
        printf("\n");
    }
}

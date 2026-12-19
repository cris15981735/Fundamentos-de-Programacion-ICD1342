/*
 * Problema 15.6 (resuelto) - página 251
 *
 * Enunciado:
 *   Un archivo contiene enteros positivos y negativos. Utiliza la función fscanf( ) para leer el
 *   archivo y determinar el número de enteros negativos.
 *
 * Análisis del problema (libro):
 *     Una vez dominadas las funciones de entrada y salida por teclado y consola de la biblioteca estándar de C, es muy fácil pro-
 *     gramar con las funciones de entrada y salida para ficheros de texto, puesto que son las mismas. Así fscanf( ) es totalmente
 *     similar a scanf( ), solamente variando en que la segunda lee siempre de la entrada estándar —teclado—, mientras que la
 *     primera puede leer de cualquier archivo abierto en modo texto.
 *     Aunque esta operación es muy simple, es bueno entender el mecanismo de conversión que se está utilizando. El fichero
 *     abierto contiene números enteros, pero al ser un archivo de texto esos números están almacenados no de forma binaria sino
 *     como una cadena de caracteres que representan los dígitos y el signo del número en forma de secuencia de sus códigos ASCII
 *     binarios.
 *     Esto no quiere decir que haya que leer línea a línea y en cada una de ellas convertir las secuencias de códigos de caracteres
 *     a los números enteros en binario correspondiente, para almacenarlos así en la memoria. Este trabajo es el que realiza la fun-
 *     ción fscanf( ) cuando el formato indica que lo que se va a encontrar es un entero. Es la misma operación de conversión
 *     que realiza la función scanf( ) cuando lee secuencias de códigos de teclas desde la entrada estándar.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    FILE *pf;
    /* char mascara[20], nombre[14], linea[80];   CAMBIO: variables del libro que no se usan */ /* CORRECCIÓN: el libro usa "línea" (con tilde) como identificador; se escribe "linea" en todo el archivo */

    int num, neg = 0; /* num: entero leído; neg: negativos. CORRECCIÓN: neg no se iniciaba */
    if ((pf = fopen("NUMEROS.TXT", "rt")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    while (!feof(pf)) /* OBSERVACIÓN: con while (!feof(...)) la última lectura falla y se procesa dos veces la última línea o registro */
    {
        fscanf(pf, "%d", &num);
        if (num < 0)
            neg++;
    }
    printf("El número de enteros no negativos en el fichero es %d \n", neg); /* OBSERVACIÓN: el mensaje dice "no negativos" pero neg cuenta los negativos */
    fclose(pf);
}

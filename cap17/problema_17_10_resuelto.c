/*
 * Problema 17.10 (resuelto) - página 307
 *
 * Enunciado:
 *   Implementar el TAD Cadena descrito en el ejercicio 17.3. Probar la implementación con un
 *   programa que realice diversas operaciones con cadenas.
 *
 * Análisis del problema (libro):
 *   En primer lugar es conveniente definir el contenido de un fichero de cabecera para definir los
 *   prototipos de las funciones que se implementarán y el tipo de datos "cadena".
 *
 * Codificación:
 *   cadena.h
 *
 *   Las funciones cuyos prototipos han sido ya escritos, se codifican en el archivo cadena.c.
 *
 *   Un programa que pruebe las funciones anteriores podría ser el siguiente:
 *
 *   Deberá ser compilado junto con el fichero cadena.c que contiene las implementaciones de las
 *   funciones.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

#define N 100 /* tamaño máximo de una cadena */
typedef char *cadena; /* CORRECCIÓN: en C una función no puede devolver un arreglo (el libro usa char cadena[N]); se usa puntero a char */

cadena cadenavacia(void); /* CAMBIO: (void) en lugar de lista vacía */

cadena asignar(cadena cad1, cadena cad2);
int longitud(cadena cad);
int buscar(cadena cad, char c);
cadena concatenar(cadena cad1, cadena cad2);
cadena extraer(cadena cad, int pos, int NumCar);

/* CAMBIO: el libro incluye cadena.h (sin comillas); aquí todo va en un archivo */

cadena cadenavacia(void)
{
    char *vacia = (char *)malloc(80); /* memoria para la nueva cadena */
    vacia[0] = '\0'; /* CORRECCIÓN: la cadena "vacía" debe empezar con el carácter nulo */
    return vacia;
}

cadena asignar(cadena cad1, cadena cad2)
{
    return strcat(cad1, cad2); /* OBSERVACIÓN: "asignar" debería sustituir (strcpy), no concatenar */
}

int longitud(cadena cad)
{
    return (int)strlen(cad); /* CAMBIO: conversión explícita de size_t a int */
}

int buscar(cadena cad, char c)
{
    char *q = strchr(cad, c); /* puntero a la primera aparición de c o NULL */
    return q ? (int)(q - cad) : -1; /* CORRECCIÓN: el libro devuelve el puntero como int; se devuelve la posición (-1 si no está) */
}

cadena concatenar(cadena cad1, cadena cad2)
{
    return (strcat(cad1, cad2));
}

cadena extraer(cadena cad, int pos, int NumCar) /* CORRECCIÓN: sobra el ; tras la cabecera */
{
    char *aux = (char *)malloc(N); /* CORRECCIÓN: el libro reserva numcar+1 bytes y luego concatenar() escribe fuera; se reserva N */
    int i, j = 0; /* i: posición en cad; j: posición en aux */

    for (i = pos; i < pos + NumCar; i++) /* CORRECCIÓN: numcar -> NumCar e i`++ -> i++ */
        aux[j++] = cad[i]; /* CORRECCIÓN: j no se incrementaba */
    aux[j] = '\0'; /* CORRECCIÓN: falta el carácter nulo final */
    return aux;
}

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    cadena cad1;
    cadena cad2, cad3;
    int mitad; /* CORRECCIÓN: mitad no está declarada; longitud de media cadena */

    cad1 = cadenavacia();
    cad2 = cadenavacia();
    cad2 = cadenavacia();

    printf("Introduzca una cadena de caracteres: ");
    scanf("%s", cad1);
    printf("\nSu cadena tiene %d caracteres.\n", longitud(cad1));

    printf("Esta es la cadena con las dos mitades intercambiadas\n");

    mitad = (int)(longitud(cad1) / 2);
    cad2 = extraer(cad1, 0, mitad);
    cad3 = extraer(cad1, mitad + 1, mitad); /* OBSERVACIÓN: con mitad + 1 se pierde el carácter de la posición mitad */
    cad3 = concatenar(cad3, cad2);

    puts(cad3);
    return 0; /* CAMBIO */
}

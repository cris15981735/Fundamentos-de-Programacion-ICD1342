/*
 * Problema 12.12 (resuelto) - página 202
 *
 * Enunciado:
 *   En una competición de natación se presentan 16 nadadores. Cada nadador se caracteriza por su
 *   nombre, edad, prueba en la que participa y tiempo(minutos, segundos) de la prueba. Escribir un
 *   programa que realice la entrada de los datos y calcule la desviación estándar respecto al
 *   tiempo. Para la entrada de datos, definir una función que lea del dispositivo estándar el
 *   nombre, edad, prueba y tiempo.
 *
 * Análisis del problema (libro):
 *   El primer paso es siempre definir una estructura con los datos que se necesitan para cada
 *   elemento. Para que haya espacio para varios participantes, se crea también un array de
 *   estructuras del tipo definido. Aunque de antemano se sabe el número de participantes se
 *   trabajará con un array de punteros a las estructuras. Así lo único que se crea en principio es
 *   un array de punteros sin inicializar. Según se vayan leyendo los datos se irá reservando memoria
 *   para cada estructura y haciendo que el puntero correspondiente del array apunte a ellas.
 *
 *   Otro uso común consiste en que cuando en una estructura un miembro es de tipo cadena, en vez de
 *   definirlo con una longitud determinada, se declara como puntero a carácter, pues de esta manera
 *   sólo se reserva la memoria que se nececesita una vez que se sepa qué cadena se ha de introducir
 *   en dicho campo. El ahorro en espacio de memoria es significativo cuando el número de registros,
 *   en este caso estructuras, es grande.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>
#include <math.h> /* AÑADIDO: sqrt */

struct nadador /* nadador: nombre, edad, prueba y tiempo (min, seg) */
{
    char *nombre;
    int edad;
    char *prueba;
    struct tt
    {
        int min;
        int seg;
    } tiempo;
};
void leerParticipantes(struct nadador *participantes[]); /* CAMBIO: prototipos añadidos */
void leerNadador(struct nadador **p, int num);
void desviacionEstandar(struct nadador *participantes[]);

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    struct nadador *participantes[16]; /* participantes: punteros a los 16 nadadores */
    leerParticipantes(participantes);
    desviacionEstandar(participantes);
}
void leerParticipantes(struct nadador *participantes[]) /* CORRECCIÓN: faltaba el tipo de retorno en esta y en las demás funciones */
{
    int i; /* i: número de nadador */
    for (i = 0; i < 16; i++)
        leerNadador(participantes, i);
}
void leerNadador(struct nadador **p, int num)
{
    char cadena[40]; /* cadena: buffer de lectura */
    int i = num; /* CORRECCIÓN: el cuerpo usa i, pero el parámetro se llama num */
    *(p + i) = (struct nadador *)malloc(sizeof(struct nadador));
    printf("\n Introduzca el nombre : ");
    if (fgets(cadena, sizeof cadena, stdin) == NULL)
        return; /* CAMBIO: gets() no existe en C11 */
    cadena[strcspn(cadena, "\n")] = '\0';
    p[i]->nombre = (char *)malloc(strlen(cadena) + 1);
    strcpy(p[i]->nombre, cadena);
    printf("\n Introduzca la edad : ");
    scanf("%d%*c", &p[i]->edad); /* CAMBIO: %*c descarta el salto de línea para que la siguiente lectura de línea funcione */
    printf("\n Introduzca la prueba en la que participa : ");
    if (fgets(cadena, sizeof cadena, stdin) == NULL)
        return; /* CAMBIO: gets() no existe en C11 */
    cadena[strcspn(cadena, "\n")] = '\0';
    p[i]->prueba = (char *)malloc(strlen(cadena) + 1);
    strcpy(p[i]->prueba, cadena);
    printf("\n Introduzca el tiempo de la prueba. Minutos y segundos : ");
    scanf("%d %d%*c", &p[i]->tiempo.min, &p[i]->tiempo.seg); /* CAMBIO: ídem */
}
void desviacionEstandar(struct nadador *participantes[])
{
    float media = 0, desv = 0, d; /* CORRECCIÓN: media y desv se usaban como acumuladores sin iniciar. d: diferencia con la media */
    int i; /* i: número de nadador */
    for (i = 0; i < 16; i++)
        media += participantes[i]->tiempo.min * 60 +

                 participantes[i]->tiempo.seg;
    media /= 16;
    for (i = 0; i < 16; i++)
    {
        d = participantes[i]->tiempo.min * 60 +
            participantes[i]->tiempo.seg - media;
        desv += d * d;
    }
    desv /= 16;
    printf("La desviación estándar es: %f/n", sqrt(desv)); /* OBSERVACIÓN: "/n" debería ser "\\n" */
}

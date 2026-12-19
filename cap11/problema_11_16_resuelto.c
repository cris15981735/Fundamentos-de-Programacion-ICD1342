/*
 * Problema 11.16 (resuelto) - página 186
 *
 * Enunciado:
 *   Se quiere informatizar los resultados obtenidos por los equipos de baloncesto y de fútbol de la
 *   localidad alcarreña Lupiana.
 *
 *   La información de cada equipo:
 *   • Nombre del equipo.
 *   • Número de victorias.
 *   • Número de derrotas.
 *
 *   Para los equipos de baloncesto añadir la información:
 *   • Número de pérdidas de balón.
 *   • Número de rebotes cogidos.
 *   • Nombre del mejor anotador de triples.
 *   • Número de triples del mejor triplista.
 *
 *   Para los equipos de fútbol añadir la información:
 *   • Número de empates.
 *   • Número de goles a favor.
 *   • Número de goles en contra.
 *   • Nombre del goleador del equipo.
 *   • Número de goles del goleador.
 *
 *   Escribir un programa para introducir la información para todos los equipos integrantes en ambas
 *   ligas.
 *
 * Análisis del problema (libro):
 *   Cada equipo ha de corresponder a solamente una estructura, de ahí que se defina un array de
 *   estructuras para contener la información de cada uno y de todos los equipos. A la hora de leer
 *   los datos de cada equipo, así como en la salida de esos datos, hay que tener en cuenta realizar
 *   ordenadamente dos movimientos. Por un lado hay que recorrer iterativamente por medio de un bucle
 *   las posiciones del array de equipos. Al mismo tiempo y por cada posición del array habrá que
 *   acceder a cada uno de los campos de la estructura correspondiente, teniendo en cuenta el tipo de
 *   datos que contiene para que la operación de entrada o salida se realice correctamente.
 */

#include <stdio.h> /* AÑADIDO */

struct baloncesto /* datos de un equipo de baloncesto */
{
    char nombre[20];
    int victorias;
    int derrotas;
    int perdidas;
    int rebotes;
    char mejorTriples[40];
    int triples;
};
struct futbol /* datos de un equipo de fútbol */
{
    char nombre[20];

    int victorias;
    int derrotas;
    int empates;
    int golesAFavor;
    int golesContra;
    int golesGoleador;
    char goleador[40];
};
void leerEquipoBaloncesto(struct baloncesto *bal); /* CAMBIO: prototipos añadidos (se usan antes de definirse) */
void leerEquipoFutbol(struct futbol *fut);

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    struct baloncesto equiposB[10]; /* equiposB: liga de baloncesto */
    struct futbol equiposF[10]; /* equiposF: liga de fútbol */
    int i; /* i: índice de equipo */
    for (i = 0; i < 10; i++)
        leerEquipoBaloncesto(&equiposB[i]); /* CORRECCIÓN: "i=0, i<10" (coma por punto y coma) */
    for (i = 0; i < 10; i++)
        leerEquipoFutbol(&equiposF[i]);
}
void leerEquipoBaloncesto(struct baloncesto *bal)
{
    printf("\n\tIntroducir nombre del equipo :");
    scanf("%s", bal->nombre);
    printf("\n\tIntroducir el número de victorias conseguidas :");
    scanf("%d", &bal->victorias);
    printf("\n\tIntroducir el número de derrotas :");
    scanf("%d", &bal->derrotas);
    printf("\n\tIntroducir el número de pérdidas de balón :");
    scanf("%d", &bal->perdidas);
    printf("\n\tIntroducir el número de rebotes cogidos :");
    scanf("%d", &bal->rebotes);
    printf("\n\tIntroducir nombre del mejor triplista :");
    scanf("%s", bal->mejorTriples);
    printf("\n\tIntroducir el número de rebotes cogidos :"); /* OBSERVACIÓN: el mensaje debería pedir el número de triples */
    scanf("%d", &bal->triples);
}
void leerEquipoFutbol(struct futbol *fut)
{
    printf("\n\tIntroducir nombre del equipo :");
    scanf("%s", fut->nombre);
    printf("\n\tIntroducir el número de victorias conseguidas :");
    scanf("%d", &fut->victorias);
    printf("\n\tIntroducir el número de derrotas :");
    scanf("%d", &fut->derrotas);
    printf("\n\tIntroducir el número de empates :");
    scanf("%d", &fut->empates);
    printf("\n\tIntroducir el número de goles a favor :");
    scanf("%d", &fut->golesAFavor);
    printf("\n\tIntroducir el número de goles en contra :");
    scanf("%d", &fut->golesContra);
    printf("\n\tIntroducir nombre del mejor goleador :");
    scanf("%s", fut->goleador);
    printf("\n\tIntroducir el número de goles del goleador :");
    scanf("%d", &fut->golesGoleador);
}

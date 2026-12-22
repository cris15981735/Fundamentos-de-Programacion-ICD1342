/*
 * Problema 11.17 (resuelto) - página 188
 *
 * Enunciado:
 *   Modificar el programa 16 para obtener los siguientes informes o datos.
 *
 *   • Listado de los mejores triplistas de cada equipo.
 *   • Máximo goleador de la liga de fútbol.
 *   • Suponiendo que el partido ganado son tres puntos y el empate 1 punto: equipo ganador de la liga de fútbol.
 *   • Equipo ganador de la liga de baloncesto.
 *
 * Análisis del problema (libro):
 *   El procesamiento de la información de un array de estructuras se basa en determinar primero en
 *   qué campos de cada registro está la información que se precisa. Una vez determinado esto se
 *   trata de recorrer todo el array acumulando en una variable, en este caso, la indicación del
 *   registro que contiene el valor buscado. La búsqueda así realizada se denomina lineal, porque
 *   recorre la totalidad del array para determinar el elemento que cumple las condiciones
 *   predeterminadas.
 *      Se muestra el código de las funciones puesto que las llamadas a las mismas, que habría que realizar dentro del programa
 *   solamente necesitan un parámetro y es el nombre del array que contiene los registros de todos
 *   los equipos tanto de fútbol, como de baloncesto:
 *     mejoresTriplistas (equiposB);
 *     maximoGoleador (equiposF);
 *     equipoGanadorFutbol (equiposF);
 *     equipoGanadorBaloncesto (equiposB);
 *
 * Codificación (Consultar la página web del libro)
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 188). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>

#define NEQ 10 /* equipos por liga, como en el programa 11.16 */

/* Estructuras del programa 11.16 */
struct baloncesto
{
    char nombre[20];
    int victorias;
    int derrotas;
    int perdidas;
    int rebotes;
    char mejorTriples[40];
    int triples;
};
struct futbol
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

/* Listado del mejor triplista de cada equipo */
void mejoresTriplistas(struct baloncesto e[])
{
    int i; /* índice de equipo */
    for (i = 0; i < NEQ; i++)
        printf("%-20s %-20s %d triples\n", e[i].nombre, e[i].mejorTriples, e[i].triples);
}

/* Máximo goleador de la liga de fútbol (búsqueda lineal) */
void maximoGoleador(struct futbol e[])
{
    int i, m = 0; /* i: índice; m: equipo con el máximo goleador */
    for (i = 1; i < NEQ; i++)
        if (e[i].golesGoleador > e[m].golesGoleador)
            m = i;
    printf("Máximo goleador: %s (%s), %d goles\n", e[m].goleador, e[m].nombre, e[m].golesGoleador);
}

/* Ganador de la liga de fútbol: 3 puntos por victoria y 1 por empate */
void equipoGanadorFutbol(struct futbol e[])
{
    int i, m = 0; /* i: índice; m: equipo con más puntos */
    int pm, p; /* puntos del mejor y del actual */
    pm = 3 * e[0].victorias + e[0].empates;
    for (i = 1; i < NEQ; i++)
    {
        p = 3 * e[i].victorias + e[i].empates;
        if (p > pm)
        {
            pm = p;
            m = i;
        }
    }
    printf("Ganador de la liga de fútbol: %s con %d puntos\n", e[m].nombre, pm);
}

/* Ganador de la liga de baloncesto: el de más victorias */
void equipoGanadorBaloncesto(struct baloncesto e[])
{
    int i, m = 0; /* i: índice; m: equipo con más victorias */
    for (i = 1; i < NEQ; i++)
        if (e[i].victorias > e[m].victorias)
            m = i;
    printf("Ganador de la liga de baloncesto: %s con %d victorias\n", e[m].nombre, e[m].victorias);
}

int main(void)
{
    /* Datos de prueba en lugar de la lectura por teclado del programa 11.16 */
    struct baloncesto equiposB[NEQ];
    struct futbol equiposF[NEQ];
    int i; /* índice de equipo */
    for (i = 0; i < NEQ; i++)
    {
        snprintf(equiposB[i].nombre, sizeof equiposB[i].nombre, "Basket%d", i + 1);
        snprintf(equiposB[i].mejorTriples, sizeof equiposB[i].mejorTriples, "Tirador%d", i + 1);
        equiposB[i].victorias = (i * 7) % 11;
        equiposB[i].derrotas = 10 - equiposB[i].victorias;
        equiposB[i].perdidas = equiposB[i].rebotes = 0;
        equiposB[i].triples = 20 + (i * 3) % 13;

        snprintf(equiposF[i].nombre, sizeof equiposF[i].nombre, "Futbol%d", i + 1);
        snprintf(equiposF[i].goleador, sizeof equiposF[i].goleador, "Delantero%d", i + 1);
        equiposF[i].victorias = (i * 5) % 9;
        equiposF[i].empates = (i * 3) % 4;
        equiposF[i].derrotas = 0;
        equiposF[i].golesAFavor = equiposF[i].golesContra = 0;
        equiposF[i].golesGoleador = 5 + (i * 4) % 15;
    }
    mejoresTriplistas(equiposB);
    maximoGoleador(equiposF);
    equipoGanadorFutbol(equiposF);
    equipoGanadorBaloncesto(equiposB);
    return 0;
}

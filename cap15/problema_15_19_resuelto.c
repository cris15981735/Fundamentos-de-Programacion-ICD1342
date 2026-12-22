/*
 * Problema 15.19 (resuelto) - página 264
 *
 * Enunciado:
 *   Modificar el problema 15.13 para añadir un menú con opciones de añadir al archivo nuevos
 *   entrenamientos, obtener el tiempo que se está por encima del umbral aeróbico (dato pedido por
 *   teclado) para un día determinado y media de las pulsaciones.
 *
 * Análisis del problema (libro):
 *   En este programa cada función abre el fichero, lee todo su contenido, realiza las operaciones
 *   correspondientes y lo cierra. Otra manera de hacerlo podría haber sido abrir el fichero una vez
 *   en la función principal y pasar el puntero al fichero a cada una de las funciones para que
 *   operen sobre él, sea como parámetro o como una variable global al programa.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 264). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Estructuras del problema 15.13. El archivo ENTRENAM.DAT guarda, por cada entrenamiento,
   una cabecera y después minutos*60/15 registros del pulsómetro (uno cada 15 segundos). */
struct entrenamiento
{
    char fecha[11]; /* dd/mm/aaaa */
    char hora[9]; /* hh:mm:ss */
    int minutos;
};
struct pulsom
{
    char hora[9]; /* hh:mm:ss */
    int pulsaciones;
};

#define ARCHIVO "ENTRENAM.DAT"

/* leerLinea(): lee una línea completa y guarda en s como máximo n-1 caracteres */
static void leerLinea(char *s, int n)
{
    char tmp[128]; /* línea completa (así no queda resto en la entrada) */
    if (fgets(tmp, sizeof tmp, stdin) == NULL)
        tmp[0] = '\0';
    tmp[strcspn(tmp, "\n")] = '\0';
    snprintf(s, (size_t)n, "%s", tmp);
}

/* Añade un entrenamiento al final del archivo */
void anadir(void)
{
    FILE *pf; /* archivo */
    struct entrenamiento rege; /* cabecera */
    struct pulsom regp; /* registro del pulsómetro */
    int m; /* número de registro */
    char linea[32]; /* línea leída */
    if ((pf = fopen(ARCHIVO, "ab")) == NULL)
    {
        puts("Error de apertura");
        return;
    }
    printf("Fecha (dd/mm/aaaa): ");
    leerLinea(rege.fecha, sizeof rege.fecha);
    printf("Hora (hh:mm:ss): ");
    leerLinea(rege.hora, sizeof rege.hora);
    printf("Duración en minutos: ");
    leerLinea(linea, sizeof linea);
    rege.minutos = atoi(linea);
    fwrite(&rege, sizeof rege, 1, pf);
    for (m = 0; m < rege.minutos * 60 / 15; m++)
    {
        printf("Registro %d - hora: ", m + 1);
        leerLinea(regp.hora, sizeof regp.hora);
        printf("Registro %d - pulsaciones: ", m + 1);
        leerLinea(linea, sizeof linea);
        regp.pulsaciones = atoi(linea);
        fwrite(&regp, sizeof regp, 1, pf);
    }
    fclose(pf);
}

/* Recorre el archivo; para cada registro de pulsaciones llama a f con la fecha de su entrenamiento */
static void recorrer(void (*f)(const char *fecha, int puls, void *datos), void *datos)
{
    FILE *pf; /* archivo */
    struct entrenamiento rege; /* cabecera */
    struct pulsom regp; /* registro */
    int m; /* contador de registros */
    if ((pf = fopen(ARCHIVO, "rb")) == NULL)
    {
        puts("No existe el archivo");
        return;
    }
    while (fread(&rege, sizeof rege, 1, pf) == 1)
        for (m = 0; m < rege.minutos * 60 / 15 && fread(&regp, sizeof regp, 1, pf) == 1; m++)
            f(rege.fecha, regp.pulsaciones, datos);
    fclose(pf);
}

struct consulta
{
    char fecha[11]; /* día pedido */
    int umbral; /* umbral aeróbico */
    int registros; /* registros por encima del umbral */
    long suma; /* suma de pulsaciones del día */
    int total; /* registros del día */
};

static void acumular(const char *fecha, int puls, void *datos)
{
    struct consulta *c = datos; /* datos de la consulta */
    if (strcmp(fecha, c->fecha) != 0)
        return;
    c->total++;
    c->suma += puls;
    if (puls > c->umbral)
        c->registros++;
}

/* Tiempo por encima del umbral aeróbico y media de pulsaciones de un día */
void consultarDia(void)
{
    struct consulta c = {"", 0, 0, 0, 0}; /* consulta */
    char linea[32]; /* línea leída */
    printf("Fecha (dd/mm/aaaa): ");
    leerLinea(c.fecha, sizeof c.fecha);
    printf("Umbral aeróbico (pulsaciones): ");
    leerLinea(linea, sizeof linea);
    c.umbral = atoi(linea);
    recorrer(acumular, &c);
    if (c.total == 0)
    {
        puts("No hay entrenamientos ese día");
        return;
    }
    printf("Tiempo sobre el umbral: %d segundos (%.2f minutos)\n", c.registros * 15, c.registros * 15 / 60.0);
    printf("Media de pulsaciones: %.2f\n", (double)c.suma / c.total);
}

int main(void)
{
    char linea[32]; /* opción leída */
    int op; /* opción */
    do
    {
        printf("\n1 Añadir entrenamiento\n2 Tiempo sobre el umbral y media de pulsaciones de un día\n0 Salir\nOpción: ");
        leerLinea(linea, sizeof linea);
        op = atoi(linea);
        if (op == 1)
            anadir();
        else if (op == 2)
            consultarDia();
    } while (op != 0 && !feof(stdin));
    return 0;
}

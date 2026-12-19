/*
 * Problema 15.15 (resuelto) - página 257
 *
 * Enunciado:
 *   En un archivo binario se encuentran pares de valores que representan la intensidad en
 *   miliamperios y el correspondiente voltaje en voltios para un diodo. Por ejemplo: 0.5 0.35 1.0
 *   0.45 2.0 0.55 2.5 0.58 . . .
 *
 *   El problema es que dado un valor del voltaje v, comprendido entre el mínimo valor y el máximo
 *   encontrar el correspondiente valor de la intensidad. Para ello el programa debe leer el archivo,
 *   formar una tabla y aplicar un método de interpolación. Una vez calculada la intensidad, el
 *   programa debe de escribir el par de valores en el archivo.
 *
 * Análisis del problema (libro):
 *   El programa va a leer los datos desde el fichero y con ellos va a formar una tabla en memoria. A
 *   partir de esta tabla se calcularán los nuevos valores y se añadirán al final del array. Una vez
 *   terminada la operación se escribe de nuevo la tabla entera en el fichero.
 */
/* Código del libro (no compila; se conserva tal cual):
 * #include <stdio.h>    / * AÑADIDO: cabeceras que el libro omite * /
 * #include <stdlib.h>
 * #include <string.h>
 *
 * struct pares
 * {
 *     float intensidad;
 *     float voltaje;
 * };
 * int main(void)   / * CAMBIO: main sin tipo -> int main * /
 * {
 *     FILE * pf;
 *     struct pares tabla [100], valor;
 *     int i, l;
 *     float volt;
 *     if ((pf = fopen ("SALAS.DAT", "r+b")) == NULL)
 *     {
 *          puts ("Error de apertura ");
 *          exit(1);
 *     }
 *     while(!feof(pf))
 *     {
 *       fread (&valor, sizeof (valor), 1, pf);
 *       tabla[i].intensidad = valor.intensidad;
 *       tabla[i++].voltaje = valor.voltaje;
 *     }
 *     printf ("\nIntroduzca un valor de voltaje: ");
 *     scanf ("%f", &volt);
 *     mAmp = interpolacion (volt, &l);
 *                                / * calcula el valor de la intensidad interpolado y el lugar
 *                                de la tabla tras el que debería colocarse * /
 *     rewind(pf);
 *     for (i=0; i<=l; i++)
 *          fwrite (&tabla[i], sizeof (valor), 1, pf);
 *     valor.intensidad = mAmp;
 *     valor.voltaje = volt;
 *     fwrite (&valor, sizeof (valor), 1, pf);
 *     for (i=l+1; i<100; i++)
 *          fwrite (&tabla[i], sizeof (valor), 1, pf);
 *     fclose(pf);
 * }
 */

/*
 * RECONSTRUIDA: VERSIÓN CORREGIDA PROPIA (no es el código del libro; sigue su idea).
 * El código original del libro (página 257) queda arriba como comentario.
 * Motivo: el libro llama a interpolacion() pero no la define, y usa mAmp sin declarar; sin esa
 * función el programa no puede compilarse ni completarse sin inventarla. Además i se usa sin
 * iniciar y abre "SALAS.DAT" en lugar del archivo del diodo.
 */

#include <stdio.h>
#include <stdlib.h>

struct pares
{
    float intensidad; /* miliamperios */
    float voltaje; /* voltios */
};

#define MAXP 100
#define ARCHIVO "DIODO.DAT" /* el libro abría "SALAS.DAT" (de otro problema) */

/* interpolacion(): interpolación lineal de la intensidad para el voltaje volt.
   La tabla está ordenada por voltaje. En *l devuelve el índice tras el cual debe insertarse el par. */
float interpolacion(const struct pares tabla[], int n, float volt, int *l)
{
    int i; /* índice del tramo */
    for (i = 0; i < n - 1 && tabla[i + 1].voltaje < volt; i++)
        ;
    *l = i;
    return tabla[i].intensidad + (volt - tabla[i].voltaje) * (tabla[i + 1].intensidad - tabla[i].intensidad) /
                                     (tabla[i + 1].voltaje - tabla[i].voltaje);
}

/* crea el archivo con los datos de ejemplo del enunciado si no existe */
void crearEjemplo(void)
{
    struct pares ej[] = {{0.5f, 0.35f}, {1.0f, 0.45f}, {2.0f, 0.55f}, {2.5f, 0.58f}}; /* datos del enunciado */
    FILE *pf = fopen(ARCHIVO, "wb"); /* archivo nuevo */
    if (pf == NULL)
        exit(1);
    fwrite(ej, sizeof ej[0], 4, pf);
    fclose(pf);
}

int main(void)
{
    FILE *pf; /* archivo binario */
    struct pares tabla[MAXP]; /* tabla en memoria */
    int n = 0, i, l; /* n: pares leídos; i: índice; l: posición del tramo */
    float volt, mAmp; /* voltaje dado e intensidad calculada */

    if ((pf = fopen(ARCHIVO, "rb")) == NULL)
    {
        crearEjemplo();
        pf = fopen(ARCHIVO, "rb");
    }
    while (n < MAXP && fread(&tabla[n], sizeof tabla[n], 1, pf) == 1)
        n++;
    fclose(pf);
    if (n < 2)
    {
        puts("Faltan datos en el archivo");
        return 1;
    }
    printf("Introduzca un valor de voltaje (%.2f a %.2f): ", tabla[0].voltaje, tabla[n - 1].voltaje);
    if (scanf("%f", &volt) != 1 || volt < tabla[0].voltaje || volt > tabla[n - 1].voltaje || n == MAXP)
    {
        puts("Voltaje fuera del rango de la tabla");
        return 1;
    }
    mAmp = interpolacion(tabla, n, volt, &l);
    printf("Intensidad interpolada: %.4f mA\n", mAmp);

    /* se escribe la tabla entera con el nuevo par en su lugar (después de la posición l) */
    if ((pf = fopen(ARCHIVO, "wb")) == NULL)
        return 1;
    for (i = 0; i <= l; i++)
        fwrite(&tabla[i], sizeof tabla[i], 1, pf);
    {
        struct pares valor = {mAmp, volt}; /* par nuevo */
        fwrite(&valor, sizeof valor, 1, pf);
    }
    for (i = l + 1; i < n; i++)
        fwrite(&tabla[i], sizeof tabla[i], 1, pf);
    fclose(pf);
    return 0;
}

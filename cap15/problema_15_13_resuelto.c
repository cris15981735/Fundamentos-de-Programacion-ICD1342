/*
 * Problema 15.13 (resuelto) - página 256
 *
 * Enunciado:
 *   Un atleta utiliza un pulsómetro para sus entrenamientos. El pulsómetro almacena las pulsaciones
 *   cada 15 segundos, durante un tiempo máximo de 2 horas. Escribir un programa para almacenar en un
 *   archivo los datos del pulsómetro del atleta, de tal forma que el primer registro contenga la
 *   fecha, hora y tiempo en minutos de entrenamiento, a continuación los datos del pulsómetro por
 *   parejas: tiempo, pulsaciones.
 *
 * Análisis del problema (libro):
 *   Los datos que hay que almacenar son de tipo struct, es decir definidos por usuario. Se podría
 *   convertir estos datos a cadenas y almacenarlos en un archivo de texto. Parece más directo
 *   utilizar un archivo binario, en el que se guardan los datos tal y como están en memoria. Así se
 *   ahorraría una conversión al leer y escribir. Lo único que hay que tener en cuenta es que, como
 *   los archivos binarios no tienen ninguna clase de marca sobre la estructura de lo que están
 *   almacenado en ellos, son los programas los que tendrán que leer con las mismas estructuras con
 *   que se escribieron.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

struct entrenamiento
{
    char fecha[11]; /* dd/mm/aaaaa */ /* rege: cabecera del entrenamiento */
    char hora[9]; /* hh:mm:ss */ /* CORRECCIÓN: faltaba ";" */
    int minutos;
} rege;
struct pulsom
{
    char hora[9]; /* hh:mm:ss */ /* CORRECCIÓN: faltaba ";" */
    int pulsaciones;
} regp;
int main(void) /* CAMBIO: main sin tipo -> int main */
{
    FILE *pf; /* pf: archivo binario de salida */
    int m; /* CORRECCIÓN: m se usaba sin declarar. m: número de registro de pulsaciones */
    if ((pf = fopen("ENTRENAM.DAT", "wb")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    printf("\nFecha entrenamiento : ");
    if (fgets(rege.fecha, sizeof rege.fecha, stdin) == NULL)
        rege.fecha[0] = '\0'; /* CAMBIO: gets() no existe en C11; se usa fgets() y se quita el salto de línea */
    rege.fecha[strcspn(rege.fecha, "\n")] = '\0';
    printf("\nHora entrenamiento: ");
    if (fgets(rege.hora, sizeof rege.hora, stdin) == NULL)
        rege.hora[0] = '\0';
    rege.hora[strcspn(rege.hora, "\n")] = '\0';
    printf("\nDuración en minutos del entrenamiento: ");
    scanf("%d%*c", &rege.minutos); /* CAMBIO: %*c descarta el salto de línea antes de la siguiente lectura de línea */
    fwrite(&rege, sizeof(rege), 1, pf);
    printf("\n\n— Datos pulsómetro —");
    for (m = 0; m < rege.minutos * 60 / 15; m++)
    {
        printf("\nHora : ");
        if (fgets(regp.hora, sizeof regp.hora, stdin) == NULL)
            regp.hora[0] = '\0';
        regp.hora[strcspn(regp.hora, "\n")] = '\0';
        printf("\nPulsaciones : ");
        scanf("%d%*c", &regp.pulsaciones); /* CAMBIO: ídem */
        fwrite(&regp, sizeof(regp), 1, pf);
    }
    fclose(pf);
}

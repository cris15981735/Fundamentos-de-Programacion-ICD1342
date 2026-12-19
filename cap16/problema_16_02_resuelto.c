/*
 * Problema 16.2 (resuelto) - página 280
 *
 * Enunciado:
 *   Las reservas de un hotel de n habitaciones se van a gestionar con un archivo directo. Cada
 *   reserva tiene los campos nombre del cliente, NIF y número de habitación asignada. Los números de
 *   habitación son consecutivos, desde 1 hasta el número de habitaciones. Entonces, se utiliza como
 *   índice de registro el número de habitación. Las operaciones que se podrán realizar son:
 *   inauguración, entrada de una reserva, finalización de estancia, consulta de habitaciones.
 *
 * Análisis del problema (libro):
 *      Cada registro del archivo se va a corresponder con una reserva y a la vez con el estado de una habitación. Si la habitación
 *      n está ocupada el registro de índice n contendrá el nombre del cliente y su nif. Si está vacía, libre, el campo nif va a tener
 *      un asterisco ('*'). Por consiguiente, se utiliza como indicador de habitación libre que nif == *.
 *      La operación inauguración inicializa el archivo, escribe tantos registros como habitaciones; cada registro con el campo nif
 *      igual a la clave, *, para indicar habitación libre y su número de habitación.
 *      La operación entrada busca en el archivo la primera habitación libre y en su registro escribe uno nuevo con los datos de la
 *      reserva.
 *      La finalización de una reserva consiste en asignar al campo nif la clave (*) que indica habitación libre.
 *      También se añade la operación ocupadas para listar todas las habitaciones ocupadas en ese momento.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

#include <ctype.h>
#define numhab 55
FILE *fb = NULL;
const char fich[] = "fichero.dat";

typedef struct
{
    int num;
    char nif[13];
    char nombre[45];
} Habitacion;

#define desplazamiento(n) ((n - 1) * sizeof(Habitacion))

void inaguracion(void);
void entrada(void);
void salida(void);
void ocupadas(void);
void leerRes(Habitacion *ph);
void escribirRes(Habitacion h);

int main(void) /* CAMBIO: void main -> int main */
{
    char opcion;

    do
    {
        puts("1. Inaguracion");
        puts("2. Entrada     ");
        puts("3. Salida      ");
        puts("4. Ocupadas   ");
        puts("5. Salir       ");
        do
        {
            printf("Elige una opción ");
            scanf("%c%*c", &opcion);
        } while (opcion < '1' || opcion > '5');

        switch (opcion)
        {
            case '1':
                inaguracion();
                break;
            case '2':
                entrada();
                break;
            case '3':
                salida();
                break;
            case '4':
                ocupadas();
                system("pause");
                break;
        }
    } while (opcion != '5');
    if (fb != NULL)
        fclose(fb);
}

void inaguracion(void)
{
    Habitacion h;
    int i;
    char opcion;

    if (fb != NULL)

    {
        printf("Archivo ya creado, ¿ desea continuar(S/N) ?: ");
        scanf("%c%*c", &opcion);
        if (toupper(opcion) != 'N')
            return;
    }

    fb = fopen(fich, "wb+");
    for (i = 1; i <= numhab; i++)
    {
        h.num = i;
        strcpy(h.nif, "*");
        fwrite(&h, sizeof(h), 1, fb);
    }
    fflush(fb); /* CORRECCIÓN: errata del libro, flux() por fflush() */
}

void entrada(void)
{
    Habitacion h;
    int encontrado, nh;
    /* Búsqueda secuencial de primera habitación libre */
    encontrado = 0;
    nh = 0;

    if (fb == NULL)
        fb = fopen(fich, "rb+");
    fseek(fb, 0L, SEEK_SET);

    while ((nh < numhab) && !encontrado)
    {
        fread(&h, sizeof(h), 1, fb);
        nh++;
        if (strcmp(h.nif, "*") == 0) /*   Habitación libre */
        {
            encontrado = 1;
            leerRes(&h);
            fseek(fb, desplazamiento(h.num), SEEK_SET);
            fwrite(&h, sizeof(h), 1, fb);
            puts("Datos grabados");
        }
    }
    if (!encontrado)
        puts("Hotel completo ");
    fflush(fb);
}
void salida(void)
{
    Habitacion h;
    int n;
    char r;

    if (fb == NULL)
        fb = fopen(fich, "rb+");

    printf("Numero de habitacion: ");
    scanf("%d%*c", &n);

    fseek(fb, desplazamiento(n), SEEK_SET);
    fread(&h, sizeof(h), 1, fb);

    if (strcmp(h.nif, "*") != 0)
    {
        escribirRes(h);
        printf("¿Son correctos los datos?(S/N) ");
        scanf("%c%*c", &r);
        if (toupper(r) == 'S')
        {
            strcpy(h.nif, "*");
            fseek(fb, -sizeof(h), SEEK_CUR);
            /* se posiciona de nuevo */
            fwrite(&h, sizeof(h), 1, fb);
        }
    }
    else
        puts("La habitacion figura como libre");

    fflush(fb);
}

void ocupadas(void)
{
    Habitacion h;
    int n;

    if (fb == NULL)
        fb = fopen(fich, "rb+");
    fseek(fb, 0L, SEEK_SET);
    puts("      Numero \t NIF \t\t Nombre");
    puts("   habitacion ");
    for (n = 1; n <= numhab; n++)
    {
        fread(&h, sizeof(h), 1, fb);
        if (strcmp(h.nif, "*") != 0)
            escribirRes(h);
    }
}

void leerRes(Habitacion *ph)
{
    printf("Nif: ");
    if (fgets(ph->nif, sizeof ph->nif, stdin) == NULL)
        ph->nif[0] = '\0'; /* CAMBIO: gets() no existe en C11; se usa fgets() y se quita el salto de línea */
    ph->nif[strcspn(ph->nif, "\n")] = '\0';
    printf("Nombre ");
    if (fgets(ph->nombre, sizeof ph->nombre, stdin) == NULL)
        ph->nombre[0] = '\0';
    ph->nombre[strcspn(ph->nombre, "\n")] = '\0';
}

void escribirRes(Habitacion h)
{

    printf("\t %d", h.num);
    printf("\t%s\t", h.nif);
    printf("\t%s\n", h.nombre); /* CORRECCIÓN: falta el paréntesis de apertura */
}

/*
 * Problema 16.12 (resuelto) - página 290
 *
 * Enunciado:
 *   Diseñar un algoritmo e implementar un programa que permita crear un archivo secuencial PERFUMES
 *   cuyos registros constan de los siguientes campos: Nombre Descripción Precio Código Creador
 *
 *   Código del enunciado: ver el programa más abajo.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

typedef struct
{
    char nombre[40];
    char descripcion[100]; /* CORRECCIÓN: identificador sin tilde */
    float precio;
    char codigo[10];
    char creador[40];
} Registro;

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    FILE *pf;
    Registro reg;
    char r; /* CORRECCIÓN: el libro usa r sin declararla; guarda la respuesta s/n */

    if ((pf = fopen("perfumes", "wb+")) == NULL)
    {
        printf("ERROR en la creación del fichero");
        exit(1);
    }

    while (1)
    {
        printf("Introduzca los siguientes datos:\n");
        printf("Nombre:");
        scanf("%s", reg.nombre);
        printf("Descripcion:");
        scanf("%s", reg.descripcion);
        printf("Precio:");
        scanf("%f", &reg.precio);
        printf("Codigo:");
        scanf("%s", reg.codigo);
        printf("Creador:");

        scanf("%s", reg.creador);
        fseek(pf, 0L, SEEK_END);
        fwrite(&reg, sizeof(reg), 1, pf);

        printf("Desea continuar (s/n):");
        scanf(" %c", &r); /* CORRECCIÓN: espacio en el formato para saltar el salto de línea pendiente (si no, nunca se lee la respuesta) */
        if (r == 's') /* OBSERVACIÓN: la condición está invertida; con 's' (sí) el bucle termina */
            break;
    }

    fclose(pf);
    return 0; /* CAMBIO: int main devuelve 0 */
}

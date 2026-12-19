/*
 * Problema 15.18 (resuelto) - página 263
 *
 * Enunciado:
 *   Se quiere crear un archivo binario formado por registros que representan productos de
 *   perfumería. Los campos de cada registro son código de producto, descripción, precio y número de
 *   unidades. La dirección de cada registro viene dada por una función hash que toma como campo
 *   clave el código del producto(tres dígitos): hash(clave) = (clave modulo 97) + 1
 *      El número máximo de productos distintos es 100. Las colisiones, de producirse, se situarán secuencialmente a partir del
 *   registro número 120.
 *
 * Análisis del problema (libro):
 *   En un archivo binario en el que se escriben estructuras o registros de un único tipo, se puede
 *   considerar que esas estructuras están numeradas, como lo estarían si estuviesen en un array en
 *   memoria. El lugar de cada estructura viene dado por su posición desde el comienzo del archivo.
 *   El primer registro sería el cero siempre y así sucesivamente. Buscar el registro a partir de su
 *   número de índice es tan sencillo como calcular el número del byte donde comienza dicho registro.
 *   Este byte se calcula multiplicando el número del índice del registro por los bytes que ocupa
 *   cada registro. Una vez localizado el byte, sólo resta pasarlo a la función fseek( ) para que
 *   posicione el puntero de lectura y escritura del archivo en él. Las operaciones de lectura o
 *   escritura siempre se realizan desde la posición del puntero, avanzándole en un número de bytes
 *   igual al tercer parámetro de las llamadas fread( ) o fwrite( ) o igual al número de bytes
 *   leídos, en caso de que éste fuera menor.
 *        En este problema se obtiene el número del registro, o lo que es lo mismo, la posición del archivo en la que va a ser escri-
 *   to partir de una función que parte del contenido del propio registro. Ésta es la función llamada
 *   hash que permite también al contrario encontrar la posición de un registro a partir de su
 *   contenido.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

struct producto
{
    int codigo;
    char descripcion[80];
    float precio;
    int unidades;
};
struct producto reg; /* reg: producto leído */
int hash; /* hash: posición del registro en el archivo */

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    int colisiones = 120; /* colisiones: primera posición de la zona de desbordamiento */
    FILE *pf;
    if ((pf = fopen("PERFUM.DAT", "r+b")) == NULL)

    {
        puts("Error de apertura ");
        exit(1);
    }
    printf("\n\tCódigo de producto: ");
    scanf("%d%*c", &reg.codigo); /* CAMBIO: %*c descarta el salto de línea antes de leer la descripción */
    printf("\n\t Descripción del producto: ");
    if (fgets(reg.descripcion, sizeof reg.descripcion, stdin) == NULL)
        reg.descripcion[0] = '\0'; /* CAMBIO: gets() no existe en C11; se usa fgets() y se quita el salto de línea */
    reg.descripcion[strcspn(reg.descripcion, "\n")] = '\0';
    printf("\n\t Precio: ");
    scanf("%f", &reg.precio);
    printf("\n\t Número de unidades: ");
    scanf("%d", &reg.unidades);
    hash = reg.codigo % 97 + 1;
    fseek(pf, hash * sizeof(reg), SEEK_SET);
    fread(&reg, sizeof(reg), 1, pf); /* OBSERVACIÓN: esta lectura sobrescribe en reg el producto introducido; habría que leer en otra variable */
    if (reg.codigo == 0)
        fwrite(&reg, sizeof(reg), 1, pf);
    else
    {
        fseek(pf, colisiones++ * sizeof(reg), SEEK_SET);
        fwrite(&reg, sizeof(reg), 1, pf);
    }
    fclose(pf);
}

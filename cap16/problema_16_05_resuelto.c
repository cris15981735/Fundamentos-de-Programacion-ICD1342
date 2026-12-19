/*
 * Problema 16.5 (resuelto) - página 284
 *
 * Enunciado:
 *   Los registros de un archivo secuencial indexado tienen un campo, estado, para conocer si el
 *   registro está dado de baja. Escribir una función para compactar el archivo de datos, de tal
 *   forma que se eliminen físicamente los registros dados de baja.
 *
 * Análisis del problema (libro):
 *      La mejor manera de realizar la operación consiste en ir leyendo la información del fichero original copiando en un nuevo
 *      fichero solo aquellos registros con información válida. Como el fichero original está indexado habrá que asegurarse que el
 *      fichero destino también lo esté. La forma que se realiza esto es construyendo un nuevo archivo de índices tras la generación
 *      del nuevo fichero compactado.
 */
/* Código del libro (no compila; se conserva tal cual):
 * #include <stdio.h> / * AÑADIDO: cabeceras que el libro omite * /
 * #include <stdlib.h>
 * #include <string.h>
 *
 * typedef struct
 * {
 *     char clave[40];
 *     long posicion;
 * } Indice;
 *
 * #define MXAR 200
 * compactar()
 *     Indice tabla[MXAR];
 * FILE *origen, *temp;
 * FILE *findices;
 * long pos = 0;
 *
 * origen = fopen("datos.dat", "rb+");
 * temp = fopen("temp.dat", "wb");
 * findices = fopen("indices.idx", "wb");
 *
 *     if ((!origen || !temp || !findices)
 *       {
 *     puts("NO se puede crear el fichero");
 *     return;
 *       }
 *
 *     while (!feof (origen))
 *       {
 *     fread(&registro, sizeof(registro), 1, origen);
 *     if (estado == ACTIVO)
 *     {
 *         fwrite(&registro, sizeof(registro), 1, temp);
 *         strcpy(tabla[i].clave, registro.clave);
 *         tabla[i++].posicion = pos;
 *         pos += sizeof(registro);
 *     }
 *       }
 *     for (j=0; j<i; j++)
 *       fwrite(&tabla[j], sizeof (Indice), findices);
 *     fclose(origen);
 *     fclose(temp);
 *     fclose(findices);
 *     remove("datos.dat");
 *     rename("temp.dat", "datos.dat");
 *     }
 *
 *     / * AÑADIDO: main de prueba (el libro solo da la(s) función(es)). * /
 *     int main(void)
 *     {
 *         return 0;
 *     }
 */

/* TODO: la función compactar() del libro no tiene tipo ni llaves, usa registro, estado, ACTIVO, i y j sin declarar y fwrite() sin el argumento de cuenta; requiere rediseño (página 284) */

int main(void)
{
    return 0;
}

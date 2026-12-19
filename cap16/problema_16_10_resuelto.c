/*
 * Problema 16.10 (resuelto) - página 288
 *
 * Enunciado:
 *   Un archivo secuencial no ordenado se quiere distribuir en dos ficheros F1 y F2 siguiendo estos
 *   pasos:
 *      Leer N registros del archivo origen y ponerlos en una lista secuencial. Marcar cada registro de la lista con un estatus,
 *   por ejemplo activo = 1.
 *      Obtener el registro t con clave más pequeña de los que tienen el estatus activo y escribirlo en el archivo destino F1.
 *      Sustituir el registro t por el siguiente registro del archivo origen. Si el nuevo registro es menor que t, se marca como
 *   inactivo, es decir activo = 0; en caso contrario se marca activo. Si hay registros en la lista
 *   activos volver al paso 2.
 *      Cambiar el archivo destino, si el anterior es F1 ahora será F2 y viceversa. Activar todos los registros de la lista y volver
 *   al paso 2.
 *
 * Codificación:
 *   distribucion()
 */
/* Código del libro (no compila; se conserva tal cual):
 * #include <stdio.h> / * AÑADIDO: cabeceras que el libro omite * /
 * #include <stdlib.h>
 * #include <string.h>
 *
 * {
 *     FILE fp, fp1, fp2;
 *     Registro reg, tabla[N];
 *     int activo[N], min, hayactivos, menor;
 *
 *     pf = fopen("origen", "rb");
 *     pf1 = fopen("destino1", "wb");
 *     pf2 = fopen("destino2", "wb");
 *     if (pf || !pf1 || !pf2)
 *     {
 *         printf("Error al abrir los ficheros\n");
 *         exit(1);
 *     }
 *
 *     for (i = 0; i < N; i++)
 *     {
 *         fread(&tabla[i], sizeof(Registro), 1, fp);
 *         activo[i] = 1;
 *     }
 *
 *     while (!feof(fp))
 *     {
 *         do
 *         {
 *             / * encontrar el menor de los activos y comprobar que
 *                                             todavía hay registros activos en la lista * /
 *             min = 0;
 *             menor = -1;
 *             hayactivos = 0;
 *             for (i = 0; i < N; i++)
 *                 if (tabla([i].clave < min) &&hayactivos = activo[i]))
 *                     {
 *                         min = tabla[i].clave;
 *                         menor = i;
 *                     }
 *             if (menor != -1)
 *                 fwrite(&tabla[menor], sizeof(Registro), 1, fp1);
 *             if (tabla[menor].clave < min)
 *                 activo[menor] = 0;
 *         } while (hayactivos);
 *         aux = fp1;
 *         fp1 = fp2;
 *         fp2 = aux;
 *         for (i = 0; i < N; i++)
 *             activo[i] = 1;
 *     }
 *
 *     / * AÑADIDO: main de prueba (el libro solo da la(s) función(es)). * /
 *     int main(void)
 *     {
 *         return 0;
 *     }
 */

/* TODO: el código del libro no tiene cabecera de función, mezcla FILE y FILE*, usa pf/i/aux/N sin declarar y la condición del if está mal formada; requiere rediseño (página 288) */

int main(void)
{
    return 0;
}

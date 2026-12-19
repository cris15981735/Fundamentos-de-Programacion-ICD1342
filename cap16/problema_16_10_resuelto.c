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

/*
 * RECONSTRUIDA: VERSIÓN CORREGIDA PROPIA (no es el código del libro; sigue su idea).
 * El código original del libro (página 288) queda arriba como comentario.
 * Motivo: el código del libro no tiene cabecera de función, mezcla FILE y FILE*, usa pf/i/aux/N
 * sin declarar y la condición del if está mal formada; requiere rediseño
 */

#include <stdio.h>
#include <stdlib.h>

#define N 4 /* registros que caben en la lista en memoria */

typedef struct
{
    int clave; /* campo por el que se ordenan las secuencias */
} Registro;

/* distribucion(): reparte "origen" en "destino1" y "destino2" en secuencias ordenadas
   (selección por sustitución, siguiendo los pasos del enunciado). */
void distribucion(void)
{
    FILE *fp, *f[2]; /* origen y los dos destinos */
    Registro tabla[N]; /* lista secuencial en memoria */
    int activo[N]; /* 1 activo, 0 inactivo */
    int ocupado[N]; /* 1 si la posición tiene un registro */
    int i, menor, quedan = 0, d = 0; /* índice, posición del menor, registros en la lista y destino actual */

    fp = fopen("origen", "rb");
    f[0] = fopen("destino1", "wb");
    f[1] = fopen("destino2", "wb");
    if (!fp || !f[0] || !f[1])
    {
        printf("Error al abrir los ficheros\n");
        exit(1);
    }
    for (i = 0; i < N; i++) /* paso 1: lee N registros y los marca activos */
    {
        ocupado[i] = fread(&tabla[i], sizeof(Registro), 1, fp) == 1;
        activo[i] = ocupado[i];
        quedan += ocupado[i];
    }
    while (quedan > 0)
    {
        menor = -1; /* paso 2: menor de los activos */
        for (i = 0; i < N; i++)
            if (ocupado[i] && activo[i] && (menor == -1 || tabla[i].clave < tabla[menor].clave))
                menor = i;
        if (menor == -1) /* paso 4: no quedan activos, se cambia de destino y se activan todos */
        {
            d = 1 - d;
            for (i = 0; i < N; i++)
                activo[i] = ocupado[i];
            continue;
        }
        fwrite(&tabla[menor], sizeof(Registro), 1, f[d]);
        {
            Registro t = tabla[menor]; /* registro recién escrito */
            /* paso 3: se sustituye por el siguiente del origen */
            if (fread(&tabla[menor], sizeof(Registro), 1, fp) == 1)
                activo[menor] = tabla[menor].clave >= t.clave;
            else
            {
                ocupado[menor] = activo[menor] = 0; /* fin del origen: la posición queda vacía */
                quedan--;
            }
        }
    }
    fclose(fp);
    fclose(f[0]);
    fclose(f[1]);
}

static void mostrar(const char *nom)
{
    FILE *f = fopen(nom, "rb"); /* archivo a mostrar */
    Registro r; /* registro leído */
    printf("%s:", nom);
    while (f && fread(&r, sizeof r, 1, f) == 1)
        printf(" %d", r.clave);
    printf("\n");
    if (f)
        fclose(f);
}

int main(void)
{
    int datos[] = {50, 20, 70, 10, 60, 30, 90, 5, 40, 80, 15, 25}; /* claves de prueba */
    FILE *f = fopen("origen", "wb"); /* archivo origen */
    int k; /* índice */
    for (k = 0; k < 12; k++)
    {
        Registro r = {datos[k]}; /* registro */
        fwrite(&r, sizeof r, 1, f);
    }
    fclose(f);
    distribucion();
    mostrar("destino1");
    mostrar("destino2");
    remove("origen");
    remove("destino1");
    remove("destino2");
    return 0;
}

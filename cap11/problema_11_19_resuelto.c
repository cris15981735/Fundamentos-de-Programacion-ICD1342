/*
 * Problema 11.19 (resuelto) - página 189
 *
 * Enunciado:
 *   Este programa busca en un archivo una secuencia de bytes. Si los encuentra, los sustituye por
 *   ceros. El programa está pen-
 *          sado para ser llamado desde otros programas, por lo que debe devolver su resultado como código de error. Asimismo no
 *          debe modificar la longitud total del fichero.
 *             La invocación del programa debe tomar como argumentos el nombre del fichero y una lista de patrones separados por
 *          comas, cada uno de los cuales debe ser de la forma siguiente: Puede contener caracteres sueltos que se interpretan literal-
 *          mente, puede tener números hexadecimales de hasta dos dígitos terminados con el sufijo h y puede constar de un número
 *          de hasta tres digitos en decimal seguido por el sufijo d.
 *
 *           Por ejemplo:
 *           cambiabytes datos.dat 12d 1bh,[,3,x
 *           Convierte a cero los códigos 12 1B y la secuencia de escape «[3x» en el fichero datos.dat.
 *           Devuelve los siguientes códigos:
 *           0 - Éxito.
 *           1 - No existe el fichero.
 *           2 - Faltan argumentos.
 *           3 - No se puede abrir el fichero.
 *           4 - No hay memoria suficiente.
 *           5 - Argumento no válido.
 *           6 - Error al leer el fichero.
 *           7 - Error al escribir el fichero.
 *
 * Análisis del problema (libro):
 *           Este programa rellena un array de estructuras a partir de los argumentos de la línea de órdenes que le indican qué patrones
 *           debe buscar en el fichero para ser reemplazados posteriormente. Cada estructura posee un campo para guardar el patrón, de
 *           tipo cadena, y su longitud para facilitar su comparación.
 *
 * Codificación (Consultar la página web del libro)
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 189). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

/* Códigos de retorno pedidos por el enunciado */
enum
{
    EXITO,
    NO_EXISTE,
    FALTAN_ARG,
    NO_ABRE,
    SIN_MEMORIA,
    ARG_INVALIDO,
    ERR_LEER,
    ERR_ESCRIBIR
};

#define MAXPAT 64 /* bytes máximos de un patrón */

struct patron
{
    unsigned char bytes[MAXPAT]; /* secuencia a buscar */
    size_t longitud; /* número de bytes */
};

/* convierte un elemento ("12d", "1bh" o un carácter suelto) en un byte; devuelve -1 si no es válido */
static int elemento(const char *s, size_t n)
{
    char tmp[8]; /* copia del elemento */
    char *fin; /* fin de la conversión */
    long v; /* valor */
    if (n == 1)
        return (unsigned char)s[0];
    if (n >= sizeof tmp)
        return -1;
    memcpy(tmp, s, n);
    tmp[n] = '\0';
    if (tolower((unsigned char)tmp[n - 1]) == 'h' && n <= 3) /* hasta dos dígitos hexadecimales */
    {
        tmp[n - 1] = '\0';
        v = strtol(tmp, &fin, 16);
    }
    else if (tolower((unsigned char)tmp[n - 1]) == 'd' && n <= 4) /* hasta tres dígitos decimales */
    {
        tmp[n - 1] = '\0';
        v = strtol(tmp, &fin, 10);
    }
    else
        return -1;
    if (*fin != '\0' || v < 0 || v > 255)
        return -1;
    return (int)v;
}

/* Cada argumento a partir del segundo es un patrón: elementos separados por comas.
   Ejemplo del libro: "12d" "1bh,[,3,x" -> dos patrones: {12} y {0x1B,'[','3','x'}. */
static int leerPatron(const char *arg, struct patron *p)
{
    const char *ini = arg; /* inicio del elemento actual */
    p->longitud = 0;
    while (1)
    {
        const char *coma = strchr(ini, ','); /* fin del elemento */
        size_t n = coma ? (size_t)(coma - ini) : strlen(ini);
        int b = (n == 0) ? -1 : elemento(ini, n); /* byte del elemento */
        if (b < 0 || p->longitud >= MAXPAT)
            return 0;
        p->bytes[p->longitud++] = (unsigned char)b;
        if (!coma)
            return 1;
        ini = coma + 1;
    }
}

int main(int argc, char *argv[])
{
    FILE *f; /* fichero */
    struct patron *pat; /* patrones */
    int np, i; /* np: número de patrones; i: índice */
    long tam; /* tamaño del fichero */
    unsigned char *buf; /* contenido del fichero */
    size_t k; /* posición en buf */

    if (argc < 3)
        return FALTAN_ARG;
    f = fopen(argv[1], "rb");
    if (f == NULL)
        return NO_EXISTE;
    fclose(f);
    np = argc - 2;
    pat = malloc(np * sizeof *pat);
    if (pat == NULL)
        return SIN_MEMORIA;
    for (i = 0; i < np; i++)
        if (!leerPatron(argv[i + 2], &pat[i]))
        {
            free(pat);
            return ARG_INVALIDO;
        }
    if ((f = fopen(argv[1], "r+b")) == NULL)
    {
        free(pat);
        return NO_ABRE;
    }
    fseek(f, 0L, SEEK_END);
    tam = ftell(f);
    rewind(f);
    buf = malloc(tam > 0 ? (size_t)tam : 1);
    if (buf == NULL)
    {
        fclose(f);
        free(pat);
        return SIN_MEMORIA;
    }
    if (fread(buf, 1, (size_t)tam, f) != (size_t)tam)
    {
        fclose(f);
        free(buf);
        free(pat);
        return ERR_LEER;
    }
    /* sustituye por ceros cada aparición de cada patrón; la longitud no cambia */
    for (i = 0; i < np; i++)
        for (k = 0; k + pat[i].longitud <= (size_t)tam; k++)
            if (memcmp(buf + k, pat[i].bytes, pat[i].longitud) == 0)
            {
                memset(buf + k, 0, pat[i].longitud);
                k += pat[i].longitud - 1;
            }
    rewind(f);
    if (fwrite(buf, 1, (size_t)tam, f) != (size_t)tam)
    {
        fclose(f);
        free(buf);
        free(pat);
        return ERR_ESCRIBIR;
    }
    fclose(f);
    free(buf);
    free(pat);
    return EXITO;
}

/*
 * Problema 17.11 (resuelto) - página 309
 *
 * Enunciado:
 *   Implementar el TAD Matriz especificado en el ejercicio 17.7 con una estructura dinámica.
 *   Escribir un programa que haciendo uso del TAD Matriz se realicen operaciones diversas y escriba
 *   las matrices generadas.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 309). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>

/* TAD Matriz (ejercicio 17.7) con estructura dinámica: arreglo de punteros a filas. */
typedef double TipoDato;

typedef struct
{
    int filas, columnas; /* dimensiones */
    TipoDato **e; /* e[i][j] */
} Matriz;

Matriz crearMatriz(int filas, int columnas)
{
    Matriz m; /* matriz nueva, con ceros */
    int i; /* fila */
    m.filas = filas;
    m.columnas = columnas;
    m.e = malloc((size_t)filas * sizeof(TipoDato *));
    for (i = 0; m.e && i < filas; i++)
        m.e[i] = calloc((size_t)columnas, sizeof(TipoDato));
    return m;
}

void liberar(Matriz *m)
{
    int i; /* fila */
    for (i = 0; i < m->filas; i++)
        free(m->e[i]);
    free(m->e);
    m->e = NULL;
}

void asignar(Matriz *m, int f, int c, TipoDato x)
{
    if (f >= 0 && f < m->filas && c >= 0 && c < m->columnas)
        m->e[f][c] = x;
}

TipoDato obtenerElemento(Matriz m, int f, int c)
{
    return m.e[f][c];
}

/* sumar(): solo si tienen las mismas dimensiones; si no, devuelve una matriz 0x0 */
Matriz sumar(Matriz a, Matriz b)
{
    Matriz s; /* resultado */
    int i, j; /* índices */
    if (a.filas != b.filas || a.columnas != b.columnas)
        return crearMatriz(0, 0);
    s = crearMatriz(a.filas, a.columnas);
    for (i = 0; i < a.filas; i++)
        for (j = 0; j < a.columnas; j++)
            s.e[i][j] = a.e[i][j] + b.e[i][j];
    return s;
}

Matriz productoEscalar(Matriz a, TipoDato v)
{
    Matriz p = crearMatriz(a.filas, a.columnas); /* resultado */
    int i, j; /* índices */
    for (i = 0; i < a.filas; i++)
        for (j = 0; j < a.columnas; j++)
            p.e[i][j] = a.e[i][j] * v;
    return p;
}

void escribir(const char *nom, Matriz m)
{
    int i, j; /* índices */
    printf("%s (%dx%d):\n", nom, m.filas, m.columnas);
    for (i = 0; i < m.filas; i++)
    {
        for (j = 0; j < m.columnas; j++)
            printf("%8.2f", obtenerElemento(m, i, j));
        printf("\n");
    }
}

int main(void)
{
    Matriz a = crearMatriz(2, 3), b = crearMatriz(2, 3), s, p; /* matrices de prueba */
    int i, j; /* índices */
    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
        {
            asignar(&a, i, j, i * 3 + j + 1);
            asignar(&b, i, j, 10);
        }
    s = sumar(a, b);
    p = productoEscalar(a, 0.5);
    escribir("A", a);
    escribir("B", b);
    escribir("A + B", s);
    escribir("0.5 * A", p);
    liberar(&a);
    liberar(&b);
    liberar(&s);
    liberar(&p);
    return 0;
}

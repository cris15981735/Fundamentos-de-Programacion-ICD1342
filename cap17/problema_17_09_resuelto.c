/*
 * Problema 17.9 (resuelto) - página 307
 *
 * Enunciado:
 *   Implementar el TAD Bolsa descrito en el ejercicio 17.4. Probar la implementación con un programa
 *   que invoque a las operaciones del tipo abstracto Bolsa.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 307). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>

/* TAD Bolsa (ejercicio 17.4): elementos sin orden y con repeticiones.
   Se representa con un arreglo dinámico que crece de M en M posiciones. */
typedef int TipoDato;
#define M 10

typedef struct
{
    TipoDato *el; /* elementos */
    int total; /* elementos guardados */
    int capacidad; /* posiciones reservadas */
} Bolsa;

void crearBolsa(Bolsa *b)
{
    b->el = malloc(M * sizeof(TipoDato));
    b->total = 0;
    b->capacidad = b->el ? M : 0;
}

void annadir(Bolsa *b, TipoDato e)
{
    if (b->total == b->capacidad)
    {
        TipoDato *n = realloc(b->el, (b->capacidad + M) * sizeof(TipoDato)); /* arreglo ampliado */
        if (n == NULL)
            return;
        b->el = n;
        b->capacidad += M;
    }
    b->el[b->total++] = e;
}

int bolsaVacia(Bolsa b)
{
    return b.total == 0;
}

int cuantos(TipoDato e, Bolsa b)
{
    int i, k = 0; /* i: índice; k: apariciones */
    for (i = 0; i < b.total; i++)
        if (b.el[i] == e)
            k++;
    return k;
}

int dentro(TipoDato e, Bolsa b)
{
    return cuantos(e, b) > 0;
}

Bolsa unionB(Bolsa b1, Bolsa b2)
{
    Bolsa u; /* resultado */
    int i; /* índice */
    crearBolsa(&u);
    for (i = 0; i < b1.total; i++)
        annadir(&u, b1.el[i]);
    for (i = 0; i < b2.total; i++)
        annadir(&u, b2.el[i]);
    return u;
}

int total(Bolsa b)
{
    return b.total;
}

int main(void)
{
    Bolsa a, b, u; /* bolsas de prueba */
    int i; /* contador */
    crearBolsa(&a);
    crearBolsa(&b);
    printf("a vacía: %d\n", bolsaVacia(a));
    for (i = 0; i < 12; i++)
        annadir(&a, i % 4); /* 0 1 2 3 0 1 2 3 ... */
    annadir(&b, 3);
    annadir(&b, 7);
    u = unionB(a, b);
    printf("total(a) = %d, cuantos(3, a) = %d, dentro(7, a) = %d\n", total(a), cuantos(3, a), dentro(7, a));
    printf("total(u) = %d, cuantos(3, u) = %d, dentro(7, u) = %d\n", total(u), cuantos(3, u), dentro(7, u));
    free(a.el);
    free(b.el);
    free(u.el);
    return 0;
}

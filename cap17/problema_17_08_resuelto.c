/*
 * Problema 17.8 (resuelto) - página 303
 *
 * Enunciado:
 *   Implementar el TAD Conjunto con las operaciones especificadas en los ejercicios 17.1 y 17.2.
 *
 * Análisis del problema (libro):
 *   La implementación del tipo abstracto de datos debe incluir dos partes diferenciadas:
 *   • representación de los datos.
 *   • implementación de las operaciones descritas en la especificación.
 *
 *   Los archivos de inclusión o de cabecera se utilizan para agrupar en ellos variables externas,
 *   declaraciones de datos comunes y prototipos de funciones. Estos archivos de cabecera se incluyen
 *   en los archivos que contienen la codificación de las funciones, archivos fuente, y también en
 *   los archivos de código que hagan referencia a algún elemento del archivo de inclusión, con la
 *   directiva del preprocesador #include. Al implementar un TAD en C, se agrupa, en cierto modo se
 *   encierra, en estos archivos la representación de los datos y el interfaz del TAD, a su vez,
 *   representado por los prototipos de las funciones. De esta forma en los archivos de código fuente
 *   que utilicen el TAD hay que escribir la directiva
 *
 *      Para hacer la implementación lo más flexible posible, no se establece que el conjunto pueda tener un máximo de elemen-
 *   tos. Esta característica exige el uso de asignación dinámica de memoria.
 *      En el archivo de cabecera, conjunto.h, se realiza la declaración de la estructura que va a representar a los datos. El tipo
 *   de los datos puede ser cualquiera, entonces es necesario que TipoDato esté especificado antes de
 *   incluir conjunto.h . La constante M, que arbitrariamente toma el valor de 10, es el número de
 *   "huecos" o posiciones de memoria, que se reservan cada vez que hay que ampliar el tamaño de la
 *   estructura.
 *
 *   Archivo conjunto.h
 *
 *   Este archivo de cabecera, conjunto.h, hay que incluirlo en todos los archivos con código C que
 *   vaya a utilizar el tipo Conjunto. Es importante recordar que antes de escribir la sentencia
 *   include hay que asociar un tipo predefinido a TipoDato. Por ejemplo, si los elementos del
 *   conjunto son las coordenadas de un punto en el plano:
 *
 *   Las funciones cuyos prototipos han sido ya escritos, se codifican y se guardan en el archivo
 *   conjunto.c . La compilación de conjunto.c da lugar al archivo con el código objeto que se
 *   ensamblará con el código objeto de otros archivos fuente que hacen uso del TAD Conjunto.
 *
 * Codificación:
 *   Archivo conjunto.c
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* CAMBIO: el libro reparte el código en tipodedato.h y conjunto.h; aquí todo va en un archivo.
   DEPENDENCIA: se toma como TipoDato el tipo Punto del ejemplo del libro (debe definirse antes de Conjunto). */
typedef struct
{
    float x; /* abscisa */
    float y; /* ordenada */
} Punto;

typedef Punto TipoDato; /* tipo de los elementos del conjunto */

#define M 10 /* incremento de capacidad del conjunto */

int iguales(TipoDato e1, TipoDato e2); /* AÑADIDO: prototipo */
typedef struct
{
    TipoDato *cto;
    int cardinal;
    int capacidad;
} Conjunto;

void conjuntoVacio(Conjunto *c);
int esVacio(Conjunto c);
void annadir(Conjunto *c, TipoDato elemento); /* CORRECCIÓN: el libro mezcla añadir y annadir; se unifica sin ñ */
void retirar(Conjunto *c, TipoDato elemento);
int pertenece(Conjunto c, TipoDato elemento);
int cardinal(Conjunto c);
Conjunto unionC(Conjunto c1, Conjunto c2);
Conjunto interseccionC(Conjunto c1, Conjunto c2);
int incluido(Conjunto c1, Conjunto c2);

/* Ejemplos genéricos del libro (se conservan como comentario; en este archivo TipoDato es Punto):
 *
 *   typedef struct { float x; float y; } Punto;
 *   typedef Punto TipoDato;
 *   #include "conjunto.h"
 *
 *   typedef struct { var(s) } Tipo;
 *   typedef Tipo TipoDato;
 *   #include "conjunto.h"
 */

/* iguales() devuelve 1(cierto) si todos los campos lo son.
     La implementación depende del tipo concreto de los dato
     del conjunto.
  */
int iguales(TipoDato e1, TipoDato e2)
{
    /* DEPENDENCIA: el libro da una plantilla genérica (e1.v1 == e2.v1 && ...); se concreta para Punto */
    return (e1.x == e2.x) && (e1.y == e2.y);
}

void conjuntoVacio(Conjunto *c)
{
    c->cardinal = 0;
    c->capacidad = M;
    c->cto = (TipoDato *)malloc(M * sizeof(TipoDato));
}

int esVacio(Conjunto c)
{
    return (c.cardinal == 0);
}

void annadir(Conjunto *c, TipoDato elemento)
{

    if (!pertenece(*c, elemento))
    {
        /* verifica si hay posiciones libres,
        en caso contrario amplia el conjunto */
        if (c->cardinal == c->capacidad)
        {
            Conjunto nuevo;
            int k, capacidad;
            capacidad = (c->capacidad + M) * sizeof(TipoDato); /* CORRECCIÓN: falta ; */
            nuevo.cto = (TipoDato *)malloc(capacidad);

            for (k = 0; k < c->capacidad; k++)
                nuevo.cto[k] = c->cto[k];

            free(c->cto);
            c->cto = nuevo.cto;
            c->capacidad += M; /* CORRECCIÓN: el libro no actualiza la capacidad y desborda el arreglo */
        }
        c->cto[c->cardinal++] = elemento;
    }
}

void retirar(Conjunto *c, TipoDato elemento)
{
    int k;

    if (pertenece(*c, elemento))
    {
        k = 0;
        while (!iguales(c->cto[k], elemento))
            k++;

        /* desde el elemento k hasta la última posición
           mueve los elementos una posición a la izquierda */

        for (; k < c->cardinal; k++)
            c->cto[k] = c->cto[k + 1];

        c->cardinal--;
    }
}

int pertenece(Conjunto c, TipoDato elemento)
{
    int k, encontrado;
    k = encontrado = 0;

    while (k < c.cardinal && !encontrado)
    {
        encontrado = iguales(c.cto[k], elemento);
        k++;
    }
    return encontrado;
}

int cardinal(Conjunto c)
{
    return c.cardinal;
}

Conjunto unionC(Conjunto c1, Conjunto c2)
{
    Conjunto u;
    int k;
    u.cardinal = 0;
    u.capacidad = c1.capacidad;
    u.cto = (TipoDato *)malloc(u.capacidad * sizeof(TipoDato));

    /* OBSERVACIÓN: unionC, interseccionC e incluido recorren hasta capacidad en vez de cardinal (leen posiciones sin valor);
       interseccionC además incrementa cardinal dos veces y usa c1.capacidad para recorrer c2 */
    for (k = 0; k < c1.capacidad; k++)
        u.cto[k] = c1.cto[k];
    u.cardinal = c1.cardinal;

    for (k = 0; k < c2.capacidad; k++)
        annadir(&u, c2.cto[k]);
    return u;
}

Conjunto interseccionC(Conjunto c1, Conjunto c2)
{
    Conjunto ic;
    int k, l;

    ic.cardinal = 0;
    ic.capacidad = c1.capacidad;
    ic.cto = (TipoDato *)malloc(ic.capacidad * sizeof(TipoDato)); /* CORRECCIÓN: u no existe aquí */

    for (k = 0; k < c1.capacidad; k++)
        for (l = 0; l < c1.capacidad; l++)
            if (iguales(c1.cto[k], c2.cto[l]))
            {
                annadir(&ic, c1.cto[k]);
                ic.cardinal++;
            }
    return ic;
}

int incluido(Conjunto c1, Conjunto c2)
{
    int k;

    if (c1.cardinal == 0)
        return 1;
    for (k = 0; k < c1.capacidad; k++)
        if (!pertenece(c2, c1.cto[k]))
            return 0;

    return 1;
}

/* AÑADIDO: main de prueba (solo operaciones sin errores lógicos) */
int main(void)
{
    Conjunto c; /* conjunto de puntos */
    Punto a = {1, 2}, b = {3, 4}, d = {1, 2}; /* d repite a: no debe añadirse */
    int k; /* contador */
    conjuntoVacio(&c);
    annadir(&c, a);
    annadir(&c, b);
    annadir(&c, d);
    printf("cardinal = %d, pertenece(b) = %d\n", cardinal(c), pertenece(c, b));
    for (k = 0; k < 12; k++) /* fuerza la ampliación de capacidad */
    {
        Punto q = {(float)k, -1}; /* punto nuevo */
        annadir(&c, q);
    }
    retirar(&c, a);
    printf("cardinal = %d, pertenece(a) = %d, vacio = %d\n", cardinal(c), pertenece(c, a), esVacio(c));
    free(c.cto);
    return 0;
}

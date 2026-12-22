/*
 * Problema 11.15 (resuelto) - página 185
 *
 * Enunciado:
 *   Un número racional se caracteriza por el numerador y denominador. Escriba un programa para
 *   operar con números racionales. Las operaciones a definir son la suma, resta, multiplicación y
 *   división; además de una función para simplificar cada número racional.
 *
 * Análisis del problema (libro):
 *   Un número racional posee entonces dos componentes, por lo cual será representado por una
 *   estructura con dos campos miembro que corresponderán respectivamente al numerador y al
 *   denominador del número. Las operaciones aritméticas se
 *
 *   traducen a la manipulación de sendas estructuras para cada uno de los operandos. Como el
 *   resultado debe ser otra estructura se añade un tercer parámetro a las funciones para recibir el
 *   resultado. Como el parámetro de salida ha de ser modificado, la única posibilidad es que sea
 *   pasado por referencia por medio de un puntero teniendo en cuenta que ha de ser manipulado de
 *   forma adecuada con el operador flecha para acceder a sus miembros.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 185). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>

struct racional
{
    long numerador;
    long denominador;
};

long mcd(long a, long b)
{
    a = labs(a);
    b = labs(b);
    while (b != 0)
    {
        long r = a % b; /* resto */
        a = b;
        b = r;
    }
    return a;
}

/* simplificar(): divide por el mcd; el signo queda en el numerador */
void simplificar(struct racional *r)
{
    long d = mcd(r->numerador, r->denominador); /* máximo común divisor */
    if (d > 1)
    {
        r->numerador /= d;
        r->denominador /= d;
    }
    if (r->denominador < 0)
    {
        r->numerador = -r->numerador;
        r->denominador = -r->denominador;
    }
}

/* El resultado se devuelve por referencia en el tercer parámetro, como indica el análisis. */
void sumar(struct racional a, struct racional b, struct racional *c)
{
    c->numerador = a.numerador * b.denominador + b.numerador * a.denominador;
    c->denominador = a.denominador * b.denominador;
    simplificar(c);
}

void restar(struct racional a, struct racional b, struct racional *c)
{
    c->numerador = a.numerador * b.denominador - b.numerador * a.denominador;
    c->denominador = a.denominador * b.denominador;
    simplificar(c);
}

void multiplicar(struct racional a, struct racional b, struct racional *c)
{
    c->numerador = a.numerador * b.numerador;
    c->denominador = a.denominador * b.denominador;
    simplificar(c);
}

void dividir(struct racional a, struct racional b, struct racional *c)
{
    c->numerador = a.numerador * b.denominador;
    c->denominador = a.denominador * b.numerador;
    simplificar(c);
}

void leer(struct racional *r)
{
    do
    {
        printf("numerador denominador (denominador distinto de 0): ");
        if (scanf("%ld %ld", &r->numerador, &r->denominador) != 2)
            exit(1);
    } while (r->denominador == 0);
}

void escribir(const char *txt, struct racional r)
{
    printf("%s %ld/%ld\n", txt, r.numerador, r.denominador);
}

int main(void)
{
    struct racional a, b, c; /* operandos y resultado */
    leer(&a);
    leer(&b);
    sumar(a, b, &c);
    escribir("suma:", c);
    restar(a, b, &c);
    escribir("resta:", c);
    multiplicar(a, b, &c);
    escribir("producto:", c);
    if (b.numerador != 0)
    {
        dividir(a, b, &c);
        escribir("cociente:", c);
    }
    else
        printf("cociente: no se puede dividir por cero\n");
    return 0;
}

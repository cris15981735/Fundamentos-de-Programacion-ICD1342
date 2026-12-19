/*
 * Problema 7.12 (resuelto) - página 108
 *
 * Enunciado:
 *   Escriba una función que decida si un número entero positivo es primo.
 *
 * Análisis del problema (libro):
 *   Un número entero positivo es primo, si sólo tiene por divisores la unidad y el propio número.
 *   Una posible forma de resolver el problema consiste en comprobar todos los posibles divisores
 *   desde el dos hasta uno menos que el dado. El método que se usa, aplica la siguiente propiedad:
 *   "si un número mayor que la raíz cuadrada de n divide al propio n es porque hay otro número
 *   entero menor que la raíz cuadrada que también lo divide". Por ejemplo: si n vale 64 su raíz
 *   cuadrada es 8, el número 32 divide a 64 que es mayor que 8 pero también lo divide el número 2
 *   que es menor que 8, ya que 2*32 =64. De esta forma para decidir si un número es primo basta con
 *   comprobar si tiene divisores menores o iguales que su raíz cuadrada por supuesto eliminando la
 *   unidad. El programa que se codifica a continuación, usa esta propiedad, en la función lógica
 *   primo.
 */
#include <stdio.h> /* AÑADIDO: printf */
#include <math.h> /* AÑADIDO: sqrt */
#define TRUE 1
#define FALSE 0

int primo(int n)
{
    int i, tope, p; /* i: posible divisor; tope: raíz cuadrada de n; p: 1 mientras n parezca primo */
    p = TRUE;
    i = 2;
    tope = (int)sqrt(n); /* CORRECCIÓN: el libro nunca daba valor a tope (el análisis dice que es la raíz de n) */
    printf("%d", tope); /* OBSERVACIÓN: línea de depuración del libro; escribe tope en cada llamada */
    while (p && (i <= tope))
    {
        p = !(n % i == 0);
        i++;
    }
    return (p);
}

/* AÑADIDO: main de prueba */
int main(void)
{
    int n; /* n: número que se comprueba */
    for (n = 2; n <= 30; n++)
        printf(" -> %d %s\n", n, primo(n) ? "es primo" : "no es primo");
    return 0;
}

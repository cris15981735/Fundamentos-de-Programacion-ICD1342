/*
 * Problema 5.8 (resuelto) - página 61
 *
 * Enunciado:
 *   Se trata de escribir un programa que clasifique enteros leídos del teclado de acuerdo a los
 *   siguientes criterios: si es 30 o mayor, o negativo, visualizar un mensaje en ese sentido; en
 *   caso contrario, si es un nuevo primo, potencia de 2, o un número compuesto, visualizar el
 *   mensaje correspondiente.
 *
 * Análisis del problema (libro):
 *   Se programa una función primo() que decide si un número es primo. Se inicializa una variable d a
 *   2 y un bucle while incrementa d en una unidad cada vez que se ejecuta hasta encontrar un número
 *   d que divida al número que se quiere comprobar que es primo. El número será primo si el único
 *   divisor encontrado es el propio número. Se programa una función p2() que decide si un número es
 *   potencia de 2. Para comprobarlo se inicializa una variable d a 2, y mientras el número sea
 *   divisible por d lo que se hace es dividir el número por d. Por tanto el número cumplirá la
 *   condición de ser potencia de 2 si al final toma el valor uno.
 */
#include <stdio.h>

// función primo: devuelve 1 si x es primo
int primo(int x)
{
    int d = 2; /* d: posible divisor, empieza en 2 */
    // los únicos primos son los que son divisibles
    // por si mismos y por la unidad.
    while (x % d != 0)
        d++;
    return (d == x);
}

// función potencia de dos: devuelve 1 si x es potencia de 2
int p2(int x)
{
    int d = 2; /* d: divisor fijo 2 */
    while (x % d == 0)
        x = x / 2;
    return (x == 1);
}

// programa principal
int main()
{
    int x; /* x: número leído */
    puts(" introduzca numero entero \n");
    scanf(" %d", &x); /* CORRECCIÓN: el libro usaba " %d " (el espacio final obliga a teclear otro dato no blanco) */
    if (x < 0)
        printf("%d es negativo\n", x);
    else if (x > 30)
        printf(" x = %d > 30\n", x);
    else if (primo(x)) /* CORRECCIÓN: el libro escribía "elseif" */
    {
        if (x == 2)
            printf("x= %d es primo y potencia de dos\n", x);
        else
            printf("x = %d es primo y no potencia de dos \n", x);
    }
    else if (p2(x))
        printf("x = %d es compuesto y potencia de dos\n", x);
    else
        printf("x = %d es compuesto y no potencia de dos\n", x);
    return 0;
}
/* OBSERVACIÓN: con x = 1, primo() no termina (1 % d nunca es 0 para d >= 2), y con x = 0,
 * p2() no termina (0 / 2 sigue siendo 0). El libro no trata estos casos. */

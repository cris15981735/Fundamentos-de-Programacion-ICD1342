/*
 * Problema 7.23 (resuelto) - página 120
 *
 * Enunciado:
 *   Escriba un programa para gestionar fracciones.
 *
 * Análisis del problema (libro):
 *   El problema se ha estructurado de la siguiente forma.
 *
 *   • Una función mcd, calcula el máximo común divisor de dos números naturales, mediante el conocido algoritmo de
 *     Euclides. Para ello convierte los dos números en positivos.
 *   • Una función mcm calcula el mínimo común múltiplo de dos números enteros, usando la propiedad siguiente: el máximo
 *     común divisor, multiplicado por el mínimo común múltiplo de dos números coincide con el producto de ambos números.
 *   • Una función simplificaf, que simplifica una fracción dejando siempre el signo negativo, en caso de que la fracción sea
 *     negativa en el numerador.
 *   • Una función leerf, se encarga de leer una fracción, asegurándose de que el denominador sea distinto de cero y que ade-
 *     más el numerador y denominador sean primos entre sí.
 *   • Una función escribef, se encarga de escribir una fracción en la salida.
 *   • Las funciones sumaf, restaf, multiplicaf, dividef, se encarga de sumar, restar, multiplicar y dividir fracciones.
 *   • La función elige se encarga de leer un número comprendido entre los dos que se le pasen como parámetro.
 *   • La función leerfracciones se encarga de leer dos fracciones.
 *   • Por último, el programa principal, mediante un menú llama a las distintas funciones.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 120). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    long num; /* numerador */
    long den; /* denominador (siempre positivo tras simplificar) */
} Fraccion;

/* mcd(): algoritmo de Euclides con los valores en positivo */
long mcd(long a, long b)
{
    a = labs(a);
    b = labs(b);
    while (b != 0)
    {
        long r = a % b; /* resto de la división */
        a = b;
        b = r;
    }
    return a;
}

/* mcm(): mcd * mcm = a * b */
long mcm(long a, long b)
{
    return labs(a / mcd(a, b) * b);
}

/* simplificaf(): divide por el mcd y deja el signo en el numerador */
Fraccion simplificaf(Fraccion f)
{
    long d = mcd(f.num, f.den); /* máximo común divisor */
    if (d != 0)
    {
        f.num /= d;
        f.den /= d;
    }
    if (f.den < 0)
    {
        f.num = -f.num;
        f.den = -f.den;
    }
    return f;
}

/* leerf(): lee una fracción con denominador distinto de cero y la simplifica */
Fraccion leerf(void)
{
    Fraccion f; /* fracción leída */
    do
    {
        printf("numerador y denominador: ");
        if (scanf("%ld %ld", &f.num, &f.den) != 2)
            exit(1);
    } while (f.den == 0);
    return simplificaf(f);
}

void escribef(Fraccion f)
{
    printf("%ld/%ld", f.num, f.den);
}

Fraccion sumaf(Fraccion a, Fraccion b)
{
    Fraccion c;                /* resultado */
    long m = mcm(a.den, b.den); /* denominador común */
    c.num = a.num * (m / a.den) + b.num * (m / b.den);
    c.den = m;
    return simplificaf(c);
}

Fraccion restaf(Fraccion a, Fraccion b)
{
    b.num = -b.num;
    return sumaf(a, b);
}

Fraccion multiplicaf(Fraccion a, Fraccion b)
{
    Fraccion c; /* resultado */
    c.num = a.num * b.num;
    c.den = a.den * b.den;
    return simplificaf(c);
}

Fraccion dividef(Fraccion a, Fraccion b)
{
    Fraccion c; /* resultado (b no debe ser cero) */
    c.num = a.num * b.den;
    c.den = a.den * b.num;
    return simplificaf(c);
}

/* elige(): lee un entero entre min y max */
int elige(int min, int max)
{
    int x; /* opción leída */
    do
    {
        printf("opción (%d-%d): ", min, max);
        if (scanf("%d", &x) != 1)
            exit(1);
    } while (x < min || x > max);
    return x;
}

void leerfracciones(Fraccion *a, Fraccion *b)
{
    printf("Primera fracción, ");
    *a = leerf();
    printf("Segunda fracción, ");
    *b = leerf();
}

int main(void)
{
    Fraccion a, b, c; /* operandos y resultado */
    int op;           /* opción del menú */
    do
    {
        printf("\n1 sumar  2 restar  3 multiplicar  4 dividir  0 salir\n");
        op = elige(0, 4);
        if (op == 0)
            break;
        leerfracciones(&a, &b);
        if (op == 4 && b.num == 0)
        {
            printf("No se puede dividir por cero\n");
            continue;
        }
        switch (op)
        {
            case 1:
                c = sumaf(a, b);
                break;
            case 2:
                c = restaf(a, b);
                break;
            case 3:
                c = multiplicaf(a, b);
                break;
            default:
                c = dividef(a, b);
                break;
        }
        printf("Resultado: ");
        escribef(c);
        printf("\n");
    } while (op != 0);
    return 0;
}

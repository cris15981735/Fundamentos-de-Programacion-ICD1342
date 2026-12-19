/*
 * Problema 9.21 (resuelto) - página 156
 *
 * Enunciado:
 *   Escriba un programa en C que lea un número en base 10 en una variable entera. Lea una base y
 *   transforme el número leído en base 10 a la otra base como cadena de caracteres. Posteriormente,
 *   lea un número como cadena de caracteres en una cierta base y lo transforme al mismo número
 *   almacenado en una variable numérica escrito en base 10. Por último el último número leído como
 *   cadena en una base, lo transforme a otro número almacenado en una cadena y escrito en otra base
 *   que se leerá como dato.
 *
 * Análisis del problema (libro):
 *     La solución se ha estructurado de la siguiente forma:
 *     • Una función cambio recibe como dato el número almacenado en una variable numérica y lo transforma en el mismo núme-
 *       ro almacenado en una cadena de caracteres en otra cierta base que también es recibida como parámetro en otra variable
 *       entera. Para poder realizar lo indicado usa una cadena de caracteres llamada bases que almacena los distintos caracteres a
 *       los que se transformarán los números: así por ejemplo el número 5 se transforma en '5', el número 10 se transforma en
 *       'A', el número 11 en 'B', etc. Se define un vector de enteros aux que almacena en cada una de las posiciones (como
 *       resultado intermedio) el dígito entero al que corresponde cuando se pasa a la base que se recibe como parámetro. Para hacer
 *       esto se usa el esquema siguiente: mientras la variable num sea distinta de cero hacer en la posición i del vector aux que
 *       se almacene el resto de la división entera del número num entre la base, para posteriormente almacenar en la variable num
 *       el cociente de la división entera del número entre la base. Para terminar se pasa el número a cadena de caracteres usando
 *       el array bases.
 *     • Una función valore recibe como parámetro la cadena de caracteres y la base en que está escrita, y lo trasforma a su corres-
 *       pondiente valor numérico devolviéndolo en la propia función, que es declarada como de tipo entero largo. Para realizar la
 *       operación se usa, al igual que en el ejercicio anterior el método de Horner de evaluación de un polinomio escrito en una
 *       cierta base:
 *
 *     '2345'base=( ( (0*base+2)*base+3)*base+4)*base + 5 .
 *
 *     • Para pasar de un número almacenado en una cadena de caracteres y escrito en una base al mismo número almacenado en
 *       otra cadena de caracteres y escrito en otra base se usa la función cambiodoble que llama a las dos funciones anteriores.
 *     • Por último el programa principal escribe usando el formato correspondiente un número entero almacenado en una varia-
 *       ble entera en base octal y base hexadecimal.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 156). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <string.h>

#define MAXC 65 /* largo máximo de un número como cadena (64 dígitos binarios + '\0') */

const char bases[] = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"; /* carácter de cada dígito */

/* cambio(): pasa num (base 10) a la cadena cad escrita en la base dada (2..36) */
void cambio(long num, int base, char cad[])
{
    int aux[MAXC]; /* dígitos en orden inverso */
    int i = 0, j;  /* i: cantidad de dígitos; j: índice de copia */
    int neg = num < 0; /* 1 si el número es negativo */
    if (neg)
        num = -num;
    do
    {
        aux[i++] = (int)(num % base);
        num /= base;
    } while (num != 0);
    j = 0;
    if (neg)
        cad[j++] = '-';
    while (i > 0)
        cad[j++] = bases[aux[--i]];
    cad[j] = '\0';
}

/* valore(): valor numérico de la cadena cad escrita en base (método de Horner) */
long valore(const char cad[], int base)
{
    long v = 0;  /* valor acumulado */
    int i = 0;   /* índice */
    int neg = 0; /* signo */
    if (cad[0] == '-')
    {
        neg = 1;
        i = 1;
    }
    for (; cad[i] != '\0'; i++)
    {
        const char *p = strchr(bases, (cad[i] >= 'a' && cad[i] <= 'z') ? cad[i] - 'a' + 'A' : cad[i]); /* posición del dígito */
        if (p == NULL || p - bases >= base)
            break; /* carácter no válido en esa base: se detiene */
        v = v * base + (p - bases);
    }
    return neg ? -v : v;
}

/* cambiodoble(): de una cadena en base b1 a otra cadena en base b2 */
void cambiodoble(const char ent[], int b1, int b2, char sal[])
{
    cambio(valore(ent, b1), b2, sal);
}

int main(void)
{
    long n;              /* número en base 10 */
    int b, b1, b2;       /* bases */
    char cad[MAXC], sal[MAXC]; /* cadenas de entrada y salida */
    printf("Número en base 10 y base destino (2-36): ");
    if (scanf("%ld %d", &n, &b) != 2 || b < 2 || b > 36)
        return 1;
    cambio(n, b, cad);
    printf("%ld en base %d = %s\n", n, b, cad);
    printf("Octal: %lo  Hexadecimal: %lX\n", (unsigned long)n, (unsigned long)n);
    printf("Número como cadena y su base: ");
    if (scanf("%64s %d", cad, &b1) != 2 || b1 < 2 || b1 > 36)
        return 1;
    printf("%s en base %d = %ld en base 10\n", cad, b1, valore(cad, b1));
    printf("Base a la que se convierte: ");
    if (scanf("%d", &b2) != 1 || b2 < 2 || b2 > 36)
        return 1;
    cambiodoble(cad, b1, b2, sal);
    printf("%s en base %d = %s en base %d\n", cad, b1, sal, b2);
    return 0;
}

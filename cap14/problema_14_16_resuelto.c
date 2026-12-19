/*
 * Problema 14.16 (resuelto) - página 238
 *
 * Enunciado:
 *   Se quiere sumar números grandes, tan grandes que no pueden almacenarse en variables de tipo
 *   long. Por lo que se ha pensado en introducir cada número como una cadena de caracteres y
 *   realizar la suma extrayendo los dígitos de ambas cadenas. Hay que tener en cuenta que la cadena
 *   suma puede tener un carácter más que la máxima longitud de los sumandos.
 *
 * Análisis del problema (libro):
 *   Las condiciones del enunciado indican que no se puede convertir las cadenas en enteros, sumar
 *   los enteros y convertir el resultado de vuelta en cadena. Así que con las cadenas tal cual se
 *   dan y carácter a carácter se convierten en dígitos y se suman y se convierte la suma en un
 *   dígito del resultado, teniendo cuidado, claro está, en que si el resultado es mayor que 9 tiene
 *   que haber arrastre sobre el dígito siguiente (en realidad el anterior en la cadena), puesto que
 *   en cada carácter solamente se puede representar un dígito del 0 al 9.
 *       Para facilitar el diseño del algoritmo, como los números se introducen como se escriben, desde las cifras más significati-
 *   vas a las menos, se da la vuelta en la cadena, porque se suma al revés y así se hace que la suma
 *   se realice en el mismo sentido del avance corriente de los índices de los arrays, esto es, en
 *   sentido creciente.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* AÑADIDO: strrev() no es estándar (existía en Turbo C). Invierte la cadena en su sitio y la devuelve. */
char *strrev(char *s)
{
    size_t i, n = strlen(s); /* i: índice; n: longitud */
    for (i = 0; i < n / 2; i++)
    {
        char t = s[i]; /* t: auxiliar */
        s[i] = s[n - 1 - i];
        s[n - 1 - i] = t;
    }
    return s;
}

char *leerGrandes(char *num1, char *num2)
{
    /* para alinear los números dar la vuelta a las cadenas
     487954558           855459784
   +     235869        + 968532
  -------------      -------------
     488190427           724091884
  así se pueden sumar los dígitos en el sentido del array */
    char *rnum1, *rnum2, *result; /* rnum1, rnum2: números invertidos; result: suma */
    int i, mayor; /* mayor: longitud del número más largo */
    rnum1 = strrev(num1);
    rnum2 = strrev(num2);
    mayor = strlen(num1) > strlen(num2) ? strlen(num1) : strlen(num2);
    result = (char *)malloc((mayor + 2) * sizeof(char));
    for (i = 0; i <= mayor; i++)
        result[i] = *rnum1++ + *rnum2++; /* OBSERVACIÓN: suma códigos ASCII (no dígitos) y lee más allá del final del número más corto */

    for (i = 0; i <= mayor; i++) /* cálculo del arrastre */
        if (result[i] > 10) /* OBSERVACIÓN: el arrastre aparece desde 10, no desde 11 */
        {
            result[i + 1] += (int)result[i] / 10;
            /* división entera */
            result[i] %= 10; /* CORRECCIÓN: el libro escribía "resutl" */
        }
    return (strrev(result));
}

/* AÑADIDO: main de prueba. No se llama a leerGrandes porque, como está en el libro, lee
 * fuera de los límites de las cadenas (ver OBSERVACIÓN); se comprueba solo strrev. */
int main(void)
{
    char a[] = "487954558"; /* a: número del ejemplo del libro */
    printf("%s\n", strrev(a));
    return 0;
}

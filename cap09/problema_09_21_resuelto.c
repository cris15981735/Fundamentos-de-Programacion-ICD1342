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

/* TODO: la codificación del libro está en su página web y no se incluye en el PDF (página 156). */

int main(void)
{
    return 0;
}

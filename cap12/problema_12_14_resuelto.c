/*
 * Problema 12.14 (resuelto) - página 205
 *
 * Enunciado:
 *   Se quiere sumar enteros largos, con un número de dígitos que supera el máximo entero largo. Los
 *   enteros tienen un máximo de 40 dígitos. Para solventar el problema se utilizan cadenas de
 *   caracteres para guardar cada entero y realizar la suma. Escribir un programa que lea dos enteros
 *   largos y realice la suma.
 *
 * Análisis del problema (libro):
 *   Como indica el enunciado el programa recoge los dos números como cadenas. De esta manera sus
 *   dígitos se guardan según su código ASCII y no según su valor numérico. No es ningún problema la
 *   conversión entre códigos ASCII y valores numéricos dado que C permite operar con caracteres y
 *   enteros convirtiéndolos unos en otros según se necesite. Una vez que se tienen las dos cadenas
 *   hay que fijarse en que los dígitos menos significativos, que son por los que se empieza a sumar,
 *   están al final de las cadenas, por lo cual o se da la vuelta a las cadenas (procedimiento que se
 *   verá en un capítulo posterior) o, como en este caso, usar dos punteros para recorrer las cadenas
 *   con los números desde atrás adelante.
 */
/* Código del libro (no compila; se conserva tal cual):
 * int main(void)   / * CAMBIO: main sin tipo -> int main * /
 * {
 *     char num1[40], num2[40], res[40];
 *     char *pnum1, *pnum2;
 *     printf ("Introduzca el primer sumando: ");
 *     gets (num1);
 *     printf ("\n Introduzca el segundo sumando: ");
 *     gets (num2);
 *     long1 = strlen (num1);
 *     long2 = strlen (num2);
 *     pnum1 = num1[long1];
 *     / * los punteros apuntan al final de cada cadena que es el primer dígito de número * /
 *     pnum2 = num2[long2];
 *     i = long1>long2 ¿ long1 : long2; / * longitud cadena más larga * /
 *     res [i+1] = '\0';
 *     do
 *     {
 *           suma = res[i] + (*pnum1-- -'0')+ (*pnum2-- -'0');
 *           if (suma < 9)
 *                res [i--] = suma + '0';
 *           else
 *           {
 *                res [i--] = (suma % 10) + '0'; / * hay arrastre * /
 *                res[i] ++;
 *           }
 *     / * las conversiones de char a int y viceversa suponen -'0'-'0'+'0' * /
 *     } while (pnum1 >= num1 && pnum2 >= num2);
 *     / * Hasta que se acabe el número con menos dígitos. * /
 *     / * Queda sumar el resto del número más largo. * /
 *     if (pnum1 > num1)
 *         do
 *         {
 *             res[i--] += num1[i]
 *         } while (i);
 *     else if (pnum2 > num2)
 *                do
 *                {
 *                   res[i--] += num2[i]
 *
 *                 } while (i);
 *        printf ( "\nEl resultado es : %s\n", res);
 * }
 */

/* TODO: el algoritmo del libro no funciona: usa variables sin declarar (long1, long2, i, suma),
 * apunta pnum1/pnum2 al carácter '\0' en vez de al último dígito, suma sobre res sin iniciar y
 * escribe res[i--] += num1[i] (comportamiento indefinido). Corregirlo exige reescribirlo, así que
 * se conserva como comentario. El problema 14.16 resuelve el mismo ejercicio con otra técnica. (página 201) */

int main(void)
{
    return 0;
}

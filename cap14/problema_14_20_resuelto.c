/*
 * Problema 14.20 (resuelto) - página 239
 *
 * Enunciado:
 *   Escribir un programa que encuentre dos cadenas introducidas por teclado que sean anagramas. Se
 *   considera que dos cadenas son anagramas si contienen exactamente los mismos caracteres en el
 *   mismo o en diferente orden. Hay que ignorar los blancos y considerar que las mayúsculas y las
 *   minúsculas son iguales.
 *
 * Análisis del problema (libro):
 *   Para averiguar si dos cadenas son anagramas, se necesita entonces saber qué letras tienen. Para
 *   eso se utiliza un array con una posición para cada letra del abecedario. Este array contendrá el
 *   número de veces que se encuentra cada carácter cuyo
 *
 *   código ASCII coincide con el valor de su posición en el array. Al final sólo se compara la
 *   información guardada en los arrays de cada cadena.
 */
/* Código del libro (no compila; se conserva tal cual):
 * int main(void)   / * CAMBIO: main sin tipo -> int main * /
 * {
 *     char cad1[40], cad2[40];
 *     char* ptr1 = cad1, *ptr2 = cad2;
 *     int letras1[28], letras2[28], i;
 *     gets (cad1);
 *     cad1 = tolower (cad1);
 *     gets (cad2);
 *     cad2 = tolower (cad2);
 *     for (i=0; i < 40; i++)
 *     {
 *          if (alpha (cad1[i]))
 *              letras1[cad1[i] - 'a']++;
 *          if (alpha (cad2[i]))
 *              letras1[cad2[i] - 'a']++;
 *     }
 *     for (i=0; i < (28); i++)
 *          if (letras1[i] != letras2[i])
 *          return; puts ("Las cadenas introducidas no son anagramas. \n");
 *     puts ("Las cadenas introducidas son anagramas. \n");
 * }
 */

/* TODO: el código del libro no compila ni funciona sin rehacerlo: asigna a un array
 * (cad1 = tolower(cad1)), usa alpha() (no existe; sería isalpha), no inicia letras1/letras2,
 * cuenta ambas cadenas en letras1 y el "return;" va antes del mensaje de "no son anagramas".
 * Se conserva como comentario. (página 240) */

int main(void)
{
    return 0;
}

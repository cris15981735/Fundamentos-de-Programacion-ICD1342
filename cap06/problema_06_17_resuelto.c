/*
 * Problema 6.17 (resuelto) - página 84
 *
 * Enunciado:
 *   Escribir un programa que calcule y visualice el más grande, el más pequeño y la media de n
 *   números (n>0). El valor de n se solicitará al principio del programa y los números serán
 *   introducidos por el usuario.
 *
 * Análisis del problema (libro):
 *     Primeramente se lee el número n en bucle do-while que valide que es positivo. Posteriormente se lee el primer número de
 *     la serie, y se inicializa el mayor, el menor y la media a ese número. Un bucle for va leyendo el resto de los número, y
 *     mediante la técnica voraz (el mejor de todos es o el mejor de todos los anteriores o es el que se acaba de leer) se recalcu-
 *     lan los nuevos mínimo y máximo, y a la vez se acumula en media el último valor leído. Al final se escriben los resultados y
 *     la media que es la suma obtenida en la variable media divido por n.
 */

#include <stdio.h>
int main()
{
    int i, n; /* n: cantidad de números; i: contador */
    float M, m, media, num; /* M: máximo; m: mínimo; media: suma y luego promedio; num: número leído */
    do
    {
        printf("valor de n >0\n");
        scanf("%d", &n);
    } while (n <= 0);
    // fin de entrada de datos
    printf("introduzca %d numeros \n", n);
    scanf("%f", &num);
    M = num;
    m = num;
    media = num;
    // bucle voraz
    for (i = 2; i <= n; i++)
    {
        scanf("%f", &num);
        if (M < num)
            M = num;
        if (m > num)
            m = num;
        media = media + num;
        // se recalcularon los nuevos máximos, mínimos y suma= media
    }
    media = media / n;
    printf(" media = %f \n", media);

    printf(" menor = %f \n", m);
    printf(" mayor = %f \n", M);
    return 0;
}

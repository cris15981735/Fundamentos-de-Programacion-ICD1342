/*
 * Problema 8.11 (resuelto) - página 132
 *
 * Enunciado:
 *   Escriba una función iterativa y otra recursiva para calcular el valor aproximado del número e,
 *   sumando la serie:
 *
 *   e=1 + 1/1 ! + 1/2 ! + ... + 1/n !
 *
 *   hasta que los términos adicionales a sumar sean menores que 1.0e-8.
 *
 * Análisis del problema (libro):
 *   La función loge(), calcula iterativamente la suma de la serie indicada de la siguiente forma: la
 *   variable delta contendrá en todo momento el valor del siguiente término a sumar. Es decir tomará
 *   los valores de 1, 1/1!, 1/2!, 1/3!, ... 1/n!. La variable suma contendrá las sumas parciales de
 *   la serie, por lo que se inicializa a cero, y en cada iteración se va sumando el valor de delta.
 *   La variable n contendrá los valores por los que hay que dividir delta en cada iteración para
 *   obtener el siguiente valor de delta conocido el valor anterior. La función logeR() codifica la
 *   serie recursivamente. Tiene como parámetro el valor de n y el valor delta. El valor de n debe
 *   ser incrementado en una unidad en cada llamada recursiva. El parámetro delta contiene en cada
 *   momento el valor del término a sumar de la serie. Si el término a sumar es mayor o igual que 1.0
 *   e-8, se suma el término a la llamada recursiva de la función recalculando en la propia llamada
 *   el nuevo valor de delta (dividiéndolo entre n+1). Si el término a sumar delta es menor que 1.0
 *   e-8 se retorna el valor de 0, ya que se ha terminado de sumar la serie.
 *
 * Codificación:
 *   Ejecución
 */

#include <stdio.h>

double loge(void)
{
    double suma, delta; /* suma: aproximación de e; delta: término 1/n! */
    int n; /* n: índice del término */
    suma = 0;
    delta = 1.0;
    n = 0;
    do
    {
        suma += delta;
        n++;
        delta = delta / n;
    } while (delta >= 1.0e-8);
    return suma;
}

double logeR(int n, float delta)
{
    if (delta >= 1.0e-8)
        return (delta + logeR(n + 1, delta / (n + 1)));
    else
        return 0;
}

int main()
{
    double aux, aux1; /* aux: versión recursiva; aux1: iterativa */
    char sig; /* sig: pausa final */
    aux = logeR(0, 1.0);
    aux1 = loge();
    printf(" recursivo %f \n no recursivo %f \n", aux, aux1);
    puts("\nPresione una tecla para continuar . . . ");
    scanf("%c", &sig);
    return 0;
}

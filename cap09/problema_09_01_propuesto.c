/*
 * Problema 9.1 (propuesto) - página 159
 *
 * Enunciado:
 *   Determinar la salida de cada segmento de programa para el correspondiente archivo de entrada que
 *   se indica al final.
 *
 *   int i,j,k;
 *   int Primero[21];
 *   for(j = 0; j < 7; )
 *     scanf("%d",&Primero[j++]);
 *   i = 0
 *   j = 1;
 *   while (( j < 6) && (Primero[j - 1 ] < Primero[j])) {
 *     i++;
 *     j++;
 *   }
 *
 *        for(k = -1; k < j + 2;k = k+ 2)
 *           printf("%d",Primero[ ++ k]);
 *
 *   20 60 70 10 0 40 30 90
 */

int main(void)
{
    return 0;
}

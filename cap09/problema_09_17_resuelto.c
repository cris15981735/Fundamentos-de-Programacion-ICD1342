/*
 * Problema 9.17 (resuelto) - página 153
 *
 * Enunciado:
 *   Escriba funciones que calculen la traspuesta de una matriz cuadrada sobre sí misma, y decidan si
 *   una matriz es simética o antisimética.
 *
 * Análisis del problema (libro):
 *     La traspuesta de una matriz a viene dada por la matriz que se obtiene cambiando la fila i por la columna i. Es decir b es la
 *     matriz traspuesta de a si se tiene que b(i,j) = a(j,i). Una matriz es simétrica si a(i,j) = a(j,i). Una matriz es
 *     antisimétrica si a(i,j)= -a(j,i). La solución viene dada por las tres funciones que reciben como parámetro la matriz a y
 *     su dimensión, y en el primer caso devuelve la traspuesta en la propia matriz, y en el segundo y en el tercer caso, devuelven
 *     verdadero o falso dependiendo de que cumplan o no la condición.
 */

#include <stdio.h>
#include <stdlib.h>
#define max 11
void traspuesta(int n, float a[][max]);
int simetrica(int n, float a[][max]);
int antisimetrica(int n, float a[][max]);

void traspuesta(int n, float a[][max])
{
    int i, j; /* i, j: índices */
    float aux; /* aux: auxiliar del intercambio */
    for (i = 0; i < n; i++)
        for (j = 0; j < i; j++)
        {
            aux = a[i][j];
            a[i][j] = a[j][i];
            a[j][i] = aux;
        }
}

int simetrica(int n, float a[][max])

{
    int i, j, sime = 1; /* sime: 1 mientras la matriz sea simétrica */
    for (i = 0; i <= n; i++) /* "< =" en el PDF: artefacto tipográfico. OBSERVACIÓN: recorre hasta n incluido (debería ser i < n) */
        for (j = 0; j <= n; j++)
            if (!(a[i][j] == a[j][i]))
                sime = 0;
    return sime;
}
int antisimetrica(int n, float a[][max])
{
    int i, j, sime;
    sime = 1;
    for (i = 0; i <= n; i++) /* OBSERVACIÓN: igual que en simetrica, recorre hasta n incluido */
        for (j = 0; j <= n; j++)
            if (!(a[i][j] == -a[j][i]))
                sime = 0;
    return sime;
}

/* AÑADIDO: main de prueba */
int main(void)
{
    float s[max][max] = {{1, 2}, {2, 1}}; /* s: simétrica (el resto de s queda a 0) */
    float t[max][max] = {{0, 3}, {-3, 0}}; /* t: antisimétrica */
    printf("s simetrica: %d\n", simetrica(2, s));
    printf("t antisimetrica: %d\n", antisimetrica(2, t));
    traspuesta(2, t);
    printf("traspuesta de t: %g %g / %g %g\n", t[0][0], t[0][1], t[1][0], t[1][1]);
    return 0;
}

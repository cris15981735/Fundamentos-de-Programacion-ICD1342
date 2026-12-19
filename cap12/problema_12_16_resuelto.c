/*
 * Problema 12.16 (resuelto) - página 206
 *
 * Enunciado:
 *   Escribir un programa para generar una matriz de 4 x 5 elementos reales, multiplicar la primera
 *   columna por cualquier otra y mostrar la suma de los productos. El programa debe descomponerse en
 *   subproblemas y utilizar punteros para acceder a los elementos de la matriz.
 *
 *   Codificación del libro: ver el programa más abajo.
 */
/* Código del libro (no compila; se conserva tal cual):
 * int main(void)   / * CAMBIO: main sin tipo -> int main * /
 * {
 *     float **mat, *productos;
 *     randomize( );
 *
 *     generarmatriz (mat);
 *     multiplicacolumnas (mat, rand( ) % n, productos);
 *     mostrarsumaproductos (productos);
 * }
 * generarmatriz (float **m)
 * {
 *     m = (float **) malloc (4*5 * sizeof (float));
 *     randomize( );
 *     for (i = 0; i <4; i++)
 *          for (j = 0; j <5; j++)
 *              *(m + i*5 + j) = rand ( ) + rand( )/ 1000 ;
 * }
 * multiplicacolumnas (float **m, int ncol, float *vp)
 * {
 *     vp = (float *) malloc(5 * sizeof (float));
 *     for (i = 0; i <4; i++)
 *          *vp++ = *(m + i*5) * *(m + i*5 + ncol);
 *           / * vp[i] = m[i][0] * m[i][ncol]; * /
 * }
 * mostrarsumaproductos ( float *v)
 * {
 *     int suma = 0;
 *     for (i = 0; i < 4; i++) suma += *v++;
 * printf ("%f \n", suma);
 * }
 */

/* TODO: el código del libro no compila ni puede funcionar sin rediseñarlo: las funciones no tienen
 * tipo, usan i, j y n sin declarar, reciben los punteros por valor (mat y productos nunca vuelven
 * a main), asignan un float a un float* en *(m + i*5 + j) y llaman a randomize(), que no es
 * estándar. Se conserva como comentario. (página 208) */

int main(void)
{
    return 0;
}

/*
 * Problema 7.20 (resuelto) - página 116
 *
 * Enunciado:
 *   La función clotoide viene definida por el siguiente desarrollo en serie, donde A y θ son datos.
 *                                                      __ n            Θ2i
 *                                                x = A2Θ Σ (-1)i —————-
 *                                                         i=0     (4i + 1)(2i)!
 *
 *   Escriba un programa en calcule los valores de la clotoide para el valor de A =1 y para los
 *   valores de θ siguientes 0, π/20, 2π/20,3π/20,......, π. La parada de la suma de la serie, será
 *   cuando el valor absoluto del siguiente término a sumar sea menor o igual que 1 e-10.
 *
 * Análisis del problema (libro):
 *   Las fórmulas que calculan los distintos valores de x y de y, pueden obtenerse de la siguiente
 *   forma:
 *
 *          x = t0+t2+t4+t6+t8+........
 *          y = t1+t3+t5+t7+t9+........
 *
 *                  __                         2i - 1
 *   siendo t0 = A2Θ y ti = (-1)i - 1 ———- Θti - 1
 *                                           i(2i + 1)
 *
 *   Se programa la función term, que calcula ti en función de ti-1 , i , θ. Se programa la función
 *   clotoide, que recibe como datos el valor de a y el de θ y devuelve como resultado los valores de
 *   x e y. El programa principal, calcula el valor de π mediante la función arcocoseno, para
 *   posteriormente mediante un bucle, realizar las distintas llamadas a la función clotoide.
 */

/* TODO: la codificación del libro está en su página web y no se incluye en el PDF (página 116). */

int main(void)
{
    return 0;
}

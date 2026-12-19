/*
 * Problema 13.15 (resuelto) - página 222
 *
 * Enunciado:
 *   Una malla de números enteros representa imágenes, cada entero expresa la intensidad luminosa de
 *   un punto. Un punto es un elemento «ruido» cuando su valor se diferencia en dos o más unidades
 *   del valor medio de los ocho puntos que le rodean. Escribir un programa que tenga como entrada
 *   las dimensiones de la malla, reserve memoria dinámicamente para una matriz en la que se lean los
 *   valores de la malla. En una función que reciba una malla, devuelva otra malla de las mismas
 *   dimensiones donde los elementos «ruido» tengan el valor 1 y los que no lo son valor 0. Todos los
 *   puntos que se encuentran en el contorno de la malla no tienen «ruido».
 *
 * Análisis del problema (libro):
 *   En este caso la malla se diseña como un arreglo (array) bidimensional de filas y columnas, en
 *   vez de, como en otros casos, definir primero un array de punteros que contendrán la dirección de
 *   las filas.
 *       En la entrada de datos desde la línea de órdenes hacia el argumento argv de la función main, hay que recordar siempre
 *   que los argumentos se almacenan como cadenas de caracteres a las que apuntan los punteros del
 *   array direccionado por argv; por tanto, si un argumento es numérico, ha de ser convertido a
 *   entero antes de ser asignado a una variable entera o real.
 */

/* TODO: la codificación del libro está en su página web y no se incluye en el PDF (página 222). */

int main(void)
{
    return 0;
}

/*
 * Problema 12.4 (resuelto) - página 197
 *
 * Enunciado:
 *   Un array unidimensional se puede indexar con la aritmética de punteros. ¿Qué tipo de puntero
 *   habría que definir para indexar un array bidimensional?
 *
 *     El tipo de puntero que se vaya a utilizar para recorrer un array unidimensional tendrá que ser el mismo tipo que el de los elementos
 *     que compongan el array, puesto que va a ir apuntando a cada uno de ellos según los recorra. Para apuntar al array bidimensional
 *     como tal, o lo que es lo mismo, para apuntar a su inicio, el compilador de C considera que un array bidimensional es en realidad
 *     un array de punteros a los arrays que forman sus filas. Por tanto, será necesario un puntero doble o puntero a puntero, que contendrá
 *     la dirección del primer puntero del array de punteros a cada una de las filas del array bidimensional o matriz.
 *
 *       Una array bidimensional se guarda en memoria linealmente, porque la memoria es lineal, fila a fila. Por consiguiente para
 *     acceder a un elemento concreto de una fila y columna determinadas habrá que calcular primero en qué fila está y dentro de
 *
 *     esa fila según su columna se calculará su posición dentro de la memoria. Para realizar esta operación no es necesario saber
 *     cuántas filas contiene la matriz bidimensional pero sí cuántas columnas, para saber cuántos bytes ocupa cada fila. Esto se
 *     verá en los ejercicios siguientes.
 */

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

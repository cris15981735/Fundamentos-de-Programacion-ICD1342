/*
 * Problema 17.7 (resuelto) - página 303
 *
 * Enunciado:
 *   Diseñar el tipo abstracto de datos Matriz con la finalidad de representar matrices matemáticas.
 *   Las operaciones a definir: j), ObtenerElemento(obtiene el elemento de la fila i y columna j),
 *   Sumar (realiza la suma de dos matrices cuando tienen las mismas dimensiones),
 *   ProductoEscalar(obtiene la matriz resultante de multiplicar cada elemento de la matriz por un
 *   valor). Realizar la especificación informal y formal considerando como constructores las
 *   operaciones que desee.
 *
 * Solución del libro (especificación del TAD; no tiene código C):
 *
 *   ESPECIFICACIÓN INFORMAL
 *
 *   TAD Matriz (Secuencia de elementos organizados en filas y columnas).
 *
 *   Operaciones
 *
 *   CrearMatriz (filas, columnas).
 *     Crea una matriz, sin elementos, de las dimensiones que indican los argumentos.
 *   Asignar (Matriz, fila, columna, elemento).
 *     Asigna un elemento en la posición que indican los argumentos finales.
 *   ObtenerElemento (Matriz, fila, columna).
 *     Obtiene el elemento de la posición que indican los argumentos finales.
 *   Sumar (Matriz1, Matriz2).
 *     Realiza la suma de dos matrices cuando tienen las mismas dimensiones
 *   ProductoEscalar (Matriz, valor).
 *     Obtiene la matriz resultante de multiplicar cada elemento de la matriz por un valor.
 *
 *   ESPECIFICACIÓN FORMAL
 *
 *   TAD Matriz (Secuencia de elementos organizados en filas y columnas).
 *
 *   Sintaxis
 *
 *     *CrearMatriz (entero, entero)                             ->   Matriz.
 *     Asignar (Matriz, entero, entero, elemento)                ->   Matriz.
 *     ObtenerElemento (Matriz, entero, entero)                  ->   Matriz.
 *     Sumar (Matriz, Matriz)                                    ->   Matriz.
 *     ProductoEscalar (Matriz, valor)                           ->   Matriz.
 */

int main(void)
{
    return 0;
}

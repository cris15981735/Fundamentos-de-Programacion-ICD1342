/*
 * Problema 17.6 (resuelto) - página 302
 *
 * Enunciado:
 *   Diseñar el tipo abstracto de datos Vector con la finalidad de representar una secuencia de n
 *   elementos del mismo tipo. Las operaciones a definir: CrearVector (crea un vector n posiciones
 *   vacías), Asignar (asigna un elemento en la posición j), posiciones i, j). Realizar la
 *   especificación informal y formal considerando como constructores las operaciones que desee.
 *
 * Solución del libro (especificación del TAD; no tiene código C):
 *
 *   ESPECIFICACIÓN INFORMAL
 *
 *   TAD Vector (secuencia de n elementos del mismo tipo).
 *
 *   Operaciones
 *
 *   CrearVector (entero).
 *     Crea un vector n posiciones vacías.
 *   Asignar (Vector, posición, elemento).
 *     Asigna un elemento en la posición indicada en el segundo parámetro.
 *   ObtenerElemento (Vector, posición).
 *     Devuelve el elemento que se encuentra en la posición indicada en el segundo parámetro.
 *   SubVector (Vector, inicial, final).
 *     Devuelve el vector comprendido entre las posiciones indicadas en los parámetros finales.
 *
 *   ESPECIFICACIÓN FORMAL
 *
 *   TAD Vector (secuencia de n elementos del mismo tipo).
 *
 *   Sintaxis
 *
 *     *CrearVector (entero)                                     ->   Vector.
 *     *Asignar (Vector, entero, elemento)                       ->   Vector.
 *     ObtenerElemento (Vector, entero)                          ->   elemento.
 *     SubVector (Vector, entero, entero)                        ->   Vector.
 */

int main(void)
{
    return 0;
}

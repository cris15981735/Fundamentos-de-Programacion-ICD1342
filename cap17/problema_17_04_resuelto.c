/*
 * Problema 17.4 (resuelto) - página 301
 *
 * Enunciado:
 *   Diseñar el TAD Bolsa como una colección de elementos no ordenados y que pueden estar repetidos.
 *   Las operaciones del tipo abstracto: CrearBolsa, Añadir un elemento, BolsaVacia (verifica si
 *   tiene elementos), Dentro (verifica si un elemento pertenece a la bolsa), Cuantos (determina el
 *   número de veces que se encuentra un elemento), Union y Total. Realizar la especificación
 *   informal y formal considerando como constructores las operaciones CrearBolsa y Añadir.
 *
 * Solución del libro (especificación del TAD; no tiene código C):
 *
 *   ESPECIFICACIÓN INFORMAL
 *
 *   TAD Bolsa (Colección de elementos no ordenados que pueden estar repetidos).
 *
 *   Operaciones
 *
 *   CrearBolsa
 *      Crea una bolsa vacía.
 *   Añadir (Bolsa, elemento)
 *      Añade un elemento a la bolsa.
 *   BolsaVacia (Bolsa).
 *      Verifica que la bolsa no tiene elementos.
 *   Dentro (elemento, Bolsa).
 *      Verifica si un elemento pertenece a la bolsa
 *   Cuantos (elemento, Bolsa).
 *      Determina el número de veces que se encuentra un elemento en una bolsa
 *   Union (Bolsa1, Bolsa2).
 *      Devuelve una bolsa con los elementos de los dos argumentos.
 *   Total (Bolsa).
 *      Devuelve el número de elementos de una bolsa.
 *
 *   ESPECIFICACIÓN FORMAL
 *
 *   TAD Cadena (Secuencia de caracteres ASCII terminada por un byte nulo).
 *
 *   Sintaxis
 *
 *     *CrearBolsa                                              ->   Bolsa
 *     *Añadir (Bolsa, elemento)                                ->   Bolsa
 *     BolsaVacia (Bolsa)                                       ->   boolean
 *     Dentro (elemento, Bolsa)                                 ->   boolean
 *     Cuantos (elemento, Bolsa)                                ->   entero
 *     Union (Bolsa1, Bolsa2)                                   ->   Bolsa
 *     Total (Bolsa)                                            ->   Bolsa
 */

int main(void)
{
    return 0;
}

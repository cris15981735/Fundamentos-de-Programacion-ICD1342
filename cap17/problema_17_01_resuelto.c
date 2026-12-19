/*
 * Problema 17.1 (resuelto) - página 298
 *
 * Enunciado:
 *   Realizar una especificación informal del TAD Conjunto con las operaciones: ConjuntoVacio,
 *   Esvacio, Añadir un elemento al conjunto, Pertenece un elemento al conjunto, Retirar un elemento
 *   del conjunto, Union de dos conjuntos, Intersección de dos conjuntos e Inclusión de conjuntos.
 *
 * Solución del libro (especificación del TAD; no tiene código C):
 *
 *   Análisis del problema
 *
 *   La especificación informal consiste en dos partes:
 *   • detallar en los datos del tipo, los valores que pueden tomar.
 *   • describir las operaciones, relacionándolas con los datos.
 *
 *   El formato que especificación emplea, primero especifica el nombre del TAD y los datos:
 *   TAD nombre del tipo (valores y su descripción)
 *
 *   A continuación cada una de las operaciones con sus argumentos, y una descripción funcional en lenguaje natural.
 *   Operación(argumentos). Descripción funcional
 *
 *   Como ejemplo se va a especificar el tipo abstracto de datos Conjunto:
 *
 *   TAD Conjunto (Especificación de elementos sin duplicidades pueden estar en cualquier
 *                    orden, se usa para representar los conjuntos matemáticos con sus operaciones).
 *
 *   Operaciones, existen numerosas operaciones matemáticas sobre conjuntos, algunas de ellas:
 *
 *   Conjuntovacio.
 *     Crea un conjunto sin elementos
 *   Añadir(Conjunto, elemento).
 *     Comprueba si el elemento forma parte del conjunto, en caso negativo es añadido. La función modifica al conjunto.
 *   Retirar(Conjunto, elemento).
 *     En el caso de que el elemento pertenezca al conjunto es eliminado de este. La función modifica al conjunto.
 *   Pertenece(Conjunto, elemento).
 *     Verifica si el elemento forma parte del conjunto, en cuyo caso devuelve cierto.
 *   Esvacio(Conjunto)
 *     Verifica si el conjunto no tiene elementos, en cuyo caso devuelve cierto.
 *   Cardinal(Conjunto)
 *     Devuelve el número de elementos del conjunto
 *   Union (Conjunto, Conjunto).
 *     Realiza la operación matemática de la unión de dos conjuntos. La operación devuelve un conjunto con los elementos
 *   comunes y no comunes a los dos argumentos.
 *
 *   Intersección (Conjunto, Conjunto).
 *      Realiza la inclusión matemática de la intersección de dos conjuntos. La operación devuelve un conjunto con los elemen-
 *   tos comunes a los dos argumentos.
 *   Inclusión (Conjunto, Conjunto).
 *      Verifica si el primer conjunto está incluido en el conjunto especificado en el segundo argumento, en cuyo caso devuelve
 *   cierto.
 */

int main(void)
{
    return 0;
}

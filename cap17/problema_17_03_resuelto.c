/*
 * Problema 17.3 (resuelto) - página 300
 *
 * Enunciado:
 *   Crear un TAD que represente un dato tipo cadena (string) y sus diversas operaciones:
 *   CadenaVacia, Asignar, Longitud, Buscar posición de un carácter dado, Concatenar cadenas, Extraer
 *   una subcadena. Realizar la especificación informal y formal considerando como constructores las
 *   operaciones CadenaVacia y Asignar.
 *
 * Solución del libro (especificación del TAD; no tiene código C):
 *
 *   ESPECIFICACIÓN INFORMAL
 *
 *   TAD Cadena (Secuencia de caracteres ASCII terminada por un byte nulo).
 *
 *   Operaciones
 *
 *   Cadenavacía.
 *      Crea una cadena vacía
 *   Asignar (Cadena, Cadena1).
 *      Elimina el contenido de la primera cadena si lo hubiere y lo sustituye por la segunda.
 *   Longitud (Cadena).
 *      Devuelve el número de caracteres de la cadena sin contar el byte final.
 *   Buscar (Cadena, Carácter)
 *      Devuelve la posición de la primera ocurrencia del carácter por la izquierda.
 *   Concatenar (Cadena1, Cadena2).
 *      Añade el contenido de Cadena2 a la cadena del primer argumento.
 *   Extraer (Cadena, Posición, NumCaracteres).
 *      Devuelve la subcadena del primer argumento que comienza en la posición del segundo argumento y tiene tantos caracte-
 *   res como indica el tercero.
 *
 *   ESPECIFICACIÓN FORMAL
 *
 *   TAD Cadena (Secuencia de caracteres ASCII terminada por un byte nulo).
 *
 *   Sintaxis
 *     *Cadenavacía                                             ->   Cadena
 *     *Asignar (Cadena, Cadena)                                ->   Cadena
 *     Longitud (Cadena)                                        ->   entero
 *     Buscar (Cadena, Carácter)                                ->   entero
 *     Concatenar (Cadena1, Cadena2)                            ->   Cadena
 *     Extraer (Cadena, Posición, NumCaracteres)                ->   Cadena
 */

int main(void)
{
    return 0;
}

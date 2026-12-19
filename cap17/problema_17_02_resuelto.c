/*
 * Problema 17.2 (resuelto) - página 299
 *
 * Enunciado:
 *   Realizar la especificación formal del TAD Conjunto con las operaciones indicadas en el ejercicio
 *   17.1. Considerar a las operaciones ConjuntoVacio y Añadir como constructores.
 *
 * Solución del libro (especificación del TAD; no tiene código C):
 *
 *   Análisis del problema
 *
 *   La especificación formal proporciona un conjunto de axiomas que describen el comportamiento de todas las operaciones. La
 *   descripción ha de incluir un parte de sintaxis, en cuanto a los tipos de los argumentos y el tipo del resultado, y una parte de
 *   semántica, donde se detalla para unos valores particulares de los argumentos la expresión del resultado que se obtiene. La
 *   especificación formal ha de ser lo bastante potente para que cumpla el objetivo de verificar la corrección de la implementa-
 *   ción del TAD.
 *      El esquema que se sigue para especificar formalmente un TAD consta de una cabecera con el nombre del TAD y los datos:
 *   TAD nombre del tipo (valores que toma los datos del tipo)
 *
 *   Le sigue la sintaxis de las operaciones (se listan las operaciones indicando los tipos de los argumentos y el tipo del resultado):
 *
 *   Sintaxis
 *     Operación(Tipo argumento, ...)-> Tipo resultado
 *
 *   y a continuación, la semántica de las operaciones. Esta se construye dando unos valores particulares a los argumentos de las
 *   operaciones, a partir de los cuales se obtiene una expresión resultado que puede tener referencias a tipos ya definidos, valo-
 *   res de tipo lógico o referencias a otras operaciones del propio TAD.
 *
 *   Semántica
 *     Operación(valores particulares argumentos) ⇒ expresión resultado
 *
 *   Al hacer una especificación formal siempre hay operaciones definidas por sí mismas, se consideran constructores del TAD.
 *   Se puede decir que mediante estos constructores se generan todos los posibles valores del TAD. Normalmente, se elige como
 *   constructor la operación que inicializa (por ejemplo, Conjuntovacío en el TAD Conjunto), y la operación que añade un dato
 *   o elemento(esta operación es común a la mayoría de los tipos abstractos de datos). Se acostumbra a marcar con un asteris-
 *   co a las operaciones que son constructores.
 *   A continuación se hace la especificación formal del TAD Conjunto, para formar la expresión resultado se hace uso, si es
 *   necesario, de la sentencia alternativa si–entonces-sino.
 *     TAD Conjunto(colección de elementos sin duplicidades, pueden estar en cualquier orden, se usa
 *   para representar los conjuntos matemáticos con sus operaciones).
 *
 *   Sintaxis
 *     *Conjuntovacio                                                ->    Conjunto
 *     *Añadir(Conjunto, Elemento)                                   ->    Conjunto
 *     Retirar(Conjunto, Elemento)                                   ->    Conjunto
 *     Pertenece(Conjunto, Elemento)                                 ->    Conjunto
 *     Esvacio(Conjunto)                                             ->    boolean
 *     Cardinal(Conjunto)                                            ->    entero
 *     Union(Conjunto, Conjunto)                                     ->    Conjunto
 *     Interseccion(Conjunto, Conjunto)                              ->    Conjunto
 *     Incluido(Conjunto, Conjunto)                                  ->    boolean
 *   Semántica                                                       ∀ e1,e2 ∈ Elemento y ∀ C,D ∈ Conjunto
 *
 *     Añadir(Añadir(C, e1), e1)                               ⇒    Añadir(C, e1)
 *     Añadir(Añadir(C, e1), e2)                               ⇒    Añadir(Añadir(C, e2), e1)
 *     Retirar(Conjuntovacio, e1)                              ⇒    Conjuntovacio
 *     Retirar(Añadir(C, e1), e2)                              ⇒    si e1 = e2 entonces Retirar(C,e2)
 *                                                                  sino Añadir(Retirar(C,e2),e1)
 *     Pertenece(Conjuntovacio, e1)                            ⇒    falso
 *     Pertenece(Añadir(C, e2), e1)                            ⇒    si e1 = e2 entonces cierto
 *                                                                  sino Pertenece(C, e1)
 *     Esvacio(Conjuntovacio)                                  ⇒    cierto
 *     Esvacio(Añadir(C, e1))                                  ⇒    falso
 *     Cardinal(Conjuntovacio)                                 ⇒    Cero
 *     Cardinal(Añadir(C, e1))                                 ⇒    si Pertenece(C,e1) entonces
 *                                                                  Cardinal(C)
 *                                                                  sino 1 + Cardinal(C)
 *     Union(Conjuntovacio,
 *     Conjuntovacio)                                          ⇒    Conjuntovacio
 *     Union(Conjuntovacio,
 *     Añadir(C, e1))                                          ⇒    Añadir(C, e1)
 *     Union(Añadir(C, e1), D)                                 ⇒    Añadir(Union(C, D), e1)
 *     Interseccion(Conjuntovacio,
 *     Conjuntovacio)                                          ⇒    Conjuntovacio
 *     Intereseccion(Añadir(C, e1),Añadir(D, e1)               ⇒    Añadir(Intereseccion (C,D), e1)
 *     Incluido(Conjuntovacio, Conjuntovacio)                  ⇒    cierto
 *     Incluido(Añadir(C, e1), Añadir(D, e1))                  ⇒    cierto si Incluido (C, D)
 */

int main(void)
{
    return 0;
}

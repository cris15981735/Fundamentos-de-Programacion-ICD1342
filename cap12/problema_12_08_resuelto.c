/*
 * Problema 12.8 (resuelto) - página 199
 *
 * Enunciado:
 *   Dadas las siguientes declaraciones de estructuras, escribe cómo acceder al campo x de la
 *   variable estructura t.
 *
 *   Código del enunciado:
 *     struct fecha
 *     {
 *          int d, m, a;
 *          float x;
 *     };
 *     struct dato
 *     {
 *        char* mes;
 *        struct fecha* f;
 *     } t;
 *
 *
 * Análisis del problema (libro):
 *   La variable t es una variable de tipo estructura, por lo que se usa el operador punto para
 *   acceder al miembro f. Desde el dato miembro f es necesario usar el operador flecha para acceder
 *   al campo x de la estructura fecha a la que apunta.
 *
 *   t.f->x;
 *
 *   ¿Qué problemas habría en la siguiente sentencia?
 *
 *   gets(t.mes);
 *
 *   El campo mes de la estructura fecha no apunta a ningún sitio, por lo cual dará problemas de
 *   asignación de memoria cuando la función gets( )intente colocar el resultado en el puntero que se
 *   le pasa como argumento. Para evitar esto sería necesario reservar memoria antes de llamar a
 *   gets( ).
 */

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

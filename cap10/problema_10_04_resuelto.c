/*
 * Problema 10.4 (resuelto) - página 164
 *
 * Enunciado:
 *   Un array contiene los elementos indicados más abajo. Utilizando el algoritmo de búsqueda
 *   binaria, trazar las etapas necesarias para encontrar el número 88. 8, 13, 17, 26, 44, 56, 88,
 *   97.
 *
 * Solución del libro:
 *
 *     En la primera iteración del bucle la clave central sería 26, y como no coincide con la clave a buscar que es 88, entonces
 *     habría que realizar la búsqueda en: 44, 56, 88, 97. En la segunda iteración del bucle, la clave central sería 26, y como tam-
 *     poco coincide con la CLAVE a buscar que es 88, entonces habría que realizar la búsqueda en: 88, 97. En la tercera itera-
 *     ción, la clave central es 88 que coincide con la clave que se busca, por lo tanto se terminaría el bucle con éxito.
 */

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

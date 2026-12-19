/*
 * Problema 15.4 (resuelto) - página 250
 *
 * Enunciado:
 *   La función rewind( ) sitúa el puntero del archivo en el inicio del archivo. Escribir una
 *   sentencia, con la función fseek( ) que realice el mismo cometido.
 *
 * Análisis del problema (libro):
 *   Como fseek( ) posiciona el puntero del fichero en la posición que indican sus dos últimos
 *   argumentos, hacer una llamada que posicione en el byte 0 desde el origen del fichero.
 *     fseek( puntero_archivo, 0, SEEK_SET);
 */
/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

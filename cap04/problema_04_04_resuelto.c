/*
 * Problema 4.4 (resuelto) - página 45
 *
 * Enunciado:
 *   ¿Cuál de los siguientes identificadores son válidos?
 *
 *   (El libro los presenta en dos columnas; aquí se listan columna por columna.)
 *   N, MiProblema, Mi Juego, MiJuego, write, m&m, registro, A B,
 *   85 Nombre, AAAAAAAAAA, Nombre_Apellidos, Saldo_Actual, 92, Universidad Pontificia, Set 15,
 *   * 143Edad
 *
 * Solución del libro (orden verificado con la imagen de la página 45):
 *
 *   N                             Correcto
 *   MiProblema                    Correcto
 *   Mi Juego                      Incorrecto (lleva espacio en blanco)
 *   MiJuego                       Correcto (lleva espacio en blanco)
 *   write                         Correcto
 *   m&m                           Incorrecto
 *   registro                      Correcto
 *   A B                           Correcto
 *   85 Nombre                     Incorrecto (comienza por número)
 *   AAAAAAAAAA                    Correcto
 *   Nombre_Apellidos              Correcto
 *   Saldo_Actual                  Correcto
 *   92                            Incorrecto (número)
 *   Universidad Pontificia        Incorrecto (lleva espacio en blanco)
 *   Set 15                        Incorrecto (lleva espacio en blanco)
 *   *143Edad                      Incorrecto (no puede comenzar por * )
 *
 * OBSERVACIÓN: errores del libro que se conservan arriba:
 *   - "MiJuego ... (lleva espacio en blanco)": la nota sobra; MiJuego es correcto y no tiene espacios.
 *   - "A B  Correcto": por el espacio en blanco, "A B" NO es un identificador válido (sí lo sería AB).
 */

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

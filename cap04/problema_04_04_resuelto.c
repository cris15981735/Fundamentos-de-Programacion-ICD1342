/*
 * Problema 4.4 (resuelto) - página 45
 *
 * Enunciado:
 *   ¿Cuál de los siguientes identificadores son válidos?
 *
 *   N 85 Nombre MiProblema AAAAAAAAAA Mi Juego Nombre_Apellidos MiJuego Saldo_Actual write 92 m&m
 *   Universidad Pontificia registro Set 15 AB * 143Edad
 *
 * Solución del libro:
 *
 *   N                             Correcto
 *   MiProblema                    Correcto
 *   Mi Juego                      Incorrecto (lleva espacio en blanco)
 *   MiJuego                       Correcto
 *   (TODO: la tabla del libro está a dos columnas; el orden de algunas filas puede no coincidir con el original, página 45)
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
 */

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

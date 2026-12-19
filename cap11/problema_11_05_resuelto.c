/*
 * Problema 11.5 (resuelto) - página 181
 *
 * Enunciado:
 *   Encuentra los errores del siguiente código
 *
 *   Código del enunciado (contiene los errores que pide encontrar; no compila):
 *     #include <stdio.h>
 *     void escribe(struct fecha f);
 *     int main( )
 *     {
 *         struct fecha
 *         {
 *              int dia;
 *              int mes;
 *              int anyo;
 *              char mes[];
 *         } ff;
 *         ff = {1,1,2000,"ENERO"};
 *         escribe(ff);
 *         return 1;
 *     }
 *
 * Análisis del problema (libro):
 *   La inicialización de una estructura puede hacerse solamente cuando es estática o global. No se
 *   puede definir un array de caracteres sin especificar el tamaño. La mayor parte de los
 *   compiladores tampoco permiten inicializar las estructuras de la manera que aparece en el ejemplo
 *   fuera de la inicialización de variables globales. Para estar seguros habría que inicializar la
 *   estructura fecha miembro a miembro.
 */

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}

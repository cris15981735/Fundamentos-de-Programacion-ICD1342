/*
 * Problema 11.11 (resuelto) - página 183
 *
 * Enunciado:
 *   Escribe una función que tenga como entrada una estructura, profesor o alumno, y escriba sus
 *   campos por pantalla.
 *
 * Análisis del problema (libro):
 *   Es la operación inversa a la entrada. Se trata de acceder a cada uno de los campos de la
 *   estructura que se pasa como argumento a la función, puesto que una función estándar como
 *   printf() no es capaz de mostrar correctamente los campos de una estructura definida por el
 *   usuario en un programa; hay que recorrer cada uno de los campos miembro.
 */

#include <stdio.h> /* AÑADIDO */

/* DEPENDENCIA: tipos del problema 11.7 */
struct alumno
{
    char nombre[40];
    int curso;
    int edad;
    char direccion[40];
    int notas[10];
};
struct profesor
{
    char nombre[40];
    char direccion[40];
    char asignaturas[10][20];
};
union univ
{
    struct alumno al;
    struct profesor prof;
};

void mostrarAlumno(struct alumno *aa) /* CORRECCIÓN: el libro no indica tipo de retorno (int implícito no es válido en C99/C11) */
{
    int i; /* i: número de asignatura */
    printf(" Nombre: %s\n", aa->nombre);
    printf(" Edad: %d \n", aa->edad);
    printf(" Curso: %d\n", aa->curso);
    printf(" Dirección: %s\n", aa->direccion);
    for (i = 0; i < 10; i++)
        printf(" Nota de la asignatura %d: %d \n", i, aa->notas[i]);
}

/* AÑADIDO: main de prueba */
int main(void)
{
    struct alumno x = {"Ana", 1, 19, "Valparaiso", {7, 6, 5, 7, 6, 5, 7, 6, 5, 7}}; /* x: alumno de ejemplo */
    mostrarAlumno(&x);
    return 0;
}

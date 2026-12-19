/*
 * Problema 11.9 (resuelto) - página 182
 *
 * Enunciado:
 *   Escribe una función que devuelva un profesor o un alumno cuyos datos se introducen por teclado.
 *
 * Análisis del problema (libro):
 *   La estructura es devuelta por valor y la función ha de leer por separado cada uno de sus campos,
 *   accediendo a ellos por medio del operador punto. Para algunos compiladores no está permitido
 *   devolver una estructura por valor. En estos casos habría que devolver un puntero que contenga la
 *   dirección de la estructura creada o, aun mejor, pasar la estructura creada a la propia función
 *   por referencia y que sea ésta la que modifique los miembros de la estructura, como se hace en el
 *   ejercicio siguiente.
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

struct alumno leerAlumno(void) /* CAMBIO: (void) en lugar de ( ) */
{
    struct alumno aa; /* aa: alumno leído (variable local que se devuelve por valor) */
    int i; /* i: número de asignatura */
    printf(" Introduzca el nombre \n");
    scanf("%s", aa.nombre);
    printf(" Introduzca la edad \n");
    scanf("%d", &aa.edad);
    printf(" Introduzca su curso \n");
    scanf("%d", &aa.curso);
    printf(" Introduzca la dirección\n");
    scanf("%s", aa.direccion);
    for (i = 0; i < 10; i++)
    {
        printf(" Introduzca la nota de la asignatura %d \n", i);
        scanf("%d", &aa.notas[i]);
    }
    return aa;
}

/* AÑADIDO: main de prueba (pide los datos por teclado) */
int main(void)
{
    struct alumno x = leerAlumno(); /* x: alumno devuelto por la función */
    printf("Leído: %s, %d años\n", x.nombre, x.edad);
    return 0;
}

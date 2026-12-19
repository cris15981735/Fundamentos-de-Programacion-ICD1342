/*
 * Problema 11.10 (resuelto) - página 182
 *
 * Enunciado:
 *   Escribe la misma función que en el ejercicio anterior, 11.9, pero pasando la estructura como
 *   argumento a la función.
 *
 * Análisis del problema (libro):
 *   Al pasar la estructura por referencia, por medio de un puntero a la misma, es necesario utilizar
 *   el operador flecha para acceder a cada uno de sus campos. La ventaja es que la estructura en
 *   este ejemplo no es una variable local, cuyo espacio de memoria puede dar problemas al terminar
 *   de ejecutarse la función.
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

void leerAlumno(struct alumno *aa) /* CORRECCIÓN: el libro no indica tipo de retorno (int implícito no es válido en C99/C11) */
{
    int i; /* i: número de asignatura */
    printf(" Introduzca el nombre \n");
    scanf("%s", aa->nombre);
    printf(" Introduzca la edad \n");
    scanf("%d", &aa->edad);
    printf(" Introduzca su curso \n");
    scanf("%d", &aa->curso);
    printf(" Introduzca la dirección\n");
    scanf("%s", aa->direccion);
    for (i = 0; i < 10; i++)
    {
        printf(" Introduzca la nota de la asignatura %d \n", i);
        scanf("%d", &aa->notas[i]);
    }
}

/* AÑADIDO: main de prueba (pide los datos por teclado) */
int main(void)
{
    struct alumno x; /* x: alumno que rellena la función a través del puntero */
    leerAlumno(&x);
    printf("Leído: %s, %d años\n", x.nombre, x.edad);
    return 0;
}

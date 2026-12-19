/*
 * Problema 11.8 (resuelto) - página 182
 *
 * Enunciado:
 *   Definir tres variables correspondientes a los tres tipos de datos declarados en el ejercicio
 *   anterior y asignarles un nombre.
 */

#include <stdio.h> /* AÑADIDO */
#include <string.h> /* AÑADIDO: strcpy */

/* DEPENDENCIA: tipos declarados en el problema 11.7 */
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

struct alumno a; /* a: un alumno */
struct profesor p; /* p: un profesor */
union univ un; /* un: miembro de la universidad */

/* AÑADIDO: main de prueba que asigna un nombre a cada variable */
int main(void)
{
    strcpy(a.nombre, "Ana");
    strcpy(p.nombre, "Pedro");
    strcpy(un.al.nombre, "Luis");
    printf("%s %s %s\n", a.nombre, p.nombre, un.al.nombre);
    return 0;
}

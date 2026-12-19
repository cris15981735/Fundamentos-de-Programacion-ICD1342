/*
 * Problema 11.7 (resuelto) - página 181
 *
 * Enunciado:
 *   Declara un tipo de dato estructura para representar un alumno; los campos que tiene que tener
 *   son: nombre, curso, edad, dirección y notas de las 10 asignaturas. Declara otro tipo estructura
 *   para representar un profesor; los campos que debe tener son: nombre, asignaturas que imparte y
 *   dirección. Por último declara una estructura que pueda representar un profesor o a un alumno.
 */

#include <stdio.h> /* AÑADIDO: printf para el main de prueba */

struct alumno /* datos de un alumno: nombre, curso, edad, dirección y 10 notas */
{
    char nombre[40];
    int curso;
    int edad;
    char direccion[40];
    int notas[10];
};
struct profesor
{ /* datos de un profesor: nombre, dirección y hasta 10 asignaturas */
    char nombre[40];
    char direccion[40];
    char asignaturas[10][20];
};
union univ
{ /* un miembro de la universidad: o alumno o profesor (comparten memoria) */
    struct alumno al;
    struct profesor prof;
};

/* AÑADIDO: main de prueba: muestra el tamaño de cada tipo (la unión ocupa lo que el mayor) */
int main(void)
{
    printf("alumno: %zu bytes, profesor: %zu bytes, univ: %zu bytes\n",
           sizeof(struct alumno), sizeof(struct profesor), sizeof(union univ));
    return 0;
}

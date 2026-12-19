/*
 * Problema 7.17 (resuelto) - página 112
 *
 * Enunciado:
 *   Escriba un programa que mediante funciones calcule:
 *
 *   • Las anualidades de capitalización si se conoce el tiempo, el tanto por ciento y el capital final a pagar.
 *   • El capital c que resta por pagar al cabo de t años conociendo la anualidad de capitalización y el tanto por ciento.
 *   • El número de años que se necesitan para pagar un capital c a un tanto por ciento r.
 *
 * Análisis del problema (libro):
 *   El programa se codifica de la siguiente forma: la función menu, se encarga de realizar las
 *   llamadas a los distintos apartados del problema. La función aa calcula la anualidad de
 *   capitalización, teniendo en cuenta que viene dada por:
 *
 *                                                                  cr
 *                                                    aa = —————————
 *                                                         (1 + r)((1 + r)t - 1)
 *
 *   La función cc calcula el apartado segundo teniendo en cuenta que viene dada por la fórmula:
 *
 *                                                                  
 *                                                    cc = a(1 + r) (1 + r)t - 1
 *                                                                  —————
 *                                                                       r      
 *   La función tt calcula el tercer apartado, teniendo en cuenta que viene dada pro la fórmula:
 *
 *                                                                    cr
 *                                                         log 1 + —————
 *                                                                  a(1 + r)
 *                                                    tt = ——————————
 *                                                                              
 *                                                             log(1 + r)
 *
 *   El programa principal, se encarga de leer los datos, y realizar las distintas llamadas.
 */

#include <math.h>
#include <stdio.h>
#include <stdlib.h> /* AÑADIDO: exit, atoi */
float cc(float r, float t, float a);
float tt(float r, float a, float c);
float aa(float r, float t, float c);
int menu(void);

int main(void) /* CAMBIO: void main -> int main */
{
    int opcion; /* opcion: opción del menú */
    float c, r, t, a; /* c: capital; r: interés (%); t: años; a: anualidad */
    for (;;)
    {
        char sigue; /* sigue: consume el salto de línea pendiente */
        opcion = menu();
        switch (opcion)
        {
            case 1:
                printf(" dame r t y a\n");
                scanf("%f%f%f", &r, &t, &a);
                c = cc(r / 100, t, a);
                printf(" capital = %f \n", c);
                scanf("%c", &sigue);
                break;
            case 2:
                printf(" dame r t y c\n");
                scanf("%f%f%f", &r, &t, &c);
                a = aa(r / 100, t, c);
                printf(" anualidad = %f \n", a);
                scanf("%c", &sigue);
                break;

            case 3:
                printf(" dame r    a y c\n");
                scanf("%f%f%f", &r, &a, &c);
                t = tt(r / 100, a, c);
                printf(" años = %f \n ", t);
                scanf("%c", &sigue);
                break;
            case 4:
                exit(0); /* CORRECCIÓN: exit() necesita un argumento */
                break;
        }
    }
}

float cc(float r, float t, float a)
{
    return (a * (1 + r) * (pow(1 + r, t) - 1) / r);
}

float aa(float r, float t, float c)
{
    return (c * r / ((1 + r) * (pow(1 + r, t) - 1)));
}

float tt(float r, float a, float c)
{
    float x;
    x = c * r / (a * (1 + r));
    return (log(1 + x) / log(1 + r));
}

int menu(void)
{
    char s[80]; /* s: línea leída; c: opción convertida a entero */
    int c;
    printf(" 1. calcular anualidad A de capitalización \n");
    printf(" 2. calcular el capital C al cabo de t años \n");
    printf(" 3. calcular el numero de años \n");
    printf(" 4 fin \n");
    do
    {
        printf(" introduzca opción \n");
        if (fgets(s, sizeof s, stdin) == NULL)
            exit(0); /* CAMBIO: gets() no existe en C11; se usa fgets() (EOF termina) */
        c = atoi(s);
    } while (c < 0 || c > 4);
    return c;
}

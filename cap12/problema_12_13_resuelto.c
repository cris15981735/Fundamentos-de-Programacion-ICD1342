/*
 * Problema 12.13 (resuelto) - página 204
 *
 * Enunciado:
 *   Se quiere evaluar las funciones f(x), g(x) y z(x) para todos los valores de x en el intervalo 0
 *   ≤ x < 3.5 con incremento de 0.2. Escribir un programa que evalúe dichas funciones. Utilizar un
 *   array de punteros a función. Las funciones son las siguientes:
 *
 *   f(x)= 3*ex -2x g(x)= -x*sin(x)+ 1.5 z(x)= x3 - 2x + 1
 *
 * Análisis del problema (libro):
 *   Una vez que se entiende el mecanismo de los punteros a funciones su uso es muy sencillo. Se
 *   trata de definir las funciones al estilo de C y después definir un array de punteros, a los que
 *   se asignan cada una de las funciones creadas. El acceso a dichas funciones para su ejecución es
 *   similar a cuando se accede a cualquier otro dato por medio de punteros.
 */
#include <stdio.h> /* AÑADIDO */
#include <math.h> /* AÑADIDO: exp, sin */

float f(float x)
{
    return (3 * exp(x) - 2 * x);
}
float g(float x)
{
    return (-x * sin(x) + 1.5);
}
float z(float x)
{
    return (x * x * x - 2 * x + 1);
}
int main(void) /* CAMBIO: main sin tipo -> int main */
{
    float (*func[3])(float); /* func: array de 3 punteros a funciones float -> float */
    int i; /* CORRECCIÓN: i y x se usaban sin declarar. i: función elegida */
    float x; /* x: punto donde se evalúa */
    func[0] = f;
    func[1] = g;
    func[2] = z;
    for (i = 0; i <= 2; i++)
        for (x = 0.0; x < 3.5;
             x += 0.2)
            printf(" x = %f = %f \n", x, (*func[i])(x));
}

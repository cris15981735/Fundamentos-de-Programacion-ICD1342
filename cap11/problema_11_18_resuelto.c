/*
 * Problema 11.18 (resuelto) - página 188
 *
 * Enunciado:
 *   Un punto en el plano se puede representar mediante una estructura con dos campos. Escribir un
 *   programa que realice las siguientes operaciones con puntos en el plano.
 *   • Dados dos puntos calcular la distancia entre ellos.
 *   • Dados dos puntos determinar el punto medio de la línea que los une.
 *
 * Análisis del problema (libro):
 *   Las coordenadas de un punto en el plano de dos dimensiones son dos números reales que se
 *   representan en forma de estructura. Es decir, por cada punto se define una estructura. Cuando
 *   una función retorne como salida una estructura, un método adecuado de hacerlo suele ser
 *   proporcionar una estructura para la salida pasándola por referencia al realizar la llamada de la
 *   función. Esto es lo que se hace para la función que calcula el punto medio entre dos puntos
 *   dados.
 *       Es importante recordar que la función scanf( ), como cualquier función estándar de entrada y salida de C, no reconoce
 *   las estructuras definidas por los programas. Por consiguiente la salida y la entrada de los
 *   valores de una estructura ha de realizarse siempre miembro a miembro, teniendo en cuenta
 *   exactamente cuál es el tipo de cada uno de ellos y si hay que referenciarlos con el operador
 *   punto, porque se accede desde una variable creada desde la definición, o si es necesario usar el
 *   operador flecha, porque sólo se posea un puntero a la estructura.
 */

#include <stdio.h> /* AÑADIDO */
#include <math.h> /* AÑADIDO: sqrt */
#define sqr(x) ((x) * (x)) /* CORRECCIÓN: sqr() no es estándar en C; se define como macro */

struct punto /* punto del plano */
{
    float x;
    float y;
};
float distancia(struct punto p1, struct punto p2); /* CAMBIO: prototipos añadidos */
void medio(struct punto p1, struct punto p2, struct punto *p3);

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    struct punto p, q, r; /* p, q: puntos leídos; r: punto medio */
    printf("Introduzca las coordenadas de dos puntos. \n");
    printf("Primer punto. Coordenada x:");

    scanf("%f", &p.x);
    printf("\n Primer punto. Coordenada y:");
    scanf("%f", &p.y);
    printf("\n Segundo punto. Coordenada x:");
    scanf("%f", &q.x);
    printf("\n Segundo punto. Coordenada y:");
    scanf("%f", &q.y);
    printf("\n La distancia entre ambos puntos es de %f.\n", distancia(p, q)); /* CORRECCIÓN: faltaba cerrar la cadena */
    medio(p, q, &r);
    printf("El punto medio de la recta que une ambos puntos es: (%f, %f). \n", r.x, r.y); /* CORRECCIÓN: faltaba abrir la cadena */
}
float distancia(struct punto p1, struct punto p2)
{
    return (sqrt(sqr(p1.x - p2.x) + sqr(p1.y - p2.y)));
}
void medio(struct punto p1, struct punto p2, struct punto *p3) /* CORRECCIÓN: faltaba el tipo de retorno (void) */
{
    p3->x = (p1.x + p2.x) / 2;
    p3->y = (p1.y + p2.y) / 2;
}

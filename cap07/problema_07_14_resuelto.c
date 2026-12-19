/*
 * Problema 7.14 (resuelto) - página 110
 *
 * Enunciado:
 *   Escriba una función para calcular las coordenadas x e y de la trayectoria de un proyectil de
 *   acuerdo a los parámetros ángulo de inclinación alfa y velocidad v a intervalos de 0.1 s.
 *
 * Análisis del problema (libro):
 *     Las fórmulas que dan las coordenadas x e y del proyectil son:
 *
 *     x = v*cos(alfa)*t
 *     y = v*seno(alfa) - a*t2 / 2
 *
 *     donde alfa es un ángulo que está en el primer cuadrante v es la velocidad inicial y a= 40m/s2 es la aceleración. La función
 *     debe terminar cuando y valga cero.
 */
#include <stdio.h> /* AÑADIDO: printf */
#include <math.h> /* AÑADIDO: sin, cos */

void tratectoria(float a, float v)
{
    float t, x, y; /* t: tiempo; x, y: posición del proyectil */
    printf("      x y");
    printf("      0 0");
    t = 0.1;
    y = 1.0;
    while (y > 0)
    {
        x = v * cos(a) * t;
        y = v * sin(a) * t - 40 / 2 * t * t; /* OBSERVACIÓN: 40/2 es división entera (20); se conserva el valor del libro */
        printf(" %f %f \n", x, y);
        t = t + 0.1;
    }
}

/* AÑADIDO: main de prueba: ángulo de 45 grados (en radianes) y velocidad 20 */
int main(void)
{
    tratectoria(3.141592f / 4, 20);
    return 0;
}

/*
 * Problema 11.13 (resuelto) - página 184
 *
 * Enunciado:
 *   Modifique el programa de facturación de clientes de tal modo que se puedan obtener los
 *   siguientes listados.
 *
 *   • Clientes en estado moroso.
 *   • Clientes en estado pagado con factura mayor de una determinada cantidad.
 *
 * Análisis del problema (libro):
 *   La información requerida está en el array de estructuras que se considera como una tabla de la
 *   base de datos. Para realizar el procesamiento del array hay que recorrerlo, por eso la sentencia
 *   de C que más se adecua a esta labor es la sentencia for con una variable entera de control que
 *   recorre todos los posibles valores del índice de la tabla y para cada registro lee y procesa los
 *   campos que contienen la información relevante.
 *      Para cumplir los requisitos del programa se supone que el estado del cliente está representado en la base de datos por un
 *   carácter que lo simboliza. Así, por ejemplo, si el carácter que aparece es 'm', esto va a
 *   significar que el cliente es moroso y si contienen una 'p' son clientes que han pagado ya sus
 *   facturas. Se supone también que lo que debe pagar cada cliente en la factura se calcula
 *   multiplicando el precio de lo que adquirieron por el número de unidades adquiridas.
 *
 * Codificación:
 *   Se muestran únicamente los dos bucles que presentan el modelo en que ha de procesar el array de
 *   estructuras.
 */
#include <stdio.h> /* AÑADIDO */

/* DEPENDENCIA: estructura del problema 11.12 */
struct cliente
{
    char nombre[100];
    int numUnidades;
    float precio;
    char estado;
};

/* AÑADIDO: función que envuelve los dos bucles del libro para que compilen.
 * listado: tabla de 100 clientes; maximo: importe mínimo de factura a listar. */
void listados(struct cliente listado[100], float maximo)
{
    int i; /* i: índice de la tabla */
    /* --- bucles del libro --- */
    for (i = 0; i < 100; i++)
    {
        if (listado[i].estado == 'm')
            printf("%s\n", listado[i].nombre);
    }
    for (i = 0; i < 100; i++)
    {
        if (listado[i].estado == 'p')

            if (listado[i].precio * listado[i].numUnidades > maximo)
                printf("%s\n", listado[i].nombre);
    }
}

/* AÑADIDO: main de prueba con tres clientes (el resto de la tabla queda a cero) */
int main(void)
{
    struct cliente listado[100] = {{"Ana", 10, 5.0f, 'm'}, {"Luis", 3, 50.0f, 'p'}, {"Eva", 1, 2.0f, 'p'}};
    printf("Morosos y pagados con factura > 100:\n");
    listados(listado, 100);
    return 0;
}

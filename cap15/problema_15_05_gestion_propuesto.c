/*
 * Problema 15.5 (propuesto, programación de gestión) - página 266
 *
 * Enunciado:
 *   El sistema informático de una gran superficie comercial va guardando en un archivo binario la
 *   información de las operaciones de cada una de las cajas. La información de cada operación es de
 *   tamaño variable y consiste en el número de caja, la cantidad total pagada, el modo de pago
 *   (contado o tarjeta) una lista con cada uno de los artículos comprados y su cantidad. Como cada
 *   operación tiene una lista de artículos comprados de tamaño diferente, el primer campo de cada
 *   registro guardado indica el número de artículos de la lista del registro que aparece a
 *   continuación. Escribir un programa que lea cada registro de forma adecuada y muestre en pantalla
 *   toda la información de cada operación. El tipo del registro de tamaño variable utilizado es el
 *   siguiente:
 *
 *   struct oper
 *   {
 *      int numarticulos;
 *      int caja;
 *      float total;
 *      struct articulo
 *      {
 *           char nombre[15];
 *           float precio;
 *      } *lista;
 *   };
 */

int main(void)
{
    return 0;
}

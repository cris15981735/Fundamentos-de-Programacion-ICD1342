/*
 * Problema 8.6 (resuelto) - página 127
 *
 * Enunciado:
 *   Escriba una función recursiva que lea números enteros positivos ordenados crecientemente del
 *   teclado, elimine los repetidos y los escriba al revés. El fin de datos viene dado por el número
 *   especial 0.
 *
 * Análisis del problema (libro):
 *   La función recursiva que se escribe tiene un parámetro llamado ant que indica el último número
 *   leído. Inicialmente se llama a la función con el valor -1 que se sabe que no puede estar en la
 *   lista. Lo primero que se hace es leer un número n de la lista. Como el final de la lista viene
 *   dada por 0, si se lee el 0 entonces "se rompe" la recursividad y se da un salto de línea. En
 *   caso de que el número leído no sea 0 se tienen dos posibilidades: la primera es que n no
 *   coincida con el anterior dado en ant, en cuyo caso se llama a la recursividad con el valor de
 *   ant, dado por n, para posteriormente y a la vuelta de la recursividad escribir el dato n; la
 *   segunda es que n coincida con ant, en cuyo caso se llama a la recursividad con el nuevo valor de
 *   ant, dado por n, pero ahora a la vuelta de la recursividad no se escribe n pues está repetido.
 */

#include <stdio.h>
int elimina(int ant);

int main()
{
    elimina(-1);
    return 0;
}

int elimina(int ant)
{
    int n; /* n: número leído; ant: el leído en la llamada anterior */

    scanf("%d", &n);
    if (n == 0)
        printf("\n");
    else if (!(n == ant))
    {
        elimina(n);
        printf("%d", n);
    }
    else
        elimina(n);
    return (0);
}

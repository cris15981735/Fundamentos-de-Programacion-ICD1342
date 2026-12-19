/*
 * Problema 4.17 (resuelto) - página 51
 *
 * Enunciado:
 *   Escribir un programa que desglose cierta cantidad de segundos introducida por teclado en su
 *   equivalente en semanas, días, horas, minutos y segundos.
 *
 * Análisis del problema (libro):
 *     El programa que se codifica lee el número de segundos y realiza las conversiones, teniendo en cuenta que un día tiene 24
 *     horas, una hora 60 minutos, y un minuto 60 segundos.
 */

#include <stdio.h>
int main()
{
    int semanas, dias, horas, minutos, segundos, acu; /* acu: segundos que quedan por repartir; el resto son los resultados */
    printf("Introduzca segundos ");
    scanf("%d", &acu);
    segundos = acu % 60;
    acu = acu / 60;
    minutos = acu % 60;
    acu = acu / 60;
    horas = acu % 24;
    acu = acu / 24;
    dias = acu % 7;
    semanas = acu / 7;
    printf(" numero de segundos %d\n", segundos);
    printf(" numero de minutos %d\n", minutos);
    printf(" numero de horas %d\n", horas);
    printf(" numero de dias %d\n", dias);

    printf(" numero de semanas %d\n", semanas);
    return 0;
}

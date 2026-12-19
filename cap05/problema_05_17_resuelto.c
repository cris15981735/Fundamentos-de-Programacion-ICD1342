/*
 * Problema 5.17 (resuelto) - página 65
 *
 * Enunciado:
 *   Se desea calcular el salario neto semanal de los trabajadores de una empresa de acuerdo a las
 *   siguientes normas:
 *
 *   Horas semanales trabajadas < =38 a una tasa dada. Impuestos 0 por 100, si el salario bruto es
 *   menor o igual a 50.000 pesetas. Impuestos 10 por 100, si el salario bruto es mayor de 50.000
 *   pesetas.
 *   Horas extras (38 o más) a una tasa 50 por 100 superior a la ordinaria.
 *
 * Análisis del problema (libro):
 *   Se escribe un programa que lee las Horas, la Tasa, calcula las horas extras, así como el Salario
 *   Bruto y el Salario Neto de acuerdo con los especificado.
 */
#include <stdio.h>
int main(void)   /* CAMBIO: void main -> int main */
{
    float Horas, Extras, Tasa, SalarioBruto, SalarioNeto;   /* Horas: horas trabajadas; Extras: horas sobre 38; Tasa: pago por hora; salarios bruto y neto */
    printf(" dame Horas\n");
    scanf("%f" , &Horas);
    if ( Horas <= 38 )
      Extras = 0;
    else
    {
      Horas = 38;
      Extras = Horas - 38;   /* OBSERVACIÓN: como Horas ya vale 38, Extras siempre da 0; habría que calcular Extras antes de fijar Horas */
    }
    printf("introduzca Tasa\n");
    scanf("%f",&Tasa);
    SalarioBruto = Horas * Tasa + Extras * Tasa * 1.5;
    if (SalarioBruto < 50000.0)
      SalarioNeto = SalarioBruto;
    else
      SalarioNeto = SalarioBruto * 0.9;   /* CORRECCIÓN: el libro escribía "0,9" (operador coma: el resultado era 0) */
    printf(" Salario bruto %f \n", SalarioBruto);
    printf(" Salario neto %f \n", SalarioNeto) ;
}

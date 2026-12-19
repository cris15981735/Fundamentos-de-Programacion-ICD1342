/*
 * Problema 12.17 (resuelto) - página 207
 *
 * Enunciado:
 *   Desarrolle un programa en C que use una estructura para la siguiente información sobre un
 *   paciente de un hospital: nombre, dirección, fecha de nacimiento, sexo, día de visita y problema
 *   médico. El programa debe tener una función para entrada de los datos de un paciente, guardar los
 *   diversos pacientes en un array y mostrar los pacientes cuyo día de visita sea uno determinado.
 *
 *   Codificación del libro: ver el programa más abajo.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

#define TAM 200
struct paciente /* datos de un paciente */
{
    char *nombre;
    char *direccion;
    char fecha[10];
    char sexo; /* V o H */
    char diavisita[10];
    char *problema;
};
struct paciente *tomadatos(void); /* CAMBIO: prototipos añadidos */
void mostrarconsulta(char *dia, struct paciente *lista);

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    char dia[12]; /* dia: fecha buscada dd/mm/aaaa. CORRECCIÓN: 10 no deja sitio al '\0' (la fecha ocupa 10) */
    struct paciente *lista; /* lista: array dinámico de pacientes */
    lista = tomadatos(); /* CORRECCIÓN: el libro pasaba lista por valor y nunca recibía la memoria reservada */
    printf("Introduzca la fecha de la consulta: (dd/mm/aaaa) ");
    if (fgets(dia, sizeof dia, stdin) == NULL)
        return 0; /* CAMBIO: gets() no existe en C11 */
    dia[strcspn(dia, "\n")] = '\0';
    mostrarconsulta(dia, lista);
}
struct paciente *tomadatos(void)   /* CORRECCIÓN: faltaba el tipo; ahora devuelve el array creado */
{
    int i;              /* i: número de paciente */
    char buffer[80];    /* buffer: línea leída */
    struct paciente *lista = (struct paciente *)malloc(TAM * sizeof(struct paciente));
    printf(" Entrada de datos de los pacientes\n");
    printf("====================== ========\n");
    for (i = 0; i < TAM; i++)
    {
        printf("Nombre del paciente :\n");
        fgets(buffer, sizeof buffer, stdin); /* CAMBIO: gets() -> fgets() */
        buffer[strcspn(buffer, "\n")] = '\0';
        lista[i].nombre = malloc(strlen(buffer) + 1);
        strcpy(lista[i].nombre, buffer);
        printf("Direccion del paciente :\n");
        fgets(buffer, sizeof buffer, stdin); /* CAMBIO: gets() -> fgets() */
        buffer[strcspn(buffer, "\n")] = '\0';
        lista[i].direccion = malloc(strlen(buffer) + 1);
        strcpy(lista[i].direccion, buffer);
        printf("Fecha de nacimiento (dd/mm/aaaa) \n");
        fgets(lista[i].fecha, sizeof lista[i].fecha, stdin); /* CAMBIO: gets() -> fgets(). OBSERVACIÓN: fecha[10] no cabe "dd/mm/aaaa" más '\0' */
        printf("Sexo del paciente\n");
        lista[i].sexo = getchar(); /* CAMBIO: getch()/getche() -> getchar(). OBSERVACIÓN: el salto de línea queda pendiente */
        printf("Dia de visita (dd/mm/aaaa) \n");
        fgets(lista[i].diavisita, sizeof lista[i].diavisita, stdin); /* CAMBIO: gets() -> fgets(). OBSERVACIÓN: igual que fecha */
        printf("Problema médico del paciente :n"); /* OBSERVACIÓN: ":n" debería ser ":\\n" */
        fgets(buffer, sizeof buffer, stdin); /* CAMBIO: gets() -> fgets() */
        buffer[strcspn(buffer, "\n")] = '\0';
        lista[i].problema = malloc(strlen(buffer) + 1);
        strcpy(lista[i].problema, buffer);
        printf("¿Desea continuar? (S/N) \n");
        if (getchar() == 'N')
            return lista; /* CORRECCIÓN: devuelve el array */
    }
    return lista;
}
void mostrarconsulta(char *dia, struct paciente *lista) /* CORRECCIÓN: faltaba el tipo de retorno */
{
    int i; /* i: número de paciente */
    printf(" Pacientes con visita el dia %s\n\n", dia);
    printf(" ===================== ===================\n");
    for (i = 0; i < TAM; i++) /* OBSERVACIÓN: recorre los TAM registros aunque se hayan introducido menos */
        if (!strcmp(dia, lista[i].diavisita)) /* CORRECCIÓN: el libro comparaba siempre el primer paciente (lista->) */
            printf("\t%s\n", lista[i].nombre); /* CORRECCIÓN: ídem */
}

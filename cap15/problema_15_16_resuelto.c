/*
 * Problema 15.16 (resuelto) - página 258
 *
 * Enunciado:
 *   Un profesor tiene 30 estudiantes y cada estudiante tiene tres calificaciones en el primer
 *   parcial. Almacenar los datos en un archivo, dejando espacio para dos notas más y la nota final.
 *   Incluir un menú de opciones, para añadir más estudiantes, visualizar datos de un estudiante,
 *   introducir nuevas notas y calcular nota final.
 *
 * Análisis del problema (libro):
 *   El menú indica una manera de especificar cuál de las operaciones que permite el programa se
 *   puede activar. La primera función va a ir escribiendo las estructuras en el fichero según se va
 *   introduciendo la primera parte de las notas. Hay que recor-
 *
 *   dar que los archivos binarios no son más que secuencias de bits sin estructura alguna. La
 *   estructura la da el programa que define qué estructura, o estructuras, necesita definir para los
 *   datos que va a escribir y leer.
 *       De esta forma, una vez escritos los registros con las primeras notas, no hace falta más que leerlos de nuevo para añadir
 *   más notas o calcular la nota final. Para volver a escribir la información en el disco sin tener
 *   que cargar todo en memoria y volverlo a escribir entero, como el disco permite un acceso
 *   secuencial, se puede utilizar la función fseek( ) para, una vez leído un registro y modificado
 *   en memoria, volver atrás al inicio de ese registro en el archivo y reescribirlo con la
 *   información actualizada.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

struct nota
{
    char nombre[40];
    int notas[5];
    int notafinal;
};
void primerParcial(void);
void segundoParcial(void);
void notasFinales(void);
void visualizar(struct nota r);
void anhadir(void);
void consultar(void); /* CAMBIO: prototipos añadidos */

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    int op; /* op: opción elegida */
    puts("Menú del programa de gestión de notas");
    puts("=====================");
    puts("(1) Introducir notas primer parcial.");
    puts("(2) Introducir notas segundo parcial.");
    puts("(3) Calcular notas finales.");
    puts("(4) Añadir nuevos alumnos.");
    puts("(5) Consultar notas.");
    puts("(0) Salir.");
    puts("Introduzca su opción.");
    puts("");
    scanf("%d", &op);
    switch (op)
    {
        case 0:
            exit(1); /* OBSERVACIÓN: el menú se muestra una sola vez (falta un bucle) */
        case 1:
            primerParcial();
            break;
        case 2:
            segundoParcial();
            break;
        case 3:
            notasFinales();
            break;
        case 4:
            anhadir();
            break;
        case 5:
            consultar();
            break;
    }
}
void primerParcial(void) /* CORRECCIÓN: el libro no indica tipo de retorno (int implícito no es válido en C99/C11); en todo el archivo escribía reg.nota[...] por reg.notas[...] */
/* OBSERVACIÓN: aquí y en segundoParcial, entre fread y fwrite sobre el mismo archivo falta un fseek(); sin él el resultado no está definido */
{
    struct nota reg;
    FILE *pf;
    if ((pf = fopen("NOTAS.DAT", "r+b")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    while (!feof(pf))
    {
        fread(&reg, sizeof(reg), 1, pf);
        visualizar(reg);

        puts("Escriba nota primera");
        scanf("%d", &reg.notas[0]);
        puts("Escriba nota segunda");
        scanf("%d", &reg.notas[1]);
        puts("Escriba nota tercera");
        scanf("%d", &reg.notas[2]);
        fwrite(&reg, sizeof(reg), 1, pf);
    }
    fclose(pf);
}

void segundoParcial(void)
{
    struct nota reg;
    FILE *pf;
    if ((pf = fopen("NOTAS.DAT", "r+b")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    while (!feof(pf))
    {
        fread(&reg, sizeof(reg), 1, pf);
        visualizar(reg);
        puts("Escriba nota cuarta");
        scanf("%d", &reg.notas[3]);
        puts("Escriba nota quinta");
        scanf("%d", &reg.notas[4]);
        fwrite(&reg, sizeof(reg), 1, pf);
    }
    fclose(pf);
}

void notasFinales(void)
{
    struct nota reg;
    int media;
    FILE *pf;
    if ((pf = fopen("NOTAS.DAT", "r+b")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    while (!feof(pf))
    {
        fread(&reg, sizeof(reg), 1, pf);
        visualizar(reg);
        media = (reg.notas[0] + reg.notas[1] + reg.notas[2] + reg.notas[3] + reg.notas[4]) / 5;
        reg.notafinal = media;
        fseek(pf, -(long)sizeof(reg), SEEK_CUR); /* CAMBIO: conversión a long; -sizeof es un número sin signo enorme */
        fwrite(&reg, sizeof(reg), 1, pf);
    }

    fclose(pf);
}
void visualizar(struct nota r)
{
    printf("\t\n Nombre del Alumno : %s.", r.nombre);
    printf("\t\n Notas : %d %d %d %d %d.", r.notas[0], r.notas[1], r.notas[2], r.notas[3],
           r.notas[4]);
    printf("\t\n Nota final: %d\n.", r.notafinal);
}

void anhadir(void)
{
    struct nota reg;
    FILE *pf;
    if ((pf = fopen("NOTAS.DAT", "r+b")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    fseek(pf, 0, SEEK_END);
    printf("\t\n Nombre del Alumno :");
    if (fgets(reg.nombre, sizeof reg.nombre, stdin) == NULL)
        reg.nombre[0] = '\0'; /* CAMBIO: gets() no existe en C11; se usa fgets() y se quita el salto de línea */
    reg.nombre[strcspn(reg.nombre, "\n")] = '\0';
    puts("Escriba nota primera");
    scanf("%d", &reg.notas[0]);
    puts("Escriba nota segunda");
    scanf("%d", &reg.notas[1]);
    puts("Escriba nota tercera");
    scanf("%d", &reg.notas[2]);
    fwrite(&reg, sizeof(reg), 1, pf); /* OBSERVACIÓN: el registro se escribe dos veces (aquí y al final) */
    puts("Escriba nota cuarta");
    scanf("%d", &reg.notas[3]);
    puts("Escriba nota quinta");
    scanf("%d", &reg.notas[4]);
    fwrite(&reg, sizeof(reg), 1, pf);
    fclose(pf);
}

void consultar(void)
{
    struct nota reg;
    char alumno[40];
    FILE *pf;
    if ((pf = fopen("NOTAS.DAT", "r+b")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    printf("\t\n Nombre del Alumno :");
    if (fgets(alumno, sizeof alumno, stdin) == NULL)
        alumno[0] = '\0';
    alumno[strcspn(alumno, "\n")] = '\0';
    while (!feof(pf))
    {
        fread(&reg, sizeof(reg), 1, pf);
        if (!strcmp(reg.nombre, alumno))

        {
            visualizar(reg);
            return; /* OBSERVACIÓN: sale sin cerrar el archivo */
        }
    }
    puts("Alumno no existente. \n");
    fclose(pf);
}

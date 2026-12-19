/*
 * Problema 11.19 (resuelto) - página 189
 *
 * Enunciado:
 *   Este programa busca en un archivo una secuencia de bytes. Si los encuentra, los sustituye por
 *   ceros. El programa está pen-
 *          sado para ser llamado desde otros programas, por lo que debe devolver su resultado como código de error. Asimismo no
 *          debe modificar la longitud total del fichero.
 *             La invocación del programa debe tomar como argumentos el nombre del fichero y una lista de patrones separados por
 *          comas, cada uno de los cuales debe ser de la forma siguiente: Puede contener caracteres sueltos que se interpretan literal-
 *          mente, puede tener números hexadecimales de hasta dos dígitos terminados con el sufijo h y puede constar de un número
 *          de hasta tres digitos en decimal seguido por el sufijo d.
 *
 *           Por ejemplo:
 *           cambiabytes datos.dat 12d 1bh,[,3,x
 *           Convierte a cero los códigos 12 1B y la secuencia de escape «[3x» en el fichero datos.dat.
 *           Devuelve los siguientes códigos:
 *           0 - Éxito.
 *           1 - No existe el fichero.
 *           2 - Faltan argumentos.
 *           3 - No se puede abrir el fichero.
 *           4 - No hay memoria suficiente.
 *           5 - Argumento no válido.
 *           6 - Error al leer el fichero.
 *           7 - Error al escribir el fichero.
 *
 * Análisis del problema (libro):
 *           Este programa rellena un array de estructuras a partir de los argumentos de la línea de órdenes que le indican qué patrones
 *           debe buscar en el fichero para ser reemplazados posteriormente. Cada estructura posee un campo para guardar el patrón, de
 *           tipo cadena, y su longitud para facilitar su comparación.
 *
 * Codificación (Consultar la página web del libro):
 *   PROBLEMAS PROPUESTOS 11.1. Escribir un programa que gestione una agenda de direccio- 11.3. A
 *   menudo, en el tratamiento de bases de datos es nece-
 *         nes. Los datos de la agenda se almacenan en memoria en             sario unir los datos de dos bases distintas cuyos regis-
 *         un array de estructuras, cada una de las cuales tiene los          tros tienen la misma estructura. Para estudiar los
 *         siguientes campos:                                                 aspectos involucrados en tal operación de mezcla de
 *                                                                            bases de datos, suponga que tiene dos arrays del tipo
 *           nombre                                                           descrito en el ejercicio propuesto 1 y codifique el pro-
 *           dirección                                                        grama en C que los una en uno solo, eliminando los
 *           teléfono fijo                                                    duplicados que puedan existir entre los dos.
 *           teléfono móvil
 *           dirección de correo electrónico                            11.4. Diseñe una estructura de registro para una base de
 *                                                                            empleados que contenga campos que codifiquen el esta-
 *           El programa debe permitir añadir una nueva entrada a la          do civil del empleado, el sexo y el tipo de contrato utili-
 *           agenda, borrar una entrada, buscar por nombre y elimi-           zando la menor cantidad de memoria posible, es decir,
 *           nar una entrada determinada por el nombre.                       utilizando campos de bits.
 *
 *   11.2. Escribir un programa que permita ordenar el array de 11.5. En la base de datos anterior
 *   cree un campo de tipo enu-
 *         estructuras definido en el programa anterior por el                merado que permita determinar el departamento al que
 *         campo nombre de cada estructura. Utilizar los algorit-             pertenece un empleado, utilizando un nombre simbólico.
 *         mos de ordenación por el método de la burbuja, ordena-
 *         ción por inserción y ordenación por selección.               11.6. Escriba un programa para calcular el número de días que
 *                                                                            hay entre dos fechas; declarar fecha como una estructura.
 */

/* TODO: la codificación del libro está en su página web y no se incluye en el PDF (página 189). */

int main(void)
{
    return 0;
}

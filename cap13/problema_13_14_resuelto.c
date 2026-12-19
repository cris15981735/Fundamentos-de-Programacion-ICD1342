/*
 * Problema 13.14 (resuelto) - página 221
 *
 * Enunciado:
 *   Escribir un programa para manejar enteros no negativos como cadenas de caracteres. Teniendo como
 *   entrada un entero n mayor que cero, transformar n en una cadena de dígitos, cad; mediante una
 *   función que tenga como entrada cad, transformar el valor entero n en 2*n que será devuelto como
 *   otra cadena. La salida mostrará ambas cadenas.
 *
 * Análisis del problema (libro):
 *   Esta operación ha sido realizada ya en otros ejercicios. Solamente observe que después de hacer
 *   la operación dígito a dígito, hay que tener en cuenta el arrastre, para que en cada carácter
 *   haya sólo una cifra y así corresponda su valor numérico con el carácter (su código ASCII)
 *   correspondiente.
 */
/* Código del libro (no compila; se conserva tal cual):
 * int main(void)   / * CAMBIO: main sin tipo -> int main * /
 * {
 *     int n;
 *     char *cad, *cad2;
 *     printf ("Escriba un número entero positivo: ");
 *     scanf ("%d", &n);
 *     ntoa (n, cad);
 *     cad2 = doble (cad);
 * }
 * ntoa (int n, char *cad)
 * {
 *     char aux[40];
 *     char paux = aux;
 *     while (n>0)
 *     {
 *          *paux++ = n % 10 + '0';
 *          n = n / 10;
 *
 *      }
 *      *paux = '0';
 *      cad = (char *) malloc (sizeof (char) * (paux - aux));
 *      strcpy(cad,aux);
 * }
 * char* doble (char *cad)
 * {
 *     int i, longitud = strlen (cad);
 *     char * aux, *cadDoble = (char *) malloc (longitud * sizeof(char)+2);
 *     aux = cadDoble;
 *     for (i=0; i<longitud; i++)
 *          *aux++ = (*cad++ -'0') * 2 + '0';
 *     return (normaliz (cadDoble));
 * }
 * char * normaliz (char * cad)
 * {
 *     int i, longitud = strlen (cad);
 *     char * aux = cad;
 *     for (i=0; i<longitud; i++, aux++)
 *          if (*aux - '0' > 10 )
 *          {/ * calcula el arrastre * /
 *              *aux = ((*aux - '0') % 10) + '0';
 *            *(aux+1) += 1;
 *       }
 *     return cad;
 * }
 */

/* TODO: el código del libro no puede funcionar sin rehacerlo: ntoa recibe cad por valor (main
 * nunca recibe la cadena), declara "char paux = aux" (debería ser char*), termina la cadena con '0'
 * en vez de '\0', reserva un byte menos de lo necesario, guarda los dígitos al revés, el comentario
 * "/ * calcula el arrastre" está roto y main no muestra ninguna cadena. Se conserva como comentario. (página 221) */

int main(void)
{
    return 0;
}

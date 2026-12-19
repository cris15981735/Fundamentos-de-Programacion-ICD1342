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

/*
 * RECONSTRUIDA: VERSIÓN CORREGIDA PROPIA (no es el código del libro; sigue su idea).
 * El código original del libro (página 221) queda arriba como comentario.
 * Motivo: el código del libro no puede funcionar sin rehacerlo: ntoa recibe cad por valor (main
 * nunca recibe la cadena), declara "char paux = aux" (debería ser char*), termina la cadena con
 * '0' en vez de '\0', reserva un byte menos de lo necesario, guarda los dígitos al revés, el
 * comentario "/ * calcula el arrastre" está roto y main no muestra ninguna cadena.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ntoa(): devuelve una cadena dinámica con los dígitos de n (n > 0) */
char *ntoa(int n)
{
    char aux[40]; /* dígitos al revés */
    char *paux = aux; /* puntero que recorre aux */
    char *cad; /* cadena final */
    int k, largo; /* índice y número de dígitos */
    do
    {
        *paux++ = (char)(n % 10 + '0');
        n /= 10;
    } while (n > 0);
    largo = (int)(paux - aux);
    cad = malloc(largo + 1);
    if (cad == NULL)
        exit(1);
    for (k = 0; k < largo; k++) /* se dan vuelta los dígitos */
        cad[k] = aux[largo - 1 - k];
    cad[largo] = '\0';
    return cad;
}

/* doble(): devuelve una nueva cadena con el doble del número de cad, calculando el arrastre */
char *doble(const char *cad)
{
    int longitud = (int)strlen(cad); /* dígitos de cad */
    char *res = malloc(longitud + 2); /* puede crecer un dígito, más '\0' */
    int i, arrastre = 0; /* índice y "me llevo" */
    if (res == NULL)
        exit(1);
    res[longitud + 1] = '\0';
    for (i = longitud - 1; i >= 0; i--) /* de derecha a izquierda */
    {
        int d = (cad[i] - '0') * 2 + arrastre; /* doble del dígito */
        res[i + 1] = (char)(d % 10 + '0');
        arrastre = d / 10;
    }
    if (arrastre)
        res[0] = (char)(arrastre + '0');
    else
        memmove(res, res + 1, longitud + 1); /* sin dígito extra: se corre todo a la izquierda */
    return res;
}

int main(void)
{
    int n; /* número leído */
    char *cad, *cad2; /* n y 2*n como cadenas */
    printf("Escriba un número entero positivo: ");
    if (scanf("%d", &n) != 1 || n <= 0)
        return 1;
    cad = ntoa(n);
    cad2 = doble(cad);
    printf("n = %s   2*n = %s\n", cad, cad2);
    free(cad);
    free(cad2);
    return 0;
}

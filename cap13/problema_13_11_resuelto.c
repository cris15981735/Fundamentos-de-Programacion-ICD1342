/*
 * Problema 13.11 (resuelto) - página 219
 *
 * Enunciado:
 *   Se quiere escribir un programa para leer números grandes (de tantos dígitos que no entran en
 *   variables long) y obtener la suma de ellos. El almacenamiento de un número grande se ha de hacer
 *   en una estructura que tenga un array dinámico y otro campo con el número de dígitos. La suma de
 *   dos números grandes dará como resultado otro número grande representado en su correspondiente
 *   estructura.
 *
 * Análisis del problema (libro):
 *   El número se leerá como cadena y se guardará como un array de enteros.
 */
/* Código del libro (no compila; se conserva tal cual):
 * struct grande
 * {
 *     int *digitos;
 *     int numdigitos;
 * };
 * int main(void)   / * CAMBIO: main sin tipo -> int main * /
 * {
 *     struct grande sum1, sum2, res;
 *     leerNumeroGrande (&sum1);
 *     leerNumeroGrande (&sum2);
 *     res = *sumarNumerosGrandes (&sum1, &sum2);
 *     mostrarNumeroGrande (&res);
 * }
 * leerNumeroGrande (struct grande *numgr)
 * {
 *     char buffer [100], *pbuf;
 *     int i;
 *     printf ("\n\tIntroduzca el número : ");
 *     gets (buffer);
 *     numgr->digitos = (int*) malloc ((strlen (buffer)+1) * sizeof (int));
 *     numgr->numdigitos = strlen (buffer);
 *     / * recorrer la cadena con el número y cada dígito
 *     convertirlo a entero para guardarlo en el array de dígitos      * /
 *     for (pbuf = buffer, i=0; pbuf - buffer < strlen (buffer); pbuf++, i++)
 *         / * almacenar primero los dígitos menos significativos * /
 *          *(numgr->digitos + numgr->numdigitos-i) = *prbuf - '0';
 * }
 * struct grande *sumarNumerosGrandes (struct grande *ngr1, struct grande *ngr2)
 * {
 *
 *      int i, maxLong;
 *      struct grande *result;
 *      int *pgr1, *pgr2, *pres;
 *      result = (struct grande *) malloc (sizeof (struct grande));
 *      maxLong = ngr1->numdigitos > ngr2->numdigitos ngr1->numdigitos : ngr2->numdigitos;
 *      result ->digitos = (int*) ma-lloc (maxLong * sizeof (int));
 *      result->numdigitos = maxLong;
 *      i=0;
 *      pgr1 = ngr1->digitos;
 *      pgr2 = ngr2->digitos;
 *      pres = result->digitos;
 *      while ( i < ngr1->numdigitos && i++ < ngr2->numdigitos)
 *           *pres++ = *pgr1++ + pgr2++;
 *      if (i >= ngr1->numdigitos)
 *          for (i = ngr1->numdigitos +1; i < ngr2->numdigitos; i++)
 *              *pres++ = *pgr2++;
 *      if (i >= ngr2->numdigitos)
 *          for (i = ngr2->numdigitos +1; i < ngr1->numdigitos; i++)
 *              *pres++ = *pgr1++;
 *      / * calcular arrastre * /
 *      pres = result->digitos;
 *      for (i=0; i< result->numdigitos; i++, pres++)
 *           if (pres - '0' > 10 )
 *           {
 *               *pres = (*pres) % 10);
 *             *(pres+1) += 1;
 *        }
 *      return (result);
 * }
 * mostrarNumeroGrande (struct grande *ngr)
 * {
 *     int i;
 *     for (i=0; i< ngr->numdigitos; i++)
 *          printf ("%c", *ngr->digitos++ + '0');
 * }
 */

/* TODO: el código del libro no compila ni funciona sin rehacerlo: usa "prbuf" por "pbuf",
 * "ma-lloc", falta el "?" del operador condicional, hay paréntesis desbalanceados, suma un puntero
 * (pgr2++) en lugar del dígito, compara "pres - '0'" (aritmética de punteros) y avanza i dos veces
 * en la condición del while. Se conserva como comentario. (página 219) */

int main(void)
{
    return 0;
}

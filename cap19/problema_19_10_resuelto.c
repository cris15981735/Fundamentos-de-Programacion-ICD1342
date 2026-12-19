/*
 * Problema 19.10 (resuelto) - página 359
 *
 * Enunciado:
 *   Escribir una función que haciendo uso del tipo Pila de caracteres, procese cada uno de los
 *   caracteres de una expresión que viene dada en una línea de caracteres. La finalidad es verificar
 *   el equilibrio de paréntesis, llaves y corchetes. Por ejemplo, la siguiente expresión tiene un
 *   número de paréntesis equilibrado:
 *                 ((a+b)*5) - 7
 *   a esta otra expresión le falta un corchete:
 *                 2*[(a+b)/2.5 + x       - 7*y
 *
 * Análisis del problema (libro):
 *   Para comprobar el equilibrio de paréntesis y corchetes, es preciso comprobar que tienen el mismo
 *   número de abiertos que cerrados y que además aparecen en el orden correspondiente. Se usa una
 *   pila por la que pasarán sólo los paréntesis abiertos y los corchetes abiertos en el orden en que
 *   aparecen. Cada vez que aparezca un paréntesis cerrado o un corchete cerrado, se extrae un
 *   elemento de la pila, comprobando su igualdad con el último que se ha leído, almacenado en una
 *   variable lógica sw el valor verdadero o falso dependiendo de que se satisfaga la igualdad. Por
 *   lo tanto si con un bucle for controlado por el fin de línea y por el valor verdadero de una
 *   variable sw de tipo lógico (previamente inicializada a verdadero), se leen los caracteres y
 *   realiza lo indicado cuando termine el bucle puede ser que sw sea falso, en cuyo caso la
 *   expresión no es correcta, o que se sea verdadero, en cuyo caso la expresión será correcta si la
 *   pila está vacía.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: pila con lista enlazada del problema 19.3 */
typedef int TipoDato;
typedef struct unnodo
{
    TipoDato el;
    struct unnodo *sig;
} Nodo;

typedef Nodo Pila;

Nodo *NuevoNodo(TipoDato elemento);

void VaciaP(Pila **P);
void AnadeP(Pila **P, TipoDato elemento);
void BorrarP(Pila **P);
TipoDato PrimeroP(Pila *P);
int EsVaciaP(Pila *P);
void Pop(Pila **P, TipoDato elemento);
TipoDato Push(Pila **P);

Nodo *NuevoNodo(TipoDato elemento)
{
    Nodo *a;
    a = (Nodo *)malloc(sizeof(Nodo));
    a->el = elemento;
    a->sig = NULL;
    return a;
}

void VaciaP(Pila **P)
{
    *P = NULL;
}

void AnadeP(Pila **P, TipoDato elemento)
{
    Nodo *nn;
    nn = NuevoNodo(elemento);
    nn->sig = (*P);
    *P = nn;
}

/* OBSERVACIÓN: el libro llama Pop a la operación que añade y Push a la que extrae (al revés de lo habitual) */
void Pop(Pila **P, TipoDato elemento)
{
    AnadeP(P, elemento);
}

TipoDato Push(Pila **P)
{
    TipoDato Aux;
    Pila *nn;

    if (EsVaciaP(*P))
    {
        puts("Se intenta sacar un elemento en pila vacía");
        exit(1);
    }
    Aux = (*P)->el;
    nn = *P;
    *P = nn->sig;
    free(nn);

    return Aux;
}

TipoDato PrimeroP(Pila *P)
{
    TipoDato Aux;

    if (EsVaciaP(P))
    {
        puts("Se intenta sacar un elemento en pila vacía");
        exit(1);
    }
    Aux = P->el;
    return Aux;
}

void BorrarP(Pila **P)
{
    Pila *nn;

    if (EsVaciaP(*P))
    {
        puts("Se intenta sacar un elemento en pila vacía");
        exit(1);
    }
    nn = (*P);
    (*P) = nn->sig;
    free(nn);
}

int EsVaciaP(Pila *P)
{
    return P == NULL;
}
/* fin DEPENDENCIA */

int equilibrio(void) /* CAMBIO: (void) */
{
    Pila *P;
    int ch; /* CAMBIO: int para comparar con el resultado de getchar() */
    char e, sw = 1; /* e: paréntesis sacado de la pila; sw: 1 mientras la frase esté equilibrada */

    puts(" frase a comprobar equilibrio de parentesis");
    VaciaP(&P);
    for (; (ch = getchar()) != '\n' && sw;)
        if ((ch == '(') || (ch == '['))
            AnadeP(&P, ch);
        else if ((ch == ')') || (ch == ']'))
        { /* CAMBIO: llaves para evitar el else ambiguo (mismo significado que en el libro) */
            if (!EsVaciaP(P))
            {
                e = PrimeroP(P);
                BorrarP(&P);
                sw = e == ch; /* OBSERVACIÓN: compara "(" con ")" (nunca son iguales); debería comprobar que forman pareja */
            }
            else
                sw = 0;
        }
    if (sw)
        sw = EsVaciaP(P);
    return (sw);
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

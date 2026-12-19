/*
 * Problema 20.18 (resuelto) - página 386
 *
 * Enunciado:
 *   Escriba funciones iterativas y recursivas para borrar un elemento de un árbol binario de
 *   búsqueda.
 *
 * Análisis del problema (libro):
 *   El borrado que se implementa es el explicado en la teoría, usando la técnica del predecesor
 *   inmediato que se encuentra uno a la izquierda y todo a su derecha. Las funciones que lo
 *   codifican son:
 *   • BorrarARecursivo. Realiza la búsqueda del nodo a borrar recursivamente, y una vez encontrado el nodo considera los
 *      tres casos. No tiene hijo izquierdo, en cuyo caso se enlaza el puntero con su hijo derecho. No tiene hijo derecho, en cuyo
 *      caso se enlaza el nodo con su hijo izquierdo. Tiene dos hijos, en cuyo caso se llama a una función recorred que se encar-
 *      ga de buscar el sucesor inmediato, copia la información en el nodo que se quiere borrar y cambia el nodo a borrar que es
 *      el que es ahora el predecesor inmediato. Por último se libera memoria.
 *   • Recorred. Es una función recursiva que hace lo indicado anteriormente y realiza el enlace con el hijo izquierdo del pre-
 *      decesor inmediato.
 *   • BorrarAIterativo. Realiza a búsqueda del nodo a borrar iterativamente. En el caso de éxito en la búsqueda considera
 *      los tres casos considerados en el BorrarARecursivo, pero ahora, al realizar los dos primeros casos (no tiene hijo izquier-
 *      do, o no tiene hijo derecho) ha de tener en cuenta si el nodo a borrar es el raíz del árbol (ant==NULL) a la hora de reali-
 *      zar los enlaces. Para el caso del borrado del nodo con dos hijos, la búsqueda del predecesor inmediato se realiza
 *      iterativamente mediante la condición no tiene hijo derecho. Una vez encontrado, se intercambian la información y se pro-
 *      cede al borrado del nodo predecesor inmediato.
 *   • BorrarA. Realiza la búsqueda recursivamente de acuerdo con la función BorrarARecursivo, pero en lugar de llamar a
 *      la función recorred, realiza el borrado iterativamente tal y como lo hace la función BorrarAIterativo.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

/* DEPENDENCIA: declaraciones del árbol binario (problema 20.4) */
typedef int TipoElemento;
struct nodo
{
    TipoElemento el; /* dato del nodo */
    struct nodo *hi, *hd; /* CORRECCIÓN: truct -> struct; hijos izquierdo y derecho */
};
typedef struct nodo Nodo;
/* fin DEPENDENCIA */

/* AÑADIDO: prototipos, las funciones se usan antes de definirse */
void BorrarA(Nodo **r, TipoElemento el);
void recorred(Nodo **a, Nodo **por, Nodo **ab);

void BorrarARecursivo(Nodo **a, TipoElemento el)
{
    if (!(*a))
        printf("!! Registro con clave %d no se encuentra !!. \n", el);
    else if (el < (*a)->el)
        BorrarA(&(*a)->hi, el);
    else if (el > (*a)->el)

        BorrarA(&(*a)->hd, el);
    else
    {
        Nodo *ab; /* Nodo a borrar */
        ab = (*a);
        if (ab->hi == NULL)
            (*a) = ab->hd;
        else if (ab->hd == NULL)
            (*a) = ab->hi;
        else
            /* mayor de los menores */
            recorred(a, &(*a)->hi, &ab);
        free(ab);
    }
}

void recorred(Nodo **a, Nodo **por, Nodo **ab)
{
    if ((*por)->hd)
        recorred(a, &(*por)->hd, ab);
    else
    {
        (*a)->el = (*por)->el;   // copia
        *ab = *por;   // nuevo nodo a borrar
        *por = (*por)->hi;   // enlace
    }
}

void BorrarAIterativo(Nodo **a, TipoElemento el)
{
    Nodo *a1, *ant, *ab;

    int enc = 0;
    ant = NULL;
    a1 = *a;
    while (!enc && (a1 != NULL))
    {
        if (el == a1->el)
            enc = 1;
        else
        {
            ant = a1;
            if (el < a1->el)
                a1 = a1->hi;
            else
                a1 = a1->hd;
        }
    }
    if (a1)
    {
        ab = a1;
        if (ab->hi == NULL)

            if (ant == NULL)
                (*a) = ab->hd;
            else if (el < ant->el)
                ant->hi = ab->hd;
            else
                ant->hd = ab->hd;
        else if (ab->hd == NULL)
            if (ant == NULL)
                (*a) = ab->hi;
            else if (el < ant->el)
                ant->hi = ab->hi;
            else
                ant->hd = ab->hi;
        else   // tiene dos hijos
        {
            Nodo *a1, *p;
            p = ab;
            a1 = ab->hi;
            while (a1->hd)
            {
                p = a1;
                a1 = a1->hd;
            }
            ab->el = a1->el;   // Se copia dato
            if (p == ab)
                ab->hi = a1->hi;   //p->hi no enlaza bien por ser una copia
            else
                p->hd = a1->hi;
            ab = a1;
        }
        free(ab);
    }
    else
        printf("Elemento no enconatrado\n");
}

void BorrarA(Nodo **r, TipoElemento el)
{
    if (!(*r))
        printf("!! Registro con clave %d no se encuentra !!. \n", el);
    else if (el < (*r)->el)
        BorrarA(&(*r)->hi, el);
    else if (el > (*r)->el)
        BorrarA(&(*r)->hd, el);
    else
    {
        Nodo *ab; /* Nodo a borrar */
        ab = (*r);
        if (ab->hi == NULL)

            (*r) = ab->hd;
        else if (ab->hd == NULL)
            (*r) = ab->hi;
        else /* mayor de los menores */
        {
            Nodo *a, *p;
            p = ab;
            a = ab->hi;
            while (a->hd)
            {
                p = a;
                a = a->hd;
            }
            ab->el = a->el;
            if (p == ab)
                ab->hi = a->hi;
            //p->hi no enlaza bien por ser una copia
            else
                p->hd = a->hi;
            ab = a;
        }
        free(ab);
    }
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

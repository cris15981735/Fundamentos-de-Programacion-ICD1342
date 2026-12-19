/*
 * Problema 19.11 (resuelto) - página 360
 *
 * Enunciado:
 *   Escribir las declaraciones necesarias y las primitivas para gestionar una cola mediante un array
 *   circular.
 *
 * Análisis del problema (libro):
 *   Las declaraciones necesarias son una estructura que contiene dos punteros frente y final y un
 *   array que puede almacenar MaxTamC datos. MasTamC es una constante previamente definida. Final
 *   apuntará siempre al último elemento que se añadió la cola, y Frente siempre a una posición antes
 *   de donde se encuentra el primer elemento, entendiendo que la posición anterior a la 0 es
 *   MaxTamC-1, y para el resto una menos. Análogamente la posición siguiente de MaxTamC -1 es la 0,
 *   y para el resto es una unidad más. De esta manera la cola estará vacía cuando Frente y Final
 *   apuntan a la misma posición, y la cola estará llena cuando al calcular el siguiente valor de
 *   Final se tiene el Frente, ya que si se permitiera avanzar a Final se confundiría cola vacía con
 *   cola llena. Para calcular el siguiente valor tanto de Frente como de Final basta con hacer
 *   Frente = (Frente+1)%MaxTamC; igual método con Final. Las primitivas de gestión de la cola son:
 *
 *   • VaciaC. Crea una cola vacía, para lo cual basta con poner el Frente y el Final en la posición 0.
 *   • EsVacíaC. Decide si una cola está vacía. Es decir, si Frente == Final.
 *
 *   • EstallenaC. Decide si la cola está llena. Es decir, si (Final+1)%MaxTamC == Frente.
 *   • PrimeroC. Extrae el primer elemento de la cola que se encuentra en (Frente+1)MaxTamC. Previamente a esta operación
 *     ha de comprobarse que la cola no esté vacía.
 *   • AnadeC. Añade un elemento a la cola. Este elemento se añade a la posición del array (Fina+1)%MaxTamC. Final también
 *     debe ponerse en esa posición. Previamente a esta operación ha de comprobarse si la cola está llena.
 *   • BorrarC. Elimina el primer elemento de la cola. Para ello basta con hacer Frente =(Frente+1)%MaxTamC. Previamente
 *     a esta operación ha de comprobarse que la cola no está vacía.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

#define MaxTamC 100
typedef int TipoDato;
typedef struct
{
    int frente, final;
    TipoDato A[MaxTamC];
} Cola;

void VaciaC(Cola *C);
void AnadeC(Cola *C, TipoDato e);
void BorrarC(Cola *C);
TipoDato PrimeroC(Cola C);
int EsVaciaC(Cola C);
int EstallenaC(Cola C);

void VaciaC(Cola *C)
{
    C->frente = 0;
    C->final = 0;
}

void AnadeC(Cola *C, TipoDato e)
{
    if (EstallenaC(*C))
    {
        puts("desbordamiento cola");
        exit(1);
    }
    C->final = (C->final + 1) % MaxTamC;
    C->A[C->final] = e;
}

TipoDato PrimeroC(Cola C)
{
    if (EsVaciaC(C))
    {
        puts("Elemento frente de una cola vacía");
        exit(1);
    }
    return (C.A[(C.frente + 1) % MaxTamC]);
}

int EsVaciaC(Cola C)
{
    return (C.frente == C.final);
}
int EstallenaC(Cola C)
{
    return (C.frente == (C.final + 1) % MaxTamC);
}

void BorrarC(Cola *C)
{
    if (EsVaciaC(*C))
    {
        puts("Eliminación de una cola vacía");
        exit(1);
    }
    C->frente = (C->frente + 1) % MaxTamC;
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    return 0;
}

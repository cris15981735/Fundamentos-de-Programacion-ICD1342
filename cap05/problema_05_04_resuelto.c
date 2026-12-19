/*
 * Problema 5.4 (resuelto) - página 59
 *
 * Enunciado:
 *   ¿Qué salida producirá el código siguiente, cuando se empotra en un programa completo y
 *   primera_opcion vale 1?. ¿ Y si primera_opcion vale 2?.
 *
 *   Código del enunciado: ver el programa más abajo.
 *
 * Solución del libro:
 *
 *   En el primer caso aparece escrito Chuleta lechal
 *   En el segundo caso aparece escrito Chuletón y en la siguiente línea Postre de pastel, ya que case 3: no lleva la orden
 *   break.
 *
 * Verificación: compilado y ejecutado; la salida coincide con lo que describe el libro.
 */
#include <stdio.h>

/* AÑADIDO: main de prueba que empotra el fragmento del libro y lo ejecuta con los dos valores pedidos. */
int main(void)
{
    int primera_opcion; /* opción del menú (el fragmento usa primera_opcion + 1) */
    int k; /* AÑADIDO: recorre los dos casos del enunciado (1 y 2) */
    for (k = 1; k <= 2; k++)
    {
        primera_opcion = k;
        printf("primera_opcion = %d:\n", primera_opcion);
        /* --- fragmento del libro --- */
        switch (primera_opcion + 1)
        {
            case 1:
                puts("Cordero asado");
                break;
            case 2:
                puts("Chuleta lechal");
                break;
            case 3:
                puts("Chuletón");
                /* fall through - sin break, sigue en case 4 (es lo que pregunta el problema) */
            case 4:
                puts("Postre de pastel");
                break;
            default:
                puts("Buen apetito");
        }
    }
    return 0;
}
/* OBSERVACIÓN: el código del libro evalúa primera_opcion + 1. Con primera_opcion = 1 se ejecuta
 * case 2 ("Chuleta lechal") y con 2 se ejecuta case 3 y case 4, tal como dice la solución. */

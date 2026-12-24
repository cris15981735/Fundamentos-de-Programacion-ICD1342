# Problemas de C resueltos (Schaum, Joyanes): Fundamentos de Programación ICD1342

<img src="cover.png" alt="Portada del libro" width="200">

Problemas **resueltos** y **propuestos** del libro *C: Algoritmos, programación y estructuras de datos* (Serie Schaum, McGraw-Hill, 2005; ISBN 84-481-4514-3), de Luis Joyanes Aguilar y otros. Capítulos 3 a 20.

Cada problema es un archivo `.c` que compila solo, en C estándar (C11).

¿Te sirvió? Deja una estrella con el botón **Star**, arriba en esta página: ayuda a que otros estudiantes lo encuentren.

## Cómo usarlo

1. Busca el capítulo en la tabla de abajo y entra a su carpeta.
2. Abre el problema. Al inicio del archivo están el número, la página del libro y el enunciado.
3. Compila y ejecuta:

```bash
gcc -std=c11 -Wall -Wextra -pedantic -o prog cap07/problema_07_01_resuelto.c -lm
./prog
```

## Nombres de los archivos

| Archivo | Qué es |
|---|---|
| `problema_07_01_resuelto.c` | Problema resuelto 7.1: enunciado y solución |
| `problema_07_01_propuesto.c` | Problema propuesto 7.1: solo el enunciado, para que lo resuelvas tú |
| `problema_11_01_gestion_propuesto.c` | Propuesto de la sección "programación de gestión" (caps. 11, 12 y 15) |

## Capítulos

| Cap. | Tema | Resueltos | Propuestos |
|---|---|---|---|
| 3 | [El lenguaje C: elementos básicos](cap03/) | 12 | 10 |
| 4 | [Operadores y expresiones](cap04/) | 20 | 10 |
| 5 | [Estructuras de selección: sentencias if y switch](cap05/) | 21 | 10 |
| 6 | [Estructuras de control: bucles](cap06/) | 29 | 16 |
| 7 | [Funciones](cap07/) | 23 | 10 |
| 8 | [Recursividad](cap08/) | 14 | 9 |
| 9 | [Arrays (listas y tablas)](cap09/) | 24 | 14 |
| 10 | [Algoritmos de ordenación y búsqueda](cap10/) | 13 | 13 |
| 11 | [Estructuras y uniones](cap11/) | 19 | 10 |
| 12 | [Punteros (apuntadores)](cap12/) | 18 | 11 |
| 13 | [Asignación dinámica de memoria](cap13/) | 15 | 5 |
| 14 | [Cadenas](cap14/) | 18 | 11 |
| 15 | [Entrada y salida por archivos](cap15/) | 20 | 10 |
| 16 | [Organización de datos en un archivo](cap16/) | 16 | 10 |
| 17 | [Tipos abstractos de datos TAD/objetos](cap17/) | 11 | 10 |
| 18 | [Listas enlazadas](cap18/) | 23 | 14 |
| 19 | [Pilas y colas](cap19/) | 16 | 10 |
| 20 | [Árboles](cap20/) | 19 | 13 |

El detalle de cada problema, con su página, está en [indice.md](indice.md).

## Qué significan las marcas en los comentarios

El código del libro se respetó lo más posible. Cuando se tocó algo, se dejó una marca:

| Marca | Significado |
|---|---|
| `CAMBIO` | Se reemplazó algo antiguo o no estándar (`void main`, `conio.h`, `gets()`...). |
| `CORRECCIÓN` | El libro tenía un error que impedía compilar o hacía fallar el programa. |
| `OBSERVACIÓN` | El libro tiene un error de lógica; se deja tal cual y se explica. **Ojo con estos.** |
| `AÑADIDO` | Algo agregado para poder probar, por ejemplo un `main` de prueba. |
| `DEPENDENCIA` | Código copiado de otro problema para que el archivo compile solo. |
| `RECONSTRUIDA` | **Solución propia, no es el código del libro.** Se usa cuando el libro remite a su página web o cuando su código no funciona. |

## Contribuciones

¿Encontraste un error o tienes una solución mejor? ¡Tu aporte es bienvenido!

1. Haz un *fork* del repositorio.
2. Crea una rama: `git checkout -b mejora/descripcion-corta`.
3. Comprueba que compila sin advertencias con `gcc -std=c11 -Wall -Wextra -pedantic`.
4. Abre un *pull request* indicando el número de problema y la página.

Si prefieres no programar, abre un *issue* describiendo el problema.

Notas técnicas para quien quiera saber cómo se armó el repositorio: [NOTAS.md](NOTAS.md).

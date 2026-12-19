# Fundamentos de Programación (ICD1342): problemas del Schaum de C

<img src="cover.png" alt="Portada" width="200">

Problemas resueltos y propuestos de **C: Algoritmos, programación y estructuras de datos** (Serie Schaum), de Luis Joyanes Aguilar, Andrés Castillo Sanz, Lucas Sánchez García e Ignacio Zahonero Martínez.

- **Edición:** 1.ª edición en español, McGraw-Hill/Interamericana de España, 2005.
- **ISBN:** 84-481-4514-3.
- **Alcance:** capítulos 3 a 20 (los capítulos 1 y 2 no se incluyen). Sin ejemplos ni teoría. Índice completo en [indice.md](indice.md); resumen de resultados en [informe_final.md](informe_final.md).

## Convención de nombres

```
capNN/problema_NN_MM_resuelto.c             problema resuelto NN.MM
capNN/problema_NN_MM_propuesto.c            problema propuesto NN.MM (solo enunciado)
capNN/problema_NN_MM_gestion_propuesto.c    "Problemas de programación de gestión" NN.MM (caps. 11, 12 y 15)
```

Cada archivo empieza con el número, la página del libro y el enunciado. Marcas en el código:

| Marca | Significado |
|---|---|
| `CAMBIO` | Se reemplazó algo no estándar (`void main`, `conio.h`, `clrscr()`, `gets()`...). |
| `CORRECCIÓN` | El código del libro no compilaba, se colgaba o tenía una errata evidente. |
| `OBSERVACIÓN` | Error lógico del libro que se conserva tal cual. |
| `AÑADIDO` | `main` de prueba agregado (el libro solo da funciones). |
| `DEPENDENCIA` | Código mínimo tomado de un ejemplo o problema anterior para poder compilar. |
| `RECONSTRUIDA` | Función que el libro remite a su web, reconstruida desde el pseudocódigo. |
| `TODO` | Texto ilegible, ambiguo o ausente en el PDF (con página). |

## Cómo compilar

```bash
gcc -std=c11 -Wall -Wextra -pedantic -o prog cap07/problema_07_01_resuelto.c -lm
./prog
```

Para compilar todo: `for f in cap*/*.c; do gcc -std=c11 -Wall -Wextra -pedantic -o /tmp/p "$f" -lm || echo "FALLA: $f"; done`

## Capítulos

| Cap. | Tema | Resueltos | Propuestos | Carpeta | Estado |
|---|---|---|---|---|---|
| 3 | El lenguaje C: elementos básicos | 12 | 10 | [cap03](cap03/) | ✅ subido |
| 4 | Operadores y expresiones | 20 | 10 | [cap04](cap04/) | ✅ subido |
| 5 | Estructuras de selección: sentencias if y switch | 21 | 10 | [cap05](cap05/) | ✅ subido |
| 6 | Estructuras de control: bucles | 29 | 16 | [cap06](cap06/) | ✅ subido |
| 7 | Funciones | 23 | 10 | [cap07](cap07/) | ✅ subido |
| 8 | Recursividad | 14 | 9 | [cap08](cap08/) | ✅ subido |
| 9 | Arrays (listas y tablas) | 24 | 14 | [cap09](cap09/) | ✅ subido |
| 10 | Algoritmos de ordenación y búsqueda | 13 | 13 | [cap10](cap10/) | ✅ subido |
| 11 | Estructuras y uniones | 19 | 10 | [cap11](cap11/) | ✅ subido |
| 12 | Punteros (apuntadores) | 18 | 11 | [cap12](cap12/) | ✅ subido |
| 13 | Asignación dinámica de memoria | 15 | 5 | [cap13](cap13/) | ✅ subido |
| 14 | Cadenas | 18 | 11 | [cap14](cap14/) | ✅ subido |
| 15 | Entrada y salida por archivos | 20 | 10 | [cap15](cap15/) | ✅ subido |
| 16 | Organización de datos en un archivo | 16 | 10 | [cap16](cap16/) | ✅ subido |
| 17 | Tipos abstractos de datos TAD/objetos | 11 | 10 | [cap17](cap17/) | ✅ subido |
| 18 | Listas enlazadas | 23 | 14 | [cap18](cap18/) | ✅ subido |
| 19 | Pilas y colas | 16 | 10 | [cap19](cap19/) | ✅ subido |
| 20 | Árboles | 19 | 13 | [cap20](cap20/) | ✅ subido |

## TODO

- Capítulo 3: 1 archivo(s) con `TODO` (buscar `TODO` en [cap03](cap03/)).
- Capítulo 4: 1 archivo(s) con `TODO` (buscar `TODO` en [cap04](cap04/)).
- Capítulo 5: 2 archivo(s) con `TODO` (buscar `TODO` en [cap05](cap05/)).
- Capítulo 6: 2 archivo(s) con `TODO` (buscar `TODO` en [cap06](cap06/)).
- Capítulo 7: 3 archivo(s) con `TODO` (buscar `TODO` en [cap07](cap07/)).
- Capítulo 9: 5 archivo(s) con `TODO` (buscar `TODO` en [cap09](cap09/)).
- Capítulo 10: 2 archivo(s) con `TODO` (buscar `TODO` en [cap10](cap10/)).
- Capítulo 11: 3 archivo(s) con `TODO` (buscar `TODO` en [cap11](cap11/)).
- Capítulo 12: 2 archivo(s) con `TODO` (buscar `TODO` en [cap12](cap12/)).
- Capítulo 13: 4 archivo(s) con `TODO` (buscar `TODO` en [cap13](cap13/)).
- Capítulo 14: 1 archivo(s) con `TODO` (buscar `TODO` en [cap14](cap14/)).
- Capítulo 15: 2 archivo(s) con `TODO` (buscar `TODO` en [cap15](cap15/)).
- Capítulo 16: 8 archivo(s) con `TODO` (buscar `TODO` en [cap16](cap16/)).
- Capítulo 17: 2 archivo(s) con `TODO` (buscar `TODO` en [cap17](cap17/)).
- Capítulo 18: 2 archivo(s) con `TODO` (buscar `TODO` en [cap18](cap18/)).
- Capítulo 19: 2 archivo(s) con `TODO` (buscar `TODO` en [cap19](cap19/)).
- Capítulo 20: 2 archivo(s) con `TODO` (buscar `TODO` en [cap20](cap20/)).
- Comentarios por variable: añadidos en el código que se intervino; el resto conserva los comentarios del libro.

## Enunciados reescritos

- [7.18](cap07/problema_07_18_resuelto.c): fórmulas extraídas desordenadas del PDF; reescritas en notación lineal sin cambiar datos.
- [8.10](cap08/problema_08_10_resuelto.c): fórmula extraída desordenada; reescrita en notación lineal.

## Decisiones

- Se omiten los capítulos 1 y 2 por indicación del usuario.
- Numeración del libro conservada. 14.17, 14.18 (resueltos) y 18.10 (propuesto) no existen en el libro: no se crean archivos.
- En los capítulos 11, 12 y 15 la sección "Problemas (propuestos) de programación de gestión" reinicia la numeración; se nombra `problema_NN_MM_gestion_propuesto.c` para no chocar con los propuestos normales.
- En los capítulos 9 y 14 el título de los resueltos está impreso como "Problemas propuestos"; se siguen el índice del libro y el contenido (traen solución), por lo que se tratan como resueltos.
- Problemas cuya codificación remite a la web del libro: se dejan con enunciado y análisis en comentario, `main` vacío y `TODO`. No se reconstruye código si el libro no da pseudocódigo.
- Problemas de "depurar": la versión con errores se conserva como comentario y se compila la versión corregida del libro.
- Problemas de "¿cuál es la salida?": se compila el programa del enunciado; la salida del libro queda en el comentario y se comparó con la ejecución real (diferencias anotadas como OBSERVACIÓN).
- `main` sin `return 0` final: se acepta, porque en C99/C11 `main` devuelve 0 implícitamente.
- `gets()` (eliminada en C11) se reemplaza por `fgets()` y se quita el salto de línea final (CAMBIO).
- La portada (`cover.png`) es la página 1 del PDF.
- Se trabaja en la rama `claude/project-thread-gvi5mk` (al ser el primer push en un repositorio vacío, queda como rama por defecto).
- Artefactos tipográficos del PDF dentro del código (`i - -`, `—`, `< =`, `> =`, palabras pegadas como `intn`, comillas tipográficas) se normalizan; se anotan solo la primera vez en cada archivo.
- Fórmulas matemáticas que el PDF extrae desordenadas (subíndices, sumatorias, superíndices) se reescriben en notación lineal (`m^r`, `suma desde i = 1 hasta n`) sin cambiar datos.
- Los `main` de prueba añadidos usan datos pequeños elegidos para poder comprobar el resultado a mano.
- `¡` en lugar de `!` (p. ej. `¡feof`, `¡=`) se trata como artefacto tipográfico del PDF y se normaliza.
- Si un resuelto llama a funciones de otro resuelto del mismo capítulo (p. ej. 16.8 usa las de 16.1 y 16.7), se copian como DEPENDENCIA para que el archivo compile solo.
- `fpos_t` usado como número (`fin / sizeof(...)`) no es C estándar: se sustituye por `long` con `ftell` (CORRECCIÓN).
- Capítulo 17: las especificaciones de TAD (17.1 a 17.7) no son código C; se transcriben completas en el comentario de cabecera con `main` vacío.
- `randomize()` y `random(n)` (Borland) se sustituyen por `srand(time(NULL))` y `rand() % n` (CAMBIO).
- El libro numera dos resueltos del capítulo 20 como 20.4; el segundo se guarda como `problema_20_04b_resuelto.c`.

## Contribuciones

¿Encontraste un error, una solución mejor o quieres completar un `TODO`? ¡Tu aporte es bienvenido!

1. Haz un *fork* del repositorio.
2. Crea una rama para tu cambio: `git checkout -b mejora/descripcion-corta`.
3. Comprueba que compila sin advertencias con `gcc -std=c11 -Wall -Wextra -pedantic`.
4. Abre un *pull request* explicando qué cambiaste y por qué (indica el número de problema y la página).

Si prefieres no programar, abre un *issue* describiendo el problema.

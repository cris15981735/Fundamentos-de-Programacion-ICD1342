# Notas técnicas

Información sobre cómo se armó el repositorio. Para usarlo basta con el [README](README.md).

## Estado

- 527 archivos: 331 resueltos, 179 propuestos y 17 de gestión. Coinciden con [indice.md](indice.md).
- Todos compilan con `gcc -std=c11 -Wall -Wextra -pedantic` sin errores ni advertencias.
- No quedan `TODO`.
- Los programas con `main` se ejecutaron con datos de prueba (con AddressSanitizer en los capítulos 16 a 20 y en todas las soluciones propias). En 9 problemas de "¿cuál es la salida?" se comparó con la salida del libro (sección "Verificación" en cada archivo).
- Comentarios por variable: están en el código que se modificó o escribió; el resto conserva los comentarios del libro.

## Soluciones propias (RECONSTRUIDA)

No son el código del libro. Revísalas con espíritu crítico.

- **Código solo en la web del libro (33):** [3.7](cap03/problema_03_07_resuelto.c), [5.10](cap05/problema_05_10_resuelto.c), [5.12](cap05/problema_05_12_resuelto.c), [6.25](cap06/problema_06_25_resuelto.c), [6.29](cap06/problema_06_29_resuelto.c), [7.18](cap07/problema_07_18_resuelto.c), [7.20](cap07/problema_07_20_resuelto.c), [7.23](cap07/problema_07_23_resuelto.c), [9.8](cap09/problema_09_08_resuelto.c), [9.10](cap09/problema_09_10_resuelto.c), [9.16](cap09/problema_09_16_resuelto.c), [9.21](cap09/problema_09_21_resuelto.c), [9.24](cap09/problema_09_24_resuelto.c), [10.10](cap10/problema_10_10_resuelto.c), [10.12](cap10/problema_10_12_resuelto.c), [11.15](cap11/problema_11_15_resuelto.c), [11.17](cap11/problema_11_17_resuelto.c), [11.19](cap11/problema_11_19_resuelto.c), [13.12](cap13/problema_13_12_resuelto.c), [13.15](cap13/problema_13_15_resuelto.c), [15.19](cap15/problema_15_19_resuelto.c), [16.4](cap16/problema_16_04_resuelto.c), [16.6](cap16/problema_16_06_resuelto.c), [16.13](cap16/problema_16_13_resuelto.c), [16.14](cap16/problema_16_14_resuelto.c), [17.9](cap17/problema_17_09_resuelto.c), [17.11](cap17/problema_17_11_resuelto.c), [18.7](cap18/problema_18_07_resuelto.c), [18.13](cap18/problema_18_13_resuelto.c), [19.5](cap19/problema_19_05_resuelto.c), [19.12](cap19/problema_19_12_resuelto.c), [20.13](cap20/problema_20_13_resuelto.c), [20.15](cap20/problema_20_15_resuelto.c).
- **Código del libro que no funciona; se agrega versión corregida (8):** [12.14](cap12/problema_12_14_resuelto.c), [12.16](cap12/problema_12_16_resuelto.c), [13.11](cap13/problema_13_11_resuelto.c), [13.14](cap13/problema_13_14_resuelto.c), [14.20](cap14/problema_14_20_resuelto.c), [15.15](cap15/problema_15_15_resuelto.c), [16.5](cap16/problema_16_05_resuelto.c), [16.10](cap16/problema_16_10_resuelto.c).

## Numeración

- 14.17 y 14.18 (resueltos) y 18.10 (propuesto) no existen en el libro.
- El libro repite el número 20.4 en dos resueltos; el segundo es `problema_20_04b_resuelto.c`.

## Enunciados reescritos

- [7.18](cap07/problema_07_18_resuelto.c): fórmulas extraídas desordenadas del PDF; reescritas en notación lineal sin cambiar datos.
- [8.10](cap08/problema_08_10_resuelto.c): fórmula extraída desordenada; reescrita en notación lineal.

## Decisiones

- Se omiten los capítulos 1 y 2 por indicación del usuario.
- Numeración del libro conservada. 14.17, 14.18 (resueltos) y 18.10 (propuesto) no existen en el libro: no se crean archivos.
- En los capítulos 11, 12 y 15 la sección "Problemas (propuestos) de programación de gestión" reinicia la numeración; se nombra `problema_NN_MM_gestion_propuesto.c` para no chocar con los propuestos normales.
- En los capítulos 9 y 14 el título de los resueltos está impreso como "Problemas propuestos"; se siguen el índice del libro y el contenido (traen solución), por lo que se tratan como resueltos.
- Problemas de "depurar": la versión con errores se conserva como comentario y se compila la versión corregida del libro.
- Problemas de "¿cuál es la salida?": se compila el programa del enunciado; la salida del libro queda en el comentario y se comparó con la ejecución real (diferencias anotadas como OBSERVACIÓN).
- `main` sin `return 0` final: se acepta, porque en C99/C11 `main` devuelve 0 implícitamente.
- `gets()` (eliminada en C11) se reemplaza por `fgets()` y se quita el salto de línea final (CAMBIO).
- La portada (`cover.png`) es la página 1 del PDF.
- Artefactos tipográficos del PDF dentro del código (`i - -`, `—`, `< =`, `> =`, palabras pegadas como `intn`, comillas tipográficas) se normalizan; se anotan solo la primera vez en cada archivo.
- Fórmulas matemáticas que el PDF extrae desordenadas (subíndices, sumatorias, superíndices) se reescriben en notación lineal (`m^r`, `suma desde i = 1 hasta n`) sin cambiar datos.
- Los `main` de prueba añadidos usan datos pequeños elegidos para poder comprobar el resultado a mano.
- `¡` en lugar de `!` (p. ej. `¡feof`, `¡=`) se trata como artefacto tipográfico del PDF y se normaliza.
- Si un resuelto llama a funciones de otro resuelto del mismo capítulo (p. ej. 16.8 usa las de 16.1 y 16.7), se copian como DEPENDENCIA para que el archivo compile solo.
- `fpos_t` usado como número (`fin / sizeof(...)`) no es C estándar: se sustituye por `long` con `ftell` (CORRECCIÓN).
- Capítulo 17: las especificaciones de TAD (17.1 a 17.7) no son código C; se transcriben completas en el comentario de cabecera con `main` vacío.
- `randomize()` y `random(n)` (Borland) se sustituyen por `srand(time(NULL))` y `rand() % n` (CAMBIO).
- El libro numera dos resueltos del capítulo 20 como 20.4; el segundo se guarda como `problema_20_04b_resuelto.c`.
- Problemas cuya codificación está solo en la web del libro (33): se escribió una solución propia, marcada RECONSTRUIDA con el aviso "SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO". La web de McGraw-Hill no estaba accesible.
- Código del libro que no compila ni funciona sin rehacerlo (8): el original queda como comentario y debajo va una versión corregida propia, marcada RECONSTRUIDA.
- 16.15 y 16.16 usan los tipos `hab` e `Indice` de la solución propia de 16.14.
- 4.4: el orden de la tabla se verificó con la imagen de la página 45; dos errores del libro quedan como OBSERVACIÓN.

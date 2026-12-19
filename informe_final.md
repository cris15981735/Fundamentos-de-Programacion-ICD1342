# Informe final

Fecha: 19-12-2026. Rama: `claude/project-thread-gvi5mk`.

## Total frente al índice

| | Índice | Archivos en el repo |
|---|---|---|
| Resueltos | 331 | 331 |
| Propuestos | 179 | 179 |
| Gestión (propuestos, caps. 11, 12 y 15) | 17 | 17 |
| **Total** | **527** | **527** |

- Capítulos 3 a 20 (los capítulos 1 y 2 se omiten por indicación del usuario).
- El índice inicial contaba 330 resueltos. Al procesar el capítulo 20 apareció un segundo problema numerado 20.4 en el libro (p. 375), que se agregó como `problema_20_04b_resuelto.c`.
- 14.17 y 14.18 (resueltos) y 18.10 (propuesto) no existen en el libro: el libro salta esos números.

## Compilación

- `gcc -std=c11 -Wall -Wextra -pedantic`: **527 de 527 archivos compilan, con 0 errores y 0 avisos**.
- Los programas con `main` propio o de prueba se ejecutaron con entradas pequeñas (AddressSanitizer y UBSan en los caps. 16 a 20). En 9 problemas de "¿cuál es la salida?" se comparó la salida con la del libro, y quedó anotada en cada archivo (sección "Verificación").
- Uso de marcas: CORRECCIÓN 231 (en 115 archivos), OBSERVACIÓN 106 (71), CAMBIO 190 (109), DEPENDENCIA 84 (57) y AÑADIDO 348 (194). No se usó RECONSTRUIDA: los problemas que remiten a la web no se reconstruyeron.

## Archivos con TODO (44) y motivo

1. **Código solo en la web del libro (33):** 3.7, 5.10, 5.12, 6.25, 6.29, 7.18, 7.20, 7.23, 9.8, 9.10, 9.16, 9.21, 9.24, 10.10, 10.12, 11.15, 11.17, 11.19, 13.12, 13.15, 15.19, 16.4, 16.6, 16.13, 16.14, 17.9, 17.11, 18.7, 18.13, 19.5, 19.12, 20.13 y 20.15. Cada uno tiene el enunciado y el análisis, con `main` vacío.
2. **Código del libro que no compila ni funciona sin rediseño (8):** 12.14, 12.16, 13.11, 13.14, 14.20, 15.15, 16.5 y 16.10. El código se conserva como comentario, el motivo está en el TODO y el `main` queda vacío.
3. **Tipos supuestos (2):** 16.15 y 16.16. Los tipos `hab` e `Indice` se definen en 16.14, cuyo código está solo en la web. Se declararon con los campos usados, con tamaños supuestos.
4. **Tabla a dos columnas (1):** 4.4. El orden de algunas filas puede no coincidir con el original.

## Pendiente

- Comentarios por variable: están en el código que se intervino. El resto conserva los comentarios del libro.
- Para completar los 33 problemas web hay que descargar el código desde la página del libro (McGraw-Hill).

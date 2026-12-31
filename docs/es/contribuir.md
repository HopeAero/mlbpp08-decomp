# Colaborar

[English](../contributing.md)

`main` es la fuente del proyecto. Cada persona trabaja desde su propio clon, con una rama y un pull request o subiendo
directo, y nadie tiene que mandarle nombres ni parches a otra persona para que los aplique.

## Antes de empezar

Preparar el clon como dice el [README](../../README.es.md#compilar) y comprobar que parte bien:

```sh
python tools/check.py
```

Compila y tiene que terminar con `nothing was lost` (no se perdió nada).

## Cambiar algo

1. Actualizar: `git pull`.
2. Editar las fuentes. Qué se puede cambiar:

   | Cambio | Cómo |
   | --- | --- |
   | Campos de estructuras, variables locales, comentarios | directamente en el `.c`, o en el `.h` que los declara |
   | Funciones y datos globales | `python tools/rename.py VIEJO NUEVO`, que cambia a la vez `symbols.txt`, las fuentes y los documentos |
   | Mover o renombrar un archivo | `git mv`, y su ruta en `configure.py` y en `splits.txt` (y su nombre en `__sinit_\nombre_c` de `symbols.txt`, si lo hay); después `python tools/files_index.py`, que vuelve a escribir `docs/files.md` y `docs/es/archivos.md` |
   | Código que aún no coincide | en su `.c`; después `python tools/check.py --update` |

3. Comprobar: `python tools/check.py`. Si una función deja de coincidir, dice cuál.
4. Hacer el commit y subirlo. Si alguien subió antes, `git pull --rebase`, comprobar otra vez y subir. Nunca
   `git push --force` en `main`.

No editar a mano lo que se genera: `assets/`, `docs/progress.html`, `docs/libraries.md`, `docs/es/bibliotecas.md` y la tabla
de progreso de los dos README. Se vuelven a escribir en cada sync de la app de decompilación.

## Nombres

**El código tiene que probar el nombre.** Uno equivocado es peor que ninguno: si no está claro, se deja `unkXX` y se apunta
la duda en `DUDAS.md`.

| Qué | Forma | Ejemplo |
| --- | --- | --- |
| Campo | `camelCase`, de una a tres palabras en inglés | `throwPhase`, `startLevel` |
| Dato global | `g` + `PascalCase` | `gHitFlightRates` |
| Función | `Area_VerboObjeto` | `Ball_PredictLanding` |

- El mismo `unk30` puede estar en varias estructuras de un archivo con significados distintos: no buscar y reemplazar a ciegas.
- Los archivos de `config/RL8E54/linked.txt` forman el juego: si uno cambia un solo byte, `ninja` avisa que `main.dol` u
  `ovl_main.rel` ya no es idéntico.
- Los `#pragma`, las versiones raras de compilador y las formas extrañas de escribir están a propósito.
- La comparación no ve los valores de los `case` ni el contenido de las tablas. Mirarlos con especial cuidado.

## Cabeceras

**Los tipos, funciones y datos compartidos se declaran una sola vez, en una cabecera.** Los `.c` la incluyen y no los vuelven
a declarar.

- Lo que solo usa un archivo se queda en ese archivo.
- La firma de la cabecera es la de la definición de la función, no la que supuso quien la llama.
- Si un archivo deja de coincidir con la cabecera, primero se prueba un cast en la llamada o el tipo correcto de la variable.
  Una declaración local solo se acepta si `python tools/check.py` demuestra que hace falta, con un comentario que diga por qué.
- Los archivos antiguos todavía declaran todo por su cuenta. Se pasan a cabeceras poco a poco, comprobando cada tanda;
  mientras tanto, el mismo objeto debe tener los mismos nombres de campo en todos.

## Lo que nunca va al repositorio

Nada sacado del disco: `main.dol`, `ovl_main.rel`, imágenes, sonidos ni volcados de texto. El repositorio es
público: lo que se sube ya no se puede recoger.

## La app de decompilación

Es opcional y no hace falta para nada de lo anterior. La computadora que la tiene trae los cambios de `main` antes de subir
los suyos, así que no pisa el trabajo de nadie.

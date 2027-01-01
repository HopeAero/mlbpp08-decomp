# MLB Power Pros 2008

![Compilación](assets/badges/es/build.svg) ![Código en C](assets/badges/es/code.svg) ![Juego](assets/badges/es/game.svg) ![Motor](assets/badges/es/engine.svg) ![Bibliotecas](assets/badges/es/libraries.svg)

<img src="assets/progress.svg" width="768" alt="Mapa de archivos: verde, hecho del todo; azul, a medias; gris, sin hacer">

<sub>Verde: hecho del todo. Azul: a medias. Gris: sin hacer. Para verlo con detalle, abrir `docs/progress.html` en el navegador
desde el clon (tiene un botón para ponerlo en español): se puede filtrar y pulsar cada archivo para saber qué le falta.</sub>

[English](README.md)

Decompilación de MLB Power Pros 2008 para Nintendo Wii.

**Completa: todas las funciones del juego, del motor y de las bibliotecas están escritas y compilan a las mismas
instrucciones que el original.**

Este repositorio **no** contiene gráficos, sonidos ni ejecutables del juego. Hace falta una copia propia.

> [!NOTE]
> Es un proyecto de aficionados. No tiene relación con Konami, Nintendo ni Major League Baseball, ni cuenta con su aprobación.

Versión compatible:

- `RL8E54`: Estados Unidos

## Progreso

<!-- progress -->
Actualizado: 2027-01-01 14:40

| Parte | Qué es | Funciones | Código | Progreso |
| --- | --- | ---: | ---: | --- |
| Juego | código propio del juego (`ovl_main.rel`) | 42.887 / 42.887 | 100,00 % | `████████████████████` |
| Motor | gráficos, sonido y archivos (`main.dol`) | 1.988 / 1.988 | 100,00 % | `████████████████████` |
| Bibliotecas | SDK de Nintendo, Menú HOME y compilador | 2.941 / 2.941 | 100,00 % | `████████████████████` |
| **Total en C** |  | 47.816 / 47.816 | 100,00 % | `████████████████████` |
| Ensamblador | funciones que el original ya tenía en ensamblador | 137 / 137 | 100,00 % | `████████████████████` |
| Datos | tablas, textos y variables, en bytes | 4.007.104 / 4.007.104 | 100,00 % | `████████████████████` |
<!-- /progress -->

- **Hecha** quiere decir que el código compila exactamente a las instrucciones del original, comprobado función por función.
- El **ensamblador** va aparte: son funciones que ya estaban escritas así, y no suman en el total en C.
- Los **datos** son las tablas, los textos y las variables de cada archivo, escritos en C con sus valores. Los
  ejecutables hechos con este código tienen el SHA-1 de los originales, así que todos son iguales.
- Las imágenes y la fuente no están en el repositorio: la compilación las saca de tu copia del juego (`extract:` en
  `config/RL8E54/config.yml`).
- Veintiuna funciones coinciden, pero tienen alguna parte supuesta. Llevan el comentario `FAKEMATCH` y están en
  [docs/es/fakematch.md](docs/es/fakematch.md).

## Dependencias

- [Python](https://www.python.org/downloads/) 3.11 o posterior, añadido al `PATH`.
- [ninja](https://github.com/ninja-build/ninja/releases), añadido al `PATH`. Forma rápida: `pip install ninja`.

El compilador, el enlazador y las demás herramientas se descargan solos. En Windows no hacen falta WSL ni MSYS2. Para
otros sistemas, ver [docs/dependencies.md](docs/dependencies.md); aquí solo se ha probado en Windows.

## Compilar

1. Clonar el repositorio:

   ```sh
   git clone --single-branch --filter=blob:none https://github.com/HopeAero/mlbpp08-decomp.git
   cd mlbpp08-decomp
   ```

2. Extraer del disco estos dos archivos y copiarlos así:

   ```text
   orig/RL8E54/sys/main.dol
   orig/RL8E54/files/ovl_main.rel
   ```

3. Configurar y descargar los compiladores:

   ```sh
   python configure.py
   ninja build/compilers
   ```

4. Preparar los compiladores corregidos. El juego se hizo con unas versiones de CodeWarrior que no se conservan; este paso
   las recrea a partir de las que se acaban de descargar:

   ```sh
   python tools/prepare_compilers.py
   ```

5. Compilar:

   ```sh
   ninja
   ```

Al terminar, `ninja` comprueba que `main.dol` y `ovl_main.rel` sean idénticos a los originales por su SHA-1. Todos los
archivos se enlazan desde nuestro código y ninguno desde el original (la lista está en `config/RL8E54/linked.txt`), así que esa
prueba valida todo el código y sus datos.

## Colaborar

`main` es la fuente: se trabaja directo en ella desde el clon de cada uno. Después de un cambio, esto compila y dice si alguna
función dejó de coincidir con el original:

```sh
python tools/check.py
```

Las funciones y los datos globales se renombran en todas partes a la vez con `python tools/rename.py VIEJO NUEVO`. El resto, con las
reglas para poner nombres, está en [docs/es/contribuir.md](docs/es/contribuir.md).

## Comparar

Con la primera compilación hecha queda un `objdiff.json` en la raíz.

Descargar [objdiff](https://github.com/encounter/objdiff) y poner esta carpeta en **Project directory**. La configuración se
carga sola. Se elige un archivo en la lista de la izquierda para ver sus diferencias; al guardar un cambio, se recompila.

![objdiff](assets/objdiff.png)

## Estructura

| Carpeta | Contenido |
| --- | --- |
| `src/game/match/`, `src/game/stadium/`, `src/game/success/`… | Código propio del juego, por tema: [docs/es/archivos.md](docs/es/archivos.md) |
| `src/game/unsorted/` | Código propio del juego que aún no tiene tema, por dirección |
| `src/engine/` | Motor: gráficos, sonido y archivos, por tema: [docs/es/motor.md](docs/es/motor.md) |
| `src/libs/` | Bibliotecas de Nintendo y del compilador; `libs/from/<proyecto>` son las copiadas de otras decompilaciones: [docs/es/bibliotecas.md](docs/es/bibliotecas.md) |
| `include/` | Cabeceras; `sdk/` y `ext/` son las de las bibliotecas |
| `config/RL8E54/` | Símbolos y límites de cada archivo |
| `tools/` | Herramientas para compilar |

## Documentación

- [Colaborar](docs/es/contribuir.md)
- [Archivos del juego, por tema](docs/es/archivos.md)
- [El renderizador, y qué reemplaza uno nativo](docs/es/motor.md#el-renderizador)
- [Archivos del disco: modelos, texturas, pantallas, animaciones, textos y sonido](docs/es/formatos.md)
- [El partido: lanzar, batear, pelota, defensa y CPU, con sus fórmulas](docs/es/partido.md)
- [Cámaras](docs/es/camaras.md) y [estadios](docs/es/estadios.md)
- [Modo Temporada](docs/es/temporada.md)
- [Modo MLB Life](docs/es/mlb-life.md)
- [Las partidas guardadas](docs/es/partidas.md)
- [Curiosidades y fallos del original](docs/es/curiosidades.md)
- [De dónde viene cada biblioteca](docs/es/bibliotecas.md)
- [Funciones marcadas con FAKEMATCH](docs/es/fakematch.md)
- [`symbols.txt`](docs/symbols.md)
- [`splits.txt`](docs/splits.md)

## Créditos

- encounter y NWPlayer123, por [dtk-template](https://github.com/encounter/dtk-template) y el sistema de compilación.
- [decompdecomp](https://github.com/n-delic/decompdecomp), la app con la que se hizo la decompilación.
- Los catorce proyectos de los que vienen las bibliotecas, entre ellos
  [Super Mario Galaxy](https://github.com/SMGCommunity/Petari) y
  [Animal Crossing: City Folk](https://github.com/ACreTeam/cf-decomp). La lista completa, con lo que se tomó de cada uno,
  está en [docs/es/bibliotecas.md](docs/es/bibliotecas.md).

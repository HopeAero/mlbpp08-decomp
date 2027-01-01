# Los archivos del disco

[English](../formats.md)

Cómo guarda el juego sus datos, para quien quiera leerlos, cambiarlos o dibujarlos con otro programa. Las estructuras están en [`file_format.h`](../../include/engine/file/file_format.h), y cada apartado dice qué código las lee. Todo es big-endian.

Comprobado con el disco entero (RL8E54): los 2.423 archivos, 3.249 modelos, 20.571 animaciones de jugadores y 31.816 imágenes de las pantallas se leen con estas reglas.

| Archivo | Qué es |
| --- | --- |
| `project.bin` | casi todo: modelos, texturas, pantallas, animaciones, textos |
| `ovl_main.rel`, `sys/main.dol` | el código del juego y el del motor |
| `sound/strbgm.bin`, `sound/voice*.bin` | música y voces (`kss_stream.c`, `phrase_stream.c`) |
| `sound/SeData.bin`, `TrSeData.bin`, `WaveData.bin` | efectos de sonido (`sound_load.c`) |
| `movie/*.thp` | vídeos, en el formato THP de Nintendo (`thp_player.c`) |

## `project.bin`

`Project_*` en [`shape.c`](../../src/engine/model/shape.c). Los primeros 0x3D800 bytes dicen qué hay (`Project`, `ProjectEntry`, `ProjectPlaces`), y detrás van los archivos. El juego pide un archivo por su número (`FileLoader_Request(files, FILE_gamestartdemo)`), y la tabla tiene además su nombre: 0xB82 es `gamestartdemo.pack`. [`files.h`](../../include/engine/file/files.h) tiene todos los nombres; `python tools/disc_files.py project.bin --header` lo vuelve a escribir.

Para ver la lista o sacarlos de tu propia copia:

```
python tools/disc_files.py project.bin
python tools/disc_files.py project.bin SALIDA 0xB82 stadium_
```

Las posiciones se cuentan en sectores de 0x800 bytes desde el primer archivo. El código sabe buscar un archivo que esté en varios sitios y leer la copia más cercana (`Project_FindSector`), pero en este disco no hay ninguno repetido.

## `.pack`

`PackFile_*` en [`texture_scroll.c`](../../src/engine/gfx/texture_scroll.c). Son 2.356 de los archivos. Empiezan por `PACKWII ` y no llevan índice: el código sabe dónde está cada cosa. Por eso un sitio en los datos son siempre dos números, archivo y referencia, como en `FileData_GetAddress(0xBFF, 0x40000020)`.

| Referencia | Significado |
| --- | --- |
| `0x4.......` | tantos bytes desde el principio del archivo |
| `0x6.......` | un identificador, que se busca en la lista de nombres de la cabecera; 19 archivos la tienen |
| 0 | nada |

Las referencias son también los punteros de dentro de los datos. Para añadir algo a un pack, se pone al final y se cambian las referencias que llevan a ello. En `project.bin` ese archivo necesita entonces su tamaño nuevo y, si ya no cabe en sus sectores, otra posición, por ejemplo detrás del último archivo.

## Texturas

`TextureData` y `PaletteData`; `FileData_LoadTexture` y `FileData_LoadPalette` en [`file_data.c`](../../src/engine/file/file_data.c). Los píxeles están como los lee la GPU: en bloques de GX, sin ninguna compresión propia del juego.

| Código | Formato | | Código | Formato |
| --- | --- | --- | --- | --- |
| `84000000`, `84001000` | I4 | | `80000000` | RGBA8 |
| `82001000`, `82002000` | I8 | | `84002000` | C4: 16 colores |
| `82003000` | IA4 | | `82000000` | C8: 256 colores |
| `81004000` | IA8 | | `81005000` | C14X2 |
| `81003000` | RGB565 | | `83000000` | CMPR |
| `81006000` | RGB5A3 | | | |

Casi todas las texturas de los modelos son C4 o C8 con una paleta RGB5A3. Por eso un mismo dibujo sirve para varios uniformes: solo cambia la paleta.

| | Códigos |
| --- | --- |
| Paleta | `81004000` IA8, `81003000` RGB565, `81006000` RGB5A3 |
| Borde | `82000000` se corta, `80000000` se repite, `81000000` espejo |
| Filtro | `81000000` sin filtro, `82000000` lineal, de `86000000` a `89000000` con mipmaps |

Ojo con el orden en `TextureData`: primero el alto y después el ancho.

Las texturas de las pantallas no usan estos códigos: llevan directamente los números de GX (8 C4, 9 C8, 6 RGBA8). Sus paletas sí llevan los códigos, y unas pocas el número 2 (RGB5A3).

## Pantallas

`PictureData`; `Picture_Load` y `Picture_Draw` en [`picture.c`](../../src/engine/2d/picture.c). Casi todas las imágenes y los grupos llevan el nombre que les puso el estudio, como `pM2_SHOP_E_ko_newcaed`: es una buena manera de saber qué es un menú. `_J_` y `_E_` son la versión japonesa y la inglesa.

Para ver las imágenes de un archivo, o guardarlas en PNG con su transparencia:

```
python tools/disc_pictures.py project.bin 0xD6
python tools/disc_pictures.py project.bin shop SALIDA
```

| Empieza por | Qué es | En el disco | Lo lee |
| --- | --- | --- | --- |
| `SURF` | `PictureData`, una imagen | 31.816 | `Picture_Load` |
| `SURG` | `PictureGroupData`, imágenes que van juntas | 5.919 | `PictureGroup_Load` |
| `SURA` | `PictureAnimData`, una imagen que cambia | 34 | `PictureAnim_Load` |
| `SURP` | `PaletteAnimData`, una paleta que cambia | 3 | `PaletteAnim_Load` |

```
PictureData              sitio, escala en tanto por ciento, opciones
  PicturePart            un rectángulo de la pantalla, otro de la textura, y un color que lo multiplica
  PictureList            texturas; cada parte dice el número de la suya
  PictureList            paletas, igual
```

- La pantalla mide 512 x 448 unidades, desde la esquina de arriba a la izquierda y con la y hacia abajo.
- Cada parte va en el sitio de la imagen más el suyo propio, que se multiplica por la escala. Así se hace el centro de una placa: un trozo estrecho, estirado.
- Con la opción 1, la imagen tiene una sola paleta larga. Cada parte usa un trozo: los 4 bits altos de `palette` cuentan filas de 256 colores y los 4 bajos filas de 16. El `count` de la paleta es lo que mide una fila, no toda ella. Al cambiar ese número cambia el color de un botón (`Picture_SetPaletteOffset`).
- En un grupo, la primera imagen queda al fondo. Unos grupos son las piezas de un mismo dibujo, y otros son versiones de él, para enseñar una cada vez.
- Una animación tiene claves: una imagen, y el último fotograma en que se ve.

En estos archivos hay también sitios sueltos, como `s16` x, y (`Layout_LoadPoint`, `Layout_GetPlace`) y a veces ancho y alto (`Layout_GetArea`). No llevan nombre ni marca: solo el código sabe dónde están.

Para cambiar un dibujo, conserva su tamaño y su formato y escribe los píxeles nuevos encima de los viejos. Si usa más colores, cambia también su paleta, pero mira antes quién más la usa: las imágenes comparten texturas y paletas.

## Modelos

`ModelData` empieza por `PJ7M` y lleva el nombre del modelo. Lo lee `FileData_LoadModel` en [`model_node.c`](../../src/engine/model/model_node.c).

```
ModelData
  ShapeData              texturas, paletas y, si tiene, los huesos
    GeometryData         materiales, y cómo usa cada uno su textura
      MeshGroup
        MeshData         un material
          MeshPart       tablas y una display list de GX
```

Todos los modelos del disco tienen el mismo formato de vértice, 0x37, y sus listas solo llevan triángulos (0x90) y tiras (0x98). Cada vértice ocupa 9 bytes:

| Byte | Dato | Tabla |
| --- | --- | --- |
| 0 | matriz: ranura x 3 | `matrixLists[matrixList]`: una cuenta, y un número de hueso por ranura |
| 1-2 | posición | 3 floats |
| 3-4 | normal | 3 floats |
| 5-6 | color | RGBA, 4 bytes |
| 7-8 | coordenadas de textura | 2 floats |

Los huesos son un árbol (`BoneLinks`): cada uno dice cuántos números más adelante están su primer hijo y su siguiente hermano. Los vértices de los que tiran varios huesos usan una matriz más, que `Skin_BlendMatrices` hace con `influences` y los pesos en tanto por ciento.

[El renderizador](motor.md#el-renderizador) explica cómo se dibuja todo esto.

## Animaciones de los jugadores

`ClipData`; `Anim_ReadPose` en [`anim.c`](../../src/game/anim/anim.c). La persona tiene 19 huesos. El padre de cada uno:

| Hueso | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| Padre | - | 0 | 1 | 0 | 3 | 0 | 5 | 6 | 7 | 7 | 9 | 9 | 6 | 12 | 12 | 14 | 14 | 6 | 0 |

El 0 es la raíz, del 1 al 4 las piernas, 5 y 6 el tronco, del 7 al 11 y del 12 al 16 los brazos. Las piernas (del 0 al 4) y el resto pueden llevar animaciones distintas a la vez.

Cada hueso tiene claves de giro y de posición, no en todos los cuadros:

- `turnIndex` tiene 20 números: las claves del hueso i van de `turnIndex[i]` a `turnIndex[i + 1]`.
- Un hueso con su bit encendido en `fixedTurns` no cambia: tiene una clave, o ninguna (sin giro).
- Los demás tienen en `turnFrames` un bit por cuadro, en palabras de 32 empezando por el más bajo: donde hay un 1, hay clave.
- Las posiciones van igual. Cada una son 3 `s16`, multiplicados por `placeUnit`; sin clave, el hueso se queda en su posición de reposo.

Un giro son 32 bits, de mayor a menor: z (10), x (10), ángulo (10), signo de z, signo de x. `Anim_UnpackTurn`:

```
ax = x / 1023    az = z / 1023    ay = 1 - (ax + az)
si x + z > 1023:  ax = 1 - ax,  az = 1 - az
los signos van a ax y az; el eje se normaliza
ángulo en radianes = pi * ángulo / 1020
```

## Animaciones de las cosas

`MotionData`; `Motion_CalcPose` en [`motion.c`](../../src/engine/anim/motion.c). La del propio motor, para los modelos que no son personas. Todos los huesos tienen clave a la vez (`keyTimes`). Posiciones y escalas son `s16` divididos por su unidad, y un giro son 32 bits: 2 para el tamaño del ángulo y 10 para cada uno de x, y, z (`Motion_UnpackQuat`).

## Lo que aún falta

Los bancos de sonido y los textos `.dat` (`PCD`, `TCD`, `SID`).

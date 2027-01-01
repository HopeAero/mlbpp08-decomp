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

## Estadios

Cada estadio tiene dos archivos: `stadium_nyy.pack`, con las texturas y los modelos, y `stadium_nyytbl.pack`, que dice dónde va cada cosa. `gStadiumFiles` tiene los números de los dos y la referencia de `StadiumData` en el segundo. Los monta [`stadium.c`](../../src/game/stadium/stadium.c) (`Stadium_BuildPieces`), y unos pocos tienen archivo propio para lo que solo tienen ellos, como las fuentes.

Los 40 estadios tienen 2.925 piezas. Los nombres de los modelos dicen cómo se dibuja cada una, y las opciones dicen lo mismo:

| Opción | En el nombre | Significado |
| --- | --- | --- |
| `0x1` | | se dibuja encima de algo que está a la misma profundidad |
| `0x2` | | no escribe su profundidad |
| `0x4` | `ALP` | transparente |
| `0x8` | `ADD` | suma su luz a lo que hay detrás |
| `0x10` | `BCL` | solo se dibuja por delante |
| `0x20` | `LOF` | sin luces |
| `0x40` | `ANT` | bordes suaves |
| `0x400` | | va antes que todas las demás: suelo, césped, líneas |
| `0x800` | `MIP` | su textura se ve más nítida de lo que pide la distancia: césped, líneas |
| `0x2000` | `EVC` | toma el color del cielo: el exterior |
| `0x4000` | `_F` | en algunas vistas queda delante de la cámara, y en esas se esconde |
| `0x8000` | `NOUPCAM` | oculta en el turno al bate, donde la cámara está cerca; se ve en las jugadas |

| Tipo | Qué es | | Tipo | Qué es |
| --- | --- | --- | --- | --- |
| 0 | el resto | | 10 | resplandor alrededor de las luces |
| 1 | marcador | | 17 | valla |
| 2 | pantalla de vídeo | | 18 | red de detrás del plato |
| 3 | marca en el suelo | | 19, 20 | asientos |
| 4 | montículo | | 21, 22, 23 | público |
| 5 | bandera | | 24 | fuente |
| 6 | sombra | | 25 | césped |
| 8 | luz en el suelo | | 26 | líneas |
| 9 | luces encendidas | | | |

La pelota y los jugadores no tocan los modelos, sino una malla de triángulos (`StadiumFaces`, unos 1.700 en cada estadio), que usa [`stadium_mesh.c`](../../src/game/stadium/stadium_mesh.c). El plato está en el origen, el campo va hacia -z y un metro del juego son 10,267 unidades. Cada triángulo tiene una superficie, un número que dice qué hace:

| Superficies | Qué hacen |
| --- | --- |
| 0, 1, 2 | muros altos que no se ven: sobre las gradas de foul, sobre la valla (jonrón) y fuera del estadio |
| de 4 a 8, 12, 18 | el suelo: la pelota rueda y bota en él (`groundMask`, que tiene también de 0 a 3) |
| 3, de 9 a 11, de 13 a 17 | la pelota rebota en ellas (`ballSolidMask`) |
| 9, 10, de 15 a 17 | paran a un jugador (`playerStopMask`) |
| 3, 9, 17 | cuentan para la altura del muro; la 17 es lo alto de la valla |
| 14 | los postes de foul |
| 22 | avisa de que la pelota dio en el muro izquierdo de Fenway Park; [el código la pide en otro estadio](estadios.md#el-muro-izquierdo-de-fenway) |

## Textos

El juego no usa ASCII. Cada letra es un `u16`: su sitio en la tabla japonesa JIS X 0208, `(fila - 1) * 94 + (columna - 1)`. Para las letras latinas eso es ASCII + 0x9B. Los kanji empiezan en 0x2C2, y ahí el número es 704 menos que en la tabla: el juego se salta sus filas vacías. Siguen todos en la fuente, aunque solo los usan unos pocos textos ocultos ([curiosidades](curiosidades.md)).

| Número | Letra | | Número | Letra |
| --- | --- | --- | --- | --- |
| 0 | espacio | | de `0xCB` a `0xD4` | 0 a 9 |
| `3`, `4` | coma, punto | | de `0xDC` a `0xF5` | A a Z |
| `0xA`, `0x26`, `0x1D` | `"` `'` `-` | | de `0xFC` a `0x115` | a a z |
| `0x1FFE` | línea nueva | | `0x11A`, `0x178` | el primer hiragana y el primer katakana |
| `0xFFFF` | fin | | | |

La letra son los 13 bits bajos; de `0x2000` en adelante dicen cómo dibujarla. Casi todos los menús son imágenes, y los demás textos están en el código, como listas de números. Para leerlos o escribirlos:

```
python tools/game_text.py src/game/menu
python tools/game_text.py "Home Run"
```

La primera orden encuentra unos mil textos en todo `src`, y solo busca letras latinas. En el código, cada texto lleva al lado de sus números lo que dice.

Los archivos `.dat` son **little-endian**, al revés que los demás. Todos empiezan por `DatHeader`: tres letras, una versión y cuántos hay. Un texto es ahí un `s32` con su número de letras y después las letras, con una de más si el número es impar.

| Archivo | Letras | Qué tiene cada uno |
| --- | --- | --- |
| `env_playercard_data*` | `PCD` | los datos de la carta de un jugador, y 5 textos: nombre y apellido, lo mismo en katakana, y el apodo, si tiene (`CardAlbumMenu_Build`) |
| `env_playercard_comment*` | `PCD` | `u16` jugador, `u16`, y el texto de la carta: 543 en total |
| `env_player_card_team_comment_ee` | `TCD` | `u32` equipo y su texto (`CardTeamMenu_LoadComment`) |
| `env_player_card_team_data` | `TCD` | 8 bytes: equipo, victorias, derrotas y cinco más (`CardTeamMenu_ReadTeamData`) |
| `ShopItem_EE` | `SID` | 24 bytes: número, grupo, qué es, precio y más (`ShopItem_LoadTable`) |

### Órdenes dentro de un texto

Los diálogos tienen números de `0xD000` en adelante que no son letras (`SeasonMessage_ReadCode`). `tools/game_text.py` los enseña como `{2D}`:

| Número | Qué hace |
| --- | --- |
| `0xD000` | línea nueva |
| de `0xD001` a `0xD032` | el juego escribe algo ahí: un nombre, un número del mensaje (`SeasonMessage_ReplaceCode`), o cambia el color: de `2B` a `2D` empiezan uno y `2A` lo termina |
| de `0xD037` a `0xD04C` | el dibujo de un botón |
| de `0xD04D` a `0xD066` | una palabra en singular o plural, según el número (`SeasonMessage_WriteWordForNumber`) |

## Eventos

Lo que la gente dice y hace en Temporada y en MLB Life está en guiones: `season_event.pack` y de `mylife_event1.pack` a `mylife_event6.pack`, 2.711 en total. El disco conserva **el nombre que tenía cada uno en el código del estudio**, como `EV_HOBBY_DARTS_GO_GOOD`. Están en [`season_event_ids.h`](../../include/game/season/season_event_ids.h) y [`life_event_ids.h`](../../include/game/life/life_event_ids.h), y nuestro código los usa.

```
python tools/disc_events.py project.bin
python tools/disc_events.py project.bin EV_HOBBY_DARTS
```

La segunda orden enseña lo que hacen los eventos, con sus textos:

```
0x4d SEV_TRADE_FAIL
     3 ShowSpeaker 5, 4
     6 ShowNewLine 5, 268  'The trade you requested with\nthe {17}\nhas been {2B}declined{2A}.'
     9 WaitAccept
```

Cada archivo tiene una tabla con la referencia de cada guion, y otra con los textos, los títulos y los nombres, unos detrás de otros. Un guion es una lista de `u32`: una orden, y los números que lleva. `gScriptCommands` tiene las 45 órdenes, en [`script_commands.c`](../../src/game/season/script_commands.c), y las ejecuta `Script_StepRun`:

| Orden | Números | Qué hace |
| --- | --- | --- |
| 19, 20 | quién, texto | enseña una frase; la 19 en una ventana limpia |
| 24 | | espera al botón |
| 29 | | termina |
| 30, 32, 31 | valor, número con el que se compara, prueba | si: cada caso empieza con una prueba (`0x2E` igual, `0x2F` distinto, `0x30` mayor, `0x31` menor, `0x32`, `0x33`) y acaba con la 32; la 31 lo cierra |
| 33 | sitio | sigue desde ahí |
| 34, 36, 35 | texto | una pregunta, cada respuesta y su final |
| 37 | evento | hace otro evento del mismo archivo, y vuelve |
| 38, 40, 41, 39 | cuántos | al azar: uno de los casos |

### El modo Success

Sus 971 eventos están en `ScsEventData.pack`, sin nombres, y son otro lenguaje. `gSuccessEventScripts` dice dónde empieza cada uno, y los ejecuta `Success_RunEventScript` en [`success_event.c`](../../src/game/success/success_event.c).

```
python tools/success_events.py project.bin
python tools/success_events.py project.bin 40 "tropical steak"
```

Un evento es una lista de `u16`. Por debajo de `0xF000` son letras de lo que dice la persona, y de ahí en adelante, órdenes:

| Números | Qué hacen |
| --- | --- |
| de `0xF000` a `0xF016` | línea nueva, esperar al botón, color, tipo de cuadro, nombre del jugador |
| de `0xF020` a `0xF040` | marcas, azar, habilidades, objetos, sonido y llamadas a funciones del juego |
| de `0xF100` a `0xF333` | quién está, dónde, con qué cara, y el fondo |
| de `0xFE00` a `0xFF5F` | si, según y mientras; los 5 bits bajos dicen qué bloque es |
| de `0xFFE0` a `0xFFE5` | preguntas; el texto de una respuesta va entre dos `0xFFE1` |
| de `0xFFE7` a `0xFFEA` | ir a otro evento, llamarlo o parar |
| de `0xFFEB` a `0xFFFE` | sumas y otras operaciones con variables |
| `0xFFFF` | fin |

Un valor es `0xFFFD` y un número, `0xFFFE` y dos mitades (la baja primero), desde `0x8000` una variable del evento, o si es menor, una variable del juego: su sitio en `gSuccessScriptVariables`, que también tiene las funciones.

## Sonido

Todo está en el ADPCM de la consola (`AdpcmInfo`): 14 muestras en 8 bytes. Para ver la lista o guardarlo en WAV:

```
python tools/disc_sound.py sound/strbgm.bin
python tools/disc_sound.py sound/voice0.bin SALIDA 0x4020
```

`strbgm.bin` es la música, y de `voice0.bin` a `voice17.bin` son las voces: 470 piezas y 48.443 frases. Empiezan por `SoundBankHeader`, que dice dónde está la tabla: el sector de cada frase. Una frase es un sector con su cabecera y después el sonido.

| | Música | Voces |
| --- | --- | --- |
| Número en el código | desde `0x3C00` | un tramo para cada archivo: `KssPhrase_GetBank` |
| Cabecera | `MusicHeader` | `KssHeader`, y un `AdpcmInfo` en 0x80 |
| Canales | 2, en turnos de 0x100 bytes | 1 |
| Bucle | `loopStart`: al acabar vuelve ahí | no |
| Lo lee | [`phrase_stream.c`](../../src/engine/sound/phrase_stream.c) | [`kss_stream.c`](../../src/engine/sound/kss_stream.c) |

Alguna música empieza con un poco de silencio, para que el bucle caiga al principio de un turno.

Los efectos de sonido están en tres archivos, que lee [`sound_load.c`](../../src/engine/sound/sound_load.c):

| Archivo | Qué tiene |
| --- | --- |
| `SeData.bin` | los efectos: 48 secuencias cortas, y cómo suena cada una |
| `TrSeData.bin` | 1.102 más, en 5 bancos |
| `WaveData.bin` | los sonidos que usan, en 6 bancos (`WaveHeader`) |

Una secuencia es una lista de notas y órdenes, como en un reproductor de música antiguo: `SoundSeq_RunCommand` y las funciones `SoundSeq_Cmd...` de [`sound_sequence.c`](../../src/engine/sound/sound_sequence.c) son el lenguaje entero.

## Las otras páginas

- [El partido](partido.md): cómo se juega, con sus fórmulas y qué cambiar.
- [Cámaras](camaras.md): las vistas del partido y los recorridos de las escenas.
- [Estadios](estadios.md): qué tiene y qué hace cada uno.
- [Modo Temporada](temporada.md): calendario, traspasos, contratos, progresión y partidos simulados.
- [Modo MLB Life](mlb-life.md): días, práctica, progresión, confianza, contratos, familia y retirada.
- [Partidas guardadas](partidas.md).

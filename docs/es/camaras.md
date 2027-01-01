# Cámaras

[English](../cameras.md)

Desde dónde se ve un partido y cómo cambiarlo. Hay tres clases de cámara: sitios fijos para el turno al bate, cámaras que mueve el código durante una jugada, y recorridos grabados en el disco para las escenas.

## Sitios y medidas

El home está en el origen. El campo va hacia -z, la primera base está en +x y arriba es +y. Un metro son 10,26739 unidades. Las jugadas trabajan en metros (`PlayCamera_*`, `FieldPlay`), y los modelos, los recorridos y el motor, en unidades.

`Camera_SetFov` recibe el ángulo de arriba abajo de la imagen, en radianes. En un televisor 16:9 la imagen mide 854 de ancho en vez de 640, con la misma altura, pero solo en las cámaras que lo piden (`Camera_SetWideAspect`); las demás se estiran. Las matrices se hacen en `Camera_UpdateMatrices` y `Camera_UpdateByTarget` de [`math.c`](../../src/engine/math/math.c).

Dos partes del juego dicen cuánto abarcan con un número propio, como el objetivo de una cámara:

| Quién | Grados de arriba abajo |
| --- | --- |
| las jugadas (`FieldPlay`, 0x6C) y el cambio de lado | número × 0,42656 × 2 |
| los recorridos del disco | número × 0,75 × 0,42656 × 2 |

Así, el 54,4 de casi todos los recorridos son 34,8 grados. Las jugadas no piden un ángulo, sino un tamaño: número = 165,811 × tamaño / distancia, y entonces lo que mide eso se ve siempre igual de alto en la pantalla.

## El turno al bate

[`at_bat_scene.c`](../../src/game/match/at_bat/at_bat_scene.c), `AtBatScene_SetView`. El número de la vista está en `gAtBat + 0x375D8`.

| Vista | Dónde está |
| --- | --- |
| 0 | detrás de quien batea: la normal. Display Style tiene tres, de lejos a cerca (`lbl_1_data_168460_t`), y cambian de lado según se batee |
| 1 | detrás de quien lanza, muy lejos y con un ángulo estrecho, como en la televisión |
| 2 | detrás de quien lanza, más cerca |
| 3 | detrás del home, baja |
| 4 | detrás del home, un poco a un lado |
| 6 | cerca de quien batea, desde el banquillo que tiene enfrente |
| 7 | delante del montículo, mirando a quien lanza |

Las vistas 1 a 4 son filas de `cameraPresets`: sitio, punto al que mira (en metros) y ángulo en grados. Cambiar una es cambiar siete números.

## Las jugadas

[`play_camera.c`](../../src/game/match/play_camera.c). `PlayCamera_Start(camera, kind)` elige, y `PlayCamera_Update` la mueve en cada fotograma.

| Clase | Qué es |
| --- | --- |
| 8 | alta, detrás del home: 50 m por detrás de lo que mira y a 38 m de altura. Solo se desplaza, nunca gira |
| 14 | alta también, pero gira con la pelota. Es la que trae el juego; Display Style cambia entre 8 y 14 |
| 9 | televisión: va de plano en plano (pelota, defensa, corredor, bateo, cuadro). Las repeticiones, la demo y los partidos que juega sola la consola |
| 11 | el trote después de un jonrón, con cinco recorridos del disco |
| 7 | el modo Home Run. El mando cambia el sitio |
| 6 | la práctica de correr bases |
| 5 | lesión: quieta, desde el jardín central |
| 0 | una pelota larga cerca de un poste |

Las dos cámaras altas se paran antes de irse demasiado atrás del home. Cada estadio tiene su límite (`cameraLimit` de [`StadiumSettings`](estadios.md#lo-que-tiene-cada-estadio)), de 1 a 15 metros, por sus gradas.

### Los veinte sitios

La cámara de televisión, las repeticiones y el cambio de lado comparten veinte sitios (`s_views`, en metros: x, z, altura). Dos son de cada estadio: el 7 y el 8 están a 19,5 m de altura, junto a los dos postes de foul. Oakland, Washington y el estadio inventado org04 cambian además el 12, y org04 también el 11.

| Sitio | Dónde |
| --- | --- |
| 0, 13 | el home |
| 1, 2 | en alto, detrás de primera y de tercera |
| 3, 4 | hacia fuera de primera y de tercera, en alto |
| 5, 6 | como 1 y 2, más altos |
| 7, 8 | los postes de foul |
| 9 | el jardín central, muy alto |
| 10 | al fondo entre el central y el izquierdo, más bajo |
| 11 | cerca del home, del lado de primera |
| 12 | detrás del home, bajo |
| 14 | el campo detrás de segunda |
| 15 | entre el central y el derecho, en alto |
| 16, 17 | lo que se mira hacia los dos lados |
| 18, 19 | encima del home, y bajo a su lado |

Una repetición ([`replay_camera.c`](../../src/game/replay/replay_camera.c)) tiene 23 planos, y cada uno es un sitio, algo que mirar y un zoom (`cameraShots_52B240`). Baraja los que valen para la jugada, y saca uno para el lanzamiento y otro para el golpe.

## Los recorridos del disco

[`recorded_camera.c`](../../src/game/match/recorded_camera.c). Son los de las escenas de antes, de entre medias y de después de las jugadas. `CameraPathTable` y `CameraPath` están en [`file_format.h`](../../include/engine/file/file_format.h):

- la tabla dice dónde están los recorridos, cuántos son y cuántos fotogramas hay de una clave a la siguiente (3 o 10);
- un recorrido tiene siete curvas: sitio x, y, z; punto al que mira x, y, z; y el número del zoom;
- una curva es una lista de `f32`, uno cada `step` fotogramas, o uno solo si está marcada en `fixed`. Entre dos claves va en línea recta;
- si los fotogramas no son un número entero de pasos, los últimos siguen como venían las dos claves anteriores.

Después de leerlo, el juego puede reflejar un recorrido, girarlo alrededor del home (`turn`) o moverlo (`move`). Así la escena de antes del partido lleva un mismo recorrido hasta donde está cada jugador (`MatchIntroCamera_StartRecorded`).

La referencia de la tabla no está en el archivo, solo en el código, como todo en un `.pack`. Estas son todas:

| Archivo | Referencia | Recorridos | Escena |
| --- | --- | ---: | --- |
| `gamestartdemo` | `0x40032DE0` | 16 | antes del partido |
| `gamesetdemo_hr` | `0x4002D99C` | 5 | el final, con un jonrón |
| `gamesetdemo_df` | `0x4001C6B4` | 5 | el final, el equipo que defiende |
| `gamesetdemo_of` | `0x4001F64C` | 3 | el final, el equipo que batea |
| `victorydemo` | `0x400E1AA0` | 8 | los campeones |
| `gameinjurydemo` | `0x40003374` | 1 | lesión |
| `demo_changepitcher` | `0x40012EA4` | 1 | cambio en el montículo |
| `demo_changebatter` | `0x400093D8` | 2 | cambio al bate |
| `demo_record` | `0x40009CA4` | 1 | se bate un récord |
| `demo_change` | `0x40002604` | 1 | cambio de lado |
| `demo_oshidashi` | `0x40005F7C` | 2 | carrera forzada por base por bolas |
| `demo_myliferetire` | `0x40011324` | 7 | la retirada en MLB Life |
| `stadium_common` | `0x40000294` | 5 | después de un jonrón: sin tabla, el paso es 15 y está en el código. Van 2, 3, 4, 0, 1 |

```
python tools/disc_cameras.py project.bin
python tools/disc_cameras.py project.bin SALIDA
```

La primera orden enumera los 57 recorridos. La segunda escribe un `.csv` de cada uno, con una línea por fotograma: sitio, punto al que mira y grados. Con eso basta para llevarlos a Blender o a otro motor.

Comprobado con el disco: cada curva tiene justo las claves que necesitan sus fotogramas, y ningún otro `.pack` tiene una tabla como estas.

Para cambiar un recorrido, se escriben otros números en sus claves: el tamaño no cambia. Para uno más largo, se ponen las curvas nuevas al final del archivo y se cambian sus referencias y `frames`. Nadie lo ha probado todavía en el juego.

## Entre entradas

[`side_change_camera.c`](../../src/game/match/side_change_camera.c) tiene quince planos hechos con los veinte sitios (`SideChangeCamera_SetShot`). Cada uno gira o se mueve un poco, y el zoom se abre 0,0205 en cada fotograma. Van en orden, del 3 al 14 y otra vez al 3, para que dos descansos seguidos no se vean iguales.

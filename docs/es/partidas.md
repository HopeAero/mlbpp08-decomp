# Las partidas guardadas

[English](../saves.md)

Qué tienen los archivos de la carpeta de la partida, para quien quiera leerlos o cambiarlos. Sale del código de `src/game/save`; **todavía no se ha probado con una partida de verdad**. Todo es big-endian.

| Archivo | Qué es | Tamaño | Código |
| --- | --- | --- | --- |
| `pm3usma.dat` | el principal: equipos, jugadores, opciones, récords | `0xD0000` | `MainSaveBlock_*` |
| `pm3usse0.dat`, `1`, `2` | modo Temporada, uno para cada hueco | `0x11C000` | `SeasonSaveLayout_*` |
| `pm3usmy0.dat`, `1`, `2` | modo MLB Life | `0xF4000` | `LifeSaveLayout_*` |
| `pawameja03us` | un jugador o un perfil, en la memoria de un mando de Wii | pequeño | `RemoteSaveLayout_*` |

## Cabecera

Los primeros `0x88` bytes (`FileSaveBlock_FillHeader`):

| Sitio | Qué es |
| --- | --- |
| `0x00` | `PAWAMAJOR3`, y ceros hasta `0x40` |
| `0x40` | versión: `0x08051001` |
| `0x44` | espacio que necesita el archivo: `0xD4000`, `0x120000` o `0xF8000` |
| `0x48` | 16 números de control, uno por cada parte; 0 si la parte no está |

Si el nombre, la versión o el espacio no son estos, el juego da el archivo por estropeado.

El número de control de una parte es la suma de sus bytes, y después cada uno de los 4 bytes de la suma cambia algunos bits de sitio: el 7 con el 0, el 3 con el 2, el 6 con el 4 y el 5 con el 1 (`SaveBlock_CalcChecksum`). Quien cambie una parte tiene que volver a escribir su número.

## Partes del archivo principal

`lbl_1_rodata_3A48` en [`save_blocks.c`](../../src/game/save/save_blocks.c). `BootScene_Update` las reparte al arrancar el juego. Una parte toda a ceros es que nunca se ha guardado.

| Parte | Sitio | Tamaño | Qué tiene | La lee |
| --- | --- | --- | --- | --- |
| 0 | `0x88` | `0x21828` | modo Liga | `league_team_entry_menu_6.c` |
| 1 | `0x218B0` | `0x16A` | lo que ha vendido la tienda, y las cartas: 2 bits para cada una | `Save_UnpackUnlockedExtras`, `CardCollection_Unpack` |
| 2 | `0x21A1A` | `0x36B00` | Arrange: 32 equipos de 7.000 bytes, con 40 jugadores cada uno | `Arrange_UnpackTeams` |
| 3 | `0x5851A` | 4 | reglas | `rules_menu.c` |
| 4 | `0x5851E` | `0x38` | formaciones de la defensa | `Defense_RestoreFormations` |
| 5 | `0x58556` | 13 | sonido | `SoundOptions_Load` |
| 6 | `0x58563` | 4 | estilo de la pantalla | `DisplayStyle_Restore` |
| 7 | `0x58567` | `0x149A` | concurso de jonrones: récords y opciones | `HomeRunSave_Unpack` |
| 8 | `0x59A01` | `0x2D68` | modo Success | `SuccessSavePort_StartQuietRead` |
| 9 | `0x5C769` | 40.000 | jugadores creados: 200 huecos de 200 bytes | `SavedPlayers_UnpackAllToMatch` |
| 10 | `0x663A9` | `0x36` | práctica | `PracticeOptions_Unpack` |
| 11 | `0x663DF` | `0x50` | opciones de los partidos de exhibición | `SaveScreen_UnpackMatchOptions` |
| 12 | `0x6642F` | `0x426C` | 5 perfiles | `ProfileSaveJob_UnpackAll` |
| 13 | `0x6A69B` | `0x44000` | `gGameData`: una copia entera, con los cambios en las plantillas | `GameData_Restore` |
| 14 | `0xAE69B` | `0x1DAA8` | los jugadores que han terminado su carrera en MLB Life | `PastSavePort_StartRead` |

Los archivos de los dos modos tienen una sola parte, desde `0x88`: `0x119888` bytes en Temporada y `0xF2264` en MLB Life. Sus primeros `0x60` o `0xBC` bytes son el resumen que enseña la lista de partidas.

## Números de pocos bits

Muchas partes van apretadas: cada número ocupa solo los bits que necesita, del más bajo al más alto, sin nada entre uno y el siguiente (`Save_PackFields`, `Save_UnpackFields`). Una lista de `u8` dice cuántos bits tiene cada uno, y acaba en `0xFF`.

## Un jugador

232 números en 157 bytes; el resto de los 200 es cero. La lista de bits es `lbl_1_rodata_4560`, y `Player_ReadCodeWithStats` en [`player_code.c`](../../src/game/roster/player_code.c) dice qué es cada número. Los equipos de Arrange tienen lo mismo, uno detrás de otro.

| Números | Bits | Qué son |
| --- | --- | --- |
| de `0x00` a `0x4B` | 5 y 8, por turnos | letras: 10 del nombre de la camiseta, 14 del apellido, 14 del nombre ([textos](formatos.md#textos)) |
| `0x4C`, `0x4D` | 5, 8 | número del jugador |
| `0x51` | 4 | de dónde viene el jugador: de 1 a 9 |
| `0x53`, `0x54` | 4, 8 | dorsal |
| de `0x57` a `0x5B` | | piel, bate, guante y dos accesorios |
| de `0x5D` a `0x60` | 2 y 8, por turnos | postura de bateo, postura de lanzamiento |
| `0x62` | 4 | posición |
| de `0x63` a `0x6E` | 3 | qué tal se le da cada una de las 9 posiciones, y los 3 papeles de un lanzador |
| `0x6F`, `0x70` | 2 | mano con la que lanza, lado del que batea |
| de `0x71` a `0x77` | | trayectoria, contacto (menos 1), fuerza, velocidad, brazo, defensa, resistencia a los errores |
| de `0x78` a `0x8B` | | habilidades especiales |
| de `0x8C` a `0x8E` | 8 | velocidad del lanzamiento en km/h (menos 80), control, resistencia |
| de `0x91` a `0x93` | 7, 4, 5 | fecha de nacimiento: año (menos 1900), mes, día |
| `0x95` | 7 | años como profesional |
| de `0x96` a `0xAD` | 5 y 3, por turnos | 12 lanzamientos: tipo y nivel |
| de `0xAE` a `0xBC` | | el lanzamiento propio: 9 letras de su nombre, y cómo se mueve |
| de `0xDB` a `0xE2` | 3 o 7, y 8 | jonrones, promedio de bateo, carreras impulsadas, promedio de carreras limpias |
| de `0xE3` a `0xE6` | 8 | nombre grabado |

El juego no acepta un jugador con el mes o el día a 0, con una procedencia que no sea de 1 a 9, o que `Password_IsPlayerInvalid` rechace.

# Estadios

[English](../stadiums.md)

De qué está hecho un estadio y qué hace cada uno por su cuenta. El formato de los archivos está en [formatos.md](formatos.md#estadios); esta página es para cambiar un estadio, añadir uno o dibujarlo en otro motor.

## El código

| Archivo | Qué hace |
| --- | --- |
| [`ballpark.c`](../../src/game/stadium/ballpark.c) | `Ballpark`: el estadio en uso. Lo carga y le pasa todas las órdenes |
| [`stadium.c`](../../src/game/stadium/stadium.c) | `Stadium`: lo que tienen todos. Piezas, público, marcadores, viento, horas |
| [`wrigley_field.c`](../../src/game/stadium/wrigley_field.c) y los demás | una clase por estadio, solo con lo que hace a su manera: viento, techo, jonrones. Algunos archivos tienen dos o tres: Fenway está en `stadium.c` y AT&T Park en `safeco_field.c` |
| [`stadium_mesh.c`](../../src/game/stadium/stadium_mesh.c) | el suelo y los muros para la pelota y los jugadores |
| [`stadium_view.c`](../../src/game/stadium/stadium_view.c) | capas, luces y las doce vistas de los menús de estadios |
| [`sky.c`](../../src/game/stadium/sky.c), [`rain.c`](../../src/game/stadium/rain.c) | cielo y lluvia |
| [`lamp_glare.c`](../../src/game/stadium/lamp_glare.c), [`lens_flare.c`](../../src/game/stadium/lens_flare.c) | el resplandor de los focos y sus anillos en la cámara |
| [`stadium_board.c`](../../src/game/stadium/stadium_board.c) | escribe el marcador |
| [`fireworks.c`](../../src/game/stadium/fireworks.c), [`fountains.c`](../../src/game/stadium/fountains.c) | fuegos artificiales y agua |

`gStadiumMakers` (`ballpark.c`) tiene la función que crea cada estadio, y `gStadiumFiles`, sus dos archivos. Los dos van por el número de la tabla siguiente. `gStadiumSettingToFiles` convierte en él el número de un menú.

## Lo que tiene cada estadio

Lo que cambia el juego está en tres sitios: `gStadiumGravity` (cuánto pesa la pelota, de día y de noche; con menos llega más lejos), `Ball_SetBounceScale` (cuánta velocidad conserva al botar) y el `_ChangeWind` de cada clase.

| N.º | Archivo | Estadio | Gravedad | Bote | Viento hacia | Techo | Después de un jonrón |
| ---: | --- | --- | --- | --- | --- | --- | --- |
| 1 | `bal` | Camden Yards | | 0,96 | jardín izquierdo | | |
| 2 | `bos` | Fenway Park | | | cualquiera | | |
| 3 | `nyy` | Yankee Stadium | | 0,95 | cualquiera | | |
| 4 | `tb` | Tropicana Field | | | ninguno | fijo | |
| 5 | `tor` | Rogers Centre | | | cualquiera | móvil | |
| 6 | `cws` | U.S. Cellular Field | | | cualquiera, fuerte | | fuegos artificiales |
| 7 | `cle` | Jacobs Field | | | jardín derecho | | |
| 8 | `det` | Comerica Park | | | cualquiera | | fuentes |
| 9 | `kc` | Kauffman Stadium | | | cualquiera | | |
| 10 | `min` | Metrodome | | | ninguno | fijo | |
| 11 | `laa` | Angel Stadium | | | cualquiera | | fuentes y fuegos artificiales |
| 12 | `oka` | Oakland Coliseum | | 0,98 | cualquiera | | |
| 13 | `sea` | Safeco Field | 1,03 / 1,06 | | primera o jardín derecho | móvil | |
| 14 | `tex` | Rangers Ballpark | 0,94 | | jardín derecho | | fuegos artificiales |
| 15 | `atl` | Turner Field | | | home | | |
| 16 | `fla` | Dolphin Stadium | | 1,04 | cualquiera | | |
| 17 | `nym` | Shea Stadium | | 0,98 | home | | la manzana |
| 18 | `phi` | Citizens Bank Park | | | jardín izquierdo | | la campana |
| 19 | `wsh` | RFK Stadium | | | cualquiera | | |
| 20 | `chc` | Wrigley Field | | | cualquiera, fuerte | | |
| 21 | `cin` | Great American Ball Park | | | cualquiera | | humo de las chimeneas |
| 22 | `hou` | Minute Maid Park | | | cualquiera | móvil | el tren |
| 23 | `mil` | Miller Park | 1,05 cerrado | | cualquiera | móvil | |
| 24 | `pit` | PNC Park | | | home, desde el izquierdo | | |
| 25 | `st` | Busch Stadium | | | cualquiera | | |
| 26 | `ari` | Chase Field | 0,92 / 1,0 | | cualquiera | móvil | |
| 27 | `col` | Coors Field | **0,85** | 1,03 | cualquiera | | |
| 28 | `lad` | Dodger Stadium | 1,0 / 1,05 | | cualquiera | | |
| 29 | `sd` | PETCO Park | 1,05 | | primera | | |
| 30 | `sf` | AT&T Park | | | home, desde el derecho; nunca en calma | | |
| 31 a 36 | `org01` a `org06` | inventado | | | cualquiera | | `org02`: su letrero se enciende si la pelota le da |
| 37 | `ml01` | inventado | | | cualquiera | | |
| 38, 39 | `bullpen`, `bullpen2` | el bullpen | | | | | |
| 40 | `season` | el campo de detrás de los menús de Temporada | | | | | |

Vacío es 1,0, o nada. El aire fino de Denver es un 15 % menos de gravedad, que vale también para los demás números del vuelo de un golpe (`Ball_SetGravityScale`).

El resto de cada estadio está en `stadium_common.pack`:

| Referencia | Qué es |
| --- | --- |
| `0x40000980` | `StadiumSettings`, uno para cada uno de los 37 primeros: banquillos, círculos de espera, colores del marcador y límite de la cámara de la jugada |
| `0x400003E0` | tres `f32` para cada uno: cuánto se define el césped. El código usa el segundo en el turno al bate y el tercero en las jugadas |
| `0x400003A8` | un byte para cada uno: cuál de las dos listas de luces de los jugadores tiene |
| `0x40000360`, `0x40000384` | esas listas: el número de las luces de los jugadores en cada una de las 34 horas |

## Horas y tiempo

Hay 34 estados de luz: `gSkyModelColours`, `gSkyOutsideTints`, `gStadiumFrontLightColours` y `gStadiumBackLightColours` tienen un color para cada uno.

| Estado | Cuándo |
| --- | --- |
| 0 | día despejado |
| 1, 2 | lluvia y nubes, de día |
| 3 a 12 | atardece en un día despejado: uno por entrada desde la 6.ª. En la 15.ª ya se ha puesto el sol |
| 13 a 19 | desde la entrada 16.ª; y una noche despejada, uno por media entrada hasta la 4.ª |
| 20 a 26 | lluvia de noche |
| 27 a 33 | nubes de noche |

Así, un partido de día que se alarga acaba con las luces encendidas: desde la entrada 16.ª no hay sombras de sol y los focos brillan (`Stadium_SetShadowsByTime`, `Stadium_SetFloodlightsByTime`). Con nubes o lluvia, los focos se encienden también de día, sin resplandor.

El cielo y las luces cuentan las entradas de dos formas que se diferencian en una: en la 5.ª, el cielo sigue siendo el de un día despejado, pero las luces ya son las de uno nublado (`row < 5` en `StadiumView_SetTimeOfDay`, `arg3 <= 5` en `Sky_SetTimeOfDay`). En el original es así.

- **Techo.** Se cierra si llueve: de golpe antes del partido y poco a poco durante él. Cerrado no hay viento, y la luz es la de interior (`Stadium_SetClosedRoofLights`).
- **Lluvia.** De 0 a 3. Un partido lluvioso empieza con 1 a 3; uno nublado, con lluvia una de cada diez veces. En cada turno al bate tiene 2 posibilidades entre 100 de crecer y 2 de amainar (`Match_ChangeWeather`). La pelota bota hasta un 3 % más baja y se para antes al rodar (`rainHeight`, `rainRoll` en [`ball.c`](../../src/game/match/field/ball.c)).

## Viento

`MatchState` tiene la fuerza (`windSpeed`, de 0 a 4) y la dirección (`windFrom`, de 0 a 7). En cada fotograma, la pelota en el aire gana 1,7 × fuerza × `windWay[dirección]`.

| Dirección | Empuja la pelota hacia | | Dirección | Empuja la pelota hacia |
| ---: | --- | --- | ---: | --- |
| 0 | el home | | 4 | el jardín central: más jonrones |
| 1 | el home y primera | | 5 | el jardín izquierdo |
| 2 | primera | | 6 | tercera |
| 3 | el jardín derecho | | 7 | el home y tercera |

En un estadio con viento propio va siempre igual. En los demás empieza por cualquiera y puede girar una en cada turno al bate, pero nunca más de dos desde donde empezó (`windStart`). La fuerza es de 0 a 3, y de 1 a 4 en los dos de Chicago y en San Francisco.

Dos cosas son así en el original, y a alguien le puede interesar corregirlas en un mod:

- `Stadium_ChangeWind` sortea una fuerza con distintas probabilidades... y luego otra encima, con todas iguales. Durante el partido calcula una fuerza nueva, pero solo la guarda si se sale de los límites, así que nunca cambia.
- En los estadios con viento propio, la calma menos uno es 255 (es un `u8`), y el límite lo deja en 3: el viento puede pasar de nada a lo más fuerte de una vez.

## Piezas y vistas

Un parque tiene de 51 a 100 piezas (`StadiumPart`), con marcas y una clase: [formatos.md](formatos.md#estadios) tiene las dos listas. El código enseña unas u otras según la cámara:

| Función | Qué hace |
| --- | --- |
| `Stadium_SetAtBatView` | en el turno al bate: enseña el montículo de cerca y oculta las piezas `NOUPCAM` |
| `Stadium_SetFieldView` | en las jugadas: al revés |
| `Stadium_SetHighView` | en las dos cámaras altas: quita las gradas altas de detrás del home (marca `0x4000`), y el cielo es negro |
| `Stadium_UpdateWallFading` | vuelve transparente un muro que queda entre la cámara y la jugada |
| `Stadium_HideUnseenParts` | dibuja solo lo que puede ver la cámara, con el árbol del archivo |
| `Stadium_SetCrowdLevel` | 0: público de las clases 19, 21 y 23; 1: clases 20, 21 y 22; 2: nadie, en las prácticas |

El público va pintado en piezas planas, con dos dibujos para cada afición. `Crowd_SetMood` elige cuáles se mueven: la de un equipo, la del otro o las dos. La pantalla de vídeo es un trozo de la imagen del propio partido, de 128 × 64, copiado en cada fotograma (`CaptureTexture`).

### Los dos árboles

`StadiumNode`: un plano y dos lados, como el BSP de los juegos de los noventa. Uno es para las piezas y el otro para los triángulos. Un lado sigue en otro nodo, o es una hoja con un trozo de una lista de números. Para saber qué hay cerca de una línea, se baja desde el número 0 por los lados que toca.

Comprobado en los 40 estadios: al bajar el árbol entero salen todas las piezas y todos los triángulos. Un motor de hoy puede prescindir de los dos y dibujarlo todo.

### Los focos

`StadiumTower` es un grupo de focos con su caja, y `StadiumLamp`, el sitio y el giro de cada uno. El resplandor es un cuadrado de 115 unidades en cada foco a la vista, 100 como mucho (120 en MLB Life), y el más cercano al centro deja anillos en la cámara.

## Después de un jonrón

`_GetHomeRunShow` dice qué hace el estadio, `_RunHomeRunShow` lo hace, y `_StartHomeRunCamera` lo enfoca antes del trote. Solo si batea el equipo de casa, y solo si el estadio es el suyo (`homePark`): si en Houston juegan otros dos equipos, el tren no sale. Los fuegos artificiales necesitan además que no llueva. El comentarista tiene una frase para algunos.

| Número | Qué | Estadio |
| ---: | --- | --- |
| 1 | el tren, con humo y fuegos artificiales | Houston |
| 2 | la pelota tocó la superficie 22 | ninguno: ver abajo |
| 3 | sube la manzana | Nueva York (Shea) |
| 4 | se balancea la campana | Filadelfia |
| 5 | fuentes | Detroit |
| 6 | el letrero en el que dio la pelota | `org02` |
| 7 | fuegos artificiales | Anaheim, Texas, Chicago (Cellular) |
| 8 | humo de las dos chimeneas | Cincinnati |

Otras cosas que se mueven: las fuentes de Kansas City, Denver y Anaheim entre entradas, los autobuses de detrás de Wrigley, y la noria y el barco de `org05`. En San Francisco y Pittsburgh, la pelota que sale del parque desaparece en el agua. En Washington, los cerezos están en flor del 25 de marzo al 13 de abril de Temporada y MLB Life.

### El muro izquierdo de Fenway

La superficie 22 es una pieza plana que no se ve, de 12,8 m de alto, medio metro por delante del muro izquierdo de Fenway: avisa de que la pelota dio en él, y el comentarista tiene una frase para eso. Pero solo cuenta para el código de Rangers Ballpark (`RangersBallpark_Build`), cuya malla no tiene ninguna. Así que en el original esa frase no se oye nunca. Parece una equivocación de estadio. Para probarla, `FenwayPark_Build` haría lo mismo que el de Texas, y su `_GetHomeRunShow` devolvería 2. Nadie lo ha probado todavía.

## Un estadio nuevo

Lo que necesita el juego, por lo que se ve aquí:

1. Dos archivos: modelos y texturas en uno, y el otro con `StadiumData` (piezas, los dos árboles, la malla, focos, asientos y dibujos). Un árbol puede ser un solo nodo con todo en una hoja.
2. Sus números y la referencia de `StadiumData` en `gStadiumFiles`.
3. Una función en `gStadiumMakers`. La más sencilla es `BuschStadium_Open`: un estadio sin nada propio.
4. Su `StadiumSettings`, su gravedad y sus dibujos en los menús.

El camino corto es ocupar el sitio de uno de los inventados. Para ver uno fuera del juego bastan las piezas y la malla.

# Curiosidades y fallos del original

[English](../curiosities.md)

Lo que dice el código y jugando casi no se nota. Nuestro código hace lo mismo que el original, así que los fallos también están aquí: corregir uno es hacer un mod.

Todo esto sale de leer el código y el disco. **Nadie lo ha probado todavía en el juego**; si lo pruebas, cuéntanoslo y lo apuntamos.

## Un código secreto

En la lista de jugadores guardados con contraseña ([`password_players_menu.c`](../../src/game/save/password_players_menu.c)) hay un modo oculto, que se abre casi con el código más famoso de Konami:

**arriba, arriba, abajo, abajo, izquierda, derecha, izquierda, derecha**, y luego

| Mando | Los dos últimos |
| --- | --- |
| Mando de Wii solo | 2, 1 |
| Mando de Wii y Nunchuk | 1, 2 |
| Clásico, GameCube | Y, X |

Con la cruceta y no con la palanca, y con menos de un segundo entre un botón y el siguiente. La lista enseña entonces a los jugadores de los 30 equipos de la MLB, y la pantalla los trata como a los guardados. El mismo código vuelve atrás. La secuencia está en `PasswordPlayersMenu_BuildStep`, y la lee `ButtonCodeTask_CheckCodes`. Caben 21 códigos, pero el juego solo tiene este.

## Fallos

### Los equipos de la máquina casi no mejoran

`Growth_ImproveCpuTeam` en [`match_roster.c`](../../src/game/season/match_roster.c). En Temporada, al final de cada mes, de abril a septiembre, deberían mejorar de tres a cinco jugadores de cada equipo de la máquina: en un buen mes, en lo que hacen peor, y en uno malo o igualado, en lo que hacen mejor. Para saber qué es, divide cada habilidad entre su máximo... con números enteros. El resultado es 0 para todas, o 1 si ya está al máximo.

| Mes | Quien batea | Quien lanza |
| --- | --- | --- |
| más derrotas que victorias, o igual | 40 %: fuerza. El resto, **nada** | 25 %: su mejor bola con efecto. 35 %: velocidad. El resto, **nada** |
| más victorias que derrotas | 40 %: fuerza. El resto, siempre contacto hasta llegar a 15, y después carrera, brazo, defensa y errores, en ese orden | el mismo 25 % (la peor) y 35 %. El resto, siempre control hasta llegar a 255 |

Así, en un equipo que pierde nadie mejora nunca en contacto, carrera, brazo, defensa, control ni resistencia. Para corregirlo, se divide entre `15.0f` y `255.0f`.

Al lado, en `Growth_RaiseAbility`: la fuerza, el control y la resistencia suben de 0 a 3 y nadie mira si pasan de 255. Con 254 se puede acabar en 0 o en 1.

### La máquina no recuerda sus lanzamientos

`CpuPitch_AvoidRecentPitches` en [`cpu_pitch.c`](../../src/game/match/at_bat/cpu_pitch.c). En los niveles difíciles debería evitar las zonas de sus diez últimos lanzamientos, con una tabla de cuánto (`recentPenalty_47830`). Pero sigue mientras `count - i < 0`, y eso no se cumple nunca: no hace nada. Con `count - i > 0`, y leyendo desde el último, sería más difícil adivinar lo que va a lanzar.

### El muro de Fenway

La pelota que da en el muro izquierdo de Fenway tiene una frase del comentarista que no se oye nunca, porque el código la pide en el estadio de Texas. Ver [el muro izquierdo de Fenway](estadios.md#el-muro-izquierdo-de-fenway).

### El viento

- En la mayoría de los estadios, su fuerza no cambia nunca durante un partido, aunque el código calcula una nueva.
- En los que tienen viento propio, puede pasar de nada a lo más fuerte de una vez.

Los dos están en [Estadios](estadios.md#viento).

### Más pequeños

| Qué | Dónde |
| --- | --- |
| Ningún jugador inventado puede tener la habilidad de mal cerrador: saca un número menor que 30, y solo sigue si es 30 o más | `PlayerGenerator_TryPoorCloser`, [`player_generator.c`](../../src/game/season/player_generator.c) |
| En los partidos que se calculan solo con números, un jonrón que le da la vuelta al marcador no se apunta nunca como tal: pide que un tanteo sea mayor y menor que el otro | `SimMatch_NoteComebackHomeRun`, [`sim_match.c`](../../src/game/quick_play/sim_match.c) |
| En un día despejado, las luces de la 5.ª entrada son las de un día nublado, una entrada antes de que empiece a cambiar el cielo | `StadiumView_SetTimeOfDay`, [`stadium_view.c`](../../src/game/stadium/stadium_view.c) |
| Las zonas calientes y frías se dibujan cuadradas: da dos veces el ancho, en vez del ancho y el alto | [`strike_zone.c`](../../src/game/match/at_bat/strike_zone.c) |

## Curiosidades

- **Marvin se da cuenta.** En Success, tu amigo Marvin nota primero que no recuerda nada más que béisbol, y luego que hay una nube que nunca cambia de forma: «¡Porque esto es un juego, jefe! Nuestro mundo entero se creó en un ordenador en alguna parte, ¡y tú eres la estrella del juego!». Más tarde hace un experimento: te regala sus cosas para romper el equilibrio del juego y ver si este lo frena con algún suceso. Son los eventos 522, 523 y 526: `python tools/success_events.py project.bin 523 526`.
- **La duración de un partido de Temporada es inventada.** El juego no enseña lo que dice el reloj, sino 0,8 minutos por lanzamiento, 5 por cada lanzador después de los dos primeros y un poco más según lo que pasó (`Match_EstimateLength`). El resumen nunca pasa de 5:59. Las partidas rápidas hacen lo mismo; en los demás modos es la de verdad.
- **El aire de Denver** hace la pelota un 15 % más ligera, y el de Seattle de noche, un 6 % más pesada. [La tabla entera](estadios.md#lo-que-tiene-cada-estadio).
- **Un partido de día que se alarga** se oscurece: desde la 6.ª entrada es más tarde en cada una, y desde la 16.ª están encendidos los focos.
- **Los cerezos de Washington** están en flor del 25 de marzo al 13 de abril de Temporada y MLB Life.
- **La pelota que cae en la bahía** de San Francisco o en el río de Pittsburgh desaparece.

## Lo que quedó dentro

- **El nombre que tenía.** En las partidas y en el código es `pawameja3`, `PAWAMAJOR3` y `pawameja03us`: el tercer *Powerful Major League*, como se llama la serie en Japón.
- **Nombres del estudio.** `main.cpp` y `Wii_Graphic.cpp` eran dos de sus archivos, y `SdGetPawaVolCorrection`, una de sus funciones. Están en mensajes de `main.dol`.
- **Archivos de prueba** en el disco: `debug_model` (una esfera, un cubo, un cilindro, una flecha, los ejes), `test_system`, `stadium_debug`, `mm_test` y `ae_test`. No hemos visto ningún código que los pida.
- **Eventos de prueba**, con el nombre que tenían: `EV_TRADE_DEBUG`, `EV_TEXT_COLOR_TEST`, `EV_TEST_FACE`, `EV_TEST_TUTORIAL` y otros, en [`season_event_ids.h`](../../include/game/season/season_event_ids.h) y [`life_event_ids.h`](../../include/game/life/life_event_ids.h).
- **Una escena apagada.** Después de cada jugada, el juego pregunta si hay que enseñar una escena más, que abre el estadio sin jugadores (`SpareScene_Open` en [`walked_in_run_scene.c`](../../src/game/match/walked_in_run_scene.c)). La respuesta es siempre no: `MatchState_WantsSpareScene` es un `return 0`. Todos sus pasos están ahí.
- **Un texto que dice «Japanese only message.»** entre los avisos ([`voice_player_menu.c`](../../src/game/edit/voice_player_menu.c)).

## Para añadir una

Di qué pasa, en qué función y cómo lo sabes: leyendo o jugando. Si es algo que el original hace mal, deja el código como está (tiene que ser idéntico) y pon al lado un comentario que empiece por `BUG (original)`.

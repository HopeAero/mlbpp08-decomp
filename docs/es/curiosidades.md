# Curiosidades y fallos del original

[English](../curiosities.md)

Lo que dice el código y jugando casi no se nota. Primero, lo que hemos encontrado aquí; al final, [lo que ya se sabía](#lo-que-ya-se-sabía), con su línea de código y quién lo contó.

Todo sale de leer el código y el disco. **Nadie lo ha probado todavía en el juego**; si lo pruebas, cuéntanoslo y lo apuntamos. Hemos buscado en internet los eventos ocultos y un modo de depuración y no hemos encontrado nada, lo que no quiere decir que nadie los conozca.

Nuestro código hace lo mismo que el original, así que los fallos también están aquí: corregir uno es hacer un mod.

## Eventos de Success que no se tradujeron nunca

Entre los 971 guiones de Success hay 28 enteros **en japonés**. No están en la lista de los que salen ([`gSuccessRandomEvents`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1092)), y ningún otro evento lleva a ellos. Son del juego japonés del que salió este.

| Eventos | Qué pasa |
| --- | --- |
| 969 a 971 | **La ardilla del buzón de Tom.** En este juego la ardilla vive feliz allí (evento 968). En el japonés vas a verla, no se mueve, y **está muerta: se clavó un clavo de dentro**. Eliges: enterrarla en secreto, y sale un «hada de la dulce amistad» que te da las mismas habilidades que el final bueno; o hacer como que no has visto nada, y entonces evitas hablar de ardillas desde ese día, y puedes perder una habilidad y ganar otra |
| 541 a 546 | **El hombre del gato plateado.** Pregunta por su gato, «plateado como el sol de un día de verano», y luego si vives siendo sincero contigo. La segunda vez habla de cruzar el espacio y el tiempo con las alas del corazón. Si le discutes, te hace más fuerte y desaparece; si le escuchas, te regala algo |
| 547 a 554 | **El hombre que quiere sufrir.** Ya no siente dolor y quiere un golpe en el corazón para recuperar la memoria. Te pide que quemes su dinero, y puedes salir corriendo con él: te alcanza y te explica a quién va a creer la policía. Al final se acuerda: era su perro Pochi |
| 555 a 565 | **La suerte de los que pasan.** Tu amigo apuesta por quién va a pasar: un niño, un estudiante o un adulto. Si aciertas, ganas fuerza, técnica o tiempo |

```
python tools/success_events.py project.bin 969 970 971
```

Para ver uno en el juego debería bastar con cambiar un número: el 968 por el 969 en [`gSuccessRandomEvents`, 968](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1097). Las letras saldrían bien: los kanji siguen en la fuente del ejecutable. Las funciones que ponían en marcha los demás ya no están, y habría que escribirlas.

Aparte de estos, hay cuatro en inglés a los que no hemos encontrado camino: 570, 598, 617 y 621.

## Fallos

### Los equipos de la máquina casi no mejoran

[`Growth_ImproveCpuTeam`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/season/match_roster.c#L3183). En Temporada, al final de cada mes, de abril a septiembre, deberían mejorar de tres a cinco jugadores de cada equipo de la máquina: en un buen mes, en lo que hacen peor, y en uno malo o igualado, en lo que hacen mejor. Para saber qué es, divide cada habilidad entre su máximo... con números enteros. El resultado es 0 para todas, o 1 si ya está al máximo.

| Mes | Quien batea | Quien lanza |
| --- | --- | --- |
| más derrotas que victorias, o igual | 40 %: fuerza. El resto, **nada** | 25 %: su mejor bola con efecto. 35 %: velocidad. El resto, **nada** |
| más victorias que derrotas | 40 %: fuerza. El resto, siempre contacto hasta llegar a 15, y después carrera, brazo, defensa y errores, en ese orden | el mismo 25 % (la peor) y 35 %. El resto, siempre control hasta llegar a 255 |

Así, en un equipo que pierde nadie mejora nunca en contacto, carrera, brazo, defensa, control ni resistencia. Para corregirlo, se divide entre `15.0f` y `255.0f`.

Al lado, en [`Growth_RaiseAbility`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/season/match_roster.c#L3470): la fuerza, el control y la resistencia suben de 0 a 3 y nadie mira si pasan de 255. Con 254 se puede acabar en 0 o en 1.

### La máquina no recuerda sus lanzamientos

[`CpuPitch_AvoidRecentPitches`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/at_bat/cpu_pitch.c#L2102). En los niveles difíciles debería evitar las zonas de sus diez últimos lanzamientos, con una tabla de cuánto (`recentPenalty_47830`). Pero sigue mientras `count - i < 0`, y eso no se cumple nunca: no hace nada. Con `count - i > 0`, y leyendo desde el último, sería más difícil adivinar lo que va a lanzar.

### El muro de Fenway

La pelota que da en el muro izquierdo de Fenway tiene una frase del comentarista que no se oye nunca, porque el código la pide en el estadio de Texas. Ver [el muro izquierdo de Fenway](estadios.md#el-muro-izquierdo-de-fenway).

### El viento

- En la mayoría de los estadios, su fuerza no cambia nunca durante un partido, aunque el código calcula una nueva.
- En los que tienen viento propio, puede pasar de nada a lo más fuerte de una vez.

Los dos están en [Estadios](estadios.md#viento).

### Más pequeños

| Qué | Dónde |
| --- | --- |
| Ningún jugador inventado puede tener la habilidad de mal cerrador: saca un número menor que 30, y solo sigue si es 30 o más | [`PlayerGenerator_TryPoorCloser`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/season/player_generator.c#L2459) |
| En los partidos que se calculan solo con números, un jonrón que le da la vuelta al marcador no se apunta nunca como tal: pide que un tanteo sea mayor y menor que el otro | [`SimMatch_NoteComebackHomeRun`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/quick_play/sim_match.c#L4804) |
| En un día despejado, las luces de la 5.ª entrada son las de un día nublado, una entrada antes de que empiece a cambiar el cielo | [`StadiumView_SetTimeOfDay`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/stadium/stadium_view.c#L580) |
| Las zonas calientes y frías se dibujan cuadradas: da dos veces el ancho, en vez del ancho y el alto | [`strike_zone.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/at_bat/strike_zone.c#L709) |

## ¿Hay un modo de depuración?

No hemos encontrado ninguno que se pueda abrir, ni con botones ni sin ellos. Lo que queda del trabajo del estudio:

| Qué | Lo que queda |
| --- | --- |
| Un modo que se quitó | La lista de modos tiene 15 sitios. A uno no lleva ningún número, y sus pasos no cargan nada ([`ModeLoader_RunRemovedMode`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/system/mode_loader.c#L1167)). Puede que fuera el de pruebas, pero es una suposición |
| La cámara de las repeticiones | Interruptores para elegir cada plano a mano y para congelar el sitio, el punto al que mira y el zoom ([`replay_camera.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/replay/replay_camera.c#L324)). Su código está entero, pero nada los enciende. Es la herramienta de depuración más fácil de recuperar con un mod |
| El cambio en el montículo | Un interruptor que trata a quien entra como si lanzara con la izquierda ([`player_change_scene.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/player_change_scene.c#L558)). Igual |
| Una escena apagada | Después de cada jugada, el juego pregunta si hay que enseñar una escena más, que abre el estadio sin jugadores. La respuesta es siempre no: [`MatchState_WantsSpareScene`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/state/match_state.c#L974) es un `return 0` |
| Eventos de prueba | Dos archivos enteros, `mylife_event5.pack` y `mylife_event6.pack`, con 23: `EV_TRADE_DEBUG`, `EV_TEXT_COLOR_TEST`, `EV_TEST_FACE`... El juego carga los dos cada vez que alguien habla en MLB Life, y no hemos visto nada que los ponga en marcha ([`life_event_ids.h`](../../include/game/life/life_event_ids.h)) |
| Archivos de prueba | `debug_model` (una esfera, un cubo, un cilindro, una flecha, los ejes), `test_system`, `stadium_debug`, `mm_test` y `ae_test`. No hemos visto ningún código que los pida |
| Los nombres de los pasos | Cada lista de pasos del juego tiene sitio para un nombre al lado de cada función, y todos están vacíos |

## Lo que quedó dentro

- **«En obras».** En la tienda de Success hay un texto en japonés, 工事中でありんす, con la forma de hablar de las cortesanas de antes: una broma de quien aún no había escrito el de verdad ([`success_shop.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_shop.c#L871)). Son los dos primeros de una lista de preguntas, y el juego no debería enseñarlos.
- **«Japanese only message.»** Otro que esperaba su traducción, entre los avisos ([`voice_player_menu.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/edit/voice_player_menu.c#L1264)).
- **El nombre que tenía.** En las partidas y en el código es `pawameja3`, `PAWAMAJOR3` y `pawameja03us`: el tercer *Powerful Major League*, como se llama la serie en Japón.
- **Nombres del estudio.** `main.cpp` y `Wii_Graphic.cpp` eran dos de sus archivos, y `SdGetPawaVolCorrection`, una de sus funciones. Están en mensajes de `main.dol`.
- **La duración de un partido de Temporada es inventada.** El juego no enseña lo que dice el reloj, sino 0,8 minutos por lanzamiento, 5 por cada lanzador después de los dos primeros y un poco más según lo que pasó ([`Match_EstimateLength`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/roster/roster_sort.c#L141)). El resumen nunca pasa de 5:59. Las partidas rápidas hacen lo mismo; en los demás modos es la de verdad.
- **Los estadios** tienen las suyas: el aire de Denver, el día que se oscurece en las entradas extra, los cerezos de Washington. Están en [Estadios](estadios.md).

## Lo que ya se sabía

| Qué | Dónde está en el código | Quién lo contó |
| --- | --- | --- |
| **Un código secreto.** En My Data, «View or Delete Custom Players/Password Display»: arriba, arriba, abajo, abajo, izquierda, derecha, izquierda, derecha, y luego 2, 1 con el mando de Wii solo; 1, 2 con el Nunchuk; Y, X con los demás. La lista enseña a los jugadores de los 30 equipos de la MLB, y el mismo código vuelve atrás. Con la cruceta y no con la palanca, y con menos de un segundo entre un botón y el siguiente | La secuencia: [`PasswordPlayersMenu_BuildStep`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/save/password_players_menu.c#L387). Quién la lee: [`ButtonCodeTask_CheckCodes`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/save/save_jobs.c#L6678) | [GameFAQs, del juego de 2007](https://gamefaqs.gamespot.com/wii/939498-mlb-power-pros/cheats), y [SuperCheats, de este](https://www.supercheats.com/wii/mlb-power-pros-2008/2056/view-mlb-players-at-custom-pla/). Las guías dan 1, 2 |
| **Marvin descubre que vive en un juego**: «¡Nuestro mundo entero se creó en un ordenador en alguna parte, y tú eres la estrella!». Tres eventos, al azar y en orden, desde la primera semana de septiembre del primer año hasta la última de mayo del segundo | [`gSuccessRandomEvents`, 522](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1114), y las dos líneas siguientes | [MLB Power Pros Wiki, *Marvin's Paranoia*](https://www.mlbppworld.com/wiki/index.php?title=Marvin's_Paranoia_2008) |
| **La máquina de lanzar de Tom**, que acaba de buzón con una ardilla. Cinco eventos. La muerta no está en la wiki: es [la japonesa](#eventos-de-success-que-no-se-tradujeron-nunca) | [`gSuccessRandomEvents`, 968](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1097), y las cuatro líneas de antes | [MLB Power Pros Wiki, *Tom's Pitching Machine*](https://www.mlbppworld.com/wiki/index.php?title=Tom's_Pitching_Machine_2008) |

El juego de 2007 tenía otro código para el menú principal, que abría más formas de batear y de lanzar. **En este no está**: no hay nada que lo lea, y la secuencia no aparece en el ejecutable.

## Para añadir una

Di qué pasa, en qué función y cómo lo sabes: leyendo o jugando. Si alguien lo contó antes, pon el enlace. Si es algo que el original hace mal, deja el código como está (tiene que ser idéntico) y pon al lado un comentario que empiece por `BUG (original)`.

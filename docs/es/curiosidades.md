# Curiosidades y fallos del original

[English](../curiosities.md)

Comportamientos anómalos, contenido sin usar y restos de desarrollo del juego original, con su ubicación en el código.

- **Método:** análisis estático del código y de los datos del disco. Salvo que se indique, sin verificar en ejecución.
- **Fallos:** el código los reproduce, porque tiene que compilar idéntico al original. Corregirlos corresponde a un mod.
- **Referencias:** lo que ya estaba documentado por la comunidad está en [su propia sección](#documentado-por-la-comunidad), con la fuente.

## Eventos de Success sin traducir

De los 971 guiones de Success, 28 están en japonés y son inaccesibles: no están en la tabla de eventos aleatorios ([`gSuccessRandomEvents`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1092)), y ningún otro evento los referencia.

| Eventos | Qué pasa |
| --- | --- |
| 969 a 971 | **La ardilla del buzón de Tom.** Versión alternativa del evento 968, donde la ardilla vive en el buzón. Aquí aparece muerta por un clavo. Opciones: enterrarla (mismas habilidades que el 968) o ignorarlo (puede quitar una habilidad y dar otra) |
| 541 a 546 | **El hombre del gato plateado.** Dos encuentros con un desconocido que busca a su gato. En el segundo, una respuesta sube los atributos y la otra termina con un regalo |
| 547 a 554 | **El hombre que quiere sufrir.** Tres encuentros con un desconocido que busca un impacto emocional para recuperar la memoria. Incluye una rama en la que se huye con su dinero. En el último recuerda a su perro y entrega un objeto |
| 555 a 565 | **La suerte de los que pasan.** Minijuego: adivinar si pasará un niño, un estudiante o un adulto. El acierto da atributos y habilidades |

```
python tools/success_events.py project.bin 969 970 971
```

Para ejecutar el 969 debería bastar con sustituir el 968 en [`gSuccessRandomEvents`, 968](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1097). La fuente del ejecutable conserva los kanji. El resto necesita además una función de condición, que no está en el juego. Sin verificar en ejecución.

Tampoco se ha encontrado ninguna referencia a cuatro eventos en inglés: 570, 598, 617 y 621.

## Fallos

### Progresión mensual de los equipos de la CPU

[`Growth_ImproveCpuTeam`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/season/match_roster.c#L3183), `Growth_PickBestAbility` y `Growth_PickWorstAbility`.

- **Esperado:** en Temporada, al final de cada mes de abril a septiembre, mejoran de 3 a 5 jugadores por equipo: la peor habilidad si el balance del mes es positivo, la mejor en caso contrario.
- **Real:** la habilidad se normaliza con una división entera (`/ 15`, `/ 255`), que da 0, o 1 si está al máximo. La comparación pierde su sentido.
- **Corrección:** dividir entre `15.0f` y `255.0f`.

| Balance del mes | Bateadores | Lanzadores |
| --- | --- | --- |
| Negativo o igualado | 40 %: fuerza. Resto: sin cambios | 25 %: mejor lanzamiento. 35 %: velocidad. Resto: sin cambios |
| Positivo | 40 %: fuerza. Resto: contacto hasta 15, y después carrera, brazo, defensa y errores, en ese orden | 25 %: peor lanzamiento. 35 %: velocidad. Resto: control hasta 255, y después resistencia |

[`Growth_RaiseAbility`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/season/match_roster.c#L3470) tiene además un desbordamiento: suma de 0 a 3 a fuerza, control y resistencia comprobando solo que el valor sea menor que 255. Con 253 o 254 puede volver a 0 o 1.

### Memoria de lanzamientos de la CPU

[`CpuPitch_AvoidRecentPitches`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/at_bat/cpu_pitch.c#L2102).

- **Esperado:** en los niveles altos, reducir el peso de las zonas de los diez últimos lanzamientos según `recentPenalty_47830`.
- **Real:** la condición del bucle es `count - i < 0`, que no se cumple nunca. La función no tiene efecto.
- **Corrección:** invertir la condición (`count - i > 0`) y revisar el índice del registro.

### Detección del muro de Fenway

La superficie 22 solo existe en la malla de Fenway Park, pero solo la comprueba el código de Rangers Ballpark. La frase del comentarista asociada no se reproduce. Detalle en [Estadios](estadios.md#el-muro-izquierdo-de-fenway).

### Viento

- `Stadium_ChangeWind`: la fuerza se recalcula durante el partido, pero el resultado solo se guarda si está fuera de los límites.
- Estadios con viento propio: la fuerza es `u8` y no se comprueba el 0 antes de restar, de modo que puede pasar de calma al máximo.

Detalle en [Estadios](estadios.md#viento).

### Otros

| Comportamiento | Código |
| --- | --- |
| La habilidad de mal cerrador no se asigna nunca a jugadores generados: `Random_GetBelow(30) < 30` siempre se cumple | [`PlayerGenerator_TryPoorCloser`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/season/player_generator.c#L2459) |
| En los partidos simulados no se registran los jonrones que dan la vuelta al marcador: las dos condiciones de salida son complementarias | [`SimMatch_NoteComebackHomeRun`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/quick_play/sim_match.c#L4804) |
| En un día despejado, la iluminación de la 5.ª entrada es la de un día nublado: los límites de las luces y del cielo difieren en una entrada | [`StadiumView_SetTimeOfDay`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/stadium/stadium_view.c#L580) |
| Las zonas calientes y frías se dibujan cuadradas: se pasa el ancho también como alto | [`strike_zone.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/at_bat/strike_zone.c#L709) |
| La ayuda según el marcador no usa nunca el modo 1, el más suave hacia los defensores (0,8), pensado para una ventaja de 3 o 4 carreras: `lead < 0` se comprueba después de volver positivo `lead` | [`Bat_RollCatchUpHelp`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/match/at_bat/bat.c#L1630) |
| Un swing tardío no produce nunca el foul tip de esta rama: pide `dx < 0.4 * radius` y `dx > 0.6 * radius` a la vez | [`Bat_ResolveSwing`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/match/at_bat/bat.c#L2378) |
| Contra un bateador que jala, los jardineros de la CPU se mueven al lado contrario: con un bateador diestro, la formación 3, que pone al jardinero central en x = +19,4, el lado de primera base | [`CpuField_ChooseFormation`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/match/at_bat/cpu_bat.c#L2512) |
| El error de un lanzamiento crece con la distancia al centro de la zona, pero solo la parte vertical se divide entre 251,86, de modo que la horizontal cuenta mucho más. Posible paréntesis mal puesto | [`Pitch_ScatterTarget`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/match/at_bat/pitch_delivery.c#L184) |
| En Temporada, los equipos de la CPU dejan de proponer cambios cinco días antes del draft y no vuelven a hacerlo ese año: los días que faltan son negativos después, y solo se comprueba `<= 5` | [`CpuTrade_IsDraftNear`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/season/trade.c#L3209) |
| Los salarios de cada día se dividen siempre entre los 31 días de enero: el mes se busca con el número del año y no con la fecha | [`Finance_PayDailySalaries`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/season/ui/season_own_part_panel.c#L1406) |
| Un partido no cuesta energía base a los jugadores de más edad: desde el límite superior de edad ninguna rama da valor al coste y se queda en 0 | [`TirednessRules_TakeMatchEnergy`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/season/team_score_list_3.c#L464) |
| Una lesión no se acorta nunca al azar: las dos formas dependen de `Random_GetBelow(1)`, que siempre es 0 | [`Injury_Start`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/season/injuries_and_player_worth.c#L1093) |
| Los jonrones no dan puntos para el premio al mejor bateador novato: el mínimo y el valor se pasan al revés | [`AwardScore_CalcRookieBatter`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/season/awards.c#L821) |
| Todo bateador con turnos suficientes recibe en el contrato la bonificación por promedio alto: el promedio está en milésimas y se compara con 0,31 | [`Contract_GradeAverage`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/season/contract.c#L601) |
| Los equipos de la CPU no recortan nunca a los jugadores poco útiles tras las renovaciones: la función exige más de 12 bateadores o 4 lanzadores a punto de irse, y pueden ser tres como mucho | [`ContractRenewal_ReleaseTeam`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/season/contract_offers.c#L1024) |
| En los partidos simulados, solo el último de los once lanzamientos de un lanzador cuenta para el valor de su repertorio: cada vuelta del bucle sobrescribe la anterior | [`SimMatch_CalcPitcherRating`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/quick_play/sim_match.c#L1875) |
| En los partidos simulados, un control de 81 a 100 vale lo mismo que uno de 61 a 80 al repartir los lanzamientos (0,4): el límite es 800 y no 80 | [`SimMatch_CountPitches`](https://github.com/HopeAero/mlbpp08-decomp/blob/d6b6a9fc6ed3/src/game/quick_play/sim_match.c#L5191) |
| En MLB Life, un lanzador que hace 124 lanzamientos o más gana energía: el coste son los lanzamientos más 5, en un `s8` | [`LifeMatchExp_AddPitching`](https://github.com/HopeAero/mlbpp08-decomp/blob/92bfbb637d15/src/game/life/life_match_exp.c#L738) |
| El impuesto anual tiene dos tipos y no una rampa: entre 3.000 y 10.000 debería ir del 30 % al 40 %, pero la división es entre enteros y da 0 | [`Life_CalcYearTax`](https://github.com/HopeAero/mlbpp08-decomp/blob/92bfbb637d15/src/game/life/life_player.c#L713) |
| El mal ambiente del equipo no baja nunca la forma: `v / 50` con `v` menor que 50 siempre es 0. El bueno solo la sube al llegar a 100, por lo mismo | [`LifeMood_GetFormFall`](https://github.com/HopeAero/mlbpp08-decomp/blob/92bfbb637d15/src/game/life/life_trait_panel.c#L518) |
| Las parejas recuerdan un lugar de las últimas citas y no dos: los dos huecos reciben el mismo | [`LifeGirl_RateDate`](https://github.com/HopeAero/mlbpp08-decomp/blob/92bfbb637d15/src/game/life/life_people.c#L1756) |
| El nivel más alto de un ejercicio lee las mejoras de otro: el nivel llega a 5 y cada tabla tiene las filas 0 a 4 | [`LifePractice_RunDrill`](https://github.com/HopeAero/mlbpp08-decomp/blob/92bfbb637d15/src/game/life/life_practice_list.c#L176) |
| Los meses que quedan de un préstamo siguen ahí al mudarse a una casa de alquiler o pagada de una vez: solo los escribe un préstamo nuevo | [`Life_MoveHouse`](https://github.com/HopeAero/mlbpp08-decomp/blob/92bfbb637d15/src/game/life/life_player.c#L550) |
| Los artículos de práctica apenas mejoran los lanzamientos: su mejora se salta la escala que reciben las demás habilidades | [`LifePractice_UseItem`](https://github.com/HopeAero/mlbpp08-decomp/blob/92bfbb637d15/src/game/life/life_practice.c#L435) |

## Restos de depuración

No se ha localizado ningún modo de depuración accesible. Restos identificados:

| Elemento | Estado |
| --- | --- |
| Modo vacío | Entrada 8 de las 15 de la tabla de modos: ningún número de modo lleva a ella y sus pasos no cargan nada ([`ModeLoader_RunRemovedMode`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/system/mode_loader.c#L1167)). Su función original se desconoce |
| Cámara de las repeticiones | Interruptores para elegir cada plano a mano y para congelar el sitio, el punto al que mira y el zoom ([`replay_camera.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/replay/replay_camera.c#L324)). Código completo; ninguna función los activa |
| Cambio de lanzador | Un interruptor que trata a quien entra como si lanzara con la izquierda; ninguna función lo activa ([`player_change_scene.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/player_change_scene.c#L558)) |
| Escena desactivada | Se consulta después de cada jugada y abriría el estadio sin jugadores. Desactivada: [`MatchState_WantsSpareScene`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/match/state/match_state.c#L974) es un `return 0` |
| Eventos de prueba | Dos archivos de MLB Life, 23 eventos: [ver abajo](#eventos-de-prueba-de-mlb-life) |
| Archivos de prueba | `debug_model` (una esfera, un cubo, un cilindro, una flecha, los ejes), `test_system`, `stadium_debug`, `mm_test` y `ae_test`. Sin referencias en el código |
| Nombres de los pasos | Las tablas de pasos tienen un campo de nombre por función, vacío en todas |

### Eventos de prueba de MLB Life

`mylife_event5.pack` y `mylife_event6.pack` contienen solo eventos de prueba: 23 en total. La pantalla de diálogos carga los dos ([`LifeTalkScreen_RequestFiles`](https://github.com/HopeAero/mlbpp08-decomp/blob/c74b660f415d/src/game/life/life_talk_screen.c#L260)), y existen las funciones para ponerlos en cola ([`LifeMessageQueue_AddFifthPack`](https://github.com/HopeAero/mlbpp08-decomp/blob/c74b660f415d/src/game/life/life_choice_panel.c#L253) y [`LifeMessageQueue_AddSixthPack`](https://github.com/HopeAero/mlbpp08-decomp/blob/c74b660f415d/src/game/life/life_choice_panel.c#L258)), pero no se ha encontrado ninguna llamada a ellas. La mayoría de sus textos están vacíos.

| `mylife_event5.pack` | Contenido |
| --- | --- |
| `EV_TEST_ICON_SELECT` | Iconos de los temas: HOBBY, EAT, PRESENTING, AGENT, GOLF, DARTS, FISHING, CAR, MUSIC, TVGAME, BOOK |
| `EV_TEST_BG` | Secuencia de imágenes de fondo |
| `EV_TEST_FACE` | Secuencia de personajes que hablan |
| `EV_TEST_PARTS` | Carteles de títulos y del All-Star |
| `EV_TEST_BIG_BG` | Cambio de escenario con fundido |
| `EV_TEST_TUTORIAL`, `EV_TEST_TUTORIAL_PRACTICE` | Láminas del tutorial |
| `EV_GROW_UP_REPORT_START_TEST`, `EV_GROW_UP_REPORT_END_TEST` | Apertura y cierre del informe de progreso |
| `EV_SELF_CAMP_ITEM_TEST` | Imágenes de entrenamiento libre y de descanso |

| `mylife_event6.pack` | Contenido |
| --- | --- |
| `EV_TEST_00` | Ramas al azar |
| `EV_TRADE_DEBUG`, `EV_TRADE_DEBUG2` | Mensajes; solo queda el texto «division» |
| `EV_TEXT_COLOR_TEST`, `EV_TEXT_TEST` | Líneas de texto, vacías |
| `EV_EXECUTE_TEST` | Llamada a una función |
| `EV_SET_BG_TEST` | Cambio de escenario |
| `EV_ORDINAL_TEST`, `EV_WORD_TEST`, `EV_INNING_TEST`, `EV_MONTH_TEST` | Códigos que el juego sustituye por ordinales, palabras, entradas y meses |
| `EV_SE_TEST` | Secuencia de efectos de sonido |
| `EV_TEST_FUNC` | Tres líneas de texto, vacías |

```
python tools/disc_events.py project.bin EV_TEST_FACE
```

## Contenido sin usar y otros datos

- **Texto provisional.** La tienda de Success conserva 工事中でありんす («en obras», con un giro humorístico) en dos entradas de una lista de preguntas ([`success_shop.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_shop.c#L871)).
- **Mensaje sin traducir.** «Japanese only message.», en la tabla de avisos ([`voice_player_menu.c`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/edit/voice_player_menu.c#L1264)).
- **Nombre interno.** En las partidas y en el código es `pawameja3`, `PAWAMAJOR3` y `pawameja03us`: el tercer *Powerful Major League*, como se llama la serie en Japón.
- **Nombres originales.** Los mensajes de `main.dol` conservan dos nombres de archivo, `main.cpp` y `Wii_Graphic.cpp`, y el de una función, `SdGetPawaVolCorrection`.
- **Duración estimada de los partidos.** En Temporada no se muestra el tiempo real, sino una estimación: 0,8 minutos por lanzamiento, 5 por cada lanzador después de los dos primeros y un poco más según lo que pasó ([`Match_EstimateLength`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/roster/roster_sort.c#L141)). El resumen nunca pasa de 5:59. Las partidas rápidas hacen lo mismo; en los demás modos es la de verdad.
- **Estadios.** Gravedad por estadio, iluminación por entrada y cambios por fecha: ver [Estadios](estadios.md).

## Documentado por la comunidad

| Elemento | Código | Fuente |
| --- | --- | --- |
| **Código de botones.** En My Data, «View or Delete Custom Players/Password Display»: arriba, arriba, abajo, abajo, izquierda, derecha, izquierda, derecha, y luego 2, 1 con el mando de Wii solo; 1, 2 con el Nunchuk; Y, X con los demás. La lista enseña a los jugadores de los 30 equipos de la MLB, y el mismo código vuelve atrás. Con la cruceta y no con la palanca, y con menos de un segundo entre un botón y el siguiente | La secuencia: [`PasswordPlayersMenu_BuildStep`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/save/password_players_menu.c#L387). Quién la lee: [`ButtonCodeTask_CheckCodes`](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/save/save_jobs.c#L6678) | [GameFAQs, del juego de 2007](https://gamefaqs.gamespot.com/wii/939498-mlb-power-pros/cheats), y [SuperCheats, de este](https://www.supercheats.com/wii/mlb-power-pros-2008/2056/view-mlb-players-at-custom-pla/). Las guías dan 1, 2 |
| **Eventos de Marvin** sobre vivir dentro de un juego. Tres eventos, al azar y en orden, desde la primera semana de septiembre del primer año hasta la última de mayo del segundo | [`gSuccessRandomEvents`, 522](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1114), y las dos líneas siguientes | [MLB Power Pros Wiki, *Marvin's Paranoia*](https://www.mlbppworld.com/wiki/index.php?title=Marvin's_Paranoia_2008) |
| **La máquina de lanzar de Tom**, que acaba de buzón con una ardilla. Cinco eventos. La variante japonesa está en [Eventos sin traducir](#eventos-de-success-sin-traducir) | [`gSuccessRandomEvents`, 968](https://github.com/HopeAero/mlbpp08-decomp/blob/0307d7af3558/src/game/success/success_event.c#L1097), y las cuatro líneas de antes | [MLB Power Pros Wiki, *Tom's Pitching Machine*](https://www.mlbppworld.com/wiki/index.php?title=Tom's_Pitching_Machine_2008) |

El juego de 2007 tenía otro código para el menú principal, que abría más formas de batear y de lanzar. **En este no está**: no hay nada que lo lea, y la secuencia no aparece en el ejecutable.

## Añadir una entrada

Indicar el comportamiento, la función y el método (análisis estático o prueba en ejecución), y enlazar la fuente si ya estaba documentado. Los fallos no se corrigen en el código: se marcan con un comentario `BUG (original)`.

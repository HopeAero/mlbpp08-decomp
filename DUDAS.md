# Dudas y errores encontrados (defensores y corredores)

## Campos que se quedan como unkXX

- Corredor +50: `out_3E7454` lo pone a 1 junto a `Runner_MarkUnearnedRun` y `unk18++`; no se ve quién lo lee.
- Corredor +86: se pone a 1 en un caso raro de "base siguiente ocupada" (`gField[9] != 0`); no se ve quién lo lee.
- Defensor +88: lo ponen a 1 muchas acciones (estirada, barrida, bajar del muro) y a 0 en fielder_ready.c; la nota 02 dice "en un salto", no encontré el lector.
- Defensor +D8: cuenta cuadros con `pacing < 2` y dirección distinta de 0 en `Fielder_UpdateRun`; significado sin probar.
- Defensor +EE: la nota 02 dice "cuadros en el mismo estado"; en estos archivos solo se pone a 0 y se compara con 30.
- Defensor +F0: cuenta cuadros con `Fielder_GetRunPace` entre 2 y 5; falta saber qué es ese paso.
- Defensor +F2: bandera puesta en `Fielder_UpdateRun` (fielder_chase.c 2091); sin probar.
- Defensor +140: `M2C_FIELD(gStadiumMesh, f32 *, 0xA0)` tras `StadiumMesh_GetWallHeight`; la nota 08 dice "probablemente altura", no está probado.
- Defensor +93 en runner.c y fielder_speed_and_look.c: no es del defensor, ver abajo (`who`).
- Defensor +AC, +E2 (`Man35FB9C`): sin probar.

## Nombres ya puestos que parecen mal (no los cambié)

(Rama documentar-nombres-cruzados: los marcados CORREGIDO ya están cambiados en todas las copias.)

- CORREGIDO (`startLevel`): Corredor +53 se llamaba `slide` en todas las copias. El código lo usa como nivel de arranque 0-3 (0 velocidad plena, 3 parado): `Runner_UpdateStartLevel` (0x3F7950) lo saca de +34, y `stop_3DFF54` pone 3. La nota 03 ya avisaba.
- Corredor +5D se llama `pose`, y defensor +89 también. Lo pone `Traits_GetReach` (0, 1 o 2) y `Fielder_GetBallTilt` lo usa para la altura de los ojos: parece la talla del cuerpo, no una pose. Lo reutilicé en el defensor +89 para que sea igual en todos los archivos.
- Corredor `who` (+90) está declarado como `Fielder *` en runner.c, fielder_motion.c y fielder_speed_and_look.c, pero `Runner_InitOnBase` le pone `base->who` de `gMatch+0x19F38`: es el registro del jugador. `who->unk93 == 8` es un byte del jugador, no del defensor.
- CORREGIDO (`fielding`, 9 archivos más fielder_plan.c): Defensor +58 se llamaba `speed` en todas las copias; `Fielder_InitForPlay` le pone `Player_GetFielding` (fildeo), no velocidad. Lo reutilicé en fielder_plan.c por consistencia.
- CORREGIDO (`wallHeight`; también el local `distance` de goAtWall_35BDB4 y su comentario): Defensor +13C se llamaba `wallDistance`, pero se le asigna `StadiumMesh_GetWallHeight` (fielder_chase.c 1751) y fielder_ready.c lo divide entre 35 para bajar del muro: es la altura del muro (nota 02: "13C height of the wall").
- CORREGIDO: cpu_field.c `Runner374C74`: `way` en +2E es `from`; `running` en +30 es `forceDir`; `timeBack`/`timeOn` en +40/+44 son las razones `ratioBack`/`ratioNext` (distancias, no tiempos).
- CORREGIDO (por desplazamiento: +40 `toNext` -> `ratioBack`, +44 `toLast` -> `ratioNext`): cpu_run.c `Runner3EF434`: `area` en +20 es `dir`; `base` en +2E es `from`; `running` +30 es `forceDir`; `state` +31 es `startBase`; `speed` +3C es `distFromBase`; `toNext`/`toLast` +40/+44 son `ratioBack`/`ratioNext` (al revés, como dice la nota 08); `wait` +4C es `cpuRatioFar`; `timer` +88 es `stateTime`.
- CORREGIDO (tipo `Fielder3BBF78`, array `fielders`, +135 `throwPhase`; también la copia de src/game/anim/motion.c, que es donde se usa: Motion_AdvanceThrowPhases lo sube de 0 a 5 al acabar cada parte del tiro): cpu_run.c, play.c, play_result.c, runner.c `Runner3BBF78`: es un DEFENSOR (array en +0x2B0, 0x150 cada uno), no un corredor. `phase` +0x135 es la parte del tiro (nota 11).
- CORREGIDO: fielder_ready.c y fielder_with_ball.c `Player36231C` (defensor + 0xC): `inning` es `number` (defensor +0E) y `facing` es `base` (defensor +43).
- CORREGIDO: cpu_field.c `Player375544`: `facing` en +34 es `dir`.
- Sin cambiar, para otra pasada: corredor +2D se llama `nextBase` en cpu_field.c y `next` en runner.c; corredor +32 se llama `marks` en cpu_run.c y `flags` en runner.c y cpu_field.c. Mismo campo, nombres distintos.

## Notas

- Nota 03 "34 frames left of getting up to speed": correcto, pero también sube al frenar (tras un foul y al salir del campo).
- Nota 03 "3A frames of tiredness at full speed": son 60 cuadros al 95 % antes de pasar al 102 % (velocidad punta), no cansancio. Lo llamé `burstWait`.
- Nota 03 "36 frames before walking off": también es la cuenta atrás para pararse tras un foul (`Runner_UpdateStopAfterFoul`). Lo llamé `stopTime`.
- Nota 03 "54 step of the running motion": es el nivel de paso 0-5 sacado de `gFielderSpeedLevels` (`stepOf` en fielder_speed_and_look.c). Lo llamé `paceLevel`.
- Nota 10 "+8A frames left of the pose, +8B pose" choca con runner.c (`pace2`, `step2` en +8A/+8B); no lo toqué.
- Campos del objeto jugada (`gField`, `Play_*`/`Field_*`) no los toqué: los comparte ball.c, que lleva otro trabajador.

# Dudas (rama documentar-jugador)

## Campos que quedan sin nombre
- Player sheet `unk41`: fn_1_DB74 lo pone a 0 y PlayerSheet_SetController se lo pasa como argumento que no usa. Sin nombre.
- Player card (Obj42A8) `unk140` y `unkD30`: el valor que pone PlayerCard_SetPlayerWithContract (arg2) sale de un virtual del modo Temporada (vf14 / vf10 con el jugador). Se escribe como número en la página de contrato, pero no sé qué es. Sin nombre.

## Nombres ya puestos que no cuadran
- CORREGIDO (`controller`, también en las copias de UnkD268 en player_card.c, pitch_chart.c, text_0000ED90.c y text_0000F0F4.c): Player sheet `pad` (0x48) es el mando: se pasa a Input_IsPreviousRepeating. La copia UnkD268 lo llama `mode`. Habría que unificar (¿`controller`, como en la ficha pequeña?).
- Player sheet `arrowsVisible` (0x42): PlayerSheet_SetAllowPageSwitch (src/game/save/saved_player_browser.c) escribe ese byte. Encaja con mostrar las flechas, pero el nombre de la función habla de permitir cambiar de página.
- CORREGIDO: Player sheet `price` (0x13C) eran los años con el equipo: quick_play_screen y season_screen pasan Contract_GetYearsWithTeam. Renombrado a `yearsWithTeam` y arreglado el comentario de PlayerSheet_SetPlayer, que decía "años hasta ser agente libre".
- fn_1_E4E00 (number_text.c, 0xE4E00) escribe el byte 0x3D de la ficha grande: lo pone a 1 al crearla y a 0 al mostrar un jugador. Propuesto en nombres.json como PlayerSheet_SetInputLocked.
- PlayerCard_ShowPage(self, side, kind): el tercer argumento es la página (0x48), no un tipo.
- CORREGIDO (`form`): R78BC8 (`Match_InitPitcherStamina`, player_code) llamaba `kind` al byte +3 del jugador del equipo; Match_RefreshForms prueba que es la forma (condición). Yo lo llamé `form` en Unk78838Obj y Player7EBC8.
- CORREGIDO (`player` / `condition`): R78BC8 `obj` / `inner` son el jugador y su estado en el partido (`player` / `condition` en Unk78838Obj).
- Match_IsLoadedPlayerUsed compara la primera letra del nombre con 0x1FFF, no con 0xFFFF. Raro; no lo toqué.

## Lo que queda en roster/
- Casi todos los `unkXX` que quedan son huecos (`u8 unk244[0xC]`) o campos de estructuras declaradas que el archivo no usa (cabeceras copiadas: S8DF28, S994D8, Screen2B0878, Obj2ED044, los de player_pack). Sin uso no hay prueba.
- El jugador suelto (0xE4) y el empaquetado (0xB0) se leen con desplazamientos a mano (`arg0[0x51]`, `M2C_FIELD`), no con una estructura: no hay campos que renombrar sin cambiar el código. Las notas 06 y 19 se comprobaron donde había estructura (rasgos +0x7C, lanzamientos +0xA8, origen 0x51): cuadran.
- Menu_82B08 (ListCursor_MoveDown) y L82D64 / L82848 son el mismo cursor de lista y usan nombres distintos para 0x44 (`mode` / `visC`).
- Regla de rasgos: el bit se cuenta desde el más alto de la palabra que empieza en +0x7C, como dice la nota 19; los 86 rasgos salen igual del código.

# Dudas y errores encontrados (rama documentar-pelota-bateo)

## Nombres ya puestos que estaban mal (corregidos)
- ball.c, Field +A4/+A8 se llamaban `windX`/`windZ`: son la curva del batazo (Ball_CalcHitCurve los calcula del ángulo y del lado del bateador). El viento de verdad es +9C/+A0 (Ball_SetWindAndCurve, con gMatch viento y dirección). Ahora: `curveX/curveZ` y `windX/windZ` = +9C/+A0. Ojo al juntar nombres: `windX` cambió de desplazamiento.
- ball.c, Field +2FBC se llamaba `throwTime`: no es un tiempo; Ball_TouchGround le suma 1 con cada bote y Ball_LaunchFromBat lo pone a 1 en batazos de menos de 10 grados. Ahora `groundTouches`.

## Notas que no cuadran con el código
- Nota 08 dice "Match 374 where it stops". En Ball_PredictHit +374/+378 es el segundo punto donde cae la pelota tras el primer bote (o el primero si ya rueda), con su cuadro en +3A2. Nombrado `secondFallX/Z`, `secondFallFrame`.
- Nota 03 dice "3208 thrower / 3209 holder"; la nota 01 dice al revés y es la buena: Ball_GiveToFielder pone los dos al número del que la coge, Ball_ThrowToBase pone +3208 a 0 y el error del tiro se carga a +3209.

## Sin nombre por falta de prueba
- Field +1 (paso del estado), +23 (Ball_DropOnTheRun deja la pelota a 1 m si está puesto), +56, +F3, +1C3, +1C5 (cuadro en que el bote pasa de 2 m), +1FF (tocó suelo con la marca 0x40 de la malla: no se sabe qué suelo es), +271 (golpe en la valla al vuelo: 2 por encima de 4 m, 1 por debajo; text_001962BC lo lee), +272 (la malla devolvió el bit 4), +285, +2FB7, +2FB8/+2FBA (cuentan cuadros desde el tiro, los dos iguales en ball.c), +320A.
- Match +6C5: las notas 02 y 12 dicen "el lado que defiende juega solo"; en ball.c solo baja el fallo de un tiro con prisa. No basta.
- Fielder +A0 (frames que quedaban al empezar el tiro con prisa, nota 01): no encontré quién lo escribe distinto de 0. +112, +137: valores de ángulo y de parte del tiro sin prueba clara.
- Runner +30: la nota 03 dice 1 forzado / -1 vuelve; en ball.c solo se mira si es distinto de 0. Lo dejo al otro trabajador.

## at_bat_calls.c: nombres cruzados corregidos
- Game733D90: `catcher` (+19F10) era el bateador (Player_HasIntimidatingHitterTrait, fn_1_762E0 del bateador) y `batter` (+19FB8) era el receptor (Player_GetCatcherTrait, Player_GetFielding en Catcher_RollMissedPitch). Cambiados entre sí.
- `runner1`/`runner2` (+19F68/+19F80) son los corredores de SEGUNDA y TERCERA: los huecos van de 0x18 en 0x18 desde +19F38 (0 bateador, 1-3 bases). Ahora `onSecond`/`onThird`.
- AtBat733D90 `pitchKind`/`pitchId` (+375C6/+375E4) no son el lanzamiento: se copian de gMatch+19F98 (byte del hueco 4, el lanzador) y +19FAC (registro del lanzador) en la base por bolas (at_bat.c). Ahora `pitcherPlayer`/`pitcherRecord`; los "last" igual. Por qué se guarda en la base por bolas y el pelotazo: probablemente el lanzador al que se carga el corredor, sin probar.
- CORREGIDO: src/game/sound/commentary_task.c llamaba `stamina` ("3: exhausted") a +37713; es la presión de Pitcher_CalcPressure (0-3). Ahora `pressure`.
- `pitchSide` (+37711) es el tipo de lanzamiento (Player_GetPitchType lo escribe; 1 = recta) -> `pitchKind`. `tired` (+37713) es la presión del lanzador (Pitcher_CalcPressure) -> `pressure`. `swingFlags` (+37715) son marcas del lanzamiento (bit 1 = botó, Pitch_IsTakenStrike) -> `pitchFlags`. `bunting` (+37732) es la bola intencional pedida con el botón 0x80 del lanzador (text_00260868: apunta a ±10.25 fuera, quita 16 km/h) -> `intentionalBall`. `swingX/Y` (+376D0) es donde apunta el lanzador -> `catchX/Y` como en quick_play.c.
- CORREGIDO (`pitchSlot`): quick_play.c llamaba `pitchType` a +37710, que según la nota 12 y at_bat_calls.c es la ranura (`pitchSlot`).
- Sin cambiar: `timing` (+37700): la nota 12 dice "lo bien que salió el lanzamiento (0 lo mejor)", pero Pitcher_SpendStamina gasta menos cuanto más alto es. No cuadra; queda como está.

## cpu_bat_swing.c: potencia y contacto cambiados
- AtBat265E0C tenía `power` en +37658 y `contact` en +3768C: es al revés (text_00265E0C.c llena +3768C con Player_GetPower y +37658 con Player_GetContact x 5 + 30; la nota 12 ya lo decía). Cambiados, y también los nombres de las macros ADD_CONTACT_265E0C / ADD_POWER_265E0C, que no se usan en este archivo.
- CORREGIDO: La misma estructura está copiada en src/game/match/at_bat/batter_ability.c con los nombres viejos y cruzados. Ahora tiene los de cpu_bat_swing.c (batContact, baseContact, reachNormal, reachShown, reachPower, batPower, count, lastPitcherRecord, lastPitcherPlayer), y las macros ADD_POWER_265E0C / ADD_CONTACT_265E0C también cambiadas entre sí.
- +3765C/+37660/+37664 se llamaban swing/baseSwing/reach: son los tamaños del cursor normal (querido y mostrado) y del de potencia (text_00265E0C.c los saca del contacto). Nombres de quick_play.c: reachNormal, reachPower; +37660 = reachShown.

## cpu_bat.c y cpu_bat_swing.c
- Match728B94 `third` (+19FD0) es el primera base y `catcher` (+1A000) el tercera base: los defensores van de 0x18 en 0x18 desde +19FA0 (lanzador, receptor +19FB8, primera, segunda, tercera...). Nota 12 lo decía. Ahora `firstBaseman`/`thirdBaseman`.
- `buntLevel` (+6D2) es el nivel de la máquina corriendo: decide en qué cuadro manda a los corredores (botones 0xE00). Ahora `runLevel`.
- `practice` (+37995): si está puesto, el bateador deja pasar el lanzamiento y no se decide bateo y corrido. Es la orden de robo (nota 12). Ahora `stealOrder`. No vi quién lo escribe.
- +37710 es la ranura del lanzamiento (`guess` se copia de ahí y CpuBat_CalcSwingTimer pasa `guess` a Player_GetPitchType como ranura). CORREGIDO en quick_play.c (`pitchType` -> `pitchSlot`).
- Pitch265474 tenía +37950/+37951 al revés (curso primero). Los demás y el código (CpuBat_PickExpectedPlace escribe el sitio en +37951) dicen lo contrario.

## pitch.c
- +3767E/+37680 (ángulo hacia arriba y dirección del batazo, nota 12) los llamé `hitLift`/`hitDirection`; quick_play.c llamaba `hitHeight` a +3767E, que no es una altura sino grados. CORREGIDO (`hitLift`).
- +37731 (con la recta, 1 hace que se desvíe 0.045 más) y +3767B (bit 0: la pelota rebota en el bateador, sin polvo) sin nombre. gMatch +19F9B (compara con 4) sin nombre.
- CORREGIDO (`frameTotal` en pitch.c, cpu_bat.c y quick_play.c, donde se llamaba `frames`): +37648 se llamaba `frameHit` en cpu_bat.c, pero es el total de cuadros del vuelo (pitch.c pone +37644 y +37648 al mismo número y +37644 baja). `frameTotal` sería mejor en los dos.

## bat.c
- Sin nombre: +375CC (se copia a +37776[i] al mandar corredores), +375D4 (18/19/20 al ponchar o similar), +37670, +376B2, +376BC/+376C0 (desfase del cursor automático: ±0.03 y ±0.15), +376C4, +37731, +37776, +3777C (runner.c lo llama `watched`, la nota 12 "mandado dos veces"), +377C0, +37863 (índice 0-40 de un registro de swings), +378D0, +37994, +37C18-+37C3C (copias del cursor y un giro al romperse el bate), +37CD1, gMatch +3, +3D4, +19F14, y los contadores +4C..+54 de SwingStats.
- CORREGIDO (cpu_bat.c `orders` -> `teams`; allí solo se declara el primer puntero). Sin probar: text_003399E4.c lo llama `batting`, como si teams[0] fuera siempre el equipo que batea. gMatch +19EF0: cpu_bat.c lo llamaba `orders`; aquí se usa como equipos (`teams[0][0x803]` = carreras, nota 12 TEAM +803). Lo dejé `teams` en bat.c.
- CORREGIDO en quick_play.c (`boosted` -> `contactQuality`; allí solo pone 1 cuando la tirada de suerte suma 2 a la potencia). +37585: quick_play.c lo llamaba `boosted`; la nota 12 dice 0 pobre, 1 buen, 2 perfecto contacto, y bat.c pone ahí el resultado del contacto. Lo llamé `contactQuality`.

# Dudas y errores encontrados (rama documentar-modelos)

## Campos que se quedan como unkXX

- Casi todo el aspecto (personaje +1B70.., CharacterView, MatchLooks +50.., ModelDetail, PieceSet) se lee con desplazamientos sueltos (`*(s32 *)(p + 0x1BA8)`, `M2C_FIELD`), sin estructura: no hay `unkXX` que renombrar. Pasarlo a estructura cambia el código; no lo toqué.
- character_view_1.c, character_view_2.c y match_looks.c llevan una cabecera copiada con decenas de estructuras (`Counter...`, `Seq...`, `Fn...S`) que esos archivos no usan; sus funciones están en src/anim y otros. No las nombré sin uso.
- `SeqHostVec` (+3C como begin/end): ningún archivo de src la usa; la dejé.
- MiniMan +22: ShowMark le pone el primer argumento (0 o 1) y Create 0xFF; no vi quién lo lee.
- SwingReach (`Unk1326CC`) +C, +10, +14: la nota dice pierna delantera, lado y altura, y hay getters, pero la estructura los declara `s32` y el código los usa como `u8`/`f32` con M2C_FIELD; no los renombré con el tipo mal.
- Personaje +340 (FieldModel_Create y otro Create le ponen 2): sin probar.
- uniform_painter.c: `Sub83A8` +24 (se suelta con fn_8001129C), `Bss83A8` +684 y el pintor +1D4: sin uso claro.
- field_model.c `SortPlayer`/`SortEntry`/`SortSlot`: no se usan en ese archivo. `SortPlayer` +4C se llama `rating` pero en el jugador desempaquetado +4C es el id (nota 06); no lo cambié porque no hay código que lo pruebe aquí.

## Nombres ya puestos que parecen mal (no los cambié: no son de mis archivos)

- src/engine/system/module.c `Image_80053464` { width, height, ... }: están cruzados. fn_80053464 pasa `->height` (+2) como ancho a GXInitTexObj/GXInitTexObjCI y `->width` (+0) como alto. +0 es el alto y +2 el ancho (como la cabecera TPL y `Header_80018310` de text_80017C54.c).
- src/game/system/quat.c `Unk7730Owner.unk7730`: es la animación del bateador del PlateGroup (`batterAnim`, como plate_group.c).

## Rarezas del código (no son errores de nombre)

- PieceTextures_Apply, barba: comprueba `hairPalette` (+1A8) y luego pone `beardPalette` (+1C8). Así está en el original.

## Notas

- Nota 18 "MATCH LOOKS: 38 count": es el sitio (índice) que se está cargando, no una cuenta. Lo llamé `slot`.
- Nota 18 da los desplazamientos de las ranuras de color desde el personaje; en piece_textures.c la estructura empieza en el look (personaje + 0x44) y cada nombre es el +C (el puntero) de la ranura: look +X es la ranura del personaje que empieza en X + 0x44 - 0xC (look +138 = ranura +170).
- Nota 18 "COLOUR ... +FC" no está en la lista: es la paleta del cuerpo de MLB Life (archivo F7B, Look_GetBodyLifePlace).
# Dudas (rama documentar-animaciones)

- Bateador +6C (u8): solo Create lo pone a 0 y no encontré quién lo escribe. Si está puesto, BatterAnim_Start reinicia el swing con los finales 7-24, 37, 38; WaitSettleGesture pone 180 cuadros al gesto largo y WaitPowerFinish espera 8 en vez de +2C. La nota 17 dice "finishes allowed"; sin escritor no lo nombré.
- Lanzador +29 (`skip` en Req139570, `x29` en S13B140, `unk29`): sin escritor. En PitcherAnim_Start, si está puesto, varias reacciones (bola cerca, ponches, sacudidas, 34) van a la espera; en HoldDeliveryEnd salta a la acción de la reacción. Se queda como estaba.
- Lanzador +20, receptor +28 y +2C (`flag`, 1 en algunos alcances), umpire +28/+2C (son first[1]/first[2] de la máquina): sin nombre.
- Visor +21 y +2D (u8, se ponen a 1 junto a +20/+2C cuando la forma está cargada): parecen el `loaded` del bateador de menú (+2C), pero no encontré quién los lee.
- `Unk1326CC` es el controlador del receptor en src/game/anim/ (batter_anim.c, catcher_anim.c: +18 gloveSide, +1C gloveHeight), pero en src/game/model/model_set.c el mismo nombre de tipo es SwingReach (+18 frontShare, +1C backShare). Es otro objeto con el mismo nombre de tipo; no hay que juntarlos.
- Nombres corregidos con prueba (solo en src/game/anim/): S127F1C `kind`/`view`/`res`/`scale`/`speed`/`blend` (eran +8 mirrored, modelo, forma, lado, altura y ritmo; `speed` era la altura que elige entre las variantes arriba/abajo); S12F8E0/S130B04 `speed` (+34, altura) y `x38` (ritmo); StepRun `done` (+24 es el movimiento pedido: RunSettle pide 1, la postura); catcher `stance`/`mixX`/`mixY`/`hand`; `Playing` `amount` (+0C es el cuadro: Anim_GetFrame lo lee); `shadow` en los menús (+0C es el modelo: MenuBatterModel_PlaceBat).
- motion.c: sus unkXX son de tipos declarados que no usa ninguna función; no hay nada que probar.
- Error de nota: nota 17 llama "count" a +28 del bateador y +1C del lanzador; es una cuenta atrás de cuadros (`timer`). La nota 17 dice bien "14 place" en el bateador de menú (yo lo había llamado número de forma y lo corregí a `formSlot`).
# Dudas (rama documentar-estadios)

## Campos que se quedan como unkXX
- stadium_map_picture.c: sus ~80 `unkXX` están en estructuras declaradas que el archivo no usa (el archivo junta funciones 0x4DC3B8-0x51515C que no son del estadio). Sin uso no hay prueba.
- `Entry701DD0.unk4` (gStadiumMakers): vale 0 en las 41 filas; nadie lo lee aquí.
- `O7142C0` (+54, +58) y `Unk713184`: se usan en boot_scene.c y text_picture.c, no en src/stadium.
- `View_6E9640` (stadium.c, +10..+1D0): se copia entera de la vista (+3A0) al destello de lámparas; no sé qué es cada parte.
- Marcador `unk48` (pone 1) y `unk4C[7]` (pone 0): nadie los lee en estos archivos.
- Lluvia `unk3CD` (1 al crearla; las dos ramas que lo miran hacen lo mismo), `unk81C` (0.1), gota `unk4` (0 al reiniciar).
- Destello de lente `unk370`, `unk374`, `unk384`: material y dos datos de stadium_common (0x74A0 con fn_8000C330, 0x74C4 con fn_8000C3E0). Parecen foto y paleta, sin probar.
- `Obj710F20.unk1E0` (rangers_ballpark.c, vista +1A0): sin uso.
- Ballpark.c/las cabeceras: estadio +2DC lo llamé `thirdLayer` (layers[2] de la vista: StadiumView_SetLayers copia en vista +294..+29C y el estadio cuelga ahí el nodo de la jugada, +5E0). `standsLayer` (+5DC) sale de la nota 16; el código solo prueba que ahí van todas las piezas que no son suelo, el videomarcador, las banderas y el destello.

## Nombres ya puestos que estaban mal (corregidos en src/stadium)
- stadium_mesh.c `loaded` (+AC): se pone a 1 cuando el golpe incluye 0x400000 (superficie 22) y StadiumMesh_ClearSpecialHit lo borra: es `specialHit`.
- minute_maid_park.c: las "lamps" son los dos vagones del tren (piezas número 4; se mueven -1.40, +1.15 por cuadro hacia el jardín izquierdo en el espectáculo del jonrón; nota 16 "22 hou (4 train)"). `lampTime` (+2C4) es el contador de cuadros de la cámara (vista +284, play_camera.c). `kind` (+5C4) es el estado de carga (7 = solo colisión). `crowd` (+69C) es el destello de lámparas (se pasa a LampGlare_Show). `weather` (+6AC) es la lluvia (+3CC = fuerza). `files` (+2DC) es layers[2] de la vista. `scene` (+5DC) es la capa de las gradas. `birds` (+8B0) son los fuegos artificiales (Fireworks_Open). La cámara `position` (+80) es el objetivo (play_camera.c la llena con `script->targetX`). El comentario "Two lamps and six moving parts" también.
- Pieza del estadio +53: se llamaba `kind` (minute_maid_park.c, SpinItem), `kind2` (angel_stadium.c), `type` (I704370), `x53`, `b53`, `number`. stadium.c ya lo llamaba `slot`: lo usé en todas.
- stadium.c `ParkData_6E9640.zoom`: va a vista +268, que PlayCamera_LimitBehindHome usa como tope detrás de home (nota 16: metros, 1 a 15). Ahora `behindHomeLimit`.
- Nombres de desplazamiento (`xNNN`, `mNNN`, `fNN`, `bNN`, `iNNN`, `vNN`, `maskNN`, `heightNN`) cambiados por nombres reales en kauffman_stadium.c, safeco_field.c, original_stadiums_*.c, miller_park.c y stadium_mesh.c (ver CAMPOS.md).

## Para otras pasadas
- ball.c sigue con `unk272` en gField: es `leftStadium` (lo pone a 1 cuando la pelota toca la superficie 2, salida del estadio).
- stadium_view.c `Stage_6EBFAC` dice "The small scene a player is shown in", pero es la vista del estadio (StadiumView_*); no lo cambié.
- sky.c `Band_70E574` es el objeto del cielo (Sky_*): `labels[2]` (+5C) son dos modelos del cielo y `pane` (+58) el degradado; `kind` (+64) es el juego de colores (0-33). Nombres viejos raros, no los cambié.
- Hay muchos campos del estadio que se leen con `M2C_FIELD`/desplazamientos a mano, sin estructura; no se pueden nombrar sin tocar el código.

## Notas
- Nota 16: "5C4 state (0 to 2 loading, 5 loaded, 6 built, 7 only collision)" correcto; lo llamé `loadState` para no chocar con los `state` de cada estadio (+83C/+840 del techo).
- Nota 16 "MESH ... AC surface 22 touched" correcta; el código lo llamaba `loaded`.
- Nota 16 "STADIUM BOARD 68 balls 69 strikes 6A outs" correcta (StadiumBoard_DrawCount(strikes, balls, outs)).

# Dudas y errores encontrados (rama documentar-arrange-editor)

## Nombres ya puestos que estaban mal (corregidos)
- edit_team.c, registro +55 se llamaba `grade`: es el nivel (1 mayores, 2 menores; EditTeam_CountGroups). Ahora `level`. +62 se llamaba `kind`: es la posición principal (Player_GetMainPosition, comparada con la posición del orden). Ahora `mainPosition`. Los mismos nombres viejos siguen en src/game/roster/player_list_sort.c (Player2EF40C), fuera de mi alcance.
- arrange_roster.c, Record2CFE8 `id` (+0) era la primera letra del nombre corto (0xFFFF = hueco vacío) y `active` (+51) el origen. Ahora `shortName` y `origin`. Igual en arrange_team.c Pl29B30 (`id`, `f51`, `f55`, `f62`, `sub`, `f92`).
- edit_trait_menu.c, `match` (+53E4) era la copia del jugador (Player_Create, Player_Copy a la sesión). Ahora `player`. El comentario "the pages of settings of a match" era de las páginas de habilidades especiales: corregido.
- looks_editor.c, `settings` (+293C) era el jugador y `help` (+D6D0) el LookPreview (la figura). Ahora `player` y `lookPreview`. Las funciones LooksEditor_ShowHelp/HideHelp muestran y ocultan esa figura: propuestas en nombres.json como LooksEditor_ShowPreview/HidePreview; comentarios corregidos.
- form_menu.c, `card` (+2AE0) es un LookPreview (distancia, cámara, ángulo), no una ficha. Ahora `lookPreview`.
- batting_order_menu.c, Entry1E5B0 `state` (+1) es la posición del hueco (PositionBadge_SetPosition; 1 lanzador, 0xA designado). Ahora `position`, también en las copias de fielder_role_menu.c y looks_editor.c. En BattingOrderMenu_GetPickedPlayer la misma posición se llama `flag` en una estructura local: no lo cambié.
- S1C07C (batting_order_menu.c) llama `mode`/`sel` a +2EF8/+2EFC; según la nota 19 son la columna y la fila. No lo cambié.

## Sin nombre por falta de prueba
- Registro suelto +4E, +4F, +50, +5B, +60, +61, +93, +94, +98, +A8-+B4 (las ranuras de lanzamientos están partidas en campos sueltos; CAMPOS ya llama `pitches` a +A8 en roster/), +BE, +C4. +61 (la nota 22 dice "editado", comparando +24 y +1EC): no lo vi escrito en mis archivos.
- Slot364F8 +2 (la marca del orden que la pantalla enciende y apaga, nota 19).
- Bss6F88 +0 (gSearchedPlayers): nadie lo lee.
- Habilidades especiales +5344, +5348, +534C, +5350: solo se borran.
- LooksEditor +14FE0, +168F0 (panel hijo de previewPanel), +16908, +1690C (paneles hijos de panels[1] y panels[4]), +169E8 (página a la que volver: 0 o 3, pero ya hay `backPage` en +169EC).
- Fader +4 (1 en Fader_StartBetween), +15 (si vale, Fader_UpdateTo llama a vf20 en vez de parar).
- Estrategia +2940 (panel de 87x127 en la capa 3) y +2C20 (dibujo 0x40001020): no sé qué son.
- Menu1F404 +2DB8 y +2DD4 (listas de dibujos del orden de bateo), fielder_role_menu Screen17DC0 +2A3C..+3404 (solo se ponen a 0), MarkList198B0 +FF30 (si es 0 se ve emptyLabel).
- strength_chart.c Unk3D4F8 +300, +314, +364, +3B4, +1A94 (solo se inicializan; +1A94 empieza en 50, como la nota 19 dice de la puntuación media).
- Obj48DB4b +E0 (se pasa a fn_8000ABBC).
- Los preludios de los cinco edit_*.c, de look_preview.c/pitch_name_keyboard.c y de arrange_teams_menu.c declaran muchas estructuras de otros módulos (Temporada, MLB Life, partido rápido) que esos archivos no usan: sin uso no hay prueba; quedan como están.

## Notas que no cuadran
- Nota 22: "LOOKS AND GEAR (71) ... +2A20 accepted". En looks_editor.c +2A20 es `choice`, el índice del botón (choices[2]) donde está el cursor; es lo mismo dicho de otra forma.

# Dudas y errores (rama documentar-paneles)

- formation_menu.c: FieldScreen974AC +5C44 se llamaba `fade`, pero es un SlideGroup (SlideGroup_Create/Add/Start/Reset/Destroy, desliza los menús). Renombrado a `slide`.
- scoreboard.c: Board_AE61C +1120 se llamaba `batter`, pero guarda el WindPanel_New y fn_1_C9C88 le pasa gMatch+0x12/+0x14 (viento). Renombrado a `windPanel`. +8 se llamaba `scene` y es la capa padre (Scoreboard_New recibe escena+0x44 o layers[2]); renombrado a `parent`.
- scoreboard.c: +112E (gMatch+4, copia de gGameState+0x1F) y +113A (modo de Scoreboard_New, 0 en los dos que lo llaman; con 1 Scoreboard_UpdateView cambia la vista) siguen sin nombre.
- VC1228 y ObjC6084 también están en menu/keyboard.c, menu/keyboard_screen.c, menu/main_menu.c y auto/ovl_main/text_000C9A3C.c (misma cabecera); allí siguen como unkXX porque no son archivos de esta rama.
- change_board.c: A9370_Screen +3C4 se llamaba `guide`, pero es la celda del equipo (TeamCell_CreateOtherIn; ChangeBoard_RefreshTeam le pasa el id del equipo con vf44). Renombrado a `teamCell`. +1A50, +1AA0 (20 sprites) y +2EA0 se ponen a 0, se construyen y se liberan, pero nada los dibuja: sin nombre.
- record_message.c: +3D0 es un sprite con la imagen 0x4000104C del archivo 0xBFC (demo_record); no se sabe qué dibuja.
- pitching_practice_panel.c: la variable local `bright` de PitchingPracticePanel_UpdateTarget es el tamaño de la diana (gAtBat+0x379B4 va a las tres escalas 60/64/68), no un brillo.
- match/game_root.c (no es de esta rama): B8310Obj +4DC/+4E0 siguen como unk4DC/unk4E0; serían stateName/step.
- Lo que queda como unkXX en match/hud es casi todo declaración sin uso: el código de esos objetos lee por desplazamiento crudo (`*(s32 *)(p + 0x...)`). notice_card.c (84) mezcla la pantalla de juego rápido con código de Temporada y MLB Life; zone_grid.c tiene más código que no es del HUD (S6F7C8, red). Sin nombre por eso: AC738_Vec/Entry (copia de game_root), SlotCC4D0, Data463E0Entry (gSuccessCommandTable, 19 copias), fn_1_898F0_Self +38, Bss_EAD8/Bss_EAD8b (gMiniMatch), Obj507160 +110 (es sprites[39] de Hud_5065C8), +230, +23C.
- shift_panel.c ShiftPanel96530 +4/+C y batting_practice_panel.c Panel922DC +3C: declarados y sin uso.
- Nota 23 vs quick_play_screen.c: la nota dice que +1B8/+1BC de la pantalla de juego rápido son nombre y velocidad del lanzamiento; Hud_5065C8 los llama countA/countB. No es archivo de esta rama; sin comprobar.

## Motor grupo 1

Archivos `src/engine/file/disc_queue.c` a `text_80017C54.c`. Lo que se queda como `fn_`/`unkXX` y por qué.

- PARTE RESUELTA en la pasada A (`TextureSetHook_Destroy`, `TextureSwap_Destroy_8000C71C`, `FileList_End`, `Node_InsertAt_80018A04`, `Random_GetFloatRange_800195E4`; las colas de `SurfBuilder` y `fn_80013264` siguen). Copias exactas sin nombre (darles dos nombres a lo mismo confunde): `fn_8000C668` y `fn_8000C71C` (las dos son la copia del motor de `TextureSwap_Destroy`); `fn_800085BC` = `fn_8000A32C` y `fn_800086AC` = `fn_8000A240` (destructores de las dos colas de `SurfBuilder`); `fn_8000A418`/`fn_8000A4A4` (bloques de esas colas); `fn_80013B94` = `FileList_FreeAll`; `fn_80018A04` = `Node_InsertAt`; `fn_800195E4` = `Random_GetFloatRange`; `fn_80013264` = `Node_Destroy` sin bajar `gNodeCount`.
- Inicializadores estáticos que ponen 0x23D en el identificador de tipo de una clase (`fn_8000DC78`, `fn_8000E18C`, `fn_8000EA7C`, `fn_80011CDC`, `fn_80013318`, `fn_800155DC`, `fn_80015DBC`, `fn_8001775C`, `fn_80017C48`): sin nombre. Marcan el final de cada unidad (ver propuesta de archivos).
- `gDiscTakeHook`/`gDiscReleaseHook`: se llaman antes y después de usar el disco, pero ningún código los pone; el nombre sale solo de cómo se llaman.
- Nodo +0xC: `Node_Init` pone 0x2A000000 y `SkinModel_Init` 0x2A080000. Parece una etiqueta de clase; sin lector, queda `unkC`.
- PARTE RESUELTA en la pasada A (bit 6 luz, bit 8 niebla y los estados compartidos `RenderState_Get*`; siguen los bits 9 y 10). `RenderState`: los bits 6 (`flag451E4`, quizá la luz: `fn_8000CD0C` guarda `fn_800452DC` como `lighting` y lo devuelve con `fn_800451E4`), 8, 9 y 10 de +0x10 no tienen nombre; tampoco sus setters `fn_80019F9C`, `fn_80019FB4`, `fn_80019FE8`, `fn_8001A004`, ni los estados compartidos `fn_8001972C`, `fn_800197D0`, `fn_80019874`, `fn_80019948`, `fn_80019A34`, `fn_80019B08`, `fn_80019BE4`, `fn_80019D20` (cada uno es un `RenderState` único con unos bits fijos).
- PARTE RESUELTA en la pasada A (`ScreenEffect_*`, `FrameEffect_*`, `EffectNode_*`; los otros cuatro efectos tienen el `Apply` vacío). Efectos de pantalla de text_80011CE8.c (base `fn_80011DD4`; `fn_80011E34`, `fn_800123B0`, `fn_80012488`, `fn_8001258C`, `fn_80012660`) y su nodo (`fn_8001332C`, `fn_80013324`, `fn_800133D4`): se cuelgan de un nodo y se aplican al dibujarlo (`fn_80011F00` vuelve a dibujar la imagen copiada); qué hace cada uno no está probado.
- RESUELTO en la pasada A: es `DepthClear_Init`. `fn_8000B4E0` (objeto de 0x60 del estadio, la copia de stadium.c lo llama `Light_6E7140`): +0x48/+0x50 reciben 0.8 y 1.0; sin probar que sea una luz.
- PARTE RESUELTA en la pasada A (`AdditiveShader_*`, `ProjectedShadowShader_Create`). Objetos de sombreado de `ModelNode` +0xF8 (`fn_8000DCA0`, `fn_8000E198`, `fn_8000C8E0`, y el de serie `fn_80060ABC`): dibujan por pasadas (`vf14` cuántas, `vf18`/`vf20`/`vf1C` cada una). RESUELTO: qué hace cada uno está en docs/es/motor.md ("Todas las fórmulas de un píxel"); el modo 2 de `ModelNode_SetShaderMode` es `ToonShader`.
- `SkinModel`: los huesos (+0x108 cuántos, +0x10C matrices) están probados (la sombra los copia); que sea "piel" sale de que carga las matrices con `fn_80046198`.
- `Engine_GetPad`/`gPad`: objeto de 0x27A0 (`fn_80040948`); el nombre sigue a los archivos del juego, que lo usan como `Pad` (`->v18(14)`).
- PARTE RESUELTA en la pasada A (`FileData_LoadMotion`, `Model_GetMatrixCount`, `Model_GetMaxMatrixCount`; sigue `fn_8000C18C`). `fn_8000C0C8` (stadium.c lo usa para los movimientos de la bandera), `fn_8000C18C`, `fn_8000C534`/`fn_8000C55C` (suman cinco cuentas de +0x2C): cargadores y cuentas de datos de archivo sin tipo probado.
- RESUELTO en la pasada A (`Engine_GetModules`, `Engine_GetRootTask`, `Engine_SetFrameCount`). `fn_80010F84`/`fn_80010F94`/`fn_80010F64` (objetos de `Engine_CreateManagers` y `Engine_InitManagers` sin uso claro).
# Motor grupo 2

Archivos `src/engine/unsorted/text_8001A730.c` a `text_8002755C.c`: los paneles 2D (`Pane_*` y sus clases), la lista de dibujo, el
objeto de sonido y el motor de sonido.

## Funciones que dejé como fn_

- `fn_8001A730` (inicio estático que pone `lbl_8031AB48 = lbl_80146920`): no sé qué es `lbl_80146920`.
- RESUELTO en la pasada A: `Picture_SetLinearFilter`. `fn_8001DF68` (Picture, bits 14-15 de +F0, modo 0/1/2): pasa a `Renderer+0x205B` con `fn_8004A084`; ese byte del
  renderer no tiene nombre todavía.
- `fn_80020208` (siempre devuelve 2; `MatchLoad_Release` lo compara con 1 antes de `Sound_LoadGroup(1)`).
- `fn_80020318` (sonido: 1 si `SoundEngine_GetPlayState` da -1 para 0, para la música o para la pista actual).
- RESUELTO en la pasada A: copia exacta, `Sound_PlayEffect_8002047C`. `fn_8002047C`: es igual que `Sound_PlayEffect`; el juego la usa para los comandos 0x40D/0x40E. No sé por qué hay dos.
- `fn_800222A0`/`fn_800222E8`: tarea que guarda el objeto de `fn_800188CC` (con un `BuiltinText`) en `lbl_8031ABC8`;
  parece un texto de depuración, sin prueba.
- `fn_800224D4`, `fn_800224E4`, `fn_800224F4` (`UpdateTask` +34 bits 7 y 6): con ellos el mensaje 2 devuelve 2 o 3 al
  gestor de tareas; no sé qué hace el gestor con eso.
- RESUELTO en la pasada A (`TexQuad_SetIgnoreParent`, `TexQuad_GetRenderState`, `TexQuad_SetMode`). `fn_80023A9C`, `fn_80023F80`, `fn_80023FC0` (TexQuad): llaman a funciones del nodo de modelo (`fn_80014B18`,
  `fn_80015850`, `fn_80014B28`) que aún no tienen nombre.
- RESUELTO en la pasada A: `Angle_WrapOnce`. `fn_80023F90`: deja un ángulo en un rango (constantes `lbl_8031BC84/88/8C`), no miré los valores.
- `fn_80023FF8` y `fn_8002402C` (niveles de sonido 1 y 2, tipos 0 y 2 de `SoundLevels_ApplyVolume`): el tipo 0 se usa
  para las voces de tipo 0x10/0x11 de `fn_8003B398`; el 2 no lo vi usado.
- PARTE RESUELTA en la pasada A (ver "Motor pasada A"). Director de sonido del partido (`fn_800242EC`, `fn_80024544`..`fn_80024618`, `fn_800247F0`, `fn_800257E4` y las de
  `0x800258xx-0x800272A0`): manejan eventos 0x800-0x83A, porras (`fn_80024618`) y el público. Hace falta entender los
  números de los eventos antes de poner nombres.
- PARTE RESUELTA en la pasada A (`SoundEngine_StartBankSound`, `SoundEngine_WaitTick`, `Sound_SetSurroundMode`/`Sound_IsSurroundMode`, comandos 0x40D, 0x40E y 0x410-0x418; ver "Motor pasada A"). Motor de sonido: `fn_8002873C` (efecto de tipo 2), `fn_80027F60`, `fn_8002809C`, `fn_80027C94`, `fn_8002A640`,
  `fn_8002AA44`, `fn_8002AAE4/AAEC` (`lbl_8031ACE0`) y los comandos 0x402, 0x403, 0x40B-0x40E y 0x410-0x41F.

## Nombres puestos con alguna duda

- `BuiltinText_*`: texto con una fuente fija de 16x16 dentro del DOL (`gBuiltinFontImage`, 256x128). Puede ser solo de
  depuración; no lo llamé así porque no está probado.
- `SoundLevels_SetVoice/SetCrowd/SetCheering`: niveles 0-3 de las opciones (`p[0x15F..0x163]` en text_006E0FF8.c).
  Voice: lo usan los sonidos 0x4001-0x437C; Crowd: apaga o enciende 0x2084-0x20D1; Cheering: afecta a las pistas
  0x3C5B-0x3DD4 y con 0 manda el comando 0x407.
- `Commentary_PickPhrase`/`Commentary_CanSay`: salen de los comentarios que ya tenía el código.
- `Pane_SetRectTransformed`: el rectángulo pasa por la matriz solo si además el panel recorta (`clips & rectTransformed`).
- `Sound_FadeOutAll` (antes la llamé StopMusic): manda el comando 0x40F, que en la tabla `lbl_80154108` es
  `SoundCmd_FadeOutAll`.
# Motor grupo 4

Archivos `src/engine/system/module.c` a `text_80055620.c`.

## Nombres ya puestos que estaban mal (corregidos)

- `Image_80053464` (text_80051474.c): ancho y alto cruzados. Es la cabecera de imagen TPL: alto en +0 y ancho en +2. `GXInitTexObj` recibe +2 como ancho, y `TexSet_GetWidth`/`TexSet_GetHeight` leen +2/+0.
- Cámara (`Camera_80054810`, `Camera_80055300`, `Camera_80055928`, `Camera_80055DF0`): +94 se llamaba `view` y es la proyección (`C_MTXFrustum`/`C_MTXOrtho` escriben ahí; `Camera_GetProjection` la lee); +154 `matrix154` es la vista (`Math_CalcLookAt`; el juego ya tenía `Camera_GetViewMatrix` = +154); +D4 se llamaba `viewInverse` y no es una inversa (la hace `fn_80061D8C` con 320, 240, la distancia y los planos): queda `unkD4`; la inversa de la vista es +270 (`fn_8005FB28`). +1B4 `viewport` es el recorte (va a `fn_800466D8`, que acaba en GXSetScissor) y el viewport de GX es +2A0 (6 floats, `Camera_GetViewport`). +1D0/+1D4 son los planos cercano y lejano (frustum, y el juego ya tenía `Camera_SetNearPlane`/`SetFarPlane` sobre ellos); los que se llamaban `nearPlane`/`farPlane` (+1DC/+1E0) son el rango de profundidad con que `Camera_AddToDrawList` (antes `Camera_Draw`) ordena el dibujo (`fn_80022B0C`): `sortNear`/`sortFar`. Bit 4 de +80 se llamaba `autoAspect` y es "borrar profundidad" (`fn_80047874`, zUpdate): `clearsDepth`; el bit 5 es borrar color (`clearsColor`), con el color en +1F0.
- `RemoteData_UpdateWrite` (antes fn_80052234): el comentario decía que leía dos veces; escribe, lee en un segundo búfer y compara.

## Sin nombre por falta de prueba

- RESUELTO: los pasos 3, 4 y 5 de `RemoteData` (`RemoteData_StartGetTitle`/`RemoteData_UpdateGetTitle`, `RemoteData_StartSetTitle`/`RemoteData_UpdateSetTitle`, `RemoteData_UpdateGetTimeStamp`) llaman a `WPADGetGameTitleUtf16`, `WPADSetGameTitleUtf16` y `WPADGetGameDataTimeStamp`: leer el título, ponerlo y leer la fecha de los datos del mando.
- (Resuelto en la pasada B: son copias de `TexSet_InvalidateAll` y llevan su dirección.) fn_80053914 y fn_80053918: las dos solo llaman a GXInvalidateTexAll; se les pasa la imagen o sus píxeles después de pintarla o copiarla. No hay nada que las distinga para darles nombre.
- fn_80053ADC/fn_80053B2C/fn_80053ABC/fn_80053B90/fn_80053C98 y fn_80053CA4: constructor, destructor, TryCast y otros métodos de la clase base de `PolygonList` (cuenta instancias en lbl_8031AE74). No sé qué clase es.
- (Resuelto en la pasada B: `BootScreenTask_SetVisible`, con `OpeningScreen_SetVisible`.) fn_80052D34: pasa su segundo argumento a fn_800630C0 (pantalla de arranque); con 0 la deja a oscuras. Sin nombre claro.
- fn_80056B14: pone Blowfish +1048 a 0 o 1; nadie lo lee en el código en C.
- fn_800570A0, fn_800570E0, fn_80057120, fn_80057160: destructores vacíos de los cuatro tipos de canal que crea `AnimChannels_Create`; no sé qué guarda cada canal.
- Funciones vacías sin nombre: fn_80052D1C, fn_80054B1C (callback por defecto de la cámara), fn_80055610, fn_80055DEC.
- Campos que siguen como unkXX en la cámara: +114, +184, +1C8, +1CC, +200 (`fn_80047874` recibe 1 - unk200 como profundidad del borrado), +240 (320, 240), +258..+26C.
- `Exit_Update`: lbl_8031AE59 hace saltar una vez la salida, pero nadie lo escribe en C.

## Copias en otros archivos (no las toqué)

- text_80041780.c tiene copias de `Unk8020B920` y `Unk80053698*`; aquí ahora `module` (+14), `palette` (+C), `tlutObj` (+34), `paletteData` (+48), `count`/`format`/`data` del TLUT.
# Motor grupo 5

## Funciones sin nombre por falta de prueba

- (Resuelto en la pasada B salvo el 1: `MainState_Boot`, `MainState_LoadArchive`, `MainState_LoadHomeMenu`, `MainState_LoadModule`, `MainState_Run`.) Estados de `main` (`gMainStates`, 0x8005E750 a 0x8005EE24): cada uno recibe (fase 0 entrar / 1 cada cuadro / 2 salir). El 0 crea la pantalla de inicio (`OpeningScreen`), el 2 y el 4 crean objetos de 0x2320 de text_80051474.c, el 5 parece el juego; falta saber qué son el 1, 2, 3 y 4.
- (Resuelto en la pasada B: `Display_Init`, `Display_Update`, `Display_DrawFrame`.) `fn_8005A4A8` (objeto de 0x50 creado en `main`, guardado en lbl_8031AF58) y `fn_8005A550`/`fn_8005A588`: se llaman al final de cada cuadro en todos los estados; parecen terminar el cuadro (dibujo), sin probar.
- text_800580E8.c 0x8005810C a 0x80058328: preparan canales de animación (elegir la función de interpolación en lbl_8031AEA4/AEA0); el objeto no está claro.
- `fn_80059B50` (devuelve la palabra +8 de una entrada de PROJECT.BIN): no se sabe qué es esa palabra.
- `fn_8005A698`, `fn_8005AD68`, `fn_8005B46C`, `fn_8005B294`: destructores de objetos estáticos o sin dueño claro.
- (Resuelto en la pasada B: `X_QueryType`/`X_InitTypeTag`, ver "Motor pasada B".) text_8005DE5C.c y text_8005F37C.c, text_80060ABC.c, text_80060C60.c: clases con tipo 0x2803xxxx / 0x2001xxxx, cuenta de referencias y comprobación de tipo con 0x23D (`fn_8005F09C`, `fn_8005F384`, `fn_80060B48`, `fn_80060DB0`, `fn_80062104`); parece un RTTI propio del motor, sin probar.
- (Resuelto en la pasada B: `Scene_*`.) Escena (`fn_80061914`, `fn_80061A14`, `fn_80061C8C`, `fn_80061CF8`): nodos 0x20010000/0x20020000/0x20050000; el 0x20020000 se usa como cámara actual (lbl_8031AFF4), pero no está probado.
- (Resuelto en la pasada B: `ModelRender_SetSurfaceLighting` y `ModelRender_SetSurface`.) `fn_80060C60` y `fn_80061220`: guardan y cambian los colores de luz del renderizador (tinte de modelo); falta saber qué hace `fn_800562E4`.

## Nombres reales de biblioteca que no pude poner

`rename.py` se niega porque esos nombres ya están en copias de bibliotecas de otros juegos (`src/libs/from/...`, `include/sdk`):

- `fn_80128FB8`..`fn_80128FD0` son los envoltorios de MSL `acos`, `asin`, `atan2`, `fmod`, `log10`, `pow`, `sqrt` (llaman a `__ieee754_*`; `Motion_SlerpQuat` y `Vec_GetAngle` usan `fn_80128FB8` como acos).
- `fn_800D3C54` llama a `ENCiConvertStringUtf16ToUtf8(..., 0)`: es `ENCConvertStringUtf16ToUtf8`.
- `fn_800BDFC4`/`fn_800BDFD0` son `AXFXSetHooks`/`AXFXGetHooks`, y lbl_8031A6C8/lbl_8031A6CC son `__AXFXAlloc`/`__AXFXFree` (valen `__AXFXAllocFunction`/`__AXFXFreeFunction`).
- `fn_801215B0`/`fn_801215C0` son `abs`/`labs` de MSL; no los renombré porque `abs` es intrínseco en MWCC y podría cambiar el código de quien llama.
- Probables pero sin confirmar: `fn_8011EAEC`/`fn_8011EAF4` = `SetUseSerialIO`/`GetUseSerialIO` de MetroTRK; text_800BDF8C.c 0x800BF8B8..0x800BFB0C = funciones de canal de MIX (mix.c: Release, Set/GetInput, Set/GetAuxA, ...), falta comprobar a qué desplazamiento va cada una; `fn_800BD640` podría ser `AXFXChorusCallback`.

## Notas

- `Memory_New`/`Memory_NewArray`/`Memory_Delete`/`Memory_DeleteArray` son operator new/new[]/delete/delete[] (por cómo los usan los constructores y destructores); `Memory_NewInHeap` con 1 usa el montón de MEM2.
- text_8005B294.c: los campos `frameCount` de `Motion_8005B660` (+18) y `MotionGroup_8005B660` (+40) eran los enlaces de huesos (`links`): `BoneTree_CalcMatrices` los recorre como `BoneLink`. Corregido.
# Motor grupo 3

Archivos `src/engine/sound/sound_work.c` a `text_80041780.c` (sonido, streams KSS, reproductor THP, mando, cargador de archivos, gráficos, menú HOME, NAND, película).

## Funciones sin nombre
- fn_8002BEB0, fn_8002EE34, fn_8002F65C: vacías; nada prueba para qué están.
- fn_8002F15C: arranca igual que RemoteSpeaker_Resume y luego limpia 8 entradas de lbl_8029B9A0, cuyo uso no se conoce; nadie la llama.
- Comandos de secuencia sin nombre: fn_800312F8 (¿ligadura o nota sostenida?), fn_80031A40 (+0x228), fn_80031A68/fn_80031AB8 (pasan 3 bytes a ganchos vacíos), fn_80031F04/fn_80031F1C (salto de 3 estados entre +0xB4 y +0xB8), fn_80031F7C (+0x1E), RESUELTOS en la pasada A: fn_80031F98/fn_8003285C (`SoundSeq_CmdRequestFxChange` y su copia), fn_80031FEC (`SoundSeq_CmdRequestAuxEffect`), fn_8003202C (`SoundSeq_CmdSetAux`), fn_800328B0 (+0x20C).
- PhraseStream: fn_80034DFC/fn_80035460 (escriben +0x86C), fn_80034E78/fn_80035488 (+0x870) y fn_80034F14/fn_800354B8 (+0x868): nada lee esos campos. Por eso los inline ya puestos `PhraseStream_SetMono` y `PhraseStream_SetVolumeGroup` no tienen prueba; la bandera mono de verdad es +0x874 (PhraseStream_SetAllMono).
- KssStream: fn_800378F0/fn_800379E4 escriben f838, que nada lee. fn_8003511C devuelve PhraseStream +0x860 (3 por defecto); fn_800283FC lo usa como modo, sin saber cuál.
- fn_80041738: constructor estático de un objeto de la clase base de entrada (lbl_802A5B30) que nadie más usa.
- (Resuelto en la pasada B: `Gfx_LayoutToScreenX`/`Y`.) fn_8004403C, fn_800440B0: escalan un entero con constantes desconocidas.
- (En parte resuelto en la pasada B: `Gfx_GetMtxStack` es +0x1E14 y +0x1E28 es el cuadro que llegó tarde, `Gfx_CheckFrameLate`/`Gfx_ClearFrameLate`/`Gfx_IsFrameLate`; el resto sigue igual.) fn_80044A08/fn_80044A10 (+0x1E24 del renderer; Celebration_Start pone 1), fn_80044A18 (+0x1E14), fn_80044A20/fn_80044A34 (+0x1EF0/+0x1F00), fn_80044A50, fn_800451D8 (+0x2194), fn_80045CE4/fn_80045D08 (+0x2090), fn_80046808/fn_80046848/fn_80046854/fn_80046858 (+0x1E28): no se sabe qué son esos campos.
- fn_80044BCC: TEV fijo de 4+1 etapas con 2 texturas y 4 colores konst; parece la conversión YUV→RGB de una película, sin probar.
- fn_80045DF8/fn_80046030: guardan las matrices +0x1F5C y +0x1FCC y las concatenan. Las cuentas dicen que la primera es la de vista y la segunda la de modelo, pero los locales de game/model/uniform_painter.c las llaman al revés.
- fn_800472B4, fn_800477A8, fn_800477F8: esperas de GPU y del retrazado alrededor de los tokens de draw sync; no está claro qué paso del cuadro es cada una.
- (Resuelto en la pasada B: filtro lineal y repetición de texturas, `Gfx_SetLinearFilter`, `Gfx_SetTextureWrap`...) fn_8004A084/fn_8004A08C (+0x205B), fn_8004A094/fn_8004A0A0/fn_8004A0A8 (+0x205C/+0x2060), fn_8004D91C, fn_8005145C/fn_80051468: sin uso claro.

## Datos y campos
- Globales que también usan text_8002250C.c y text_8002755C.c (grupo 2) quedan sin renombrar aquí para no chocar: lbl_80236930 (los 55 canales, SndChannel), lbl_80240B68/lbl_8031AC94 (cola de órdenes de los comandos 250-254), lbl_8031ACA8 (mono: centra el pan), lbl_80242748 (8 SndDuck), lbl_8023E940/lbl_8023EC10/lbl_8023EC20 (bancos de ondas), lbl_80241938 (bancos de muestras).
- lbl_8029B420/lbl_8029B580/lbl_8029B62C (reverb, chorus y delay de AXFX) y lbl_8029F628/lbl_8029CFA8 (colas de carga) se definen en el .c y no están en symbols.txt, así que no se renombran con rename.py.
- lbl_8029B690: segunda reverb que recibe parámetros pero nunca se inicia aquí.
- Las funciones SoundChannel_SetAuxA/B/C, SetPan, SetSurroundPan y SetVolume se basan en que fn_800BE1F8 sea MIXInitChannel (orden de argumentos y valores por defecto); las funciones MIX siguen sin nombre.
- Sound_StopAll (fn_8002ECCC): los comandos 0x403/0x400 que manda a fn_800295CC no están descifrados; el nombre viene de quien la llama (antes de apagar o volver al menú).
- KssStream f85c (es la duración al empezar y baja con cada tono) y f87c de PhraseStream (comparte el nombre con KssStream f87c en el mismo archivo): sin nombre. Los campos de KssStream que comparten nombre con los de PhraseStream (f8bc, f8cc, f8e4, f8e8, f8f8, f8fa, f8fc) tampoco: hay que cambiarlos función por función.
- SndChannel80030E3C/80030F68/80031104 +0xC se llama `volume`, pero CmdSetWave lo usa para el pan (pan = valor*0x50); sin cambiar.
- Las estructuras SndSeqLoad/SndSeqEntry guardan bancos de ondas del archivo de datos 0, no secuencias.
- Los inline GfxSetCopyClear y GfxSetClearColor de text_80041780.c mandan el color con GXSetTevColor(GX_TEVREG0); no es el color de borrado. El campo ya se llama `tevColor`; los inline conservan el nombre.
- Unk8003E330 (include/unk8003E330.h, compartido): unk4 es el canal, unk14 el número de estados guardados y unk74 su memoria (Remote_Init); la cabecera está fuera de este grupo.
- game/model/uniform_painter.c: los locales `colorWrite`/`alphaWrite` junto a Gfx_GetCopyAntiAlias/Gfx_GetCopyVertFilter son en realidad el anti-alias y el filtro vertical de la copia.
- El reproductor THP (text_8003C258.c) es el ejemplo THPPlayer del SDK; se usa la forma `THPPlayer_Init` en vez de `THPPlayerInit`. La apertura está partida en pasos (THPPlayer_StartOpenFile…THPPlayer_EndOpen), así que no es igual que la del SDK.
# Motor pasada A

Archivos `src/engine/file/disc_queue.c` a `text_8002*.c`: funciones que la primera pasada dejó como `fn_`.

## Director de sonido del partido (text_8002250C.c)

- Prefijo nuevo `SoundDirector_`: son los ganchos que el motor de sonido llama en cada petición (`SoundDirector_FilterRequest` antes, `SoundDirector_AfterRequest` después, desde `SoundEngine_RunRequest`), en cada orden (`SoundDirector_FilterOrder`), al calcular volúmenes (`AdjustVoiceVolume`/`AdjustPhraseVolume`/`AdjustEffectVolume`), al acabar una frase (`EndPhrase`) y cada cuadro (`Update`, al final de la actualización del hilo de sonido).
- Eventos 0x800-0xBFF: el juego los mete en la lista de frases del locutor (game/match/announcer.c, `fn_1_2349F0` = `Sound_PlayEffect`) o con `Sound_PlayEffect` directo; `SoundDirector_FilterRequest` los pasa a `SoundDirector_RunEvent`. Lo que se pudo atar: 0x802 bateador nuevo (`fn_1_233C8C`), 0x80D/0x80E/0x80F según outs 1/2/3 (`gMatch+0x1C`), 0x82D final del partido (compara las carreras de los equipos 3 y 2), 0x833-0x836 ponen `gSoundVoicePanMode` 1, 2, 3 y 0 (reparto izquierda/derecha de las voces en `SoundDirector_AdjustVoiceVolume`), 0x838/0x839/0x83A los manda `SoundDirector_SetSituation` cuando cambia la cuenta, los corredores o el bateador, 0x850+ entrada y mitad (`fn_1_233FC8`). El resto (0x800, 0x803, 0x806-0x811, 0x814, 0x818-0x828, 0x82A-0x82C, 0x832, 0x837) solo se sabe qué sonido de público o qué porra lanzan; los nombres de las funciones no dependen de eso.
- `gSoundSituation` (antes lbl_80236890, lo llena `fn_1_2340D4`): +17 `strikes` (gMatch+0x1A), +18 `balls` (+0x1B), +19 `outs` (+0x1C), +1C `inning` (gMatch+0), +20 `half` (gMatch+2, bit 0 = baja). Sin nombre: +0 (clave de voz del bateador), +1A/+1B (carreras de los equipos de `lbl_1_bss_12068[3]` y `[2]`: no sé cuál es local), +24/+28/+2C (hay corredor en tres bases; no está probado cuál es cuál), +30 (escena).
- `gSoundMatchSetup` (antes lbl_8023686C, lo llena `fn_1_234340`): +0 es gMatch+4 y `SoundDirector_AdjustEffectVolume` lo usa como estadio (escala del público para 31-40), +4/+8 son ids de equipo de `lbl_1_bss_12068[3]`/`[2]`. Sin nombrar los campos por lo mismo.
- `SoundDirector_PlayCheer(kind)`: elige al azar de la tabla `lbl_80153658[kind-1]` por equipo, evita repetir y la encola; la de tipo 9 se guarda para volver a sonar (`SoundLevels_SetCheering`). Que sean porras sale de los ids 0x3C5B-0x3DD4 y de `SoundLevels_SetCheering`.
- `SoundDirector_GetCrowdSwap` (fn_80025700): cambia izquierda y derecha del público, pero nadie escribe `lbl_8031ABF8` en C.
- Sin nombre: `fn_80024544` (baja de la entrada o equipo 0x1F/0x20 en +8 de `gSoundMatchSetup`; elige la familia 0x20C0 o 0x20A5 de sonidos del público, pero no sé qué son los equipos 0x1F/0x20), `fn_800245DC` (frase actual 0x3C3B-0x3C3E), `fn_80026238`, `fn_8002625C`, `fn_8002632C`, `fn_80026734`, `fn_80026780`, `fn_800267C8`, `fn_8002724C`, `fn_80027134`, y los ganchos vacíos o que solo devuelven 1/0 (`fn_8002250C`, `fn_80026254`, `fn_80026324`, `fn_8002670C`..`fn_8002672C`, `fn_800267C0`, `fn_800267FC`, `fn_80026A20`, `fn_80027124`..`fn_800271A4`, `fn_800271A8`, `fn_8002729C`): no hay nada que diga qué paso del motor es cada uno.
- `fn_80023FF8`/`fn_8002402C` siguen sin nombre: son las opciones `gGameState+0x160`/`+0x161` (niveles 1 y 2), pero no sé qué texto tienen en el menú.
- `Angle_WrapOnce` (fn_80023F90): deja el ángulo en [-pi, pi) sumando o restando una sola vuelta; no es copia de `Angle_Wrap`.

## Motor de sonido (text_8002755C.c, text_8002EFC0.c, text_8002BB5C.c)

- Comandos de `lbl_80154108` (0x400 + índice): 0x40D/0x40E `SoundCmd_LowerPhrases`/`SoundCmd_RestorePhrases` (rampa de `gSoundPhraseLevel` hasta 0xC000 y vuelta; `SoundDirector_AdjustPhraseVolume` la aplica a las frases 0x3C36-0x3C3A y 0x3C40-0x3C41), 0x410/0x411/0x412 fundidos de las pistas KSS (0x411 pone `useSecondRing`, 0x412 en 100 ms), 0x413 vaciar colas KSS, 0x416/0x417/0x418 mezcla KSS. Siguen sin nombre: 0x402/0x403 (`fn_8002AC74`/`fn_8002ACFC`, bandera `lbl_8031ACA4` que para la rampa de `lbl_8031ACAC`), 0x40B/0x40C (`fn_8002AEE4`/`fn_8002AEF0`, rampa `lbl_8031ACAC` 0-0x2000 que nadie lee en C), 0x414/0x415 y 0x419-0x41D (escriben campos que nada lee, ver Motor grupo 3).
- `gSoundSurroundMode` (lbl_8031ACE0): solo `SoundCmd_SetSurround` lo pone a 1; de ahí `Sound_SetSurroundMode`/`Sound_IsSurroundMode`.
- `SoundEngine_StartBankSound`: los sonidos de tipo 2 (ids 0x1000-0x1FFF, banco = bits 8-11).
- `SoundSeq_CmdRequestFxChange_8003285C` es copia exacta de `SoundSeq_CmdRequestFxChange`; la tabla `gSoundSeqCommands` tiene las dos (comandos 3 y 41).
- Sin nombre: `fn_80027F60` (pasa las peticiones que encola `fn_800299F0` con fuente 1), `fn_8002809C` (cola `lbl_80240B68`: 0 petición, 1 fundido, 2-5 `SoundEngine_RampChannelParam` 0-3; no sé qué parámetro es cada rampa), `fn_80029868`/`fn_800299F0` (sonidos con posición al azar pedidos desde las secuencias), y los comandos de secuencia `fn_800312F8`, `fn_80031A40`, `fn_80031A68`/`fn_80031AB8`, `fn_80031F04`/`fn_80031F1C` (marca y salto de ida y vuelta), `fn_80031F7C`, `fn_800328B0` (siguen las dudas del grupo 3).

## Estados de dibujo, piezas de malla y archivos PACK (text_80017C54.c)

- `RenderState` +0x10: el bit 6 es la luz (`RenderState_Begin` lo pasa a `Gfx_SetLighting`) y el 8 la niebla (`Gfx_SetFogEnable`); de ahí `RenderState_SetLighting`/`RenderState_SetFog` y los campos `lighting`/`fog` (antes flag451E4/flag4B338). Los bits 9 y 10 (`fn_80019FE8`, `fn_8001A004`) no los lee `RenderState_Begin`: siguen sin nombre.
- Estados compartidos (`RenderState_Get*`, cada uno un `RenderState` único con cuenta de usos): nombrados por los bits que ponen (luz, mezcla, escritura de profundidad, prueba alfa, modo de mezcla 1 = aditivo con `Gfx_SetBlendMode(1, 4, 1)`, sin profundidad ni niebla = `Overlay`). Que `Overlay` sea para 2D sale de que lo usan los paneles; no está probado más.
- `MeshPiece_*`: la pieza de `PieceMesh` (0x30, constructor y destructor de `PieceMesh_SetPieceCount`); `MeshVertex_*` llenan el vértice de 0x40 que recibe `MeshPiece_AddVertex` (posición +0, normal +0x10, color +0x20, u/v +0x30).
- `PackFile_*`: `PackFile_Open` comprueba la cabecera "PACKWII " y `PackFile_FindOffset` busca un id en su tabla (lo usa `FileData_GetAddress` con las referencias 0x6...).
- `CaptureTexture_*`: los tres métodos del gancho de textura de `CaptureTexture` (cambiar la lista, copiar la pantalla al cargar o después de dibujar, según +0x10).
- `Layout_GetFileAddress` (fn_80020C9C): solo salta a `FileData_GetAddress`; el juego la llama con el archivo 0x906.
- Sin nombre: `fn_8001A720`/`fn_8001A724`/`fn_80019660` (vtable `lbl_80146920` del objeto estático `lbl_8031AB48` que pone `fn_8001A730`; nadie más lo usa), `fn_800188CC`/`fn_80018960` (objeto con escena, cámara, quad y 17 `BuiltinText`, ver grupo 2).

## Métodos de Node, Node3D, ModelNode y SkinModel; gestores del motor

- Los huecos de la vtable de los nodos se sacaron comparando todas las vtables (Node, Node3D, ModelNode, SkinModel, Pane, Camera...): 0x14 `Draw`, 0x18 `Update` (llama a 0x28), 0x1C `DrawEntry` (lo llama la lista de dibujo: primero 0x30, luego 0x34), 0x20 `Insert` (envoltorio de `Node_InsertAt`), 0x24 `DrawChildren`, 0x28 `UpdateMatrix`, 0x2C `ClearChanged`, 0x30 `DrawSelf` (en Pane se llama `Pane_StartClip`), 0x34 `EndDraw` (`Pane_EndClip`), 0x38 `LoadMatrix` en Node3D/ModelNode/SkinModel (en Pane el 0x38 es `GetLocalRect`: son ramas distintas), 0x3C `FillDefaults`.
- `Engine_SetFrameCount`/`gFrameCount` (lbl_8031AAC0): el bucle principal la sube en 1 en cada cuadro antes de `Task_Update`. `Engine_GetModules`/`gModules`: el objeto que reciben `Module_Load`/`Module_Unload`. `Engine_GetRootTask`: devuelve `gRootTask` guardado en `Engine_InitManagers`.
- `SkinModel_CalcPose` (fn_80011550): calcula la pose con `Motion_CalcPose` y los huesos para un tiempo. `Motion_GetLength` (fn_800113E0) devuelve +4 del movimiento (`length` en `Motion_8005BFEC`); el movimiento lo carga `FileData_LoadMotion` (fn_8000C0C8, resuelve sus ocho punteros).
- Sin nombre: `fn_80010FA4` (vacía, en `Engine_InitManagers`), `fn_8001111C`/`fn_80011140`/`fn_800111A8`/`fn_800112F8`/`fn_80011374` (constructor, destructores y liberar de las entradas de `DeferredFree`, dos vtables `lbl_801465A8`/`lbl_80146598` casi iguales; no sé qué distingue una de otra), clase base de entrada de text_80010C5C.c (`fn_80010CB8` pone +8 a 1 antes de mandar la vibración, sin lector claro).
- `Picture_SetLinearFilter` (fn_8001DF68): pone el modo 1/0 de los bits 14-15 de +F0; al dibujar, el modo pasa a `Renderer+0x205B`, que text_80051474.c usa para elegir filtro lineal en `GXInitTexObjLOD`. `fn_8004A084`/`fn_8004A08C` (fuera de esta pasada) serían Set/GetLinearFilter.

## Efectos de pantalla, modelo de huesos prestados y tareas (text_80011CE8.c, text_80013324.c, text_80013740.c)

- `ScreenEffect_*` es la base (vtable `lbl_80146638`: destructor y `Apply`); `EffectNode_*` es el nodo de pasada 5 que la guarda en +0x40 y llama a `ScreenEffect_Apply` al dibujarse. Solo `FrameEffect` (fn_80011E34) hace algo: vuelve a dibujar la imagen guardada de `Gfx_GetFrameBuffer` (luma entera y color a la mitad, TEV de `fn_80044BCC`) sobre toda la pantalla. Los otros cuatro (`fn_800123B0`, `fn_80012488`, `fn_8001258C`, `fn_80012660`, con sus destructores) tienen el `Apply` vacío (`fn_80012484`, `fn_80012574`, `fn_8001265C`, `fn_800127CC`): no hay forma de saber qué efecto eran. Sin nombre.
- `SharedSkin_*` (fn_80011CF0, vtable `lbl_801465F8`): `SkinModel` que solo se dibuja si tiene otro `SkinModel` en +0x148 y carga los huesos de ese otro; stadium.c lo usa para las banderas.
- Tareas: la vtable base `lbl_8014EBB0` da `UpdateTask_Update`/`UpdateTask_End` (huecos 0x14/0x18, vacíos); `FadeScreen_OnMessage`/`FadeScreen_End`, `FileList_End` (libera los archivos pedidos; no es copia exacta de `FileList_FreeAll`, cambia el orden de registros). `fn_80013C1C` (hueco 0x14 de `FileList`, vacío) queda sin nombre porque `FileList_Update` ya es otra función.
- `fn_80013264` (vtable `lbl_801466D0`, solo destructor): igual que `TaskNode_Destroy` salvo los símbolos; no sé de qué clase es. `fn_800139E4` pone el bit 15 de +0x34 (stadium.c): sin lector claro.

## DepthClear y sombreador aditivo (text_80007360.c)

- `DepthClear_*` (fn_8000B4E0, vtable `lbl_80145F28` con `DepthClear_Draw`): +0x40 es el estado de dibujo (antes `view`, ahora `renderState`: va a `RenderState_Use`), +0x44..+0x50 el rectángulo izquierda/arriba/derecha/abajo en 0..1; `DepthClear_SetTop`/`SetBottom` ponen +0x48/+0x50. **Nombre que no cuadra (no lo cambié, no es de esta pasada):** game/stadium/stadium.c llama a este nodo `Light_6E7140` y a su bit `visible` (+0x24) `on`; no es una luz, es el borrado de profundidad de una franja de la pantalla (0.8 a 1.0).
- `AdditiveShader_*` (fn_8000C8E0, vtable `lbl_80146018`): sombreador de `ModelNode` que dibuja otra pasada del modelo sin luz, sin escribir profundidad y con mezcla aditiva (`Gfx_SetBlendMode(1, 4, 1)`), con la textura y la paleta que se le dan. BatModel_Init lo crea cuando su parámetro `shines` es distinto de 0; que es un reflejo está probado: `AdditiveShader_UpdateReflection` calcula las coordenadas de la textura como una bola de espejo (vector reflejado de la cámara en la normal).
- Sin nombre todavía en text_80007360.c: los destructores de las colas de `SurfBuilder` (`fn_800085BC`, `fn_800086AC`, `fn_8000A240`, `fn_8000A32C`, `fn_8000A418`, `fn_8000A4A4`: son plantillas de lista con dos vtables cada una; los pares se parecen pero no son copias exactas), `fn_8000AC7C`/`fn_8000ACC4` (base de `FlipSprite` con cuenta de instancias en `lbl_8031AA70`), `fn_8000C0C8`, `fn_8000C18C`, `fn_8000C534`, `fn_8000C55C`.

## Señal de carga y sombras (text_8000EA88.c)

- `LoadingSign_*` (objeto de 0xAC0, único en `gLoadingSign`): game/match/game_root.c `LoadingSign_Show` lo crea con `LoadingSign_Create`, lo vuelve a arrancar con `LoadingSign_Start` y lo esconde con `LoadingSign_Hide` (hueco 0x10 = `Node_SetVisible` del nodo +0x80 con 0); `main` también lo crea al pasar al estado 2. `LoadingSign_Build` arma escena, cámara, pelota y letras (`LoadingSign_BuildLetters`: 10 letras y sus sombras). `LoadingSign_Reset`/`LoadingSign_Animate`: nombre por dónde se llaman (al arrancar y en cada `Update` con el bit 6 de +0xA4); el detalle de la animación no lo miré.
- `Shadow`: huecos de la vtable como en los nodos; además 0x40 `Shadow_LoadModel` (carga el modelo del archivo y llama a 0x44) y 0x44 `Shadow_AttachModel` (pone el modelo y elige sombreador y estado según el bit de `Shadow_SetProjected`). `gProjectedShadowShader` es el que crea `ProjectedShadowShader_Create` (fn_8000DCA0); sus métodos tienen el nombre de su hueco en la vtable de `ModelRender`. El sombreador del modo 2 es `ToonShader` (toon_shader.c): la textura que indexa con el ángulo entre la normal y la luz 0 solo tiene dos valores (0 y 2 de 15), y se resta del color, o sea una sombra de un solo escalón.
- `Model_GetMatrixCount` (fn_8000C534): suma las cinco cuentas de +0x2C..+0x3C del modelo; es lo que se pasa a `Gfx_SetMatrixArray`. `Model_GetMaxMatrixCount` (fn_8000C55C) da la mayor de las tres variantes si las hay.

# Motor pasada B

Archivos `src/engine/text_80030000` en adelante (sin text_8002EFC0.c).

## Funciones que siguen como fn_

- `fn_8005E934` (estado 1 de `main`): crea con `fn_8000F70C` un objeto de 0xAC0 (cámara, panel y tres imágenes del archivo 0x202, una al azar entre 6) y en el mismo cuadro pasa al estado 2. Parece la pantalla de carga, pero `fn_8000F70C`/`fn_80010208` son del grupo 1 y no están probados.

- `fn_8005F444`, `fn_8005F454` (`TextureSource` vf2C/vf30): ponen el bit 6 de +10 y el float +14; nadie los lee en C. (vf28, el bit 7, es `TextureSource_SetLinearFilter`: va a `Gfx_SetLinearFilter`.) `fn_8005F364`/`fn_8005F368` son las dos vacías en `DefaultTextures` (igual que `DefaultTextures_SetLinearFilter`: el objeto compartido no se deja cambiar).
- `lbl_8031AF8C`: tercer objeto único que borra `ModelTextures_Destroy`, pero nadie lo crea en C.
- `fn_800618FC` (`SoundLoad_RequestMode(0, 0)` desde `main`; `Sound_LoadGroup` pide los modos 1 a 3), `fn_80061908` (devuelve 0), `fn_80061910` (vacía): sin uso que diga qué son.
- `fn_80044A08`/`fn_80044A10` (renderer +0x1E24): con 2, `Display_DrawFrame` salta el cuadro siguiente a uno que llegó tarde (`Gfx_CheckFrameLate`/`Gfx_IsFrameLate`, +0x1E28); con 1 (lo pone `Celebration_Start`) solo alterna una llamada a `fn_80046854`, que está vacía. Sin nombre por eso.
- `fn_80044A20` (+0x1EF0/+0x1EF4, divide el ancho y alto del búfer para el recorte del menú HOME) y `fn_80044A34` (+0x1F00, nadie lo lee): `main` les pasa (1, 1) y (1, 0.933).
- Nombres de biblioteca que `rename.py` no deja poner (ya están en copias de otros juegos): `fn_800B89A8` = `AXInitSpecifyMem` (llama a `__AXAllocInit`, `__AXVPBInitSpecifyMem`...), `fn_800B8A1C` = `AXIsInit`, `fn_800D3C5C` = `ENCConvertStringUtf8ToUtf16`. Las copias exactas de funciones con nombre llevan la dirección: `strlen_8011E478` y `DBPrintf_8011A6F4` (vacía, como `DBPrintf`).
- Fuera de mi alcance pero conviene mirarlo: `src/libs/THP/THPAudioDecode.c`, `THPRead.c` y `THPVideoDecode.c` definen unas 90 funciones `fn_` de 0x8003B724 a 0x800416B0 que son del motor (mando: `fn_80040948` crea `gPad`; hay copias de `Remote_Destroy` en `fn_8003E36C`/`fn_800400C8`, de `Remote_StartRumble` en `fn_8003E5CC`/`fn_8003FDC8`/`fn_800401EC` y de `Remote_StartRumblePattern` en `fn_8003E610`/`fn_8003FE0C`/`fn_80040230`). Como no están en archivos de `src/engine` no las toqué.
- `fn_800472B4`, `fn_800477A8`, `fn_800477F8`: siguen igual que en el grupo 3 (esperas con los tokens 0xB00B/0xBEEF y el retrazado). `fn_800477A8` la llama `FileLoader_Release` antes de soltar un archivo.

## Nombres ya puestos que estaban mal (corregidos)

- `Camera_Draw` (text_80054350.c) pasa a `Camera_AddToDrawList`: es la entrada vf14 de la tabla de la cámara, la misma que en `ModelNode`, `Scene` y las luces; no dibuja: se mete en la lista con `DrawList_Add(this, 4)` y recorre los hijos (vf24). Lo que se ejecuta al dibujar es vf30 (`Camera_Apply`).
- `UpdateTask` (grupo 2, no lo toqué): con los mensajes ya descifrados, `fn_800224D4` (bit 7 de +34) hace que tras actualizarse devuelva 2 y `Task_HandleMessage` la mate, y `fn_800224E4`/`fn_800224F4` (bit 6) devuelven 3, que no deja pasar la actualización a los hijos.

## Notas

- Renderer +0x205B es el filtro lineal de las texturas y +0x205C/+0x2060 el modo de repetición S/T: `TexSet` los pasa a `GXInitTexObj`/`GXInitTexObjLOD` (filtros 1 y 5 con el lineal puesto). Renombrados en text_80041780.c (`linearFilter`, `wrapS`, `wrapT`) y en `TextureSource` +10 bit 7.
- `Gfx_LayoutToScreenX`/`Y`: x por 512/ancho del layout, y más 16; los usa el recorte de los paneles.
- Identificador de tipo (0x23D): cada clase tiene una palabra estática cuya dirección es su tipo. `X_QueryType(this, &tipo, &out)` compara la dirección, y si no es la suya llama a la de la clase base; el valor 0x23D solo lo escribe el inicializador estático (`X_InitTypeTag`, como el `Camera_InitTypeTag` que ya había). Los inicializadores del grupo 1 (`fn_8000DC78`, `fn_80013318`, ...) son lo mismo y se pueden nombrar igual.
- `TextureSource` (`TextureSource_Init`): base de lo que va en `ModelNode` +FC (`TextureTable` y `ModelTextures`). vf14 `Apply(datos del modelo)` y vf18 `AfterDraw` son los nombres que ya tenía `TextureSet`; vf1C/20/24 los de `TextureTable`. `ModelTextures` (`ModelTextures_Init`) carga las listas de texturas y paletas del propio modelo (+8/+C de `ModelNode` +F0 +C); de ella salen `TextureSet` y las texturas de los estadios. `DefaultTextures_Get` es la que pone `ModelNode_FillDefaults`; `NullTextures_Get` tiene Apply y AfterDraw vacíos.
- `ModelRender` (`ModelRender_Init`): clase base del objeto de `ModelNode` +F8 (dibuja por pasadas: vf14 cuántas, vf18 `BeginPass`, vf20 la pasada, vf1C `EndPass`); `DefaultRender` es el que pone `ModelNode_SetShaderMode` para todo modo menos el 2. vf3C carga con `Gfx_LoadMatrixList` lo que la parte del modelo apuntaba como `material`: renombrados `matrixList`/`matrixLists` en text_80060EF8.c. `ModelRender_SetSurfaceLighting(1)` guarda los colores de luz y desde ahí `ModelRender_SetSurface` los multiplica por los colores de cada superficie; con 0 los devuelve.
- Mensajes de tarea (text_8006280C.c): tipo 1 `gTaskStartMessage` (lo manda `Task_Start` al colgar la tarea; si responde 2 la mata), 2 `gTaskUpdateMessage` (`Task_Update`; es el único con +8 = 1, que deja pasar el mensaje a los hijos), 3 `gTaskKillMessage` (`Task_Kill`), 4 `gTaskKilledMessage` (lo recibe la tarea de +14 o +30 de la que se mata).
- `Scene` (tipo 0x20010000, `Scene_Init`): sus hijos de tipo 0x20020000 son cámaras (`Camera_Create` pone ese classId); dibuja el subárbol una vez por cámara y guarda la cámara en +40 (antes `lights`), y en +50 dos `LightSlots`. `gCurrentScene` es la escena que se está recorriendo; `lbl_8031AFFC` (1 a partir de la segunda cámara) sigue sin nombre.
- `Display` (objeto de 0x50 de `main`, `gMainDisplay`/`gDisplay`): su nodo (+10) cuelga de `gRootNode` (`Engine_InitManagers`); `Display_DrawFrame` vacía la lista de dibujo, recorre ese nodo, dibuja, pasa el menú HOME y cierra el cuadro (devuelve 0 si `fn_80046858` pide saltar el cuadro), y `Display_Update` vacía después `DeferredFree`. El nombre de la clase es mío: el código solo prueba que dibuja el cuadro.
- Luces: `AmbientLight` (0x28031000) pone el color ambiente; `DirectionalLight` (0x28032000) pone una luz de GX a 100000 unidades de la cámara en su dirección (+40) con su color (+30). `DirectionalLight_TakeSlot` (vf38) reparte las luces de GX 0 y 1 con el contador y la máscara de `LightSlots` (+40/+44); +48 (vale 2) no lo lee nadie en C.

# Roster, anim y THP

## Roster (player_pack.c, player_code.c)

- Campos del jugador sin significado probado, con sus accesores sin nombre: suelto +4E / empaquetado 0x270/3 (`fn_1_2B5910`, `fn_1_2B70E4`, `fn_1_779E0`, `fn_1_ECBC`), +4F / 0x273/6 (`fn_1_2B591C`, `fn_1_2B710C`, `fn_1_762D8`, `fn_1_773C`), +50 / 0x279/7 (`fn_1_2B5928`, `fn_1_2B7134`, `fn_1_7750`, `fn_1_ECC4`), +5B / 0x2BF/1 (`fn_1_2B59A0`, `fn_1_2B721C`, `fn_1_76CB4`, `fn_1_779FC`), +61 / 0x284/1 (`fn_1_2B5940`, `fn_1_2B7160`, `fn_1_76CAC`, `fn_1_779F4`; la nota 19 dice "editado" según los documentos, no por el código), +93 / 0x409/4 (`fn_1_2B8040`, `fn_1_762E0`, `fn_1_77ACC`), +98 / 0x46E/5 (`fn_1_2B5F14`, `fn_1_2B8110`, `fn_1_76CF8`, `fn_1_77B60`), +A8 / 0x473/1 (`fn_1_2B5F20`, `fn_1_2B8120`, `fn_1_76EDC`, `fn_1_77C9C`). Player_Unpack y Player_Pack los emparejan, así que el par está probado, pero no lo que guardan.
- Suelto +60 (`fn_1_76CBC`, `fn_1_77A10`) y +C4..+CC (`fn_1_76D68`, `fn_1_77C70`: nueve valores 0-7, empaquetados por `fn_1_4E5A78`/`fn_1_4E59C8`): sin significado.
- `fn_1_2B5F34` da el empaquetado +0xA0 (bit 0x500: nombre del lanzamiento propio según la nota 19), pero lo copia `fn_1_3FB5D0`, de otro archivo; no lo nombré sin mirar ese lado.
- `Player_SetPullHitterTrait_75888`: no es copia exacta de `Player_SetPullHitterTrait` (0x2037F8): recibe un s8 (`extsb.`) y la otra un int (`cmpwi`); hacen lo mismo.
- ControlPanel (los paneles de ControlMenu, constructor `fn_1_2B32B8`): `fn_1_2B4474` y `fn_1_2B457C` muestran las opciones `choice1` y `choice2` del menú, que no sé qué son; `fn_1_2B485C` muestra el nodo +0x1040 si el bit 6 de +0x1164 o si `PadManager_IsMotorEnabled` da 0.
- Cambios de la máquina: `fn_1_2B87F4` decide qué cambio pide según gMatch+0x89 (1 bateador emergente, 2 corredor, 3 defensores, 4 lanzador) y `fn_1_2B8734` muestra la llamada 8 con el sonido 0x2031 al empezar uno; sin nombre seguro. `fn_1_2B8E28` da 1-8 según gAtBat+0x37770..+0x37772 (parece qué bases están ocupadas, sin probar). `fn_1_2B8F00` = 9 + (gMatch+0x29 != 0): tamaño de la alineación si +0x29 es el bateador designado. `fn_1_2B8F24`, `fn_1_2B8F9C`, `fn_1_2B9024`, `fn_1_2B8F7C` y `fn_1_2B90E0`: ayudas de la alineación de gMatch+0x19EF0/4 sin nombre seguro.
- `MatchSub_SetChangingTeam`: el nombre sale del uso (0 para emergente y corredor, 1 para defensores y lanzador); no sé qué son gMatch+2 y +3, que combina con XOR.
- Entrada: `fn_1_79E94`, `fn_1_7A51C`, `fn_1_7A5BC`, `fn_1_7A70C`, `fn_1_7AB70`, `fn_1_7AC04`, `fn_1_7AC98` y `fn_1_7AD3C` eligen un botón por tipo de mando, pero no tengo la tabla de códigos de botón para decir cuál. `Input_IsHelpPressed` (abre la ayuda en 88 llamadas) e `Input_IsFinishPressed` (acaba nombres y teclados) usan los dos el botón 0xB; por el uso, no por el botón físico. `fn_1_79B98` lee gGameState+0x23/+0x3C (la opción `choice2` del menú de mandos).
- ListCursor: los campos +0x8, +0x38, +0x3C, +0x48, +0x4C y +0x58 tienen accesores (`fn_1_8216C`, `fn_1_83580`, `fn_1_8215C`/`fn_1_83588`, `fn_1_83590`, `fn_1_83598`, `fn_1_82174`) sin significado probado. Las envolturas `fn_1_80510`, `fn_1_81B80`, `fn_1_81B84`, `fn_1_81CC4` (de RosterRowList) y `fn_1_81720` (devuelve su argumento) quedan sin nombre.
- `fn_1_7B450` (bit 13 de las reglas, gGameState+0x14C), `fn_1_7B498` (gGameState+0xA), `fn_1_7B6D0` (bloque de opciones gGameState+0xB8), `fn_1_79330` (dirección de un archivo de la tabla lbl_1_data_8E24), `fn_1_7EABC`/`fn_1_7EAD8`/`fn_1_7EB18`/`fn_1_7EB7C` (bloques de gAtBat) y los métodos de pantalla `fn_1_7877C`, `fn_1_78780`, `fn_1_78784`, `fn_1_78830`, `fn_1_786CC`, `fn_1_786D4`: sin nombre.

## Ficha, tabla de jugadores y panel de bateo

- `fn_1_773C`, `fn_1_7750`, `fn_1_ECBC`, `fn_1_ECC4` (player_sheet.c): escriben y leen los bytes +0x4F (limitado a 15), +0x50 y +0x4E del jugador suelto; la nota 19 dice "no probado" para 4E, 4F y 50. Sin nombre (los empareja Player_Unpack/Pack con los empaquetados 0x273/6, 0x279/7, 0x270/3).
- `fn_1_DB74` (player_sheet.c): pone a 0 la ficha +0x41, ya anotado como `unk41` sin lector conocido. Sin nombre.
- `fn_1_B0E24` (batting_record_panel.c): lee el byte +0x35 de las marcas del partido (entre GetHomeRunMarks +0x34 y GetFirstPosition +0x36); no encontré quién lo escribe salvo ponerlo a 0. Sin nombre.
- `fn_1_B1990` (batting_record_panel.c): salta a `fn_1_B3134`, que da `lbl_1_bss_204F4[0]` (lo pone text_005C1738); life_match_teams usa +4 y match_heroes_and_sides +0x14. Objeto sin identificar; sin nombre.
- `fn_1_B21B8` (batting_record_panel.c): da `lbl_1_bss_1E790[0]`, objeto de 0x100 bytes que crea `fn_1_52880C` solo en Temporada y MLB Life; milestone_panel le pide con `fn_1_52A394` récords para los bonos. No sé qué es; sin nombre.
- Campos `unkC`, `unk10`, `unk14` de la sesión de My Data (player_table.c, S2E8C38): +0x10 y +0x14 son índices de dos listas de DataMenu (p+0x5A10 y p+0x5A7C) que no identifiqué; +0xC no tiene uso visto.
- IntroModels: no sé qué muestran los cuatro modelos del pack 0xB82 en la presentación (el campo de match_intro se llama `matchup`); el nombre solo dice que son cuatro modelos de la presentación.

## Animación (controladores y motion.c)

- Bateador +6C (`unk6C` de StepHost122B74 en batter_anim.c y lecturas `*(u8 *)(arg0 + 0x6C)`): con él BatterAnim_Start deja pasar los remates (estado 4), el gesto largo se corta a los 180 cuadros (0xB4) y el remate de potencia espera 8 cuadros. La nota 17 dice "finishes allowed", pero no encontré quién lo pone a 1 (solo BatterAnim_Create lo pone a 0). Sin nombre.
- Lanzador +29 (`unk29` de Unk141D70/Seq1418F4 en pitcher_anim.c, y `*((u8 *)arg0 + 0x29)`): si vale distinto de 0, varios movimientos vuelven al 1 y el colapso sigue adelante. La nota 17 dice "may be cut"; no encontré quién lo escribe. Sin nombre.
- Receptor +2C (`unk2C` de Unk133160, `flag` en Play_134DF8/Play_1365F8): CatcherAnim_StartRest lo pone a 0 y el alcance lo pone a 1 en algunas zonas (los clips E/2C/11/2D). No vi quién lo lee. Además el nombre `flag` ya puesto es vago. Sin cambiar.
- Receptor +28 (`unk28` de Unk1326CC y de Play_134DF8): CatcherAnim_Create lo pone a 0; sin lector visto. Sin nombre.
- Vista del personaje +21 y +2D (`unk21`, `unk2D` en character_view_anim.c 2784 y 3043): se ponen a 1 junto a `battingReady`/`pitchingReady` cuando llegan los movimientos de la forma; no encontré quién los lee. Sin nombre.
- Unk1326CC +44..+64 (receptor): son los arrays step[3], table[3] y count[3] del StepRun (ver catcher_anim.c 2251), pero en Unk1326CC están como escalares sueltos; no les puse nombre para no inventar uno por elemento.
- Seq14252C es una plantilla compartida: el receptor la usa con +10 motions, +14 zone, +18 gloveSide (CatcherAnim_StartSign, StartSideSpot) y el lanzador con form, motion, nextMotion. Ambos nombres están bien para su objeto; en las copias que nadie usa propuse los del dueño (pitcher_anim, 0x14252C).
- Las estructuras del preámbulo común que son de otros archivos (S104C88, Unk153C98, UnkFCE9C, Unk10D45C, gGameState, etc.) siguen con unkXX en los siete archivos: no son de la animación.
- motion.c, filas de gMotionTable sin nombre: casi todas son funciones vacías (`blr`); solo los defensores usan la tabla, así que una fila vacía solo dice que el movimiento lo mueve otro (corredor, árbitro, entrenador) o nadie. Se nombraron solo las filas cuyo número arranca código con nombre (PlayScene_Set..., Runner_Play..., Umpire_Play..., AtBatScene_StartRunner..., SceneMan_UpdateWalk) o cuyo papel prueba Fielder_PlayCatchMotion (variante "Ready" = modo 1, el de Fielder_PlayCatchReadyMotion y Fielder_PlayReceiveMotion).
- Atrapadas corriendo, casillas 32-36 y 38 de gCatchMotions (D0 D9 D6 D3 C9 CD) y sus versiones Ready 41-45 y 47 (D1 DA D7 D4 CA CE): por el código son pecho/alto del lado del guante, alto, alto/pecho del lado del brazo y pecho, pero la nota 13 dice que las casillas 31 y 37 tienen los clips cambiados y la pasada anterior, que dibujó los clips, no las nombró. Sin nombre hasta ver los clips.
- FF y 102 (casillas 70 y 71): atrapadas a mano limpia (las elige Traits_HasBarehand y el lado), pero no está claro qué distingue a una de otra. Sin nombre.
- Corredor: 16E (la nota dice "camina" igual que 16D), 29E 29F (parado mirando al otro lado), 2A0 2A1 (vuelve a correr según corredor +0 de la tabla en 0x2230), 2A5 2A6 (frena), 2A9, 2B3, 2B5, 2B9 (se sacude, como 2B8), 28A 296 297 (gestos al azar de AtBatScene_StartRunnerGesture), 290 291 293 294 (pasos de la salida tras 28F/292), 2C0-2C7 (tronco de la retirada del campo; 2C2 y 2C4 los arranca Runner_StartWalkOffMotion/Runner_PlayWalkOffMotion según corredor +0x225E), 17C 17D (piernas de esas retiradas; 17C también lo lee Fielder_PlayCatchMotion como segundo movimiento), 17F (SceneMan_UpdateWalk pasa de 17F a 173): varios con el mismo significado o sin probar. Sin nombre.
- Árbitros: 2D8 (fn_1_382B84), 2DA 2DB (fn_1_382B8C, SideChangeScene_PlaceUmpires), 2D9 2DD: sin saber qué son. 14E-15C, 160-16C y 300-307 los mueve PlayScene_UpdateUmpireMotion (y 304-307 también el corredor) pero no tienen clip ni significado probado.
- 19F y 1A0: SceneMan_TurnTo los elige por el signo del ángulo (girar sobre los pies a un lado u otro); no sé cuál es izquierda. Sin nombre.
- 2F1 (fn_1_3D268C) solo llama a Motion_UpdateWatchHitToRight; el significado del movimiento 2F1 no está probado. 2FF lo pone fn_1_3826C4 a un corredor, sin saber qué es.
- Lanzamientos con código: 12A 12D (Motion_AdvanceThrowPhases 0.7 0.7 0.5 0.3; 12A lo arranca fn_1_348348, 12D fn_1_3813A8), 146 -> 145, 110 -> 111, 114 115 118 11B, 0BE, 11F 124, 19D-1A0, 1A4, 20C-212, 27E, 286, 288, 2E6: sin significado probado.
- fn_1_3D546C devuelve siempre 0; Runner_MoveHeadFirstSlide lo guarda como `near`. Sin nombre.
- Fuera de motion.c (no lo toqué): en scene_man.c (SceneMan_WalkTo) la variable `fielder` se pone para los papeles 1 4 8 7 6 y lee el lado de bateo (+0x70); elige la serie de corredor 16D-172. Parece mal llamada.

## THP (código del motor en libs/THP)

- `fn_8003EE7C` (hueco +0x10 del vtable de todos los mandos: Pad, MergedPad, GcPad y Remote) solo devuelve 1. Input_IsPressed/IsHeld/IsReleased lo llaman antes de elegir entre "boton" y "boton o palanca"; como siempre es 1 no se ve que pregunta. Sin nombre (no le pongo `ARCClose_8003EE7C` aunque el codigo es igual: es un `return 1` trivial).
- `fn_80040E44` (hueco +0x10 del vtable de PadManager): devuelve 1 si algun MergedPad responde 1 al mismo hueco +0x10. Misma duda que la anterior.
- `fn_80040B8C`: se llama una vez al salir del bucle principal (main.c, con `Engine_GetPad()`) y solo llama a `fn_80108D3C`, una funcion vacia (`blr`) de WPAD. Podria ser un apagado de los mandos, pero no esta probado.
- PadState `unk4` (+0x04, despues de `buttons`) y ControlPad `unk78`: solo se ponen a 0 o se copian; no se ve quien los lee. Sin nombre.
- `fn_80041190` se llamo `PadManager_GetAxisWithDeadZone_80041190` porque es copia exacta; ocupa el hueco +0x34 del vtable, que en Pad es `Pad_GetAxis` (sin zona muerta): PadManager suma la palanca con zona muerta tambien ahi.
- `WPADGetWorkMemorySize` en THPVideoDecode.c recibe dos funciones (reservar y liberar memoria): por la firma parece `WPADRegisterAllocator`. No es de mi archivo, no lo cambie.
- gfx.c sigue usando `Unk8003E330` con `unk4`/`unk14`/`unk74`: en los archivos THP ya son `port`/`count`/`history`. Habria que igualarlo en gfx.c (fuera de mi alcance).
- Veredicto: ninguno de los tres archivos es la biblioteca THP (está en 0x80083A80 y siguientes). THPAudioDecode.c 0x8003B724-0x8003BA64 es el hilo de audio del reproductor de ejemplo del SDK (`engine/movie/thp_audio_decode.c`) y 0x8003BA64-0x8003C258 su dibujo YUV (`engine/movie/thp_draw.c`); THPRead.c es el hilo de lectura (`engine/movie/thp_read.c`); THPVideoDecode.c 0x8003DE64-0x8003E330 es el hilo de vídeo (`engine/movie/thp_video_decode.c`) y 0x8003E330-0x80041738 el código de mandos del motor: Pad, MergedPad, GcPad y PadManager (`engine/input/pad.c`, que seguramente sigue en text_80041738.c y en las funciones Remote_ del principio de gfx.c). No moví archivos.
## Temporada A

Archivos de src/game/season/ de all_star.c a postseason_and_records.c.

- Copias exactas: se aplicó `Original_<dirección>` solo cuando el original tiene el mismo sentido (Ability_Has*ById en
  5FCA40..5FCCAC, RosterCheck_Destroy_5C6D74, LifeMatch_Destroy_604934, Season_GetArrangeRecord_631078,
  SpringCamp_GetSite_631194, Math_LimitTop_5CCB08). Las piezas de contenedor (iteradores, listas por trozos, árboles rojo-negro)
  y los lectores de bits de tres instrucciones repiten el código de otras clases; llevan el nombre de su propia clase.
- fn_1_5C822C/5C8238/5C8244: son iguales a SeasonStats_GetTriples, SeasonStats_GetHomeRuns y SeasonPitching_GetLosses, pero solo
  las llama LastSeason_StoreFielding sobre el registro de defensa; no sé qué dato de defensa es cada una. Sin nombre (igual
  fn_1_5FA8A4/5FA8E4/5FA924, que los guardan).
- Subida de sueldo del bateador: fn_1_5C7F74 y fn_1_5C8058 usan fn_1_5AC1CC (y 5AC21C), fn_1_5C80D4 usa fn_1_5AC250 por turno al
  bate, fn_1_5C8250 usa fn_1_58FDE0 (más de 700). Parecen bases por bolas, ponches y OPS, pero esos lectores no tienen nombre.
  Pitcher: fn_1_5C8DE4, 5C8E08, 5C8E3C suman figuras de fn_1_59031C, 5904A4, 590500 (¿juegos completos, blanqueadas?). Sin nombre.
- Último año de pitcher: fn_1_5FA5F4, 5FA634, 5FA6B4, 5FA6F4, 5FA734 guardan figuras de lectores sin nombre (26A00C, 590310,
  5AC51C, 5AC54C, 5AC468). Sin nombre. Récords de carrera: fn_1_61CD8C..61CE84 son columnas y lectores de bits sin estadística probada.
- ContractRenewalTask: ContractRenewalTask_ReleaseTeam llama a fn_1_5D279C, que mueve jugadores con Roster_MovePlayerToTeam; el
  nombre supone que suelta a los que no renovaron (media).
- FreeAgentMarket_MakeOffers (5CACD0) y FreeAgentMarket_PlanTeamOffers (5CB418): nombres de confianza media; fn_1_5CAC44 recorre
  el segundo mapa (+0x5D34) y no sé qué guarda. FreeAgentNeeds: fn_1_5CA5C8/5CA5CC/5CA5DC sin nombre.
- fn_1_5C98B8/5C98C0 (TodayParkPicture +0xE0/+0xE4): los dos números que recibe TodayParkPicture_Show; no sé cuál es cuál.
- ModeData: fn_1_5D9730/5D9740/5D9854 copian 0x1C bytes por jugador desde el archivo 0xBFA (+0x1DDC0) a la tabla de fn_1_63AB90;
  no probé qué tabla es. fn_1_5D9780/5D9790: registro de 64 bytes por jugador en el archivo (+0x9880), lo usa MLB Life al empezar.
- CpuTeam_ReleaseExtra: fn_1_5D9AE0/5D9AE8 leen +0x84/+0x88 del equipo como cantidades buscadas de un tipo de jugador; sin nombre
  hasta saber qué cuentan fn_1_591858 y fn_1_5918E4.
- Pantallas en day_work.c (fn_1_5D9CF4/5D9D30/5D9D88/5D9DF0, escena del registro junto a la búsqueda) y la tarea vacía
  fn_1_62FA00..62FAF8 (bandera +0x44): clase sin identificar.
- player_generator.c: la clase de vtable 154178 (fn_1_5FC5C8..5FC9A0, crea varios objetos únicos de partido y temporada) y
  los bits de bss_204F4 (+8 nivel, +0x10 bits a..g: fn_1_605760..6058D0) no están probados.
- postseason_and_records.c: fn_1_615AB8 (+0x68 del simulador), clase de vtable 155618 (fn_1_61B1B0..61B1C0), fn_1_61B2EC (segundo
  lector del equipo del récord), fn_1_61B3A8 (+0x28 del récord). fn_1_61F0A0 limpia +0x1C de una AwardEntry: no le puse nombre
  porque AwardEntry_ClearPlayer limpia +0x1E y podría estar mal (lo usa SeasonAwardEntry_IsForPlayer); revisar.
- Nombres corregidos: BracketScreen_HasGames -> DaySimulator_IsRunning y BracketScreen_AreGamesDone -> DaySimulator_AreGamesDone
  (reciben el simulador: estado +0x40 y juegos de hoy +0x64). El comentario de Contract_CalcBatterRaise decía "pitcher".
- Funciones vacías o que solo llaman al método por defecto (sin efecto): fn_1_5C6E4C, 5C6E8C, 5C6E90, 5CA404, 5D8FBC, 5D91DC,
  5D98F4, 5F9FC4, 5F9FC8, 5FF90C, 60456C, 606084, 614E90, 617C0C, 618044, 61B1B0, 61B1B8, 61FB24, 61FB30, 62EB1C, 62EBE4,
  62F634, 62F668, 62FAB8, 62FAE4, 62FAE8, 62FCA0, 62FE80, 630164..630174.
# MLB Life (rama life-nombres)

- life_career.c / life_player.c: siguen como fn_ por falta de prueba:
  - `fn_1_4A1EE4`/`4A1F24`/`4A1F34` (jugador +12): solo se pone a 0 al unirse a un equipo y baja 1 en cada cambio de forma; nadie lo sube en C. La nota 25 también lo deja con "?".
  - `fn_1_4A212C`/`fn_1_4A213C` (+1C y +70) y `fn_1_4BC400`, que los escribe con +4 y +8 de `LifeClubOfferRow_GetExtra` al firmar con su propio club: nadie los lee en C, no se sabe qué son.
  - Marcas de +68BC/+68C0 que solo deciden si una charla ya salió (`fn_1_4A3948`..`fn_1_4A3AEC`, `fn_1_4A3D10`..`fn_1_4A3E2C`, `fn_1_4A3E6C`..`fn_1_4A3EDC`, `fn_1_4A3F1C`/`4A3F34`): sin el texto de cada charla (0x31D, 0x148, 0x10B, 0x1A8, ...) no se puede decir qué marcan. Se nombraron las que sí se prueban: casa (mudanza del mes), subida a las mayores, artículo 0xD1, día de debut planeado, compras y ventas ya contadas, temporada en las menores y lesión del día anterior.
  - Avisos del día que dependen de esas marcas y de `Season_IsStopDay` 9, 0xA, 0xB (`fn_1_4A6F10`, `4A6F4C`, `4A704C`, `4A70A8`, `4A7104`, `4A712C`, `4A713C`, `4A7140`, `4A7168`, `4A71C4`, `4A71EC`): no se sabe qué día de parada es cada uno.
  - `fn_1_4A72F4` y `fn_1_4A7300`..`4A7350`: bit 15 del registro de cada chica y seis marcas del día, una por chica (6-11), que pone `Life_MarkGirlNews` cuando `fn_1_46C794` da 1; falta saber qué es `fn_1_46C794`.
  - `fn_1_4A6BB8`/`fn_1_4A6BD8`: bits 31 y 29 de las reglas de movimiento; `Life_UpdateMoveRules` los pone a 1 cada día y nadie los lee en C.
  - `fn_1_4A56C4`/`fn_1_4A570C`: vacían dos trozos de las estadísticas del día (+8C y +9D; el segundo deja 8 bytes a 0xFF); no se sabe qué guardan.
  - `fn_1_4A5784`: pone el bit 30 del bloque de rachas (`LifeStats_GetStreaks`) según `gMatch`+0x78; `fn_1_4BA8B0` da `lbl_1_bss_1DCA0`, que `LifeStats_UpdateStreaks` pasa a `fn_1_4D5600`. Sin prueba de qué son.
  - `fn_1_4A5B08`: solo llama a `LifeGrowth_SlowNewSpecials` el día del evento 0x12 del calendario (no se sabe qué evento es). `fn_1_4A692C`: vacía, al final de las comprobaciones de logros del día.
  - `fn_1_4B98FC`/`4B995C`/`4B998C`/`4B9998`: constructor de un objeto pequeño (+0x24 del dato de temporada en life_trait_panel.c): cuatro bytes a 0, +10 = 4, +14 = 0. Sin uso conocido.
- Nombres corregidos: `Life_SetPlayerType`/`Life_GetPlayerType` eran solo del lanzador (+8E); `LifeTypePanel_SetType` escribe +8E si la posición principal es 1 y +8D si no, y life_match_teams.c usa cada uno así. Ahora `Life_SetPitcherType`/`Life_GetPitcherType`, y +8D es `Life_SetBatterType`/`Life_GetBatterType`.
- `Life_GetPlayerAge` (life_player.c), fuera del modo de jugador retirado, devuelve `Season_GetTeamOfPlayer(Life_GetPlayerId())`: ese nombre de otro archivo parece mal (da la edad, no el equipo). No lo toqué.
- `LifeStats_GetCareer` (+2170, "totales de la carrera") se vacía cada 1 de enero (`LifeStats_ClearCareer` en `Life_StartNewYear`), así que parece de un solo año. Dejé el nombre nuevo igual que el viejo para que se cambien juntos si se confirma.
- "Día de debut": `Life_SetDebutPlanned` se marca justo antes de `Life_FindDebutDay` en la charla 0x40 y en la de su última temporada (modo 19 o 60 años); mientras está puesto no puede ser traspasado, lesionado, bajado ni tener hijos. Puede que ese "debut" sea en realidad el partido de despedida; los nombres viejos (`Life_GetDebutDay`, `LifeDayFlags_IsDebut`) no los cambié.
- Copias de min/max de enteros ya con sufijo: `Math_GetSmallerU8_478E1C`, `Math_GetSmallerU8_4BC620`, `Math_GetSmallerU8_4C8A24`, `Math_GetSmallerInt_4886B0`. `fn_1_4B87CC` (text_004AF170.c, fuera de life) parece una copia de `Math_GetLargerInt`; no la toqué.
- Los coches de las marcas de compra son los tipos 9, 10 y 5 (10, 15 y 20 puntos de rango) y las casas 4 y 5; por eso los nombres llevan el número.
- `life_goal.c`: ajustes de MLB Life (`LifeSeason_GetSettings`, `gSeasonState` +0x14). Los nombres salen de dónde copia cada nibble `fn_1_4883C0` (life_people.c) en `Match_GetOptions(0/1)` y de qué getter de `SeasonOptions_` llena ese mismo byte en Temporada. Sin nombre porque nadie prueba qué es: nibble 1 de la palabra 0 (`fn_1_4D855C`/`fn_1_4D856C`, opción 0), el bit 23 de la palabra 2 (`fn_1_4D8578`/`fn_1_4D8588`, opción 1), el nibble 2 de la palabra 0 (`fn_1_4D8594`/`fn_1_4D85A4`, opción 2), el nibble 4 de la palabra 1 (`fn_1_4D86B8`/`fn_1_4D86C8`, opción 0x14), el nibble 7 de la palabra 1 (`fn_1_4D8708`/`fn_1_4D8718`, `Match_GetRules()->f27`) y el nibble 1 de la palabra 2 (`fn_1_4D8740`/`fn_1_4D8750`, opción 0x11). Las tres primeras dependen del tipo de mando (`Input_GetControllerType`).
- `LifeSettings_GetAutoDifficulty`: 0 = no hay dificultad automática, 1 = cambia los cuatro niveles de la máquina, 2 = cambia el cursor de lanzamiento y la zona de strike. La nota 29 le dice "level" a +9E35 de la carrera guardada; es este valor.
- life_stats.c sin nombre: `fn_1_4D4E40`, `fn_1_4D4E9C`, `fn_1_4D4EDC`, `fn_1_4D4F18` (contadores de lanzamientos del día en +8C de `Life_GetDayStats`: por lanzamiento elegido, por alto 4.3-6.3, por cerca del centro, y uno con signo que baja con los resultados 0/9/0x12/0x6F y sube con 0x64; no está claro qué miden), `fn_1_4D4ED8` (solo salta a `Math_GetAbsoluteFloat`), `fn_1_4D52A8`, `fn_1_4D5368`, `fn_1_4D53B0`, `fn_1_4D53F8`, `fn_1_4D5528`, `fn_1_4D5570` (contadores del registro de rachas cuya condición no se pudo probar), `fn_1_4D5EE4` (destructor de una clase sin identificar), `fn_1_4D6074`, `fn_1_4D60F0`, `fn_1_4D615C`, `fn_1_4D61C8` (lectores +24/+10/+14/+18 de la tabla `lbl_1_data_13FAF8`; parecen All-Star, postemporada y Serie Mundial, pero no lo comprobé), `fn_1_4D6294` (números de los últimos partidos hasta el primero sin turnos), `fn_1_4D63C0`/`fn_1_4D644C` (palabra +0x60 de cada temporada: 1 y 3 en 10 bits; no sé qué partido cuenta).
- Posible error del juego original: `LifeStats_UpdateStreaks` llama `LifeStreaks_AddLossStreak(x, 0)` cuando el lanzador pierde, así que la racha de derrotas nunca crece. Y `fn_1_4D5368` escribe el campo de bits 10-19 con el valor de bits 0-9 más 1.
- life_news.c sin nombre: `fn_1_476F4C`, `fn_1_476F74`, `fn_1_477DDC` son métodos de la lista de enteros genérica de `fn_1_3A19C0` (está en más de 50 archivos y no tiene nombre de clase).
- life_history.c sin nombre: `fn_1_48C878`, `fn_1_48C890`, `fn_1_48C8B4` leen la tabla `lbl_1_data_13BF88` (cantidad y dos listas de imágenes del archivo 0xF3C, por página) para text_005C0670.c; no sé de qué pantalla es.
- life_condition_gauge.c: siguen como fn_ los reenvíos de LifeRosterWork a su base sin nombre (fn_1_40A818 a 5D3D3C, 40A81C a 5D3D7C, 40A820 a 5D3DFC), los cinco reenvíos virtuales de LifeCalendar (40ABA8-40ABC8, iguales a los sin nombre de Temporada 63F040-63F060), 40ABD0 (fecha del evento 0x1F + fn_1_5FF538) y 40ABF8 (pone hoy en el evento 0x18 y viaja al estadio del equipo): no sé qué son esos eventos. 40B0E8 (reenvío a 5D89B8), 40B1F8 (entrada de 0x44 bytes de fn_1_5D98F4; en Temporada 0x84) y los vacíos o de un `return` (40A704, 40A990, 40AC2C, 40AC34, 40B160, 40B22C).
- `LifePlayerFilter`: el uso del objeto (bss_1ED20) no se ve en C; el nombre sale de su gemelo de Temporada (`SeasonTeamFilter_IsOpponent`) y de lo que devuelven los métodos.
- `lbl_1_rodata_294A0` (entradas relativas al Juego de Estrellas de MLB Life) queda sin nombre, como su gemelo de Temporada `lbl_1_rodata_3F700`.
- life_retirement_scene.c: sin nombre el objeto de 0x34D4 de la fábrica 492E04 (4C322C, 4C3268, 4C32A4, 4C32E0, 4C3338, 4C3390, vacíos 4C3610/4C3614/4C3618): su base (vtable 155658) tiene `Roster_SetPlayerTeam` y MLB Life cambia ese método por `Life_FollowPlayerMove`, pero no sé qué es la lista que lleva en +0 (4C361C, 4C3670, 4C36EC, 4C376C, 4C3784, otra instancia de lista por bloques con vtable 13EAF4). Tampoco 4C3924 (ids 0x73-0x7B) ni 4C3944 (0x86-0x8E): son las dos familias de artículos de descanso de las que LifeRest_KeepBestItem guarda solo el mejor, pero no sé qué artículos son.
- `LifeItemList_FindEntry_4C3EC8` lleva la dirección porque la otra copia para la misma lista, fn_1_47C084 (text_0047BB60.c), sigue sin nombre.
- `LifeSaveCard_SetSave`: con el cuarto argumento 0 marca +0xDD y no muestra la partida; LifeLoadMenu_WaitRead le pasa `SeasonSaveReader_IsSlotBad`. O el nombre `IsSlotBad` está al revés o +0xDD es "partida buena sin leer": sin comprobar.
- life_position_panel.c: vacíos 4C02C0, 4C0528, 4C05E4, 4C05E8, 4C090C-4C0928, 4C1094 (reenvío a 4C05E8) y los que devuelven 0 (4C0858, 4C0860): métodos virtuales vacíos, sin prueba de qué son.
- life_growth_extra.c: sin nombre 489DF0/489E2C (clase con base fn_1_5FB334 y vtable 13BC70, de la fábrica 492DD4) y 489E84/489E8C (`return 1`/`return 0`). Las tablas growA489..growH489 y ageRate489 son `static` en el .c: no tienen símbolo que renombrar.
- life_people.c sin nombre: `fn_1_488A9C` (método 0x24 de LifeRoster: da 0 si es lanzador en el día de debut; la base `fn_1_5F734C` da 1 y nadie la llama en C), `fn_1_48915C` (método 0x1C, devuelve 1, base sin nombre), `fn_1_48906C` (sin llamadas ni vtable), `fn_1_4890B8` (devuelve 0; está en la vtable 14B980 de la clase base de Rotation, ranura 0x10), `fn_1_489278`/`fn_1_4892B4`/`fn_1_48930C`/`fn_1_489314`/`fn_1_489348`/`fn_1_48934C` (clase de la vtable 13BC50, base `fn_1_5F9F74`, entradas de 0x44 bytes; la crea la ranura 0x38 de LifeModeTools; no sé qué es).
- life_choice_list.c (LifeModeTools, vtable 13C330): sin nombre las ranuras cuyas clases no tienen nombre: `fn_1_492D64` (devuelve 0x20, ranura 0x2C), `fn_1_492D74` (0x38), `fn_1_492DD4` (0x40), `fn_1_492E04` (0x44), `fn_1_492EA8`/`fn_1_492ED8`/`fn_1_492F14` (0x4C, vtable 13E660), `fn_1_492F84`/`fn_1_492FB4`/`fn_1_492FF0` (0x58, vtable 13E6E0 cuyo único método es `Life_ForgetContact`; base 154ED0 con `Season_ForgetPlayer`), `fn_1_4930EC` (0x64), `fn_1_49311C` (0x68), `fn_1_49314C`/`fn_1_493170`/`fn_1_4931D4`/`fn_1_493668` (0x18, clase de la vtable 13C318), `fn_1_492CD8`/`fn_1_493664` (vacías), `fn_1_493330` (crea el SeasonMatch en bss_1ED24), `fn_1_49306C`/`fn_1_49307C` (base de LifeStatsKeeper, vtable 156268 con `Schedule_StoreMatchScore`), `fn_1_493458`/`fn_1_493494` (base de LifeMood, vtable 1563F0, la misma clase que Temporada crea en `fn_1_5FC680`).
- life_trait_panel.c sin nombre: `fn_1_4DC530`, `fn_1_4DC5C4`, `fn_1_4DC6D8` (métodos de LifeTrade que pasan a los de CpuTrade sin nombre `fn_1_635D68`/`fn_1_633D14` o devuelven 0); `fn_1_4DC9B0`/`fn_1_4DCB78` (LifeTextFrame, ranuras 0x58/0x40, pasan a `fn_1_19D29C`/`fn_1_19D660`); `fn_1_4DD068` (LifeMood ranura 0xC, llama a `Life_ShowAbsence`); los que vacían partes de los datos de temporada (`fn_1_4DF194`, `4DF200`, `4DF284`, `4DF294`, `4DF2B0`, `4DF2E8`, `4DF380`, `4DF3CC`, `4DF44C`, `4DF848`, `4DF8B8`, `4DFC64`, `4DFC94`, `4DFD44`, `4DFD74`): no sé qué bloque es cada uno; `fn_1_4DFF84`, `fn_1_4DFF88`, `fn_1_4E02CC` (LifeData pasa a la base de Temporada sin nombre); `fn_1_4E12C8`/`fn_1_4E12D4` (guardan +0x47EB0 y +0x50 del bloque en bss_204DC/bss_204F0; sus lectores `fn_1_5C2160`/`fn_1_5C21C0` no tienen nombre); `fn_1_4E16C0` (vacía, ranura 0x40 de PlayerPlate).
- `LifeGirl_RateDate` y `fn_1_489554` (ahora `LifeGirl_RateEveningDate`) escriben el mismo lugar en los dos campos del registro de la chica (+0 bits 28-31 y 24-27), así que "las dos últimas veces" es siempre el mismo sitio. No sé si es un error del juego; por eso no les puse nombre a los dos campos (`Unk4A2A2C`/`Bits489` en life_people.c).
- `fn_1_492690` (`LifeItemList_GetAt`) salta a `fn_1_492BE8` (`LifeItemList_GetEntryAt`), que salta a `fn_1_47C084`: la copia sin nombre de `LifeItemList_FindEntry_4C3EC8` (ya anotada por otro). Si se le da nombre a 47C084, `LifeItemList_GetEntryAt` podría cambiarse a juego.
- `LifeModeTools`: el nombre de la clase es mío (lo que `LifeMode_Start` pasa a `Season_ConnectMode`); su gemela de Temporada (vtable 15EF88, `fn_1_690934`) sigue sin nombre salvo `Season_GetMaxYears`.
- `Life_HasMinorsMatchToday`: el valor que devuelve `fn_1_62B6A4()->vf08(día)` (con argumento 0 solo vale 1) no está probado.
- Charlas (life_talk_*.c), siguen como fn_:
  - Métodos vacíos o de un `return` de tablas virtuales (LifeTalkScreen 134C80: `fn_1_41C318`, `41D028`..`41D06C`; `fn_1_41CCE4`/`41CCE8`; LifePreMatchMenu `fn_1_455AA4`; ranura 17 de los paneles de charla `fn_1_457928`; `fn_1_459044`, `fn_1_46A438`, `fn_1_46A43C` y `fn_1_465934`, que solo llama a `fn_1_46A438`). `fn_1_4569AC` (LifeDraftPanel, ranura 24) reenvía al vacío `fn_1_4C05E8`; `fn_1_41C888` solo llama a `LifeStatus_ReleaseTeam`; `fn_1_41AF28` crea con `fn_1_5EFF74`, sin nombre; `fn_1_41C348` llama vfF8(arg, 1); `fn_1_459160` reenvía a `fn_1_5E6E0C`.
  - Listas genéricas por bloques y enlazadas de life_talk_day.c (`fn_1_46A96C`/`46A9A8`, `46C7A0`..`46D79C`, vtables 13ADB0-13AE50): las usan también schedule_maker.c y text_006279FC.c con números sueltos; no tienen clase propia que nombrar (como la lista de `fn_1_3A19C0`).
  - `fn_1_46EAD8`/`fn_1_46EB44`: dicen si el equipo está en el lado 0 del partido de ese día (el segundo da 1 si no hay partido). No sé si el lado 0 es local o visitante.
  - `fn_1_464D70` (resultados 0x79-0x82), `464D90` (0x2E-0x36), `464DB0` (0x37-0x3F), `464DD0` (0x49-0x51) y `464DF0` (0x6D-0x6E, y 0x21-0x22 si el segundo argumento no es 0; `AtBatResult_IsStrikeout` acepta los cuatro): no sé qué jugada es cada grupo.
  - `fn_1_465058`, `fn_1_465084` (+9C de las estadísticas del día, que `Life_KeepDayStats` pone a 1 al lanzador con dos marcas de su línea, +C a 0 y el byte +886 del rival a 0), `fn_1_46583C`/`465894`/`4658E4` (comparan el equipo con `fn_1_5FD44C`, `fn_1_57D2B8`, `fn_1_57D2EC`, sin nombre), `fn_1_469C08` (pone a 0 un byte de `lbl_1_bss_1D774`), `fn_1_46A384`, `46A420`, `46A42C` (solo encolan textos 0x50/0x51, 0xD0, 0xD1), `fn_1_46A440` (azar sobre 1000 con `lbl_1_rodata_2B920`).
  - Marcas del día sin escritor conocido: `fn_1_469C58` (palabra 0 bit 16), `fn_1_469C34`/`469C40` (palabra 1 bits 10 y 11), `fn_1_46E34C` (palabra 1 bit 3: charla 0x34/0xD2 y confianza -5 del entrenador), `fn_1_47013C` (escribe la palabra 1 bit 0; lo pone `fn_1_4A7140`). `fn_1_4726EC`/`4726F8`/`472704`/`472710` son las marcas de las chicas 8-11 (palabra 1 bits 6-9) que pone `Life_MarkGirlNews`; sin nombre por lo mismo que sus escritores (falta saber qué es `fn_1_46C794`). `fn_1_46C788`/`46C794` (bits 13 y 15 del registro de cada chica) tampoco.
  - `fn_1_478DDC` (contacto +4 = 3 al casarse; +4 es el segundo dato de `LifeContact_AddPerson`), `fn_1_459228` (copia dos bytes; lo usan LifeDraft_ShowNews y season_messages.c), `fn_1_457BE0` (devuelve 0x50 en la fila 36 de la tabla de preguntas 13A080).
- Nombres corregidos: `LifeTalk_CheckTired` era el aviso de la medicina (lee la marca que solo pone `LifeItem_TakeMedicine`, energía -30): ahora `LifeTalk_CheckMedicineSickness`. `LifeTalk_FindLeaderBehind` no busca al que va detrás: da 1 si el jugador de Life es el primero de su liga en jonrones (orden 6, estadística 6) con esa cifra; ahora `LifeTalk_IsHomeRunLeader`, y su gemelo de victorias (orden 0x21) es `LifeTalk_IsWinsLeader`.
- En `LifeTalk_ReviewMatch` la variable `walks` (a[0xA]) se compara con `Life_GetSeasonStat(6)`, que la nota 25 llama jonrones: el nombre de la variable parece mal (no lo cambié).
- Las marcas del día (`LifeDay_GetFlags`, palabra 0 contando desde el bit alto): 0 subió la confianza del mánager, 1 bajó, 2 subió el ánimo del equipo, 3 bajó, 4/5 dificultad arriba/abajo, 11 oferta de traspaso, 12 traspasado, 13 pidió subirlo, 14 pidió bajarlo, 17-28 compras y ventas de coches y casas, 22 televisor, 23 avión, 30 debut. Los escritores de 0, 1, 13, 14 están sin nombre en text_004AF170.c (`fn_1_4B8474`, `4B8484`, `4B8494`, `4B84A4`, `4B9028`, `4B9038`); quien lo haga puede llamarlos `LifeDayFlags_SetTrustRaised`, `SetTrustLowered`, `SetCallUpAsked`, `SetSendDownAsked`, `SetTeamMoodRaised`, `SetTeamMoodLowered`.
- Archivos chicos de life (worker F): siguen como fn_ los métodos virtuales vacíos o de un `return` y los reenvíos a bases sin nombre: life_playoff_menus.c (441FA0, 442300, 442308, 442310-44232C, 442490, 4425A0, 4425A4, 4425D0, 4425DC: ranuras +F0, +FC y +10C-+120 de las pantallas de Temporada, cuyas bases 5DCxxx no tienen nombre), life_match_teams.c (3FFF3C/3FFF40/3FFF48 y 3FF5F4, ranuras de MatchRoster sin nombre en ninguna copia; 3FEE0C/3FF23C/3FF25C, ranuras 3/8/9 de la única tabla de OptionList, que llaman a v4C/v3C/v40 del elemento actual), life_options_menu.c (44E870, 44E8EC, 44E8F4), life_skin_panel.c (4CC5DC, 4CC5E8, 4CDF98, 4CE304; 4CE2B0/4CE2FC leen +6E de DaySimulator), life_rank.c, life_portrait.c, life_notice_list.c, life_contact_panel.c, life_advantage_panel.c, life_birth_date_picker.c (403B28, 404830, 404B8C), life_menu.c (4356EC/4356F0), life_player_data.c (4968AC, 496CA8, 4983C8), life_player_sheet_menu.c, life_goals_menu.c, life_family_name_menu_2.c, life_choice_panel.c, life_school_panel.c, life_form_panel.c (4807B8), life_stats_list.c (4CF00C, ranura 6 de una tabla que no es de pantalla) y life_shop_menu.c (4472B0).
- `fn_1_4425E4` (life_playoff_menus.c) es la fábrica de la escena 0x15A (gSceneFactories ranura 692; la nota 28 dice que la opción 12 de LifeMenu lleva ahí). Crea el objeto de 0x2CA0 de `fn_1_442644` (src/game/life/life_records_menu.c, con dos ListCursor y una pregunta sí/no); no sé qué pantalla es.
- `fn_1_4C7988`/`fn_1_4C797C` (life_start_days.c): `LifeMenu_Init` pone `lbl_1_bss_1DFD8` a 1 si hoy cae en los periodos 0xC/0xD y el plan del día tiene el detalle 1 o 2 (acto 5); el calendario (year_stats_menu.c) pone entonces el icono 0x3C19. Parecen los días de contrato o agencia libre, pero no está probado.
- `fn_1_416E00` y `fn_1_416E0C` (life_real_player_menu.c, bytes +1DB09 y +1DB07 del archivo de jugadores retirados): +1DB07 lo pone a 1 `LifePastFile_NoteRead` y `LifePastFile_CheckMissing` cuando `fn_1_6DEC0` da 1; +1DB09 solo `CheckMissing`. No sé qué devuelve `fn_1_6DEC0`. `fn_1_419530` (+4C == 1 del mismo archivo, life_keep_career_menu.c) también queda.
- `fn_1_41770C` (life_real_player_menu.c): borra bits de las cuatro primeras palabras del registro de rachas; es parte de `LifeStreaks_Clear` y no sé qué rachas son.
- `fn_1_4BC808` (life_matchups.c): se llama al cargar con `lbl_1_bss_1DBC0` (0xE0 bytes) junto con `LifeStreaks_Create(lbl_1_bss_1DCA0)`, pero llama a `Life_ClearDayStats` sin argumento; no lo nombré.
- `fn_1_45E880`/`fn_1_45E898`/`fn_1_45E8A0` (life_club_offers_panel_1.c): {club = 0x2C, +4, +8} de la fila de oferta y lectores de +10/+C de la oferta de `Contract_MakeLifeFreeAgentOffer`; son los dos valores que nadie lee en C (dudas de life_career.c, `fn_1_4BC400`).
- `fn_1_40888C` (life_practice_panel.c): devuelve a + b + 0x1B95; lo usan para leer tipo y nivel de un lanzamiento (+0x1B95 + i) del objeto que tienen guardado; no comprobé de qué objeto es el desplazamiento.
- `fn_1_4AB914`/`fn_1_4AB924` (life_creation.c, objeto con vtable 13DA70 usado al crear el jugador) y `fn_1_4AC2B0`/`fn_1_4AEFF8`/`fn_1_4AF0E4` (destructores de la clase O4AEFF8 y de su contenedor; 4AC2B0 y 4AEFF8 son iguales): clase sin identificar.
- `fn_1_434248` (life_menu.c): llama a vf44 del modo (`Season_GetMode()`) con el jugador; LifeMenu pone su resultado en el aviso tipo 8 ("always there", nota 29). Sin el método no sé qué número es. `fn_1_434230` (bit 0 de las marcas del día, lo pone `fn_1_4A712C`) tampoco.
- Nombre corregido: `LifeMatchPanel_Refresh` era el refresco de la tarjeta de partida guardada (`LifeSaveCard_Refresh`): solo lo llaman `LifeSaveCard_SetSave` y `LifeSaveCard_BuildParts`. Los pasos de construcción de life_match_panel.c son `LifeSaveCard_Build*`. En su estructura `Panel_4C61D0` los campos `away`/`empty` estaban cruzados y `hits`/`form`/`innings`/`face` eran fecha, día de la semana, hora y equipo (ya cambiados: `empty`, `unkDD`, `date`, `weekday`, `hour`, `team`; el viejo `team` de +DE es `slot`, el número de partida que pone SetSave). Quedan sin nombre `fn_1_4C6C6C` (dibujo de +350, que se ve cuando +DD está puesto) y el significado de +DD (lo pone `SetSave` cuando su último argumento es 0).
- Posible error del juego original: `LifeHobby_GetGolfOptions` (48E8F4) pide a la vez `LifePlan_IsSplit` (las dos mitades del día distintas) y que las dos mitades sean el acto 4; nunca se cumple, así que el bit 2 (golf con alguien, `LifeHobby_PlayGolfTogether(item, 2)`) no se ofrece nunca por este camino.
- `fn_1_4C835C`..`fn_1_4C847C` (life_practice.c): once rangos de números de artículo (81-90, 109-114, 91-92, 93-94, 95-96, 97-98, 99-100, 104-105, 106-107, 115-119) que `LifePractice_KeepBestItem` usa como familias para quedarse con el mejor; sin la lista de artículos no sé qué familia es cada uno. El rango 124-130 sí: son los que piden computadora (`LifePractice_NeedsComputer`).

# Temporada B

Archivos de `src/game/season/` de `roster_and_period_stats.c` a `trade.c`. Las direcciones son las de `fn_1_`.

## Funciones que siguen como fn_

### roster_and_period_stats.c

- `fn_1_60CCE8`: slot 0x14 de SeasonInjury (también en el vtable de Life); marca el bit 8 de los avisos del día del usuario (DayEvents_AddUserFlag) o de los demás (DayEvents_AddLeagueFlag) según el equipo; lo llama fn_1_584DB8 al sacar a un lesionado del roster, pero no está claro qué evento es exactamente.
- `fn_1_60CDCC`: slot 0x2C de SeasonInjury y de LifeInjury, devuelve 1 siempre; no se sabe qué pregunta el slot.
- `fn_1_60E1E8`: última temporada, palabra 1 bits [11:2] (después de RBI y robos); no tiene llamadores, campo de bateo no identificado.
- `fn_1_60E3D8`, `fn_1_60E410`, `fn_1_60E448`: última temporada, palabra 3 [24:15], palabra 3 [14:5], palabra 4 [31:22]; campos de pitcheo sin llamadores, sin prueba de cuál es cuál (hits, bases, carreras...).
- `fn_1_60E4F8`, `fn_1_60E538`: tasa (int y float) de palabra3[24:15] sobre juegos lanzados; contract.c la compara con fn_1_5ADC30 (temporada, sin nombre); no se sabe qué figura es.
- `fn_1_60E5B0`: float de ponches / palabra4[31:22] (¿K/BB?); sin llamadores ni prueba del divisor.
- `fn_1_60E5EC`, `fn_1_60E73C`: "por nueve entradas" de palabra4[31:22] y de palabra3[14:5] (comparados en contract.c con fn_1_5ADA60 / fn_1_5ADA04 de la temporada, el primero da +10 si < 2.0); falta saber qué figura cuentan (bases por bolas, hits o jonrones permitidos).
- `fn_1_60E7E8`, `fn_1_60E830`, `fn_1_60E868`, `fn_1_60E8A0`, `fn_1_60E8D8`: palabra 6 de la última temporada, tres campos de 10 bits; 60E8D8 = tasa(A+B, A+B+C) y 60E7E8 = A+B+C, parece fildeo (outs+asistencias, errores = [31:22]) pero no hay llamadores que lo confirmen.
- `fn_1_60EFA4`, `fn_1_60F04C`, `fn_1_60F084`: suma/lee a[0xC] de la línea de bateo del partido en +0x20/+0x34 bits [24:18] (mes/semana); a[0xC] no está identificado (¿ponches o carreras anotadas?).
- `fn_1_60FD08`, `fn_1_60FDB0`, `fn_1_60FDE8`: suma/lee b->v12 de la línea de pitcheo en +0x2C/+0x40 bits [31:25]; campo de pitcheo no identificado.
- `fn_1_60FE20`, `fn_1_60FEC8`, `fn_1_60FF00`: suma/lee b->v11 en +0x2C/+0x40 bits [24:18]; no identificado.
- `fn_1_60FF38`, `fn_1_60FFE0`, `fn_1_610018`: suma/lee b->vC en +0x2C/+0x40 bits [17:11]; no identificado (v8 outs, vA carreras limpias, v10 ponches sí están probados).

### schedule.c y schedule_maker.c

- `fn_1_60AA08`: pone SeasonMatch+0x1C (objeto que SeasonMatch_Destroy borra y que SeasonMatch_StoreScore pasa a SeasonStats_LoadTeam); no se probo que es ese objeto, queda sin nombre.
- `fn_1_60B3EC`: Leaders_IsPlayerIn(9, liga, jugador); el puesto 9 de los lideres (LeaderBoard clave 70) no se sabe que estadistica es.
- `fn_1_60C830`: destructor (vtable .data 0x154E60) de una clase vacia cuya base es fn_1_583C54; ningun constructor usa esa vtable, clase desconocida.

### season_save.c, season_dates.c, season_messages.c, season_scenes.c

- `fn_1_5F1088`: crea un panel de temporada (0x1A4, vtable 153DB8, base 5EF99C) y lo arranca; esta en las tablas de paneles (indices 0xF, 0x12-0x14 de Season, 0x30 de Life). No se que noticia muestra; si el lider acepta, seria WeeklyAwardPanel_New (ver 5F1124).
- `fn_1_5F1124`: Build del mismo panel (slot +0x1C): ventana de texto 0xD57 y el reloj de semana 5C1940 con WeeklyAward_GetLastWeek (si no es 25). Seria WeeklyAwardPanel_Build, pero el nombre de la clase no esta probado.
- `fn_1_5F132C`: RequestFiles del mismo panel (slot +0x34): pide los ficheros {0xD57, 0x93C}. Seria WeeklyAwardPanel_RequestFiles.
- `fn_1_5F3A6C`: pone a 0 un par de bytes y lo devuelve; constructor de los 17 pares de +0xD..+0x2F del bloque del usuario. No se que guardan esos pares.
- `fn_1_5D85B4`: funcion vacia, slot +0x20 de las vtables del calendario (150A68 y 156A48). Stub de vtable, se deja.
- `fn_1_68003C`: mira si hoy es el evento 0x1C y el 0x18 pero no usa los resultados (codigo de mensajes quitado). Se llama al cerrar el dia de finanzas. Sin efecto, no se nombra.
- `fn_1_680088`: solo prueba la opcion de agentes libres (5DB638) y vuelve; no hace nada. Se llama el dia del evento 0x2D. Stub vacio.
- `fn_1_5F3B54`: pone a 0 los 7 campos empaquetados del final de los datos de temporada (+0x1197F0, ids de 7 bits y tres numeros); no se que guardan.

### season_setup_and_calendar.c y season_mode_data.c

- `fn_1_62AB40`: lee el bit 2 del byte +0x16 del registro de contrato; con él un jugador tiene una segunda tirada para no retirarse (postseason_and_records 9501) y fn_1_571A68 lo devuelve en modo Temporada fuera de Arrange; no se ve quién lo escribe, así que no sé qué marca es.
- `fn_1_62ACA8`, `fn_1_62ACCC`, `fn_1_62ACF0`, `fn_1_62AD14`, `fn_1_62AD38`: stubs que llaman dos veces a Contract_GetRecord y devuelven 0; solo los usa quick_play/mini_match_pitch.c (> 0 / < 0); sin efecto, no se sabe qué campo eran.
- `fn_1_62B6A4`: devuelve bss_2094C (cache f1C = vf50 del modo; objeto de fn_1_6970B0, vt 15F450 cuyo único método es Schedule_GetUserGameTime, seguido de una lista de ids de escena 0xD5/0xD6...); los menús de Life lo llaman con vf08(-1) = "juega hoy el equipo del usuario, de día o de noche". Propuesta posible Season_GetGameTimeSource, pero el papel del objeto no está claro.
- `fn_1_62DA9C`: siempre devuelve 0; text_005DF5A0.c lo llama con el objeto de Season_GetSkipTarget como primera condición para terminar el avance; no es virtual y no se sabe qué pregunta habría hecho.
- `fn_1_63F638`: devuelve fn_1_5D9374 = Season_GetModeData()->vf54(), el bloque de datos de juego donde SeasonModeData copia el libro de récords (+0x3EA00), los clubes (+0x2EF4) y fichas de 0x84 (+0xE0000); no se sabe qué es vf54 del objeto de 0x119888 bytes.
- `fn_1_63F63C`: slot +0x14 de vt 156AD0 (SeasonModeData; la base ModeData_IsPlayerCopied devuelve 1): devuelve 0 si el lugar es de Arrange (Season_IsArrangePlace) y fn_1_63C580(jugador)==0; no encontré quién llama a ese slot, así que no sé qué pregunta.
- `fn_1_63FCFC`: slot +0x20 de vt 156AD0 (puro en la base): fn_1_5D98F4() (= bss_2098C) + i*0x84; la versión de Life usa *0x44; no sé qué tabla es.

### trade.c

- `fn_1_632C48`: guarda el partido con mas de algo (suma del byte +0x12 de la linea de bateo de cada jugador) con mes, dia y rival, como TeamHistory_CheckMost*; no se que estadistica es el byte +0x12 (en BatLog_49F048 es relleno), por eso queda sin nombre.
- `fn_1_632CD0`: devuelve el registro +0x20 del equipo que escribe fn_1_632C48 (quinta fila de la pantalla de records); mismo problema: estadistica desconocida.
- `fn_1_633D14`, `fn_1_633D1C`, `fn_1_633D24`: stubs compartidos (return 1 / return 0 / vacio) en muchas vtables (CpuTrade, menus de edicion, life); no son de una clase sola.
- `fn_1_635D68`: stub return 1 en el slot +0x1C de CpuTradePicker/CpuTrade (CpuTrade_IsFairFor lo usa como filtro de id), pero tambien lo llama life_trait_panel.c; stub compartido.
- `fn_1_635D70`, `fn_1_635DB4`: constructor/destructor de la clase intermedia (vtable data_156338) entre CpuTradeBase y CpuTradePicker; tiene el NumberMap +0x1AE0 con los jugadores que da la maquina (CpuTrade_PickOffered). Sugerencia si se acepta: CpuTradeOffer_Create / CpuTradeOffer_Destroy.
- `fn_1_636098`: lista de ids u16 (clase fn_1_5BA194) vacia: !fn_1_5CA5D0(list); la clase de lista no tiene nombre todavia.
- `fn_1_6360C0`, `fn_1_636414`: intercambia dos entradas de esa misma lista (fn_1_5BAB14); 6360C0 solo reenvia; CpuTrade_PickOffered los usa para barajar. Sin nombre de la clase de lista.
- `fn_1_6391BC`, `fn_1_6391C4`: slots +0x10/+0x14 de vtables de forma/animo (data_1563F0 y data_1411F8, junto a LifeMood_GetFormRise/Fall): 6391BC devuelve fn_1_5853A4(b+4), 6391C4 devuelve Season_GetToday; no se sabe que pide la clase en esos slots.
- `fn_1_639220`: slot +0x14 de la clase rotacion (data_1563D4 / data_141198, con LifeRotation_GetStarter/GetDaysToStart): pone *c=0 si el jugador es el lanzador seguido y esta en mayores, *d=0 si es el bateador seguido; falta saber cuando se llama.
- `fn_1_6392A8`: slot +0x18 de esa clase: si el equipo es el del usuario borra los ajustes de bateador seguido (arg3) y de lanzador seguido (arg2) con 639344..639520; mismo motivo.
- `fn_1_639344`, `fn_1_639388`, `fn_1_6393CC`: ponen a 0 tres banderas del grupo bateador de los ajustes de seguimiento (bit 27, Bits4E0234.unk0_7, Unk4A6D6C.unk0_10) via fn_1_32764C; no se que bandera es cada una.
- `fn_1_639378`, `fn_1_6393BC`, `fn_1_639400`: escritores de esos campos (mismo motivo).
- `fn_1_639454`, `fn_1_639498`, `fn_1_6394DC`: lo mismo para el grupo lanzador (bit 28, bits 26-25, Unk4A6D6C.unk0_9).
- `fn_1_639488`, `fn_1_6394CC`, `fn_1_639510`: escritores de esos campos (mismo motivo).
- `fn_1_6396D4`, `fn_1_63971C`, `fn_1_639748`, `fn_1_639754`, `fn_1_63975C`, `fn_1_639788`, `fn_1_639830`: metodos y destructor de la clase con vtable data_1563B0 (creada en player_generator fn_1_5FC8B8, al lado de SeasonInjury): x7 en pretemporada, !primavera, !fuera de temporada, Player_GetCondition, sorteo 1/5 sobre fn_1_5C1454; clase sin identificar.
- `fn_1_63AB78`: devuelve bss_204F0[0] (igual que fn_1_5C21C0 en text_005C1738.c, tambien sin nombre); puntero base+0x50 del estado; no se que es.
- `fn_1_63AB90`: devuelve bss_2098C, la tabla de 0x44 bytes por jugador (base+0xD5DC4); contenido desconocido.
- `fn_1_63AB9C`: devuelve bss_20990, la tabla de 0x18 por jugador (base+0x8ED74, la misma que Player_SetSeasonDataTable); day_work ModeData_CopyPlayerContract copia ahi; no lo nombro porque Player_SetSeasonDataTable guarda otro puntero propio y no se cual es el "oficial".

### season_match_bonus.c, season_practice_model.c, season_practice_men.c

- `fn_1_69E4A8`: reordena la lista de equipos de la temporada (+0x11C) según la tabla fija de clubes de fn_1_5FF3A0 (lbl_1_rodata_3E1E8: 4,24,9,1,30,...), recorrida desde el final; es el modo 1 de SeasonTeamSetupMenu_RefreshTeamOrder. No sé qué orden representa esa tabla (¿resultados del año anterior?), por eso no la nombro.
- `fn_1_6A04A4`: entrada 0 de la tabla de roles 15FE90: rol de campo 1 (bateador), bate oculto y pelota visible suelta (modo 1). No sé qué figura de la práctica es.
- `fn_1_6A0578`, `fn_1_6A05B4`: entradas 3 y 4 de la tabla de roles 15FE90: rol 4 sin pelota y rol 5 con pelota en la mano. No está probado qué son los roles 4 y 5 (el 5 también lo usa el entrenador).
- `fn_1_6B2BEC`: función vacía en el slot 7 (+0x1C) del vtable de SeasonPracticeMen (161850); ese slot se llama Start/Init/Build según la clase, así que la dejo sin nombre.
### Nombres propuestos que no puse

- `fn_1_6A04EC` (entrada 1 de la tabla de papeles de la práctica, lbl_1_data_15FE90): rol de campo 2 con la pelota en la mano. Sería "lanzador con pelota", pero que el rol 2 sea el lanzador sale solo de match_lineup_rows y los nombres de campo de text_006DAA8C no cuadran. Sin nombre.
- `fn_1_697C54` / `fn_1_697CB4` (season_scenes.c): ponen y miran un bit del array de 0x78 bytes del estado +0x10 (gemelo de SeasonMessage_MarkDisplayed en +0x88). Lo leen el menú de avisos, los mensajes (0xC0-0xC2 y los de estadio solo salen mientras está a 0) y trade.c (elige el mensaje 0x4A en vez de 0x49). El único que lo pone es season_intro.c con argumentos raros; "desbloqueado" no está probado.
- `fn_1_5F1088`, `fn_1_5F1124`, `fn_1_5F132C`: serían `WeeklyAwardPanel_New/Build/RequestFiles` (el panel enseña la última semana con WeeklyAward_GetLastWeek), pero la clase no está probada.

## Campos que no renombré

- `D8008_Node` / `D8008_Tree` (árbol rojo-negro de los mapas): +8 color (1 al crear el nodo, la raíz se pone a 0), +C padre, +10 izquierdo, +14 derecho, y en el árbol +4 cuántos. Probado en ClubTeamMap/ClubSet (schedule.c) y SeasonMatchBonusMap (season_match_bonus.c). La declaración está copiada en unos 138 archivos (y en season_messages.c +8 es un puntero), muchos de la parte A: hay que hacerlo de una vez en todas las copias.
- `Unk5F36E4`, `Unk5F3978` y `Unk5F3884` de player_generator.c (parte A) siguen con unkXX; en mis archivos y en text_005ED614/5EEDD8/5F05A0/5F4B5C/5F5424/60656C.c ya tienen los nombres (league, division, clubId, money, payroll; dayGameCount, finished; state, userData, players, playerSeasonData, rosters, freeAgents, periodStats). `SlotSummary6D2B38` (text_006D2550.c y copias) es la misma cabecera de 0x60 y lleva los mismos nombres.

## Notas

- Leaders_IsAverageLeader / IsHomeRunLeader / IsRbiLeader (puestos 0, 1, 2): que los tres juntos son la triple corona lo prueba Player_HasTripleCrown; el orden sale de Leaders_GiveTitles (nota 24) y de LifeGoal_CheckLeader.
- `fn_1_610A34_old` (roster_and_period_stats.c 3812): función de más, que no es un símbolo; no la toqué.
- Fuera de mis archivos: `NumberList_RemoveFirst` tiene el mismo código que GameList_RemoveLast (quita el nodo anterior a la marca del final, donde GameList_Add añade); si NumberList también añade al final, el nombre está mal.
- Mismo código, nombre propio: las funciones pequeñas de las plantillas de mapas y listas (ClubTeamMap, ClubSet, SlotMap, GameList, LeaderList...) son iguales byte a byte a las de otros mapas (NumberMap, FileMap...). Les puse el nombre de su tipo, como ya hacía el juego; solo llevan `_dirección` las copias del mismo tipo o de funciones sueltas (Math_LimitRange_637FA0, Math_LimitTop_637FD8, PlayerSeasonData_Create_5F3AE4, SeasonTeamSetupList_RowAt_69F5CC, NumberMap_AreSame_63A030).

## Nombres ya puestos que estaban mal (corregidos)

- `Player_GetSeasonUniformNumber` -> `Player_GetSourceId`: +0 del registro de contrato es el id del jugador del que se copió (text_0063ABA8.c lo pone con Player_GetId(src)); todos los que lo leen lo usan como id (PackedPlayer_SetId...).
- `SeasonModeData_CopyRosterUniformNumbers` -> `SeasonModeData_CopySourcePlayerRecords`: copia el registro de 0x40 bytes del jugador de origen a la ficha de 0x84 (+0x32DC); no son dorsales.
- `SeasonExpandedDayAdvance_Init/Destroy` -> `SeasonModeData_Create/Destroy`: ModeData_Create con la tabla 156AD0 (SeasonModeData_CopyToGame...); no es un avance de días.
- `SeasonSaveReader_IsSlotBad` -> `SeasonSaveReader_IsSlotUsable`: el byte vale 0 cuando la comprobación de la tarjeta da 1, y SeasonSave_FindNewest se salta esos huecos; estaba al revés.
- `Entry622850` (calendario oficial de 2008, schedule.c): `day`/`slot`/`owner` son `homeClub`/`awayClub`/`startTime` (Schedule_SetGameTeam lado 0, lado 1 y la hora de Schedule_MakeGame).

# Temporada pantallas

Funciones de `src/game/season/menu` y `src/game/season/ui` que siguen como `fn_` (128 de 813), por falta de prueba.

## Clases sin nombre (nombrar con la clase)
- Panel de plantilla de `text_006C0EC0.c` (ctor `fn_1_6C0EC8`): `fn_1_65B310` (+2CC8, su panel), `fn_1_65B63C` (bit 0x80 de +2D5F), `fn_1_65BB9C`, `fn_1_65BFD4`, `fn_1_65BFEC`, `fn_1_65BFF8`, `fn_1_65C004` (bits 0x40/0x04/0x02/0x80/0x01 de +2D5E), `fn_1_65BFE0` (+318 de su lista, parece el jugador elegido), `fn_1_65BFE8` (salta a Player_GetMainPosition), `fn_1_65C010` (al salir llama a `fn_1_6C0754`/`6C0498`/`6C05E4`). Significado de los bits sin probar.
- Barra de botones de `fn_1_6C2B9C`: `fn_1_65B950` (+293C, botón elegido) y `fn_1_65BC28` (¿es el botón N?). Lista de `fn_1_6C3748`: `fn_1_65CD10` (+EC4, cuenta de filas).
- Objeto global `lbl_1_bss_23060` (ctor `fn_1_6C5694`, 0x1373C): `fn_1_6C55F0` lo crea, `fn_1_6C5630` lo destruye, `fn_1_6C5684` lo da. Sesión de `fn_1_5A3130` (`lbl_1_bss_1EC20`): `fn_1_6C5690`, `fn_1_64D3D4` (u16 +AF0, jugador a preseleccionar).
- Bloque de temporada del usuario de `fn_1_6315E0`: `fn_1_6CBF68`; su +0x934 (0x2C30 bytes, 44 registros, código de crecimiento de text_006A9628/6867B0): `fn_1_6CC6CC`, `fn_1_6CC6F0`.
- Escena 0x131 (base `fn_1_2BB170`, vtable 157928): `fn_1_64A25C` (fábrica), `fn_1_64A2B0` (ctor), `fn_1_64A2EC` (dtor).
- Escena 0xE7 (vtable 15A170, base de corchete con avance de día `fn_1_5DCFBC`): `fn_1_65E4C8` (ctor), `fn_1_65E504` (dtor), `fn_1_65E55C` (fábrica), `fn_1_65E5C4`, `fn_1_65E5C8`, `fn_1_65E5CC`, `fn_1_65E5D0` (devuelve 50000), `fn_1_65E604` (devuelve 0xF0). Además `SeasonBracketEntryMenu_QueueFollowingScenes` está en la vtable 15A170 (0xE7), no en la de SeasonBracketEntryMenu (15A04C, 0xE5): el prefijo está mal pero la clase no tiene nombre; no lo cambié.
- Escena 0x109 (subclase de LevelsMenu, vtable 15AEE0): `fn_1_664484` (fábrica), `fn_1_6644F0` (ctor), `fn_1_66452C` (dtor). Escena 0x117 (vtable 15BEF8): `fn_1_670784` (fábrica).
- IA del draft (objeto de `fn_1_38A5D8`): `fn_1_668920` (+4), `fn_1_668928` (+84, cupo de jugadores de campo), `fn_1_668938` (+88, cupo de lanzadores), `fn_1_668A74` (+EC), `fn_1_668A7C` (+1BC8).
- Clase de texto ancho (ctor `fn_1_4E3F3C`): `fn_1_677B5C`, `fn_1_677B64`, `fn_1_6797A8` (largo), `fn_1_677DE4`, `fn_1_677DEC`, `fn_1_679714` (carácter en i), `fn_1_55BD60`.
- Lista de jugadores por pestañas (`fn_1_5B28AC`): `fn_1_644D90` (u8 [fila+173C]), `fn_1_6464F8` (cuenta por posición +96C). Lista de `fn_1_6BB504`: `fn_1_661078` (+1848). Opciones de práctica: `fn_1_660900` (+1E1).
- Tienda: `fn_1_6D6538` (`return arg0+4` en +8 de la tabla 1643E8), `fn_1_6D6BE4` (+C del objeto de `fn_1_6E11D8`), `fn_1_6D6BEC`, `fn_1_6D6BF4` (objeto de `fn_1_6E1948`). Guardado Arrange: `fn_1_64071C` (+38 != 1 del objeto de `fn_1_6970A4`).
- Lista base 14F240 (padre de InjuryReportList y RosterEventList): `fn_1_56E9E0` (+74, jugador elegido, devuelve 0) y `fn_1_56F2CC` (+70, vaciar filas). Los huecos están probados, falta el nombre de la clase.
- Picture 14B4F0 y su padre 14A954: `fn_1_57ACE4` (dtor), `fn_1_57AD3C` (fábrica 0x21C7), `fn_1_57ADBC` (+4C), `fn_1_57ADC0` (+54). Padre de `fn_1_53ED48`: `fn_1_5761F4` (+3C de seis clases).
- Otros sin clase: `fn_1_573FA8` (da `lbl_1_bss_1EC2C`, donde se registran callbacks; no sé quién lo crea), `fn_1_57139C` (vf10 del objeto +18C, clase de `fn_1_572EA4`), `fn_1_6836B8`, `fn_1_6837A0` (clase de `fn_1_683AF4`), `fn_1_56BC9C` (copia de un registro de 0xE bytes de `fn_1_3B36D0`), `fn_1_5625C0` (+F0 crea un objeto de la clase 14F470 en +2B98).

## Huecos de vtable sin sentido probado
- SeasonIntro (base de la presentación de la oficina `fn_1_5DB*`, sin nombres): `fn_1_64A690` (+174), `fn_1_64A96C` (+190), `fn_1_64AD38` (+100), `fn_1_64AD94` (+138), `fn_1_64ADB4` (+F0), `fn_1_64ADCC` (+F4), `fn_1_64AE14` (+110), `fn_1_64AE2C` (+114), `fn_1_64AE44` (+118), `fn_1_64AE54` (+11C), `fn_1_64AE64` (+13C), `fn_1_64AF60` (+19C).
- SeasonCalendarMenu +F8..+104: `fn_1_663D58` (3), `fn_1_663D60` (10), `fn_1_663D68` (escena 0xF0), `fn_1_663D70` (escena 0xE7). SeasonSkipMenu: `fn_1_664E7C` (+F0, fábrica `fn_1_6C71CC`), `fn_1_664E84` (+F8, `fn_1_6C72F8`), `fn_1_664F04` (+10C) y `fn_1_664F0C` (+108), que devuelven 1. Corchete: `fn_1_65E1A0` (+FC), `fn_1_65E1A4` (+10C, 50000), `fn_1_65E4C0` (+F0, 8).
- SeasonMatchEntryMenu +F0 `fn_1_652C34` (devuelve 8; la base devuelve 2; es una máscara que va al marcador). SeasonTravelMap +DC `fn_1_659EEC` (pone a 1 el byte +52 del avance de día, que no sé qué es).
- SeasonAdvanceButton: `fn_1_67D95C` (+60 vacío) y `fn_1_67E138` (devuelve 0 cada frame y no se usa).
- Ventanas de aviso (`season_division_panel.c`): `fn_1_67C7F8` (+1C), `fn_1_67C804` (+20), `fn_1_67C954` (+1C), `fn_1_67CA48` (+20), `fn_1_67C91C` (+24), `fn_1_67C92C` (+34), `fn_1_67CA34` (+44), `fn_1_67CAD0`, `fn_1_67CE54` (+28), `fn_1_67D5FC` (+30). Las bases (`fn_1_5E2E78`, `fn_1_5E42EC`, `fn_1_458588`, `fn_1_5E58A8`, `fn_1_67EEBC`, `fn_1_67F3B8`) no tienen nombre.
- SeasonPreMatchOrderMenu +F8 `fn_1_6759AC` (devuelve 0). OriginalTeamMenu `fn_1_674F80` (escribe +4 según `fn_1_630E80()==2`). MatchDisplayCounter +1C `fn_1_57B45C` (vacío). SeasonAnimatedBanner +3C `fn_1_57AF1C`. SeasonRosterNewsMenu +F8 `fn_1_56F2D0` (vacío, nadie lo llama).

## Otros
- Selección de la vista del campo (+2BE0, cuatro banderas): `fn_1_660644`, `fn_1_660654`, `fn_1_660674`, `fn_1_660680`, `fn_1_660688`, `fn_1_660690`, `fn_1_660698`, y `fn_1_65FEAC` (botón 0xC y llamadas sin nombre).
- `fn_1_65A2DC` lee SeasonSetup +110 (1 por el camino directo a C4, 0 tras la elección de expansión); `fn_1_6666A0` lee SeasonSetup +118 (elección del menú de inicio 0-3). Sentido exacto sin probar.
- `fn_1_678724` y `fn_1_678A10` (texto del ojeador): comparan `Season_GetMode()->vf10(jugador)` con 22; vf10 da el equipo en otros sitios. No cuadra.
- `fn_1_55D20C` (envoltorio de PlayerSearchResultsMenu_FillResults), `fn_1_643758` y `fn_1_6437C8` (identidad, dentro de los intercambios de CustomLeagueMenu): sin papel propio.
- `fn_1_57C3AC` está en `.ctors`: sería `__sinit_\season_number_spinner_c`, pero rename.py no acepta la barra invertida.
- Nota 27 dice que +2F00 de la propuesta de cambio es "completion flag": es el modo de la oferta (0 nueva, 1 enviada, 2 recibida).

## Campos (Temporada pantallas)
- Copias en archivos de otros (no las toqué): `src/game/season/season_messages.c` (Obj65D844, Obj661704, Scr65CF58, Screen66BA1C, Tbl159A28, U65BDB8), `finance_display.c` y `season_scenes.c` (MenuObj, Deque693C80). Tienen los mismos objetos con `unkXX`; ponerles los nombres de las copias de `season/menu` y `season/ui`.
- Sin aplicar por ser genéricos y estar en cientos de archivos: nodos y árboles `D8008_Node`/`D8008_Tree`/`Unk85028Node*`/`Unk85028Tree`/`T673`/`T552` (color, parent, left, right, count) y `Unk8003E330.unk0` (vtable). Además `D8008_Node` se usa con dos formatos de nodo distintos.
- `D3B24_State` es el mismo objeto que DayMap: sus `x`/`y` (+6CC/+6D0) serían `fromX`/`fromY`; no los cambié para no tocar usos de `.x`/`.y` de vectores.
- Arrays del agente libre `unk205F8[4]` y `unk20610[4]`: cada uno abarca widgets distintos. Nota 27: el selector de equipo del historial está en +2C38, no en +2D88 (ese es el de estadísticas de equipo).

# Unsorted zona 1 (rama unsorted-zona1)

Archivos trabajados: text_0057C428, 0058801C, 0058A7FC, 0058F4FC, 005A8C00, 005B1840, 005B9CFC, 005BB9C8, 005C645C, 005D1604, 005D9DF4, 005DF5A0, 005E10F4. Los demás de la zona siguen sin tocar.

## Funciones que dejé como fn_
- `fn_1_57CC40`/`57D1CC`, `57CC4C`/`57D1C0`, `57CC58`/`57CC60` (text_0057C428): ponen y leen +0x14, +0x15 y +0x16 del objeto de partida del modo; +0x16 lo usa `Schedule_SetResult` en los empates. No sé qué son.
- `fn_1_57D4D8`/`57D4FC`: cifra de 14 bits de lanzamiento (+0x28 bits 4-17); quizá lanzamientos, sin probar. `fn_1_57DFAC`, `fn_1_5837BC`/`5837F0` y las claves 19-32 de `gPlayerValueKeys` (`fn_1_583824`..`58386C`, `5838B4`, `5838B8`, `5839BC`, `583ABC`): sin significado probado.
- `fn_1_58015C` (método de Rotation que llama a `Rotation_Clear` de 5B7838): no le puse nombre para no repetir el de 5B7838.
- La clase de `fn_1_57EDF0`..`57EF88` (objeto en bss_1ED28, "FatigueRules"): el nombre de la clase solo se apoya en una llamada; quedó sin nombre.
- `fn_1_58D3E0`, `58D458`, `58D660`, `58D6EC`, `58D778`, `58D7CC`, `58D820`, `58E230`, `58E258`, `58E26C`, `58E274`, `58BFB0`, `58CB5C` (condiciones de búsqueda sin campo conocido; 58E230 parece partidos de DH y 58E26C/58E274 "calificado en el mes/semana", sin probar).
- `fn_1_588D0C` (filtro +0x155C, campo +0x8C bits 13-17 del jugador empaquetado, una imagen por valor: ¿lugar de nacimiento?). `fn_1_5904A4`/`5904C8`, `590500`/`590524`, `59031C`/`590340`: probablemente juegos completos, blanqueadas y holds (texto 005A8C00 lo confirma desde el lado que escribe), pero no los nombré. `fn_1_590B38` (rol de lanzador 1), `591B18`, `59161C`, `591BB0`.
- `fn_1_5A9F3C`/`5A9F74`, `5AC2B8`/`5AC2E0`, `5AC2EC`/`5AC314`, `5AF75C`, `5AF7A8` y la lista de +0xE30 de StatsRowList (`5AFC10`..`5B0014`).
- `fn_1_5B3C60`, `5B7EA0`, `5B5090`/`5B5264` (rol 0x10, quizá abridores de repuesto), `5B4FE4`/`5B66B4` (el "cerrador natural" es solo deducido).
- `fn_1_5BF31C`, `5BE510`/`5BE5A0`/`5BE630` (tasas de equipo; 5BE630 parece porcentaje de fildeo). La cifra unk4_14 de la condición (`fn_1_5BEF3C`, `5BEFD4`, `5BF104`, `5BF268`, `5BF2B0`, `5BF2F8`): parece resistencia que queda, pero no está probado; `fn_1_5BEDF0` (club en orden fijo -> 0..4, sube 90-110 % los sueldos) tampoco.
- `fn_1_5B9E8C` (ranura +0x3C vacía de SeasonTeamWordmark).
- text_005E10F4: `5E2A94`, `5E335C`, `5E2AC4` (reentrar/refrescar panel, sin probar), `5E2AC8`, `5E2AE8`/`5E2AF0`/`5E2AF8` (bandera +0x16D), `5E3538`, `5E33B0`, `5E3404`, `5E517C`, `5E4560`, `5E5760`, `5E44A8`, `5E4E94`/`5E4E98`, `5E4B90`, `5E5024`/`5E50D0` (fundidos, no sé cuál es cuál) y los métodos por defecto de la pantalla dueña.
- text_005D9DF4/005DF5A0: `5DB188`, `5DB1A0`, `5DB198`, `5DB170`, `5DB1B4`, `5DBCA4`, `5DBD80`, `5DCC40`, `5DCFB4`, `5DE0BC`, `5E0F18`. `LeagueStandingsMenu_*` es el nombre menos seguro: no está probado quién abre esa pantalla.

## Nombres ya puestos que parecen mal (no los cambié)
- `PlayerList_FillFromTeam` (58A998) usa el modo 3 (`PlayerSearch_AddLeagueTeams`): llena desde una liga. Debería ser `PlayerSearch_FillFromLeague`. `PlayerList_SortByKey` es de PlayerRanking (`PlayerRanking_SortByKey`), `PlayerList_FilterByAge` es `PlayerSearch_SetAgeRange` y `PlayerList_AddEntry`/`PlayerList_CreateEntry` son de la lista temporal de pares (`NumberPairList_Append`/`NumberPairNode_Create`).
- `Draft_NeedsBatter` (5B6134) es un método del plan de plantilla (`RosterPlan_NeedsBatter`): lo usan también agentes libres y traspasos.
- `SeasonPreviewFlags_*` y `SeasonIntro_AddPreviewFlags` son el anfitrión de paneles de Temporada (`InsertHost_Create` y una tabla de paneles): `SeasonInserts_*`. `LifeSpeechWindow_CheckChoice` es la ranura 0x44 que da el valor que compara el guion: `LifeSpeechWindow_GetValue`.
- `Season_GetTeamOfPlayer` devuelve la edad (vf10 del modo, Retirement la compara con 35): `Player_GetAgeById`. `Roster_CountFitFielders` cuenta jugadores de campo en las mayores sin mirar la forma. `PlayerTable_Has{PinchRunner,DefensiveSub,DefensiveLiability}Trait` leen bits de rol del hueco de plantilla: deberían terminar en `Role`.
- `SeasonStats_StoreAllStar` (62FB00) carga los totales de la temporada en las líneas del partido de las Estrellas: `SeasonStats_LoadAllStar`. `SeasonMatch_StoreScore` (60AA18) carga equipos al preparar el partido.
- `SeasonStats_GetGamesAtPosition` (58E1B4, puesto ahora) lee el registro de fildeo (+0x84): mejor `SeasonFielding_GetGamesAtPosition`.
- `ClubIdList_Destroy` (58C684, puesto ahora) es el destructor interno; `ClubIdList_DestroyOuter` (58A718) el externo. Siguiendo PlayerScoreList habría que cambiarlos a `_DestroyBase` y `_Destroy`.
- `TeamMap_*` y `TeamSeriesMap_*`/`TeamSeriesTree_*` son la misma plantilla; `ClubIdList`, `TeamIdList`, `IntList`, `IdList` y `RosterIdList` también son la misma forma de lista por bloques con nombres distintos.
- Campos `batHelp`/`armHelp`/`gameHelp` de season_team_history_menu.c y season_team_stats_menu.c son marcas escritas del equipo (`SeasonTeamWordmark_New`), no ayudas. `fielderList` de team_player_stats_menu.c es la lista de lanzamientos (`TeamPitchList`).
- Comentarios: el de `Postseason_BreakTieByRecords` ("dos cifras") son victorias en casa y fuera; el de profile_match.c ("called off") es entradas extra; los parámetros `home`/`visitor` de `ModeMatch_StoreResult` (57CF80) son ganador y perdedor.

## Rarezas del código (no son errores de nombre)
- `PlayerSearch_IsPlayerAllowed` (58BD94) solo mira 0x1551/0x1552 cuando el jugador ya fue rechazado: la opción de jugadores creados en traspasos no tiene efecto por ese camino.
- `PlayerSearch_ExcludePitcherType` (58BEE4) escribe en todos los huecos libres. `fn_1_588CC0`/`589018` se llaman como (x, min, max) pero calculan max(x, min(min, max)): los rangos de búsqueda no tienen techo.
- `SearchCondition_HasPlayedPosition` (58DFA4): el caso 11 cae en el 12. `SearchCondition_LacksPitcherType` (58DEDC): el caso 3 no está negado.
- `RosterPlan_FindCoveredKind` (5B5EF8) devuelve la primera posición cubierta y `CpuTrade_CalcBatterNeed` la usa como si fuera la que falta.

# Locutor (Announcer, text_00233AFC.c)

- `Announcer_Get()` devuelve el locutor (`gAnnouncer`); cada `Announcer_Call*` manda un evento 0x8xx que `SoundDirector_RunEvent` convierte en sonidos del público. La lista de eventos está encima de `Announcer_Play`; cada uno sale de quien lo manda (home run: `Play_StartOverFence`; hit: `Hud_StartHitSign`; pitcher: `AtBat_StartWarmUp`...).
- Sin nombre: `fn_1_233E20` (bateador que ya bateó o emergente, sin nombre corto claro), `fn_1_23496C` (evento 0x822: lo mandan el trote del home run, con la tarjeta de carreras, y la escena final) y `fn_1_2349E0` (evento 0x82A: un jugador que se retira en la escena que abre `fn_1_33AB18`, quizá lesionado).

# Bibliotecas y sonido (repaso por orden de las funciones)

- `fn_800BA3E4` = `__AXDSPInitCallback`, `fn_800BB5A0` = `__AXVPBInitSpecifyMem`, `fn_800BBF58` = `AXSetMaxDspCycles`, `fn_800BBFB4` = `AXGetMaxVoices`: el archivo ya trae otra definición con ese nombre (la del proyecto de origen), así que no compila. Hay que quitar la copia que sobra.
- Sonido: `gSoundTempoStep` suma 0x80 por cuadro a `gSoundTempoBoost` hasta 0x2000, y eso se suma al tempo de cada canal. Siguen sin nombre las opciones de los streams que nadie lee en C: +0x838 de KssStream (`fn_800378F0`, `fn_800379E4`), +0x86C y +0x870 de PhraseStream (`fn_80034DFC`, `fn_80035460`, `fn_80034E78`, `fn_80035488`; parecen una corrección de volumen), y los comandos que las llaman.

# Unsorted A (text_0000ED90 a text_00392800, rama zona-a)

## Funciones que quedan como fn_
- Inicializadores estáticos (unas 30, de `fn_1_F4C4` a `fn_1_2DE9EC`): quedan `fn_` porque rename.py no acepta `__sinit_\...`.
- Guardado: `fn_1_650F8` devuelve 1 y se usa como número de iconos y como número de archivos; `fn_1_6434C`, `fn_1_63790` y `fn_1_64BC8` están vacías; `fn_1_64350` devuelve 1 (¿la memoria es la misma?); `fn_1_5FEFC` (escribe +D de SaveBlock, sin lector), `fn_1_6124C` y `fn_1_615C0`.
- `fn_1_181FE4` / `fn_1_182268`: última columna de las formas de bateo y de lanzamiento (+14 de la forma); no se encontró lector. `fn_1_18283C` borra +1F1 y +1F4 de Commentary.
- `fn_1_19883C`, `fn_1_1988B4`, `fn_1_198940` (condición 261 de `Commentary_CheckCondition`): parecen "la pelota cae entre el cuadro y los jardineros", pero el signo de `Commentary_GetSignedLandingDistance` no dice eso. ¿Fallo del original?
- `fn_1_19F1C4`: dice si un número está entre 1 y 1300; falta saber qué jugadores son.
- `fn_1_226210` / `fn_1_226284`: liberan y miran el objeto +A00 de Success; no se encontró quién lo crea. `fn_1_22CD74`, `fn_1_22B944`, `fn_1_22B948`, `fn_1_234828`, `fn_1_2809D8`, `fn_1_2B9774`, `fn_1_2B9FAC`, `fn_1_2B9FB0`, `fn_1_2BED64`, `fn_1_2BDF98`, `fn_1_2E8328`: vacías o fijas.
- `fn_1_237CFC`: condición de calentamiento, byte +6 del estado del lanzador >= 0x18 (¿castigo de la entrada?). `fn_1_2399E4` y `fn_1_23A5C8`: marca 3 de +24 del jugador y nueve outs o más. `fn_1_23483C`: manda la orden 0x411 con la pelota al centro.
- Preguntas del comentario: `fn_1_2678A0` (gMatch+3D2), `fn_1_268A50` (+14 de la partida del modo, igual que `fn_1_57CC40`), `fn_1_268BAC`..`268C00` (nombres de lanzamiento vacíos), `fn_1_269230` (título 9), `fn_1_26A020`, `fn_1_26B284` (gGameState+154), `fn_1_26B8EC`, `fn_1_26B92C`. `fn_1_26C644` (premios del año 5 a 14) y `fn_1_26C6C8` (premio 15): dos grupos por posición, falta un texto que diga cuál es cuál.
- Eventos del comentario: `fn_1_26E938` (45), `fn_1_26EA5C` (56) y `fn_1_26ED88` (74) salen siempre junto a otro; `fn_1_26EA84` y `fn_1_26EA8C` no tienen quien los llame; `fn_1_26E59C` / `fn_1_26E5F0` escriben +36 de los comentaristas y nadie lo lee.
- `fn_1_2BBE70` (limpia seis vectores de los créditos) y `fn_1_2ECB4C` (guarda una tabla de jugadores que nadie lee). `fn_1_4E324C`, `4E32AC`, `4E32DC`, `4E330C`, `4E333C` (animación del fondo de los menús): sin lector.

## Nombres puestos menos seguros
- `SuccessReadJob_*`, `SuccessWriteJob_*`, `SuccessCreateJob_*`: salen de los mensajes y del puerto; no se vio quién pide los números 2, 6 y 7. `MenuSavePort_*`: por las pantallas que lo crean.
- `TirednessRules_*` (objeto 1ED14) y `FatigueRules_*` (1ED28): lo que calculan está probado, la palabra elegida no. Deberían seguirlas `fn_1_5BEF3C`, `5BEFD4`, `5BF104`, `5BF31C`, `57EDF0`, `57EE2C` y `57EF88`.
- `Commentary_UsesFirstVoice` (cuál es cada voz), `Commentary_*BigMoment` (lectura de cuándo se pone +35), `Commentary_GetTeamNameA/B` (con y sin pausa, sin saber cuál), `Commentary_NoteInjuryEnd`, `PitchingForm_GetWarmUp*Clip`.
- `CommentaryFacts_LedInLosses` y `CommentaryFacts_WonWinsTitle` siguen los números de los títulos; quien pregunta no cuadra (el segundo se pregunta del bateador): quizá fallo del juego. `CommentaryFacts_IsFourGameSeries` e `IsFiveGameSeries` cuentan la serie y devuelven siempre 1.
- `CreditsDaylight_Get{Sun,Moon,Cloud}Color*` y `CreditsScreen_*Globe*`: deducidos del uso, sin ver los dibujos. `TransferPanel_Set{Team,Player,Remote,Profile}Title` y `SetRemoteBoard`: por quién los llama.
- `ResultScene_NeedsLook`, `Lineup_CompareSlots*`, `OffenseRow_SetAlternateBack`, `TrainingCards_ShowFailure`, `LineupColumn_GetSecondPicture`, `PlayerFilter_Allows*`.
- `LeagueSetup_GetOwnerName` / `SetOwnerName`: nombre de hasta 4 letras por equipo; ¿persona o etiqueta? `LeagueMainMenu_*`, `LeagueSchedule_*` y `MajorsPicker_*` tienen el resto de la clase en archivos de otra zona: usar el mismo prefijo.
- `StatsEditMenu_*`: el archivo del disco dice "resultedit"; se usó Stats porque el texto de My Data habla de estadísticas.

## Nombres que parecen mal (no los cambié)
- `SavedPlayersStore_GetStub` devuelve siempre 0 y la usan pantallas que esperan un equipo: sería un GetTeam sin cuerpo.
- `Memory_DestroyHolder` es el destructor de una plantilla (`NodeHolder`), no una función general de memoria.
- `Commentary_IsPitchInside` (268D78) es de CommentaryFacts. `Voice_GetNameVariant` y `Voice_GetPairedName` parecen apellido y nombre.
- `LifePastFile_HasOldVersion` y `fn_1_49718C` reciben un SavePort y las usa también Temporada.
- `MatchPlayerRecordCache_*`: sus registros son lesiones y altas del día; se siguió el prefijo viejo.
- text_00226668.c y text_002273C0.c: las variables `trophy*`, `cap*`, `balls` y `team*` son las cartas del entrenamiento de Success.
# Unsorted C (rama zona-c)

Archivos trabajados: text_005E792C, 005E9A90, 005ED614, 005EEDD8, 0063ABA8, 006A3348, 006A4754, 006A9628, 006AF614, 006B6320, 006B9E88, 006C0EC0, 006C5E1C, 006CFA78, 006D8484. El resto de la zona (desde 005C4610) sigue sin tocar, salvo lo ya hecho en la zona 1.

## Funciones que dejé como fn_

- `fn_1_6D0D10`/`6D0D34`, `6D0DA0`/`6D0DC4`, `6D0E30`/`6D0E54`, `6D10D8`/`6D110C` y, en trade.c, `6393CC`/`639400`, `6394DC`/`639510`: tercera opción de cada fila de SeasonOwnPart (bits 29, 21 y 22). `Match_CheckOwnPart` la exige a 1 y `Match_CheckHandOver` devuelve 2 en vez de 1; el rótulo es una imagen, falta saber qué dice.
- `fn_1_6B05A0`, `6B05CC`, `6B05D0`: reglas de los objetos 39 a 44 de la tienda de temporada; dependen de un contador y un bit que escribe `fn_1_6A1F74`, sin comprobar.
- `fn_1_6ADB48`: resta 1 al byte bajo de la palabra de lesión en la práctica de rehabilitación (límite 0-250). Que sean días no se miró en los demás lectores.
- `fn_1_6A7BF4` (+194C de SeasonPracticeBoard): 1 al salir de la lista de jugadores y 0 al entrar; falta el significado exacto. `fn_1_6D9D00`: byte +15 del objeto de la tienda, elige el fondo de la fila (0-7).
- `fn_1_6C2030`, `6C2418` (SeasonRegisterPanel): la condición `fn_1_6C039C` siempre da 0. `fn_1_65C004` (bit 01 de +2D5E): nadie lo pone.
- `fn_1_6C7130` (ranura +C de SeasonSkipTarget, devuelve 0) y la clase de vtable 162A20 (`fn_1_6C7264`, `6C72A0`, `6C72F8`), que en Temporada no hace nada.
- `fn_1_63ADCC`, `63AE48` (pasos +34 y +38 de SeasonDataBase): qué momento es cada uno. `fn_1_63B798`, `63B7A0`, `63B7B0`: informe de tamaños con la salida quitada. `fn_1_63BAEC`, `63C530`: probables, sin comprobar.
- `fn_1_5EB4CC`, `5EB884`, `5EBB88`, `5EBCA8`, `5EC94C`, `5EDA00` (piezas de SeasonPicture), `5E86C4`, `5E870C` (partes de los datos de un mensaje) y `5EF5F4`: el código está claro, el papel no.
- `fn_1_6B1C4C`: destructor de una clase vacía cuya vtable está pegada al final de la tabla de vistas de la práctica (+1F8); nadie la crea.
- Vacías o que devuelven un valor fijo: 5E8310, 5E8314, 5E8E10..5E8E40, 5EB1D4, 5EBA6C, 5EBA70, 5ED0E4, 5ED0E8, 5ED0EC, 5EFFE4, 5F0408, 6A34A0, 6A3858, 6A5138, 6A5D74, 6A6B10, 6A6B14, 6AD408, 6AD948, 6B1870, 6B19E4, 6B69AC, 6BB63C, 6BC870, 6C2430, 6D2440, 6D2444.

## Dudas anteriores que quedan resueltas

- Temporada pantallas: el panel de `fn_1_6C0EC8` es `SeasonRegisterPanel` y sus funciones de 65B310 a 65C010 ya tienen nombre. La clase de `lbl_1_bss_23060` es la que ya se llamaba `SeasonTradeState`.
- `fn_1_60B3EC` (puesto 9 de los líderes, clave 70): la tabla `lbl_1_data_14E200` tiene en la fila 70 `Player_CalcSeasonWhip`, así que la estadística es WHIP.
- `fn_1_639344`..`6394CC`: escriben las opciones de lo que juega uno mismo (`SeasonOwnPart_*`).

## Nombres ya puestos que parecen mal (no los cambié)

- `SeasonTravelDayAdvance_*` no trata de viajes: es la versión de Temporada de DayAdvance, gemela de `LifeDayAdvance`. `SeasonMatchNumberGrid_*` crea objetos `MonthlyAwardDisplay`; sin comprobar.
- `SeasonPlayerKindIcon_*`: tiene 12 imágenes y varios llamadores le pasan un mes; `RosterEventList_DrawVisibleEvents` le pasa `info->kind`, que habría que mirar.
- `SeasonTradeState_*` sirve también a agentes libres y al Dream Draft. `ArrangeExport_AddPlayer`, `BuildTeam`, `CopyLineups`, `CopyRotation` y `CopyIdentity` son de la tarea de exportar (vtable 162C38), no del menú.
- `AtBatScene_ShowMatchupRecord` e `IsMatchupRecordShown`: enseñan el panel de ánimo (`SeasonCheer_Pick`), no un historial.
- `gPitchingFormPrizes` y `gBattingFormPrizes`: relacionan número de objeto de la tienda con forma; `...Items` sería más exacto.

## Rarezas del código (no son errores de nombre)

- `PracticeGrowth_CalcPoints` pregunta siempre por el registro 0 (`SeasonPractice_IsInGroupAt`) y no por el jugador que calcula, así que el bono de grupo depende de ese registro.
- `SeasonPracticeRoster_SortPartners` lee dos veces la amistad del mismo par: el orden sale siempre al azar.

# Unsorted B (rama zona-b): text_00395A84 a text_005C2864

Lo que quedó sin nombre o con un nombre poco seguro. Los nombres de funciones son los de ahora.

## Liga (League), 00395A84-003A736C

- `fn_1_398C6C`: devuelve el campo +18 del partido del calendario; League_SetMatchRules lo guarda en gGameState +12. Falta saber qué es ese byte (1 en un partido normal, 2 si está vacío).
- `fn_1_399E0C` / `fn_1_39A314`: byte 1 de las opciones de un lado; con el mando clásico o de GameCube es la paridad de la fila de control. Falta su significado con los otros mandos.
- `fn_1_39A030` / `fn_1_39A540`: byte B de las opciones (0, 1 o 10), fila 7 de la pantalla. Falta leer el texto de la fila.
- `fn_1_39A054` / `fn_1_39A558`: byte 11 de las opciones, fila 9. Igual.
- `fn_1_39A090` / `fn_1_39A580`: byte 14 de las opciones, fila 14 (cambia con el mando). Igual.
- `fn_1_39A4F0`: escribe +1C de las opciones del equipo (0 o 1), fila 1. Si los dos equipos tienen 1, `fn_1_CD270` da 0 y no se pasa por la escena AA. Parece jugar o simular; falta probarlo.
- `fn_1_39D5D4`: slot 28 de ModeMatch, devuelve 1; en Season es "es temporada regular" y ModeMatch_StoreResult llama con él a `SeasonFeats_StoreMatch`. Falta saber qué hace esa.
- `fn_1_39D5E4`: slot 10 de ModeMatch, vacío; solo SeasonRegularMatch lo usa (prepara el partido).
- `fn_1_39D9B0`: slot 2C de la base de lesiones, devuelve 0 (en Season `fn_1_60CDCC` devuelve 1). Falta quién lo llama.
- `fn_1_39D99C` / `fn_1_39D9DC`: slot 30 de la tabla de lesiones: 1 en League, 0 en la base, Season y Life. Falta quién lo llama.
- `fn_1_60CCE8` (no es mía): slot 14 de SeasonInjury; `Injury_RollAfterMatch` lo llama tras una lesión nueva. Podría ser SeasonInjury_AnnounceNew, como `LeagueInjury_AnnounceNew`.
- `fn_1_3A1B54` / `fn_1_3A1B5C`: slots C y 10 del cálculo de la clasificación, devuelven 0; `StandingsCalc_SortTeams` hace un orden más si dan 1. Falta saber por qué dato ordena cada uno.
- `fn_1_3A6AD0`: lee `lbl_1_bss_13610`, que `fn_1_38FC58` llena con `fn_1_CD270` al entrar en el partido. Mismo motivo que `fn_1_39A4F0`.
- `fn_1_3A6ADC`: escribe +2B78 de la base de LifeMatchEnd: 1 usa Match_EstimateLength y 0 los cuadros jugados (`fn_1_1AEA98`). Falta el nombre de la clase base (`fn_1_1AD974`).
- `SeasonMatch_StoreScore` (nombre actual): el slot 20 carga las estadísticas de los dos equipos (SeasonStats_LoadTeam) y apunta la racha; no guarda el marcador. En League lo llamé LeagueMatch_LoadStats. Revisar el de Season.
- `LeagueMainMenu_BuildStartWindow`, `LeagueMainMenu_UpdateStartWindow`, `LeaguePlayoffMenu_BuildStartWindow`, `LeaguePlayoffMenu_UpdateStartWindow`: ventana de `LeagueStartWindow_New` que sale antes de un partido con usuarios. La llamo "start window" por lo que hace al aceptar; falta el nombre de su clase.
- `SideOptions_Get...Mode` (bytes 3, 5, 7, 9): son la pareja del nivel (2 = automático con ese nivel). Las áreas salen de SeasonMatchOptionsMenu_ApplyMatchControls, no del texto de la pantalla.

## Liga (League), 003A7DAC-003AE400, y habilidades de MLB Life

- `fn_1_3AF08C`: vacía o identidad; recibe las opciones del equipo (LeagueTeam_GetOptions) y su resultado va a Match_SetOptions. Falta saber si es una conversión de tipo del original.
- `fn_1_3B2920`: escribe dos u16 en +1AA y +1AC de un BigText (11h y 19h en la placa del equipo). Falta quién los lee.
- `fn_1_3B42CC`: slot 10 de las reglas de forma de League, devuelve 0. En la tabla de al lado `fn_1_6391BC` da los días de baja (Condition_GetLayoffDays). Falta el nombre del slot.
- `fn_1_3B434C`: slot C de la base de ConditionRules, vacío; en Life es `fn_1_4DD068`. Falta quién lo llama.
- `fn_1_4015D4`: con más probabilidad cuanto peor es la oferta, sortea un número de una tabla por posición y una cantidad (décima parte del salario); van a +10 y +C de gLifeContractOffer. Parece una prima por objetivo; nadie que yo vea lee esos campos.
- `LeagueSettings_SetRain` y el resto de ajustes 6 a C: salen de los bits que usa Season_SetMatchRules, no del texto de la pantalla league_setup.
- `LeagueScheduleMenu_GoToPreviousDay` / `...Fast`: la dirección y la velocidad salen del código; `fn_1_7AB70`, `fn_1_7AC04`, `fn_1_7AC98`, `fn_1_7AD3C` son los botones, sin nombre todavía.
- `LifePracticePanel_InitStatics`: los tres números (`lbl_1_bss_136A0`, `_136A4`, `_136A8`) los lee LifePracticePanel_SetConditionTravel como una tabla de 3. El comentario del archivo dice que es de life_advantage_panel.c; revisar a qué archivo pertenece.

## MLB Life

- Posible error del juego: los maximos "hasta un ano" (`LifeStats_GetLongest*UpTo`, 4B19F8 4B1A78 4B24BC 4B253C 4B25BC) recorren los anos con i pero leen siempre el ano pedido; dan 0 en el primer ano y nunca el mejor de la carrera.
- Posible error del juego: en la tabla 13FAF8 la columna +24 de carreras limpias (fila 45) repite el lector de un solo ano (`LifeStats_GetVersusClubEarnedRuns`), sin sumar los anteriores.
- Posible error del juego: `LifeClubIcons_Build` (49ED94) corta con i > 15 pero solo hay 15 lugares; con 16 clubes escribe fuera de la lista (cae en relleno del objeto).
- `LifeStats_CalcVersusPlayerEra`: efectividad contra un jugador, devuelve siempre 0 (el nombre sale de su fila en la tabla).
- Columna +1C (`Recent`): suma los n ultimos partidos que se pidan, hasta cinco. Las columnas +4 y +24 no tratan igual el limite: la primera incluye el ano pedido y la segunda no.
- `fn_1_47F254`: pone una imagen fija (id 13B2D8) en LifeFacePicker; falta ver la imagen para saber si es titulo o fondo.
- `fn_1_47F540`: constructor vacio de un objeto de 16 bytes que se pasa a `Life_StartCareer`; clase sin identificar.
- `fn_1_4CED28` y `fn_1_4CED80`: destructor y fabrica de una tarea derivada de `fn_1_62FA00` (day_simulator.c), que no tiene nombre y cuyos metodos estan vacios; la crean las pantallas de saltar dias. Falta el nombre de la base.
- `fn_1_498544`: arma una lista con los textos "pawameja3", "pm3usma" y ".dat"; ninguna otra funcion la usa, dueno sin probar.
- `fn_1_469C34` / `fn_1_469C40` (life_talk_match.c): bits 10 y 11 de la segunda palabra de las marcas del dia, dos charlas opuestas (D8 y D9); no se vio quien los pone.
- `fn_1_4A3A7C` / `fn_1_4A3A94` (life_career.c): marca que pone `LifeTrust_JudgeSpring` cuando no pasa la prueba de primavera y que impide juzgarlo otra vez; propuesta `Life_SetSpringFailed` / `Life_HasSpringFailed`, sin ver quien la borra.
- `LifeMoveRules_SetFirstStarter` (4B9764): el bit 6 se pone junto con la marca de primer abridor; no se encontro quien lo lee.
- `LifeAbilityPlate_StartGauge/PauseGauge/ResumeGauge`: los verbos salen de las funciones sin nombre 59269C, 592DE0 y 592DEC (+14A detiene o deja correr el cambio).
- `LifeFamilyDate_CalcAge` (47E300): edad al 1 de enero de 2007, con las decenas recortadas sobre 99; es la edad al empezar, no la de hoy.
- `LifeTourPanel_*`: se siguio el nombre de sus metodos ya puestos; no se comprobo que "Tour" sea lo correcto.
- `text_004AF170.c`, `text_004457B0.c`, `text_00454B68.c`, `text_0047BB60.c`, `text_004BD37C.c` y `text_004CC068.c` mezclan dos o tres clases: conviene partirlos o aceptar un nombre general.

## Álbum de cartas, partido rápido y perfil

- `fn_1_4E59C8`, `fn_1_4E5A78`: escriben y leen nueve valores en +64 de PackedPlayer (van a +C4..+CC de Player). Falta saber qué son; ya estaba en DUDAS.
- `fn_1_4E5E9C`: copia nueve bytes a +A0 de PackedPlayer desde +B5 de Player (`fn_1_19874C`). Falta saber qué son.
- `fn_1_4E8960`, `fn_1_4EA624`: campo +2 de la ficha, que elige uno de 79 textos dibujados (`formNames`). El código lo llama `form`, pero nada prueba que sea la forma de batear; podría ser el lugar de nacimiento. Falta ver esas imágenes.
- `fn_1_4E89B0`, `fn_1_4E89B8`, `fn_1_4E89C0`, `fn_1_4E89C8`: las dos filas de números de lanzador (5) y de bateador (4) de la ficha. `Best` y `Total` son suposición del que la descompiló; falta ver los rótulos (¿última temporada y carrera?).
- `fn_1_4EA63C`, `fn_1_4EA6C0`, `fn_1_4EA748`, `fn_1_4EA7CC`: ranuras 68 a 74 de AlbumCard, ponen esas mismas dos filas. Misma duda.
- `fn_1_4E8938`, `fn_1_4E8940`, `fn_1_4EA97C`, `fn_1_4EA988`: textos 0 y 1 de la ficha, que se juntan con un espacio en un solo rótulo. Parecen las dos partes del nombre; falta saber cuál es cuál.
- `fn_1_4E8948`, `fn_1_4E8950`, `fn_1_4EA994`, `fn_1_4EA9A0`: textos 2 y 3 de la ficha. Se guardan, pero `AlbumCard_Refresh` no los dibuja.
- `fn_1_4E8958`, `fn_1_4EA9AC`: texto 4 de la ficha, en el segundo rótulo; si está vacío se dibuja la imagen 400AC65C. Falta saber qué dice.
- `fn_1_4E62E0`, `fn_1_4E7CC4`: vaciar y leer la lista de jugadores de +2A68. La clase (`fn_1_2744FC`, `fn_1_276EAC`, `fn_1_2771EC`) todavía no tiene nombre.
- `fn_1_4D7970`: devuelve la dirección +320 de LifeStatsCells (parte de la copia del diseño). Falta saber qué guarda.
- `fn_1_51611C`, `fn_1_516124`: leen +121 y +124 del panel `fn_1_6CFA78`. +121 hace volver a los botones y +124 refresca si hay cambios; el nombre depende de quien nombre esa clase.
- `gMatchSeasonTotals`: está probado quién lo lee y quién lo reserva, pero no encontré quién lo llena.

## Perfil, resultados y personajes de Temporada

- `fn_1_53C180`, `fn_1_53C184`: los dos pasos vacios de AbilityChoiceList (tabla 36DC0); solo el 0 se instala. Falta ver para que era el 1.
- `fn_1_53BA24`: suma 6 a un puntero de GrowthResult (+10 y +14); falta saber que guarda ese registro en +6.
- `fn_1_571A68`: en Temporada, fuera de Arrange, da el bit 2 de +16 del contrato (`fn_1_62AB40`); con el no se baja ni se libera al jugador. Falta quien lo escribe (ya esta en DUDAS).
- `fn_1_52B06C`: mismo final que `_prolog` (crea la tarea raiz de 0x1840 y llama a `fn_1_A3CB4`); nadie lo llama en C.
- `fn_1_55065C`: constructor estatico de `lbl_1_bss_1E9F0`, que nadie lee en C. Por el orden de enlace es de head_to_head_menu.c (seria su __sinit).
- `ProfileMainMenu_InitStatics`, `ProfileRemoteMenu_InitStatics`, `SeasonPlayerSearchMenu_InitStatics`, `SeasonFloatEffect_InitStatics`: son los __sinit de profile_main_menu, profile_remote_menu, season_player_search_menu y season_float_effect; el dato que llenan solo lo lee esa unidad. Mejor unirlos que dejar un archivo de una funcion.
- `fn_1_51BA10`, `fn_1_51F5EC`: ranura A0 vacia en dos pantallas de perfil; los hermanos la llaman StartLeave, OnLeave y otras, sin prueba aqui.
- Mano del cursor en MatchBattedBallMenu: sale de gMatch+18 (mano del bateador, CAMPOS). El valor 1 no se comprobo si es zurdo.
- Nombres del partido por contacto: `fn_1_7EB18` elige entre dos filas por el bit 8 de 375D3; falta saber si es golpe normal o fuerte.
- `fn_1_7EAD8`, `fn_1_7EABC`, `fn_1_7EB18`, `fn_1_7EB7C` (player_code.c): dan los contadores 38510, 384C4, 384C4 por contacto y 38570 por defensor; se podrian llamar `SwingStats_*` y `BattedBallStats_*`.
- SeasonIntro: `SyncMessageWithPanel(s)` mueve el globo al lugar del personaje e `IntroPanelArtwork` es el nodo de los personajes; nombres dudosos que no cambie.
- `Menu_SetButtonDisabled`: es metodo de SeasonButton (tabla 145C68); el nombre dice lo que hace, pero el prefijo deberia ser `SeasonButton_SetDisabled`.
- `CursorList_RemoveFirst` y `PictureList_RemoveFirst` son iguales a `ProfileStepList_RemoveLast`, que quita el ultimo (+8 es la cola); `NodeList_RemoveLast` tiene el nombre bien.
- `PitchChart_Detach` es igual a `Screen_DetachNode` y la usan listas y tareas; el prefijo no dice nada de la grafica.
- `ProfileRecord_GetStatsBlock` y `ProfileRecord_GetPitchTypeStats` dan lo mismo (+90), los lanzamientos por tipo.
- `ProfileRecord_GetSummaryStats` (+7C0): son las hazanas que suma ProfileMatch_AddFeats y muestra la escena 7C; quiza `GetFeats`.
- Rol de lanzador 2, 3, 4 y 5: solo 0 (abridor), 6 (preparador) y 7 (cerrador) tienen nombre; TeamRoles_* reparte los otros sin que se vea su texto.
- `lbl_1_rodata_36D70` y `36D94`: listas de 9 y 11 habilidades de AbilityChoiceList (la 84 es "ninguna"); falta que grupo es cada una.

## Listas de Temporada, valor del jugador, lesiones y hazañas

- `fn_1_583C54`: destructor vacío que solo usa `fn_1_60C830` (tabla 154E50+18); falta saber de qué clase son los dos.
- `fn_1_585648`: función vacía con argumentos (lesión, 1), llamada al fijar la lista de lesionados; el campo que tocaba no queda en el código.
- `fn_1_593B18`, `fn_1_595960`: llaman al slot 3C vacío de la clase base `SeasonAnimatedPicture`; falta el nombre de ese slot.
- `fn_1_595D7C`: vacía, último paso de `MajorsPicker_ChooseMajors`; sin contenido no se puede nombrar.
- `SeasonSpinEffect_*` (593950) y `SeasonStretchEffect_*` (5957A0): son los efectos 0 y 4 de los nueve de `gCharacterEffects`. El nombre dice cómo se mueven; falta ver el dibujo (archivo D43) para saber qué muestran.
- `SearchSession_*`: ya existen `PlayerSearch_GetMode`, `_GetResult`, `_GetResultCount`, `_ResetAbilityFilterTable`, `_GetAbilityFilters` y `_SetAbilityFilters`, que trabajan sobre este mismo objeto (`gSearchSession`) y no sobre la clase `PlayerSearch` (la que está en +AF8). Convendría pasarlos a `SearchSession_`; no los propuse como error.
- `PlayerNameCard_*` (586B1C): los soportes ya nombrados `PlayerRowHolder_*` guardan esta clase, pero `PlayerRow_*` ya es otra (con medidor de calentamiento), por eso el prefijo nuevo.
- `SeasonMessagePanel_GetDetailWidget` y compañía: el "detail widget" es el globo `SpeechBalloon` (archivo D47); el nombre actual es vago, no falso.
- `OfficeBalloon_SetPictureSet` (5A83CC): el conjunto 3 oculta los dibujos y en la introducción sale del estado del personaje; falta ver qué significa cada uno de los otros tres.
- `PlayerWorth_UsesAge` (583C94): el modo 2 también pasa la prueba, pero `PlayerWorth_ApplyAge` lo devuelve igual que el 0; falta saber para qué existe el modo 2 (no vi a nadie que lo use).
- `Condition_GetLayoffDays` (5853A4): byte bajo de la condición; se escribe como días de lesión menos uno, elige la forma al volver y suma riesgo de lesión. No se vio en pantalla.
- `Player_SetLastMatch*` (5A51C4 a 5A550C): guardan el valor del último partido, sin compararlo con el anterior aunque el campo parece pensado para el máximo. No encontré lector; posible descuido del juego.
- `TeamNews_ClearInjuries`, `_ClearLevelMoves` y `_ClearTrades`: el contador baja uno por vuelta de 30; quedan en 0 solo porque nunca pasa de 30.
- `StandingsCalc_FindTeamWithMostWins` y `_CalcMagicNumber`: suponen que el slot 14 de la tabla son las victorias aún posibles (lo confirma la cuenta del número mágico); esa función no está en este grupo.
- `lbl_1_data_14C34C`, `14C350`, `14C354`: tres valores de ausencia para `Player_SetAbsence` (lesión breve, lista corta, lista larga); falta el nombre de esos códigos.

## Condición, ayuda, notas de equipo y tablas de la Temporada (005AF294-005C2864)

- La palabra +4 del estado del jugador queda así: bits 0-7 fatiga, 8-13 forma, 14-23 energía, 24-27 un contador, y los 4 primeros de +8 la ausencia. La energía empieza en 300 (`gSeasonTuning` 0,0), sube cada día y baja en cada partido; por eso `Condition_GetTirednessBonus` pasó a `Condition_GetEnergyBonus`.
- `fn_1_5C1668`, `fn_1_5C1688`, `fn_1_5C1694`: ese contador (tope 10). Sube uno al día en los lanzadores con rol, vale 0 en los demás y desde 5 cambia el límite con el que se quita la ausencia 2. No se ve quién lo pone a 0 al lanzar, así que no sé si son días de descanso.
- `fn_1_5C21C0` (+50 del estado, igual que `fn_1_63AB78`), `fn_1_5C21D8` / `fn_1_5C21E4` (`lbl_1_bss_204F8`, nadie lo lee) y `fn_1_5C21F0` / `fn_1_5C21FC` (`lbl_1_bss_204FC`, contadores de 2 a 8 bits que suben de uno en uno en text_006CFA78.c): falta saber qué guardan.
- `PlaceRecord_SetTable`: apunta a la misma dirección (+1F198) que `SavedConditions_SetTable`; una de las dos tablas solo es la cabecera de la otra.
- `fn_1_5C0B60`, `fn_1_5C0C74`, `fn_1_5C0C78`: huecos +18, +1C y +20 vacíos de la ventana de ayuda.
- `fn_1_5BEDF0`: ya estaba anotada; no se avanzó.
- `SeasonOtherSpinEffect_*`: es `SeasonSpinEffect` con otro dibujo (efecto 1 de `gCharacterEffects`); falta ver el dibujo.
- `PassingPicture_*`: mueve un dibujo de derecha a izquierda por cinco paradas; lo usan el draft (ronda) y la clase de `fn_1_61A6E8`.
- `DriftingTeamMark_Draw` enseña siempre el logo y esconde el nombre después de dibujar, aunque `DriftingTeamMark_StepNextMark` los alterna; parece un resto del juego.

## Llamadas cambiadas en el código

- CORREGIDO: `League_IsSeasonOver` tenía al revés sus dos llamadas (`League_GetDayCount() <= League_GetDay()` es lo del original).
- CORREGIDO: `TeamScoreList_SortByKey` llamaba a `TeamScoreList_MergeSort` y el original llama a `TeamScoreList_SortNodes`, que hace lo mismo.
- Sin tocar, fuera de esta zona: en text_005CE86C.c `fn_1_5D0D78` llama a `fn_1_5D0240` y el original a `fn_1_5D023C`; en text_005D3C20.c `fn_1_5D4794` llama a `fn_1_595D80` y el original a la función de 595D84. (`Line_FindNearestPoint` usaba `Vec_Scale2` en lugar de `Vec_Scale`: CORREGIDO.)

## Dudas de antes que quedan resueltas

- La clase de la tabla 1563B0 (trade.c) es `SeasonTirednessRules`, y la cifra unk4_14 de la condición es la energía.
- `fn_1_B21B8` es `RecordWatch_Get`; los huecos +F0, +F4 y +110 a +13C de SeasonIntro mueven y cambian a los personajes (`SeasonIntro_SetCharacterFace`...).
- El registro +2170 de MLB Life es el de las menores (`LifeStats_GetMinors`), no el de la carrera.
- `SeasonRosterMoveMenu_*` pasó a `SeasonTurnMenu_*`: la escena 115 solo cambia los ajustes del jugador seguido. El archivo sigue llamándose season_roster_move_menu.c.
- Prefijos iguales a los de la rama zona-a: `TirednessRules_*` (1ED14), `FatigueRules_*` (1ED28), `InjuryRules_*`, `LeagueMood_*`, `LeagueSchedule_*` y `PlayerFilter_Get` (1ED20). "Tiredness" es solo el nombre de la clase: la cifra que manejan es la energía que queda.

## Campos de `gField` con dos nombres (`include/game/match/field/field_play.h`)

`FieldPlay`, `FieldFielder` y `FieldRunner` juntan las copias de `src/game/match/field`. Donde dos copias daban nombres distintos quedó el que usan más; falta comprobar cuál es el bueno:

- FieldPlay +27C/+280: `throwX`/`throwZ` (ball, runner, fielder_motion, fielder_speed_and_look) o `fromX`/`fromZ` (fielder.c: "de dónde viene la pelota").
- FieldPlay +2FBC: `throwTime` o `groundTouches` (ball.c).
- FieldPlay +305C, +30DC, +315C: `pathX`/`pathZ`/`pathY` o `aheadX`/`aheadZ`/`aheadY` (ball.c). +31DC: `pathTime` o `aheadBounces` (ball.c).
- FieldRunner +3C: `distFromBase` o `stride` (fielder_plan.c). +30: `forceDir` u `out` (fielder_plan.c).
- FieldFielder +48: `timer` o `delay`. +4C/+50: `baseX`/`baseZ` o `toX`/`toZ` (fielder_plan.c).
- FieldPlay +1CC: `throwCount` (ball.c) u `outs` (fielder_plan.c); hay comparaciones con y sin signo.
- FieldPlay +24: `thrownTo` (ball.c) o `leadPlace` (fielder_plan.c).
- fielder_plan.c llamaba distinto a la tenencia de la pelota: +3201 `thrown`, +3202 `caught`, +3208 `thrower`, +3209 `holder`; quedó como en los demás archivos: `held`, `thrown`, `holder`, `lastHolder`.
- fielder_chase.c leía `pathX[0]` en +30D8 y `pathZ[0]` en +3158: es el último punto de la trayectoria (`pathX[31]`, `pathZ[31]`).

## Del partido, sin nombre todavía

- MatchState +3: se combina con `bottom` (XOR) para saber qué lado lanza o batea; no está probado qué es por sí solo.
- MatchState +60: lo pone `Pitch_ReadPickoffOrder` (1) o el rasgo de pickoff; con él, el tiro usa una tabla más rápida. Puede ser "tiro rápido a la base".
- MatchState +22: sale de la pausa (`pauseChoice` - 2) y dice de qué lado es algo del menú (1, 2; 3 en shift_panel).
- MatchState +2B: 1 en el cambio de lado y 2 al acabar por lesión; falta el resto.
- FieldFielder +112: ángulo que se resta a `throwWay` para girar el cuerpo al tirar.

## Nombres que desmintieron los archivos del disco (2027-01-01)

- `Life...Debut...` -> `...Retirement...`: `LifeTalk_ReviewSpringDay` fija ese día cuando la temporada es la 20 o el jugador tiene 60 años, y `LifeMatchState_RunRetirement` abre al acabar la escena de `FILE_demo_myliferetire`. No era el debut: es el último partido.
- `SeasonTextRoll` -> `SeasonEnding` (solo usa `FILE_season_ending`), `SeasonOfficeReportMenu` -> `SeasonHelpMenu` (monta `SeasonHelpPanel`), `LifeTourPanel` -> `LifeTutorialPanel` (`FILE_mylife_event_tutorial`, enseña las partes de la pantalla), `SeasonItemCountsMenu` -> `SeasonCommemorationRoomMenu` (todo sale de `FILE_season_commemoration_room`).
- Archivos de código: 18 llevan ya el nombre de lo que contienen (`season_ending.c`, `sound_menu.c`, `life_contact_menu.c`, `free_agent_market.c`...). Los que mezclan varias cosas se quedan como estaban (`player_pack.c`, `script.c`, `message_queue.c`, `season_save.c`, `arrange_export_task.c`, `team_growth_sources.c`, `contract_offers.c`, `demo_match.c`, `arrange_teams_menu_2.c`). A cinco les sobra ya el `_2`: `season_intro_2.c`, `season_awards_menu_2.c`, `talk_panel_2.c`, `success_place_steps_2.c` y `life_club_offer_row_2.c`.

# Motor: funciones con nombre después de estas notas

Las secciones del motor las citan con el nombre antiguo.

- `fn_80041738` -> `NullPad_InitGlobal`
- `fn_80010CB8` -> `Pad_SetRumblePaused`
- `fn_800222A0` -> `TextSceneTask_Create`
- `fn_800222E8` -> `TextSceneTask_Destroy`
- `fn_800188CC` -> `TextScene_Create`
- `fn_80018960` -> `TextScene_Destroy`
- `fn_800224D4` -> `UpdateTask_SetFinished`
- `fn_8000AC7C` -> `FlipSpriteBase_Create`
- `fn_8000ACC4` -> `FlipSpriteBase_Destroy`
- `fn_80054B1C` -> `Camera_EmptyCallback`
- `fn_80055DEC` -> `Camera_UpdateNone`
- `fn_800570A0` -> `AnimTrack2C_Destroy`
- `fn_800570E0` -> `AnimTrack14_Destroy`
- `fn_80057120` -> `AnimTrack30_Destroy`
- `fn_80057160` -> `AnimTrack18_Destroy`
- `fn_80015DBC` -> `ModelNode_InitTypeId`
- `fn_8000E18C` -> `ProjectedShadowShader_InitTypeId`
- `fn_80011CDC` -> `SkinModel_InitTypeId`
- `fn_8001775C` -> `TextureSet_InitTypeId`
- `fn_80017C48` -> `TextureTable_InitTypeId`
- `fn_800155DC` -> `Node3D_InitTypeId`
- `fn_80013318` -> `Node_InitTypeId`
- `fn_8000EA7C` -> `ToonShader_InitTypeId`
- `fn_80053CA4` -> `PolygonRender_InitTypeId`
- `fn_8001111C` -> `OwnedMemory_Init`
- `fn_80011140` -> `OwnedMemory_Destroy`
- `fn_800111A8` -> `OwnedMemory_Free`
- `fn_80011374` -> `OwnedMemory_Destroy_80011374`
- `fn_800112F8` -> `OwnedMemory_Free_800112F8`
- `fn_8005AD68` -> `GameHeap_Destroy`
- `fn_80013C1C` -> `FileList_OnUpdate`
- `fn_80013264` -> `NodeBase_Destroy`
- `fn_80034E78` -> `PhraseStream_SetAllVolumeGroups`
- `fn_80035488` -> `PhraseStream_SetVolumeGroupAt`
- `fn_80026A20` -> `SoundDirector_AdjustPhrasePitch`
- `fn_800267C0` -> `SoundDirector_CanStartPhrase`
- `fn_800267C8` -> `SoundDirector_CanFadeOutPhrase`
- `fn_8002EE34` -> `SoundChannel_AdjustPriority`
- `fn_80027F60` -> `SoundEngine_RunQueuedSounds`
- `fn_8005E934` -> `MainState_StartLoadingSign`
- `fn_800224E4` -> `UpdateTask_SetChildrenStopped`
- `fn_800224F4` -> `UpdateTask_AreChildrenStopped`

Notas:
- `NullPad_*`: la tabla de métodos del mando que no está conectado. Cada ranura coincide con la de `Remote` y `Pad`; las tres que devuelven `f32` son las de los ejes y la presión.
- `AnimTrack2C/14/30/18_*`: los cuatro tipos de pista, por el tamaño de cada clave (`AnimTrack..._GetKey`).
- `UpdateTask_SetFinished` y `UpdateTask_SetChildrenStopped`: los resultados 2 y 3 de `UpdateTask_OnMessage`, que `Task_HandleMessage` usa para matar la tarea o no pasar el mensaje a sus hijas.

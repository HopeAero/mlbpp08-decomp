# Modo Temporada

[English](../season.md)

Cómo funciona Temporada: el calendario, los partidos que nadie ve, el mercado, el dinero y la progresión de los jugadores. Para quien quiera cambiar el modo, y para un port nativo.

- **Método:** análisis estático del código. Sin verificar en ejecución.
- **El dinero** está siempre en miles de dólares: 390 son 390.000 dólares. Las probabilidades marcadas con ‰ son sobre mil.
- **Los fallos** del original se describen donde cambian lo que se explica. El resto está en [Curiosidades](curiosidades.md#fallos).

## El código

| Archivo | Qué hace |
| --- | --- |
| [`season_dates.c`](../../src/game/season/season_dates.c), [`season_mode_data.c`](../../src/game/season/season_mode_data.c) | el calendario: preguntas sobre fechas, y las tablas con las fechas |
| [`player_generator.c`](../../src/game/season/player_generator.c), [`day_work.c`](../../src/game/season/day_work.c), [`script.c`](../../src/game/season/script.c) | los pasos de un día, y el trabajo del día, la semana, el mes y el año |
| [`schedule.c`](../../src/game/season/schedule.c), [`schedule_maker_2.c`](../../src/game/season/schedule_maker_2.c) | el calendario de partidos: el real de 2008 y los generados |
| [`day_simulator.c`](../../src/game/season/day_simulator.c), [`sim_match.c`](../../src/game/quick_play/sim_match.c) | los partidos calculados con números |
| [`roster_work.c`](../../src/game/season/roster_work.c), [`roster_plan.c`](../../src/game/season/roster_plan.c), [`majors_picker.c`](../../src/game/season/majors_picker.c) | las decisiones diarias de los equipos de la CPU |
| [`trade.c`](../../src/game/season/trade.c) | traspasos |
| [`contract.c`](../../src/game/season/contract.c), [`contract_offers.c`](../../src/game/season/contract_offers.c), [`free_agent_market.c`](../../src/game/season/free_agent_market.c), [`retirement.c`](../../src/game/season/retirement.c) | salarios, renovaciones, agentes libres y retirada |
| [`injuries_and_player_worth.c`](../../src/game/season/injuries_and_player_worth.c) | cuánto vale un jugador, y las lesiones |
| [`condition_and_rotation_2.c`](../../src/game/season/condition_and_rotation_2.c), [`condition.c`](../../src/game/season/condition.c) | forma, energía y fatiga |
| [`season_practice_data.c`](../../src/game/season/season_practice_data.c), [`team_growth.c`](../../src/game/season/team_growth.c), [`team_growth_sources.c`](../../src/game/season/team_growth_sources.c), [`decline.c`](../../src/game/season/decline.c) | práctica, progresión y envejecimiento |
| [`awards.c`](../../src/game/season/awards.c), [`postseason_and_records.c`](../../src/game/season/postseason_and_records.c), [`postseason_and_records_2.c`](../../src/game/season/postseason_and_records_2.c) | premios, postemporada, clasificación y récords |
| [`finance_display_2.c`](../../src/game/season/finance_display_2.c), [`season_scenes.c`](../../src/game/season/season_scenes.c), [`season_match_bonus_2.c`](../../src/game/season/season_match_bonus_2.c) | el dinero |

Las carpetas [`menu`](../../src/game/season/menu) y [`ui`](../../src/game/season/ui) son las pantallas, pero algunas reglas quedaron ahí.

Números de equipo: del 0 al 31 son los equipos del modo, `0x20` es la reserva de agentes libres, `0x21` y `0x25` los dos equipos del All-Star, y `0x2C` nadie.

## Desarrollo del modo

### Un día

`DayAdvance` hace un paso cada vez, en este orden:

| Paso | Qué hace |
| --- | --- |
| `DayAdvance_StepBegin` | cierra el día en el calendario (`DayWork_ProcessDay`): clasificación, números mágicos, días de servicio, rondas de la postemporada |
| `DayAdvance_StepBattingRecords`, `DayAdvance_StepPitchingRecords` | tablas de récords, una en cada paso. Solo en la temporada regular |
| `DayAdvance_StepRestPitchers` | baja la fatiga |
| `DayAdvance_StepEndDay`, `DayAdvance_StepWaitNight` | lesiones, forma y energía; el 31 de agosto anota quién está en las mayores |
| `DayAdvance_StepUpdateLeaders` | líderes de la liga, y cierra la semana, el mes y el año |
| `DayAdvance_StepWaitTeams` | espera a los equipos de la CPU: [traspasos, fichajes y plantillas](#decisiones-de-los-equipos-de-la-cpu) |
| `DayAdvance_StepNextDay` | pasa a la fecha siguiente y la abre (`Season_StepDay`): tiempo y número de partidos |
| `DayAdvance_StepWaitDay` | los eventos del día nuevo (`Season_RunDayEvents`): votos del All-Star, renovaciones, envejecimiento, retirada |

En invierno el calendario no va día a día: salta entre las 20 fechas de `gWinterStops`: 1, 8, 15 y 22 de noviembre; 1, 8, 15 y 25 de diciembre; 1, 8, 15 y 22 de enero; 1, 14, 18 y 25 de febrero; 1, 4, 13 y 18 de marzo (`Season_GetNextDay`).

### Una semana y un mes

- **Domingo** (`DayWork_ProcessWeekEnd`): premios de la semana, y las cifras de la semana vuelven a cero.
- **Final de abril a septiembre** (`Season_ProcessMonthEnd`): premios del mes, y [los equipos de la CPU mejoran](curiosidades.md#progresión-mensual-de-los-equipos-de-la-cpu).

### Un año

| Fecha | Qué pasa | Código |
| --- | --- | --- |
| 1 de enero | el año sube uno. Con saldo negativo se acaba la partida; tras la décima temporada, el final | `Season_AdvanceYear`, `Season_PlanScenes` |
| 8 de enero a 18 de marzo | traspasos y fichajes, primera ventana | `Season_IsTradeTime`, `Season_IsSigningTime` |
| 31 de enero | calendario de partidos del año, e impuesto de lujo | `Schedule_Build`, `Finance_PayLuxuryTax` |
| 18 a 25 de febrero | concentración: solo práctica | `Season_IsCampTime` |
| 1 a 18 de marzo | pretemporada, con partidos los días 1, 4, 13 y 18. El día 1 se borran lesiones y fatiga | `Schedule_PlaceSpringGames`, `Season_ProcessMonthStart` |
| 18 de marzo | las cifras pasan a "última temporada", y cada jugador tiene un año más de profesional | `Season_CloseYear` |
| 19 de marzo a 1 de octubre | temporada regular | `Season_IsRegularSeason` |
| 19 de marzo a 31 de julio | traspasos y fichajes, segunda ventana | `Season_IsTradeTime` |
| segundo martes de junio | draft | `Season_IsDraftDay` |
| tercer martes de julio | partido del All-Star | `Season_IsAllStarDay` |
| 1 de septiembre a 3 de octubre | plantillas de 40 | `Season_IsSeptember` |
| 2 a 4 de octubre | desempates, si hacen falta. El día 4 las plantillas vuelven a como estaban el 31 de agosto | `Postseason_PrepareTiebreakers`, `Roster_UndoSeptember` |
| 5 a 31 de octubre | postemporada | `Season_IsPostseason` |
| 31 de octubre | premios del año, récords del año, reparto de ingresos, y se borran las lesiones | `Season_ProcessMonthEnd`, `DayWork_FinishMonth` |
| 1 de noviembre | títulos, [envejecimiento](#envejecimiento) y [retirada](#retirada) | `Season_RunDayEvents` |
| 8 de noviembre | un año menos de contrato para todos, y los equipos de la CPU renuevan | `Contract_TakeYearFromAll`, `ContractRenewalTask_Start` |
| 8 de noviembre a 1 de diciembre | el usuario renueva. Quien no haya firmado al final se va | `Renewal_ReleaseUnsigned` |
| 30 de noviembre | orden del próximo draft: elige primero el peor balance | `Draft_CalcOrder` |
| 8 a 15 de diciembre | mercado de agentes libres | `WinterFreeAgents_EndDay` |

El modo empieza en el último día de pretemporada de 2008, sin partidos de pretemporada ese año (`SeasonCalendar_SetStartDay`).

## Calendario y partidos

### Fechas

Una fecha es un número de 0 a 365, contado como en un año bisiesto: 0 es el 1 de enero y 60 el 1 de marzo. En los años que no son bisiestos no se pasa por el 29 de febrero, por los saltos del invierno. Están todas en cuatro tablas de `season_mode_data.c`:

| Tabla | Cada entrada | Quién la lee |
| --- | --- | --- |
| `gSeasonPeriods` | primer y último día. 0 temporada regular, 1 desempates, 2 a 4 rondas de la postemporada, 5 invierno, 6 concentración, 7 pretemporada, 9 y 10 ventanas de traspasos, 11 septiembre, 12 renovaciones, 13 agentes libres, 17 a 28 los meses | `Season_IsInPeriod` |
| `gSeasonFixedEvents` | un día. 0 a 18 partidos de la postemporada, 20 fin de los traspasos, 24 renovaciones, 29 fin de los agentes libres, 54 primer día de las ofertas de la CPU, 56 fin del año | `Season_IsEventDay` |
| `gSeasonRuleDates` | mes, semana y día de la semana (0 es domingo). 0 draft, 1 partido del All-Star | `Season_CalcEventDay` |
| `gWinterStops` | las 20 paradas del invierno | `Season_IsStopDay` |

`lbl_1_rodata_3F700` tiene los días contados desde el partido del All-Star: los votos del público, desde 6 semanas antes; los equipos, 9 días antes; el último voto, de 8 a 4 días antes. Las reglas por día de la semana solo van de 2008 a 2028.

### Los partidos

`Schedule_Build` vacía el año y elige entre dos caminos:

- **El real de 2008** (`Schedule_LoadOfficial`): solo el primer año, y solo si las seis divisiones tienen su número normal de equipos (`Schedule_CanUseOfficial`). Sale de un archivo del disco, `FILE_season_official_schedule`: 245 días de 16 partidos, cada uno con los dos clubes y la hora. Un club que no está en la liga da sus partidos a un equipo que ocupó su lugar en la división.
- **Uno generado** (`Schedule_Generate`) en todos los demás.

El generador (`ScheduleMaker_Run`):

1. `ScheduleMaker_DrawSeries` sortea rondas: 9 dentro de la división, 14 dentro de la liga, 2 entre ligas y 1 de rivales naturales. Cada una se usa dos veces, con el local cambiado.
2. `ScheduleMaker_PlaceRounds` las coloca en semanas. Las tablas que hay sobre cada función dicen la semana, el número de partidos y cuál de las dos mitades.

   | Rondas | Series | Partidos de un equipo |
   | --- | ---: | ---: |
   | División | 18 | 58 |
   | Liga | 26, y 2 cortas de 2 partidos alrededor del All-Star | 86 |
   | Entre ligas | 4 | 12 |
   | Rivales | 2 | 6 |
   | Total | | 162 |

3. `ScheduleMaker_MoveDays` mueve días para dejar descansos.
4. `ScheduleMaker_AddGame` da a cada partido una de nueve horas, de 12:00 a 22:05, todas con la misma probabilidad.

Los rivales naturales están en `Team_GetInterleagueRival`: 7 parejas de clubes. Los demás equipos se emparejan al azar.

`Season_RollRain` da el tiempo de cada partido en su día, si la opción de lluvia está activada: `lbl_1_rodata_3E018` tiene la probabilidad sobre 15 de cada estadio y mes.

### Postemporada

- **Quién va** (`Postseason_PickQualifiers`): tres ganadores de división y un comodín en cada liga. Un empate de dos equipos por una división se juega, en los días reservados, solo si uno de ellos es el del usuario.
- **Los demás empates** (`Postseason_BreakTieByRecords`): victorias en casa, fuera, en la liga, contra la otra liga, en la división y contra las otras divisiones, en este orden.
- **Partidos necesarios**: 3 en la primera ronda y 4 en las dos siguientes (`lbl_1_rodata_3EF58`).
- **Ventaja de campo**: el primer equipo de la serie. En la Serie Mundial es la liga que ganó el partido del All-Star (`Postseason_SetupWorldSeries`).
- **Partidos del primer equipo fuera** (`gPlayoffHomeSwapGames`, contados desde 0): 3 a 4 en la primera ronda y 2 a 4 en las otras. Por eso la primera ronda se juega con 3 en casa y 2 fuera, y las otras 2-3-2.

## Partidos que no juega el usuario

`DaySimulator` recorre los partidos del día y juega cada uno con `SimMatch`, unos pocos en cada fotograma. No hay pelota ni defensores: cada turno al bate es una tirada.

### Valoraciones

De 0 a 255, calculadas una vez antes del partido.

```
bateador = ((contacto + 14) * 16 + potencia + carrera * 16) / 4 + 8 * moral            SimMatch_CalcBatterRating
pitcher  = (velocidad * 1.5 + lanzamiento * 32 + control - 30) / 4 + 4 * moral         SimMatch_CalcPitcherRating
```

- La velocidad, en km/h. `moral` es la suma de la habilidad de moral del equipo.
- `lanzamiento` sale de `pitchTable766`, por tipo y nivel. El bucle recorre los huecos del 2 al 12 pero conserva solo el valor del último, así que **los demás lanzamientos no cuentan**.
- **Forma** (`SimMatch_ApplyForm`): muy buena suma 80 y buena 40; mala quita 40 y muy mala 80; descansando quita 200. Además, una tirada por debajo de 30: por debajo de 10 para los regulares, y por debajo de 50 para los irregulares.

### Un turno al bate

`SimMatch_CalcEdge` compara a los dos, y `SimMatch_RollPlateAppearance` tira de 0 a 1149:

```
ventaja = (bateador - pitcher + 255) / 2, de 0 a 255
hit          si tirada < ventaja / 2 + 200
out          si tirada < (ventaja - 128) / 2 + 1000
base gratis  en otro caso
```

Con los dos iguales: 22,9 % de hits, 64 % de outs y 13 % de bases gratis. Las habilidades mueven los dos límites (`SimMatch_ApplyTraits`), y luego se reparte cada clase:

| Tirada | Reparto antes de las habilidades |
| --- | --- |
| `SimMatch_RollHit` | 14 % jonrón, 2 % triple, 16 % doble, 68 % sencillo |
| `SimMatch_RollOut` | 35 % rodado, 35 % elevado, 24 % ponche, 3 % otro elevado, 3 % error |
| `SimMatch_RollFreeBase` | 7 % golpeado, 59 % base por bolas, y el resto base por bolas, toque o elevado de sacrificio según la situación |

- **Quien va ganando se frena:** con 1 a 6 carreras de ventaja, la ventaja del turno baja 16 por cada una. En los demás casos, si un equipo tiene 15 carreras o más baja 200.
- **Entradas extra:** desde la 10.ª el bateador tiene siempre la ventaja máxima.
- **Final:** 9 entradas. Si hay empate sigue hasta 20; en pretemporada acaba en la 9.
- **Pitchers** (`SimMatch_ChangePitcher`): el cerrador entra desde la 9.ª con 1 a 3 carreras de ventaja. Un abridor sin carreras en contra no se cambia hasta que pasa su límite en 30. El límite es resistencia / 4, más 70 para el abridor y 10 para los demás, hasta 120 lanzamientos.

## Traspasos

### Cuánto vale un jugador

`PlayerWorth_Calc` es el valor que se usa en traspasos, renovaciones, fichajes y bajas.

| Parte | Fórmula |
| --- | --- |
| Bateo | `mainPoints[contacto] + potencia / 2` |
| Defensa | `(mainPoints[defensa] + mainPoints[brazo] + minorPoints[errores] + minorPoints[carrera]) * 2 / 3` |
| Carrera | `mainPoints[carrera]` |
| **Jugador de campo** | la suma de las tres × 9 / 10, más la mitad de los puntos de las habilidades (50 como mucho) |
| Control | 0 hasta 85, y luego medio punto por cada uno, 50 como mucho |
| Resistencia | 0 a 100, con tres escalas: abridor, relevista y cerrador |
| Velocidad | 1 punto por cada km/h desde 125 (25 como mucho), 2 más desde 151 y 3 más desde 156 |
| Lanzamientos | 4 por cada uno (20 con 5 o más), y su calidad por tipo y nivel, 150 como mucho |
| **Pitcher** | la suma, `minorPoints` de defensa y brazo, × 1,05 si es zurdo, más la mitad de los puntos de las habilidades (50 como mucho) |

```
mainPoints  = 0, 0, 7, 15, 25, 40, 50, 55, 60, 65, 70, 75, 80, 85, 95, 100
minorPoints = 0, 0, 3,  7, 12, 20, 25, 27, 30, 32, 35, 37, 40, 42, 47,  50
```

Los traspasos multiplican por la edad (`gWorthByAge`), con una línea recta entre los dos extremos:

| Edad | % | Edad | % |
| --- | ---: | --- | ---: |
| hasta 18 | 125 | 33 a 40 | 100 a 95 |
| 18 a 25 | 120 a 110 | 40 a 45 | 95 a 90 |
| 25 a 30 | 110 a 100 | 45 a 55 | 90 a 85 |
| 30 a 33 | 100 | | |

### Aceptación

`Trade_CalcAcceptChance` da la probabilidad en ‰. Las cinco estrellas de la pantalla son ese número dividido entre 200. Es 0 si el traspaso [rompe una plantilla](#plantillas), o si lleva a un jugador del All-Star a la otra liga en los 9 días anteriores al partido.

**Jugadores por jugadores** (`Trade_CalcChanceForPlayers`):

1. Cada lado suma su mejor jugador, y los demás divididos entre 30 (`gTradeOtherPlayerDivisor`).
2. Lo que se ofrece se multiplica por lo que necesita el otro equipo, de 0,8 a 1,3 (`CpuTrade_CalcNeed`). Lo que se pide, por la importancia que tiene allí el jugador: 0,8, 1,0, 1,1, 1,2 o 1,4 (`RosterPlan_GetImportance`).
3. La probabilidad va de 10 ‰ cuando lo ofrecido es el 70 % de lo pedido, a 990 ‰ cuando es el 130 %.
4. Hasta 100 ‰ menos si los salarios ofrecidos son más altos que los pedidos: nada con el 10 %, todo con el 300 %.
5. El dinero que añada cualquiera de los dos se calcula como en una venta, y cambia el resultado.

**Dinero por jugadores** (`Trade_CalcChanceForMoney`, `Trade_CalcChanceOfSale`). El precio de un jugador es su salario más [el salario por su valor](#salarios), con los mismos factores:

| | 10 ‰ | 990 ‰ |
| --- | --- | --- |
| Comprar | 1,0 × precio | 5,0 × precio |
| Vender | 0,9 × precio | 0,4 × precio |

Después, en este orden:

| Cambio | Cantidad | Código |
| --- | --- | --- |
| Misma liga, en la temporada regular | −50 | `Trade_PenalizeRivals` |
| Además, mismo número de división | −50 más | `Trade_PenalizeRivals` |
| Probabilidad de 400 o más | +0 en abril, +20 en mayo, +40 en junio y +60 el resto del año | `Trade_AddDeadlineBonus` |
| Cada jugador con menos de 10 días en su equipo | la probabilidad es 0 | `Trade_LimitByNewness` |
| Cada jugador con 10 a 90 días | × 0 a 100 %. De abril a julio del primer año, × 30 a 100 % de 0 a 30 días | `Trade_LimitByNewness` |

El resultado va de 10 a 990.

La respuesta llega en un día al azar (`CpuTrade_AnswerOffer`): 20 % el primer día, y luego 40, 60, 80 y 100 % (`lbl_1_rodata_3F2C0` en los símbolos; en `trade.c`, la tabla local `t` y `lbl_1_rodata_3F2D0`). Fuera de temporada llega en la fecha siguiente.

### Ofertas de la CPU

`CpuTrade_RunTeam`, una vez al día por cada equipo de la CPU. `gCpuTradeOdds` tiene una fila por mes:

| Mes | Ofertas al día | Hoy hay ofertas (‰) | Este equipo lo intenta (‰) |
| --- | ---: | ---: | ---: |
| Enero | 10 | 800 | 700 |
| Febrero | 4 | 700 | 700 |
| Marzo | 2 | 500 | 50 |
| Abril | 1 | 170 | 50 |
| Mayo | 1 | 500 | 120 |
| Junio | 1 | 900 | 250 |
| Julio | 3 | 950 | 650 |

- Un equipo no lo intenta si tiene 25 jugadores o menos, si tiene una oferta pendiente, en los 5 días siguientes a un traspaso, o antes del 15 de abril en la temporada regular.
- **Tampoco lo intenta desde 5 días antes del draft hasta que acaba la temporada** (`CpuTrade_IsDraftNear`): los días que faltan son negativos después del draft, y la condición es "5 o menos". Por eso la fila de julio no se usa, y la de junio solo en sus primeros días.
- Da 1 jugador (80 %), 2 (15 %) o 3 (5 %) (`CpuTrade_RollCount`). En temporada no son de la alineación. Fuera de ella, 70 % cualquiera y 30 % solo de la alineación; desde junio, si está a 20 partidos o más, 85 % y 15 %.
- Pide el mismo número, todos de un equipo: de la otra liga (45 %), de otra división (35 %) o de cualquiera (20 %) (`CpuTrade_RollPartners`).
- Para cada uno busca un valor del 85 al 110 % y un salario del 30 al 300 % (`CpuTrade_IsFairFor`), y elige al azar entre los 10 primeros.
- No usa jugadores ya traspasados ese año, lesionados, ni los últimos de una mano o de una posición.

## Contratos

### Salarios

`Contract_CalcAskingSalary` calcula lo que pide un jugador al que no le quedan años. Tiene dos caminos:

- **Con años de profesional** (`Contract_CalcRaise`): el salario actual por un porcentaje, según las cifras de la temporada comparadas con la anterior.
- **En el primer año** (`AskingSalary_CalcPerformanceRate`): un salario por rendimiento, `gSalaryByPerformance`.

El porcentaje del primer camino:

1. **Puntuación.** Cada estadística da puntos por cuánto cambió en %, de −47 a 53, con extras por las buenas marcas. Las funciones son `Contract_CalcBatterRaise`, `Contract_CalcStarterScore` y `Contract_CalcRelieverScore`.
2. × el resultado del equipo, del 90 al 110 %, y 5 más por cada título ganado (`Contract_CalcTeamRate`).
3. × la parte de la temporada jugada, si no jugó lo bastante para clasificarse: 20 % como mínimo.
4. \+ premios (`Contract_CalcAwardBonus`): 50 por el MVP de la liga o de la postemporada, 20 por mejor novato, premios de defensa o de bateo. \+ 20 por cada título, y 30 por mejor bateador, pitcher o relevista.
5. **Porcentaje** (`Contract_CalcRaiseFromScore`): 100 puntos mantienen el salario. La puntuación máxima (400 bateadores, 350 abridores, 370 relevistas) da el techo: 500 % hasta 2.000, bajando a 250 % en 4.000 y 150 % desde 12.000. Una puntuación negativa baja hasta el 40 %.
6. **Servicio** (`Contract_ScaleRaise`): la subida es × 1,75 al pasar de 3 años en las mayores, para algunos orígenes, y × 1,2 al pasar de 6. Luego se recorta según el salario, `gSalaryRaises`:

   | Salario | Parte de la subida |
   | --- | --- |
   | hasta 1.000 | 100 % |
   | 1.000 a 5.000 | 100 a 60 % |
   | 5.000 a 10.000 | 60 a 35 % |
   | 10.000 a 15.000 | 35 a 20 % |
   | 15.000 a 20.000 | 20 a 10 % |
   | 20.000 a 30.000 | 10 a 5 % |

7. **Límites** (`Contract_ApplyRaise`): de 390 a 30.000, y el mínimo que se pide sube 10 cada año. Antes de 3 años de servicio el tope es 800, 900 y 1.000 (`lbl_1_data_150428`).

Un año de servicio son 172 días en las mayores; 3 años son 516 y 6 años 1.032.

El salario por valor (`Contract_CalcSalaryByValue`, `gSalaryByValue`) se usa para el precio en los traspasos:

| Valor | Salario | Valor | Salario |
| --- | --- | --- | --- |
| 0 a 250 | 390 a 1.000 | 350 a 400 | 4.000 a 6.500 |
| 250 a 300 | 1.000 a 2.000 | 400 a 450 | 6.500 a 10.000 |
| 300 a 350 | 2.000 a 4.000 | 450 a 500 | 10.000 a 15.000 |

### Renovaciones

De los jugadores a los que no les quedan años, los que tienen 6 años de servicio pueden ser agentes libres (`Contract_WillBeFreeAgent`). Un equipo de la CPU renueva a todos los demás. De los que pueden irse renueva a todos menos 1 a 3, al azar (`ContractRenewal_RenewTeam`), **pero solo si son más de tres**: con menos, no renueva a ninguno. Firma por 1 a 5 años, sin pasar de los 3 o los 6 años de servicio (`Contract_PickYears`).

Después, `ContractRenewal_ReleaseTeam` enviaría a la reserva a jugadores poco útiles con años por cumplir, pero no lo hace nunca: necesita más de 12 bateadores o más de 4 lanzadores a punto de irse, y las renovaciones dejan tres como mucho. Resta del equipo entero a los que se quedan, cuando lo que tendría sentido es comparar a los que se quedan.

Dar de baja a un jugador cuesta (`Contract_CalcReleaseCost`) el 80 % del salario por el primer año que quede después de este, el 90 % por el segundo, y así; y por el actual el 50 % de marzo a junio, el 40 % desde julio, el 20 % fuera de temporada y el 10 % el 8 de noviembre.

### Agentes libres

El mercado está abierto el 8 y el 15 de diciembre, las dos paradas del calendario. En cada una los jugadores miran sus ofertas (`PlayerOffers_PickOffer`). Una oferta se acepta con su puntuación como porcentaje, de 0 a 95:

| Oferta | Puntuación |
| --- | --- |
| Del usuario (`PlayerOffers_RateUserOffer`) | `dinero * 100 / pedido - 15`, más 8 por cada año después del primero. Si el contrato pasa de los 3 o los 6 años de servicio, la puntuación es casi 0 |
| De un equipo de la CPU (`PlayerOffers_AddTeamOffer`) | 15, 20, 25, 30 o 35, según un orden fijo de los 30 clubes |
| Su propio equipo | 5 más |

El día 15 las puntuaciones de un jugador se suman, y hay hasta cinco rondas más (`WinterFreeAgents_FinishMarket`).

En las dos ventanas de fichajes un equipo de la CPU toma jugadores de la reserva hasta tener 40, o 42 en junio y julio después del draft (`CpuTeam_SignFreeAgents`). Fuera de la temporada, solo si tiene menos de 24; en la temporada, 4 días de cada 5 (`CpuTeam_WantsFreeAgent`). En la reserva caben 500: si está llena, se borra al más antiguo (`Roster_DropOldestFreeAgent`).

### Retirada

`Retirement_PickPlayers`, el 1 de noviembre, por liga:

| | Bateadores | Pitchers |
| --- | ---: | ---: |
| Desde la edad de | 35 | 38 |
| Rendimiento de la temporada | 200 o menos | 200 o menos |
| Probabilidad | 80 % | 80 % |
| Máximo en cada liga | 6 | 6 |

- 10 % más por cada año por encima de 45.
- Si hay sitio en la liga para los jugadores del año siguiente, 20 % menos y 4 como mucho.
- Un equipo nunca se queda con menos de 9 bateadores o 1 pitcher.
- Antes de esto, si no hay sitio, se retiran los jugadores sin equipo: primero los de 35 o más con un valor inferior a 250 (`Retirement_PickFreeAgents`).

## Jugadores

### Práctica y progresión

Solo para el equipo del usuario, y con la opción de progresión activada. Los equipos de la CPU tienen [otro sistema](curiosidades.md#progresión-mensual-de-los-equipos-de-la-cpu).

Cada habilidad tiene de 0 a 255 puntos, y empieza en 127. La práctica y los partidos suman puntos; pasar del coste sube uno la habilidad y quita el coste, y por debajo de 0 baja (`Growth_CountLevels`).

```
coste = base + (255 - base) * (nivel - mínimo) / (máximo - mínimo)        Growth_GetLevelCost
```

`base` está en `gGrowthCosts`, y se elige por el máximo de la habilidad: 180 para un máximo de 3 (trayectoria), 150 para 7 (lanzamientos), 100 para 15 y para la velocidad de lanzamiento, y 30 para 255 (potencia, control y resistencia).

**Práctica**, cada día de concentración, pretemporada y temporada (`PracticeGrowth_CalcPoints`):

| Práctica | Temporada | Concentración y pretemporada |
| --- | ---: | ---: |
| Trayectoria | 1 | 10 |
| Contacto | 2 | 20 |
| Potencia | 3 | 30 |
| Contacto y potencia | 1 cada una | 10 cada una |
| Brazo, defensa y errores | 1 cada una; una de las tres, al azar, no recibe nada | 10 cada una |
| Velocidad de lanzamiento | 2 | 20 |
| Control | 3 | 30 |
| Un lanzamiento | 1 | 10 |
| Carrera | 2 | 20 |
| Resistencia | 3 | 30 |
| Habilidad especial | 3 | 30 |
| Forma, posición o lanzamiento nuevo | 6 | 128 |
| Descanso, dos clases | 10 o 5 de energía | 100 o 50 |

- Con el material de esa práctica, × 1,5, 2 o 2,5. Con el artículo especial 40 de la tienda, × 1,5 más.
- En grupo, × 1,5. Pero `PracticeGrowth_CalcPoints` pregunta si está en un grupo el jugador del primer registro de práctica, no el que practica: **la bonificación la tienen todos, o ninguno**.
- En pretemporada (1 a 18 de marzo), × 0,7. La práctica de un lanzamiento no baja: el recorte se aplica a otro lugar de la lista.
- Aprender es cuestión de azar cuando los puntos están completos: 80 % para una forma o una posición, y para un lanzamiento nuevo 30 % (1 % si no es pitcher). Una habilidad especial pide condiciones en su lugar (`gGrowthTraitRules`).

**Partidos** (`MatchGrowth_CalcPoints`): `gMatchGrowthRules` dice qué estadísticas del partido suman o restan en cada habilidad. Hay diez listas, y cada entrada es una estadística y sus puntos.

**Potencial** (`TeamGrowth_RollStarBonus`, `lbl_1_rodata_41530`): cada día, en la edad adecuada, una probabilidad de la mitad más en una habilidad.

| Potencial | Edad | Probabilidad |
| ---: | --- | --- |
| 0 | 30 a 35 | 10 a 1 % |
| 1 | 28 a 33 | 15 a 3 % |
| 2 | 24 a 29 | 20 a 5 % |
| 3 | 21 a 28 | 25 a 10 % |
| 4 | 18 a 28 | 35 a 15 % |

### Envejecimiento

`Decline_RunYear`, cada 1 de noviembre, para los jugadores de 35 a 60 años de todos los equipos, y solo con la opción de progresión activada.

| Habilidad | Lo máximo que pierde | Nunca por debajo de | Sin jugar | Nunca por debajo de |
| --- | ---: | ---: | --- | ---: |
| Trayectoria | 1 | 1 | 0 a 2 | 1 |
| Contacto | 3 | 1 | 2 a 4 | 1 |
| Potencia | 40 | 40 | 40 a 70 | 25 |
| Carrera | 3 | 4 | 2 a 4 | 3 |
| Brazo, defensa, errores | no bajan | | 2 a 4 | 3 |
| Velocidad de lanzamiento | 5 | 125 | 7 a 12 | 120 |
| Control | 40 | 100 | 10 a 30 | 80 |
| Resistencia | 40 | 30 | 20 a 50 | 25 |

- **Con cifras** (`Decline_LowerByStats`, `lbl_1_data_14FEA0`): la temporada da un objetivo, y la edad lo baja: nada hasta los 40 o 42, y más en cada tramo siguiente (`lbl_1_rodata_3CC08`, `lbl_1_rodata_3CC5C`). La pérdida es una tirada entre el valor actual y el objetivo. Una buena temporada puede evitarla.
- **Sin cifras** (`Decline_LowerWithoutStats`, `gDeclineLosses`): una tirada fija. Los lanzamientos pierden de 0 a 2 niveles.
- Después `Decline_RemoveTraits` quita las habilidades especiales cuyas condiciones se cumplen (`gDeclineTraitRules`).

### Forma, energía y fatiga

Son tres cosas distintas.

- **Forma**: de 0 muy buena a 4 muy mala. Cada día puede moverse uno (`ConditionRules_UpdateDay`). Las probabilidades siguen un ciclo de 23 días, distinto para cada jugador; con más energía, mejor. El día del partido del All-Star se sortea de nuevo.
- **Energía**: de 0 a 300. Un partido cuesta 5 hasta los 25 años, y hasta 11 a los 35 (`TirednessRules_TakeMatchEnergy`). **Desde los 36 esa parte es 0**: el último tramo no tiene caso. Se suma lo que hicieron en el partido. Vuelve con la práctica de descanso; 3 cada día en las menores; y, para los equipos de la CPU, 3 o 9 con una probabilidad entre cinco cada una (`TirednessRules_RecoverAll`). Fuera de temporada, × 7.
- **Fatiga**: la de los pitchers. Baja 10 cada día, y por encima de un límite están descansando y no pueden jugar (`Condition_SetFatigue`).

`gSeasonTuning` tiene los números de las tres: `SeasonTuning_GetValue(table, index)`.

| Tabla | Valores | Qué son |
| ---: | --- | --- |
| 0 | 300, 3 | energía máxima; recuperación de cada día |
| 1 | 5, 12, 25, 36 | energía de un partido, joven y mayor, y las dos edades |
| 2 | 23 | días del ciclo |
| 3 | 50, 20, 30, 50, 20, 0, 40, 10 | fatiga: 0 el máximo, 2 y 3 los límites para descansar, 7 el paso de cada día |
| 4 | 24 números de 0 a 6 | el ciclo |

### Lesiones

Solo con la opción activada, y no fuera de temporada. Después de cada partido, para cada equipo (`Injury_RollAfterMatch`): tres nuevas como mucho, y dejando siempre 9 bateadores sanos y un pitcher en las mayores.

- **Con un incidente en el partido** (`Injury_RollPlayed`): un porcentaje de `gInjuryChanceByIncident`, × 3, según el tipo de incidente. 5 más desde los 25 años. La mitad con la habilidad buena de lesiones, el doble con la mala. Y tantos más como puntos queden de la última lesión: empiezan en sus días, y el descanso los baja.
- **Sin él** (`Injury_RollUnused`): unas pocas posibilidades entre 5.000, por edad (1 a 4), forma y habilidad, para 4 a 6 días. Ninguna con una forma muy buena.
- **Días**: `baseDays`, por causa, de 2 a 200, más 1 a 4. Desde 10 días es la lista corta, 15 días como mínimo; desde 41, la larga, 60.
- **Causa** (`MatchInjury_RollCause`, `lbl_1_data_14AC08`): según el tipo de incidente y la parte del cuerpo, que `MatchInjury_RollPlayerFlags` sortea con la misma tabla. Las causas 1 a 13 tienen nombre en el disco (`TextWindow_GetInjuryName`: lista 0 de `common_pawa_code`), desde golpes y esguinces hasta la rotura del tendón de Aquiles (10, 180 días) y la del ligamento de la rodilla (13, 200 días). `baseDays` tiene también 5 días para una causa 14, que no tiene nombre allí y que ninguna tabla da.
- Hay dos excepciones: un jugador en un traspaso que se está negociando, y desde el 1 de septiembre los que estaban en las mayores el 31 de agosto (`SeasonInjury_CanHappen`).

El incidente es el primer byte del registro del jugador en el partido. Lo pone lo que ocurre en el partido, cada cosa con su probabilidad, y `Injury_RollRecovery` puede borrarlo al acabar la escena de la lesión:

| Tipo | `gInjuryChanceByIncident` | Qué ocurrió | Código |
| ---: | ---: | --- | --- |
| 1 | 3 | un pelotazo del lanzador | `Batter_IsHurtByPitch`, en `at_bat.c` |
| 2 | 2 | un foul contra el propio cuerpo del bateador | `at_bat.c` |
| 3 | 8 | un lanzador cansado: sin resistencia, o con 100 lanzamientos o más | `Pitcher_RollInjury` |
| 4 | 6 | una pelota fuerte golpea a un defensor | `Fielder_GetHitByBall` |
| 5 | 4 | un corredor se desliza con los pies por delante | `Runner_UpdateAdvanceRun`, `Runner_UpdateReturnRun` |
| 6 | 4 | un corredor se desliza de cabeza | las mismas, y `Runner_UpdateRunToFirst` |
| 7 | 6 | un defensor bloquea home y frena a un corredor | `Fielder_TagNearbyRunners` |
| 8 | 6 | un defensor choca contra el muro | `Fielder_HitWall` |
| 9 | 2 | un defensor se lanza a por la pelota | `Fielder_StartDive` |
| 10 | 3 | un corredor derriba a un defensor | `Fielder_KnockDownDropBall`, `Fielder_KnockDownHoldBall` |

## Plantillas

| Límite | Valor | Código |
| --- | --- | --- |
| Jugadores de un equipo | 10 a 44 | `Trade_IsRosterLegal` |
| Bateadores y pitchers | 9 y 1 como mínimo, también en las mayores | `Roster_CheckValidity` |
| En las mayores | 25; 40 en septiembre, en los desempates y fuera de temporada | `Roster_GetMajorsLimit`, `Season_HasLargeRosters` |
| Agentes libres | 500 | `Roster_SendToFreeAgents` |

Un jugador que cambia de equipo va siempre a AAA: `Roster_PickLevelAfterMove` cuenta las posiciones de las mayores con el número del jugador que se mueve, no con el de cada lugar, y su condición nunca se cumple. Después `Roster_CallUpMinimum` completa el equipo.

### Decisiones de los equipos de la CPU

`RosterWork`, cada día. El orden de los equipos es al azar en la temporada regular, y el del draft el resto del año.

1. **Traspasos** (`CpuTrade_RunTeam`). En la postemporada solo se calculan las plantillas.
2. **Bajas** (`CpuTeam_ReleaseExtra`): con más de 42 jugadores, o con más de 40 el día antes del draft. De los que no son importantes, el peor por valor con un año de profesional o menos. Si no hay ninguno, `CpuTeam_PickReleased` devuelve el último de la lista, que es el mejor.
3. **Fichajes** (`CpuTeam_SignFreeAgents`).
4. **Mayores y menores** (`MajorsPicker_Run`). `RosterPlan` da a cada jugador un papel, y al papel una importancia de 0 a 5. Un jugador sube si esto se cumple:

   ```
   forma (3, 1, 0, -1, -3) + bonificación de energía >= necesidad de la importancia (0, 1, 0, -1, -2, -4)
   ```

   En la postemporada, y desde el 20 de septiembre si el equipo está clasificado, solo cuenta la importancia (`MajorsPicker_IsDecisiveTime`).

### Draft

Dos rondas (`Draft_IsOver`), con 70 jugadores nuevos (`Draft_CreateProspects`). `sTier5E10F4` tiene la parte de cada uno de los cinco niveles, una fila por año: el quinto, que es el mejor, va del 1 % al 10 %. El nivel elige la fila de habilidades del jugador nuevo, en `gMadeUpAbilities` para los bateadores (`PlayerGenerator_RollBatting`) y en `lbl_1_rodata_3E650` para los lanzadores (`Draft_RollPitchingAbilities`). En un campocorto, el poder pasa de 40 a 60 en el primer nivel a 100 a 120 en el quinto, y el contacto de 3 a 6 a 6 a 9. `Draft_RollPotential` da el potencial por edad. Un equipo con 44 jugadores no puede elegir uno más (`Draft_CheckRoom`).

## Dinero

El equipo empieza con 100.000 (`Finance_InitLedger`). No se ha encontrado ningún ingreso por entradas: el dinero de cada día sale de las cifras de los partidos.

| Concepto | Cantidad | Código |
| --- | --- | --- |
| Bonificaciones de los partidos | [ver más abajo](#bonificaciones-de-los-partidos) | `Finance_PostIncomeBreakdown` |
| Premio de la semana | 100 por cada jugador | `SeasonMessages_QueueWeeklyAwards` |
| Premio del mes | 250 por cada jugador | `SeasonMessages_QueueMonthlyAwards` |
| Títulos y premios del año | 1.000 cada uno | `SeasonMessage_PayReward` |
| Primera ronda | 15.000 ganada, 20.000 sin perder; 5.000 perdida, 2.500 sin ganar | `SeasonMessage_PayReward` |
| Campeonato de liga | 20.000 ganado, 25.000 sin perder | `SeasonMessage_PayReward` |
| Serie Mundial | 50.000 | `SeasonMessage_PayReward` |
| Reparto de ingresos, 31 de octubre | de 0 para el mejor equipo a 10.000 para el peor | `Finance_AddStandingsIncome` |
| Salarios, cada día de la temporada regular | `nómina / 7 / 31` | `Finance_PayDailySalaries` |
| Impuesto de lujo, 31 de enero | 22,5 % de lo que pase del límite; 30 % la segunda vez y 40 % después | `Finance_CalcLuxuryTax` |

- El límite del impuesto está en `lbl_1_rodata_44AE8`, uno por año: 155.000; 162.000; 170.000; 178.000; 186.000; 194.000; 202.000; 210.000; 218.000; 226.000.
- El salario diario divide entre los días de un mes, pero pide el mes con el número del año (8 a 17), así que siempre es enero: 31.

### Bonificaciones de los partidos

Dos clases, en `finance_display_2.c`:

- **17 con nivel** (`lbl_1_rodata_41DE0`). Cada una tiene un objetivo y un precio para cada nivel de 1 a 5: 10, 20, 30, 40 y 50. Cumplirlo bien da puntos; 99 puntos, un nivel más. Se paga en proporción a cuánto se pasó del objetivo, con un techo de × 3 o × 1,5 (`Finance_GetBonusCapRate`).
- **36 eventos** (`lbl_1_rodata_41FC0`), de 10 a 1.000 cada uno.

`Finance_CalcMatchPoints` multiplica por el 90 % más la dificultad de las opciones; después, la mitad en pretemporada y × 1,5 en la postemporada.

### Tienda

`gSeasonShopItems`: clase, nivel, días que dura y bonificación. 12 clases de material con tres niveles, de 150, 180 y 210 días, y 9 artículos especiales que no se gastan. Solo se gasta el mejor de cada clase (`SeasonShopItem_SpendDay`). Los precios no están en esta tabla, y no se han localizado.

## Premios y récords

| Premio | Cómo se decide |
| --- | --- |
| Jugador de la semana | cifras de la semana comparadas con las mejores de la liga (`WeeklyAward_CalcBatterScore`, `WeeklyAward_CalcPitcherScore`). 25 semanas |
| Jugador, pitcher, novato y relevista del mes | `MonthlyAward_RunMonth`. El relevista necesita al menos un salvamento |
| MVP | `AwardScore_CalcMvp`: hits, robos, jonrones y carreras impulsadas, hasta 50 cada uno; promedio y OPS, hasta 100 cada uno, si se clasifica. × 100 a 109 % por los títulos del equipo |
| Mejor bateador y mejor pitcher | el mismo tipo de puntuación (`LeagueBests_CalcBatterScore`, `LeagueBests_CalcPitcherScore`), sin el equipo |
| Mejor relevista | `3 * salvamentos + victorias + partidos acabados - 2 * derrotas - 2 * salvamentos perdidos`, si abrió la mitad de sus partidos o menos (`AwardScore_CalcReliever`) |
| Mejor novato | `AwardScore_CalcRookie`, 25 puntos como mínimo |
| Defensa, 9 posiciones | el porcentaje de fildeo, entre los 10 con más partidos en la posición (30 jardineros) |
| Bateo, 9 posiciones | la puntuación del mejor bateador, entre los que tienen más partidos: uno por equipo, tres en los jardines. La Liga Americana tiene el bateador designado, y la otra el pitcher |

`PerformanceScore_CalcPoints(best, floor, value, points)` está debajo de casi todos: `points` en la mejor marca de la liga, 0 en el suelo, y una línea recta entre las dos.

Los votos del All-Star (`AllStar_CountVotes`) usan la misma puntuación, con algo de suerte, y nunca bajan de un recuento al siguiente.

**Récords.** `Record_UpdateTable` lleva las tablas de las mejores temporadas (16 marcas de bateo y 16 de pitcheo) y carreras (19 y 15). Se calculan al final de cada día. `TeamHistory` tiene los de cada equipo: títulos, rachas, y el partido con más hits, carreras y jonrones.

## Qué se guarda

El formato del archivo, su cabecera y los números de comprobación están en [Las partidas guardadas](partidas.md). La parte de Temporada tiene `0x60` bytes de resumen y este bloque (`SeasonData_Clear`, lugares desde su comienzo):

| Lugar | Tamaño | Qué tiene |
| --- | --- | --- |
| `0x0` | `0x47D9C` | la liga: equipos, partidos, clasificación, premios, récords |
| `0x47D9C` | `0x108` | fecha, año y contadores |
| `0x47EA4` | `0x3564` | datos del usuario: cuentas (`+0x540`), práctica y tienda (`+0x934`), y otros |
| `0x4B408` | `0x48720` | 1.686 jugadores de `0xB0` bytes |
| `0x93B28` | `0x9E10` | contrato de cada jugador: salario, años, servicio, potencial; `0x18` bytes cada uno |
| `0x9D938` | `0x2C00` | 32 equipos de 44 lugares, `8` bytes cada uno |
| `0xA0538` | `0xFA0` | 500 agentes libres, `8` bytes cada uno |
| `0xA14D8` | | sin identificar en esta página |
| `0xE3298` | | cifras de la semana, del mes y de la última temporada, `0x84` bytes por jugador |

Estos tamaños son fijos: más jugadores, equipos o años necesitan otro formato.

## Qué cambiar

La comparación con el original deja de ser exacta, como en cualquier mod. **Sin verificar en ejecución.**

| Efecto | Dónde |
| --- | --- |
| Más o menos traspasos de la CPU | `gCpuTradeOdds` |
| Traspasos de la CPU en julio | `CpuTrade_IsDraftNear`: devolver 0 cuando los días que faltan son negativos |
| Traspasos más fáciles | 7 palabras seguidas, que `trade.c` tiene en `lbl_1_data_156358`, `n61771C` y `lbl_1_data_156368`: los 6 bytes de la importancia, 13 y 7 (el 130 y el 70 %), 30 y 1 (los salarios, 300 y 10 %) y 10 (su peso). Para comprar y vender, `lbl_1_data_156378` y `lbl_1_data_15637C` |
| Dos jugadores por uno | bajar `gTradeOtherPlayerDivisor`: con 1, todos cuentan igual |
| Valor de la juventud | `gWorthByAge` |
| Salarios que suban menos | el tercer y el cuarto número de cada fila de `gSalaryRaises`, o el 500, 250 y 150 % de `Contract_CalcRaiseFromScore` |
| Salario máximo y mínimo | el 30.000 y el 390 de `Contract_ApplyRaise`, y los mismos en `Contract_CalcAskingSalary` |
| Impuesto de lujo | `lbl_1_rodata_44AE8` para el límite y `lbl_1_rodata_44B10` para los porcentajes |
| Dinero inicial | `Finance_InitLedger` |
| Progresión más rápida | `gGrowthCosts` en [`team_growth_sources_init.c`](../../src/game/season/team_growth_sources_init.c), o el segundo y el tercer número de `lbl_1_rodata_42BC0` y las siguientes |
| Equipos de la CPU que progresen bien | la corrección de [Curiosidades](curiosidades.md#progresión-mensual-de-los-equipos-de-la-cpu) |
| Envejecimiento más tardío o más suave | la edad 35 de `Decline_RunYear`, `lbl_1_rodata_3CC08` y `lbl_1_rodata_3CC5C` |
| Retirada más tardía | `lbl_1_data_155720`: edad, rendimiento y probabilidad, para bateadores y pitchers |
| Más hits o jonrones en los partidos simulados | el 200 y el 1.000 de `SimMatch_RollPlateAppearance`; el 14, 16 y 32 de `SimMatch_RollHit` |
| Que cuenten todos los lanzamientos en los partidos simulados | sumar en el bucle de `SimMatch_CalcPitcherRating`, y bajar el 32 en proporción |
| Práctica en grupo por jugador | el 0 de `SeasonPractice_IsInGroupAt` en `PracticeGrowth_CalcPoints`: tiene que ser el registro del jugador |
| Primera ronda 2-2-1 | la primera pareja de `gPlayoffHomeSwapGames`: 2, 3 |
| Fechas del año | `gSeasonPeriods` y `gSeasonFixedEvents`, las dos a la vez: muchas fechas están en ambas |
| Plantillas de 26 | el 25 de `Roster_GetMajorsLimit` |
| Más lesiones | `gInjuryChanceByIncident`, y el 5.000 de `Injury_RollUnused` |
| Lluvia | `lbl_1_rodata_3E018` |
| Más temporadas | el 10 de `Season_GetMaxYears`, que `Season_ConnectMode` copia en `gSeasonMaxYears` (MLB Life tiene 20: `LifeModeTools_GetMaxYears`). No basta: el 9 y el 10 de `DayWork_IsFinalSeasonYear` y `Season_PlanScenes`, y además `lbl_1_rodata_44AE8`, `sTier5E10F4` y las cuentas anuales tienen 10 lugares |

Para un port: los partidos del año, los traspasos, la progresión y los partidos simulados no usan el renderizador. `SimMatch` tiene su propio generador de azar (`SimMatch_RandBelow`), pero el resto comparte `Random_GetBelow` y otros, así que el orden de las llamadas cambia los resultados.

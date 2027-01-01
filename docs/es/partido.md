# El partido

[English](../match.md)

Cómo se juega un partido: del lanzamiento al resultado de la jugada, con las fórmulas, sus tablas y la función que tiene cada una. Para cambiar el juego o para escribirlo de nuevo en otro motor.

- **Método:** análisis estático del código. Nada de esta página está verificado en ejecución.
- **No está aquí:** las [cámaras](camaras.md), los [estadios, el viento y los muros](estadios.md) y los [fallos](curiosidades.md#fallos), salvo lo que entra en una fórmula.
- **Lo que no está claro** está en [su propia sección](#lo-que-no-está-claro).

## Unidades

| Qué | Unidad |
| --- | --- |
| Tiempo | un fotograma, 60 por segundo |
| Lanzamiento y bate | 1 metro = 19,979355 unidades. El sitio es `pitchX`, `pitchY`, `pitchZ` de `gAtBat`; el plato está cerca de z = -10,9 |
| Campo | metros, y metros por fotograma. El home es el origen, el campo va hacia -z, la primera base está en (19,4, -19,4) y el montículo en (0, -18,4) |
| Malla del estadio | 1 metro = 10,26739 unidades |
| Velocidad de un lanzamiento y de un tiro | km/h |
| Valoraciones de un jugador | De 0 a 15: contacto, velocidad de carrera, brazo, defensa, resistencia a errores. De 0 a 255: poder, control, resistencia. De 0 a 3: trayectoria |

Del bate al campo, `Ball_LaunchFromBat` multiplica por 0,7181699 / 10,26739 = 0,069947, y no por 1 / 19,979355: un golpe sale 1,4 veces más rápido de lo que dice la escala del lanzamiento, y el rozamiento lo compensa.

La zona de strike es la misma para todo el mundo (`Pitch_IsTakenStrike`): y de 4,317 a 16,217 y x de -5,25 a 6,277, o al revés si quien batea es zurdo. Son 0,58 m de ancho y 0,60 m de alto.

`Rand_Range(n)` da de 0 a n, **los dos incluidos**; `Rand_GetUpTo(n)` y `Random_GetRange(0, n)` dejan fuera el n.

## El recorrido

[`match_state.c`](../../src/game/match/state/match_state.c) va de escena en escena: presentación, preparación, juego, cambio de campo, final. El centro es `MatchState_RunPlay`, y sus pasos son `MatchState_UpdateAtBat`, `MatchState_StartFieldPlay`, `MatchState_UpdateFieldPlay` y `MatchState_EndFieldPlay`, con fundidos por medio.

| Global | Qué tiene |
| --- | --- |
| `gMatch` | el marcador, la cuenta, quién está dónde, los niveles y dónde caerá el golpe. [`match_state.h`](../../include/game/match/match_state.h) |
| `gAtBat` | el lanzamiento, el bate y los planes de la CPU para los dos |
| `gField` | la jugada: pelota, nueve defensores, corredores. [`field_play.h`](../../include/game/match/field/field_play.h) |

### El turno al bate

`AtBat_Update` de [`at_bat.c`](../../src/game/match/at_bat/at_bat.c) ejecuta en cada fotograma una de las 44 funciones de `gAtBatStates` (el número está en `gAtBat + 0x37568`). Las de un lanzamiento normal:

| Estado | Función | Qué pasa |
| ---: | --- | --- |
| 7 | `AtBat_StartPitch` | lo prepara todo. `AtBat_RefreshForPitch` calcula las habilidades de los dos (`Pitcher_CalcPitchAbilities`, `Batter_CalcPowerAndContact`) antes de **cada** lanzamiento |
| 9, 10 | `AtBat_StartReady`, `AtBat_UpdateReady` | elegir el lanzamiento, formaciones, órdenes de robo, tiros a las bases |
| 11 | `AtBat_UpdateWindup` | el movimiento: puntería y esfuerzo. Al soltar, `AtBat_LaunchPitch` sortea el lanzamiento y empieza su vuelo |
| 13 | `AtBat_UpdateFlight` | un paso del lanzamiento y otro de quien batea. Cuando llega al plato, `Bat_ResolveContact` |
| 14 | `Match_UpdatePitchPastPlate` | nadie la tocó: `AtBat_CallPitch` la canta |
| 15, 16 | `AtBat_StartHit`, `AtBat_UpdateHit` | los primeros fotogramas del golpe; después, `Play_StartFromAtBat` |
| 21 | `AtBat_UpdatePickoff` | un tiro a una base. Cuesta 3 de resistencia a quien lanza |

El foul tip lo resuelve `Bat_CheckFoulTip`, y la pelota que da en el cuerpo de quien batea después del bate, `AtBat_UpdateFoulOffBody`. El pelotazo es `AtBat_CheckHitByPitch`: tres cajas alrededor de quien batea, y solo si no hizo swing.

### La jugada

`Play_Start` de [`play.c`](../../src/game/match/field/play.c) elige por `gMatch->play`: 0 golpe, 1 robo, 2 tiro a una base, 3 lanzamiento descontrolado, 4 toque, 5 ponche con lanzamiento descontrolado, 6 pelota pasada, 7 ponche con pelota pasada. En un golpe, `Play_StartHit` ya conoce todo el camino de la pelota, da sus órdenes a cada defensor y manda a quien batea a primera.

Después, `Play_UpdateLive` va en este orden en cada fotograma: `Ball_Update`, `PlayCamera_Update`, `Defense_UpdateFielders`, `Bases_Update`, `Umpire_Update`. La jugada termina cuando nadie corre y alguien tiene la pelota, tras una cuenta atrás de hasta 120 fotogramas (60 en un foul).

`Play_RecordResult` la anota: `Play_ChooseResult` elige el código del resultado, y `Play_DecideHitOrError`, si es hit, error o jugada de selección. `Match_CheckInningEnd` mira después de cada una si se acabó la entrada o el partido.

El juego rápido puede resolver un golpe sin jugarlo: `HitForecast_Resolve` ([`match_plate_appearance.c`](../../src/game/match/match_plate_appearance.c)) dice hit, out o jonrón por el sitio donde cae y la dirección, y [`quick_play.c`](../../src/game/quick_play/quick_play.c) anota ese resultado. En un partido normal el pronóstico no decide la jugada; lo usa el público.

## Forma y niveles

La **forma** es el estado del día de un jugador, `unk3` de `MatchSlot`: 0 la mejor, 2 neutra, 4 la peor; un lanzador con 5 o más empieza sin resistencia. Entra en casi todas las fórmulas, y además apaga habilidades:

- casi todas las habilidades buenas solo funcionan con forma de 0 a 3;
- casi todas las malas solo funcionan con forma 1 o más.

Los **niveles** de la CPU van de 0 a 4, uno para cada tarea, y son el índice de las tablas de [la CPU](#la-cpu). `Match_ApplyPlaySettings` los copia de los ajustes en cada media entrada.

| Campo de `gMatch` | Nivel de |
| --- | --- |
| `cpuPitchLevel` (0x6CF) | lanzar |
| `unk6D0` | batear |
| `level` (0x6D1) | defender |
| `runLevel` (0x6D2) | correr |

## Lanzar

### Tipos

`pitchTypes` y sus vecinas de [`pitch.c`](../../src/game/match/at_bat/pitch.c). El quiebre está en metros para un lanzador diestro, hacia +x (primera base), y se multiplica por la fuerza. Las últimas columnas son `breakDelay`, `pitchLevels` y `pitchDivisor`.

| N.º | Lanzamiento | Resta de velocidad | Conserva | Tarde | Lado | Caída | Empieza a quebrar | Resistencia | Al golpe |
| ---: | --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 1 | Fastball | 0 | 2 | 1 | 0 | 0 | 0 % | 1 | 16 |
| 2 | Segunda recta | 2 | 2 | 4 | -0,005 | 0,0188 | 40 % | 1 | 21 |
| 3 | Slider | 14 | 1 | 3 | 0,0275 | 0,0025 | 30 % | 0 | 19 |
| 4 | Hard Slider | 8 | 1 | 5 | 0,0225 | 0,0023 | 35 % | 1 | 18 |
| 5 | Cutter | 4 | 1 | 6 | 0,015 | 0,0019 | 40 % | 1 | de 17 a 15,3 |
| 6 | Curveball | 25 | -3 | 1 | 0,0244 | 0,0244 | 10 % | 0 | 20 |
| 7 | Slow Curve | 40 | -4 | 2 | 0,0281 | 0,0281 | 5 % | 0 | 25 |
| 8 | Dropball | 27 | -2 | 3 | 0,0231 | 0,025 | 15 % | 0 | 21 |
| 9 | Drop Curve | 28 | -3 | 1 | 0,0094 | 0,0256 | 20 % | 1 | 20 |
| 10 | Slurve | 18 | 0 | 2 | 0,02 | 0,0138 | 25 % | 0 | 20 |
| 11 | Knuckle Curve | 16 | -4 | 5 | 0,015 | 0,0225 | 30 % | 2 | 24 |
| 12 | Forkball | 18 | -2 | 2 | 0 | 0,025 | 30 % | 1 | 25 |
| 13 | Palmball | 32 | -3 | 1 | 0,0025 | 0,0313 | 5 % | 0 | 26 |
| 14 | Changeup | 25 | -4 | 1 | 0 | 0,0219 | 25 % | 0 | 25 |
| 15 | Circle Changeup | 23 | -4 | 2 | -0,005 | 0,0231 | 25 % | 0 | 23 |
| 16 | Vertical Slider | 14 | -2 | 4 | 0,0088 | 0,0263 | 30 % | 0 | 21 |
| 17 | Knuckleball | 34 | -2 | 3 | 0 | 0,0269 | 50 % | de 3 a 0 | 30 |
| 18 | Splitter | 10 | 0 | 4 | 0 | 0,0238 | 35 % | 1 | 25 |
| 19 | Foshball | 17 | -2 | 2 | 0 | 0,0231 | 30 % | 1 | 25 |
| 20 | Sinker | 21 | -1 | 2 | -0,0213 | 0,0213 | 10 % | 1 | 22 |
| 21 | Hard Sinker | 13 | 0 | 3 | -0,015 | 0,015 | 15 % | 1 | 20 |
| 22 | Screwball | 22 | 0 | 2 | -0,015 | 0,02 | 25 % | 1 | 22 |
| 23 | Shuuto | 9 | 1 | 2 | -0,0188 | 0,0025 | 30 % | 2 | 18 |
| 24 | Hard Shuuto | 6 | 1 | 3 | -0,015 | 0,0023 | 35 % | 1 | 17 |
| 25 | Sinking Fastball | 3 | 2 | 4 | -0,0125 | 0,005 | 40 % | 1 | 17 |
| 26 | sin nombre | 0 | 2 | 1 | 0 | -0,0125 | 45 % | de 2 a 1 | 16 |
| 27 | Gyroball | 0 | 5 | 1 | 0 | 0 | 0 % | 1 | 15 |
| 28 | el propio del jugador | el suyo | el suyo | el suyo | de su tipo base | de su tipo base | 0 % | la de su tipo base, y más cuanto más quiebra | 20 |

Los nombres de 3 a 25 y el 28 salen de los textos de Success, por medio de `gPitchKindToBoost`; el del 2, del editor de habilidades; el 27 es en lo que se convierte una recta con la habilidad gyroball. En el 5 el último número baja con el nivel, y en el 17 y el 26 baja la resistencia.

- **Conserva:** la pelota llega al plato a `velocidad - (20 - 2 × conserva)` km/h (`Pitch_CalcPlateSpeed`).
- **Tarde:** cuántos fotogramas antes que los demás empieza el quiebre que ve quien batea, y cuánto se frena la pelota por el camino (`Pitch_CalcBreakLateness`).
- **El propio del jugador:** el quiebre de su tipo base × (1 + 0,02 × su valor de lado o de caída).
- **Azar:** la dirección de la segunda recta gira hasta 2 grados; la del palmball, 10; y la del knuckleball, de 15 a 35, a un lado o al otro.
- **Corte natural** (habilidad): el 15 % de las rectas, o el 30 % con forma 2 o peor, se mueve 0,045 m hacia -x con un lanzador diestro: el lado del shuuto, y no el del cutter.

### Las habilidades del día

`Pitcher_CalcPitchAbilities`, que está en [`commentary_task.c`](../../src/game/sound/commentary_task.c). Con `f` = forma (5 como mucho; × 0,8 o × 1,2 por la habilidad de regularidad):

```
velocidad = valor - 2 × (valor - 80) / 80 × f + 1
control   = valor - 12 × f
nivel     = valor - f + 2                          cada lanzamiento con quiebre
```

Después resta, y nunca pasa del valor del jugador (el nivel para en 8):

| Causa | Velocidad × (v - 80) / 80 | Control | Niveles |
| --- | ---: | ---: | ---: |
| Cansancio: resistencia de 0 a -50, poco a poco; o presión 3 | 15 | 120 | 2,4 |
| Brazo frío: todo con `warmUp` a 0, nada de 1000 a 1200. Por encima de 1200, de 0,2 a 0,8 de ello | 10 | 80 | 1,6 |
| Lesión (Temporada, Liga, Life) | 6 | 50 | 1 |

El calentamiento solo cuenta con su opción activada (bit 6 de `gGameState + 0x14C`). Quien calienta en el bullpen gana 31, 41 o 62 con cada lanzamiento del partido según su papel, y después de 40 pierde 5 de resistencia con cada uno (`Match_WarmBullpenPitcher`).

### Velocidad

`Pitch_CalcSpeed` de [`pitch_delivery.c`](../../src/game/match/at_bat/pitch_delivery.c). `esfuerzo` es 0 con toda la fuerza y 1 con ninguna (`gAtBat + 0x37700`):

```
v  = limitar(80, velocidad del día + extras - azar(0 a 3), valor)
v -= resta × (v - 80) / 80             16 en lugar de la resta en una bola intencional
v -= 0,125 × esfuerzo × (valor - 80)
```

| Extras | km/h |
| --- | ---: |
| Presión 1, 2, 3 | -4, -7, -10 (-2, -5, -10 con mal genio) |
| Final fuerte: desde la 6.ª entrada, y desde la 9.ª | +2, +4 |
| Comienzo lento: menos de 3 outs, menos de 6 | -4, -2 |
| Contra zurdos, según la habilidad | ±2 |
| Mal cerrador, mal con corredores, bateador que intimida cerca | -2 cada uno |
| Descuidado, con un bateador flojo | -3 |

Hay tres formas de dar el esfuerzo mientras se mueve el brazo. Cada una pone además un *error de ritmo* de 0 a 1, que usa la sección siguiente:

| Control | Esfuerzo | Error de ritmo |
| --- | --- | --- |
| Con ritmo (`Pitch_ChargeRelease`, `Pitch_ReadReleaseTiming`) | desde 1, baja 1/32 en cada fotograma con el botón apretado | `1 - 0,0025 × s²`, con `s` los fotogramas desde 20 antes de soltar: 0 si se pulsa justo al soltar |
| Sin ritmo (`Pitch_UpdateHeldRelease`) | desde 0,6, baja 0,06 con cada pulsación | `0,5 × (1 - esfuerzo / 0,6)`: a más esfuerzo, menos precisión |
| Solo el mando de Wii (`Pitch_UpdateWindupControls`) | 1, 0,5 o 0, según lo fuerte que se agite | el que había al empezar |

### Dónde va

`Pitch_RollArrivalPoint`. Primero, si el lanzamiento es un fallo. La probabilidad de que salga bien (`Pitch_CalcControlChance`):

```
p = 0,95 + 0,1 × control / 255 - por tipo - por presión ± habilidades
```

| | Valor |
| --- | --- |
| Por tipo | rectas 0,01; de 12 a 16, 18 y 19: 0,03; 11 y 17: 0,06; los demás 0,02 |
| Presión 1, 2, 3 | 0,012, 0,016, 0,1 (0,018, 0,026, 0,1 con mal genio) |
| Receptor, por su habilidad, de 0 a 4 | -0,03, -0,005, 0, +0,005, +0,015 |
| Resistencia por debajo de -30 | -0,1 |
| Límites | de 0,84 a 0,99; de 0,8 a 0,95 con resistencia negativa; de 0,67 a 0,82 por debajo de -30 o con presión 3 |

Solo hay fallos si su opción está activada (`unk26`, bit 22 de `gGameState + 0x14C`; también vale para los errores de la defensa y las pelotas pasadas).

**Un buen lanzamiento** cae alrededor de donde se apuntó (`Pitch_ScatterTarget`), en cualquier dirección y a una distancia, en metros, de:

```
0,037 × raíz(r) × (fallo + dispersión)       r: de 0 a 1, más a menudo hacia la mitad
fallo      = 1,5 × (0,75 - 0,25 × esfuerzo + (4 - control / 255) × error de ritmo)
dispersión = 0,75 × (1 - p)
           + 3 × (1 - control / 255)         en la CPU: 0,8 × (4 - nivel) en lugar de 3
           + 0,1 × raíz(dx² + dy² / 251,86)  distancia de la puntería al centro, en unidades
           + 0,75 si se apunta bajo sin la habilidad de lanzar bajo
           + 0,75 con tres bolas y la habilidad de descontrolado
```

En el nivel 4, por tanto, la CPU no pierde nada aquí por su control.

**Un fallo** es siempre una recta:

| Probabilidad | Qué pasa |
| --- | --- |
| 0,7; 0,9 o 0,5 con la habilidad de fallo seguro a 1 o a -1 | al centro, 10 km/h más lenta (bandera 0x20 de `pitchFlags`). Quien batea gana además 1,1 de velocidad de la pelota |
| del resto, la mitad, si no era una recta | va a donde se apuntó, 10 km/h más lenta y sin quiebre |
| lo demás | fuera de la zona por uno de sus cuatro lados, hasta 7,4 unidades: cuanto menos control, más |

La probabilidad de que vaya al centro es la mitad si quien está en el montículo no es lanzador, y otra vez la mitad por la mala suerte del abridor (`Trait_IsLostWinActive`).

### El vuelo

`Pitch_InitFlight` calcula el camino una sola vez, y `Pitch_UpdateFlight` solo suma: sitio, velocidad, aceleración y su cambio. Los fotogramas son `0,5 + 60 × distancia / velocidad media`. El ajuste `slowPitches` quita 3/160 de la velocidad media por cada paso.

El lanzamiento termina en su punto más `quiebre × fuerza`. La fuerza (`Pitch_GetStrength`) va de 1 a 8: el nivel del día (en una recta, 1 y uno más por cada 4 km/h por encima de 134), ±1 con corredores en posición de anotar según la habilidad, +1 o +2 con un final fuerte, -2 o -1 con un comienzo lento, y -1 si es descuidado. El quiebre se multiplica por la fuerza **más uno**, salvo en la recta y el gyroball.

Lo que quien batea ve como la marca de la pelota (`ballX`, `ballY`) es otro punto, que solo empieza a moverse en `breakDelay` y termina en el mismo sitio. Las demás columnas de `pitchTypes` doblan el camino, pero no cambian dónde termina.

`AtBat_PickReleaseDelay` delata el lanzamiento: el brazo espera 0 fotogramas en una recta, 2 en un palmball o un knuckleball y 1 en los demás, salvo con la habilidad de lanzar siempre igual.

### La resistencia

Al empezar (`Match_InitPitcherStamina` de [`player_code.c`](../../src/game/roster/player_code.c)):

```
resistencia = base + 1,8 × valor - 20 × forma        50 como mínimo
base        = 210 si empieza el partido, 30 si no       lanzadores con aptitud de abridor mayor de 3
              130 si empieza el partido, 90 si no       los demás
```

Cada lanzamiento (`Pitcher_SpendStamina` de [`at_bat_calls.c`](../../src/game/match/at_bat/at_bat_calls.c)) cuesta 2, más:

| | Coste |
| --- | --- |
| Esfuerzo | 3 × (1 - esfuerzo) en una recta, 2 × (1 - esfuerzo) en los demás |
| Tipo | la columna de la tabla |
| Lanzamiento con quiebre, según el receptor | 5, 3, 2, 2, 1 por su habilidad de 0 a 4 |
| Corredor en segunda o tercera | 1 |
| Presión 2, 3 | todo lo anterior × 1,5, × 2 |
| Mal cerrador, mal con corredores, bateador que intimida, malo contra zurdos | 1 cada uno |
| Bueno contra zurdos; descuidado | -1; -2 |

Una carrera que empata el partido quita 10 más, y una que da la ventaja, 20 (`Decision_ClearOnTie`, `Decision_SetLeadChange`). Por debajo de 0 las habilidades caen; en -50 la caída es completa.

La **presión** va de 0 a 3 (`Pitcher_CalcPressure`): una cuenta de 16, 24 o 32, hecha con `trouble`, los corredores en segunda y tercera, 3 menos los outs (si hay menos de 2) y el receptor (+3, +1, -1, -2, -3). Es 0 si el equipo de quien lanza gana por más de 6. En 3 ya no baja.

## Batear

### Contacto y poder

`Batter_CalcPowerAndContact` de [`batter_ability.c`](../../src/game/match/at_bat/batter_ability.c). Con `f` = forma:

```
contacto = 30 + 5 × valor + 5 × (2 - f)          acaba entre 25 y 125
poder    = valor + 15 × (2 - f)                   acaba entre 30 y 200
```

Con la habilidad de irregular, 8 y 25 en lugar de 5 y 15; con la de regular, y solo si la forma es mala, 2 y 8. Así que **el poder por encima de 200 no hace nada en un partido**. Las habilidades suman a los dos: ver [la tabla](#habilidades-especiales).

| | Contacto | Poder |
| --- | ---: | ---: |
| Zurdo contra zurdo | -10 | -15 |
| Diestro contra diestro | -10 | -10 |

El contacto da el tamaño del cursor, y el poder, la velocidad de la pelota:

```
swing normal:    reachNormal = 1,6  + 0,012  × (contacto - 25)      de 1,6 a 2,8
swing de poder:  reachPower  = 0,94 + 0,0052 × (contacto - 25)      de 0,94 a 1,46
```

### El momento

La pelota se encuentra con el bate 8 fotogramas después del botón en un swing normal y 7 en uno de poder (`Batter_UpdateReady`). `timing` es lo que queda de esa cuenta cuando llega la pelota: negativo es pronto, positivo es tarde.

`Bat_ResolveSwing` de [`bat.c`](../../src/game/match/at_bat/bat.c) pide un `timing` entre -6 y 6, o entre -5 y 5 con un swing de poder. Con un lanzamiento pegado, el límite de tarde llega uno o dos fotogramas antes; con uno alejado, los dos límites se retrasan uno o dos. Con dos strikes, la habilidad de duro de ponchar da 2 fotogramas más por tarde, y la debilidad con dos strikes quita 1. Un fotograma después del límite de tarde todavía hay contacto, pero la pelota sale hacia atrás.

El momento decide también la dirección y la fuerza: ver más abajo.

### El contacto

`dx` es lo lejos que está la pelota del centro del cursor a lo largo del bate (positivo, hacia la punta), y `dy`, cuánto está por encima.

| Zona | Condición |
| --- | --- |
| Normal | `dx² / 4 + dy²` (punta) o `dx² / 9 + dy²` (mango) menor que `reachNormal² / 1,6`, y `dx` menor que `1,95 × reachNormal` |
| Poder | `dx² + dy²` menor que `reachPower² / 0,7` |
| Roce | fuera de eso, pero con `dy` dentro de ±1,5 y `dx` entre el mango y 5: una pelota floja |

Dentro del cursor hay tres grados, por `dx² + dy²`:

| Grado | Normal | Poder |
| --- | --- | --- |
| Perfecto | menos de 0,02 | menos de 0,04; hasta 0,03 más con las habilidades de bateador de poder, grand slam y jonrón decisivo; ±0,01 en una zona caliente o fría; ±0,005 por la hora y por la lluvia |
| Bueno | menos de `reach² / 8,1` | menos de `reach² / 5,29` |
| Tocada | el resto | el resto |

Con `swingHelp` a 1, todo contacto dentro del cursor es perfecto.

### La velocidad de la pelota

En unidades del bate, por fotograma:

```
base      = 5,5 + extra del lanzamiento / 20     la última columna de la tabla de tipos
P         = 350 + k + (0 a 20) + extras
velocidad = (base + 0,0185 × P × T × (1 - elevación²)) × F          19,5 como mucho
```

| Contacto | k |
| --- | --- |
| Swing de poder | 25 + poder |
| Normal | 20 + 1,1 × poder |
| Roce | 15 + 0,9 × poder |
| Toque retirado (`fakeBunt`) | 15 + 0,1 × poder |

| Extras de P | |
| --- | ---: |
| Pelota pesada, pelota ligera de quien lanza | -10, +10 |
| Quien está en el montículo no es lanzador | +10 |
| Habilidad de luchador en juego | -3 |
| Fallo seguro a -1 | +5 |
| Corte natural | +15 |
| Zona caliente o fría | ±5 |
| Hora del día; lluvia | ±4 cada una |
| Cursor casi quieto desde que la pelota está cerca: movido menos de 1, 2, 3 unidades | +10, +7, +4 (+6, +4, +2 en una recta) |
| `swingHelp` 1; 2 | -2; -(1 + su nivel) |

**T** es `timingTable_46884`: una fila por lo pegado que viene el lanzamiento y una columna por `timing`, de -9 a 9.

| Lanzamiento | -6 | -4 | -3 | -2 | 0 | 2 | 4 | 6 |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Muy pegado | 1,0 | 1,05 | 1,06 | 1,04 | 1,0 | 0,85 | 0,79 | 0,7 |
| Pegado | 0,99 | 1,04 | 1,05 | 1,06 | 1,02 | 0,91 | 0,83 | 0,76 |
| Centro | 0,92 | 1,01 | 1,02 | 1,04 | 1,06 | 0,95 | 0,89 | 0,82 |
| Alejado | 0,82 | 0,89 | 0,91 | 0,94 | 1,02 | 1,0 | 0,96 | 0,9 |
| Muy alejado | 0,76 | 0,81 | 0,85 | 0,88 | 1,0 | 1,0 | 0,98 | 0,92 |

Así, el lanzamiento pegado pide un swing temprano, y el alejado, uno puntual o tardío. La habilidad de batear a todos los campos gana de 0,015 a 0,035 en las columnas de tarde con un swing de poder.

**F** empieza en 1. En un swing de poder es × 1,06 si es perfecto (y hasta × 1,015 más con dos o tres fotogramas de adelanto) y × 1,04 si es bueno; si no, pierde 0,05 + 0,15 × la distancia al centro. En uno normal es × 1,02 si es perfecto, y pierde 0,1 + 0,3 × la distancia si solo es tocada, salvo con la habilidad de batear para promedio. Un roce empieza en 0,9 y pierde mucho más. Después:

| | F |
| --- | --- |
| Apoyo de carreras del abridor: buena suerte, mala suerte | × 1,04, × 0,95 |
| Pelota fuera de la zona de strike | × 0,85; × 0,9 o × 0,8 en las zonas y horas calientes o frías |
| Bate roto | × 0,8 |
| Ángulo de 45 a 135 grados | hasta -12,5 % |

### Ángulo y dirección

```
elevación = dy / 1,5 × (0,8 + |dx| / 4 rx en un swing normal) + 0,1 × caída del lanzamiento
ángulo    = 180 × elevación × |elevación|         grados
```

Un swing normal por el centro (`|elevación|` menor que 0,08, algo más o menos con las mismas habilidades) se fija en 0,28 o 0,32 ± un poco: de 14 a 18 grados, una línea. Así que **lo que da altura es darle por debajo**, con el cuadrado de la distancia.

**Swing de poder**: si `dy` es menor que un cuarto del cursor, el ángulo se sortea (`Bat_RollPowerSwingAngle`) según la trayectoria de quien batea, más 3 y un grado por cada fila de la zona, y 5 o 6 más si jala un lanzamiento pegado:

| Trayectoria | 80 % | Resto |
| ---: | --- | --- |
| 0 | de 5 a 10 grados | de 10 a 15, de 15 a 20, de 20 a 25 |
| 1 | de 10 a 15 | de 5 a 10, de 15 a 20, de 20 a 25 |
| 2 | de 15 a 20 | de 10 a 15, de 20 a 25, de 5 a 10 |
| 3, o las habilidades de bateador de poder, grand slam o jonrón decisivo | de 20 a 25 (siempre, con la habilidad) | de 15 a 20, de 10 a 15, de 5 a 10 |

**Dirección**: `8,33 × timing ± 3` grados, 0 al jardín central y ±45 las líneas de foul; negativo es jalar en un bateador diestro. Cada lanzamiento suma su tirón × la fuerza (`pitchPull_4673C`, de -1,1 en un slider a 1,0 en un shuuto). La habilidad de jalar quita 30 grados en el 90 % de los swings tardíos, y 10 en los demás.

### El desvío

Después de todo lo anterior, `Bat_ResolveSwing` puede llevar la pelota hacia los defensores o alejarla de ellos **según el marcador** (`Bat_RollCatchUpHelp`). No pregunta quién juega:

| Diferencia | Probabilidad, bases vacías | Con corredores |
| --- | ---: | ---: |
| 3 o 4 carreras | 15 % | 20 %; 25 % en segunda o tercera |
| De 5 a 7 | 30 % | 40 % |
| 8 o más | 40 % | 50 % |

- El equipo al bate **gana**: `Bat_SteerToFielders` acerca la pelota a donde hay un defensor, y frena algunas de las fuertes.
- **Pierde**: `Bat_SteerToGaps` la lleva a los huecos, y un elevado de 13 a 15 de velocidad gana 1.
- Un swing de poder que solo roza la pelota va siempre a los defensores.

A la versión suave para una diferencia de 3 o 4 no se llega nunca: el código pregunta `lead < 0` después de hacerlo positivo.

### El toque

`Bat_ResolveBunt`. La pelota se toca si está dentro de la zona más 1,4 unidades y a menos de 1,5 por encima o 3 por debajo del bate (+0,8 y -0,5 por la habilidad). La habilidad da además la velocidad (2, 3 o 4, menos lo que trae el lanzamiento) y el error de la dirección, que baja con el contacto. Los toques de empuje y de arrastre tienen una ventana menor.

### El bate roto

`Bat_RollBreak`: 0,001 + 0,000002 × (velocidad - 80)² ± 0,005 por una pelota pesada o ligera - 0,0005 × contacto, y 0,005 más si el equipo que defiende pierde por 5 o más. Los bates del número 7 en adelante no se rompen.

## La pelota

[`ball.c`](../../src/game/match/field/ball.c). En cada fotograma en el aire, en este orden: rozamiento, curva y viento, gravedad, mover.

| Gravedad, en m/fotograma² | Valor |
| --- | ---: |
| Subiendo (`gRisingGravity`) | 0,0048 |
| Bajando (`gFallingGravity`) | 0,0042 |
| Golpe a 10 grados o menos, o después del primer bote (`gBouncedGravity`) | 0,00465 |
| Tiros | 0,0027222 (9,8 m/s²) |

`Ball_SetGravityScale` multiplica las tres primeras por [el número del estadio](estadios.md#lo-que-tiene-cada-estadio). `gHitFlightRates`, que también escribe, no lo lee nadie.

| Rozamiento: la velocidad se multiplica por | Valor |
| --- | --- |
| Efecto mayor de 20; de 1 a 20 | 0,996; 0,995 |
| Sin efecto, subiendo | 0,994 |
| Bajando | 0,9941 a lo largo, 0,9938 hacia abajo |
| Bajando, buen swing de poder jalado, lanzamiento no alejado | 0,9943 a lo largo, 0,9938 hacia abajo |
| Lo mismo hacia el otro lado, con la habilidad de batear a todos los campos | 0,99415 a lo largo, 0,9938 hacia abajo |
| Bajando, buen swing de poder a la banda contraria | 0,9937 |
| Tiros | 0,9973 con efecto, 0,997 sin él |

El **efecto** está en fotogramas: 30, 20, 10, 5 o 0 para un ángulo de hasta 10, 15, 20, 30 o más, ±5 o ±10 por dónde le dio el bate, y × 1,2 con la habilidad de bateador de poder. Como con efecto el rozamiento es menor, el efecto es distancia.

`Ball_CalcHitCurve` dobla hacia la línea los golpes que salen a más de 15 grados hacia un lado: de 0,0004 a 0,0011 m/fotograma² antes de sus correcciones, la mitad con la habilidad de banda contraria, y × 2 hacia el lado en un swing de poder. El [viento](estadios.md#viento) suma como mucho 0,00068. Los dos actúan solo hasta el primer bote.

### Los botes

`Ball_TouchGround`, con lo que se conserva a lo largo del suelo y hacia arriba:

| Superficie | A lo largo | Arriba |
| --- | ---: | ---: |
| 6, 7, 8 | 0,85 | 0,37 |
| 5, y todos los tiros | 0,92 × estadio | 0,46 |
| 4 | 0,966 × estadio | 0,4 |
| Las demás | 0,91 | 0,38 |

Las superficies son las de [la malla](formatos.md#estadios). En el primer bote, un elevado se multiplica además por 0,8 (0,82 si aún tiene efecto), y una pelota golpeada hacia abajo, por 0,85; `Ball_ApplyFirstBounceSpin` la gira un poco hacia las líneas. Sobre una base salta 1,2 veces más, 0,2 m/fotograma como mucho.

Por debajo de 0,015 m/fotograma hacia arriba, rueda: × 0,99 en cada fotograma, × 0,993 un tiro, y por debajo de 0,01 se para. Con [lluvia](estadios.md#horas-y-tiempo) de 1 a 3: 0,989, 0,986, 0,984 (`rainRoll`).

### La predicción

`Ball_PredictHit` juega el golpe entero antes de que empiece la jugada, con el mismo rozamiento, curva, viento, gravedad y botes que el vuelo real, y guarda en `gMatch`:

| Campo | Qué es |
| --- | --- |
| `path[41]` | el sitio cada 6 fotogramas, durante 4 segundos |
| `fallX`, `fallZ`, `fallFrame` | el primer bote |
| `below3m…`, `below2m…`, `lowFrame` | cuándo baja de 3, 2 y 1,5 m |
| `secondFall…` | el segundo bote |
| `hitDistance` | distancia del primer bote al home |
| `hitFrame`, `hitX`, `wall`, `hitSide` | dónde se encuentra con la valla, qué altura tiene, y por qué lado de un poste pasa |

La leen los defensores, las cámaras, la CPU y el público. `Ball_PredictNextFrames` hace lo mismo en cada fotograma para los 32 siguientes, para las atrapadas. En un port, la predicción y el vuelo tienen que compartir el código: si no coinciden, los defensores esperan en el sitio equivocado.

## Defender

### Habilidades

`Fielder_InitForPlay` de [`fielder.c`](../../src/game/match/field/fielder.c), en cada jugada:

- `fielding`, `arm` y `legs` son los valores del jugador, después del castigo por la posición.
- Las piernas pierden de 7 a 0 puntos por un mal guante: `gLegsLostByGlove` es 7, 7, 6, 6, 5, 5, 4, 4, 3, 3, 2, 2, 1, 1, 0, 0 para una defensa de 0 a 15. **Un defensor con defensa 0 corre como si tuviera 7 menos de velocidad.**
- Una lesión en las piernas, el brazo o el guante deja un cuarto del valor.
- `clumsy` es la probabilidad de error, que cada sorteo compara con su propia potencia de dos:

```
n      = 2 × (16 - resistencia a errores ± suerte de quien lanza)
       + 32 con la habilidad de propenso a errores y un corredor en segunda o tercera
       + forma - 2
clumsy = 5 × n                       1 como mínimo
```

Con resistencia 15 y forma neutra es 10; con 0, 160.

Fuera de su posición (`Fielder_ApplyPositionPenalty`), según su aptitud de 0 a 7:

| Aptitud | Castigo |
| --- | --- |
| 7, o su posición principal | ninguno |
| 5, 6 | defensa -2 |
| 3, 4 | defensa -2, piernas -1, `clumsy` = (`clumsy` + 2) × 3 |
| de 0 a 2 | según la posición. En el peor caso: defensa -10 y brazo -4, piernas -1, y `clumsy` = (`clumsy` + 3) × 5. Entre la segunda base y el campocorto, solo defensa -2 y piernas -1 |

### Carrera y alcance

`Fielder_CalcSpeed` de [`fielder_speed_and_look.c`](../../src/game/match/field/fielder_speed_and_look.c): `gLegSpeeds[legs]` × lo que se empuja el stick × hacia dónde mira.

| Velocidad | 0 | 3 | 5 | 7 | 9 | 11 | 13 | 15 |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| m/fotograma | 0,129 | 0,132 | 0,1345 | 0,137 | 0,1395 | 0,142 | 0,1445 | 0,147 |
| m/s | 7,7 | 7,9 | 8,1 | 8,2 | 8,4 | 8,5 | 8,7 | 8,8 |

- Empieza a 0,68 de eso, pasa a 0,88 y luego a 1. La velocidad completa tarda 44 fotogramas con defensa 0 y 22 con 15 (`gFramesToFullSpeed`): **el arranque va por la defensa, no por las piernas**.
- No mirar al frente cuesta hasta un 2 %, o un 1 % con la habilidad de guante de oro.
- Un jardinero que corre más de 70 fotogramas gana un 4 %, y más de 130, un 8 %, en casi todas las direcciones menos hacia el home.

| Atrapada | Alcance, en metros |
| --- | --- |
| De pie (`Fielder_CanReachBall`) | 1,1 por el suelo, 1,2 por el aire; hasta 2 m de alto |
| Estirada (`Fielder_CanReachInDive`) | de 1,0 a 1,15 alrededor de un punto 0,9 m por delante |
| Zancada, deslizamiento | 1,2 y 1,4 alrededor de un punto 0,5 m por delante |
| Salto (`Fielder_CanReachInJump`) | 1,0; hasta 2 o 2,3 m sobre sus pies |
| En el muro | 0,6; 1,0 saltando |

### Atrapadas y errores

`Fielder_TryCatchBall`, cuando la pelota está al alcance. `clumsy` baja 1 o 2 si apenas tiene que girarse, y es × 1,5 o × 2 si tiene que girarse más de 7 o 9 fotogramas.

| Caso | Probabilidad |
| --- | --- |
| Elevado, parado; corriendo | `clumsy` / 16384; / 8192 |
| Rodado, parado o corriendo | `clumsy` / 16384, dos veces: se le pasa, o se le escapa. La segunda es el doble si la pelota sube de su primer bote |
| Salto | `clumsy` / 1024 |
| En el muro | `clumsy` / 512 |
| Tiro a una base con jugada apretada; tiro bajo | `clumsy` / 8192; 2 × `clumsy` / 512 |

Los golpes fuertes no van por `clumsy`: en menos de 28 fotogramas (42 en quien lanza) la pelota puede salir rebotada por tablas propias (`Fielder_PickLinerResult`, `Fielder_PickHardHitResult`), donde solo cuentan la habilidad de reflejos y una defensa de 13 o más.

### Los tiros

`Ball_ThrowToBase`. La velocidad sale del brazo, en km/h:

| Brazo | 0 | 3 | 5 | 7 | 9 | 11 | 13 | 15 |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Normal (`throwSpeed`) | 115 | 121,5 | 123,5 | 125,5 | 127 | 128 | 129 | 130 |
| Movimientos fuertes (`throwSpeedLong`) | 122 | 124,3 | 125,2 | 126,1 | 127,3 | 128,2 | 129,1 | 130 |
| Los mismos, receptor (`throwSpeedCatcher`) | 123,5 | 125 | 126 | 127 | 128 | 129 | 130 | 131 |
| Después, × `gArmSpeedFactors` | 0,82 | 0,85 | 0,872 | 0,9 | 0,926 | 0,952 | 0,976 | 1 |

Un jugador de cuadro tira 7 km/h más lento en casi todas las jugadas. El movimiento la multiplica (`Ball_GetThrowSpeedRate`, `Ball_GetThrowSpeedLoss`): de 0,3 en un pase suave a 1,02, y hasta 1,08 con la habilidad de rayo láser, que suma otro 4 % hacia el home desde más de 70 m.

Un tiro sale mal de dos formas:

- **Precipitado** (`Ball_CalcRushedThrowMiss`): soltarlo antes de estar colocado. Cuanto antes, peor, y menos con buena defensa. Cae hasta a 0,8 m de la base.
- **Malo** (`Ball_PickThrowMiss`, `Ball_TryWildThrow`): por `clumsy`, × 1,1 a × 2 con la distancia, × 1,5 con la habilidad de mal tiro. Un jugador de cuadro falla en `clumsy` / 8192, y un receptor en un robo, en `clumsy` / 1024. A menos de 13 m no falla nadie. Un jardinero falla 4 de cada 5 tiros de más de 90 m.

## Correr las bases

[`runner.c`](../../src/game/match/field/runner.c). Un corredor va a 1,04 × `gLegSpeeds[velocidad]`, de 8,0 a 9,2 m/s, sin lo que el guante quita a un defensor. `Runner_UpdateRun` lo multiplica:

| | |
| --- | ---: |
| Al arrancar, por los fotogramas que faltan para la velocidad completa: 36 o más; de 24 a 35; de 1 a 23 | de 0,25 a 0,5; 0,5; 0,75 |
| Los 60 fotogramas siguientes; después | 0,95; 1,02 |
| En los fotogramas en que cuenta el botón de correr más (0x200) | × 1,2 |
| Frenando | × 0,25 |

Quien batea necesita 47 fotogramas después de un swing normal y 57 después de uno de poder (`Runner_SetBatterStartDelay`, ya sin los 10 que quita un golpe). Con la habilidad de hit de cuadro: 31 y 47, o 15 y 37 en su segundo nivel. Un toque de arrastre quita 32.

En un robo, el corredor reacciona en 13 fotogramas, 8 con la habilidad y 18 con la mala (`Runner_CountReaction`).

`Runner_CalcBallRatios` guarda tres números para cada corredor, **lo lejos que está la pelota dividido por lo lejos que está él**, para la base de atrás, la siguiente y la de después. La distancia de la pelota incluye el tiempo de recogerla. Todo el que decide, en los dos lados, compara estas proporciones: una alta significa que el corredor llega.

## La CPU

La CPU no toca la jugada: deja el stick y los botones como lo haría una persona, y los lee el mismo código. Las tablas van por nivel, de 0 a 4.

### Quien lanza

[`cpu_pitch.c`](../../src/game/match/at_bat/cpu_pitch.c), `CpuPitch_PlanPitch`, en este orden:

1. **Base intencional** (`CpuPitch_TryIntentionalWalk`): no en exhibición; desde la 5.ª entrada, con 5 carreras de diferencia como mucho, la primera libre y un bateador mucho mejor que el siguiente (`CpuPitch_IsWalkWorthIt`: poder del día de 160 o más, o 140 con la habilidad de bateador de poder, o que batee para promedio; y el siguiente por debajo de 80 y sin ellas).
2. **Lanzamiento afuera a propósito**, contra un corredor en primera con velocidad 13 o más, o contra un toque suicida.
3. **Qué lanzamiento.** Cada uno pesa por su nivel y su tipo (`Pitch_GetSlotStrength`). Desde el nivel 2, tres de ellos pierden peso por los hits y jonrones que este bateador ha conseguido con cada lanzamiento (ver más abajo), y una recta pierde 10 después de otra y gana 10 después de un lanzamiento con quiebre. Luego las rectas se mantienen entre dos partes del total: de 60, 47, 33, 33, 33 % a 80, 73, 67, 67, 67 % (`CpuPitch_BalanceFastballs`).
4. **Dónde** (`CpuPitch_PickZones`): dentro de la zona, al borde o fuera, según la cuenta, y corregido por cuánto hace swing este bateador.

| Dentro / borde / fuera, % | 0 bolas | 1 | 2 | 3 |
| --- | --- | --- | --- | --- |
| 0 strikes | 45 / 35 / 20 | 45 / 40 / 15 | 60 / 30 / 10 | 80 / 15 / 5 |
| 1 strike | 20 / 40 / 40 | 30 / 40 / 30 | 40 / 40 / 20 | 75 / 20 / 5 |
| 2 strikes | 10 / 20 / 70 | 20 / 20 / 60 | 40 / 30 / 30 | 70 / 20 / 10 |

El nivel 0 lanza siempre dentro, y el 1, en el 85 % de los casos. Desde el nivel 2 y la 4.ª entrada busca la mitad de las veces el sitio donde peor batea este equipo (`CpuPitch_ShouldUseWeakSpot`), que aprende de los swings de una persona.

5. **Planes especiales**, desde el nivel 2, 1 de cada 26, 21 o 16: un buen lanzamiento con quiebre al centro, el mismo sitio con otro lanzamiento, o un slider o sinker que vuelve a entrar en la zona.

| Por nivel | 0 | 1 | 2 | 3 | 4 |
| --- | ---: | ---: | ---: | ---: | ---: |
| Error de la puntería, en décimas de unidad (`aimSpread_478C4`) | 17 | 15 | 13 | 5 | 0 |
| Lo mismo, fuera de la zona | 32 | 26 | 22 | 10 | 2 |
| Probabilidad de no pensar en un tiro a una base | 95 % | 80 % | 50 % | 20 % | 0 |

Dos detalles del original:

- La memoria de los diez últimos lanzamientos [no funciona](curiosidades.md#memoria-de-lanzamientos-de-la-cpu).
- `CpuPitch_WeighBatterHits` suma los hits de este bateador con cada lanzamiento, y tres por cada jonrón, y quita peso a los tres lanzamientos que tienen **menos** (20, 15 y 10, o el doble en el nivel 2, y 3 más por cada hit). Así, la CPU evita los lanzamientos que menos le ha bateado.

### Quien batea

[`cpu_bat.c`](../../src/game/match/at_bat/cpu_bat.c) y [`cpu_bat_swing.c`](../../src/game/match/at_bat/cpu_bat_swing.c). `CpuBat_PrepareForPitch` **adivina** un lanzamiento y un sitio antes de que salga la pelota: los pesos son lo bueno que es cada lanzamiento y cuántas veces se lo ha tirado este lanzador. También se detecta un orden que se repite, dos lanzamientos alternos o un ciclo (`CpuBat_SpotPitchPattern`), y entonces espera el siguiente.

Después de soltar:

1. `CpuBat_RecognizeAtRelease` puede ver de inmediato el lanzamiento verdadero.
2. `CpuBat_ChooseSwingOrTake` lo deja pasar si está lejos de lo que esperaba, según la cuenta.
3. `CpuBat_ReadPitch`, cuando la pelota está cerca, puede corregir el lanzamiento, el momento y la puntería.
4. `CpuBat_RollStartSwing` y `CpuBat_RollKeepSwing` deciden en el último momento.

| Por nivel | 0 | 1 | 2 | 3 | 4 |
| --- | ---: | ---: | ---: | ---: | ---: |
| Lo reconoce al soltarlo, con dos strikes | 2 % | 8 % | 18 % | 32 % | 50 % |
| Lo corrige en vuelo (`readOdds`) | nunca | 50 % | 70 % | 80 % | 90 % |
| Error de dónde termina, hasta, en centésimas de unidad | 80 | 40 | 20 | 10 | 0 |
| Error del cursor, pasos a los lados, normal y de poder | 4, 2 | 3, 1 | 2, 0 | 1, 0 | 0, 0 |
| Error del momento, en fotogramas (`sSpread`) | ±6 | ±4 | ±2 | ±1 | 0 |
| Ve un fallo al centro (`byLevel` de `CpuBat_UpdateTaking`) | 10 % | 30 % | 50 % | 70 % | 90 % |

- El reconocimiento tiene más condiciones. Necesita que su equipo pierda al menos por 5, 3, 1 o 0 carreras (según el nivel; en el 4 basta con ganar por 1), es la mitad sin strikes y 0,8 con uno, y × 0,9 sin la habilidad de buen ojo. Con hasta 3 carreras menos todavía puede reconocer un lanzamiento cerca del centro.
- La probabilidad del fallo al centro es por cada fotograma en que está dejando pasar el lanzamiento.
- El nivel 0 no usa nunca el swing de poder, y el 1, la mitad. En los demás, por trayectoria y strikes: 10, 10, 5 %; 30, 20, 10 %; 55, 45, 35 %; 75, 65, 50 %, y ±10 por la habilidad de swing.
- El toque de sacrificio, el suicida, el toque para hit y el bateo y corrido tienen sus funciones (`CpuBat_TrySacrificeBunt`, `CpuBat_TrySqueeze`, `CpuBat_TryBuntForHit`, `CpuBat_RollHitAndRun`). Cada una calcula un número con los valores de los jugadores y lo hace 1 vez de cada ese número más uno.

### La defensa

[`cpu_field.c`](../../src/game/match/field/cpu_field.c).

| Por nivel | 0 | 1 | 2 | 3 | 4 |
| --- | ---: | ---: | ---: | ---: | ---: |
| Fotogramas antes de moverse, pelota en el cuadro (`fieldLimits372358`) | 32 | 19 | 9 | 5 | 1 |
| Lo mismo, pelota en los jardines (`fieldLimitsLate372358`) | 65 | 45 | 20 | 11 | 2 |
| Probabilidad de saltar a una pelota que le pasa por encima | 0 | 20 % | 25 % | 33 % | 50 % |

- `CpuField_RollDive`: nunca en el nivel 0, y una cuarta parte en el 1. Desde ahí, según la defensa: 1 de cada 4 por debajo de 10, 1 de cada 2 desde 10, 3 de cada 4 desde 12, 7 de cada 8 desde 14; y sin la habilidad de defensa agresiva, solo una cuarta parte de eso.
- `CpuField_PickThrowBase` tira contra el corredor más adelantado al que aún se puede eliminar: su proporción tiene que estar por debajo de `throwTime374C74` (1,2, 1,4, 1,6, 2,1, 2,2, 2,35 según la distancia del tiro), con márgenes según los outs.
- Desde los jardines, el home a menos de 70 m y las demás bases a menos de 90 m van directos; si no, al relevo.
- Cuando se juega solo con el mando de Wii, el nivel va por el marcador (`CpuField_PickLevelByScore`): 3; 4 si el equipo que defiende pierde por más de 3, y 2 si gana por más de 3.
- En los primeros fotogramas de un elevado a los jardines, el juego mueve también al defensor de una persona, en el nivel 4, hasta que se empuja el stick.

Las formaciones (`CpuField_ChooseFormation`) van por el poder del día de quien batea: por debajo de 60 los jardines se adelantan, y por encima de 170 sin nadie en segunda ni tercera se retrasan; el cuadro se adelanta con un corredor en tercera, menos de dos outs y poder por debajo de 110. Los sitios están en `gOutfieldPlacesRight`, `gInfieldPlacesRight` y las dos para zurdos (`fielder.c`).

Contra un bateador que jala y tiene más de 170, los jardines se mueven además hacia un lado (formación 3 o 4). Por las tablas, van hacia el jardín **derecho** con un bateador diestro y hacia el izquierdo con uno zurdo, lo contrario de hacia donde jalan.

### Los corredores

[`cpu_run.c`](../../src/game/match/field/cpu_run.c) y [`cpu_steal.c`](../../src/game/match/field/cpu_steal.c).

- `CpuRun_UpdateAdvance` sigue si la proporción de la base de después de la siguiente pasa de 3,0 (3,3 de primera a segunda), y vuelve cuando la siguiente está ocupada o la pelota está cerca. Quien batea intenta el doble con más de 2,3, o 3,5 si el tiro va a primera (`CpuRun_TryDouble`). La habilidad de correr agresivo cuenta esa proporción como un 10 % más.
- El nivel solo dice cada cuánto pulsa el botón de correr más: un fotograma de cada 11, 9, 7, 5 o 3.
- **Robos** de segunda (`CpuRun_DecideSteal`): una probabilidad de `a / 551` en cada lanzamiento, donde `a` es de 2 a 4 veces la velocidad, más:

| Velocidad | 5 | 7 | 9 | 10 | 11 | 12 | 13 | 14 | 15 |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Suma | -40 | -20 | -8 | -6 | 0 | 8 | 14 | 18 | 22 |

  y 6 × la habilidad de robar, 8 × la táctica de robo, hasta ±4 por el brazo del receptor y ±3 por su defensa, y ±1 por un lanzador lento o rápido. Con velocidad menor de 5 no va nunca. La tercera, solo antes de la 6.ª entrada y cuando su equipo gana por 2 o 3: 1 de cada 451 con velocidad 14 o más, y 1 de cada 601 con 11 o más desde el nivel 2.

## Habilidades especiales

Los bits están en `traits` de [`player.h`](../../include/game/roster/player.h), y los leen `Traits_*` y `Player_Has…Trait`. Sus condiciones están en [`exhibition_match_state.c`](../../src/game/match/state/exhibition_match_state.c) (`Trait_…`). Lo que hace cada una de quien batea al contacto y al poder:

| Habilidad | Cuándo | Contacto | Poder |
| --- | --- | ---: | ---: |
| Contra zurdos 2, 1, -1, -2 | lanza un zurdo | 25, 15, -10, -20 | 20, 10, -15, -25 |
| Oportuno 2, 1, -1, -2 | corredor en segunda o tercera | 25, 15, -15, -25 | 25, 15, -15, -25 |
| Emergente | entra como tal | 20 | 20 |
| Preparar la mesa | bases vacías | 10 | 5 |
| Primer lanzamiento | sin strikes | 15 | 5 |
| Duro de ponchar | dos strikes | 5 | |
| Débil con dos strikes | dos strikes, menos de tres bolas | -40 | |
| Encendido | dos hits hoy | 15 | |
| Contagio | el anterior conectó un hit | 15 | |
| Remontada | perdiendo, desde la 7.ª | 10 | 15 |
| Golpe decisivo | el hit o el jonrón acabaría el partido | 20 (1, 3) | 20 (2, 3) |
| Bases llenas | bases llenas | 20 (1, 3) | 20 (2, 3) |
| Moral del equipo | un titular tiene la buena; cada uno del banquillo con la mala | 5; -5 | 5; -5 |
| Animador | cada hit suyo suma 1 a una cuenta y cada out resta 1, para todo el equipo | 7 por cada uno, hasta 25; -5 por debajo de 0 | 5 por cada uno, hasta 20; -5 por debajo de 0 |
| Hablar al bateador, del receptor | corredor en segunda o tercera | | -10 |
| Lanzador que intimida | un relevista, ganando por 0 a 2 | -40 | -10 |

Las demás actúan en un solo punto:

| Habilidad | Dónde |
| --- | --- |
| Batear para promedio | swing normal: ángulo más bajo, y sin pérdida cuando la pelota solo es tocada |
| Banda contraria | swing normal tardío: de 10 a 10,5 de velocidad si solo es tocada, menos ángulo hacia el lado, la mitad de curva |
| A todos los campos | swing de poder a la banda contraria |
| Bateador de poder | ángulo de 20 a 25, zona perfecta mayor, más efecto |
| Jalar | la dirección |
| Refinado | desde la 7.ª, empatando o perdiendo por 1 o 2: cuenta como batear para promedio y banda contraria |
| Vida de la recta | ±1 de `conserva` en la recta. La buena, solo con forma 0; la mala, solo sin ella |
| Efecto de los quiebres | ±1 de `tarde` en el mejor lanzamiento con quiebre, si solo hay uno mejor; con la misma condición |
| Dr. K | otro +1 en los dos, con dos strikes y forma 0 |
| Mezcla de lanzamientos | ±1 de fuerza en la recta, y la parte de rectas de la CPU |
| Luchador | menos de 3 carreras, ganando o empatando, sin cansancio: -3 al golpe |
| Guante de oro, rayo láser, mano limpia, tiro, reflejos, propenso a errores | la defensa, más arriba |

### El byte 0x93

Además de los bits, un jugador tiene un número de 0 a 10 en 0x93 (`fn_1_762E0`), que Success da como las habilidades 106 a 115. No se ha localizado su nombre en el juego, pero cada valor tiene su efecto:

| Valor | Efecto |
| ---: | --- |
| 1 | lanzador: +4 km/h antes del límite de su valor |
| 2 | lanzador: -10 de P a quien batea |
| 3 | lanzador: la mitad del coste de resistencia |
| 4 | lanzador: los corredores pierden 1 de velocidad |
| 5 | lanzador: presión siempre 0 |
| 6 | bateador: +1 a la cuenta de la presión |
| 7 | bateador: quien lanza gasta el doble de resistencia |
| 8 | corredor: +2 de velocidad |
| 9 | bateador: **+30 de P** |
| 10 | bateador: -1 de fuerza a todos los lanzamientos |

## Qué cambiar

Sin verificar en ejecución. Cualquier cambio hace que el resultado sea distinto del original, así que `python tools/check.py` lo dirá; en un mod es lo esperado.

| Para conseguir | Cambiar | Dónde |
| --- | --- | --- |
| Más o menos jonrones | `gStadiumGravity`, o el 0,0048 y el 0,0042 de `Ball_SetGravityScale` y los valores iniciales que tiene encima | [`ballpark.c`](../../src/game/stadium/ballpark.c), `ball.c` |
| Lo mismo, sin cambiar los rodados | el rozamiento sin efecto, `gRisingDrag` (0,994) y `gFallingDrag` (0,9941). 0,001 menos es mucho: cuenta en cada fotograma | `ball.c` |
| Un poder que importe más | el 350 y el 0,0185 de `Bat_ResolveSwing`: el poder es como mucho 200 de 600. Bajar el primero y subir el segundo | `bat.c` |
| Que cuenten los valores de poder de más de 200 | el límite del final de `Batter_CalcPowerAndContact` | `batter_ability.c` |
| Un cursor mayor o menor | de 1,6 a 2,8 y de 0,94 a 1,46, en la misma función | `batter_ability.c` |
| Un momento más fácil o más difícil | `window` en `Bat_ResolveSwing` (6 y 5). `timingTable_46884` tiene 19 columnas, de -9 a 9: con más de 9 leería fuera | `bat.c` |
| Ninguna ayuda por el marcador | que `Bat_RollCatchUpHelp` devuelva 0 | `bat.c` |
| Lanzamientos más lentos o más rápidos a la vista | `slowPitches` de `gMatch`, o el 3 y el 160 de `Pitch_ScaleFlightTime`. La velocidad que se muestra no cambia | `pitch.c` |
| Un lanzamiento que quiebre más | `breakX` y `breakY` de su fila de `pitchTypes`, en metros por cada paso de fuerza | `pitch.c` |
| Más o menos fallos de quien lanza | el 0,05 de `Pitch_CalcControlChance`, y sus límites | `pitch_delivery.c` |
| Abridores que duren más | el 210 y el 1,8 de `Match_InitPitcherStamina`, o el 2 de `Pitcher_SpendStamina` | `player_code.c`, `at_bat_calls.c` |
| Más o menos errores | el 5 que multiplica `clumsy` en `Fielder_InitForPlay` | `fielder.c` |
| Más diferencia entre rápidos y lentos | `gLegSpeeds`: de 0 a 15 solo hay un 14 %. Vale para defensores y corredores | `fielder_speed_and_look.c` |
| Malos guantes que corran bien | `gLegsLostByGlove` con ceros | `fielder.c` |
| Brazos más fuertes | `throwSpeed`, `throwSpeedLong`, `throwSpeedCatcher` y `gArmSpeedFactors`. La CPU decide con `gArmRatioFactors` y `throwTime374C74`, que no se enteran: cambiarlas también | `ball.c`, `fielder_speed_and_look.c`, `fielder.c`, `cpu_field.c` |
| Una CPU que robe más | el 0x226 (550) de `CpuRun_DecideSteal`, más bajo | `cpu_steal.c` |
| Una CPU más difícil o más fácil | las tablas de cinco números de cada función. Cada nivel es una columna | `cpu_bat.c`, `cpu_bat_swing.c`, `cpu_pitch.c`, `cpu_field.c` |

Varias tablas están declaradas como `static` dentro de su función, como `byLevel` en `cpu_bat.c`: el mismo nombre tiene otros números en cada una.

En un port, tres cosas cambian el juego sin que lo parezca: va a 60 pasos por segundo con todo medido en fotogramas; la predicción de la pelota tiene que coincidir con su vuelo; y hay dos generadores de azar, `gRandomSeed` y `gRandomSeed_8031A238`, el segundo en `Bat_RollCatchUpHelp` entre otros.

## Lo que no está claro

- **`trouble`.** Solo se han localizado dos sitios que lo suben, 2 por cada empate y 2 por cada ventaja (`decision.c`), y vuelve a 0 en cada media entrada. Solo con eso, el 16 que da la presión 1 es difícil de alcanzar. Puede haber otros que lleguen a él por otro puntero.
- **Habilidad de fallo seguro.** Con 1, más fallos van al centro (0,9 y no 0,7), y con -1, menos (0,5); pero con -1 quien batea golpea además más fuerte (+5 de P). Los dos efectos van en sentidos contrarios, y no se ha comprobado qué valor muestra el menú como el bueno.
- **El lanzamiento 26** tiene una fila en todas las tablas. No se ha localizado qué lo usa.
- **Los nombres de los niveles** de 0 a 4 en los menús no se han emparejado con sus números.
- **`swingHelp`** 1 y 2 se conocen por lo que hacen, no por su nombre en las opciones. El 2 lleva el cursor a la pelota en los últimos fotogramas, más cuanto mayor es `swingHelpLevel`.
- **Superficies 4 a 8:** no se ha comprobado cuál es césped y cuál es tierra.
- **`Pitch_ScatterTarget`** divide entre 251,86 solo la distancia vertical al centro, no la horizontal. Parece un paréntesis mal puesto del original, pero no hay prueba.

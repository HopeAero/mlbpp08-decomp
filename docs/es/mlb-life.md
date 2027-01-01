# Modo MLB Life

[English](../life.md)

Cómo funciona MLB Life: los días de un jugador, qué cuesta y qué da cada acción, la progresión, el mánager, los contratos, la familia y el final de la carrera. Para quien quiera cambiar el modo, y para un port nativo.

- **Método:** análisis estático del código. Sin verificar en ejecución.
- **El dinero** está siempre en cientos de dólares: 3.900 son 390.000 dólares. Las probabilidades marcadas con ‰ son sobre mil.
- **En común con Temporada:** el calendario, los partidos del año, los demás equipos y los partidos simulados están en [Modo Temporada](temporada.md), y aquí no se repiten. El partido en sí está en [El partido](partido.md).
- **Los artículos, coches, casas y personas** van por su número. Sus nombres son textos del disco (`LifeText_GetName`).

## El código

| Archivo | Qué hace |
| --- | --- |
| [`life_start_days.c`](../../src/game/life/life_start_days.c), [`life_menu.c`](../../src/game/life/life_menu.c), [`life_scene_queue.c`](../../src/game/life/life_scene_queue.c) | qué es un día, la pantalla principal y las pantallas que esperan su turno |
| [`life_condition_gauge.c`](../../src/game/life/life_condition_gauge.c), [`life_day_scenes.c`](../../src/game/life/life_day_scenes.c), [`life_career_2.c`](../../src/game/life/life_career_2.c) | el cambio de día, de mes y de año |
| [`life_career.c`](../../src/game/life/life_career.c), [`life_player.c`](../../src/game/life/life_player.c) | los parámetros del jugador: energía, forma, dinero, fans, rango |
| [`life_creation.c`](../../src/game/life/life_creation.c), [`life_stat_readers.c`](../../src/game/life/life_stat_readers.c) | el jugador nuevo, la confianza del mánager y el ánimo del equipo |
| [`life_practice_list.c`](../../src/game/life/life_practice_list.c), [`life_practice_gains.c`](../../src/game/life/life_practice_gains.c), [`life_practice.c`](../../src/game/life/life_practice.c) | la práctica con el equipo y a solas |
| [`life_growth.c`](../../src/game/life/life_growth.c), [`life_growth_extra.c`](../../src/game/life/life_growth_extra.c), [`life_match_exp.c`](../../src/game/life/life_match_exp.c) | la progresión, sus tablas y lo que da un partido |
| [`life_hobby.c`](../../src/game/life/life_hobby.c), [`life_item.c`](../../src/game/life/life_item.c), [`life_shop.c`](../../src/game/life/life_shop.c), [`life_choice_list.c`](../../src/game/life/life_choice_list.c) | aficiones, artículos, la tienda, y las tablas de casas y artículos |
| [`life_people.c`](../../src/game/life/life_people.c), [`life_baby.c`](../../src/game/life/life_baby.c) | amigos, parejas e hijos; opciones del partido |
| [`life_team_role.c`](../../src/game/life/life_team_role.c), [`life_contract_offers.c`](../../src/game/life/life_contract_offers.c) | alineación, puesto y ofertas de contrato |
| [`life_rank.c`](../../src/game/life/life_rank.c), [`life_goal.c`](../../src/game/life/life_goal.c) | rango, objetivos y opciones |
| `life_talk_*.c` | qué [evento](#eventos) sale, y qué hacen sus respuestas |
| [`player_plate.c`](../../src/game/life/player_plate.c) | el bloque que se guarda |

`LifeModeTools` es la lista de piezas en las que MLB Life se aparta de Temporada: `Season_ConnectMode` la recibe de `LifeMode_Start`.

## Desarrollo del modo

### Un día

La pantalla principal es `LifeMenu`. `Life_PlanDay` decide qué es cada mitad del día, día y noche:

| Acto | Cuándo | Botón (`LifeMenu_Choose`) |
| ---: | --- | --- |
| 0 | práctica con el equipo: concentración, días de pretemporada sin partido, las menores sin partido, y un día sin partido cuando tampoco lo hay en los dos siguientes | 2 |
| 1 | viaje, en la mitad que queda libre cuando el equipo tiene que viajar | 6 |
| 2 | partido que juega el usuario | 0 |
| 3 | partido que el jugador ve: lesionado, en descanso, un abridor cuando no es su turno (cualquier pitcher en las menores), y la semana antes del último partido | 1 |
| 4 | libre: invierno, y un día sin partido cuando lo hay en los dos siguientes | 3 |
| 5 | negociación: con el propio equipo, o con los demás | 4, 5 |

- Un partido de día deja libre la noche, y uno de noche el día. Si no, las dos mitades son un solo acto.
- En un día libre hay cuatro opciones: afición a solas (14), descanso (15), práctica a solas (16) y teléfono (17).
- Ser el único pitcher, o uno de nueve jugadores de campo o menos, obliga al acto 2.

Después de la acción van los demás partidos del día, `LifeDayEnd_Update` y, si el día ha terminado, la charla de la noche y el cambio de día.

`LifeDayEnd_Update` pasa la experiencia del día a las habilidades (`LifeGrowth_ApplyDayExp`). Luego, en el cambio de día, `LifeDayWork_EndDay`:

1. cierra el día en el calendario, como en Temporada (`DayWork_ProcessDay`);
2. da la energía del día y, fuera de la temporada regular, quita 4 de fatiga si pasa de 30 (`Life_EndDay`);
3. mueve la forma, y quita un día a cada medicina;
4. suma los puntos de rango del día, y mira títulos, objetivos y rumores;
5. quita un punto de confianza a los amigos a los que no se ha llamado en 14 días.

`Life_StartDay` abre el siguiente: puesto en el equipo, y boda, bebé o retirada.

Cuando se saltan días en la temporada regular, `Life_EndDay` da además 20 más de energía y una segunda recuperación diaria en los libres, y `LifeDayAdvance_EndDay` aplica la experiencia. Un viaje se cobra entonces dos veces: `Life_EndDay` llama a `Life_TravelWithTeam` y, al final, `LifeTalk_TellTrip` la llama otra vez.

### Un año

La carrera empieza el 18 de febrero de 2008, en la concentración. Las paradas del invierno son las de [Temporada](temporada.md#un-día).

| Fecha | Qué pasa | Código |
| --- | --- | --- |
| 1 de enero | salario nuevo, impuesto del año, y los contadores anuales vuelven a cero. Nuevo tema del equipo | `Life_StartNewYear` |
| 8 de enero | boda, si alguien dijo que sí | `Life_MarkWeddingDay` |
| 15 de enero | firma de autógrafos, si se pidió: 20.000 fans | `LifeTalk_TellWedding` |
| 18 a 25 de febrero | concentración: la práctica cuenta el triple | `LifePractice_RunDrill` |
| último día de pretemporada | energía a 100, fatiga a la mitad, ánimo del equipo a 50, objetivos del año | `Life_StartSeasonYear` |
| 1 de noviembre | títulos y premios del año | `Life_CheckAwards` |
| 8 de noviembre a 1 de diciembre | negociación con el propio equipo | `LifeTalk_TellContractWeek` |
| 8 y 15 de diciembre | ofertas de los demás clubes | `LifeTalk_TellFreeAgentWeek` |
| 31 de diciembre | copia del jugador para el historial | `Life_KeepNextYearRecord` |

La carrera dura 20 temporadas como máximo (`LifeModeTools_GetMaxYears`).

### Día de pago

`Life_ProcessDay`: el 25 de cada mes de abril a octubre; en invierno, 1 de diciembre (por noviembre), 25 de diciembre, 1 de febrero (por enero) y 25 de febrero. Marzo se paga el último día de pretemporada, pero solo si ese día ya es de abril: si no, no se paga. En 2008, el día 25.

```
paga    = (salario - impuesto) / 12                      Life_CalcMonthPay
gastos  = gastos de vida + alquiler + cuota de la casa   Life_RunPayday
de vida = base + base / 4 * hijos                        Life_CalcLivingCosts
```

- `base` es 5 para un jugador soltero, 10 con la pareja que venía con el jugador, y [según la pareja](#parejas) para las demás.
- En el mes de una mudanza no hay alquiler ni cuota.
- Las existencias de la tienda cambian el mismo día.
- **Impuesto** (`Life_CalcYearTax`), sobre lo cobrado el año anterior: 30 %, o 40 % desde 10.000. El código tiene una rampa entre 3.000 y 10.000, pero divide enteros y siempre da el 30 %.
- `Life_CalcJanuaryPay` suma el resto de la división en enero, y ningún día de pago cae en ese mes.

## El jugador nuevo

El menú de inicio tiene tres clases (`LifeStartMenu_UpdateInput`):

| Clase | Jugador | Casa | Fans | Tipo de progresión |
| ---: | --- | ---: | ---: | --- |
| 0 | uno de los equipos | 1 | 50.000, o 100.000 si es popular | por edad: menos de 25, 1; menos de 30, 2; menos de 35, 3; después, 4 |
| 1 | nuevo, desde el draft | 0 | por ronda: 50.000, 30.000, 10.000, 5.000, 2.000 y 500 | por sorteo |
| 2 | creado en el editor | 0 | 10.000 | 1 |

Hasta un 10 % más de fans al azar (`Life_SetStartFans`). Todos tienen 100 de energía, un contrato de un año y el salario de su contrato.

Un jugador nuevo (clase 1) elige procedencia, ronda del draft, afición, tipo, dos rasgos y un último rasgo:

- **El tipo y la ronda** dan las habilidades iniciales: `growH489` para pitchers y `growG489` para jugadores de campo, por tipo y por ronda. Los rasgos y el último rasgo las cambian (`LifeCreation_SetPitcherAbilities`, `LifeCreation_SetFielderAbilities`).
- **El tipo** da [los límites](#límites), y los rasgos los mueven.
- **La afición** da el nivel 1 en su destreza y, en casi todas, su primer artículo (`Life_GiveHobbyItems`).
- **Tipo de progresión**, de 0 (temprana) a 4 (tardía): `growF489`, por ronda. Las procedencias 1 y 2 y el último rasgo 27 lo retrasan uno; algunos tipos y rasgos lo adelantan uno (`LifeCreation_ChooseGrowthType`).

| Ronda | 0 | 1 | 2 | 3 | 4 |
| --- | ---: | ---: | ---: | ---: | ---: |
| 1 | 60 % | 40 % | | | |
| 2 | 30 % | 60 % | 10 % | | |
| 3 | 15 % | 35 % | 50 % | | |
| 4 | | | 55 % | 35 % | 10 % |
| 5 | | | 30 % | 50 % | 20 % |
| 6 | | | 20 % | 40 % | 40 % |

`Life_CreateRival` inventa un compañero de la misma edad y de valor parecido, con un contrato de 25 años: el código lo llama Oakley. Es la primera amistad, con 20 de confianza.

## Parámetros

| Parámetro | Límites | Al empezar | Qué hace |
| --- | --- | ---: | --- |
| Energía | 0 a 100 | 100 | la pagan todas las acciones. Lo que baje de 0 suma 1 de fatiga |
| Fatiga | 0 a 100 | 0 | recorta la experiencia, frena la forma y suma a las lesiones |
| Forma | 0 (la mejor) a 4 | 2 | la del partido |
| Humor | 0 a 255 | 128 | música y películas |
| Segundo humor | 0 a 255 | 128 | solo lo cambian algunos coches, y nada lo lee |
| Puntos de rango | 0 a 255 | 0 | el rango |
| Fans | 0 a 9.999.999 | por clase | rango, patrocinador y algunos eventos |
| Dinero | hasta 9.999.999 | 0 | |
| Confianza | 0 a 100 | por persona | una por cada [contacto](#personas) |
| Seis destrezas | nivel 0 a 6 | 0 | golf, pesca, cultura, videojuegos, dardos y ajedrez. 255 puntos por nivel |

Otras dos destrezas usan el mismo sistema: estilo (6), por lo que se lleva puesto en los viajes, y bebida (7). `Life_GetSkillLevel` tiene las ocho.

### Energía

Recuperación de cada día (`Life_CalcDailyEnergy`); 100 en la pretemporada:

| Edad | Energía | Además | Energía |
| --- | ---: | --- | ---: |
| hasta 23 | 30 | en casa | [según la casa](#casas) |
| 24 a 27 | 25 | medicina 7 | 2 |
| 28 a 31 | 20 | medicina 17, o música 192 | 5 |
| 32 a 35 | 15 | | |
| 36 o más | 10 | | |

### Forma

`Life_StepCondition`. La forma sube hasta 0, baja hasta 4 y vuelve a subir. Cada forma dura unos pasos, dos al día, según la edad y las temporadas (`lbl_1_rodata_2DB70`):

| Forma | 0 | 1 | 2 | 3 | 4 | Cuándo |
| --- | ---: | ---: | ---: | ---: | ---: | --- |
| Joven | 10 | 14 | 20 | 18 | 14 | 25 o menos, y hasta la sexta temporada |
| Normal | 14 | 18 | 24 | 18 | 14 | los demás |
| Veterano | 10 | 18 | 30 | 14 | 10 | 30 o más, desde la novena temporada |

- Un buen partido suma pasos a las formas buenas y los quita a las malas, uno por cada paso; uno malo, al revés (`Life_JudgeBatting`, `Life_JudgePitching`). Los topes están en `lbl_1_rodata_2DB60` y `lbl_1_rodata_2DB68`.
- Dos prácticas cambian la velocidad: la 33 da cuatro pasos en el día, y la 34 uno.
- **La fatiga** la frena: desde 25 no pasa de 2, y desde 50 no pasa de 3.

### Rango

`Life_GetRank`: D hasta 62 puntos, C hasta 125, B hasta 188 y A desde 189.

| Qué | Puntos | Código |
| --- | --- | --- |
| Premio del año | 20 cada uno, y 5 más ese día | `LifeTalk_TellMorningNews`, `Life_CheckAwards` |
| Premio del mes | 20, y 5 más la primera vez | `LifeNews_TellOwnPrizes` |
| Premio de la semana | 5 | `LifeNews_TellOwnPrizes` |
| All-Star Game, la primera vez | 10 | `LifeRank_AddAllStar` |
| 100 y 200 victorias; 100 y 250 salvamentos; 1.000 y 2.000 hits | 10 y 5 | `LifeRank_CheckCareerStats` |
| Salario de 5.000, 10.000, 30.000, 50.000 y 100.000 | 5 cada uno | `LifeRank_CheckSalary` |
| Fans: 200.000, 500.000 y 1.000.000 | 5 cada uno | `LifeRank_CheckFans` |
| Contactos: 10, 20, 30, 50 y 100 | 5, 10, 5, 10 y 5 | `LifeRank_CheckFriends` |
| Donaciones de la carrera: 10.000 y 100.000 | 5 cada una | `LifeRank_CheckDonations` |
| Coches 9, 10 y 5 | 10, 15 y 20 | `LifeRank_AddCarBuy` |
| Casas 4 y 5 | 20 y 30 | `LifeRank_AddHouseBuy` |
| Televisor 196 o 197; avión 203 o 204 | 10; 100 | `LifeRank_AddLuxuryBuy` |

Cada uno se da una vez. Vender esos coches, o mudarse de esas casas a la misma o a una más barata, quita los mismos puntos una vez. `LifeRank_CheckRoutine` cuenta además los viajes: a los 120, 110, 70 y 90 da 10, 5, 10 y 5 puntos, y los quita cuando ha pasado el mismo número de viajes.

### Fans

`Life_WinFans`, después de cada partido; la mitad en las menores:

- **Pitcher:** 500 por victoria, 400 por salvamento, 200 por hold, 300 por partido completo, 20 por ponche y 10 por out. −300 por derrota, −20 por cada base por bolas o bateador golpeado, −10 por carrera limpia.
- **Bateador:** 50 por hit y por carrera impulsada, y 100 por jonrón. Sin hits, −30 por turno; por debajo de .250, −10. Por cada hit, 20 más desde .300, 40 desde .501 y 80 con 1.000.

Un premio del mes da 10.000, uno del año 20.000, y una firma de autógrafos o el desfile de los campeones 20.000.

## Acciones

| Acción | Energía | Dinero | Da |
| --- | ---: | ---: | --- |
| [Práctica con el equipo](#práctica) | 10 a 32 | | experiencia |
| Prácticas 33, 34 y 35 | 2, 1, +30 | | forma más rápida, forma más lenta, descanso |
| [Práctica a solas](#práctica) | 3, y la de cada artículo | | experiencia |
| Descanso | + una recuperación diaria, y los artículos | | la fatiga solo baja con artículos |
| Partido, jugador de campo | 10 por cada vez al bate | | experiencia, confianza, fans |
| Partido, pitcher | lanzamientos + 5 | | lo mismo |
| Viaje | 10, o 15 en las menores. 0 con el avión 203, y +5 con el 204 | | estilo, según lo que se lleve puesto |
| Golf, a solas o acompañado | 10 a 20 | 8 | golf |
| Pesca | 10 a 20 | 5; 8 con un amigo | pesca |
| Dardos a solas | 10 a 20 | 2 | dardos |
| Dardos acompañado | 10 a 20 | 3 | dardos, confianza |
| Ajedrez | 10 si se gana, 20 si se pierde | | ajedrez; si se gana, un día de la medicina 10 |
| Videojuego | 10 | | videojuegos |
| Película | | 2 | cultura, humor |
| Libro | | | cultura, experiencia |
| Música | | | cultura, humor |
| Paseo en coche | 10 | 1 a 12 | humor |

En los partidos el coste baja a 7 por cada vez al bate, o al 70 % de los lanzamientos, cuando se saltan días (`LifeMatchExp_AddBatting`, `LifeMatchExp_AddPitching`). `Life_AddEnergy` recibe un `s8`: **desde 124 lanzamientos el coste no cabe, y el pitcher recupera energía** (127 con 124 lanzamientos).

### Práctica

`LifePractice_RunDrill`. Experiencia de una sesión:

```
experiencia = ganancia * 10 * entrenador * (3 en concentración) * (2 si todo el día es práctica, 1 si es la mitad)
```

`entrenador` depende de la confianza del entrenador de las mayores o de las menores: 1 hasta 20, 1,2 hasta 40, 1,3 hasta 60, 1,4 hasta 80 y 1,5 desde ahí (`LifePractice_GetCoachRate`).

| Práctica | Habilidad | Ganancia por nivel, 0 a 4 | Energía |
| --- | --- | --- | --- |
| 0 | contacto | 30, 40, 50, 60, 65 | 12, 12, 16, 18, 20 |
| 1 | potencia | 50, 80, 100, 120, 150 | 16, 18, 20, 24, 26 |
| 2 | brazo | 30, 40, 50, 60, 65 | 10, 12, 16, 20, 26 |
| 3 | carrera | 30, 40, 50, 60, 65 | 16, 16, 18, 18, 20 |
| 4 | defensa | 30, 40, 50, 60, 65 | 12, 16, 18, 22, 24 |
| 5 | velocidad de lanzamiento | 30, 40, 50, 60, 65 | 20, 22, 24, 26, 32 |
| 6 | control | 50, 100, 150, 200, 255 | 10, 12, 14, 18, 20 |
| 7 | resistencia | 50, 100, 150, 200, 255 | 12, 12, 16, 18, 20 |
| 8 | brazo, defensa y errores | 10, 15, 20, 25, 30 | 24, 24, 26, 26, 28 |
| 9 a 32 | un lanzamiento | 80 | 20 |

- **Nivel de la práctica:** cada sesión da 50, 40, 30, 20 o 10 puntos, según el nivel, y 1.000 son un nivel. Hacen falta unas 130 sesiones para llegar al nivel 4 y 230 para el 5.
- **El nivel 5 no tiene fila:** las tablas tienen cinco, y `LifePractice_GetDrillGains` lee más allá del final. Los bytes que hay ahí son los de la tabla siguiente, un lugar más tarde: la práctica 0 da 50 de carrera en vez de contacto, y no cuesta energía; la 1, 30 de velocidad de lanzamiento; la 6, 50 de brazo. Limitar el nivel a 4 en `LifePractice_RunDrill` lo evita.
- **Los lanzamientos** solo se practican en las menores y en la concentración, y uno nuevo pide su manual en la bolsa (artículos 31 a 54). Se aprende con un 50 %, o un 20 % si tiene que ir al segundo lugar de esa dirección; 20, 10 o 5 más para los tipos de pitcher 1, 2 y 3 (`LifePractice_TryLearnPitch`).

**A solas** (`LifePractice_TrainAlone`): una parte por tipo (`gLifeBatterPracticeGains`, `gLifePitcherPracticeGains`) y una por artículo (`gLifeBatterPractices`, `gLifePitcherPractices`), × 10. De cada familia de artículos solo cuenta el de número más alto, y cada uno pierde un uso. En los lanzamientos falta el × 10: 10 a 30 puntos, de los 9.999 de un nivel (`LifePractice_UseItem`, `LifePractice_AddOwnGain`).

**Descanso** (`LifeRest_Apply`): una recuperación diaria, y lo que suman los artículos de `condTable`: energía, fatiga que quitan y probabilidad de perder un uso.

### Aficiones

El golf, la pesca y los dardos funcionan igual (`LifeHobby_PlayGolf`, `LifeHobby_GoFishing`, `LifeHobby_PlayDarts`): cada artículo pide un nivel, y tiene una fila de diez resultados, de 2 a 5. Por debajo de su nivel se gasta antes.

- **Puntos de destreza:** 35, 25, 18, 13, 8, 5 y 3, según el nivel actual (`gLifeHobbies`), más lo que añada el artículo.
- **Los resultados 4 y 5** dan además experiencia: el golf, 200 de contacto y 1.000 de potencia, o 200 de control; los dardos, 50 de contacto o 200 de control; la pesca, 200 o 250 de brazo, carrera y tiro, o de una habilidad especial para los pitchers.
- **El nivel 6** da un extra: el golf, 1.000 en las tres zonas bajas del plato; los dardos, 10.000 en una habilidad; la pesca y los videojuegos, 5.000.
- **El golf de todo el día** con alguien no se ofrece nunca: `LifeHobby_GetGolfOptions` pide dos mitades distintas y que las dos sean libres.
- **Libros** (`LifeHobby_ReadBook`): cada uno pide un nivel de cultura, y gasta de 1 a 3 de sus 15 partes cada vez. Terminarlo da 3 días del mismo efecto que la medicina 10.
- **Películas** (`LifeHobby_WatchMovie`): una de 13 al azar. Cada una pide un nivel de cultura y un margen de humor; fuera de él no se gana nada. Es el uso principal del humor.
- **Coches** (`lbl_1_rodata_292C0`): precio, reventa a la mitad, coste de cada paseo, cambio de humor y averías. La probabilidad de perderlo es `usos * tasa / 10000` en cada paseo, con tasas de 1 a 10.

### Medicinas

`LifeItem_TakeMedicine`. Cinco de cada una al mes. Desde la segunda de un mismo día, cada una tiene una probabilidad de dos de costar 30 de energía (`LifeTalk_CheckMedicineSickness`).

| Artículo | Precio | Efecto |
| ---: | --- | --- |
| 1 a 6 | 1, 5, 10, 15, 20, 50 | 20, 30, 40, 50, 60 y 100 de energía |
| 7 | 5 | 2 más de energía al día, 3 días |
| 8, 9 | 3, 7 | experiencia × 1,3, 3 o 5 días |
| 10 | 15 | experiencia × 1,4, 3 días |
| 11 | 30 | experiencia × 1,1 y ninguna habilidad baja, 3 días |
| 12, 13 | 4, 8 | 30 menos de lesión, 3 o 5 días |
| 14 | 16 | 50 menos, 3 días |
| 15 | 32 | 80 menos, 3 días |
| 16 | 2 | 3 menos de fatiga |
| 17 | 3 | cura más rápido, hasta 3 días, si hay lesión |

### La tienda

`LifeShop_FillStock` sortea las existencias con una semilla que cambia en cada día de pago: unos artículos de cada grupo. `gLifeShopStock` tiene 16 bytes por artículo: precio, temporada desde la que se vende (−1, nunca) y marcas.

- De las medicinas hay cinco, el equipamiento se puede comprar siempre, y cada uno de los demás artículos se vende una vez (`LifeShop_CanBuyItem`).
- **Equipamiento** (`LifeGrowth_ApplyGearBonus`): bate para contacto y potencia, zapatillas para la carrera, guante para lo demás. Bate, guante y zapatillas de cada clase, en este orden:

  | Artículos | Experiencia | Probabilidad de gasto en un partido (‰) |
  | --- | --- | --- |
  | 65, 66, 67 | × 1 | 100 |
  | 68, 69, 70: solo del patrocinador | × 1,1 | 50, 60, 60 |
  | 71, 72, 73 | × 1,2 | 25, 30, 30 |
  | 74, 75, 76 | × 1,3 | nunca |
  | 77, 78, 79 | × 0,5 | nunca |

  Cada uno tiene 15 usos. Un bate que se rompe en el partido pierde otro más, salvo el 74.
- La bolsa tiene cuatro lugares, y lo que está en casa solo cuenta los días en la propia ciudad (`Life_IsAtHome`).

### Casas

`gLifeHouses`. Una casa se vende por la mitad de su precio.

| Casa | Precio | Coches | Artículos | Energía al día |
| ---: | ---: | ---: | ---: | ---: |
| 0 | alquiler de 10 al mes, y 200 al entrar | 1 | 20 | 2 |
| 1 | 1.000 | 1 | 30 | 4 |
| 2 | 10.000 | 2 | 40 | 8 |
| 3 | 50.000 | 2 | 50 | 10 |
| 4 | 100.000 | 3 | 60 | 15 |
| 5 | 1.000.000 | 6 | 80 | 25 |

Un préstamo son 120 cuotas sin intereses (`LifeHouse_CalcPayment`), y se niega si la cuota es mayor que la paga del mes (`Life_CanAffordHouse`). `Life_MoveHouse` no borra las cuotas que quedan: quien deja una casa con préstamo por otra pagada al contado sigue pagando, y en una de alquiler paga el alquiler dos veces.

## Progresión

Cada habilidad tiene de 0 a 9.999 puntos. Por encima, sube uno y vuelve a empezar; por debajo de 0, baja uno (`LifeGrowth_AddAbilityExp`). La velocidad de lanzamiento cuenta en millas, con 10/16 de los puntos.

Los puntos de un día se corrigen una vez, en este orden (`LifeGrowth_ApplyDayExp`):

| Paso | Qué hace |
| --- | --- |
| `LifeGrowth_ApplyHighAbilityCut` | × 0,7 y × 0,5 en las habilidades que ya son altas: contacto, carrera, brazo, defensa y errores desde 12 y 14; potencia y control desde 140 y 180; resistencia desde 110 y 150. Velocidad, × 0,7, 0,5 y 0,3 desde 145, 155 y 160 km/h |
| `LifeGrowth_ApplyFatigueCut` | menos la fatiga en %, 90 como máximo |
| `LifeGrowth_ApplyAgeRate` | × la tasa de la edad |
| `LifeGrowth_ApplyGearBonus` | [equipamiento](#la-tienda) |
| `LifeGrowth_ApplyTeamThemeBonus` | × 1,2 en el tema del equipo, que se sortea cada año: carrera, potencia, contacto, defensa o lanzamiento |
| `LifeGrowth_ApplyDecline` | quita puntos a quien ha pasado su mejor momento |
| `LifeGrowth_ApplyMedicineBonus` | [medicinas](#medicinas) |

Solo se multiplican las ganancias; las pérdidas van enteras.

### Edad

`ageRate489`, en %, por tipo de progresión:

| Edad | 0 | 1 | 2 | 3 | 4 |
| --- | ---: | ---: | ---: | ---: | ---: |
| 18 | 54 | 50 | 42 | 34 | 26 |
| 22 | 62 | 58 | 54 | 50 | 42 |
| 26 | 80 | 70 | 62 | 58 | 54 |
| 28 | 100 | 80 | 70 | 62 | 58 |
| 30 | 80 | 100 | 80 | 70 | 62 |
| 32 | 60 | 80 | 100 | 80 | 70 |
| 34 | 50 | 60 | 80 | 100 | 80 |
| 36 | 40 | 50 | 60 | 80 | 100 |
| 40 | 20 | 30 | 40 | 50 | 60 |
| 44 | 10 | 13 | 20 | 30 | 40 |
| 52 o más | 10 | 10 | 10 | 10 | 10 |

El declive empieza cuando ha pasado el máximo y la tasa del año anterior era 60 o menos (`LifeGrowth_GetPhase`, fase 5). Cada día quita `40 * (1 - tasa)` puntos, × 15 en potencia, control y resistencia, × 10 en velocidad, × 1 en las demás y en los lanzamientos, y la mitad en trayectoria. El código tiene dos grados más suaves, para tasas por encima de 1 y de 3, a los que la tabla no llega nunca.

### Límites

Cada jugador tiene un límite en cada habilidad (`Life_GetGrowthLimits`). Las clases 0 y 2 tienen el máximo del juego; uno nuevo, los del tipo:

| Tipo de jugador de campo | Trayectoria | Contacto | Potencia | Carrera | Brazo | Defensa | Errores |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0, equilibrado | 3 | 14 | 150 | 13 | 12 | 13 | 12 |
| 1, potencia | 3 | 8 | 200 | 11 | 11 | 11 | 11 |
| 2, carrera | 2 | 11 | 130 | 15 | 12 | 13 | 12 |
| 3, defensa | 2 | 11 | 130 | 12 | 13 | 15 | 13 |

| Tipo de pitcher | Velocidad (km/h) | Control | Resistencia | Suma de niveles de los lanzamientos |
| --- | ---: | ---: | ---: | ---: |
| 0, velocidad | 151 | 150 | 170 | 14 |
| 1, lanzamientos | 144 | 170 | 160 | 28 |
| 2, control | 145 | 190 | 140 | 30 |
| 3, resistencia | 147 | 150 | 200 | 22 |

Después, una tirada por habilidad y los rasgos (`LifeCreation_SetGrowthLimits`, `LifeCreation_SetPitcherLimits`). Durante la carrera, **un amigo con 80 de confianza** que sea mejor en una habilidad que ha llegado a su límite sube ese límite al máximo del juego, una vez por amigo (`LifeGrowth_LearnFromPlayer`, `LifeGrowth_LearnPitchesFromPlayer`).

### Del partido

`LifeMatchExp_Add`. Las habilidades:

| Habilidad | Puntos |
| --- | --- |
| Contacto | 100 por hit; 200 más con dos hits y .400; −200 con dos veces al bate y ningún hit |
| Potencia | 500 por jonrón, 300 por triple, 200 por doble o elevado de sacrificio. El doble por debajo de 100 de potencia |
| Carrera | 200 por base robada o triple, 100 por doble |
| Brazo | 400 por corredor atrapado, 300 por una buena jugada, 60 con una eliminación |
| Defensa | 20 o 30 por eliminación, 300 por una buena jugada; −200 por error |
| Errores | 200 con una eliminación; −250 por error |
| Velocidad | 4 por lanzamiento, u 8 con un 70 % de rectas |
| Control | 100 por out con menos de 3 bases por bolas cada 9 entradas, y −100 con más de 5; −100 por base por bolas o bateador golpeado |
| Resistencia | 150 por out, y 400 por partido completo |
| Cada lanzamiento | 20 por cada vez que se lanza, 500 como máximo |

- Un jugador joven de ese tipo, o con la habilidad baja, tiene hasta 180 más en las tres de lanzamiento.
- **Habilidades especiales:** las mismas dos funciones tienen una regla para cada una de las 49; de 0 a 25 son de jugadores de campo y de 26 a 48 de pitchers, en el orden de `Life_GetAbility`. En las menores dan la mitad.
- **Zonas del plato:** 100 por hit, 200 más por jonrón y −300 por fallo. Como máximo seis buenas y seis malas (`LifeGrowth_AddZoneExp`, que a pesar de su nombre sube las zonas).

## El equipo

### El mánager y el entrenador

Los contactos 12 y 13 son el mánager y el entrenador de las mayores; 14 y 15, los de las menores. Empiezan con 5 de confianza para un jugador nuevo, y con 30 a 60 para uno conocido (`LifeTalk_ReviewCampStart`).

Después de cada partido, salvo el All-Star Game, el mánager cambia según el resultado de `LifeTrust_RateBatting` o `LifeTrust_RatePitching`; el entrenador también, una vez de cada dos.

| | En una posición, o de abridor | Desde el banquillo |
| --- | --- | --- |
| Jugador de campo | hits + carreras impulsadas + (4 × jonrones + 3 × triples + 2 × dobles) / 3 + bases por bolas / 2 − ponches, y el promedio. −10 a 10 | 2 por un hit, carreras impulsadas, hasta 4 por su clase, −2 o −3 sin hits. −5 a 5 |
| Pitcher | victoria 5, derrota −3, partido completo 5, ponches / 2 − bases por bolas / 3, y outs / 3 con pocas carreras o las carreras restando. −10 a 15 | lo mismo por el resultado, y 4 por salvamento, 3 por hold, ponches − bases por bolas / 2, los outs sin carreras, o −2 por carrera. −10 a 15 |

- **Ascenso:** desde las menores, con 60 de confianza y 7 partidos, o 5 para un pitcher (`LifeTrust_ReviewMatch`).
- **Descenso:** desde las mayores, por debajo de 10. No con el último partido anunciado, ni un All-Star antes del partido.
- **Pretemporada** (`LifeTrust_JudgeSpring`): cada partido decide, por ronda, confianza y temporada, quién se queda.

### Alineación y puesto

- **Jugador de campo:** es titular si la confianza llega a un umbral de 50 a 80, según cuánto mejor fue el mejor de la posición la temporada anterior (`Life_CanStartToday`, `lbl_1_rodata_2EED8`). Si no, desde 30 de confianza, una probabilidad de 10 a 70 % más la confianza por encima de 30, 75 % como máximo (`Life_RollStart`); o una buena racha en los últimos cinco partidos (`Life_IsPlayingWell`).
- **Orden al bate** (`Life_ChooseBattingOrder`): los jugadores por sus cifras, con `confianza - 70` sumado al jugador; el primero batea 4.º, y luego 3, 5, 6, 1, 2, 7, 8 y 9. Al entrenador se le puede pedir el lugar 1.º o 5.º, con 60 de confianza.
- **Pitcher** (`Life_UpdateTeamRole`): el puesto sube con la confianza del mánager.

  | Puesto deseado | Desde 0 | | | | |
  | --- | --- | --- | --- | --- | --- |
  | Abridor | 5 | 20: 3 | 30: 2 | 45: 1 | 60: 0 |
  | Relevista | 5 | 30: 3 | 60: 6 | | |
  | Cerrador | 5 | 30: 3 | 50: 6 | 60: 7 | |

  Los números tras los dos puntos son los puestos de la plantilla (`Roster_SetSlotPitcherRole`): 0 abre, 5 no tiene ninguno, 6 es el preparador y 7 el cerrador.

### Ánimo del equipo

De 0 a 100, y 50 cada año (`Life_UpdateTeamMood`): el mayor cambio entre un título (100 la Serie Mundial, 80 la liga, 40 la división), una victoria en la última jugada (32 o 40), una blanqueada (20), cada quinta victoria seguida (20), cortar una mala racha (8 por cada partido de ella, desde 5), 10 carreras (12) o 10 hits (8). Una derrota, lo mismo con el signo contrario y sin los títulos.

**Casi no tiene efecto.** Debería cambiar la probabilidad de la forma de los compañeros, pero `LifeMood_GetFormRise` divide por 50 con enteros y da un 1 % solo con 100, y `LifeMood_GetFormFall` da siempre 0.

### Lesiones

Las de [Temporada](temporada.md#lesiones), con la fatiga sumada al porcentaje y 30, 50 u 80 menos con una medicina (`LifeInjury_AdjustChance`). No hay en los 20 días antes del All-Star Game ni con el último partido anunciado (`Life_UpdateMoveRules`).

### Traspasos

Los clubes de la CPU traspasan al jugador como a cualquier otro. No pueden en la primera temporada de un jugador nuevo o creado, en la concentración y la pretemporada, con el último partido anunciado, ni a un All-Star antes del partido. En el equipo nuevo, `Life_JoinNewTeam` sortea otra vez el personal y el tema y pone el ánimo en 50; la confianza se queda.

## Contratos y agentes

`Contract_CalcLifeOffer` calcula todas las ofertas: `base * tasa / 100`, de 3.900 a 300.000. El agente da la tasa (`gLifeAgents`):

| Agente | Buena | Normal | Mala | Cómo se le conoce |
| ---: | --- | --- | --- | --- |
| 1 | 20 %: 110 | 60 %: 100 | 20 %: 90 | desde el principio |
| 2 | 5 %: 200 | 40 %: 100 | 55 %: 80 | por Oakley |
| 3 | 33 %: 120 | 34 %: 100 | 33 %: 80 | abril de la segunda temporada o posterior, en las mayores |
| 4 | 50 %: 180 | 20 %: 100 | 30 %: 70 | como All-Star |
| 5 | 33 %: 110 | 34 %: 100 | 33 %: 70 | con 127 puntos de rango |

La confianza se suma a la tasa, y pasa los mismos puntos de mala a buena: confianza / 20, o confianza / 5 con el agente 5, así que hasta 20.

- **Con el propio equipo:** hasta cuatro ofertas, el 8, 15 y 22 de noviembre y el 1 de diciembre. La base de la primera es la subida de [Temporada](temporada.md#salarios); **la de cada una de las siguientes es la oferta anterior**, así que rechazar vuelve a jugar encima de ella (`Contract_MakeLifeRenewalOffer`). Es por un año.
- **Agente libre:** con los 6 años de servicio de Temporada. Cada club ofrece dinero y de 0 a 9 años, hasta dos más si el dinero es menor que su base (`Contract_MakeLifeFreeAgentOffer`).
- El agente se queda con el 5 % del salario nuevo (`LifeOffer_TalkAboutRaise`).

**Donaciones.** En pretemporada el jugador puede prometer una cantidad por cada hit, jonrón, carrera impulsada, victoria, hold o salvamento: 1, 5, 2, 20, 10 y 10, × 5 con un salario de más de 10.000 y × 10 con más de 50.000 (`Life_CalcPledgeAmount`). Se paga al terminar la temporada. 30.000 en un año son un título.

## Personas

Hasta 200 contactos (`LifeContactBook`), cada uno con su confianza. Los jugadores pierden un punto cada 14 días sin una llamada, y salen de la lista al llegar a 0; Oakley no.

- **Los amigos** se llaman en los días libres. Aceptan con `60 % + 10 % * (confianza / 20)`, y salir da 5 de confianza (`LifeTalk_GoOut`).
- **Patrocinador** (20): desde junio, con 50.000 fans, o 30.000 y un amigo mayor en el equipo. Da el equipamiento 68 a 70.
- **Preparador** (21): se habla de él en la segunda concentración. Quita 10 de fatiga, o da 30 de energía si no la hay.

### Parejas

`gLifeRomances`. Los nombres de los eventos dicen quién es cada una:

| | 6 | 7 | 8 | 9 | 10 | 11 |
| --- | --- | --- | --- | --- | --- | --- |
| En los eventos | `CASTER` | `LADY` | `DOCTOR` | `SHOP` | `ACTRESS` | `WAITRESS` |
| Se la conoce | primera concentración | más de 1.000 donados en la carrera | lesión en un partido | más de 500 gastados en la tienda, en las mayores | más de 125 puntos de rango | más de 50 de confianza con Oakley |
| Confianza para casarse | 75 | 60 | 80 | 70 | 85 | 70 |
| Rango para casarse | C | D | B | C | B | C |
| Casas que acepta | 2 a 5 | 2 a 5 | 3 a 5 | 2 a 5 | 4 y 5 | 2 a 5 |
| Gastos de vida al mes | 20 | 10 | 30 | 10 | 50 | 10 |
| Boda | 500 | 100 | 700 | 300 | 1.000 | 300 |
| Bebé (‰ al día) | 15 | 40 | 10 | 20 | 10 | 30 |
| Se va a los (meses) | 72 | 240 | 120 | 108 | 84 | 96 |

Todas solo si el jugador no tiene pareja ni prometida.

- **Salir:** un lugar y un precio, de 1 a 20 (`dateCosts_479AA0`). Según el gusto, 8, 5 o 0 de confianza; 0 si el lugar es el último. `LifeGirl_RateDate` quiere mirar los dos últimos, pero escribe el mismo lugar en ambos.
- **Regalos:** 8, 5 o 1, según el gusto (`LifeTalkChoice_GiveGift`).
- **Invitada al partido:** 3 si sube la confianza del mánager; si no, −3.
- **Noviazgo** (`LifeGirl_WouldDate`): con más que la confianza para casarse menos 15, y nadie más. La 6 pide además un liderato de la liga, la 7 30.000 donados en el año, y la 8 y la 11 un buen partido como invitadas.
- **Proposición** (`LifeGirl_AnswerProposal`): noviazgo, confianza, un coche, una casa que acepte y el rango. El anillo suma 0, 2, 5 o 10 a la confianza (artículos 205 a 208). La pareja 11 lo propone ella, después de un buen partido.
- **Marcharse** (`LifeGirl_IsLosingPatience`): esos meses desde que se conocen, 50 o menos de confianza y 10 días sin una llamada.

Dos errores tocan esta parte. En una cita, `LifeTalkCall_RunGirls` marca como pareja a la 10 cuando se enamora la 7; una llamada marca bien a la 7 (`LifeTalk_ShowFreeDayCall`). Y la entrevista de `LifeTalk_ReviewDay` da sus 3 puntos al contacto del lugar 6 de la lista (`LifeContactBook_GetAt`), no a la persona 6.

### Matrimonio e hijos

La boda es el siguiente 8 de enero, y cuesta 10 más por cada amigo que habla. La confianza pasa a 100, y las demás parejas salen de la lista. En casa, la pareja puede cocinar (10 a 30 de energía, según quién sea), ordenar y decir las cuentas, con 30 a 80 % según la confianza (`LifeTalkCall_RunGirls`).

`Life_TryBaby`, cada día de julio a enero, con una pareja de 45 años o menos: la probabilidad de la tabla, o 30 ‰ para la pareja que venía con el jugador.

- Uno menos por cada año por encima de 35, y dividida por el número de hijos.
- × la mitad de los días que queden de la medicina 7, hacia abajo: × 2 con cuatro o cinco y × 3 con seis, **y 1 ‰ con solo uno**.
- El nacimiento es nueve meses después, de abril a octubre, en un día de la temporada que no sea el All-Star Game.
- Cinco hijos como máximo, y nunca con uno de menos de un año.

## Eventos

Los diálogos son [guiones del disco](formatos.md#eventos), en cuatro archivos con una función cada uno: `LifeTalk_QueueLine` (1), `LifeTalk_QueueGirlTalk` (2), `LifeTalk_QueueNews` (3) y `LifeTalk_QueueStory` (4). Los archivos 5 y 6 son [pruebas](curiosidades.md#eventos-de-prueba-de-mlb-life). No hay una tabla de eventos con sus condiciones: cada momento tiene una función que mira el estado del jugador y pone eventos en la cola.

| Momento | Función |
| --- | --- |
| Mañana: recuperación, nacimiento, premios | `LifeTalk_TellMorningNews` |
| Antes de un partido | `LifeTalk_ReviewPregame` |
| Después: cifras, récords, confianza | `LifeTalk_ReviewMatch` |
| Después: invitada, encuentros, patrocinador | `LifeTalk_ReviewDay` |
| Concentración | `LifeTalk_ReviewCampStart`, `LifeTalk_ReviewSpringDay` |
| Noche: compras, rango, agentes, fiestas | `LifeTalk_ReviewNight` |
| Teléfono y salidas | `LifeTalk_ShowFreeDayCall`, `LifeTalk_GoOut` |
| Noticias de la liga | `LifeNews_TellDay` |

Casi todas las condiciones son hechos: una fecha, una cifra, un contacto, o una marca que dice que ya se contó. Unas pocas tienen además una tirada: una cena con un compañero, 1 de cada 9 por día; una firma de autógrafos, 1 de cada 10 en invierno con más de 50.000 fans; un regalo de un fan, 1 de cada 300 con 10.000 fans y alguna donación.

Una respuesta que hace algo llama a una fila de `gLifeTalkActions`, y el número va a `LifeTalkCall_RunFriends`, `LifeTalkCall_RunGirls`, `LifeTalkCall_RunOthers` o `LifeOffer_TalkAboutRaise`. Los valores por los que puede preguntar un guion son las funciones `LifeTalkChoice_*`.

## Partido

`LifeSettings_ApplyToMatch` pasa las opciones al partido: los cuatro niveles de la CPU, uno menos en las menores, y en pretemporada desde 0 o 1 hasta 3 o 4 según pasan los cuatro partidos.

**Dificultad automática** (`LifeDifficulty_Adjust`): de abril a septiembre, en las mayores, cada 25 partidos de un jugador de campo o 10 de un pitcher. Promedio de más de .350 o efectividad por debajo de 3,00, un nivel más; por debajo de .250 o por encima de 4,00, un nivel menos. `LifeDifficulty_Apply` dice qué es cada nivel.

Después, `LifeStatsKeeper_ReviewDay` hace, en orden: experiencia y energía, confianza, dificultad, objetivos, rango y fans.

## Títulos, objetivos y el final

- **Títulos** (`Life_CheckAwards`, `Life_CheckMilestones`, `Life_CheckMatchFeats`): los premios de [Temporada](temporada.md#premios-y-récords), 56 marcas de la carrera (`lbl_1_rodata_2DCD8`), la primera vez de seis cifras, y juegos sin hits, perfectos y ciclos.
- **Objetivos** (`LifeGoal_SetYearGoals`): se dan cada año por lo hecho hasta entonces. `LifeGoal_Check` solo los marca como cumplidos o fallados.
- **Retirada:**
  - pedida al mánager por teléfono, desde la segunda temporada y hasta julio; o
  - obligada el 25 de febrero de la vigésima temporada, o a los 60 (`LifeTalk_ReviewSpringDay`).
- **El último partido** es el primero en casa de septiembre (`Life_FindRetirementDay`). En la semana anterior el jugador solo ve los partidos.
- Después: despedida según la familia (`LifeTalk_ReviewDay`), `Life_Retire`, el historial (`LifeCareerRoll`) y la elección de uno de tres lugares para guardar la carrera (`LifeKeepCareerMenu`). Hay un solo final, con frases distintas para un jugador soltero, prometido o casado y para los hijos.

## Qué comparte con Temporada

| Igual | De MLB Life |
| --- | --- |
| calendario, partidos del año, postemporada, las demás plantillas, draft | las 20 temporadas, y las tablas de `LifeCalendar` |
| traspasos y agentes libres de los demás | el jugador puede estar protegido, y elige entre las ofertas |
| partidos simulados | `LifeRoster` prepara los equipos |
| progresión de los equipos de la CPU, envejecimiento y retirada de los demás | la progresión del jugador |
| subida del salario | la oferta del agente |

## Qué se guarda

Uno de tres archivos de `0xF4000` bytes: [Las partidas guardadas](partidas.md). Tras `0xBC` bytes de resumen (`Life_FillSaveSummary`) va este bloque de `0xF21A8`, con lugares desde su principio:

| Lugar | Tamaño | Qué tiene |
| --- | --- | --- |
| `0x0` | `0x47D9C` | la liga, como en Temporada |
| `0x47D9C` | `0xD4` | fecha, opciones, tema y ánimo del equipo, dificultad, semilla de la tienda (`LifeSeason_ClearState`) |
| `0x47E70` | `0x68D4` | la vida del jugador: parámetros, habilidades, 200 contactos de `0x14` bytes, familia, historial |
| `0x4E744` | | 1.498 jugadores de `0xB0` bytes |
| `0x8ED24` | `0x8C70` | sus contratos, `0x18` bytes cada uno |
| `0x97994` | `0x2C00` | 32 equipos de 44 lugares |
| `0x9A594` | `0xFA0` | 500 agentes libres |
| `0x9B534` | `0x3A840` | cifras de la temporada, `0xA0` bytes por jugador |
| `0xD5D74` | `0x18DE8` | cifras de la postemporada, `0x44` bytes por jugador |
| `0xEEB5C` | | cifras de la carrera |

Las tres carreras terminadas van a la parte 14 del archivo principal, `0x9E38` bytes cada una (`LifeData_KeepRetiredPlayer`).

## Qué cambiar

La comparación con el original deja de ser exacta, como en cualquier mod. **Sin verificar en ejecución.**

| Efecto | Dónde |
| --- | --- |
| Progresión más rápida | el 10 de `raise_4C1238` en [`life_practice_list.c`](../../src/game/life/life_practice_list.c), o las primeras columnas de `gains0_4C11A0` y las siguientes |
| Práctica de nivel 5 | limitar el nivel a 4 en `LifePractice_RunDrill` |
| Que la práctica a solas mejore los lanzamientos | `LifePractice_CalcGainExp` alrededor del sexto valor en `LifePractice_UseItem` y `LifePractice_AddOwnGain` |
| Mejor momento más largo, declive más tardío | `ageRate489`, y el 0,6 de `LifeGrowth_GetPhase` |
| Límites más altos | `growC489`, `growD489` y `growE489` |
| Práctica más barata | la décima columna de las tablas de [Práctica](#práctica) |
| Más recuperación | el 30, 25, 20, 15 y 10 de `Life_CalcDailyEnergy` |
| Descanso que baje la fatiga | el valor inicial de `sumB` en `LifeRest_Apply` |
| Pitchers que no se recuperen con 124 lanzamientos | limitar el argumento de `Life_AddEnergy` en `LifeMatchExp_AddPitching` |
| Que cuente el ánimo del equipo | las dos divisiones por 50 de `LifeMood_GetFormRise` y `LifeMood_GetFormFall`. En la segunda falta además la distancia a 50 |
| Ascenso más fácil | el 60, y los 7 y 5 partidos, de `LifeTrust_ReviewMatch` |
| Ser titular con menos confianza | `lbl_1_rodata_2EED8` y `lbl_1_rodata_2EEFC` |
| Mejores ofertas | `gLifeAgents` |
| Techo del salario | el 300.000 de `Contract_CalcLifeOffer`; la base viene de Temporada, que tiene el suyo |
| Impuesto progresivo | multiplicar antes de dividir en `Life_CalcYearTax` |
| Precios, y cuándo se vende cada cosa | `gLifeShopStock`, `gLifeHouses` y `lbl_1_rodata_292C0` |
| Parejas: confianza, rango, casas, gastos, gustos | `gLifeRomances` |
| Que la pareja 7 se enamore en una cita | el segundo `Life_StartDating(10)` de `LifeTalkCall_RunGirls`: 7 |
| Entrevista para la persona 6 | `LifeContactBook_FindPerson` en vez de `LifeContactBook_GetAt` en `LifeTalk_ReviewDay` |
| Golf de todo el día | el `LifePlan_IsSplit` de `LifeHobby_GetGolfOptions`, al revés |
| Retirada por edad más tardía | el 60 de `LifeTalk_ReviewSpringDay` |
| Más temporadas | no basta con `LifeModeTools_GetMaxYears`: también el 19 de `LifeTalk_ReviewSpringDay`, y las cifras y los registros anuales se guardan para 20 |

Para un port: nada de esto necesita el renderizador. El orden de las llamadas a `Random_GetBelow` cambia los resultados. Varios límites dependen del tamaño del tipo: el `s8` de `Life_AddEnergy`, y el `s16` de la experiencia de un día.

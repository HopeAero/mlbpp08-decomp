# Funciones marcadas con FAKEMATCH

[English](../fakematch.md)

Estas funciones compilan exactamente a las instrucciones del original, pero una parte de su texto es una suposición
que no se puede comprobar. Cada una lleva un comentario `FAKEMATCH` que separa lo probado de lo supuesto.

| Función | Instrucciones | Qué es supuesto |
| --- | ---: | --- |
| `Commentary_GetOutfieldHitZone` | 184 | El cuerpo de una función descartada; sus tres números son del juego. |
| `SuccessMateRow_ListAbilities` | 112 | Que el salto al bucle de fuera se escribiera con `goto`; los dos bucles están probados. |
| `CpuPitch_BalanceFastballs` | 170 | Los cuerpos de dos funciones descartadas; los números y la tabla son del juego. |
| `CpuBat_CalcSwingTimer` | 98 | El cuerpo de una función descartada; la tabla y los números son del juego. |
| `CpuBat_ChooseSwingOrTake` | 170 | Depende de la misma función descartada que `CpuBat_CalcSwingTimer`. |
| `RecordedModel_SetFrame` | 226 | Casi nada: igual que `SeasonNumberSpinner_PlaceDigitCursor`. |
| `LeagueStartMenu_FillProgress` | 435 | Cómo se escribieron las variables locales; la lógica, las llamadas y el orden están probados. |
| `Motion_UpdateWatchHitToRight` | 122 | Casi nada: la copia suelta de una función interna no está en el juego. |
| `LifeHistoryLine_WriteText` | 753 | Una función auxiliar que devuelve lo que recibe. |
| `SeasonNumberSpinner_PlaceDigitCursor` | 101 | Casi nada: la copia suelta de una función interna no está en el juego. |
| `fn_1_63B7A0` | 4 | Sale exacta sola; su vecina lleva una asignación sin uso. |
| `fn_1_63B7B0` | 5 | Una asignación `percent = 0.0f` sin uso en su vecina. |
| `SeasonEnding_UpdateTextScroll` | 118 | Una comprobación que siempre se cumple. |
| `PitchingPractice_SetTargetSize` | 51 | El cuerpo de una función descartada (`luck_728A34`); sus seis números son del juego. |
| `TeamSelectMenu_Build` | 288 | Cuatro direcciones con nombre que nadie lee. |
| `SkinModel_CalcPose` | 117 | Que un puntero sea `volatile`. |
| `Link_SetPrev` | 626 | Un segundo nombre para el mismo argumento; la lógica está probada. |
| `KssStream_UpdateVolume` | — | Los cuerpos de un `switch` vacío, tomados de su función gemela. |
| `Gfx_Create` | 159 | Que un campo sea `volatile`. |
| `Camera_SetMode` | 226 | Una instrucción sin código en `case 0`, quizá un mensaje de depuración desactivado. |
| `__two_exp` | 219 | Un `#pragma` y una alineación para que el compilador copie una estructura de dos en dos bytes, como el original; el código es el de la biblioteca. |

Tres funciones **no están en el juego**: el enlazador del original las quitó porque nadie las llama, pero dejó sus constantes, y
eso es lo que prueba que estaban ahí. Sus cuerpos son una suposición.

| Función | Archivo | Qué está probado |
| --- | --- | --- |
| `Unused_80044A50` | `src/engine/gfx/gfx_2.c` | Que pasaba un número sin signo a decimal. |
| `Unused_80056074` | `src/engine/math/math_2.c` | Que pasaba números con signo a las dos escalas de sus vecinas. |
| `AXFXReverbHiExpGetMemSize` | `src/libs/RVL_SDK/axfx/AXFXReverbHiExp.c` | El nombre es del SDK; las constantes de su cuerpo son del juego. |

Cuatro **datos** están en el original sin que nada del código que queda los lea. Su sitio y sus bytes están probados; para qué
eran, y cómo los escribió el original, no se sabe.

| Dato | Archivo |
| --- | --- |
| El número 50 entre las constantes de las dos bandas, escrito aquí como `ColorOf::unusedHalf` | `src/game/season/ui/finance_graph_2.c` |
| Los 32 bytes de después de la reserva de estados, `lbl_1_bss_20410` | `src/game/season/condition_pool_init.c` |
| Algo pequeño, `lbl_1_bss_13540` | `src/game/match/field/cpu_field.c` |
| Cuatro bytes, `lbl_1_bss_13550` | `src/game/match/field/play_scene.c` |

En `src/libs/RVL_SDK/os/OSNet.c` una función interna está escrita dos veces, con y sin la comprobación del puntero; en el SDK hay una.

`fn_1_` es el código del juego (`ovl_main.rel`); `fn_8…`, el ejecutable principal (`main.dol`).

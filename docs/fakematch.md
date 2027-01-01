# Functions marked FAKEMATCH

[Español](es/fakematch.md)

These functions compile to exactly the instructions of the original, but a part of their text is a guess that cannot be
checked. Each one carries a `FAKEMATCH` comment that tells what is proved from what is a guess.

| Function | Instructions | What is a guess |
| --- | ---: | --- |
| `Commentary_GetOutfieldHitZone` | 184 | The body of a function the linker dropped; its three numbers are the game's. |
| `SuccessMateRow_ListAbilities` | 112 | That the jump to the outer loop was written with `goto`; both loops are proved. |
| `CpuPitch_BalanceFastballs` | 170 | The bodies of two dropped functions; the numbers and the table are the game's. |
| `CpuBat_CalcSwingTimer` | 98 | The body of a dropped function; the table and the numbers are the game's. |
| `CpuBat_ChooseSwingOrTake` | 170 | Depends on the same dropped function as `CpuBat_CalcSwingTimer`. |
| `RecordedModel_SetFrame` | 226 | Almost nothing: the same as `SeasonNumberSpinner_PlaceDigitCursor`. |
| `LeagueStartMenu_FillProgress` | 435 | How the local variables were written; the logic, the calls and the order are proved. |
| `Motion_UpdateWatchHitToRight` | 122 | Almost nothing: the loose copy of an internal function is not in the game. |
| `LifeHistoryLine_WriteText` | 753 | A helper that returns what it is given. |
| `SeasonNumberSpinner_PlaceDigitCursor` | 101 | Almost nothing: the loose copy of an internal function is not in the game. |
| `fn_1_63B7A0` | 4 | Matches on its own; its neighbour has an assignment that is not used. |
| `fn_1_63B7B0` | 5 | An assignment `percent = 0.0f` in its neighbour that is not used. |
| `SeasonEnding_UpdateTextScroll` | 118 | A test that is always true. |
| `PitchingPractice_SetTargetSize` | 51 | The body of a dropped function (`luck_728A34`); its six numbers are the game's. |
| `TeamSelectMenu_Build` | 288 | Four addresses with a name that nobody reads. |
| `SkinModel_CalcPose` | 117 | That a pointer is `volatile`. |
| `Link_SetPrev` | 626 | A second name for the same argument; the logic is proved. |
| `KssStream_UpdateVolume` | — | The bodies of an empty `switch`, taken from its twin function. |
| `Gfx_Create` | 159 | That a field is `volatile`. |
| `Camera_SetMode` | 226 | A statement without code in `case 0`, maybe a debug message that was switched off. |
| `__two_exp` | 219 | A pragma and an alignment that make the compiler copy a structure two bytes at a time, as the original does; the code is the library's. |

Three functions are **not in the game**: the linker of the original dropped them because nobody calls them, but it left their
constants, and those are what proves that they were there. Their bodies are a guess.

| Function | File | What is proved |
| --- | --- | --- |
| `Unused_80044A50` | `src/engine/gfx/gfx_2.c` | That it turned an unsigned number into a float. |
| `Unused_80056074` | `src/engine/math/math_2.c` | That it turned signed numbers into the two scales of its neighbours. |
| `AXFXReverbHiExpGetMemSize` | `src/libs/RVL_SDK/axfx/AXFXReverbHiExp.c` | The name is of the SDK; the constants of its body are the game's. |

Four pieces of **data** are in the original, and nothing in the code that is left reads them. Their place and their bytes are
proved; what they were for, and how the original wrote them, is not known.

| Data | File |
| --- | --- |
| The number 50 among the constants of the two bands, written here as `ColorOf::unusedHalf` | `src/game/season/ui/finance_graph_2.c` |
| The 32 bytes after the pool of conditions, `lbl_1_bss_20410` | `src/game/season/condition_pool_init.c` |
| Something small, `lbl_1_bss_13540` | `src/game/match/field/cpu_field.c` |
| Four bytes, `lbl_1_bss_13550` | `src/game/match/field/play_scene.c` |

In `src/libs/RVL_SDK/os/OSNet.c` an internal helper is written twice, with and without a test of the pointer; in the SDK there is one.

`fn_1_` is the code of the game (`ovl_main.rel`); `fn_8…`, the main executable (`main.dol`).

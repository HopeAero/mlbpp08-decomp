/* Functions of src/game/roster/pitch_list.c and src/game/roster/pitch_list_2.c and src/game/roster/pitch_list_3.c that other files use. */
#ifndef GAME_ROSTER_PITCH_LIST_H
#define GAME_ROSTER_PITCH_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PitchList_New(void *, void *);
u8 PitchSlot_GetType(u8 *);
u8 PitchSlot_GetLevel(u8 *);
void PitchSlot_SetType(u8 *, s32);
void PitchSlot_SetLevel(u8 *, s32);
void PitchName_SetVisible(void *, s32);
void *PitchCount_New(void *, void *);
void PitchCount_Show(void *, s32);
void Math_SetFourOnes(f32 *);
void PitchSpeed_SetVisible(void *, s32);
void Hud_DrawPitchSpeed(void *);
void PitchSpeed_SetPos(void *, f32, f32);

#ifdef __cplusplus
}
#endif

#endif

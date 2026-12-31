/* Functions of src/game/roster/pitch_chart.c that other files use. */
#ifndef GAME_ROSTER_PITCH_CHART_H
#define GAME_ROSTER_PITCH_CHART_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void PitchChart_Detach(void *);
void *PitchChart_CreateIn(void *, void *);
void *PitchChart_Create(void *);
void *PitchChart_Destroy(void *, s32);
void *GradeIcon_Create(void *);
void *GradeIcon_Destroy(void *, s32);
void *GradeIcon_CreateIn(void *);
void GradeIcon_Build(void *);
void GradeIcon_SetPicture(void *, s32);
void *GradeIcon_GetPicture(u32);
void GradeIcon_ShowPlayerValue(void *, void *, s32);
void GradeIcon_ShowValue(void *, s32, s32);
s32 GradeIcon_GetPlayerPicture(void *, s32);
void *Screen_AttachNodeAt(void *, void *, s32);
void Screen_InsertNode(void *, void *, s32);
void PitchChart_SetPlayer(void *, void *);
void PitchChart_SetVisible(void *, s32);
void *PitchChart_SetPos(void *, f32, f32);

#ifdef __cplusplus
}
#endif

#endif

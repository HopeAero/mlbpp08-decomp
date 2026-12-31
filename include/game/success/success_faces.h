/* Functions of src/game/success/success_faces.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_FACES_H
#define GAME_SUCCESS_SUCCESS_FACES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SuccessBackground_Draw(u8 *, s32, s32, s32);
s32 SuccessBackground_IsChanging(void *);
s32 SuccessBackground_IsSetByEvent(void *);
void SuccessStreaks_Update(u8 *);
void SuccessFaces_Show(void *, s32, s32, s32, s32, s32);
s32 SuccessFaces_GetSkinPalette(void *);
void SuccessFaces_Update(u8 *);
void SuccessFaces_Hide(u8 *, s32);
s32 SuccessFaces_AreLoading(void *);
s32 SuccessFaces_GetPlaceOfEntry(void *, s32);
void SuccessMark_Update(u8 *);
void SuccessFaces_Reset(u8 *);
void *SuccessStage_GetPlayerName(void *);
void SuccessStage_PlayEvent(void *, void *);
void *SuccessModel_Open(void *, s32, s32, void *);
void SuccessStreaks_Set(void *, s32, s32);
s32 SuccessStreaks_IsOpening(void *);
void SuccessFaces_Clear(void *, s32);
void SuccessFaces_BringToFront(void *, s32);
s32 SuccessFaces_GetAtPlace(void *, s32);
void SuccessFaces_Remove(void *, u16);
void SuccessFaces_SetStandIn(void *, u32, s32);
void fn_1_1CFD60(u8 *, s32, s32);
u32 SuccessFaces_GetPlaceOf(void *, u16);
u32 SuccessFaces_AreMoving(void *);
void SuccessFaces_MoveVertically(void *, u16, s32);
void SuccessFaces_SetSpeed(void *, u16, s32);
void SuccessMark_Start(void *, s32, u16);

#ifdef __cplusplus
}
#endif

#endif

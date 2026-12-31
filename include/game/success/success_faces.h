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

#ifdef __cplusplus
}
#endif

#endif

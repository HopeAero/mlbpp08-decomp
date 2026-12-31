/* Functions of src/game/success/success_stage.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_STAGE_H
#define GAME_SUCCESS_SUCCESS_STAGE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SuccessStage_Get(void);
s32 SuccessStage_IsReady(void *);
s32 SuccessStage_GetCommandLayer(void *);
s32 SuccessStage_GetFaceLayer(void *);
s32 SuccessStage_GetMessageLayer(void *);
void *SuccessStage_GetWindowLayer(void *);
void *SuccessStage_GetScreenLayer(void *);
void SuccessWipe_Start(u8 *, u8);
s32 SuccessWipe_GetStep(s8 *);
void SuccessMap_Show(void *, s32);
void SuccessMap_Hide(void *, s32);
void SuccessMap_HideAtExit(void *, s32);
void SuccessMap_CenterOn(void *, s32, s32);
void SuccessDate_Show(u8 *);
void SuccessDate_Hide(u8 *);
void SuccessDate_Draw(void *, s32);
void SuccessDate_SetHeight(void *, s32, s32);

#ifdef __cplusplus
}
#endif

#endif

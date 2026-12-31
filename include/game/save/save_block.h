/* Functions of src/game/save/save_block.c and src/game/save/save_block_2.c and src/game/save/save_block_3.c that other files use. */
#ifndef GAME_SAVE_SAVE_BLOCK_H
#define GAME_SAVE_SAVE_BLOCK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *WarmUpGauge_New(void *);
void *ButtonBar_GetHelpPicture(s32);
void ButtonBar_AddPicture(void *, void *, void *);
void ButtonBar_AddItem(void *, s32);
void ButtonBar_SetPos(u8 *, f32, f32);
void *ButtonPicture_New(void *);
void *SaveFile_Destroy(void *, s32);
void *RemoteSaveFile_Create(void *);
void *RemoteSaveFile_Destroy(void *, s32);
void *SaveBlock_Create(void *);
void *SaveBlock_Destroy(void *, s32);
s32 Memory_IsAllZero(u8 *, u32);
void fn_1_5FEFC(u8 *);
void SaveBlock_SetFileState(void *, s32);
void SaveBlock_ClearRequest(void *);
void SaveBlock_Reset(void *);
void SaveBlock_Clear(void *);
s32 SaveBlock_GetData(void *);
void SaveBlock_Prepare(void);
s32 SaveHandler_IsOk(s32, s32);
void *SaveLayout_Create(void *);
s32 SaveLayout_GetHeaderOffset(void);
void *SaveStep_Create(void *);
void *SaveStep_Destroy(void *, s32);
void SaveStep_TakeBlock(void);
void SaveStep_SetNext(void *, void *);
void SaveStep_DeleteNext(void *);
void SaveStep_OnBegin(void);
void SaveStep_OnEnd(void);
void SaveStep_SetStatus(void *, s32);
void SaveStep_OnTimeout(void *);
s32 fn_1_6124C(void);
void *MessageStep_Create(void *);
void *MessageStep_Destroy(void *, s32);
void MessageStep_OnMessage(void *);
void *ReadStep_Create(void *);
void *ReadStep_Destroy(void *, s32);
void *SaveStepsJob_Destroy(void *, s32);
void SaveStepsJob_TakeBlock(void);
void SaveStepsJob_OnDrop(void);
void SaveStepsJob_Cancel(void *);
void SaveStepsJob_SetFirstStep(s32 *, s32);
void SaveStepsJob_OnStepDone(void *);
void SaveStepsJob_FailNoMemory(void *);
void SaveStepsJob_FailBadState(void *);
void *NandJob_Create(void *);
void *NandJob_Destroy(void *, s32);
s32 NandJob_CreateHandler(void *);
void NandJob_TakeBlock(void *);
void NandJob_ClearSteps(void *);
void NandJob_GoToNextStep(void *);
void *RemoteJob_Create(void *);
void *RemoteJob_Destroy(void *, s32);
s32 RemoteJob_CreateHandler(void *);
void RemoteJob_TakeBlock(void *);
void *WriteStep_Create(void *);

#ifdef __cplusplus
}
#endif

#endif

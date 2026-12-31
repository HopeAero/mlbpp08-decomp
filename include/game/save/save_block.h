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
void ButtonBar_AddLabel(void *, void *, s32, void *);
void ButtonBar_Clear(void *);
void *SaveFile_Create(void *);
void SaveBlock_ResetForRetry(void *);
void SaveBlock_GetKind(void *);
s32 SaveBlock_GetFile(void *);
s32 SaveBlock_GetSizeOfSection(void *, s32);
s32 SaveBlock_GetHeaderOffset(void *);
s32 SaveBlock_GetHeaderSize(void *);
void SaveBlock_BeginRequest(void *);
s32 SaveBlock_IsPartEmpty(void *);
void SaveHandler_OnDone(void *);
void SaveHandler_OnTimeout(void *);
void **FileStates_Create(void *);
void SaveStep_Update(void *);
void SaveStep_Begin(void *);
void SaveStep_End(void *);
s32 SaveStep_CountTry(void *);
void SaveStep_Wait(void *);
void SaveStep_PassMessage(void *);
void SaveStep_IsOk(void *);
void HeaderStep_Start(void *);
void HeaderStep_OnDone(void *);
void HeaderStep_OnHeaderGood(void *);
void HeaderStep_OnHeaderBad(void *);
void MessageStep_Start(void *);
void ReadStep_Start(void *);
void ReadStep_OnDone(void *);
void ReadStep_OnGood(void *);
void ReadStep_OnBad(void *);
void SaveStepsJob_Drop(void *);
void SaveStepsJob_Update(void *);
void SaveStepsJob_OnFinished(void *);
void NandJob_OnStepDone(void *);
void WriteStep_Start(void *);
void SaveHandler_Fail(void *, s32);
void SaveHandler_OnError(void *, s32);
void SaveHandler_OnMessageClosed(void *, s32);
void SaveStep_Fail(void *, s32);
void SaveStep_OnMessage(void *, s32);
void SaveStep_OnError(void *, void *);
void SaveStep_OnDone(void *, s32);
void *WriteStep_Destroy(void *, s32);
void WriteStep_OnDone(void *, s32);
void WriteStep_OnBegin(void *, void *);
void ButtonBar_Finish(void *);
void SaveBlock_CalcChecksum(void *, u8 *, s32, void *);
s32 SaveBlock_IsChecksumGood(void *, u8 *, s32, s32);
void SaveLayout_ClearPath(void *);
s32 SaveHandler_Destroy(void *, s32);
s32 SaveLayout_Destroy(void *, s32);
s32 FileStates_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

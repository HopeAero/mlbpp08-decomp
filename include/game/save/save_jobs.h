/* Functions of src/game/save/save_jobs.c that other files use. */
#ifndef GAME_SAVE_SAVE_JOBS_H
#define GAME_SAVE_SAVE_JOBS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *WindowCloseJob_Create(void *);
s32 MainSavePort_StartRead(void *, s32, s32, s32);
void *BootSavePort_New(s32, void *);
s32 SaveWindow_TakeClosed(void *);
s32 SaveWindow_IsClosed(void *);
void SaveWindow_AskClose(void *);
void SaveWindow_ShowMessage(void *, s32);
void SaveWindow_SetDevice(void *, s32);
s32 SaveWindow_GetMessage(void *);
void *SlotSaveLayout_Create(void *);
s32 SlotSaveLayout_GetSectionCount(void);
s32 SlotSaveLayout_GetFileCount(void);
void *PracticeHelp_GetText(s32);
void PracticeOptions_Unpack(void *);
void PracticeOptions_Reset(void);
void ButtonCodeTask_SetCode(void *, s32, u8 *);
void *PawaCode_GetText(s32, s32);
s32 MainSavePort_StartWrite(void *, s32, void *, s32);
s32 MainSavePort_StartQuietRead(void *, s32, void *, s32);
s32 MainSavePort_StartCheck(void *);
void MainSavePort_GetFileState(void *);
s32 BootSavePort_StartReadAll(void *, s32, s32);
s32 MenuSavePort_StartWrite(void *, s32, void *, s32);
s32 SuccessSavePort_StartQuietRead(void *, s32, void *, s32);
s32 SlotSavePort_StartFilesCheck(void *);
s32 SlotSavePort_HasAnyFile(void *);
void *SaveWindow_Create(void *);
void SaveWindow_Update(void *);
void *SlotSaveLayout_BuildPath(void *);
void RefObject_Release_701F8(void *);
s32 SlotSavePort_StartSummaryRead(void *, void *, void *, void *, s32);
s32 PastSavePort_StartRead(void *, void *, s32);
s32 SaveWindow_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

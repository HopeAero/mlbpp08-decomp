/* Functions of src/game/save/save_states.c that other files use. */
#ifndef GAME_SAVE_SAVE_STATES_H
#define GAME_SAVE_SAVE_STATES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *RemoteSaveLayout_Create(void *);
void *RemoteSaveLayout_Destroy(void *, s32);
u32 RemoteSaveLayout_CalcFileSize(void *, u32);
u32 RemoteSaveLayout_GetNameLength(void *);
void *RemoteSaveLayout_GetVersion(void *, s32);
void *SaveStates_Destroy(void *, s32);
void SaveStates_Set(void *, s32, s32, s32);
s32 SaveStates_Get(void *, s32, s32);
void *WindowCloseStep_Create(void *);
void *SaveStates_Create(void *);
void SaveStates_Reset(void *, s32);
s32 SaveStates_IsAnyGood(void *, s32);
s32 SaveStates_FindMissingKinds(void *, u32);

#ifdef __cplusplus
}
#endif

#endif

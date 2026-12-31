/* Functions of src/game/save/save_port.c that other files use. */
#ifndef GAME_SAVE_SAVE_PORT_H
#define GAME_SAVE_SAVE_PORT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SavePort_Create(void *);
void *SavePort_Destroy(void *, s32);
s32 SavePort_StartDeleteJob(void);
s32 SavePort_NeedsFiles(void);
s32 SavePort_RequestFiles(void);
s32 SavePort_AreFilesLoaded(void);
void SavePort_LeaveFirstJob(void);
void SavePort_LeaveWork(void);
void SavePort_Update(void *);
void SavePort_Close(void *);
s32 SavePort_GetResult(void *);
s32 SavePort_SelectChannel(void *, s32);
s32 SavePort_TryFirstJob(void *);
void SavePort_DropJob(void *);
s32 SavePort_StartJob(void *, void *);
void SavePort_LaunchJob(void *);
void SavePort_Start(void *);
void SavePort_UpdateHomeMenu(void *);
void SavePort_BindWindow(void *);

#ifdef __cplusplus
}
#endif

#endif

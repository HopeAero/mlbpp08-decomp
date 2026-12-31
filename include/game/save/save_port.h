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

#ifdef __cplusplus
}
#endif

#endif

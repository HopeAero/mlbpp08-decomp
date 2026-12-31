/* Functions of src/game/system/mode_loader.c that other files use. */
#ifndef GAME_SYSTEM_MODE_LOADER_H
#define GAME_SYSTEM_MODE_LOADER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ModeLoader_Get(void);
s32 ModeLoader_IsReady(u8 *);
void fn_1_AC040(u8 *);
void fn_1_AC050(u8 *);
void ModeLoader_FreeModule(u8 *);

#ifdef __cplusplus
}
#endif

#endif

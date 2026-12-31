/* Functions of src/game/save/life_save_layout.c that other files use. */
#ifndef GAME_SAVE_LIFE_SAVE_LAYOUT_H
#define GAME_SAVE_LIFE_SAVE_LAYOUT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeSaveLayout_Create(void *);
s32 LifeSaveLayout_Destroy(s32, s32);
const u8 *LifeSaveLayout_GetSection(void *, s32);
s32 LifeSaveLayout_GetKind(void);
u8 *Save_GetLifeFileInfo(void);
u8 *LifeSaveLayout_GetFileInfo(void);
const u8 *LifeSaveLayout_GetBarTimes(void *, s32);
u8 *LifeSaveLayout_GetTitle(void);

#ifdef __cplusplus
}
#endif

#endif

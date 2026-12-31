/* Functions of src/game/save/season_save_layout.c that other files use. */
#ifndef GAME_SAVE_SEASON_SAVE_LAYOUT_H
#define GAME_SAVE_SEASON_SAVE_LAYOUT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonSaveLayout_Create(void *);
s32 SeasonSaveLayout_Destroy(s32, s32);
const u8 *SeasonSaveLayout_GetSection(void *, s32);
s32 SeasonSaveLayout_GetKind(void);
u8 *Save_GetSeasonFileInfo(void);
u8 *SeasonSaveLayout_GetFileInfo(void);
const u8 *SeasonSaveLayout_GetBarTimes(void *, s32);
u8 *SeasonSaveLayout_GetTitle(void);

#ifdef __cplusplus
}
#endif

#endif

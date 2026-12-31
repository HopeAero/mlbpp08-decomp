/* Functions of src/game/season/ui/season_register_page.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_REGISTER_PAGE_H
#define GAME_SEASON_UI_SEASON_REGISTER_PAGE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonRegisterPage_Create(void *);
void *SeasonRegisterPage_Destroy(void *, s32);
void SeasonRegisterPage_Build(void *);
void SeasonRegisterPage_DestroyNames(u8 *);
void *SeasonRegisterPage_GetName(void *, u32);

#ifdef __cplusplus
}
#endif

#endif

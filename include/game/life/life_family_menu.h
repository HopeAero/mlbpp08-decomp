/* Functions of src/game/life/life_family_menu.c that other files use. */
#ifndef GAME_LIFE_LIFE_FAMILY_MENU_H
#define GAME_LIFE_LIFE_FAMILY_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeFamilyMenu_New(void *);
s32 NamePool_IsReady(void *);
void PackedDate_Copy(s32 *, s32 *);
void PackedDate_CopyFrom(void *, void *);

#ifdef __cplusplus
}
#endif

#endif

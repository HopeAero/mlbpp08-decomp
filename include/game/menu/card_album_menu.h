/* Functions of src/game/menu/card_album_menu.c that other files use. */
#ifndef GAME_MENU_CARD_ALBUM_MENU_H
#define GAME_MENU_CARD_ALBUM_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *CardAlbumMenu_Create(void *);
void *CardEntryList_Create(void *);
void CardEntryList_Clear(void *);
s32 *CardEntryList_GetAt(void *, s32);
s32 CardEntryList_GetCount(s32 *);
u8 CardCollection_GetState(s32, u32);
u8 *CardCollection_FindState(s32, u32);
void *CardEntryList_Add(void *, u32);
s32 *CardEntryList_FindEntry(void *, u32);
void *CardEntryList_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

/* Functions of src/game/save/unlocked_extras.c that other files use. */
#ifndef GAME_SAVE_UNLOCKED_EXTRAS_H
#define GAME_SAVE_UNLOCKED_EXTRAS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Save_ResetUnlockedExtras(void);
void Save_SetUnlocked(s32, u8);
void Save_ClearUnlocksChanged(void);
void Shop_FillCardPool(void);
void Shop_FreeCardPool(void);
void ShopItem_LoadTable(void);
void *ShopItem_GetNamePicture(s32);
s32 fn_1_6D585C(s32);
void Save_PackUnlockedExtras(void *);
void Save_UnpackUnlockedExtras(void *);

#ifdef __cplusplus
}
#endif

#endif

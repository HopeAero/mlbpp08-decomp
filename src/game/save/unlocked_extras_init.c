/* The start-up function of unlocked_extras.c. */
#include "common.h"
#include "game/season/ui/shop_notices.h"

extern void __construct_array(void *, void *, void *, s32, s32);
extern u8 gShopItemTable[];
void UnlockedExtras_InitStatics(void) {
    __construct_array(gShopItemTable, ExtraItem_Clear, 0, 0x18, 0x16F);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const UnlockedExtras_InitStatics_ctor)(void) = UnlockedExtras_InitStatics;
#pragma force_active reset

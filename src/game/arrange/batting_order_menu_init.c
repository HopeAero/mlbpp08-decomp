/* The start-up function of batting_order_menu.c. */
#include "common.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_role_menu.h"
extern const f32 screenArchives[];
extern u8 lbl_1_bss_1C0[16];
extern u8 gKeptBattingOrder[56];

void BattingOrderMenu_InitStatics(void) {
    Math_SetRect(lbl_1_bss_1C0, screenArchives[38], screenArchives[39], screenArchives[40], screenArchives[41]);
    KeptOrder_Create(gKeptBattingOrder);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const BattingOrderMenu_InitStatics_ctor)(void) = BattingOrderMenu_InitStatics;
#pragma force_active reset

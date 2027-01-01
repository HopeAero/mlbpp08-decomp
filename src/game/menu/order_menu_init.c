/* The start-up function of order_menu.c. */
#include "common.h"
#include "game/arrange/fielder_role_menu.h"
extern const f32 lbl_1_rodata_EBB0[];
extern u8 lbl_1_bss_8248[16];

void OrderMenu_InitStatics(void) {
    Math_SetRect(lbl_1_bss_8248, lbl_1_rodata_EBB0[16], lbl_1_rodata_EBB0[17], lbl_1_rodata_EBB0[18], lbl_1_rodata_EBB0[19]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const OrderMenu_InitStatics_ctor)(void) = OrderMenu_InitStatics;
#pragma force_active reset

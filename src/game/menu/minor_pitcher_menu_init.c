/* The start-up function of minor_pitcher_menu.c. */
#include "common.h"
#include "game/arrange/fielder_role_menu.h"

extern const f32 lbl_1_rodata_EC98[];
extern u8 lbl_1_bss_82C8[16];
extern u8 lbl_1_bss_82D8[16];
void MinorPitcherMenu_InitStatics(void) {
    Math_SetRect(lbl_1_bss_82C8, lbl_1_rodata_EC98[26], lbl_1_rodata_EC98[27], lbl_1_rodata_EC98[28], lbl_1_rodata_EC98[29]);
    Math_SetRect(lbl_1_bss_82D8, lbl_1_rodata_EC98[30], lbl_1_rodata_EC98[31], lbl_1_rodata_EC98[32], lbl_1_rodata_EC98[33]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const MinorPitcherMenu_InitStatics_ctor)(void) = MinorPitcherMenu_InitStatics;
#pragma force_active reset

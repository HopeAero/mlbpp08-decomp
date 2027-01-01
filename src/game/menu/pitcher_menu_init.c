/* The start-up function of pitcher_menu.c. */
#include "common.h"
#include "game/arrange/fielder_role_menu.h"

extern f32 lbl_1_bss_82A8[4];
extern f32 lbl_1_bss_82B8[4];
extern f32 lbl_1_rodata_EC20[];
void PitcherMenu_InitStatics(void) {
    u8 *ro = (u8 *)lbl_1_rodata_EC20;
    Math_SetRect(lbl_1_bss_82A8, *(f32 *)(ro + 0x64), *(f32 *)(ro + 0x68), *(f32 *)(ro + 0x6C), *(f32 *)(ro + 0x70));
    Math_SetRect(lbl_1_bss_82B8, lbl_1_bss_82A8[0] - *(f32 *)(ro + 0x74), lbl_1_bss_82A8[1] - *(f32 *)(ro + 0x74), *(f32 *)(ro + 0x74) + lbl_1_bss_82A8[2], *(f32 *)(ro + 0x74) + lbl_1_bss_82A8[3]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const PitcherMenu_InitStatics_ctor)(void) = PitcherMenu_InitStatics;
#pragma force_active reset

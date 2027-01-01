/* The start-up function of minor_fielder_menu.c. */
#include "common.h"
#include "game/arrange/fielder_role_menu.h"
extern const f32 lbl_1_rodata_EA70[];
extern u8 lbl_1_bss_8228[16];
extern u8 lbl_1_bss_8238[16];

void MinorFielderMenu_InitStatics(void) {
    Math_SetRect(lbl_1_bss_8228, lbl_1_rodata_EA70[24], lbl_1_rodata_EA70[25], lbl_1_rodata_EA70[26], lbl_1_rodata_EA70[27]);
    Math_SetRect(lbl_1_bss_8238, lbl_1_rodata_EA70[28], lbl_1_rodata_EA70[29], lbl_1_rodata_EA70[30], lbl_1_rodata_EA70[31]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const MinorFielderMenu_InitStatics_ctor)(void) = MinorFielderMenu_InitStatics;
#pragma force_active reset

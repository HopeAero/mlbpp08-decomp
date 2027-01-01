/* The start-up function of city_menu.c. */
#include "common.h"
#include "game/arrange/fielder_role_menu.h"
extern const f32 lbl_1_rodata_2B78[];
extern u8 lbl_1_bss_7150[16];
extern u32 lbl_1_bss_7160[];

void CityMenu_InitStatics(void) {
    Math_SetRect(lbl_1_bss_7150, lbl_1_rodata_2B78[48], lbl_1_rodata_2B78[49], lbl_1_rodata_2B78[50], lbl_1_rodata_2B78[51]);
    Math_SetRect(((u8 *)lbl_1_bss_7160), lbl_1_rodata_2B78[48], lbl_1_rodata_2B78[49], lbl_1_rodata_2B78[50], lbl_1_rodata_2B78[52]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const CityMenu_InitStatics_ctor)(void) = CityMenu_InitStatics;
#pragma force_active reset

u32 lbl_1_bss_7160[4];

/* The start-up function of team_mark_menu.c. */
#include "common.h"
#include "game/arrange/fielder_role_menu.h"
extern const f32 lbl_1_rodata_2EC0[];
extern u8 lbl_1_bss_7198[16];

void TeamMarkMenu_InitStatics(void) {
    Math_SetRect(lbl_1_bss_7198, lbl_1_rodata_2EC0[56], lbl_1_rodata_2EC0[74], lbl_1_rodata_2EC0[75], lbl_1_rodata_2EC0[76]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const TeamMarkMenu_InitStatics_ctor)(void) = TeamMarkMenu_InitStatics;
#pragma force_active reset

u8 lbl_1_bss_7198[16];

/* The start-up function of player_move_menu.c. */
#include "common.h"
#include "game/arrange/fielder_role_menu.h"
extern const f32 lbl_1_rodata_25260[];
extern u8 lbl_1_bss_F868[260];
extern s32 lbl_1_data_8BF0[16];
extern s32 lbl_1_bss_F96C;

void PlayerMoveMenu_InitStatics(void) {
    Math_SetRect(lbl_1_bss_F868, lbl_1_rodata_25260[134], lbl_1_rodata_25260[59], lbl_1_rodata_25260[135], lbl_1_rodata_25260[136]);
    lbl_1_bss_F96C = lbl_1_data_8BF0[2];
}
#pragma force_active on
__declspec(section ".ctors") static void (*const PlayerMoveMenu_InitStatics_ctor)(void) = PlayerMoveMenu_InitStatics;
#pragma force_active reset

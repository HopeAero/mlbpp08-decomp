/* The start-up function of stats_edit_menu.c. */
#include "common.h"
#include "game/roster/player_card.h"
#include "game/match/match_task.h"

extern u32 lbl_1_bss_F97C[];
extern u32 lbl_1_bss_F970[];
void StatsEditMenu_InitStatics(void) {
    Player_Create(((u8 *)lbl_1_bss_F97C));
    __register_global_object(((u8 *)lbl_1_bss_F97C), Player_Destroy, ((u8 *)lbl_1_bss_F970));
}

u32 lbl_1_bss_F97C[57];
u32 lbl_1_bss_F970[3];
#pragma force_active on
__declspec(section ".ctors") static void (*const StatsEditMenu_InitStatics_ctor)(void) = StatsEditMenu_InitStatics;
#pragma force_active reset

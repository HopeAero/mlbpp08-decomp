/* The start-up function of fielder_select_menu.c. */
#include "common.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/match/match_task.h"
extern u32 gKeptArrangeTeam[];
extern u32 lbl_1_bss_4B40[];

void FielderSelectMenu_InitStatics(void) {
    KeptTeam_Create(((u8 *)gKeptArrangeTeam));
    __register_global_object(((u8 *)gKeptArrangeTeam), KeptTeam_Destroy, ((u8 *)lbl_1_bss_4B40));
}

u32 gKeptArrangeTeam[2306];
u32 lbl_1_bss_4B40[4];
#pragma force_active on
__declspec(section ".ctors") static void (*const FielderSelectMenu_InitStatics_ctor)(void) = FielderSelectMenu_InitStatics;
#pragma force_active reset

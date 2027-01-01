// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/match/match_task.h"
extern u32 gKeptArrangeTeam[];
extern u32 lbl_1_bss_4B40[];

void fn_1_328C0(void) {
    KeptTeam_Create(((u8 *)gKeptArrangeTeam));
    __register_global_object(((u8 *)gKeptArrangeTeam), KeptTeam_Destroy, ((u8 *)lbl_1_bss_4B40));
}

u32 gKeptArrangeTeam[2306];
u32 lbl_1_bss_4B40[4];
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_328C0_ctor)(void) = fn_1_328C0;
#pragma force_active reset

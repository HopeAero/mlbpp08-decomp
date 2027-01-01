// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/roster/player_card.h"
#include "game/match/match_task.h"

extern u32 lbl_1_bss_F97C[];
extern u32 lbl_1_bss_F970[];
void fn_1_2DE9EC(void) {
    Player_Create(((u8 *)lbl_1_bss_F97C));
    __register_global_object(((u8 *)lbl_1_bss_F97C), Player_Destroy, ((u8 *)lbl_1_bss_F970));
}

u32 lbl_1_bss_F97C[57];
u32 lbl_1_bss_F970[3];
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_2DE9EC_ctor)(void) = fn_1_2DE9EC;
#pragma force_active reset

// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/success/success_state_data.h"
#include "game/roster/player_card.h"
#include "game/success/success_match.h"
#include "game/success/success_mate_row.h"
#include "game/match/match_task.h"

extern u8 lbl_1_bss_BA58[];
extern u8 lbl_1_bss_BA48[];
extern void *SuccessMate_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
void fn_1_22B43C(void) {
    Player_ClearAbilities(((SuccessState *)lbl_1_bss_BA58)->player.player.traits);
    __construct_array(((SuccessState *)lbl_1_bss_BA58)->mates, SuccessMate_Create, SuccessMate_Destroy, 0x104, 0x28);
    __register_global_object(lbl_1_bss_BA58, SuccessState_Destroy, lbl_1_bss_BA48);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_22B43C_ctor)(void) = fn_1_22B43C;
#pragma force_active reset

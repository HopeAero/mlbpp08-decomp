// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/season/ui/team_player_info_list.h"

extern u32 gPlayerPool[];
extern u32 lbl_1_bss_1EC40[];
extern void PlayerPool_Create(void *);
extern void __register_global_object(void *, void *, void *);
void PlayerPool_InitShared(void) {
    PlayerPool_Create(((u8 *)gPlayerPool));
    __register_global_object(((u8 *)gPlayerPool), PlayerPool_Destroy, ((u8 *)lbl_1_bss_1EC40));
}

u32 gFatigueRules[2];
u32 gModeMatch;
u32 gPlayerFilter;
u32 gSeasonMode;
u32 lbl_1_bss_1ED18;
u32 gTirednessRules;
u32 lbl_1_bss_1ED10;
u32 gStandingsCalc;
u32 lbl_1_bss_1ED08;
u32 gPlayerPool[46];
u32 lbl_1_bss_1EC40[4];
__declspec(section ".ctors") static void (*const fn_1_5A6148_ctor)(void) = PlayerPool_InitShared;

// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/life/life_matchups.h"
#include "game/life/life_real_player_menu.h"

extern u8 gLifeDayStats[];
extern u8 lbl_1_bss_1DCA0[];
extern void LifeDayStats_InitStatics(void);
void LifeDayStats_InitStatics(void) { fn_1_4BC808(gLifeDayStats); LifeStreaks_Create((s32)lbl_1_bss_1DCA0); }
__declspec(section ".ctors") static void (*const fn_1_4BC7D4_ctor)(void) = LifeDayStats_InitStatics;

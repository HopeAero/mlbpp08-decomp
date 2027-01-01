// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/season/team_growth.h"

extern s32 gGrowthCosts[4][3];
void fn_1_6895DC(void) {
    GrowthCost_Create(gGrowthCosts[0], 0xB4, 0xFF);
    GrowthCost_Create(gGrowthCosts[1], 0x96, 0xFF);
    GrowthCost_Create(gGrowthCosts[2], 0x64, 0xFF);
    GrowthCost_Create(gGrowthCosts[3], 0x1E, 0xFF);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_6895DC_ctor)(void) = fn_1_6895DC;
#pragma force_active reset

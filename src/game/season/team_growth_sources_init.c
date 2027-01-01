/* The start-up function of team_growth_sources.c. */
#include "common.h"
#include "game/season/team_growth.h"

extern s32 gGrowthCosts[4][3];
void TeamGrowthSources_InitStatics(void) {
    GrowthCost_Create(gGrowthCosts[0], 0xB4, 0xFF);
    GrowthCost_Create(gGrowthCosts[1], 0x96, 0xFF);
    GrowthCost_Create(gGrowthCosts[2], 0x64, 0xFF);
    GrowthCost_Create(gGrowthCosts[3], 0x1E, 0xFF);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const TeamGrowthSources_InitStatics_ctor)(void) = TeamGrowthSources_InitStatics;
#pragma force_active reset

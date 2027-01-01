/* The start-up function of searched_players.c. */
#include "common.h"
#include "game/arrange/team_strength.h"
#include "game/match/match_task.h"

extern void *gSearchedPlayers[];
extern void *lbl_1_data_3980[];
extern u8 lbl_1_bss_6F78[];
void SearchedPlayers_InitStatics(void) {
    gSearchedPlayers[0] = ((u8 *)lbl_1_data_3980);
    gSearchedPlayers[1] = 0;
    __register_global_object(gSearchedPlayers, SearchedPlayers_Destroy, lbl_1_bss_6F78);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const SearchedPlayers_InitStatics_ctor)(void) = SearchedPlayers_InitStatics;
#pragma force_active reset

void *lbl_1_data_3980[4] = { 0, 0, (void *)SearchedPlayers_Destroy, 0 };

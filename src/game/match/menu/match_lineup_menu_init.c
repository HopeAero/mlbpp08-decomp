/* The start-up function of match_lineup_menu.c. */
#include "common.h"
#include "game/arrange/fielder_role_menu.h"
extern const s32 gMatchLineupMenuFiles[13];
extern u8 lbl_1_bss_EA28[16];

void MatchLineupMenu_InitStatics(void) {
    Math_SetRect(lbl_1_bss_EA28, ((const f32 *)gMatchLineupMenuFiles)[43], ((const f32 *)gMatchLineupMenuFiles)[44], ((const f32 *)gMatchLineupMenuFiles)[45], ((const f32 *)gMatchLineupMenuFiles)[46]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const MatchLineupMenu_InitStatics_ctor)(void) = MatchLineupMenu_InitStatics;
#pragma force_active reset

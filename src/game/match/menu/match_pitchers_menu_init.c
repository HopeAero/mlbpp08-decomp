/* The start-up function of match_pitchers_menu.c. */
#include "common.h"
#include "game/arrange/fielder_role_menu.h"

extern const f32 s_files_2581B0[];
extern u8 lbl_1_bss_EA08[16];
extern u8 lbl_1_bss_EA18[16];
void MatchPitchersMenu_InitStatics(void) {
    Math_SetRect(lbl_1_bss_EA08, s_files_2581B0[60], s_files_2581B0[61], s_files_2581B0[62], s_files_2581B0[63]);
    Math_SetRect(lbl_1_bss_EA18, s_files_2581B0[60], s_files_2581B0[64], s_files_2581B0[62], s_files_2581B0[65]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const MatchPitchersMenu_InitStatics_ctor)(void) = MatchPitchersMenu_InitStatics;
#pragma force_active reset

/* The start-up function of match_options_menu.c. */
#include "common.h"
#include "game/arrange/fielder_role_menu.h"

extern const f32 screenFilesE74[];
extern u8 lbl_1_bss_81D8[16];
extern u8 lbl_1_bss_81E8[16];
void MatchOptionsMenu_InitStatics(void) {
    Math_SetRect(lbl_1_bss_81D8, screenFilesE74[135], screenFilesE74[146], screenFilesE74[147], screenFilesE74[148]);
    Math_SetRect(lbl_1_bss_81E8, screenFilesE74[135], screenFilesE74[149], screenFilesE74[147], screenFilesE74[148]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const MatchOptionsMenu_InitStatics_ctor)(void) = MatchOptionsMenu_InitStatics;
#pragma force_active reset

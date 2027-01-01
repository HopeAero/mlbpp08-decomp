// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/arrange/fielder_role_menu.h"

extern const f32 screenFilesE74[];
extern u8 lbl_1_bss_81D8[16];
extern u8 lbl_1_bss_81E8[16];
void fn_1_EBA14(void) {
    Math_SetRect(lbl_1_bss_81D8, screenFilesE74[135], screenFilesE74[146], screenFilesE74[147], screenFilesE74[148]);
    Math_SetRect(lbl_1_bss_81E8, screenFilesE74[135], screenFilesE74[149], screenFilesE74[147], screenFilesE74[148]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_EBA14_ctor)(void) = fn_1_EBA14;
#pragma force_active reset

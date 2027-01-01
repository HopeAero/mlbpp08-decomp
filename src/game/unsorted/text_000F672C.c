// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/arrange/fielder_role_menu.h"
extern const f32 lbl_1_rodata_EBB0[];
extern u8 lbl_1_bss_8248[16];

void fn_1_F672C(void) {
    Math_SetRect(lbl_1_bss_8248, lbl_1_rodata_EBB0[16], lbl_1_rodata_EBB0[17], lbl_1_rodata_EBB0[18], lbl_1_rodata_EBB0[19]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_F672C_ctor)(void) = fn_1_F672C;
#pragma force_active reset

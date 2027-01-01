// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/arrange/fielder_role_menu.h"

extern const f32 s_files_2581B0[];
extern u8 lbl_1_bss_EA08[16];
extern u8 lbl_1_bss_EA18[16];
void fn_1_25AF30(void) {
    Math_SetRect(lbl_1_bss_EA08, s_files_2581B0[60], s_files_2581B0[61], s_files_2581B0[62], s_files_2581B0[63]);
    Math_SetRect(lbl_1_bss_EA18, s_files_2581B0[60], s_files_2581B0[64], s_files_2581B0[62], s_files_2581B0[65]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_25AF30_ctor)(void) = fn_1_25AF30;
#pragma force_active reset

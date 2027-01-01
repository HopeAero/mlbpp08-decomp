// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/arrange/fielder_role_menu.h"

extern const f32 lbl_1_rodata_EC98[];
extern u8 lbl_1_bss_82C8[16];
extern u8 lbl_1_bss_82D8[16];
void fn_1_FC944(void) {
    Math_SetRect(lbl_1_bss_82C8, lbl_1_rodata_EC98[26], lbl_1_rodata_EC98[27], lbl_1_rodata_EC98[28], lbl_1_rodata_EC98[29]);
    Math_SetRect(lbl_1_bss_82D8, lbl_1_rodata_EC98[30], lbl_1_rodata_EC98[31], lbl_1_rodata_EC98[32], lbl_1_rodata_EC98[33]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_FC944_ctor)(void) = fn_1_FC944;
#pragma force_active reset

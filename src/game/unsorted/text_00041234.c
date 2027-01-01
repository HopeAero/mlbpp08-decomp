// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/arrange/fielder_role_menu.h"
extern const f32 lbl_1_rodata_2B78[];
extern u8 lbl_1_bss_7150[16];
extern u32 lbl_1_bss_7160[];

void fn_1_41234(void) {
    Math_SetRect(lbl_1_bss_7150, lbl_1_rodata_2B78[48], lbl_1_rodata_2B78[49], lbl_1_rodata_2B78[50], lbl_1_rodata_2B78[51]);
    Math_SetRect(((u8 *)lbl_1_bss_7160), lbl_1_rodata_2B78[48], lbl_1_rodata_2B78[49], lbl_1_rodata_2B78[50], lbl_1_rodata_2B78[52]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_41234_ctor)(void) = fn_1_41234;
#pragma force_active reset

u32 lbl_1_bss_7160[4];

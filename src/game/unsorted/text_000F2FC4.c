// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/arrange/fielder_role_menu.h"
extern const f32 lbl_1_rodata_EA70[];
extern u8 lbl_1_bss_8228[16];
extern u8 lbl_1_bss_8238[16];

void fn_1_F2FC4(void) {
    Math_SetRect(lbl_1_bss_8228, lbl_1_rodata_EA70[24], lbl_1_rodata_EA70[25], lbl_1_rodata_EA70[26], lbl_1_rodata_EA70[27]);
    Math_SetRect(lbl_1_bss_8238, lbl_1_rodata_EA70[28], lbl_1_rodata_EA70[29], lbl_1_rodata_EA70[30], lbl_1_rodata_EA70[31]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_F2FC4_ctor)(void) = fn_1_F2FC4;
#pragma force_active reset

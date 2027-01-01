// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern const f32 lbl_1_rodata_42240[];
extern u8 lbl_1_bss_22B30[16];
extern u8 lbl_1_bss_22B40[16];
void Math_SetPoint(void *, f32, f32);

void fn_1_69FDB8(void) {
    Math_SetPoint(lbl_1_bss_22B30, lbl_1_rodata_42240[162], lbl_1_rodata_42240[163]);
    Math_SetPoint(lbl_1_bss_22B40, lbl_1_rodata_42240[164], lbl_1_rodata_42240[163]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_69FDB8_ctor)(void) = fn_1_69FDB8;
#pragma force_active reset

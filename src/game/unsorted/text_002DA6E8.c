// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern const f32 lbl_1_rodata_25260[];
extern u8 lbl_1_bss_F868[260];
extern s32 lbl_1_data_8BF0[16];
extern s32 lbl_1_bss_F96C;
void Math_SetRect(void *, f32, f32, f32, f32);

void fn_1_2DA6E8(void) {
    Math_SetRect(lbl_1_bss_F868, lbl_1_rodata_25260[134], lbl_1_rodata_25260[59], lbl_1_rodata_25260[135], lbl_1_rodata_25260[136]);
    lbl_1_bss_F96C = lbl_1_data_8BF0[2];
}
__declspec(section ".ctors") static void (*const fn_1_2DA6E8_ctor)(void) = fn_1_2DA6E8;

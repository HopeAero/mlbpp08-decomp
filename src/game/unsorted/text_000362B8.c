// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern const f32 lbl_1_rodata_2998[];
extern u8 lbl_1_bss_6F58[16];
void Math_SetRect(void *, f32, f32, f32, f32);

void fn_1_362B8(void) {
    Math_SetRect(lbl_1_bss_6F58, lbl_1_rodata_2998[23], lbl_1_rodata_2998[24], lbl_1_rodata_2998[25], lbl_1_rodata_2998[26]);
}
__declspec(section ".ctors") static void (*const fn_1_362B8_ctor)(void) = fn_1_362B8;

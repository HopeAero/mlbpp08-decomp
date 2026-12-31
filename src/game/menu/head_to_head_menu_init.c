// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern const f32 lbl_1_rodata_371D4[];
extern u8 lbl_1_bss_1E9F0[16];
void Math_SetPoint(void *, f32, f32);
void fn_1_55065C(void) {
    Math_SetPoint(lbl_1_bss_1E9F0, 640.0f, lbl_1_rodata_371D4[0]);
}

const f32 lbl_1_rodata_371D4[1] = { 480.0f };

/* the static objects of the file are set up by this function */
__declspec(section ".ctors") static void (*const fn_1_55065C_ctor)(void) = fn_1_55065C;

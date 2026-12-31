// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern const f32 lbl_1_rodata_3D830;
extern const f32 lbl_1_rodata_3D834;
extern u8 lbl_1_bss_206C0[];
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
void fn_1_5E5DE0(void) {
    Math_SetFourFloats(lbl_1_bss_206C0, lbl_1_rodata_3D834, lbl_1_rodata_3D834, lbl_1_rodata_3D834, lbl_1_rodata_3D834);
    Math_SetFourFloats(lbl_1_bss_206C0 + 0x10, lbl_1_rodata_3D830, lbl_1_rodata_3D830, lbl_1_rodata_3D830, lbl_1_rodata_3D834);
}
__declspec(section ".ctors") static void (*const fn_1_5E5DE0_ctor)(void) = fn_1_5E5DE0;

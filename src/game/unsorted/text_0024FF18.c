// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern f32 lbl_1_bss_E9A0[4];
extern f32 lbl_1_bss_E9B0[4];
extern f32 lbl_1_rodata_20490[];
extern void Math_SetRect(void *, f32, f32, f32, f32);
void fn_1_24FF18(void) {
    u8 *ro = (u8 *)lbl_1_rodata_20490;
    Math_SetRect(lbl_1_bss_E9A0, *(f32 *)(ro + 0x3C), *(f32 *)(ro + 0x40), *(f32 *)(ro + 0x44), *(f32 *)(ro + 0x48));
    Math_SetRect(lbl_1_bss_E9B0, lbl_1_bss_E9A0[0] - *(f32 *)(ro + 0x4C), lbl_1_bss_E9A0[1] - *(f32 *)(ro + 0x4C), *(f32 *)(ro + 0x4C) + lbl_1_bss_E9A0[2], *(f32 *)(ro + 0x4C) + lbl_1_bss_E9A0[3]);
}
__declspec(section ".ctors") static void (*const fn_1_24FF18_ctor)(void) = fn_1_24FF18;

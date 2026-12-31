// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern f32 lbl_1_bss_E9C0[4];
extern f32 lbl_1_bss_E9D0[4];
extern f32 packs250CC0[];
extern void Math_SetRect(void *, f32, f32, f32, f32);

void fn_1_251EDC(void) {
    u8 *ro = (u8 *)packs250CC0;
    Math_SetRect(lbl_1_bss_E9C0, *(f32 *)(ro + 0x58), *(f32 *)(ro + 0x5C), *(f32 *)(ro + 0x60), *(f32 *)(ro + 0x64));
    Math_SetRect(lbl_1_bss_E9D0, lbl_1_bss_E9C0[0] - *(f32 *)(ro + 0x68), lbl_1_bss_E9C0[1] - *(f32 *)(ro + 0x68), *(f32 *)(ro + 0x68) + lbl_1_bss_E9C0[2], *(f32 *)(ro + 0x68) + lbl_1_bss_E9C0[3]);
}

f32 lbl_1_bss_E9D0[4];

/* the static objects of the file are set up by this function */
__declspec(section ".ctors") static void (*const fn_1_251EDC_ctor)(void) = fn_1_251EDC;

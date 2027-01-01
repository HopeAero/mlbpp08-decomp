// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/arrange/fielder_role_menu.h"
extern f32 lbl_1_bss_8208[4];
extern f32 lbl_1_bss_8218[4];
extern f32 lbl_1_rodata_E9E8[];

void fn_1_EF62C(void) {
    u8 *ro = (u8 *)lbl_1_rodata_E9E8;
    Math_SetRect(lbl_1_bss_8208, *(f32 *)(ro + 0x6C), *(f32 *)(ro + 0x70), *(f32 *)(ro + 0x74), *(f32 *)(ro + 0x78));
    Math_SetRect(lbl_1_bss_8218, lbl_1_bss_8208[0] - *(f32 *)(ro + 0x7C), lbl_1_bss_8208[1] - *(f32 *)(ro + 0x7C), *(f32 *)(ro + 0x7C) + lbl_1_bss_8208[2], *(f32 *)(ro + 0x7C) + lbl_1_bss_8208[3]);
}

u32 lbl_1_bss_8248[4];
u32 lbl_1_bss_8238[4];
u32 lbl_1_bss_8228[4];
f32 lbl_1_bss_8218[4];

/* the static objects of the file are set up by this function */
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_EF62C_ctor)(void) = fn_1_EF62C;
#pragma force_active reset

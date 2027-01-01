// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern const f32 lbl_1_rodata_3C46C[];
extern u8 lbl_1_bss_1EC00[16];
void Math_SetPoint(void *, f32, f32);
void PlayerSearchMenu_InitCursorSize(void) {
    Math_SetPoint(lbl_1_bss_1EC00, 292.0f, lbl_1_rodata_3C46C[0]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_59F960_ctor)(void) = PlayerSearchMenu_InitCursorSize;
#pragma force_active reset

const f32 lbl_1_rodata_3C46C[1] = { 46.0f };

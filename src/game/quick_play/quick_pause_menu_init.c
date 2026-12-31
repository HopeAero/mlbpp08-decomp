// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern const f32 lbl_1_rodata_35F1C;
extern const f32 lbl_1_rodata_35F20[2];
extern u8 lbl_1_bss_1E750[16];
void Math_SetPoint(void *, f32, f32);
const f32 lbl_1_rodata_35F18[1] = { 6.0f };

void QuickPauseMenu_InitStatics(void) {
    Math_SetPoint(lbl_1_bss_1E750, 76.0f, lbl_1_rodata_35F20[0]);
}
__declspec(section ".ctors") static void (*const fn_1_51515C_ctor)(void) = QuickPauseMenu_InitStatics;

const f32 lbl_1_rodata_35F20[2] = { 26.0f, 0.0f };

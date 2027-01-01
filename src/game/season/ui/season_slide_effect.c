// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

__declspec(section ".rodata") f32 lbl_1_rodata_3C660 = 15.0f;
__declspec(section ".rodata") f32 lbl_1_rodata_3C664 = 2.0f;
__declspec(section ".rodata") f32 lbl_1_rodata_3C668 = 0.0f;
__declspec(section ".rodata") f32 lbl_1_rodata_3C66C = 1.0f;
__declspec(section ".rodata") f32 lbl_1_rodata_3C670 = 40.0f;
f32 lbl_1_bss_1ED90[4];
f32 lbl_1_bss_1ED80[4];
void Math_SetPoint(void *, f32, f32);

void SeasonSlideEffect_InitStatics(void) {
    lbl_1_bss_1ED80[0] = lbl_1_rodata_3C660 - lbl_1_rodata_3C664;
    Math_SetPoint(lbl_1_bss_1ED90, lbl_1_rodata_3C668, lbl_1_rodata_3C670);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_5B1810_ctor)(void) = SeasonSlideEffect_InitStatics;
#pragma force_active reset

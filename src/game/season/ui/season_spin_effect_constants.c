// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern const f32 lbl_1_rodata_3BF78[];
extern const f32 lbl_1_rodata_3BF80[];
extern u8 lbl_1_bss_1EBD0[16];
extern u8 lbl_1_bss_1EBE0[16];
void Math_SetPoint(void *, f32, f32);

void SeasonSpinEffect_InitScales(void) {
    Math_SetPoint(lbl_1_bss_1EBD0, lbl_1_rodata_3BF78[0], lbl_1_rodata_3BF78[0]);
    Math_SetPoint(lbl_1_bss_1EBE0, lbl_1_rodata_3BF80[0], lbl_1_rodata_3BF80[0]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_594014_ctor)(void) = SeasonSpinEffect_InitScales;
#pragma force_active reset

const f32 lbl_1_rodata_3BF78[1] = { 1.0f };
#pragma force_active on
const char lbl_1_rodata_3BF7C[3] = "A`";
#pragma force_active reset
const f32 lbl_1_rodata_3BF80[2] = { 0.3f, 0.0f };

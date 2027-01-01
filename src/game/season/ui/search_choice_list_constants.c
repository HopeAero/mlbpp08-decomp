// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern const f32 lbl_1_rodata_3C48C[];
extern u8 gSearchChoiceCursorSize[16];
void Math_SetPoint(void *, f32, f32);
void PlayerSearchChoiceList_InitCursorSize(void) {
    Math_SetPoint(gSearchChoiceCursorSize, 232.0f, lbl_1_rodata_3C48C[0]);
}

const f32 lbl_1_rodata_3C48C[1] = { 26.0f };

/* the static objects of the file are set up by this function */
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_5A06C4_ctor)(void) = PlayerSearchChoiceList_InitCursorSize;
#pragma force_active reset

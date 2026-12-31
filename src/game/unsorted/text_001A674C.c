// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern const f32 lbl_1_rodata_140D8[];
extern u8 lbl_1_bss_92E8[16];
extern s32 lbl_1_bss_92F8[];
void Math_SetRect(void *, f32, f32, f32, f32);
extern s32 PlayerPlate_GetHeight(void);

void fn_1_1A674C(void) {
    Math_SetRect(lbl_1_bss_92E8, lbl_1_rodata_140D8[18], lbl_1_rodata_140D8[19], lbl_1_rodata_140D8[20], lbl_1_rodata_140D8[21]);
    lbl_1_bss_92F8[0] = (s16)PlayerPlate_GetHeight();
}
__declspec(section ".ctors") static void (*const fn_1_1A674C_ctor)(void) = fn_1_1A674C;

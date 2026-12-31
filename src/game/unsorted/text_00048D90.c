// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern const f32 lbl_1_rodata_2EC0[];
extern u8 lbl_1_bss_7198[16];
void Math_SetRect(void *, f32, f32, f32, f32);

void fn_1_48D90(void) {
    Math_SetRect(lbl_1_bss_7198, lbl_1_rodata_2EC0[56], lbl_1_rodata_2EC0[74], lbl_1_rodata_2EC0[75], lbl_1_rodata_2EC0[76]);
}
__declspec(section ".ctors") static void (*const fn_1_48D90_ctor)(void) = fn_1_48D90;

u8 lbl_1_bss_7198[16];

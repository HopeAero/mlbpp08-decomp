// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern const f32 lbl_1_rodata_2AE98[];
extern u8 lbl_1_bss_1D618[16];
void Math_SetRect(void *, f32, f32, f32, f32);

void LifeShop_InitStatics(void) {
    Math_SetRect(lbl_1_bss_1D618, lbl_1_rodata_2AE98[88], lbl_1_rodata_2AE98[82], lbl_1_rodata_2AE98[89], lbl_1_rodata_2AE98[90]);
}
__declspec(section ".ctors") static void (*const fn_1_44E74C_ctor)(void) = LifeShop_InitStatics;

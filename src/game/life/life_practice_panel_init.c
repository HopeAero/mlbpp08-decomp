// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

/* The static initializer of life/life_advantage_panel.c's original file, split off from it: they share the literal
   pool at lbl_1_rodata_29288 and the statics below. */
extern f32 lbl_1_data_1331BC;
/* literal pool shared with life/life_advantage_panel.c's original file */
extern const struct Pool408BA8 {
    f32 x0;
    f32 one;
    f32 pad[9];
    f32 two;
    f32 four;
} lbl_1_rodata_29288;
static f32 lbl_1_bss_136A0;
static f32 lbl_1_bss_136A4;
static f32 lbl_1_bss_136A8;
void LifePracticePanel_InitStatics(void) {
    const f32 *pool = &lbl_1_rodata_29288.x0;
    lbl_1_bss_136A0 = pool[11] / lbl_1_data_1331BC;
    lbl_1_bss_136A4 = pool[12] / lbl_1_data_1331BC;
    lbl_1_bss_136A8 = pool[1] / lbl_1_data_1331BC;
}
#pragma cplusplus reset
__declspec(section ".ctors") static void (*const fn_1_408BA8_ctor)(void) = LifePracticePanel_InitStatics;

u32 lbl_1_bss_1D540[2];
u32 lbl_1_bss_13708[10126];
u32 lbl_1_bss_13700[2];
u32 pitchSkills2B_40D8E8[20];

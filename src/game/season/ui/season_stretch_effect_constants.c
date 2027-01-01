// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern f32 lbl_1_rodata_3BFA0;
extern f32 lbl_1_rodata_3BFA4;
extern f32 lbl_1_bss_1EBF0;
void SeasonStretchEffect_InitFadeTime(void) {
    lbl_1_bss_1EBF0 = lbl_1_rodata_3BFA0 - lbl_1_rodata_3BFA4;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_595D08_ctor)(void) = SeasonStretchEffect_InitFadeTime;
#pragma force_active reset

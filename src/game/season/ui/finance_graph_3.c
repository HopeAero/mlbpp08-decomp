// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern const f32 lbl_1_rodata_421A0[];
extern f32 lbl_1_bss_22AC0[8];

#pragma push
#pragma opt_propagation off
void fn_1_6996F8(void) {
    const f32 *values = lbl_1_rodata_421A0;

    lbl_1_bss_22AC0[0] = values[8];
    lbl_1_bss_22AC0[1] = values[9];
    lbl_1_bss_22AC0[2] = values[0];
    lbl_1_bss_22AC0[3] = values[3];
    lbl_1_bss_22AC0[4] = values[10];
    lbl_1_bss_22AC0[5] = values[3];
    lbl_1_bss_22AC0[6] = values[0];
    lbl_1_bss_22AC0[7] = values[3];
}
#pragma pop
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_6996F8_ctor)(void) = fn_1_6996F8;
#pragma force_active reset


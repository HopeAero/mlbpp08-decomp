// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern f32 smallSize_5A7490[];
extern f32 lbl_1_bss_1ED40[4];
extern f32 lbl_1_bss_1ED50[12];

void OfficeBalloon_InitStatics(void) {
    f32 *r = smallSize_5A7490;
    lbl_1_bss_1ED40[0] = r[8];
    lbl_1_bss_1ED40[1] = r[9];
    lbl_1_bss_1ED40[2] = r[3];
    lbl_1_bss_1ED40[3] = r[4];
    lbl_1_bss_1ED50[0] = r[10];
    lbl_1_bss_1ED50[1] = r[11];
    lbl_1_bss_1ED50[2] = r[3];
    lbl_1_bss_1ED50[3] = r[4];
    lbl_1_bss_1ED50[4] = r[12];
    lbl_1_bss_1ED50[5] = r[13];
    lbl_1_bss_1ED50[6] = r[3];
    lbl_1_bss_1ED50[7] = r[4];
    lbl_1_bss_1ED50[8] = r[14];
    lbl_1_bss_1ED50[9] = r[15];
    lbl_1_bss_1ED50[10] = r[3];
    lbl_1_bss_1ED50[11] = r[4];
}
__declspec(section ".ctors") static void (*const fn_1_5A8B7C_ctor)(void) = OfficeBalloon_InitStatics;

// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
static f32 s_arr0[3][4];
static f32 s_arr1[3][4];
static f32 s_v2[4];
static f32 s_v3[4];

extern const f32 lbl_1_rodata_9B18[];
extern f32 lbl_1_bss_7960[];
extern void Math_SetVec4(f32 *, f32, f32, f32);
/* Prepares, when the program starts, the places where the cameras of the little windows stand and look. */
void RunnerBoxes_InitTables(void) {
    const f32 *k = lbl_1_rodata_9B18;
    Math_SetVec4(s_arr0[0], k[12], k[13], k[14]);
    Math_SetVec4(s_arr0[1], k[3], k[13], k[15]);
    Math_SetVec4(s_arr0[2], k[16], k[13], k[14]);
    Math_SetVec4(s_arr1[0], k[17], k[18], k[19]);
    Math_SetVec4(s_arr1[1], k[3], k[18], k[20]);
    Math_SetVec4(s_arr1[2], k[21], k[18], k[19]);
    Math_SetVec4(s_v2, k[22], k[23], k[3]);
    Math_SetVec4(s_v3, k[24], k[25], k[3]);
}
__declspec(section ".ctors") static void (*const fn_1_BAAB4_ctor)(void) = RunnerBoxes_InitTables;

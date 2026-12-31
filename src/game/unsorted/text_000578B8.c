// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern const f32 s_fileIds[];
extern u8 lbl_1_bss_72D0[16];
extern u8 lbl_1_bss_72E0[16];
void Math_SetRect(void *, f32, f32, f32, f32);
void fn_1_578B8(void) {
    Math_SetRect(lbl_1_bss_72D0, s_fileIds[160], s_fileIds[161], s_fileIds[162], s_fileIds[163]);
    Math_SetRect(lbl_1_bss_72E0, s_fileIds[164], s_fileIds[161], s_fileIds[165], s_fileIds[163]);
}
__declspec(section ".ctors") static void (*const fn_1_578B8_ctor)(void) = fn_1_578B8;

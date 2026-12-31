// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

u8 fn_1_2BDF98(u8 *);
extern u32 lbl_1_bss_13590[];
u8 fn_1_3880DC(void);
u8 fn_1_3880DC(void) {
    return fn_1_2BDF98(((u8 *)lbl_1_bss_13590));
}
__declspec(section ".ctors") static u8 (*const fn_1_3880DC_ctor)(void) = fn_1_3880DC;

u32 lbl_1_bss_135C0[2];
u32 lbl_1_bss_13590[12];

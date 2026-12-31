// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern const f32 screenArchives[];
extern u8 lbl_1_bss_1C0[16];
extern u8 gKeptBattingOrder[56];
void Math_SetRect(void *, f32, f32, f32, f32);
void *KeptOrder_Create(u8 *arg0);

void fn_1_1F828(void) {
    Math_SetRect(lbl_1_bss_1C0, screenArchives[38], screenArchives[39], screenArchives[40], screenArchives[41]);
    KeptOrder_Create(gKeptBattingOrder);
}
__declspec(section ".ctors") static void (*const fn_1_1F828_ctor)(void) = fn_1_1F828;

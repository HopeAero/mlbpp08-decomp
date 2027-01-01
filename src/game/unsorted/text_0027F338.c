// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/ui/talk_log.h"
extern s8 lbl_1_bss_EAD4;
extern u32 lbl_1_bss_EA60[];

void fn_1_27F338(void) {
    if (!lbl_1_bss_EAD4) {
        TalkLogLine_Clear(((u8 *)lbl_1_bss_EA60));
        lbl_1_bss_EAD4 = 1;
    }
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_27F338_ctor)(void) = fn_1_27F338;
#pragma force_active reset

u32 gMiniMatch[2];
s8 lbl_1_bss_EAD4;
u32 lbl_1_bss_EA60[29];

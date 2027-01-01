/* The start-up function of talk_log.c. */
#include "common.h"
#include "game/ui/talk_log.h"
extern s8 lbl_1_bss_EAD4;
extern u32 lbl_1_bss_EA60[];

void TalkLog_InitStatics(void) {
    if (!lbl_1_bss_EAD4) {
        TalkLogLine_Clear(((u8 *)lbl_1_bss_EA60));
        lbl_1_bss_EAD4 = 1;
    }
}
#pragma force_active on
__declspec(section ".ctors") static void (*const TalkLog_InitStatics_ctor)(void) = TalkLog_InitStatics;
#pragma force_active reset

u32 gMiniMatch[2];
s8 lbl_1_bss_EAD4;
u32 lbl_1_bss_EA60[29];

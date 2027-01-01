/* The start-up function of arrange_roster.c. */
#include "common.h"

extern s32 lbl_1_data_8BF0[16];
extern s32 lbl_1_bss_4B30;
void ArrangeRoster_InitStatics(void) {
    lbl_1_bss_4B30 = lbl_1_data_8BF0[2];
}

/* the static objects of the file are set up by this function */
#pragma force_active on
__declspec(section ".ctors") static void (*const ArrangeRoster_InitStatics_ctor)(void) = ArrangeRoster_InitStatics;
#pragma force_active reset

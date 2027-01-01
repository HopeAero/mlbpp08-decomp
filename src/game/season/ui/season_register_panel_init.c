/* The start-up function of season_register_panel.c. */
#include "common.h"

extern const f32 lbl_1_rodata_44534[];
extern u8 lbl_1_bss_23050[16];
void Math_SetPoint(void *, f32, f32);
void SeasonRegisterPanel_InitStatics(void) {
    Math_SetPoint(lbl_1_bss_23050, 10.0f, lbl_1_rodata_44534[0]);
}

const f32 lbl_1_rodata_44534[1] = { 4.0f };
#pragma force_active on
__declspec(section ".ctors") static void (*const SeasonRegisterPanel_InitStatics_ctor)(void) = SeasonRegisterPanel_InitStatics;
#pragma force_active reset

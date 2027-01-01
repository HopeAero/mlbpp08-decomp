/* The start-up function of office_stadium_picture.c. */
#include "common.h"

extern const f32 lbl_1_rodata_41A2C[];
extern u32 lbl_1_bss_22A70[];
void Math_SetPoint(void *, f32, f32);
void OfficeStadiumPicture_InitStatics(void) {
    Math_SetPoint(((u8 *)lbl_1_bss_22A70), 0.0f, lbl_1_rodata_41A2C[0]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const OfficeStadiumPicture_InitStatics_ctor)(void) = OfficeStadiumPicture_InitStatics;
#pragma force_active reset

const f32 lbl_1_rodata_41A2C[1] = { 80.0f };
u32 lbl_1_bss_22A88[2];
u32 lbl_1_bss_22A80[2];
u32 lbl_1_bss_22A70[4];

/* The start-up function of success_save_menu.c. */
#include "common.h"

extern const u16 lbl_1_rodata_14CF2;
extern u8 lbl_1_data_48F7C[];
void SuccessSaveMenu_InitStatics(void) {
    *(u16 *)(lbl_1_data_48F7C + 0x40) = lbl_1_rodata_14CF2;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const SuccessSaveMenu_InitStatics_ctor)(void) = SuccessSaveMenu_InitStatics;
#pragma force_active reset

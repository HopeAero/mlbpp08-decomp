/* The start-up function of uniform_editor.c. */
#include "common.h"
#include "game/arrange/fielder_role_menu.h"

extern const f32 s_fileIds[];
extern u8 lbl_1_bss_72D0[16];
extern u8 lbl_1_bss_72E0[16];
void UniformEditor_InitStatics(void) {
    Math_SetRect(lbl_1_bss_72D0, s_fileIds[160], s_fileIds[161], s_fileIds[162], s_fileIds[163]);
    Math_SetRect(lbl_1_bss_72E0, s_fileIds[164], s_fileIds[161], s_fileIds[165], s_fileIds[163]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const UniformEditor_InitStatics_ctor)(void) = UniformEditor_InitStatics;
#pragma force_active reset

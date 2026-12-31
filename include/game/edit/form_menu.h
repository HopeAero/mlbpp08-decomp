/* Functions of src/game/edit/form_menu.c that other files use. */
#ifndef GAME_EDIT_FORM_MENU_H
#define GAME_EDIT_FORM_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *FormMenu_Create(void *);
void *IdList_Create(void *);
void *IdList_Destroy(void *, s32);
s32 fn_1_86644(void *);
void FormMenu_Build(void *);
void FormMenu_ShowPlayer(void *);
void FormMenu_HidePlayer(void *);
void FormMenu_UpdateEnter(u8 *);
void fn_1_87F20(void *);
void fn_1_87F24(void *);
void *fn_1_87FE8(void *, u32);
void *IdList_Get(void *, u32);
void *fn_1_8830C(void *, u32);
s32 fn_1_88310(s32 *);
s32 IdList_Clear(void *);
void IdList_InitBlock(void *);
void *FormMenu_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

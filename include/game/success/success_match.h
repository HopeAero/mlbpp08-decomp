/* Functions of src/game/success/success_match.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_MATCH_H
#define GAME_SUCCESS_SUCCESS_MATCH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SuccessPoints_New(void *);
void *SuccessFielderMenu_New(void *);
s32 SuccessState_Create(s32);
void *SuccessState_Destroy(void *, s32);
void *SuccessPreMatchMenu_New(void *);
void *SuccessOrderMenu_New(void *);
void *SuccessPitcherMenu_New(void *);
void fn_1_1FA404(u8 *, u8);
void *SuccessAbilityList_Open(void *, void *);
void SuccessAbilityList_MoveCursor(void *, s32);
void *SuccessStatusPanel_Open(void *);
void *SuccessStatusPanel_Get(void);
s32 SuccessAbilityList_IsReady(void *);
u32 SuccessAbilityList_SetFocus(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

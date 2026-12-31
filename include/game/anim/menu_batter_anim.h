/* Functions of src/game/anim/menu_batter_anim.c that other files use. */
#ifndef GAME_ANIM_MENU_BATTER_ANIM_H
#define GAME_ANIM_MENU_BATTER_ANIM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MenuBatterAnim_Create(void *);
void *MenuBatterAnim_Destroy(void *, s32);
void MenuBatterAnim_SetModel(void *, void *);
void MenuBatterAnim_SetForm(void *, s32, s32);
void MenuBatterAnim_StartDemo(void *);
void MenuBatterAnim_RepeatFromStance(void *);
void MenuBatterAnim_RepeatOtherSide(void *);
s32 MenuBatterAnim_IsDemoOver(void *);
s32 MenuBatterAnim_IsHittingOver(void *);
u8 MenuBatterAnim_IsLoaded(u8 *);
void MenuBatterAnim_Update(void *);
void MenuBatterAnim_StartHitting(void *);
s32 MenuBatterAnim_IsContactFrame(void *);
s32 MenuBatterAnim_IsFramesToContact(void *, f32);

#ifdef __cplusplus
}
#endif

#endif

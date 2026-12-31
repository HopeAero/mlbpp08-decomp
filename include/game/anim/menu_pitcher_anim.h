/* Functions of src/game/anim/menu_pitcher_anim.c that other files use. */
#ifndef GAME_ANIM_MENU_PITCHER_ANIM_H
#define GAME_ANIM_MENU_PITCHER_ANIM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MenuPitcherAnim_Destroy(void *, s32);
void MenuPitcherAnim_SetModel(void *, void *);
void MenuPitcherAnim_SetForm(void *, s32, s32);
void MenuPitcherAnim_StartDemo(void *);
s32 MenuPitcherAnim_IsDemoOver(void *);
s32 MenuPitcherAnim_IsThrowingOver(u8 *);
s32 MenuPitcherAnim_IsReleaseFrame(u8 *);
u8 MenuPitcherAnim_IsLoaded(u8 *);
void *MenuPitcherAnim_Create(void *);
void MenuPitcherAnim_Update(void *);
void MenuPitcherAnim_StartThrowing(void *);
s32 MenuPitcherAnim_IsFormReady(void *);

#ifdef __cplusplus
}
#endif

#endif

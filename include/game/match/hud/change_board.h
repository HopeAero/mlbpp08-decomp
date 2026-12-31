/* Functions of src/game/match/hud/change_board.c that other files use. */
#ifndef GAME_MATCH_HUD_CHANGE_BOARD_H
#define GAME_MATCH_HUD_CHANGE_BOARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 ChangeList_GetKind(void *, u8);
s32 ChangeList_GetLeaving(void *, u8);
s32 ChangeList_GetEntering(void *, u8);
u8 ChangeList_GetNewPosition(u8 *, s32);
u8 ChangeList_GetOldPosition(u8 *, s32);
u8 fn_1_AB514(u8 *);
s32 fn_1_ABD08(void *);
void fn_1_ABD7C(void *, void *);
void *fn_1_ABDCC(u8 *);
void *fn_1_ABE4C(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

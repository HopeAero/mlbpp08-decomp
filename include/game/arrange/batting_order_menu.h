/* Functions of src/game/arrange/batting_order_menu.c that other files use. */
#ifndef GAME_ARRANGE_BATTING_ORDER_MENU_H
#define GAME_ARRANGE_BATTING_ORDER_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BattingOrderMenu_New(void *);
void *BattingOrderMenu_Create(void *);
void *CursorList_Create(void *);
void *CursorList_Destroy(void *, s32);
void *PictureList_Create(void *);
void *PictureList_Destroy(void *, s32);
void *BattingOrderMenu_Destroy(void *, s32);
void fn_1_1B458(void *, s32);
void fn_1_1B460(void *, s32);
void BattingOrderMenu_LoadOrder(void *);
void KeptOrder_Clear(u8 *);
void BattingOrderMenu_Release(void *);
void BattingOrderMenu_LoadFiles(void *);
void BattingOrderMenu_Refresh(void *);
void BattingOrderMenu_EndSwap(void *);
void BattingOrderMenu_Update(u8 *);
void BattingOrderMenu_KeepOrder(u8 *);
u8 fn_1_1CA84(void *);
void *Screen_GetTransitions(void *);
s32 BattingOrderMenu_GetTeamId(void);
void BattingOrderMenu_ShowCardPlayer(void *, s32, s32);
void BattingOrderMenu_ShowSheetPlayer(void *, s32);
void BattingOrderMenu_PlaceTeamName(void *);
void BattingOrderMenu_BuildOptions(void *);
void BattingOrderMenu_DrawAll(void *);
void BattingOrderMenu_ReadTeam(u8 *);
void *Player_GetSavedName(void *);
void BattingOrderMenu_Undo(void *);
void BattingOrderMenu_CopyOrder(void *);
void BattingOrderMenu_PasteOrder(u8 *);
u8 BattingOrderMenu_FindBestBenchBat(void *);
s32 BattingOrderMenu_IsDhLeague(void);
s32 BattingOrderMenu_IsNewVisit(void);
void *SecondOrderMenu_New(void *);
void SecondOrderMenu_BuildOptions(void *);
u8 SecondOrderMenu_HasKeptOrder(void);
s32 fn_1_1F650(void);
void BattingOrderMenu_Init(void *);
void BattingOrderMenu_Build(void *);
s32 BattingOrderMenu_Exchange(void *);
void BattingOrderMenu_DrawCards(void *);
void *SecondOrderMenu_Create(void *);
void SecondOrderMenu_LoadOrder(void *);
void SecondOrderMenu_DrawAll(void *);
void SecondOrderMenu_CopyOrder(void *);
void OrderEntry_Copy(void *, u8 *);

#ifdef __cplusplus
}
#endif

#endif

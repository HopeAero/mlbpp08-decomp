/* Functions of src/game/match/batting_box_score.c and src/game/match/batting_box_score_2.c that other files use. */
#ifndef GAME_MATCH_BATTING_BOX_SCORE_H
#define GAME_MATCH_BATTING_BOX_SCORE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BattingBoxScore_New(void *);
void *NumberPaneList_Create(void *);
void *NumberPaneList_DestroyEnd(void *, s32);
void *NumberPaneList_DestroyItems(void *, s32);
void NumberPaneList_GetFirst(void *, void *);
void NumberPaneList_GetEnd(void *, void *);
s32 NumberPaneList_AreDifferent(void *, void *);
void *NumberPaneList_Destroy(void *, s32);
void NumberPaneList_Clear(s32);
void NumberPaneList_ClearPlace(s32 *);
void NumberPaneList_SetPlace(s32 *, s32 *);
void *NumberPaneList_GetEntry(void *);
void NumberPaneList_MoveNext(void *, void *, s32);
void *BattingBoxScore_Destroy(void *, s32);
void BattingBoxScore_Init(void);
void BattingBoxScore_Release(void);
void BattingBoxScore_Update(void);
void NumberPaneList_InitLink(void *);
u8 *BoxScore_GetClipPane(u8 *, s32);
u8 *BoxScore_GetSlidePane(u8 *, s32);
s32 BoxScore_GetScrollBar(u8 *, s32);
void TableRowList_Add(void *, void *);
void TableRowList_InitLink(void *);
void BoxScore_OnNextTab(void);
void BoxScore_OnPreviousTab(void);
void *NumberPaneList_DestroyLink(void *, s32);
s32 BattingBoxScore_SelectOption(void *);
s32 BattingBoxScore_GoBack(void *);
s32 BattingBoxScore_SwitchTeam(void *);
s32 ResultScreen_ShowsSeasonStats(void *);

#ifdef __cplusplus
}
#endif

#endif

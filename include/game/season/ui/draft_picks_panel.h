/* Functions of src/game/season/ui/draft_picks_panel.c that other files use. */
#ifndef GAME_SEASON_UI_DRAFT_PICKS_PANEL_H
#define GAME_SEASON_UI_DRAFT_PICKS_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void DraftPicksPanel_New(void *, s32, s32);
void fn_1_5E776C(void);
void fn_1_5E7770(void);
u8 TalkCall_IsDone(void *);
void TalkCall_SetDone(void *, u8);
void *TalkCalls_Create(void *);
void fn_1_5E7868(void);
void TalkCalls_Update(void *);
void TalkCalls_Start(void *);
void TalkCalls_End(void *);
void TalkCalls_IsDone(void *);

#ifdef __cplusplus
}
#endif

#endif

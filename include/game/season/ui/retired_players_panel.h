/* Functions of src/game/season/ui/retired_players_panel.c and src/game/season/ui/talk_panel_2.c that other files use. */
#ifndef GAME_SEASON_UI_RETIRED_PLAYERS_PANEL_H
#define GAME_SEASON_UI_RETIRED_PLAYERS_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *RetiredPlayersPanel_New(void *, s32, s32);
void RetiredPlayersPanel_ShowPage(u8 *);
void *TalkPanel_Destroy(void *, s32);
void TalkPanel_Build(void *);
void TalkPanel_UpdateOpen(void *);
void TalkPanel_StepLeave(u8 *);
void TalkPanel_StartEnter(u8 *);
void TalkPanel_StartLeave(u8 *);
void *TalkPanel_GetContent(void *);
s32 TalkPanel_GetPage(void *);
void TalkPanel_SetPageCount(void *, s32);
void *TalkPanel_GetPageCount(void *);
s32 TalkPanel_HasMorePages(u8 *);
void TalkPanel_NeedsAccept(void);
void EventPanel_Build(void *);
void EventPanel_LoadFiles(void *, void *);
void *TimedTalkPanel_Create(void *);
void *TimedTalkPanel_Destroy(void *, s32);
void TimedTalkPanel_Build(void *);
void TimedTalkPanel_UpdateOpen(void *);
void *SpeechWindows_New(void *);
s32 SpeechWindows_IsEmpty(void *);
u8 SpeechWindows_MustLeave(void *);
void TradePanel_New(void *, void *, void *);
void SpeechWindows_SetScreen(void *, void *, s32);

#ifdef __cplusplus
}
#endif

#endif

/* Functions of src/game/life/life_trait_panel.c and src/game/life/life_trait_panel_2.c and src/game/life/life_trait_panel_3.c and src/game/life/life_trait_panel_4.c that other files use. */
#ifndef GAME_LIFE_LIFE_TRAIT_PANEL_H
#define GAME_LIFE_LIFE_TRAIT_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LifeTrade_NoteTrade(s32, s32);
void *LifeTextFrame_New(void *, s32, s32, s32);
void LifeTextFrame_SetLineCount(void *, s32);
void LifeRest_EndOwnEarly(void);
void *LifeGauge_New(void *, void *);
void LifeGauge_SetValue(u8 *, s32);
void *LifeTraitPanel_Create(void *);
void LifeTraitPanel_PlaceCursor(u8 *);
void LifeTraitPanel_StartScroll(u8 *);
void *LifeData_ClearCareer(void *);
void *SeasonData_ClearLeague(u8 *);
void *fn_1_4DF2B0(void *);
void *PostseasonData_Clear(void *);
void PostseasonSeries_Clear(u32 *);
s32 ScheduleGame_Destroy(s32, s32);
void ScheduleGame_Create(void *);
void *AllStarPlayer_Clear(void *);
void *AllStarCandidate_Clear(void *);
void *SeasonData_DestroyLeague(void *, s32);
void SeasonState_Clear(void *);
void *PlayerSeasonData_Clear(void *);
void *LifeData_New(void *);
void *LifeData_Get(void);
void LifeData_CloseContacts(void);
void *PlayerTablesPlaces_Clear(void *);
void SeasonOptions_SetReplayAmount(s32);
void Season_SetPlayStyle(s32);
void SeasonOptions_SetMatchInfoHidden(s32);
void LifeData_UseCurrentPlayer(u8 *);
void Player_SetPostseasonStatsTable(u32, u32, u16);
void Player_SetSeasonDataTable(u32, u32, u16);
void Season_SetState(u32);
void fn_1_4E12C8(u32);
void fn_1_4E12D4(u32);
void *PlayerPlate_Create(void *);
void PlayerPlate_Build(u8 *, s32);
void fn_1_4E16C0(void);
u32 PlayerPlate_AreIconsHidden(void);
s32 PlayerPlate_ShowPlayer(u8 *);
void PlayerPlate_ShowInfo(u8 *);
s32 PlayerPlate_ShowPackedPlayer(u8 *);
s32 PlayerPlate_GetWidth(void);
s32 PlayerPlate_GetHeight(void);
s32 Player_GetOriginIcon(void *);
s32 PackedPlayer_GetOriginIcon(void *);
s32 PlayerPlate_ChooseBack(u8, u8, u8, u8, u8, u8, u8, u8, u8, u8);
s32 PackedPlayer_GetPlateBack(void *);
s32 Player_GetPlateBack(void *);
void Text_CopyTrimmed(u16 *, u16 *, s32);
void LifeTextFrame_SetLineY(void *, s32, s32);
void LifeTextFrame_SetLineSpacing(void *, s32, s32);
void *LifeSaveSummary_Clear(void *);
void *PlayerPlate_Destroy(void *, s32);
void PlayerPlate_SetBack(void *, s32);
void PlayerPlate_SetForm(void *, s32);
void PlayerPlate_SetNumber(void *, s32);
void LifeData_UsePastPlayer(void *, u8);
void PlayerPlate_SetBackVisible(void *, s32);
void LifeTextFrame_ShowLine(void *, s32, s32);

#ifdef __cplusplus
}
#endif

#endif

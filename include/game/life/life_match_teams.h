/* Functions of src/game/life/life_match_teams.c that other files use. */
#ifndef GAME_LIFE_LIFE_MATCH_TEAMS_H
#define GAME_LIFE_LIFE_MATCH_TEAMS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *EmptyOption_New(void *, s32);
void KeyboardText_Append(void *, u16 *);
s32 KeyboardText_IsOverLimit(void *);
void *KeyboardText_GetChars(void *);
void *PictureOption_Create(void *, s32);
void *PictureOption_Destroy(void *, s32);
void PictureOption_SetChoices(void *, s32, s32, s32);
void PictureOption_PrevChoice(void *);
void PictureOption_NextChoice(void *);
void Match_ClearTeamPlayers(s32);
void Match_CopyTeamsToLineups(void);
void Match_UseLoadedTeams(void);
void OptionList_Clear(void *);
void *LifeMatch_New(void *);
void LifeMatch_SetupTodaysGame(void *);
u8 SeasonOptions_GetCpuRunningLevel(void);
void *SeasonOptions_GetData(void);
u8 SeasonOptions_GetCpuFieldingLevel(void);
u8 SeasonOptions_GetCpuBattingLevel(void);
u8 SeasonOptions_GetCpuPitchingLevel(void);
void SeasonOptions_GetCpuBattingCursor(void);
void SeasonOptions_GetCpuPitchMark(void);
void SeasonOptions_IsCpuCatchMarkHidden(void);
void SeasonOptions_GetCpuPitchCursor(void);
void SeasonOptions_GetCpuPitchDisplay(void);
void SeasonOptions_IsCpuStrikeZoneHidden(void);
void fn_1_3FFF3C(void);
s32 fn_1_3FFF40(void);
s32 fn_1_3FFF48(void);
u8 PlayerGenerator_IsReady(void *);
void KeyboardText_SetLimit(void *, s32);
void KeyboardText_ReplaceChars(void *, s32, s32, u16 *);
void Match_BuildMlbTeam(s32, void *);
void Match_LoadClubPlayers(s32, void *);
void *OptionList_Create(void *);
void OptionList_Add(void *, void *);
void OptionList_Select(void *, s32);
void *PictureOption_New(void *, void *);
void *KeyboardText_New(void *, void *);
void Match_BuildTeamFromList(u8, void *, u16, void *);
void *OptionList_Find(void *, void *);
void LifeMatch_SetupGame(void *, void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif

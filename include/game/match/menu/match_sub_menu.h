/* Functions of src/game/match/menu/match_sub_menu.c that other files use. */
#ifndef GAME_MATCH_MENU_MATCH_SUB_MENU_H
#define GAME_MATCH_MENU_MATCH_SUB_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *BullpenStage_New(void *);
void *BullpenPitcherModel_Destroy(void *, s32);
void BullpenStage_SetPitcher(u8 *, s32, s32, s32);
void MatchSub_MarkPinchHitter(void);
void MatchSub_MarkPinchRunners(void);
void MatchSub_ClearUnchangedDefenseFlag(void);
s32 MatchSub_ValidateRunners(void);
s32 MatchSub_ValidateBatter(void);
s32 MatchSub_ValidatePitcher(void);
s32 MatchSub_ValidateFielders(void);
s32 MatchSub_CheckExtraValid(void);
s32 MatchSub_IsFielding(void);
void MatchSub_BuildBenchList(void *, s32);
void MatchSub_BuildRelieverLists(void *);
u8 MatchSub_GetBenchCount(void);
u8 MatchSub_GetRelieverGroupBCount(void);
u8 MatchSub_GetRelieverGroupACount(void);
u8 MatchSub_GetBenchRow(u8);
void MatchSub_ApplyFieldingPitcher(void);
void MatchSub_ApplyBattingPitcher(void);
u8 MatchSub_HasPinchHitter(void);
s32 MatchSub_CanBenchPlayerEnter(u8);
u8 MatchSub_GetRunnerRow(u32);
s32 MatchSub_CanPinchRun(s32);
s32 MatchSub_HasPinchRunners(void);
void MatchSub_ApplyFieldingSub(s32, s32);
void MatchSub_SwapFieldingPositions(s32, s32);
void MatchSub_UndoFieldingChanges(void *);
void MatchSub_UndoBullpenAndSubs(void);
void MatchSub_SaveBackup(void);
void MatchSub_FadeIfLeaving(void *);
void MatchSub_PlayConfirmChime(void);
void *DefenseSubMenu_Create(void *);
void *DefenseSubMenu_Destroy(void *, s32);
void DefenseSubMenu_Init(void *);
void DefenseSubMenu_SetupFlags(void *);
void DefenseSubMenu_Release(void *);
void DefenseSubMenu_LoadFiles(void *);
void DefenseSubMenu_StartBuild(void);
void DefenseSubMenu_Build(void *);
void DefenseSubMenu_Update(void *);
void DefenseSubMenu_Refresh(void *);
void fn_1_24DD28(void);
s32 DefenseSubMenu_CanLeave(void);
void DefenseSubMenu_ScrollUp(void *);
void DefenseSubMenu_ScrollDown(void);
void *FieldingSubMenu_New(void *);
void DefenseSubMenu_UpdateTopButtons(void *);
s32 DefenseSubMenu_SelectOption(void *, s32);
s32 DefenseSubMenu_GoBack(void *);
void DefenseSubMenu_SetResetEnabled(void *, s32);
s32 MatchSub_CheckPitcherEligible(void);
s32 MatchSub_CheckFieldersEligible(void);
s32 MatchSub_GetRelieverGroupBRow(u8);
s32 MatchSub_GetRelieverGroupARow(u8);
s32 MatchSub_HasPitchingChange(void);
void MatchSub_ApplyPinchHitter(u8);
void MatchSub_UndoPinchHitter(void *);
s32 MatchSub_CanPinchHit(void *);
void MatchSub_ApplyPinchRunner(s32, u8);
void MatchSub_UndoPinchRunners(void *);
void MatchSub_CanRunnerBeReplaced(s32);
void MatchSub_ApplyPitchingChange(u8, u8);
void MatchSub_UndoPitchingChange(void *);

#ifdef __cplusplus
}
#endif

#endif

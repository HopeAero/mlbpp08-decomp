/* Functions of src/game/season/draft_prospects.c and src/game/season/all_star_votes_panel.c and src/game/season/draft_prospects_3.c that other files use. */
#ifndef GAME_SEASON_DRAFT_PROSPECTS_H
#define GAME_SEASON_DRAFT_PROSPECTS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Draft_CreateProspects(void *, s32);
u8 *Draft_GetProspect(u8 *, s32);
s32 Draft_CommitPick(u8 *, u16, s32);
void Draft_ResetPickInRound(u8 *);
s32 Draft_NextRound(u8 *);
void Draft_ClearBoard(void *);
s32 Draft_IsOver(void *);
void IdListIter_InitNull(void *);
void *Season_CreateLevelTask(void *);
void IdListIter_Copy(void *, void *);
void *InsertPanel_Destroy(void *, s32);
void InsertPanel_Update(void *);
void InsertPanel_StepNone(void);
void InsertPanel_StepEnter(u8 *);
void InsertPanel_StepShown(void);
void InsertPanel_StepDone(void);
void InsertPanel_FreeFiles(u8 *);
void InsertPanel_StepLeave(void);
void InsertPanel_RequestFiles(void);
s32 IntListIter_NotEqual(void);
void IntList_Begin(void *, u32);
void IntListIter_Next(s32 *);
void InsertPanel_StartEnter(u8 *);
void InsertPanel_StartLeave(u8 *);
void InsertPanel_TurnPage(u8 *);
u8 InsertPanel_IsStepDone(void *);
void fn_1_5E2AC4(void);
s32 fn_1_5E2AC8(void);
s32 fn_1_5E2AF0(void);
u8 InsertPanel_NeedsAccept(u8 *);
void *InsertHost_Destroy(void *, s32);
void InsertHost_Build(void);
void InsertHost_End(void);
void InsertHost_Close(s32);
s32 InsertHost_IsIdle(s32);
void InsertHost_RemoveTopNow(s32);
void InsertHost_TurnPage(s32);
s32 InsertHost_HasMorePages(s32);
s32 InsertHost_NeedsAccept(s32);
void *AllStarVotesPanel_New(void *, void *, void *);
s32 ScriptCmd_GetArgCount(void *);
void *SpeechWindow_Create(void *);
void *SpeechWindow_Destroy(void *, s32);
void SpeechWindow_Build(void *);
void SpeechWindow_Update(void);
void SpeechWindow_End(void *);
void fn_1_5E44A8(u8 *);
void Script_RunCommand(void *);
void Script_NextCommand(void *);
s32 fn_1_5E4664(void);
void fn_1_5E466C(void);
s32 fn_1_5E47A4(void);
s32 fn_1_5E47AC(void);
s32 fn_1_5E47B4(void);
void fn_1_5E47BC(void);
s32 fn_1_5E4A4C(void);
void fn_1_5E4E94(void);
void fn_1_5E4E98(void);
void fn_1_5E50CC(void);
void fn_1_5E5178(void);
void fn_1_5E541C(void);
void fn_1_5E5474(void);
void fn_1_5E54C0(void);
u16 Draft_GetPick(u8 *, s32);
s32 Draft_GetPickInRound(u8 *);
s32 Draft_GetRound(u8 *);
s32 Draft_HasNotStarted(void *);
u16 Draft_GetUserPick(void *, s32);
void LevelTask_Start(void *);
s32 InsertPanel_GetPlace(void *);
void InsertHost_Update(void *);
void InsertHost_Push(void *, void *);
void fn_1_5E3538(void *);
void ScriptCmd_GetRun(void *, void *);
void ScriptCmd_GetCheck(void *, void *);
void ScriptValue_Read(void *);
void ScriptCompare_GetTest(void *, void *);
void Script_UpdateCommand(void *);
void SpeechWindow_SetScreen(void *, s32);
s32 LevelTask_IsBusy(void *);
void InsertPanel_SetNeedsAccept(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

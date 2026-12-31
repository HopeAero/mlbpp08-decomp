/* Functions of src/game/edit/look_preview.c that other files use. */
#ifndef GAME_EDIT_LOOK_PREVIEW_H
#define GAME_EDIT_LOOK_PREVIEW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LookPreview_Destroy(void *, s32);
void *ControlTag_Create(void *, s32, s32);
void *ControlTag_GetPicture(s32, s32);
s32 ControlTag_PickOwner(s32, s32, s32);
void *SeasonRoster_Destroy(void *, s32);
void SeasonRoster_FindRotation(u8 *, void *);
void SeasonRoster_GetPlayerId(void *, void *, void *);
void *SeasonRoster_CountPlayers(void *, void *);
void SeasonRoster_GetSlot(void *, void *, s32);
void *fn_1_107A1C(void *, void *);
void *LeagueRoster_Destroy(void *, s32);
void LeagueRoster_FindRotation(u8 *, void *);
void LeagueRoster_GetPlayerId(void *, void *, void *);
void *fn_1_107B9C(void *, void *);
void LeagueRoster_GetSlot(void *, void *, s32);
void *fn_1_107BC0(void *, void *);
s32 RosterList_GetCount(void *);
void *SeasonRoster_Create(void *);
void fn_1_107A00(void *, void *, s32);
void *LeagueRoster_Create(void *);
void LeagueRoster_Refresh(void *);
void RosterList_Fill(void *, s32);
u8 *RosterList_GetRotation(void *);
u8 *RosterList_GetRotationCount(void *);
void LookPreview_ShowBattingForm(void *, u32);
void LookPreview_ShowPitchingForm(void *, u32);
void LookPreview_SetNumber(void *, u16);
void fn_1_107AB8(void *, void *);
void Roster_ListStarters(void *, u8, void *);
s32 RosterList_GetPlayers(void *);

#ifdef __cplusplus
}
#endif

#endif

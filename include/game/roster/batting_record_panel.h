/* Functions of src/game/roster/batting_record_panel.c that other files use. */
#ifndef GAME_ROSTER_BATTING_RECORD_PANEL_H
#define GAME_ROSTER_BATTING_RECORD_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 BattingRecord_GetSteals(void *);
u8 BattingRecord_GetStealTries(void *);
u8 PitchingRecord_GetOuts(void *);
u8 PitchingRecord_GetWalks(void *);
u8 PitchingRecord_GetHitBatters(void *);
u8 PitchingRecord_GetWildPitches(void *);
void *MilestonePanel_New(void *, void *);
void *MilestonePanel_Destroy(void *, s32);
void MilestonePanel_Update(s32 *);
u32 Season_AreMilestonesOff(void);
void *Season_GetOptions(void);
void *fn_1_B1990(void);
void MilestonePanel_Refresh(void *);
void *RecordWatch_Get(void);
void MatchStat_Get(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

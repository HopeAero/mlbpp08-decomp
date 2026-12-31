/* Functions of src/game/season/ui/injury_report_list.c and src/game/season/ui/injury_report_list_2.c that other files use. */
#ifndef GAME_SEASON_UI_INJURY_REPORT_LIST_H
#define GAME_SEASON_UI_INJURY_REPORT_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *StandingsHelpPrompt_Create(void *);
void *StandingsHelpPrompt_Destroy(void *, s32);
void StandingsHelpPrompt_Build(void *);
void StandingsHelpPrompt_UpdatePrompt(void *);
void *fn_1_573FA8(void);
void *InjuryReportList_New(void *, void *);
void *InjuryReportList_Create(void *);
void InjuryReportList_AppendReportEntry(void *, void *, s32);
void *MatchPlayerRecordCache_Init(void);
void MatchPlayerRecordCache_Close(void);
void MatchInjury_RollAndApply(void *);
void MatchInjury_AddPartChance(void *, u16 *);
u8 MatchInjury_GetPartFlags(void *);
void StandingsHelpPrompt_SetPromptVisible(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

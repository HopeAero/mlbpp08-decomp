/* Functions of src/game/season/expansion_roster_lists.c that other files use. */
#ifndef GAME_SEASON_EXPANSION_ROSTER_LISTS_H
#define GAME_SEASON_EXPANSION_ROSTER_LISTS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ExpansionCountryList_Create(void *);
void *ExpansionGradeList_Create(void *);
void *ExpansionPositionList_Create(void *);
s32 ExpansionCountryList_GetSize(void *);
s32 *ExpansionCountryList_At(void *, u32);
void ExpansionCountryList_Swap(void *, s32, s32);
s32 ExpansionCountryList_Pop(void *);
s32 ExpansionGradeList_GetSize(void *);
s32 *ExpansionGradeList_At(void *, u32);
void ExpansionGradeList_Swap(void *, s32, s32);
s32 ExpansionGradeList_Pop(void *);
s32 ExpansionPositionList_GetSize(void *);
u8 *ExpansionPositionList_At(void *, s32);
void ExpansionPositionList_Swap(void *, s32, s32);
s32 ExpansionPositionList_Pop(void *);
void SeasonExpansionRoster_FillCountries(void *);
void SeasonExpansionRoster_FillGrades(void *);
void SeasonExpansionRoster_FillPositions(void *);
void SeasonExpansionRoster_PickPresetClubs(void);
void *Growth_FindRecord(u32);
void *Growth_GetRecordAt(s32);
void Growth_CreateRecord(void *);
void Growth_SetValue(void *, s32, s32);
u8 Growth_GetValue(void *, s32);
u8 Growth_GetChosenTrait(void *);
s32 Growth_HasChosenTrait(void *);
void *ExpansionCountryList_Destroy(void *, s32);
void *ExpansionGradeList_Destroy(void *, s32);
void *ExpansionPositionList_Destroy(void *, s32);
void fn_1_6842E4(void *);
void *Growth_GetRecord(s32);
s32 Growth_GetChosenBattingForm(void *);
s32 Growth_GetChosenPitchingForm(void *);
s32 Growth_DestroyRecord(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

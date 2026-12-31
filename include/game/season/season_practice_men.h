/* Functions of src/game/season/season_practice_men.c that other files use. */
#ifndef GAME_SEASON_SEASON_PRACTICE_MEN_H
#define GAME_SEASON_SEASON_PRACTICE_MEN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonPracticeMen_New(void *);
void SeasonPracticeMen_SetModels(void *, void *, void *, void *, void *, void *);
void SeasonPracticeMen_SetCount(u8 *, s32);
void SeasonPractice_PickBattingForm(s32);
void SeasonPractice_PickPitchingForm(s32);
s32 SeasonPractice_IsOwnBattingForm(s32);
s32 SeasonPractice_IsOwnPitchingForm(s32);
void SeasonPracticeMen_SetView(void *);
void SeasonPracticeMen_SetBattingForm(void *, u8, u16);
void SeasonPracticeMen_SetPlayer(void *, u8, s32);
void SeasonPracticeMen_SetPractice(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

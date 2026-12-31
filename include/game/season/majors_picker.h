/* Functions of src/game/season/majors_picker.c that other files use. */
#ifndef GAME_SEASON_MAJORS_PICKER_H
#define GAME_SEASON_MAJORS_PICKER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void MajorsPicker_Run(void *);
void MajorsPicker_ChooseMajors(void *);
s32 Roster_CallUpMinimum(void *);
void *PlayerSearchResultList_New(void *, void *);

#ifdef __cplusplus
}
#endif

#endif

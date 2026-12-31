/* Functions of src/game/match/at_bat/pitch_flight.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_PITCH_FLIGHT_H
#define GAME_MATCH_AT_BAT_PITCH_FLIGHT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Bat_HideCursor(u8 *);
void Bat_RefreshCursor(void *);
void Bat_SetContactCursor(void *);
void Pitch_HideMarks(u8 *);
void **Math_CreateQuat(void **);
void Pitch_CreateModels(void *);
void Pitch_UpdateArrivalMark(void *);
void Pitch_InitArrivalMark(void *);

#ifdef __cplusplus
}
#endif

#endif

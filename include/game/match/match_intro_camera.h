/* Functions of src/game/match/match_intro_camera.c that other files use. */
#ifndef GAME_MATCH_MATCH_INTRO_CAMERA_H
#define GAME_MATCH_MATCH_INTRO_CAMERA_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MatchIntroCamera_Create(u8 *);
void MatchIntroCamera_StartOpening(void *);
s32 MatchIntroCamera_Update(void *, void *);
void MatchIntroCamera_StartSecondView(void *);
void MatchIntroCamera_StartLineupView(void *);
void *MatchIntroCamera_StartMoundView(void *);
void *MatchIntroCamera_Destroy(void *, s32);
void MatchIntroCamera_Apply(void *, void *);

#ifdef __cplusplus
}
#endif

#endif

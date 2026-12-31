/* Functions of src/game/season/ui/speech_balloon.c that other files use. */
#ifndef GAME_SEASON_UI_SPEECH_BALLOON_H
#define GAME_SEASON_UI_SPEECH_BALLOON_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SpeechBalloon_StopPulse(void *);
void SpeechBalloon_SetPulseSpeed(void *, s32);
void SpeechBalloon_SetKind(void *, u32);
void SpeechBalloon_SetMessage(void *, void *);

#ifdef __cplusplus
}
#endif

#endif

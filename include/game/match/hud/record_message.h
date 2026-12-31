/* Functions of src/game/match/hud/record_message.c that other files use. */
#ifndef GAME_MATCH_HUD_RECORD_MESSAGE_H
#define GAME_MATCH_HUD_RECORD_MESSAGE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *RecordMessage_New(void *);
void RecordMessage_Write(void *);

#ifdef __cplusplus
}
#endif

#endif

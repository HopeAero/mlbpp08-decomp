/* Functions of src/game/match/scene_party.c that other files use. */
#ifndef GAME_MATCH_SCENE_PARTY_H
#define GAME_MATCH_SCENE_PARTY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SceneParty_Destroy(void *, s32);
s32 SceneParty_Update(u8 *);
void *MatchIntro_New(void *, void *);
void MatchIntro_Delete(void);
s32 SceneParty_StartPart(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

/* Functions of src/game/match/hud/match_title.c that other files use. */
#ifndef GAME_MATCH_HUD_MATCH_TITLE_H
#define GAME_MATCH_HUD_MATCH_TITLE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MatchTitle_New(void *, void *);
void MatchTitle_RequestFiles(void);
void MatchTitle_FreeFiles(void);
s32 MatchTitle_AreFilesLoaded(void);
s32 MatchTitle_GetKind(void);
s32 fn_1_C4044(void);

#ifdef __cplusplus
}
#endif

#endif

/* Functions of src/game/arrange/logo_letters.c that other files use. */
#ifndef GAME_ARRANGE_LOGO_LETTERS_H
#define GAME_ARRANGE_LOGO_LETTERS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LogoLetters_SetColor(void *, s32);
void LogoLetters_SetMode(void *, s32);
void *LogoLetters_Create(void *);
void *OriginalTeamMenu_New(void *);
void LogoLetters_SetText(void *, u16 *);
void LogoLetters_SetLetters(u8 *, u8 *);
void LogoLetters_ShowRecord(void *, void *);

#ifdef __cplusplus
}
#endif

#endif

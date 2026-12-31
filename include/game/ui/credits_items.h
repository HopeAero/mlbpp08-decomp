/* Functions of src/game/ui/credits_items.c that other files use. */
#ifndef GAME_UI_CREDITS_ITEMS_H
#define GAME_UI_CREDITS_ITEMS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

f32 Math_SinFloat_2BFD3C(f32);
void *SavedPlayerBrowser_New(void *);
void CreditsScreen_RunCues(void *);
void CreditsScreen_UpdateItem(void *, void *);
void CreditsScreen_TurnGlobe(void *, void *);

#ifdef __cplusplus
}
#endif

#endif

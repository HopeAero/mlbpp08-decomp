/* Functions of src/game/ui/rotation_badge.c that other files use. */
#ifndef GAME_UI_ROTATION_BADGE_H
#define GAME_UI_ROTATION_BADGE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *RotationBadge_New(void *);
void *SkipMessageWindow_New(void *, void *, s32, void *);
void RotationBadge_SetHighlighted(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

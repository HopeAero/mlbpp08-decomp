/* Functions of src/game/quick_play/quick_play.c that other files use. */
#ifndef GAME_QUICK_PLAY_QUICK_PLAY_H
#define GAME_QUICK_PLAY_QUICK_PLAY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void QuickPlay_EndHalfInning(void);
void Match_KeepInningRuns(void);
void Match_CloseResults(void);
void QuickPlay_ChangeSides(void);
s32 QuickPlay_RunPlateAppearance(void);
void QuickPlay_CopyView(void);
void QuickPlay_PickFirstStep(void);
void QuickPlay_GoToFirstStep(void);
s32 QuickPlay_CanHandOver(void);
void QuickPlay_FinishHalfInningStart(void);

#ifdef __cplusplus
}
#endif

#endif

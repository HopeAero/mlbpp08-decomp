/* Functions of src/game/quick_play/quick_play_screen.c that other files use. */
#ifndef GAME_QUICK_PLAY_QUICK_PLAY_SCREEN_H
#define GAME_QUICK_PLAY_QUICK_PLAY_SCREEN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *QuickPlayScreen_Create(void *, void *, void *);
u8 fn_1_5097C4(u8 *);
s32 QuickPlayScreen_StartLoading(void *);
s32 QuickPlayScreen_StartBuilding(void *);
void QuickPlayScreen_ReleaseFiles(void *);
void MiniMatch_NoteNamedPlayer(void *);
s32 fn_1_506668(void *);

#ifdef __cplusplus
}
#endif

#endif

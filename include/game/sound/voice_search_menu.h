/* Functions of src/game/sound/voice_search_menu.c that other files use. */
#ifndef GAME_SOUND_VOICE_SEARCH_MENU_H
#define GAME_SOUND_VOICE_SEARCH_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *VoiceSearchMenu_New(void *, s32, s32);
void *VoicePreview_Create(void *);
void YesNoWindow_SetPictureFromFile(void *, s32, s32, s32, s32);
void YesNoWindow_SetBoxSize(void *, s32, s32);
void MessageWindow_SetBoxSize(void *, s32, s32);
void YesNoWindow_SetKeepsOpen(u8 *, u8);

#ifdef __cplusplus
}
#endif

#endif

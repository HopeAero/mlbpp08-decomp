/* Functions of src/game/edit/voice_player_menu.c that other files use. */
#ifndef GAME_EDIT_VOICE_PLAYER_MENU_H
#define GAME_EDIT_VOICE_PLAYER_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void VoiceMenu_OpenWithDefault(void *, s32, s32);
s32 VoiceMenu_GetVoice(void *);
void *Voice_GetNameText(s32);
s32 Voice_GetNameList(s32);
s32 Voice_IsSet(s32);
s16 Voice_GetLetterStart(s32);
s32 Voice_GetPlayerNameKey(void *);
u32 Voice_CountPlayerNames(void);
s32 Voice_GetPlayerNameText(s32);
s32 Voice_GetGeneralNameKey(void *);
void *Voice_GetGeneralNameText(s32);
s32 Voice_CountGeneralNames(void);
s32 VoicePreview_ChooseMain(void *);
s32 VoicePreview_ChooseColor(void *);
void VoicePreview_Reset(void *);
void VoiceMenu_LowerPhrases(void);
void VoiceMenu_RestorePhrases(void);
void VoiceMenu_Open(void *, void *);

#ifdef __cplusplus
}
#endif

#endif

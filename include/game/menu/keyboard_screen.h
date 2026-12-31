/* Functions of src/game/menu/keyboard_screen.c that other files use. */
#ifndef GAME_MENU_KEYBOARD_SCREEN_H
#define GAME_MENU_KEYBOARD_SCREEN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *KeyboardScreen_Create(void *);
void *KeyboardScreen_Destroy(void *, s32);
s32 KeyboardScreen_UpdateKeyboard(void *, s32);
void KeyboardScreen_Build(void *);
void KeyboardScreen_CreateKeyboard(void *, void *, s32);
void *fn_1_CA6F4(void *);
void *fn_1_CA6FC(void *);
void KeyboardScreen_CreatePanels(void *, void *, s32);
void KeyboardScreen_CreateCursorIcons(void *, void *, s32);
void KeyboardScreen_PlaceCursorIcons(void *, s32);
void KeyboardScreen_CreateButtonPictures(void *, void *, s32);
void KeyboardScreen_PlaceButtonPictures(void *, s32);
s32 KeyboardScreen_CreateTextField(void *, void *, s32, s32);
void KeyboardScreen_Init(void *);
void KeyboardScreen_Release(void *);
void KeyboardScreen_ShowIcons(void *, s32);
void KeyboardScreen_Update(void *);

#ifdef __cplusplus
}
#endif

#endif

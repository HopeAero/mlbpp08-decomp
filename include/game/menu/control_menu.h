/* Functions of src/game/menu/control_menu.c that other files use. */
#ifndef GAME_MENU_CONTROL_MENU_H
#define GAME_MENU_CONTROL_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ControlMenu_Open(void *);
void *ControlMenu_Create(void *, s32);
void *ControlMenu_Destroy(void *, s32);
void ControlMenu_Update(void *);
void ControlMenu_Confirm(void *);
void fn_1_2B22C8(void);
void fn_1_2B22CC(void);
void fn_1_2B22D0(void);
void ControlMenu_Build(void *);

#ifdef __cplusplus
}
#endif

#endif

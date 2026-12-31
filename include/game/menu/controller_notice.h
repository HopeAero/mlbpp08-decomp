/* Functions of src/game/menu/controller_notice.c that other files use. */
#ifndef GAME_MENU_CONTROLLER_NOTICE_H
#define GAME_MENU_CONTROLLER_NOTICE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ControllerNotice_Create(void *, s32, s32, s32, s32, s32);
void *ControllerNotice_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

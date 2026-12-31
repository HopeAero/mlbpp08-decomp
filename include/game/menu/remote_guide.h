/* Functions of src/game/menu/remote_guide.c that other files use. */
#ifndef GAME_MENU_REMOTE_GUIDE_H
#define GAME_MENU_REMOTE_GUIDE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *RemoteGuide_Open(void *);
void *RemoteGuide_OpenForPauser(void *);

#ifdef __cplusplus
}
#endif

#endif

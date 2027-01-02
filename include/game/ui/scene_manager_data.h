/* SceneManager: the structure of the objects. */
#ifndef GAME_UI_SCENE_MANAGER_DATA_H
#define GAME_UI_SCENE_MANAGER_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "engine/system/types.h"
#include "game/ui/list_types.h"
#include "game/ui/screen_types.h"

/* Decides which scene of the game runs, and remembers the ones before. 0x450 bytes */
typedef struct SceneManager {
    /* 000 */ UpdateTask task;
    /* 038 */ s32 unk38;
    /* 03C */ u8 pad3C[4];
    /* 040 */ Scene scene;              /* where the moving background of the menus is drawn */
    /* 140 */ CameraCell camera;
    /* 400 */ void *sceneTask;          /* the one that runs */
    /* 404 */ s32 current;              /* or the one that was asked for, while changing is set */
    /* 408 */ s32 opened;
    /* 40C */ s32 previous;
    /* 410 */ u8 changing;
    /* 411 */ u8 pad411;
    /* 412 */ u8 replacesHistory;       /* the next one takes the place of the last one of the history */
    /* 413 */ u8 skipsHistory;
    /* 414 */ void *background;         /* MenuBackground */
    /* 418 */ NumberMap cursors;        /* the option that was chosen in each scene */
    /* 428 */ PointerList history;
    /* 440 */ void *files;              /* FileSet */
    /* 444 */ u8 sceneClosed;
    /* 448 */ void *fileList;           /* FileList */
    /* 44C */ u8 freesFileList;
} SceneManager;

#endif

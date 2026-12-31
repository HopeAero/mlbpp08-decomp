/* Functions of src/game/match/side_change_scene.c that other files use. */
#ifndef GAME_MATCH_SIDE_CHANGE_SCENE_H
#define GAME_MATCH_SIDE_CHANGE_SCENE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SideChangeScene_Close(void);
void *FieldScene_Destroy(void *, s32);
s32 fn_1_2AA894(void *);
void fn_1_2AAA20(s32 *);
void fn_1_2AACAC(void *, u8);
void fn_1_2AACBC(u8 *, u8);
void *StadiumMesh_Get(void);
s32 fn_1_2AB34C(void *);
s32 fn_1_2AB354(s32 *);
void *fn_1_2AB800(void);
s32 fn_1_2AB80C(void *);
void *SideChangeScene_Open(void *, void *);
void fn_1_2AACB4(void *, void *);

#ifdef __cplusplus
}
#endif

#endif

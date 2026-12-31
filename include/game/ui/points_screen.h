/* Functions of src/game/ui/points_screen.c that other files use. */
#ifndef GAME_UI_POINTS_SCREEN_H
#define GAME_UI_POINTS_SCREEN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PointsScreen_Create(void *);
void PointsScreen_LoadFiles(void *);
void PointsScreen_StartBuild(u8 *);
void PointsScreen_Build(void *);
s32 Shop_GetPoints(void *);
void Shop_SetPoints(u8 *, s32);
void PointsScreen_EndEnter(u8 *);
void fn_1_E1C94(void);
s32 Rand_GetUpTo(s32);
s32 Math_IntPower(s32, s32);
s32 *File_DestroyRequest(s32 *, s32);
s32 FilePool_Destroy(s32, s32);
void FilePool_FreeMemory(void *);
void FilePool_IsReady(u8 *, s32);
void File_InitRequest(void *);
void File_ReleaseRequest(void *);
void File_IsRequestReady(void *);
void *FilePool_Create(void *);
s32 FilePool_CreateMemory(void *, s32, s32);
void FilePool_Load(void *, void *, s32);
s32 File_HasRequest(void *);
s32 fn_1_E35F8(void *);
void File_RequestList(void *, void *);

#ifdef __cplusplus
}
#endif

#endif

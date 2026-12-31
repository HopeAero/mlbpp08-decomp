/* Functions of src/game/system/file_set.c that other files use. */
#ifndef GAME_SYSTEM_FILE_SET_H
#define GAME_SYSTEM_FILE_SET_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *FileSet_New(void);
void FileSet_Delete(void *);
s32 FileSet_Add(s32, s32);
s32 FileTree_IsLess(void *, void *, void *);
void fn_1_D87DC(s32 *, s32);
void *fn_1_D881C(void *, s32);
s32 fn_1_D88E8(s32 *);
void fn_1_D8974(s32 *, s32);
void *fn_1_D89B4(void *, s32);
s32 fn_1_D8A80(s32 *);
s32 fn_1_D8A88(s32 *);
void *fn_1_D8D34(void *, s32);
void *fn_1_D8E30(void *, s32);
void *fn_1_D8F2C(void *, s32);
void *fn_1_D9028(void *, s32);
s32 fn_1_D90A4(void *);
void *fn_1_D9124(void *, s32);
s32 fn_1_D91A0(void *);
void *fn_1_D9220(void *, s32);
void *fn_1_D931C(void *, s32);
void *fn_1_D93C0(void *, s32);
void *fn_1_D944C(void *, s32);
void *fn_1_D94D8(void *, s32);
void *fn_1_D9564(void *, s32);
void *fn_1_D95F0(void *, s32);
void fn_1_D890C(void *, void *);
void fn_1_D8AA4(void *, void *);
void *fn_1_D8B7C(void *, s32);
void *fn_1_D8C84(void *, s32);
void Scene_UpdateFileSet(u8 *, void *, s32 *);
void FileSet_FreeAll(void *);
s32 FileSet_AreLoaded(void *);

#ifdef __cplusplus
}
#endif

#endif

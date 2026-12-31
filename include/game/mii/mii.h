/* Functions of src/game/mii/mii.c and src/game/mii/mii_2.c and src/game/mii/mii_3.c that other files use. */
#ifndef GAME_MII_MII_H
#define GAME_MII_MII_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Mii_GetManager(void);
u8 fn_1_DBB80(void *);
u8 fn_1_DBB88(void *);
s32 Mii_GetRemoteState(void *, s32);
void *MiiHeadModel_Create(void *);
void *MiiHeadModel_Destroy(void *, s32);
void fn_1_DD210(void *, s32);
void *Scene_CreateManager(void *);
void *Scene_GetManager(void);
void *SceneList_Create(void *);
void *SceneList_Destroy(void *, s32);
void SceneList_Clear(void *);
void *Scene_DestroyManager(void *, s32);
void Scene_SetupManagerView(void *);
void Scene_UpdateManager(u8 *);
s32 fn_1_DA118(void *);
void *fn_1_DA150(void *);
void Scene_CloseManager(void *);
void Scene_ShowBackground(void *);
void Scene_HideBackground(void *);
s32 fn_1_DA32C(void *);
void SceneList_Add(void *, void *);
void *SceneList_CreateLink(void *, void *);
void Scene_CutHistory(void *, s32);
void Scene_SetFiles(void *, void *, s32);
void Scene_AddFile(void *, s32);
void fn_1_DA874(void *);
void Scene_AreFilesLoaded(void *);
void fn_1_DA8C8(void *);
void *CursorMap_Destroy(void *, s32);
s32 fn_1_DAA8C(s32 *);
s32 fn_1_DAA94(void *);
u8 *MiiSlot_Create(u8 *);
void *MiiSlot_Destroy(void *, s32);
s32 MiiSlot_IsReady(void *);
void *fn_1_DB788(void *);
s32 MiiSlot_CreateMemory(void *, s32, s32);
void MiiSlot_FreeMemory(u8 *);
s32 MiiSlot_MakeHead(u8 *);
s32 MiiSlot_MakeIcon(u8 *);
s32 MiiSlot_ReadInfo(u8 *);
void MiiSlot_MakeColors(void *);
s32 Mii_IsInConsole(void *, void *);
s32 Mii_LoadFromRemote(void *, s32);
s32 Mii_TakeDefault(void *, u16, s32);
u16 Mii_MakeRandomFirstKind(void *);
u16 fn_1_DBF0C(void *);
s32 Mii_TakeRandomFirstKind(void *, u16, s32);
u16 Mii_MakeRandomSecondKind(void *);
u16 fn_1_DBFBC(void *);
s32 Mii_TakeRandomSecondKind(void *, u16, s32);
u16 Mii_MakeRandomThirdKind(void *);
u16 fn_1_DC06C(void *);
s32 Mii_TakeRandomThirdKind(void *, u16, s32);
void *Mii_GetSlot(void *, s32);
void Mii_MakeAsked(void *);
void Scene_DrawManager(void *, void *);
s32 MiiSlot_IsEmpty(s32 *);
u16 fn_1_DBBC0(void *);
s32 Mii_TakeFromConsole(void *, void *, u16);
s32 Mii_IsConsoleFavorite(void *, u16);
s32 Mii_IsInRemote(void *, void *, u16);
u16 fn_1_DBDCC(void *);
s32 Mii_TakeFromRemote(void *, void *, u16, u16);
void Mii_PrepareDrawing(void *);
void Mii_RestoreDrawing(void *);
void fn_1_DA87C(void *, s32);
void Match_BuildMiiTeam(s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif

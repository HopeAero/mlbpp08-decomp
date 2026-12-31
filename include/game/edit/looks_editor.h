/* Functions of src/game/edit/looks_editor.c and src/game/edit/looks_editor_2.c and src/game/edit/looks_editor_3.c and src/game/edit/looks_editor_4.c that other files use. */
#ifndef GAME_EDIT_LOOKS_EDITOR_H
#define GAME_EDIT_LOOKS_EDITOR_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LooksEditor_Create(void *);
void fn_1_10C98(void *, s32);
void *fn_1_10CA0(void *);
s32 Screen_GetLayer(void *, s32);
void Panel_SetSize(void *, f32, f32);
void *Player_GetFace(void *);
void *fn_1_10D1C(void *);
void Screen_SetState(void *, s32);
u8 Player_GetSkinColor(void *);
u32 Player_GetHairStyle(void *);
u32 Player_GetHairColor(void *);
u32 Player_GetBeard(void *);
u32 Player_GetBeardColor(void *);
u32 Player_GetGlasses(void *);
u32 Player_GetGlassesColor(void *);
u32 Player_GetEarringSide(void *);
u32 Player_GetEarringColor(void *);
s32 fn_1_1310C(void *);
void Player_SetHairColor(void *, u32);
void Player_SetBeardColor(void *, u32);
void Player_SetGlassesColor(void *, u32);
void Player_SetEarringColor(void *, u32);
void Player_SetHairStyle(void *, u32);
void Player_SetBeard(void *, u32);
void Player_SetGlasses(void *, u32);
void Player_SetEarringSide(void *, u32);
void Player_SetFace(void *, s32);
s32 fn_1_1430C(void *);
void fn_1_14314(void *);
void fn_1_14318(void *);
void fn_1_1431C(void);
s32 fn_1_14320(void *);
s32 fn_1_14328(void);
void fn_1_14330(void);
void fn_1_14334(void);
void fn_1_14338(void);
void fn_1_1433C(void);
void fn_1_14340(void);
void fn_1_14344(void);
void fn_1_14348(void);
void *Memory_DestroyHolder(void *, s32);
void *Fader_Create(void *);
void *Node_GetChild(void *, s32);
s32 Node_CountChildren(void *);
s32 fn_1_159C0(void *);
void *fn_1_159C8(void *);
f32 Math_Mix(f32 *, f32 *, f32 *);
void *TeamListsMenu_Create(void *);
void *NodeGroup_Destroy(void *, s32);
void *TeamListsMenu_Destroy(void *, s32);
void TeamListsMenu_Init(void *);
void fn_1_16070(void *, s32);
void TeamListsMenu_Release(void *);
void TeamListsMenu_LoadFiles(void *);
void MenuScreen_Refresh(void *);
s32 TeamListsMenu_UpdateTabs(void *);
void fn_1_1670C(void);
void TeamListsMenu_BuildLogo(void *);
void *PlayerList_Create(void *);
s32 fn_1_16CE8(void *, s32);
void TeamListsMenu_FillLists(void *, void *, void *);
u8 fn_1_16EA4(void *);
void *NodeGroup_Create(void *);
void fn_1_17308(void *);
s32 PlayerList_FreeBlocks(void *);
s32 Traits_Assign(s32, void *);
void Math_FillVec4(void *, f32, f32, f32, f32);
void Math_MixPoint(void *, void *, void *, f32);
void TeamListsMenu_Build(void *);
void TeamListsMenu_Refresh(void *);
void fn_1_16660(void *);
void fn_1_159B8(void *, s32, s32);
void *Fader_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif

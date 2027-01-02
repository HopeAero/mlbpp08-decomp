/* SeasonPracticeEntryMap, SeasonPracticePlayerRow and SeasonPracticeRoster. Code from 0x6B9E88 to 0x6BC058 of ovl_main. */
#include "common.h"
#include "game/season/ui/season_practice_camera_data.h"
#include "game/season/menu/season_practice_player_list_data.h"
#include "game/roster/block_list.h"
#include "game/season/ui/season_practice_pick_list_data.h"
#include "game/roster/offset_of.h"
#include "game/season/ui/season_practice_roster_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/ui/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_player_box.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_code.h"
#include "game/season/season_practice.h"
#include "game/season/season_practice_data.h"
#include "game/season/ui/season_animated_picture.h"
#include "game/season/ui/season_practice_board.h"
#include "game/season/ui/season_practice_group_row.h"
#include "game/season/ui/season_practice_pitcher_page.h"
#include "game/sound/commentary_queue.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/roster/player_table.h"
#include "game/life/life_trait_panel.h"
extern void Pane_SetPos(void *, void *);
extern void *lbl_1_data_161BE8[];
void SeasonPracticeRoster_PickBattingForm(void *arg0, u8 *arg1);
void SeasonPracticeRoster_PickPitchingForm(void *arg0, u8 *arg1);
void SeasonPracticeRoster_PickTrait();

extern void SeasonPracticePickList_Destroy(void);
extern void *SeasonPracticeEntryMap_Destroy(void *arg0, int arg1);
extern void *SeasonPracticePickList_Free(void *, int);
extern void *SeasonPracticePickList_DestroyBlock(void *, s32);
extern s32 SeasonPracticePlayerList_Destroy(s32 arg0, int arg1);
extern void fn_1_6BB63C(void);
extern void SeasonPracticePlayerList_Init(void *arg0);
extern void SeasonPracticePlayerList_Update(void *arg0);
extern void SeasonPracticePlayerList_Release(void *arg0);
extern void SeasonPracticePlayerList_ShowGroupHeader(u8 *arg0, void *arg1, u8 *arg2);
extern void SeasonPracticePlayerList_FindHeaders(u8 *arg0, int arg1);
extern void SeasonPracticePlayerList_DestroyFromRoster(u8 *arg0, int arg1);
extern void *SeasonPracticePlayerRow_Destroy(u8 *arg0, int arg1);
extern void SeasonPracticePlayerRow_Build(u8 *self);
extern int SeasonPracticeCamera_Destroy(int arg0, int arg1);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_161AF0[3] = { 0, 0, (void *)SeasonPracticePickList_Destroy };
void *lbl_1_data_161AFC[3] = { 0, 0, (void *)SeasonPracticeEntryMap_Destroy };
void *lbl_1_data_161B08[3] = { 0, 0, (void *)SeasonPracticePickList_Free };
void *lbl_1_data_161B14[3] = { 0, 0, (void *)SeasonPracticePickList_DestroyBlock };
void *lbl_1_data_161B20[32] = {
    0, 0, (void *)SeasonPracticePlayerList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonPracticePlayerList_Update, (void *)SeasonPracticePlayerList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)ScrollList_SetInputActive,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)fn_1_6BB63C, (void *)fn_1_54566C, (void *)ScrollListBase_Init, (void *)ScrollList_GetMovedFlag,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)fn_1_546FE4,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)SeasonPracticeBoard_GetSelectedGroup, 0, 0,
    (void *)SeasonPracticePlayerList_DestroyFromRoster, (void *)SeasonPracticePlayerList_Init, (void *)SeasonPracticePlayerList_FindHeaders, (void *)SeasonPracticePlayerList_ShowGroupHeader
};
s32 lbl_1_data_161BA0 = 0x400c6be0;
s32 lbl_1_data_161BA4 = 0x400c5d3c;
void *lbl_1_data_161BA8[16] = {
    0, 0, (void *)SeasonPracticePlayerRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticePlayerRow_Build
};
void *lbl_1_data_161BE8[4] = { 0, 0, (void *)SeasonPracticeCamera_Destroy, 0 };

extern void *NodeHolder_Get(void *);

#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
static inline void clearFlags6C0F58(void *p) {
    ((Flags6C0F58 *)((u8 *)p + 0x2D5E))->hi = 0;
    ((Flags6C0F58 *)((u8 *)p + 0x2D5E))->b = 0;
}
extern void SeasonPracticeBoard_Init(void *);
void *SeasonPracticePlayerList_Create(void *arg0);
extern void *lbl_1_data_161B20[];
#pragma cplusplus on
class VObj6BB504 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(void *, void *);
};
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Obj6BD6D0::*Obj6BD6D0Fn)();
typedef void (Obj6B67B0::*Obj6B67B0Fn)();
#pragma cplusplus reset
extern void *lbl_1_data_161AF0[];
void *SeasonPracticePickList_Init(void *);
void SeasonPracticeEntryTree_Init(void *arg0);
void SeasonPracticeEntryMap_Find(int *arg0, void *arg1, void *arg2);
void SeasonPracticeEntryMap_GetEnd(int *arg0, void *arg1);
void *SeasonPracticePickList_InitBlock(void *);
extern void *lbl_1_data_161AFC[];
void SeasonPracticeEntryMap_Clear(void *arg0);
s32 SeasonPracticeEntryTree_Destroy(s32 arg0, int arg1);
void SeasonPracticeEntryTree_Remove(void *, int);
void *SeasonPracticeEntryTree_Insert(void *, void *, void *);
void SeasonPracticeEntryMap_SetPosition(int *, int);
typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;
#pragma cplusplus on
class VObjC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C();
    virtual void f40(s32);
};
extern "C" VObjB *CursorFrameHolder_Access(void *);
extern "C" VObjB *NodeHolder_Access(void *);
#pragma cplusplus reset
#pragma cplusplus on
static inline void fn_vcall44(s32 o) { ((VObjD *)o)->f44(); }
static inline void fn_vcall48(s32 o) { ((VObjD *)o)->f48(); }
#pragma cplusplus reset
extern s32 Node_IsVisible();
extern void NodeHolder_Init(void *, int);
extern void PlayerPlateHolder_Init(void *, int);
extern void PictureHolder_Init(void *, int);
extern void CursorFrameHolder_Init(void *, int);
extern void *lbl_1_data_161BA8[];
extern void *SeasonPracticeGaugeHolder_Destroy(void *, int);
extern void *CursorFrameHolder_Destroy(void *, s32);
extern void *PictureHolder_Destroy(void *, s32);
extern void SeasonPracticeGaugeHolder_Init(int *, int);
extern void SeasonPracticeScrollList_ClearHeaders(void *);
extern void SeasonPracticeScrollList_AddHeader(void *, int);
void SeasonPracticePickList_Begin(void *arg0, u32 arg1);
void SeasonPracticePickIter_Next(s32 *arg0);
int SeasonPracticePickIter_NotEqual(void *arg0, void *arg1);
extern void *PlayerPlate_New(void *, s32);
extern void PlayerPlateHolder_Set(void *, void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus on
class Node6BA9F0v {
public:
    virtual void v08(s32);
    Node6BA9F0v *next;
    Node6BA9F0v *prev;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

extern int PitchingForm_GetKind(u16);
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" {
}
extern "C" void NodeHolder_Set(void *, void *);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
typedef struct Vec6B69B0 { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6B69B0;

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *NodeHolder_Get(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void *SeasonPracticePickList_Free(void *, int);

extern void *SeasonPracticeSavedLink_DestroyBase(void *, int);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma dont_inline on
#pragma use_lmw_stmw on
int SeasonPracticeRoster_CopyPartnerForm();
#define L1(n) (((S6B8148 *)self)->l1[n])
#define L2(n) (self + (n) * 0x18 + 0x128)

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma opt_lifetimes off
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

extern int SeasonPracticePickList_DropLast(void *);

extern int SeasonPracticePickList_Append();
s32* SeasonPracticeRoster_GetLastPicked();

#pragma dont_inline on
#pragma use_lmw_stmw on
s32 *SeasonPracticeRoster_GetLastPicked();
u32 SeasonPracticePickList_GetSize(void *);
void *SeasonPracticeEntryMap_Create(void *arg0);
void SeasonPracticeEntryMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
void SeasonPracticePickList_Begin(void *arg0, u32 arg1);
void SeasonPracticePickIter_Next(s32 *arg0);
int SeasonPracticePickIter_NotEqual(void *arg0, void *arg1);
void SeasonPracticePickList_Clear(void *arg0);
void SeasonPracticeEntryMap_GetFirst(int *arg0, void *arg1);
int SeasonPracticeEntryMap_GetNode(int* arg0);
s32 *SeasonPracticeEntryMap_CopyPosition(s32 *arg0, s32 *arg1);
void SeasonPracticeEntryMap_RemoveAt(u8 *arg0, int *arg1);
void SeasonPracticeEntryMap_GetEnd(int *arg0, void *arg1);
int SeasonPracticeEntryMap_ArePositionsDifferent(void *arg0, void *arg1);
void SeasonPracticeEntryMap_Remove(void *arg0, void *arg1);
int SeasonPracticeEntryMap_IsEmpty();
void SeasonPracticeRoster_PickTrait(void *arg0);
void SeasonPracticeRoster_PickBattingForm(void *arg0, u8 *arg1);
void SeasonPracticeRoster_PickPitchingForm(void *arg0, u8 *arg1);
void *SeasonPracticeEntryMap_Destroy(void *arg0, int arg1);

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

const s32 types44328[9] = { 65, 66, 67, 114, 68, 114, 114, 114, 114 };
u8 SeasonPractice_PickBattingForm(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

int SeasonPracticeEntryTree_FindSuccessor(int);

#pragma scheduling off

#pragma scheduling reset

typedef struct {
    u8 b80 : 1;
    u8 rest : 7;
} Flags6B9FEC;

void SeasonPracticeRoster_PickBattingForm(void *arg0, u8 *arg1) {
    u16 v = PlayerTable_GetBattingForm(*(u16 *)arg1);
    s32 idx = BattingForm_GetKind(v);
    if (*(s32 *)(arg1 + 8) == types44328[idx]) {
        arg1[0x10] = v;
    } else {
        arg1[0x10] = SeasonPractice_PickBattingForm();
    }
}

const s32 types44350[4] = { 79, 80, 81, 82 };
int PitchingForm_GetKind(u16);
u8 SeasonPractice_PickPitchingForm(void);
void SeasonPracticeRoster_PickPitchingForm(void *arg0, u8 *arg1) {
    u16 v = PlayerTable_GetPitchingForm(*(u16 *)arg1);
    s32 idx = PitchingForm_GetKind(v);
    if (*(s32 *)(arg1 + 8) == types44350[idx]) {
        arg1[0x10] = v;
    } else {
        arg1[0x10] = SeasonPractice_PickPitchingForm();
    }
}

#pragma dont_inline on
void SeasonPracticeRoster_ClearPicked(u8 *arg0) {
    D7CF0_Pair it;
    D7CF0_Pair end;
    for (SeasonPracticePickList_Begin(&it, (u32)(((SeasonPracticeRoster *)arg0)->obj548)); SeasonPracticePickList_End(&end, arg0 + OFFSET_OF(SeasonPracticeRoster, obj548)), SeasonPracticePickIter_NotEqual(&it, &end); SeasonPracticePickIter_Next((s32 *)&it)) {
        (*(u8 **)SeasonPracticePickIter_Get(&it))[0x14] = 0;
    }
    SeasonPracticePickList_Clear((u8 *)&((SeasonPracticeRoster *)arg0)->vtable + OFFSET_OF(SeasonPracticeRoster, obj548));
}
#pragma dont_inline reset

void SeasonPracticeRoster_Clear(u8 *arg0) {
    s32 i;
    for (i = 0; i < 12; i++) {
        SeasonPracticeEntryList_Clear(((SeasonPracticeRoster *)arg0)->obj8 + i * 0x18);
        ((Flags6B9FEC *)(arg0 + i + OFFSET_OF(SeasonPracticeRoster, obj668)))->b80 = 0;
    }
    for (i = 0; i < 0x2C; i++) {
        SeasonPracticeEntryList_Clear(((SeasonPracticeRoster *)arg0)->obj128 + i * 0x18);
    }
    SeasonPracticeRoster_ClearPicked(arg0);
    ((SeasonPracticeRoster *)arg0)->obj674[0] = 8;
}

#pragma scheduling off
void SeasonPracticeRoster_CountPicked(char *arg0) {
    SeasonPracticePickList_GetSize(((SeasonPracticeRoster *)arg0)->obj548);
}

#pragma scheduling reset

s32* SeasonPracticeRoster_GetLastPicked(void);
s32 SeasonPracticeRoster_GetPickedKind(void *arg0) {
    return SeasonPracticeRoster_GetLastPicked()[1];
}

s32 SeasonPracticeRoster_GetPickedPractice(void) {
    return SeasonPracticeRoster_GetLastPicked()[2];
}

int SeasonPracticeRoster_GetFriendshipLevel(void *arg0, u16 *arg1, u16 *arg2) {
    if (arg1 == 0 || arg2 == 0) {
        return 0;
    }
    return Friendship_GetLevel(*arg1, *arg2);
}

#pragma dont_inline on
void SeasonPracticeEntry_StoreTrait(void *arg0, u8 *arg1) { arg1[0x10] = SeasonPracticeEntry_GetRealPractice(arg1) - 0x20; }
#pragma dont_inline reset

void SeasonPracticeEntry_StoreTrait();
void SeasonPracticeRoster_PickTrait(void *arg0) { SeasonPracticeEntry_StoreTrait(arg0); }

extern s32 Random_GetBelowSafe(s32);
void SeasonPracticeRoster_SortPartners(void *unused, u16 **arg1) {
    s32 a = Friendship_GetPoints(*arg1[0], *arg1[1]);
    s32 b = Friendship_GetPoints(*arg1[0], *arg1[1]);
    u16 *t;
    if ((u8)a < (u8)b) {
        t = arg1[1];
        arg1[1] = arg1[0];
        arg1[0] = t;
    } else if ((u8)a == (u8)b) {
        if (Random_GetBelowSafe(2) == 0) {
            t = arg1[1];
            arg1[1] = arg1[0];
            arg1[0] = t;
        }
    }
}
s32 SeasonPractice_IsOwnBattingForm(s32);
s32 SeasonPractice_IsOwnPitchingForm(s32);
void SeasonPracticeRoster_PickBattingForm(void *arg0, u8 *arg1);
void SeasonPracticeRoster_PickPitchingForm(void *arg0, u8 *arg1);
int SeasonPracticeRoster_GetFriendshipLevel(void *arg0, u16 *arg1, u16 *arg2);
void SeasonPracticeRoster_SortPartners(void *unused, u16 **arg1);
int Friendship_RollFormCopy(s32 arg0, s32 arg1);
#pragma use_lmw_stmw on
int SeasonPracticeRoster_CopyPartnerForm(u8 *self, u8 *p) {
    s32 count;
    u16 *list[3];
    u32 it;
    u8 i;
    u16 id;
    s32 j;
    u16 conv_0;
    u16 conv;
    if (!SeasonPracticeEntry_IsInGroup(p)) {
        if (*(s32 *)(p + 4) == 6) {
            SeasonPracticeRoster_PickBattingForm(self, p);
        } else if (*(s32 *)(p + 4) == 8) {
            SeasonPracticeRoster_PickPitchingForm(self, p);
        }
        return;
    }
    if (*(u16 *)(0x12 + p) != 0) {
        return;
    }
    count = SeasonPracticeEntryList_GetCount(((SeasonPracticeRoster *)self)->obj128 + (u8)SeasonPracticeEntry_GetGroup(p) * 0x18);
    SeasonPracticeEntryList_GetFirst(&it, (u8 *)&((SeasonPracticeRoster *)self)->vtable + OFFSET_OF(SeasonPracticeRoster, obj128) + 0x18 * (u8)SeasonPracticeEntry_GetGroup(p));
    i = 0, j = 0;
    for (; (u8)j < count; j++, SeasonPracticeEntryList_MoveNext(&it)) {
        if ((u8 *)*SeasonPracticeEntryList_GetEntry(&it) != p) {
            list[i] = (u16 *)*SeasonPracticeEntryList_GetEntry(&it);
            i++;
        }
    }
    if (count == 3) {
        SeasonPracticeRoster_SortPartners(self, list);
    }
    for (count = 0; (u8)count < (u8)i; count++) {
        if (SeasonPracticeRoster_GetFriendshipLevel(self, (u16 *)p, list[(u8)count]) >= 1) {
            id = *list[(u8)count];
            if (*(s32 *)(4 + p) == 6) {
                conv_0 = PlayerTable_GetBattingForm(id);
                if (SeasonPractice_IsOwnBattingForm(conv_0) == 0) {
                    continue;
                }
                count = BattingForm_GetKind(p[0x10]);
                if (BattingForm_GetKind(conv_0) != count) {
                    return;
                }
                if (Friendship_RollFormCopy(*(u16 *)p, id) != 0) {
                    p[0x10] = conv_0;
                    *(u16 *)(0x12 + p) = id;
                }
            } else {
                conv = PlayerTable_GetPitchingForm(id);
                if (!SeasonPractice_IsOwnPitchingForm(conv)) {
                    return;
                }
                count = PitchingForm_GetKind(p[0x10]);
                if (count != PitchingForm_GetKind(conv)) {
                    return;
                }
                if (Friendship_RollFormCopy(*(u16 *)p, id) != 0) {
                    p[0x10] = conv;
                    *(u16 *)(p + 0x12) = id;
                }
                return;
            }
            return;
        }
    }
}
#pragma use_lmw_stmw reset

#pragma fp_contract off
/* the chance of the special play: 5 % at 200 points of the skill, 50 % at 250 */
int Friendship_RollFormCopy(s32 arg0, s32 arg1) {
    s32 r = Friendship_GetPoints(arg0, arg1);
    f32 scale;
    f32 chance;
    if ((u8)r < 0xC8) {
        return 0;
    }
    if ((u8)r > 0xFA) {
        r = 0xFA;
    }
    scale = 1.0f;
    chance = 5.0f + (50.0f - 5.0f) / 50.0f * ((f32)((u8)r - 0xC8) * scale);
    return (f32)Random_GetBelowSafe(100) < chance;
}
#pragma fp_contract reset

void *SeasonPracticeEntryMap_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_161AFC);
    SeasonPracticeEntryTree_Init((char *)arg0 + 4);
    return arg0;
}

void *SeasonPracticeEntryMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_161AFC);
        SeasonPracticeEntryMap_Clear(arg0);
        SeasonPracticeEntryTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonPracticeEntryMap_IsEmpty(void) {
    return !SeasonPracticeEntryMap_GetCount();
}

void SeasonPracticeEntryMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    SeasonPracticeEntryMap_SetPosition((int *)arg0, (int)SeasonPracticeEntryTree_Insert((char *)arg1 + 4, arg2, arg3));
}

#pragma dont_inline on
void SeasonPracticeEntryMap_RemoveAt(u8 *arg0, int *arg1) {
    SeasonPracticeEntryTree_Remove(arg0 + 4, SeasonPracticeEntryMap_GetNode(arg1));
}
#pragma dont_inline reset

void SeasonPracticeEntryMap_Remove(void *arg0, void *arg1) {
    int it;
    int end;
    s32 tmp;
    SeasonPracticeEntryMap_Find(&it, arg0, arg1);
    SeasonPracticeEntryMap_GetEnd(&end, arg0);
    if (SeasonPracticeEntryMap_ArePositionsDifferent(&it, &end)) {
        SeasonPracticeEntryMap_RemoveAt(arg0, (int *)SeasonPracticeEntryMap_CopyPosition(&tmp, (s32 *)&it));
    }
}

#pragma dont_inline reset

void SeasonPracticeEntryMap_SetPosition(int *, int);
void SeasonPracticeEntryTree_Clear(void *);
D8008_Node *SeasonPracticeEntryTree_Find(D8008_Tree *, void *);
D8008_Node *SeasonPracticeEntryTree_GetFirst(D8008_Tree *);

void SeasonPracticeEntryMap_Clear(void *arg0) {
    SeasonPracticeEntryTree_Clear((char *)arg0 + 4);
}

void SeasonPracticeEntryMap_GetFirst(int *arg0, void *arg1) {
    SeasonPracticeEntryMap_SetPosition(arg0, (int)SeasonPracticeEntryTree_GetFirst((D8008_Tree *)((char *)arg1 + 4)));
}

void SeasonPracticeEntryMap_GetEnd(int *arg0, void *arg1) {
    SeasonPracticeEntryMap_SetPosition(arg0, 0);
}

void SeasonPracticeEntryMap_Find(int *arg0, void *arg1, void *arg2) {
    SeasonPracticeEntryMap_SetPosition(arg0, (int)SeasonPracticeEntryTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

int SeasonPracticeEntryTree_FindSuccessor(int arg0) {
    D8008_Node *node = (D8008_Node *)arg0;
    D8008_Node *next = node->unk14;
    if (next != 0) {
        while (next->unk10 != 0) {
            next = next->unk10;
        }
    } else {
        while ((next = node->unkC) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

extern void *lbl_1_data_161B08[];
void *SeasonPracticePickList_Init(void *);
void *SeasonPracticePickList_InitBlock(void *);
void *SeasonPracticePickList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_161B08);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonPracticePickList_InitBlock(((SeasonPracticePickList *)arg0)->firstBlock);
    return arg0;
}

int SeasonPracticePickList_FreeBlocks(void *);
void *SeasonPracticePickList_DestroyBlock(void *, s32);
void *SeasonPracticePickList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SeasonPracticePickList *)arg0)->vtable = ((u8 *)lbl_1_data_161B08);
        SeasonPracticePickList_FreeBlocks(arg0);
        *(int *)(((char *)((SeasonPracticePickList *)arg0)->lastBlock) + 4) = 0;
        *(int *)&((SeasonPracticePickList *)arg0)->lastBlock = 0;
        SeasonPracticePickList_DestroyBlock(((SeasonPracticePickList *)arg0)->firstBlock, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonPracticePickList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        SeasonPracticePickList_AddBlock(arg0);
    }
    return 1;
}

int SeasonPracticePickList_DropLastBlock(void *);
int SeasonPracticePickList_DropLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        SeasonPracticePickList_DropLastBlock(arg0);
    }
    return 1;
}

#pragma cplusplus on
extern "C" int SeasonPracticePickList_FreeBlocks(void *arg0) {
    VObjB *p;
    *(s32 *)(((char *)((SeasonPracticePickList *)arg0)->lastBlock) + 4) = 0;
    *(s32 *)&((SeasonPracticePickList *)arg0)->lastBlock = 0;
    p = ((VObjB *)((SeasonPracticePickList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((SeasonPracticePickList *)arg0)->lastBlock = ((SeasonPracticePickList *)arg0)->firstBlock;
    ((SeasonPracticePickList *)arg0)->unk14 = ((SeasonPracticePickList *)arg0)->firstBlock;
    ((SeasonPracticePickList *)arg0)->count = 0;
    ((SeasonPracticePickList *)arg0)->blockCount = 1;
    ((SeasonPracticePickList *)arg0)->lastCount = 0;
    return 1;
}
#pragma cplusplus reset

int SeasonPracticePickList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = SeasonPracticePickList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((SeasonPracticePickList *)arg0)->lastBlock;
    (*(void **)&((ListBlock *)node)->next) = ((SeasonPracticePickList *)arg0)->firstBlock;
    *(void **)((char *)*(void **)&((SeasonPracticePickList *)arg0)->lastBlock + 4) = node;
    ((SeasonPracticePickList *)arg0)->lastBlock = node;
    ((SeasonPracticePickList *)arg0)->blockCount += 1;
    ((SeasonPracticePickList *)arg0)->lastCount = 0;
    return 1;
}

#pragma cplusplus on
extern "C" int SeasonPracticePickList_DropLastBlock(void *arg0) {
    Node6BA9F0v *node = ((Node6BA9F0v *)((SeasonPracticePickList *)arg0)->lastBlock);
    if ((void *)node == ((SeasonPracticePickList *)arg0)->firstBlock) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->v08(1);
    }
    ((SeasonPracticePickList *)arg0)->lastCount = 0x3F;
    ((SeasonPracticePickList *)arg0)->blockCount -= 1;
    return 1;
}
#pragma cplusplus reset
int SeasonPracticeSavedLink_GetPrevious(int* arg0) { return arg0[1]; }

typedef struct SeasonPracticeSavedLink {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ s32 unk8;
    /* 000C */ u8 objC[0x4];
} SeasonPracticeSavedLink;
s32 SeasonPracticeSavedLink_GetNext(void *arg0) {
    return ((SeasonPracticeSavedLink *)arg0)->unk8;
}

void *SeasonPracticeSavedLink_GetEntry(void *arg0) {
    return ((SeasonPracticeSavedLink *)arg0)->objC;
}

void *SeasonPracticeSavedLink_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_161B14[];
void *SeasonPracticePickList_InitBlock(void *arg0) {
    ((SeasonPracticePickList *)arg0)->vtable = ((u32 *)lbl_1_data_161B14);
    ((SeasonPracticePickList *)arg0)->blockCount = (s32)arg0;
    ((SeasonPracticePickList *)arg0)->count = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *SeasonPracticePickList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjB *obj = ((VObjB *)((SeasonPracticePickList *)arg0)->count);
        ((SeasonPracticePickList *)arg0)->vtable = ((u32 *)lbl_1_data_161B14);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObjB * *)&((SeasonPracticePickList *)arg0)->count = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void SeasonPracticeEntryMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

typedef struct SeasonPracticeEntryTree {
    /* 0000 */ s32 unk0;
    /* 0004 */ s32 unk4;
} SeasonPracticeEntryTree;
void SeasonPracticeEntryTree_Init(void *arg0) {
    ((SeasonPracticeEntryTree *)arg0)->unk0 = 0;
    ((SeasonPracticeEntryTree *)arg0)->unk4 = 0;
}

extern void SeasonPracticeEntryTree_Clear(void *);
s32 SeasonPracticeEntryTree_Destroy(s32 arg0, int arg1);
s32 SeasonPracticeEntryTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeEntryTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw on
void SeasonPracticeEntryTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void SeasonPracticeEntryTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *SeasonPracticeEntryTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on
void *SeasonPracticeEntryTree_Insert(void *arg0, void *arg1, void *arg2)
{
    D8008_Node *node;
    D8008_Node *parent;
    s32 *value;
    s32 *key;
    D8008_Tree *tree;
    tree = (D8008_Tree *)arg0;
    key = (s32 *)arg1;
    value = (s32 *)arg2;
    parent = 0;
    node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = (D8008_Node *)Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = SeasonPracticeEntryTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            SeasonPracticeEntryTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            SeasonPracticeEntryTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            SeasonPracticeEntryTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            SeasonPracticeEntryTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

D8008_Node *SeasonPracticeEntryTree_GetPrevious(D8008_Node *node);
void SeasonPracticeEntryTree_Remove(void *arg0, int key) {
    D8008_Node *node;
    D8008_Tree *tree = (D8008_Tree *)arg0;
    D8008_Node *parent;
    D8008_Node *succ;
    D8008_Node *child;
    node = SeasonPracticeEntryTree_Find(tree, (void *)key);
    if (node != 0) {
        if (node->unk10 == 0 && node->unk14 == 0) {
            parent = node->unkC;
            if (parent == 0) {
                tree->root = 0;
            } else if (parent->unk10 == node) {
                parent->unk10 = 0;
            } else {
                parent->unk14 = 0;
            }
        } else if (node->unk10 == 0 || node->unk14 == 0) {
            if (node->unk10 != 0) {
                node->unk10->unkC = node->unkC;
                parent = node->unkC;
                if (parent != 0) {
                    if (parent->unk10 == node) {
                        parent->unk10 = node->unk10;
                    } else {
                        parent->unk14 = node->unk10;
                    }
                } else {
                    child = node->unk10;
                    tree->root = child;
                    child->unk8 = 0;
                }
            } else {
                node->unk14->unkC = node->unkC;
                parent = node->unkC;
                if (parent != 0) {
                    if (parent->unk10 == node) {
                        parent->unk10 = node->unk14;
                    } else {
                        parent->unk14 = node->unk14;
                    }
                } else {
                    child = node->unk14;
                    tree->root = child;
                    child->unk8 = 0;
                }
            }
        } else {
            succ = SeasonPracticeEntryTree_GetPrevious(node);
            if (succ->unkC == node) {
                succ->unk14 = node->unk14;
                succ->unkC = node->unkC;
                node->unk14->unkC = succ;
            } else {
                succ->unkC->unk14 = succ->unk10;
                if (succ->unk10 != 0) {
                    succ->unk10->unkC = succ->unkC;
                }
                succ->unkC = node->unkC;
                succ->unk14 = node->unk14;
                succ->unk10 = node->unk10;
                node->unk10->unkC = succ;
                node->unk14->unkC = succ;
            }
            parent = node->unkC;
            if (parent != 0) {
                if (parent->unk10 == node) {
                    parent->unk10 = succ;
                } else {
                    parent->unk14 = succ;
                }
            } else {
                tree->root = succ;
            }
            succ->unk8 = node->unk8;
        }
        tree->unk4--;
        Memory_Delete(node);
    }
}

#pragma use_lmw_stmw reset

void SeasonPracticeEntryTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);
void SeasonPracticeEntryTree_Clear(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        SeasonPracticeEntryTree_FreeNodes((D8008_Tree *)p, (D8008_Node *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}
D8008_Node *SeasonPracticeEntryTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

D8008_Node *SeasonPracticeEntryTree_GetFirst(D8008_Tree *);
D8008_Node *SeasonPracticeEntryTree_GetFirst(D8008_Tree *tree)
{
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unk10 != 0) {
            node = node->unk10;
        }
        return node;
    }
    return 0;
}

void SeasonPracticeEntryTree_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            SeasonPracticeEntryTree_Rebalance(tree, node);
        }
    }
}

void SeasonPracticeEntryTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        SeasonPracticeEntryTree_Rebalance(tree, a[1]);
    }
}

#pragma dont_inline on
void SeasonPracticeEntryTree_FreeNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        SeasonPracticeEntryTree_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        SeasonPracticeEntryTree_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}

#pragma dont_inline reset
int SeasonPracticeEntryMap_GetCount(int arg0) {
    return SeasonPracticeEntryTree_GetCount((int *)(arg0 + 4));
}

void *SeasonPracticeEntryTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
#pragma use_lmw_stmw on
D8008_Node *SeasonPracticeEntryTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    SeasonPracticeEntryTree_SetPair(arg0, (u16 *)arg1, arg2);
    arg0->unk8 = arg3;
    arg0->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
D8008_Node *SeasonPracticeEntryTree_GetPrevious(D8008_Node *node)
{
    D8008_Node *p = node->unk10;
    if (p != 0) {
        while (p->unk14 != 0) p = p->unk14;
    } else {
        while ((p = node->unkC) != 0 && p->unk10 == node) node = p;
    }
    return p;
}

void *SeasonPracticeEntryTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
void *SeasonPracticeEntryTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2)
{
    M2C_FIELD(arg0, u16 *, 0) = arg1[0];
    M2C_FIELD(arg0, s32 *, 4) = arg2[0];
    return arg0;
}

int SeasonPracticeEntryTree_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" void *SeasonPracticePlayerList_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x1950);
    if (p != NULL) {
        p = SeasonPracticePlayerList_Create(p);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
        ((VObj6BB504 *)p)->v74(arg1, arg2);
    }
    return p;
}
#pragma cplusplus reset
void *SeasonPracticePlayerList_Create(void *arg0) {
    SeasonPracticeBoard_Create(arg0);
    ((SeasonPracticePlayerList *)arg0)->vtable = ((u8 *)lbl_1_data_161B20);
    ((SeasonPracticePlayerList *)arg0)->unk9DC = ((u8 *)lbl_1_data_161B20) + 0x68;
    return arg0;
}

s32 SeasonPracticePlayerList_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeBoard_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void fn_1_6BB63C(void) {
}

void SeasonPracticePlayerList_Init(void *arg0) {
    SeasonPracticeBoard_Init(arg0);
}

void SeasonPracticePlayerList_Update(void *arg0) { SeasonPracticeBoard_Update(arg0); }
void SeasonPracticePlayerList_Release(void *arg0) { SeasonPracticeBoard_Release(arg0); }

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
void SeasonPracticePlayerList_ShowGroupHeader(u8 *arg0, void *arg1, u8 *arg2) {
    extern void SeasonPracticeGroupRow_ShowGroup(u8 *, s32, s32);
    typedef struct { u8 pad[0xB04]; struct { u8 x[0x18]; } lists[1]; } Self;
    s32 max = 0;
    s32 *p;
    u8 *list = (u8 *)&((Self *)arg0)->lists[(u8)SeasonPracticeEntry_GetGroup(arg1)];
    s32 it;
    s32 end;
    s32 ids[4];
    s32 count;
    s32 i;
    s32 j;
    s32 v;
    for (SeasonPracticeEntryList_GetFirst(&it, list), p = ids; SeasonPracticeEntryList_GetEnd(&end, list), SeasonPracticeEntryList_AreDifferent(&it, &end); SeasonPracticeEntryList_MoveNext(&it), p++) {
        *p = *SeasonPracticeEntryList_GetEntry(&it);
    }
    count = SeasonPracticeEntryList_GetCount(list);
    for (i = 0; i < count; i++) {
        for (j = i + 1; j < count; j++) {
            v = SeasonPracticeRoster_GetFriendshipLevel(arg0 + OFFSET_OF(SeasonPracticePlayerList, unk9DC), (u16 *)ids[i], (u16 *)ids[j]);
            if (v > max) {
                max = v;
            }
        }
    }
    SeasonPracticeGroupRow_ShowGroup(arg2, count, max);
}
#pragma pop

void SeasonPracticePlayerList_FindHeaders(u8 *arg0, int arg1) {
    u32 it;
    u32 end;
    u8 *list;
    int i;
    SeasonPracticeScrollList_ClearHeaders(arg0);
    { typedef struct { u8 b[0x18]; } E6B; list = (u8 *)((E6B *)((SeasonPracticePlayerList *)arg0)->obj9E4 + arg1); }
    SeasonPracticeEntryList_GetFirst(&it, list);
    for (i = 0; SeasonPracticeEntryList_GetEnd(&end, list), ((int (*)(u32 *, u32 *))SeasonPracticeEntryList_AreDifferent)(&it, &end);) {
        if (SeasonPracticeEntry_IsGroupLeader(*SeasonPracticeEntryList_GetEntry(&it))) {
            SeasonPracticeScrollList_AddHeader(arg0, i++);
        }
        SeasonPracticeEntryList_MoveNext(&it);
        i++;
    }
}

#pragma dont_inline on
void SeasonPracticePlayerList_DestroyFromRoster(u8 *arg0, int arg1) { SeasonPracticePlayerList_Destroy((s32)(arg0 - 0x9DC), arg1); }

typedef struct SeasonPracticePlayerRow {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xE8];
    /* 00EC */ u8 objEC[0x4];
    /* 00F0 */ u8 objF0[0x4];
    /* 00F4 */ u8 objF4[0x4];
    /* 00F8 */ u8 objF8[0x4];
    /* 00FC */ u8 objFC[0x4];
    /* 0100 */ u8 unk100;
} SeasonPracticePlayerRow;
void *SeasonPracticePlayerRow_Create(u8 *arg0) {
    SeasonPracticeGroupRow_Create(arg0);
    ((SeasonPracticePlayerRow *)arg0)->vtable = ((u8 *)lbl_1_data_161BA8);
    NodeHolder_Init(((SeasonPracticePlayerRow *)arg0)->objEC, 0);
    PlayerPlateHolder_Init(((SeasonPracticePlayerRow *)arg0)->objF0, 0);
    PictureHolder_Init(((SeasonPracticePlayerRow *)arg0)->objF4, 0);
    CursorFrameHolder_Init(((SeasonPracticePlayerRow *)arg0)->objF8, 0);
    SeasonPracticeGaugeHolder_Init((int *)(((SeasonPracticePlayerRow *)arg0)->objFC), 0);
    ((SeasonPracticePlayerRow *)arg0)->unk100 = 0;
    return arg0;
}

void *SeasonPracticePlayerRow_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeGaugeHolder_Destroy(((SeasonPracticePlayerRow *)arg0)->objFC, -1);
        CursorFrameHolder_Destroy(((SeasonPracticePlayerRow *)arg0)->objF8, -1);
        PictureHolder_Destroy(((SeasonPracticePlayerRow *)arg0)->objF4, -1);
        PlayerPlateHolder_Destroy(((SeasonPracticePlayerRow *)arg0)->objF0, -1);
        Memory_DestroyHolder(((SeasonPracticePlayerRow *)arg0)->objEC, -1);
        SeasonPracticeGroupRow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" VObjC *SeasonPracticePlayerRow_New(void *arg0) {
    VObjC *p = (VObjC *)Memory_New(0x110);
    if (p != 0) {
        p = (VObjC *)SeasonPracticePlayerRow_Create((u8 *)p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->v3C();
    }
    return p;
}
#pragma cplusplus reset

extern s32 PackedPlayer_GetId(s32);
extern s32 Player_GetEnergy(u16);
extern void *SeasonPracticeGaugeHolder_Access(void *);
#pragma cplusplus on
extern "C" VObjB *PictureHolder_Access(void *);
class VObj48 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(s32);
    virtual void v4C(s32, s32, s32);
};
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void SeasonPracticeGaugeHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6BB9A8;
extern "C" void NodeHolder_Set(void *, void *);
extern "C" void PictureHolder_Set(void *, void *);
extern "C" void CursorFrameHolder_Set(void *, void *);
extern s32 lbl_1_data_161BA0;
extern s32 lbl_1_data_161BA4;
class Obj6BB9A8 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
};
extern "C" void SeasonPracticePlayerRow_Build(u8 *self) {
    Vec6BB9A8 v;

    Pane_SetRoot(self, 0);
    SeasonPracticeGroupRow_Build(self);
    NodeHolder_Set(((SeasonPracticePlayerRow *)self)->objEC, Node_AddChild(self));
    PlayerPlateHolder_Set(((SeasonPracticePlayerRow *)self)->objF0, PlayerPlate_New(NodeHolder_Get(self + OFFSET_OF(SeasonPracticePlayerRow, objEC)), 1));
    Pane_SetRoot(PlayerPlateHolder_Access(self + OFFSET_OF(SeasonPracticePlayerRow, objF0)), 0);
    PlayerPlate_SetBack(PlayerPlateHolder_Access(self + OFFSET_OF(SeasonPracticePlayerRow, objF0)), 0x11);
    ((void (*)(void *, void *))SeasonPracticeGaugeHolder_Set)(((SeasonPracticePlayerRow *)self)->objFC, SeasonEnergyBar_New(NodeHolder_Get(self + OFFSET_OF(SeasonPracticePlayerRow, objEC))));
    Pane_SetRoot(SeasonPracticeGaugeHolder_Access(self + OFFSET_OF(SeasonPracticePlayerRow, objFC)), 0);
    SeasonLayout_GetPicturePosition(&v, FILE_season_practice, lbl_1_data_161BA4);
    Pane_SetPos(SeasonPracticeGaugeHolder_Access(self + OFFSET_OF(SeasonPracticePlayerRow, objFC)), &v);
    ((Obj6BB9A8 *)SeasonPracticeGaugeHolder_Access(self + OFFSET_OF(SeasonPracticePlayerRow, objFC)))->f10(0);
    PictureHolder_Set(((SeasonPracticePlayerRow *)self)->objF4, Picture_AddEmpty(NodeHolder_Get(self + OFFSET_OF(SeasonPracticePlayerRow, objEC))));
    Picture_Load(PictureHolder_Access(self + OFFSET_OF(SeasonPracticePlayerRow, objF4)), FILE_season_practice, lbl_1_data_161BA0);
    ((Obj6BB9A8 *)PictureHolder_Access(self + OFFSET_OF(SeasonPracticePlayerRow, objF4)))->f10(0);
    CursorFrameHolder_Set(((SeasonPracticePlayerRow *)self)->objF8, CursorFrame_New(self, 1));
    Pane_SetRoot(CursorFrameHolder_Access(self + OFFSET_OF(SeasonPracticePlayerRow, objF8)), 0);
    ((Obj6BB9A8 *)CursorFrameHolder_Access(self + OFFSET_OF(SeasonPracticePlayerRow, objF8)))->f10(0);
    ((void (*)(void *, s32))CursorFrame_SetStill)(CursorFrameHolder_Access(self + OFFSET_OF(SeasonPracticePlayerRow, objF8)), 1);
    Node_SetChildrenDrawPass(CursorFrameHolder_Access(self + OFFSET_OF(SeasonPracticePlayerRow, objF8)), 0xB);
}

extern "C" void SeasonPracticePlayerRow_ShowPlayer(u8 *arg0, s32 arg1) {
    s32 id = PackedPlayer_GetId(arg1);
    ((VObj48 *)PlayerPlateHolder_Access(((SeasonPracticePlayerRow *)arg0)->objF0))->v48(arg1);
    SeasonEnergyBar_SetEnergy(SeasonPracticeGaugeHolder_Access(((SeasonPracticePlayerRow *)arg0)->objFC), Player_GetEnergy(id));
    ((SeasonPracticePlayerRow *)arg0)->unk100 = 1;
}

#pragma cplusplus on
extern "C" void SeasonPracticePlayerRow_ShowInfo(u8 *arg0, s32 arg1, s32 arg2) {
    ((VObj48 *)PlayerPlateHolder_Access(((SeasonPracticePlayerRow *)arg0)->objF0))->v4C(arg1, arg2, 6);
    if (arg2 == 0x11) {
        PictureHolder_Access(((SeasonPracticePlayerRow *)arg0)->objF4)->f10(0);
        CursorFrameHolder_Access(((SeasonPracticePlayerRow *)arg0)->objF8)->f10(0);
        ((VObjB *)SeasonPracticeGaugeHolder_Access(((SeasonPracticePlayerRow *)arg0)->objFC))->f10(0);
        ((SeasonPracticePlayerRow *)arg0)->unk100 = 0;
    } else {
        PictureHolder_Access(((SeasonPracticePlayerRow *)arg0)->objF4)->f10(1);
        CursorFrameHolder_Access(((SeasonPracticePlayerRow *)arg0)->objF8)->f10(1);
        ((VObjB *)SeasonPracticeGaugeHolder_Access(((SeasonPracticePlayerRow *)arg0)->objFC))->f10(1);
        ((SeasonPracticePlayerRow *)arg0)->unk100 = 1;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void PlayerPlate_SetNumberVisible(void *, void *);
#pragma cplusplus on
extern "C" void SeasonPracticePlayerRow_SetCursorVisible(u8 *, s32);
extern "C" void SeasonPracticePlayerRow_SetNumberVisible(u8 *arg0, void *arg1) {
    PlayerPlate_SetNumberVisible(PlayerPlateHolder_Access(((SeasonPracticePlayerRow *)arg0)->objF0), arg1);
}

extern "C" void SeasonPracticePlayerRow_SetNumber(u8 *arg0, void *arg1) {
    PlayerPlate_SetNumber(PlayerPlateHolder_Access(((SeasonPracticePlayerRow *)arg0)->objF0), (s32)arg1);
}

extern "C" void SeasonPracticePlayerRow_SetPicked(u8 *arg0, s32 arg1) {
    SeasonPracticePlayerRow_SetCursorVisible(arg0, arg1);
    PictureHolder_Access(((SeasonPracticePlayerRow *)arg0)->objF4)->f10(arg1);
}
extern "C" void SeasonPracticePlayerRow_SetCursorVisible(u8 *arg0, s32 arg1) {
    CursorFrameHolder_Access(((SeasonPracticePlayerRow *)arg0)->objF8)->f10(arg1);
}
extern "C" void SeasonPracticePlayerRow_SetPlayerVisible(u8 *arg0, s32 arg1) {
    NodeHolder_Access(((SeasonPracticePlayerRow *)arg0)->objEC)->f10(arg1);
    SeasonPracticeGroupRow_SetGroupVisible(arg0, arg1 == 0);
}

#pragma cplusplus on
extern "C" void SeasonPracticePlayerRow_SetGaugeVisible(u8 *arg0, s32 arg1) {
    NodeHolder_Access(((SeasonPracticePlayerRow *)arg0)->objEC);
    if (Node_IsVisible() == 0 || ((SeasonPracticePlayerRow *)arg0)->unk100 == 0) {
        ((VObjB *)SeasonPracticeGaugeHolder_Access(((SeasonPracticePlayerRow *)arg0)->objFC))->f10(0);
    } else {
        ((VObjB *)SeasonPracticeGaugeHolder_Access(((SeasonPracticePlayerRow *)arg0)->objFC))->f10(arg1);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void SeasonPracticeGaugeHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticeGaugeHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * SeasonPracticeGaugeHolder_Get(void *arg0);
extern "C" void * SeasonPracticeGaugeHolder_Access(void *arg0) { return SeasonPracticeGaugeHolder_Get(arg0); }
extern "C" void *SeasonPracticeGaugeHolder_Get(void *arg0) {
    return *(void **)arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticeGaugeHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonPracticeCamera_Create(void *arg0) {
    ((SeasonPracticeCamera *)arg0)->vtable = ((u8 *)lbl_1_data_161BE8);
    *(s32 *)&((SeasonPracticeCamera *)arg0)->unk4 = 0;
    ((SeasonPracticeCamera *)arg0)->unk8 = 0x15;
}

int SeasonPracticeCamera_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void SeasonPracticeCamera_SetCamera(void *arg0, s32 arg1) {
    *(s32 *)&((SeasonPracticeCamera *)arg0)->unk4 = arg1;
}

void SeasonPracticeScrollList_ClearHeaders(void *arg0);

void SeasonPracticeScrollList_AddHeader(void *arg0, int arg1);

#pragma dont_inline reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

typedef struct V6BC874 { f32 v[4]; } __attribute__((aligned(16))) V6BC874;


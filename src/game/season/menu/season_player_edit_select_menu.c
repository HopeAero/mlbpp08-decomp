/* SeasonPlayerEditSelectMenu, SeasonPlayerEdit and Menu. Code from 0x54B5C8 to 0x54C4FC of ovl_main. */
#include "common.h"
#include "game/season/menu/season_player_edit_data.h"
#include "game/season/menu/q542_a8_c_data.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "game/season/menu/l543_c28_data.h"
#include "game/season/menu/l542_ca4_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/ui/award_display.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/season/ui/season_change_gauge.h"
#include "game/ui/batter_grade_row.h"

/* Season Player Edit Select Menu: 0x2CE0 bytes. */
typedef struct SeasonPlayerEditSelectMenu {
    /* 0000 */ u32 *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ u16 unk2BA4;
    /* 2BA6 */ u8 pad2BA6[0x2];
    /* 2BA8 */ u32 unk2BA8;
    /* 2BAC */ u8 obj2BAC[0x58];
    /* 2C04 */ s32 unk2C04;
    /* 2C08 */ s32 unk2C08;
    /* 2C0C */ void *tabbedScrollList;
    /* 2C10 */ void *tabPanel;
    /* 2C14 */ void *unk2C14;
    /* 2C18 */ u8 pad2C18[0xAC];
    /* 2CC4 */ void *unk2CC4[1];
    /* 2CC8 */ void *unk2CC8;
    /* 2CCC */ s32 unk2CCC;
    /* 2CD0 */ s32 unk2CD0;
    u8 pad2CD4[0xC];
} SeasonPlayerEditSelectMenu;
extern void *PlayerTable_GetById(u16);
extern s32 PageArrows_GetIndex(void *);

#define HAVE_S549738
#pragma cplusplus on
class VObj54BD74B {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual int vf38();
};
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
typedef void (VtObj_1_5449E8::*PMF_1_5449E8)();
#pragma cplusplus reset
extern s32 Screen_GetLayer(void *, s32);
void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void CursorFrame_SetStill(void *, s32);
extern void Pane_SetPos(void *, void *);
extern const f32 lbl_1_rodata_36F68;
static inline void *L542CA4_Deref(L542CA4_Iter *it) {
    u32 i;
    u32 off = it->idx & 0x3F;
    u32 n = it->idx >> 6;
    char *node = (char *)it->list + 0x10;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return *(void **)(node + off * 4 + OFFSET_OF(ListBlock, items));
}
static inline void *L542CA4_Back(void *self) {
    L542CA4_Iter it;
    L542CA4_Iter *p;
    u32 size = ((L542CA4 *)self)->unkE0;
    if (size == 0) {
        it.idx = size;
        it.list = ((L542CA4 *)self)->objDC;
        p = &it;
    } else {
        it.idx = size - 1;
        it.list = ((L542CA4 *)self)->objDC;
        p = &it;
    }
    return L542CA4_Deref(p);
}
static inline int L542CA4_Empty(void *self) {
    return ((s32)((L542CA4 *)self)->unkE0) == 0;
}
static inline void *L542CA4_Get(void *self) {
    void *obj;
    if (((L542CA4 *)self)->unk43C != 0) {
        return SurfBuilder_Create(0x40);
    }
    if (L542CA4_Empty(self)) {
        obj = SurfBuilder_Create(0x40);
        ((L542CA4 *)self)->unk43D = 1;
        return obj;
    }
    return L542CA4_Back(self);
}
static inline void *L543C28_Deref(L542CA4_Iter *it) {
    u32 n = it->idx >> 6;
    u32 off = it->idx & 0x3F;
    char *node = (char *)it->list + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return *(void **)(node + off * 4 + OFFSET_OF(ListBlock, items));
}
static inline void *L543C28_Back(void *self) {
    L542CA4_Iter *p;
    L542CA4_Iter it;
    u32 size = ((L543C28 *)self)->unkE0;
    if (size == 0) {
        it.idx = size;
        it.list = ((L543C28 *)self)->objDC;
        p = &it;
    } else {
        it.idx = size - 1;
        it.list = ((L543C28 *)self)->objDC;
        p = &it;
    }
    return L543C28_Deref(p);
}
static inline void *L543C28_BackWrap(void *self) {
    return L543C28_Back(self);
}
static inline void *L543C28_Get(void *self) {
    void *obj;
    L542CA4_Iter it;
    L542CA4_Iter *p;
    u32 size;
    if (((L543C28 *)self)->unk43C != 0) {
        return SurfBuilder_Create(0x40);
    }
    if (L542CA4_Empty(self)) {
        obj = SurfBuilder_Create(0x40);
        ((L543C28 *)self)->unk43D = 1;
        return obj;
    }
    size = ((L543C28 *)self)->unkE0;
    if (size == 0) {
        it.idx = size;
        it.list = ((L543C28 *)self)->objDC;
        p = &it;
    } else {
        it.idx = size - 1;
        it.list = ((L543C28 *)self)->objDC;
        p = &it;
    }
    return L543C28_Deref(p);
}

static inline void *q5425F8_at(Q542A8C_It *p) {
    Q542A8C_Node *node = (Q542A8C_Node *)(p->cont + 0x10);
    u32 blk = p->idx >> 6;
    u32 i;
    for (i = 0; i < blk; i++) node = node->next;
    return node->items[p->idx & 63];
}

extern void *lbl_1_data_146720[];
extern void *ScrollListBase_GetIndex(void *);
u16 SeasonPlayerEdit_GetSelectedPlayer(u8 *arg0);

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SeasonScreen_Refresh(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct Vec4_548 {
    f32 x, y, z, w;
    Vec4_548() {}
    Vec4_548(const Vec4_548 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
} __attribute__((aligned(16)));
extern "C" void Screen_Update(void *);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;
extern void fn_1_14348(void);

#pragma dont_inline on

#pragma cplusplus on
extern "C" void ScrollListBase_AddRowNode(void *, void *, s32);
extern "C" void *SeasonRosterNameRow_New(void *, void *);
class VObjDel44E4D4;
extern "C" void ScrollListBase_AddScrollBarByIds(void *, void *, void *, s32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P5408DC;

#pragma cplusplus reset

extern void *ScrollListBase_GetIndex(void *);

#pragma dont_inline reset

extern void *PlayerTable_GetById(u16);

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
static inline void *Q542A8C_At(Q542A8C_It *it) {
    u32 blk = it->idx >> 6;
    u32 off = it->idx & 63;
    Q542A8C_Node *node = (Q542A8C_Node *)(it->cont + 0x10);
    u32 i;
    for (i = 0; i < blk; i++) node = node->next;
    return node->items[off];
}
static inline void *Q543E2C_At(const Q542A8C_It *it) {
    u32 i;
    Q542A8C_Node *node;
    u32 off;
    u32 blk;
    blk = it->idx >> 6;
    off = it->idx & 63;
    node = (Q542A8C_Node *)(it->cont + 0x10);
    for (i = 0; i < blk; i++) node = node->next;
    return node->items[off];
}
static inline int Q542A8C_Eq(const Q542A8C_It *a, const Q542A8C_It *b) {
    return a->cont == b->cont && a->idx == b->idx;
}
static inline int Q543E2C_EqVal(const Q542A8C_It *a, u8 *cont, u32 idx) {
    return a->cont == cont && a->idx == idx;
}
static inline Q542A8C_It *Q542A8C_Last(u8 *self, Q542A8C_It *tmp) {
    u32 n = ((Q542A8C *)self)->unkE0;
    if (n == 0) {
        tmp->idx = n;
        tmp->cont = ((Q542A8C *)self)->objDC;
    } else {
        tmp->idx = n - 1;
        tmp->cont = ((Q542A8C *)self)->objDC;
    }
    return tmp;
}
#pragma use_lmw_stmw on
static inline void *L542CA4_Back_542A8C(void *self) {
    L542CA4_Iter it;
    L542CA4_Iter *p;
    u32 size = ((L542CA4 *)self)->unkE0;
    if (size == 0) {
        it.idx = size;
        it.list = ((L542CA4 *)self)->objDC;
        p = &it;
    } else {
        it.idx = size - 1;
        it.list = ((L542CA4 *)self)->objDC;
        p = &it;
    }
    return L542CA4_Deref(p);
}
static inline void *L542CA4_Get_542A8C(void *self) {
    void *obj;
    if (((L542CA4 *)self)->unk43C != 0) {
        return SurfBuilder_Create(0x40);
    }
    if (L542CA4_Empty(self)) {
        obj = SurfBuilder_Create(0x40);
        ((L542CA4 *)self)->unk43D = 1;
        return obj;
    }
    return L542CA4_Back_542A8C(self);
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern unsigned int Node_IsVisible(void *);

#pragma cplusplus on

#pragma cplusplus on
extern "C" int Input_IsCancelPressed(int);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


void ScrollList_Init(void *, s32, void *, void *, s32, s32, s32);
#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void ScrollList_SetCount(void *, s32, s32);

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

extern void SeasonScreen_Build(void *);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on
#pragma cplusplus on

#pragma inline_depth(8)
#pragma dont_inline off
static inline f32 abs545BF4(f32 x) { if (x >= lbl_1_rodata_36F68) return x; return -x; }

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *ScrollListBase_GetIndex(void *);

#pragma cplusplus reset

#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 abs54683C(s32 n) { return (n >> 31 ^ n) - (n >> 31); }

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void fn_1_17308(void);
#pragma cplusplus reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern "C" int Input_IsAcceptPressed(int);
extern "C" int Input_IsCancelPressed(int);
extern "C" int Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);

extern "C" s32 Input_IsDataPressed(void *);

#pragma cplusplus reset

#ifndef HAVE_S549738
#endif

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
extern "C" u8 PackedPlayer_GetMainPosition(void *);
#define T5499A4(x) ((u8 (*)(void *))PackedPlayer_GetMainPosition)(PlayerTable_GetById(x))

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Pane_SetPos(void *, void *);

#pragma cplusplus reset

#pragma cplusplus reset

extern void CursorFrame_SetSizeKind(void *, s32);

extern s32 Roster_CountPlayers(void);

extern s32 Screen_GetLayer(void *, s32);
extern void SeasonPlayerEditSelectMenu_InstallRosterStepMethod(void *, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u16 Roster_GetPlayerIdAt(void *, s32, s32);
extern void *Roster_GetSlot(void *, s32);
extern u8 Roster_GetSlotLevel(void *);
extern void RosterSort_SortIdsByLevel(u16 *, s32, void *);

extern u8 *SeasonPlayerEditSelectMenu_Create(u8 *);

/* Opens the Season team roster to pick a player to edit. */
void *SeasonPlayerEditSelectMenu_New(void *arg0) {
    void *p = Memory_New(0x2CE0);
    if (p != 0) {
        p = SeasonPlayerEditSelectMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the roster and restores the last player picked for editing. */
u8 *SeasonPlayerEditSelectMenu_Create(u8 *arg0) {
    SeasonScreen_Create(arg0);
    ((SeasonPlayerEditSelectMenu *)arg0)->vtable = ((u32 *)lbl_1_data_146720);
    ((SeasonPlayerEditSelectMenu *)arg0)->unk2BA8 = 0;
    *(u32 *)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->unk2C04) = 0;
    *(u32 *)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->unk2C08) = 0;
    *(u32 *)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->tabbedScrollList) = 0;
    *(u32 *)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->tabPanel) = 0;
    memset(((SeasonPlayerEditSelectMenu *)arg0)->obj2BAC, 0, 0x58);
    memset((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->unk2CCC, 0, 8);
    memset((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->unk2C14, 0, 0xb0);
    if (SeasonPlayerEdit_GetSession() == 0) {
        SeasonPlayerEdit_New();
        SeasonPlayerEdit_GetSession();
        SeasonPlayerEdit_SnapshotRoster();
    }
    ((SeasonPlayerEditSelectMenu *)arg0)->unk2BA4 = SeasonPlayerEdit_GetSelectedPlayer((u8 *)SeasonPlayerEdit_GetSession());
    return arg0;
}

/* Finds the player picked for editing. */
u16 SeasonPlayerEdit_GetSelectedPlayer(u8 *arg0) {
    return *(u16 *)&((SeasonPlayerEdit *)arg0)->unk24;
}

/* Cleans up the player selection screen when it closes. */
void* SeasonPlayerEditSelectMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
/* Clears the roster rows, tabs and selection frames when leaving. */
extern "C" void SeasonPlayerEditSelectMenu_Release(u8 *arg0) {
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 44; i++) {
        if (*(VObjDel44E4D4 * *)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerEditSelectMenu, unk2C14)) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerEditSelectMenu, unk2C14));
            *(VObjDel44E4D4 * *)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerEditSelectMenu, unk2C14)) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (*(VObjDel44E4D4 * *)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerEditSelectMenu, unk2CCC)) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerEditSelectMenu, unk2CCC));
            *(VObjDel44E4D4 * *)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerEditSelectMenu, unk2CCC)) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (*(VObjDel44E4D4 * *)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerEditSelectMenu, unk2CC4)) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerEditSelectMenu, unk2CC4));
            *(VObjDel44E4D4 * *)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonPlayerEditSelectMenu, unk2CC4)) = 0;
        }
    }
    if (((VObjDel44E4D4 *)((SeasonPlayerEditSelectMenu *)arg0)->tabPanel) != 0) {
        delete ((VObjDel44E4D4 *)((SeasonPlayerEditSelectMenu *)arg0)->tabPanel);
        *(VObjDel44E4D4 **)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->tabPanel) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
class VtObj_1_54B90C {
public:
    VSLOT4B(a) VSLOT4B(b) VSLOT4B(c) VSLOT4B(d) VSLOT4B(e) VSLOT4B(f) VSLOT4B(g) VSLOT4B(h) VSLOT4B(i) VSLOT4B(j) VSLOT4B(k) VSLOT4B(l) VSLOT4B(m) VSLOT4B(n)
    virtual void t0(); virtual void t1();
    virtual void vfF0();
};
#pragma cplusplus reset
/* Starts the player selection screen’s entrance. */
void SeasonPlayerEditSelectMenu_StartEnter(void) {
    fn_1_14348();
}

/* Refreshes the player selection screen after it appears. */
void SeasonPlayerEditSelectMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

#pragma cplusplus on
/* Starts leaving player selection and freezes the selection frame. */
extern "C" void SeasonPlayerEditSelectMenu_StartLeave(void *arg0) {
    fn_1_17308();
    (*(VtObj_1_548394 **)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->unk2CCC))->vf10(0);
    ((void (*)(void *, int))CursorFrame_SetStill)(*(void **)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->unk2CD0), 1);
}
#pragma cplusplus reset
static const struct { s32 file; s32 kind; } screenFiles54B[1] = { { FILE_season_namechange, 0 } };
void SeasonScreen_RequestCommonFiles(void *);
void SeasonPlayerEditSelectMenu_BuildRosterList(u8 *);
/* Loads the pictures needed for the player selection screen. */
void SeasonPlayerEditSelectMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles54B, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

#pragma cplusplus on
/* Sets up the title and roster list for player editing. */
extern "C" void SeasonPlayerEditSelectMenu_Build(VtObj_1_54B90C *self) {
    SeasonScreen_Build(self);
    Screen_AddTitle(self, FILE_season_namechange, 0x40001384);
    SeasonPlayerEditSelectMenu_BuildRosterList((u8 *)self);
    self->vfF0();
}

/* Keeps the player selection screen responding to the controls. */
extern "C" void SeasonPlayerEditSelectMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}

#pragma cplusplus reset
#pragma cplusplus on
class VtObj_1_54B9A4 {
public:
    VSLOT4B(a) VSLOT4B(b) VSLOT4B(c) VSLOT4B(d) VSLOT4B(e) VSLOT4B(f) VSLOT4B(g) VSLOT4B(h) VSLOT4B(i) VSLOT4B(j) VSLOT4B(k)
    virtual void t0(); virtual void t1();
    virtual void vfC0(int, int);
};
/* Opens the editor for the chosen player. */
extern "C" int SeasonPlayerEditSelectMenu_OpenEditor(VtObj_1_54B9A4 *self) {
    self->vfC0(0x10B, 0);
    return 1;
}

#pragma cplusplus reset
typedef struct { s32 delta; s32 slot; void (*method)(); } Method54B9DC;
void SeasonPlayerEditSelectMenu_HandleRosterInput(void *);
__declspec(section ".rodata") static Method54B9DC stateMethods54B[1] = { { 0, -1, (void (*)())SeasonPlayerEditSelectMenu_HandleRosterInput } };
/* Changes how the player selection screen handles input. */
void SeasonPlayerEditSelectMenu_SetRosterStep(void *arg0, s32 arg1) {
    Method54B9DC tbl[1];
    *(s32 *)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->unk2BA8) = arg1;
    tbl[0] = stateMethods54B[0];
    ((void (*)(void *, Method54B9DC))SeasonPlayerEditSelectMenu_InstallRosterStepMethod)(arg0, tbl[arg1]);
}

/* Installs the behavior for the chosen player selection step. */
void SeasonPlayerEditSelectMenu_InstallRosterStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((Unk54CB10 *)(((SeasonPlayerEditSelectMenu *)arg0)->obj2B98))->v[0] = ((Unk54CB10 *)arg1)->v[0];
    ((Unk54CB10 *)(((SeasonPlayerEditSelectMenu *)arg0)->obj2B98))->v[1] = ((Unk54CB10 *)arg1)->v[1];
    ((Unk54CB10 *)(((SeasonPlayerEditSelectMenu *)arg0)->obj2B98))->v[2] = ((Unk54CB10 *)arg1)->v[2];
}
#pragma cplusplus on
extern "C" void SeasonPlayerEditSelectMenu_ResetEdits(u8 *arg0);
extern "C" void Menu_IsButtonDisabled(void *arg0);
extern "C" void SeasonPlayerEdit_CloseSession(void);
extern "C" void Screen_SetState(void *, s32);
extern "C" void SeasonPlayerEdit_SetSelectedPlayer(u8 *arg0, s16 arg1);
extern "C" void Input_IsPreviousTabPressed(void *);
extern "C" void SeasonPlayerEditSelectMenu_RefreshRoster(void *self);
extern "C" void Input_IsNextTabPressed(void *);
#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
int SeasonPlayerEdit_GetSession();
static inline s32 get54BA60(void) { return SeasonPlayerEdit_GetSession(); }
#pragma cplusplus on
struct W54BA60 {
    virtual int vf08();
    virtual int vf0C();
    virtual int vf10();
    virtual int vf14();
    virtual int vf18();
    virtual int vf1C();
    virtual int vf20();
    virtual int vf24();
    virtual int vf28();
    virtual int vf2C();
    virtual int vf30();
    virtual int vf34();
    virtual int vf38();
    virtual int vf3C();
    virtual int vf40();
    virtual int vf44();
    virtual int vf48();
    virtual int vf4C();
};
struct V54BA60 {
    virtual int vf08();
    virtual int vf0C();
    virtual int vf10();
    virtual int vf14();
    virtual int vf18();
    virtual int vf1C();
    virtual int vf20();
    virtual int vf24();
    virtual int vf28();
    virtual int vf2C();
    virtual int vf30();
    virtual int vf34();
    virtual int vf38();
    virtual int vf3C();
    virtual int vf40();
    virtual int vf44();
    virtual int vf48();
    virtual int vf4C();
    virtual int vf50();
    virtual int vf54();
    virtual int vf58();
    virtual int vf5C();
    virtual int vf60();
    virtual int vf64();
    virtual int vf68();
    virtual int vf6C();
    virtual int vf70();
    virtual int vf74();
    virtual int vf78();
    virtual int vf7C();
    virtual int vf80();
    virtual int vf84();
    virtual int vf88();
    virtual int vf8C();
    virtual int vf90();
    virtual int vf94();
    virtual int vf98();
    virtual int vf9C();
    virtual int vfA0();
    virtual int vfA4();
    virtual int vfA8();
    virtual int vfAC();
    virtual int vfB0();
    virtual int vfB4();
    virtual int vfB8(s32);
    virtual int vfBC();
};
struct S54BA60 : public V54BA60 {
    u8 pad[0x2BA4 - 4]; u16 m2ba4; u8 pad2[0x2BAC - 0x2BA6]; u16 h[0x2C]; s32 m2c04; s32 m2c08; W54BA60 *m2c0c; W54BA60 *m2c10;
    u8 pad3[0x2CC8 - 0x2C14]; s32 m2cc8;
};
/* Handles roster tabs, player selection and opening a player card. */
extern "C" void SeasonPlayerEditSelectMenu_HandleRosterInput(void *arg0) {
    S54BA60 *self = (S54BA60 *)arg0;
    s32 t = self->m2c0c->vf4C();
    if (t == 4 || t == 2) {
        self->m2ba4 = 0;
    } else if (t == 1) {
        s32 side = PageArrows_GetIndex(self->m2c10);
        s32 n = ((s32 (*)(void *))ScrollListBase_GetIndex)(self->m2c0c);
        self->m2ba4 = side == 0 ? self->h[n] : self->h[self->m2c04 + n];
    }
    if (self->m2c0c->vf3C() != 0) return;
    if (((s32 (*)(s32))Input_IsNextTabPressed)(0)) {
        self->m2c10->vf48();
        SeasonPlayerEditSelectMenu_RefreshRoster(self);
    } else if (((s32 (*)(s32))Input_IsPreviousTabPressed)(0)) {
        self->m2c10->vf44();
        SeasonPlayerEditSelectMenu_RefreshRoster(self);
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(self);
    } else if (self->m2c0c->vf38()) {
        if (self->m2ba4 != 0) {
            if (Input_IsAcceptPressed(0)) {
                int q = get54BA60();
                ((void (*)(s32, u16))SeasonPlayerEdit_SetSelectedPlayer)(q, self->m2ba4);
                self->vfB8(0);
                ((void (*)(void *, s32))Screen_SetState)(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else if (Input_IsDataPressed(0)) {
                PlayerCard_ShowById(self, self->m2ba4);
            }
        }
    } else if (Input_IsAcceptPressed(0)) {
        s32 r = TabbedScrollList_GetHeaderIndex(self->m2c0c);
        if (r == 0) {
            ((void (*)(void))SeasonPlayerEdit_CloseSession)();
            SeasonScreen_FinishWithSound(self, 1, 1);
        } else if (r == 1) {
            if (((s32 (*)(s32))Menu_IsButtonDisabled)(self->m2cc8)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                SeasonPlayerEditSelectMenu_ResetEdits((u8 *)self);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        }
    } else if (Input_IsCancelPressed(0)) {
        if (TabbedScrollList_GetHeaderIndex(self->m2c0c) == 0) {
            ((void (*)(void))SeasonPlayerEdit_CloseSession)();
            SeasonScreen_FinishWithSound(self, 0, 1);
        }
    }
}
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Remembers which player was chosen for editing. */
void SeasonPlayerEdit_SetSelectedPlayer(u8 *arg0, s16 arg1) {
    ((SeasonPlayerEdit *)arg0)->unk24 = arg1;
}

/* Checks whether a menu button is unavailable. */
void Menu_IsButtonDisabled(void *arg0) {
    Node_IsVisible(M2C_FIELD(arg0, void **, 0xE0));
}

extern void SeasonPlayerEdit_RestoreOriginals(void *);
extern void SeasonPlayerEditSelectMenu_RefreshRoster(void *);
extern int SeasonPlayerEdit_AreEditsUnchanged(void *);
/* Enables the reset button when there are changes to undo. */
void SeasonPlayerEditSelectMenu_RefreshResetButton(u8 *arg0) {
    Menu_SetButtonDisabled(((SeasonPlayerEditSelectMenu *)arg0)->unk2CC8, SeasonPlayerEdit_AreEditsUnchanged((void *)SeasonPlayerEdit_GetSession()));
}

/* Restores the original player details and refreshes the roster. */
void SeasonPlayerEditSelectMenu_ResetEdits(u8 *arg0) {
    SeasonPlayerEdit_RestoreOriginals((void *)SeasonPlayerEdit_GetSession());
    SeasonPlayerEditSelectMenu_RefreshRoster(arg0);
    Menu_SetButtonDisabled(((SeasonPlayerEditSelectMenu *)arg0)->unk2CC8, 1);
}

#pragma cplusplus on
/* Fills the roster list for the active squad tab. */
extern "C" void SeasonPlayerEditSelectMenu_RefreshRoster(void *self) {
    u16 *p;
    void **q;
    s32 a;
    s32 b;
    s32 i;
    u8 *arg0 = (u8 *)self;
    if (PageArrows_GetIndex(((SeasonPlayerEditSelectMenu *)arg0)->tabPanel) == 0) {
        a = ((SeasonPlayerEditSelectMenu *)arg0)->unk2C04;
        b = 0;
    } else {
        a = ((SeasonPlayerEditSelectMenu *)arg0)->unk2C08;
        b = ((SeasonPlayerEditSelectMenu *)arg0)->unk2C04;
    }
    p = (u16 *)((u8 *)&((SeasonPlayerEditSelectMenu *)arg0)->vtable + b * 2);
    q = (void **)arg0;
    for (i = 0; i < a; i++) {
        ((VObj54BD74A *)q[0x2c14 / 4])->vf48(PlayerTable_GetById(*(u16 *)((u8 *)p + 0x2bac)));
        p++;
        q++;
    }
    if (a == 0) {
        SeasonRosterNameRow_ShowEmptyRow(((SeasonPlayerEditSelectMenu *)arg0)->unk2C14);
        a = 1;
    }
    ScrollList_SetCount(((u8 *)((SeasonPlayerEditSelectMenu *)arg0)->tabbedScrollList), a, 4);
    if (((VObj54BD74B *)((SeasonPlayerEditSelectMenu *)arg0)->tabbedScrollList)->vf38() != 0) {
        ((SeasonPlayerEditSelectMenu *)arg0)->unk2BA4 = *(u16 *)(((SeasonPlayerEditSelectMenu *)arg0)->obj2BAC + (b + (s32)ScrollListBase_GetIndex(((SeasonPlayerEditSelectMenu *)arg0)->tabbedScrollList)) * 2);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma ppc_iro_level 0
#pragma opt_optimizecontrolflow off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V54BE64;
typedef struct { u8 b[0x10]; } R54BE64;
typedef struct { u8 b[0x10]; } S54BE64;
class O54BE64 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *TabbedScrollList_New(void *, int);
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void *TabPanel_New(void *, s32, s32);
extern "C" void TabPanel_SetTabPictures(void *, s32, s32 *, s32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void SeasonLayout_GetGridCellPosition(void *, s32, s32 *, s32, s32);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetWidth(void *);
extern "C" s32 Rect_GetHeight(void *);
extern "C" O54BE64 *ScrollListBase_GetScrollBarNode(void *);
typedef struct { u8 p0[0x2C14]; void *a2c14[44]; void *a2cc4[2]; void *a2ccc[2]; } O54BE64m;
extern "C" void TabbedScrollList_InitHeaderByIds(void *arg0, s32 arg1, void *arg2, s32 *arg3, s32 arg4, s32 arg5, s32 arg6);
/* Creates the squad tabs, buttons and scrollable player list. */
extern "C" void SeasonPlayerEditSelectMenu_BuildRosterList(u8 *self)
{
    s32 c[2] = { 0x400000CC, 0x400000D0 };
    s32 a[15] = { 0x40000E44, 0x40000E8C, 0x40000ED4, 0x40000FB4, 0x40000FFC, 0x40001044, 0x4000108C, 0x400010D4, 0x4000111C, 0x40001164, 0x400011AC, 0x400011F4, 0x4000123C, 0x40001314, 0x40000F48 };
    s32 b[15] = { 0x40000B2C, 0x40000B74, 0x40000BBC, 0x40000C04, 0x40000C4C, 0x40000C94, 0x40000CDC, 0x40000D24, 0x40000D6C, 0x40000DB4, 0x400009BC, 0x40000A04, 0x40000A4C, 0x400012CC, 0x40000AC0 };
    s32 d[2] = { 0x400000BC, 0x400000C0 };
    s32 e[2] = { 0x400000C4, 0x400000C8 };
    s32 f[3] = { 0x400000B0, 0x400000B4, 0x400000B8 };
    V54BE64 v90;
    V54BE64 v80;
    V54BE64 v70;
    V54BE64 pos;
    V54BE64 v50;
    S54BE64 s38;
    R54BE64 r28;
    s32 i;
    s32 j;
    s32 k;

    ((SeasonPlayerEditSelectMenu *)self)->tabbedScrollList = TabbedScrollList_New(self, (int)Screen_GetLayer(self, 9));
    ((SeasonPlayerEditSelectMenu *)self)->tabPanel = TabPanel_New(ScrollListBase_GetLayerNode(((SeasonPlayerEditSelectMenu *)self)->tabbedScrollList, 1), 2, 0);
    Pane_SetRoot(((SeasonPlayerEditSelectMenu *)self)->tabPanel, 0);
    TabPanel_SetTabPictures(((SeasonPlayerEditSelectMenu *)self)->tabPanel, FILE_season_namechange, a, 0xF);
    TabPanel_SetTabPictures(((SeasonPlayerEditSelectMenu *)self)->tabPanel, FILE_season_namechange, b, 0xF);
    PageArrows_MoveIconsToLayout(((SeasonPlayerEditSelectMenu *)self)->tabPanel, FILE_season_namechange, e);
    SeasonHelpArrows_SetButtonPositions(((SeasonPlayerEditSelectMenu *)self)->tabPanel, FILE_season_namechange, d);
    for (i = 0; i < 2; i++) {
        ((O54BE64m *)self)->a2cc4[i] = SeasonButton_New(ScrollListBase_GetLayerNode(((SeasonPlayerEditSelectMenu *)self)->tabbedScrollList, 1), i);
        Pane_SetRoot(((O54BE64m *)self)->a2cc4[i], 0);
        SeasonLayout_GetPicturePosition(&pos, (void *)FILE_season_namechange, c[i]);
        Pane_SetPos(((O54BE64m *)self)->a2cc4[i], &pos);
    }
    for (j = 0; j < 2; j++) {
        ((O54BE64m *)self)->a2ccc[j] = CursorFrame_New(ScrollListBase_GetLayerNode(((SeasonPlayerEditSelectMenu *)self)->tabbedScrollList, 0), 0);
        Pane_SetRoot(((O54BE64m *)self)->a2ccc[j], 0);
        if (j == 0) {
            CursorFrame_SetSizeKind(((O54BE64m *)self)->a2ccc[j], 6);
        } else {
            CursorFrame_SetSizeKind(((O54BE64m *)self)->a2ccc[j], 1);
        }
    }
    for (k = 0; k < 0x2C; k++) {
        SeasonLayout_GetGridCellPosition(&v90, FILE_season_namechange, f, k, 4);
        ((O54BE64m *)self)->a2c14[k] = ((void *(*)(void *, s32))SeasonRosterNameRow_New)(ScrollListBase_GetLayerNode(((SeasonPlayerEditSelectMenu *)self)->tabbedScrollList, 3), 1);
        Pane_SetRoot(((O54BE64m *)self)->a2c14[k], 0);
        Pane_SetPos(((O54BE64m *)self)->a2c14[k], &v90);
    }
    Math_ClearVec4(&v80);
    Math_ClearVec4(&v70);
    SeasonLayout_GetPicturePosition(&v50, (void *)FILE_season_namechange, f[0]);
    Math_CopyVec4_F118(&v70, &v50);
    SeasonLayout_GetIntegerBounds(&s38, FILE_season_namechange, f[0], f[1]);
    v80.x = (f32)Rect_GetWidth(&s38);
    SeasonLayout_GetIntegerBounds(&r28, FILE_season_namechange, f[0], f[2]);
    v80.y = (f32)Rect_GetHeight(&r28);
    ScrollList_Init(((SeasonPlayerEditSelectMenu *)self)->tabbedScrollList, ((SeasonPlayerEditSelectMenu *)self)->unk2CD0, &v80, &v70, 0x28, 0x2C, 4);
    for (k = 0; k < 0x2C; k++) {
        ((void (*)(void *, void *, s32))ScrollListBase_AddRowNode)(((SeasonPlayerEditSelectMenu *)self)->tabbedScrollList, ((O54BE64m *)self)->a2c14[k], 0);
    }
    ((void (*)(void *, s32, s32 *,
        s32))ScrollListBase_AddScrollBarByIds)(((SeasonPlayerEditSelectMenu *)self)->tabbedScrollList,
        FILE_season_namechange, c, 1);
    s32 flag;
    if (((SeasonPlayerEditSelectMenu *)self)->unk2BA4) {
        flag = 1;
    } else {
        flag = 0;
    }
    TabbedScrollList_InitHeaderByIds(((SeasonPlayerEditSelectMenu *)self)->tabbedScrollList,
        ((SeasonPlayerEditSelectMenu *)self)->unk2CCC, (void *)FILE_season_namechange, c, 2, 0, flag);
    ScrollListBase_GetScrollBarNode(((SeasonPlayerEditSelectMenu *)self)->tabbedScrollList)->v10(0);
}

/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(void *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on
typedef struct { u8 pad[0x2bac]; u16 id[1]; } S54C374;
struct V54C374 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void *m(); };
struct W54C374 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void m(s32); };
/* Groups players by squad and returns the cursor to the last player picked. */
extern "C" void SeasonPlayerEditSelectMenu_RestoreRosterCursor(u8 *self) {
    void *obj = ((V54C374 *)Season_GetMode())->m();
    s32 n = Roster_CountPlayers();
    s32 i;
    for (i = 0; i < n; i++) {
        ((S54C374 *)self)->id[i] = Roster_GetPlayerIdAt(obj, i, 1);
        void *p = Roster_GetSlot(obj, i);
        if (Roster_GetSlotLevel(p) == 1) (((SeasonPlayerEditSelectMenu *)self)->unk2C04)++;
        else if (Roster_GetSlotLevel(p) == 2) (((SeasonPlayerEditSelectMenu *)self)->unk2C08)++;
    }
    RosterSort_SortIdsByLevel((u16 *)(((SeasonPlayerEditSelectMenu *)self)->obj2BAC), n, obj);
    if (((SeasonPlayerEditSelectMenu *)self)->unk2BA4 != 0) {
        s32 k = 0;
        s32 t = Roster_GetSlotLevel(((void *(*)(u16))Roster_GetPlayerSlot)(((SeasonPlayerEditSelectMenu *)self)->unk2BA4));
        s32 j;
        for (j = 0; j < n; j++) {
            if (t == Roster_GetSlotLevel(((void *(*)(u16))Roster_GetPlayerSlot)(((S54C374 *)self)->id[j]))) {
                if (((SeasonPlayerEditSelectMenu *)self)->unk2BA4 == ((S54C374 *)self)->id[j]) {
                    (((W54C374 *)((SeasonPlayerEditSelectMenu *)self)->tabPanel))->m(t - 1);
                    ScrollList_SetIndex(((SeasonPlayerEditSelectMenu *)self)->tabbedScrollList, k, 0, 1);
                    break;
                }
                k++;
            }
        }
    }
    SeasonPlayerEditSelectMenu_RefreshRoster(self);
    SeasonPlayerEditSelectMenu_RefreshResetButton(self);
    SeasonPlayerEditSelectMenu_SetRosterStep(self, 0);
}
#pragma cplusplus reset

extern void SeasonPlayerEditSelectMenu_RefreshRoster(void *);

extern void Screen_ForgetChild(void *, void *);
extern void Screen_RunState(void *);
extern void SeasonScreen_Init(void *);
extern void Screen_WaitFiles(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_EndSheet(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_Suspend(void *);
extern void Screen_Resume(void *);
extern void fn_1_14344(void);
extern void fn_1_14340(void);
extern void fn_1_1433C(void);
extern void fn_1_14338(void);
extern void fn_1_14334(void);
extern void fn_1_14330(void);
extern s32 fn_1_14320(void *);
extern void Screen_GoToNextScene(void *);
extern void fn_1_1431C(void);
extern void *fn_1_10CA0(void *);
void *lbl_1_data_146720[62] = {
    0, 0, (void *)SeasonPlayerEditSelectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void
    *)Screen_RunState, (void *)SeasonPlayerEditSelectMenu_Release, (void *)SeasonScreen_Init, (void
    *)SeasonScreen_AreFilesReady, (void *)SeasonPlayerEditSelectMenu_RequestFiles, (void *)Screen_WaitFiles, (void
    *)Screen_StartBuild, (void *)SeasonPlayerEditSelectMenu_Build, (void *)Screen_UpdateEnter, (void
    *)SeasonPlayerEditSelectMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void
    *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void
    *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)SeasonPlayerEditSelectMenu_StartEnter, (void *)fn_1_14344, (void *)SeasonPlayerEditSelectMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void
    *)SeasonPlayerEditSelectMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)SeasonPlayerEditSelectMenu_OpenEditor, (void
    *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void
    *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void
    *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, (void *)SeasonPlayerEditSelectMenu_RestoreRosterCursor, 0
};

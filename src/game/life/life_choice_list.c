/* LifeModeTools, LifeChoiceList and LifeHouse. Code from 0x490FB4 to 0x493A1C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/life_mode_tools_data.h"
#include "game/life/rotation_data.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_choice_panel.h"
#include "game/life/life_condition_gauge.h"
#include "game/life/life_contact_panel.h"
#include "game/life/life_retirement_scene.h"
#include "game/life/life_item.h"
#include "game/life/life_people.h"
#include "game/life/life_player_data.h"
#include "game/life/life_school_panel.h"
#include "game/life/life_trait_panel.h"
#include "game/roster/pitch_chart.h"
#include "game/season/player_generator.h"
#include "game/season/schedule_maker.h"
#include "game/season/ui/injury_report_list.h"
#include "game/success/success_game_over.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/life/life_growth_extra.h"
#include "game/match/hud/zone_grid.h"
#include "game/season/roster_and_period_stats.h"
#include "game/league/league_flow.h"
#include "game/life/life_career.h"
#include "game/life/life_position_panel.h"
#include "game/season/condition_and_rotation.h"
#include "game/ui/number_text.h"

/* 0x78 bytes */
typedef struct LifeChoiceEntryListNode {
    /* 00 */ void *vtbl;
    /* 04 */ void *previous;
    /* 08 */ void *next;
    /* 0C */ u8 objC[0x6C];
} LifeChoiceEntryListNode;

/* 0x80 bytes */
typedef struct LifeChoiceEntryList {
    /* 00 */ void *vtbl;
    /* 04 */ LifeChoiceEntryListNode lifeChoiceEntryListNode;
    /* 7C */ u32 unk7C;
} LifeChoiceEntryList;

/* 0x8F0 bytes */
typedef struct LifeChoiceList {
    /* 000 */ Pane pane;
    /* 0DC */ u8 unkDC;
    /* 0E0 */ f32 unkE0;
    /* 0E4 */ f32 unkE4;
    /* 0E8 */ ListCursor cursor;
    /* 154 */ LifeChoiceEntryList lifeChoiceEntries;
    /* 1D4 */ s32 unk1D4;
    /* 1D8 */ u8 pad1D8[0x2];
    /* 1DA */ s16 unk1DA;
    /* 1DC */ s16 unk1DC;
    /* 1DE */ s16 unk1DE;
    /* 1E0 */ s16 unk1E0;
    /* 1E4 */ s32 unk1E4;
    /* 1E8 */ u8 pad1E8[0x8];
    /* 1F0 */ Pane pane1F0;
    /* 2CC */ u8 pad2CC[0x4];
    /* 2D0 */ Pane pane2D0;
    /* 3AC */ u8 pad3AC[0x4];
    /* 3B0 */ void *panel;
    /* 3B4 */ u8 obj3B4[20];
    /* 3C8 */ void *cursorFrame;
    /* 3CC */ u8 pad3CC[0x4];
    /* 3D0 */ u8 unk3D0[5][0x100];
    /* 8D0 */ u8 obj8D0[20];
    /* 8E4 */ void *scrollBar;
    /* 8E8 */ u8 pad8E8[0x8];
} LifeChoiceList;

typedef void (*MenuCallback)(void);

#pragma cplusplus on
struct Pair497930 {
    u16 x, y;
    void operator=(const Pair497930 &o) {
        u16 a = o.x;
        u16 b = o.y;
        y = b;
        x = a;
    }
};
#pragma cplusplus reset
#pragma cplusplus on
struct It483 {
    char *list;
    u32 idx;
    int operator==(const It483 &o) const { return list == o.list && idx == o.idx; }
};
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);

/* packed date: year since 1900, then the month */
#pragma use_lmw_stmw on

static inline void set485(Ent485 *e, V3I485 *v, s32 w) { e->w = w; e->v = *v; }
typedef struct Unk4A2CB4 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    u16 id;
    u16 unk6;
} Unk4A2CB4;
Blob70 *LifeChoiceEntryList_GetAt(void *, u32);
Blob70 *LifeChoiceEntryList_FindEntry(void *, u32);
void *LifeChoiceEntryListIter_Next(void *);
void *LifeChoiceEntryListIter_GetValue(void *);
void *LifeChoiceEntryListIter_Previous(void *);
#pragma cplusplus on
struct V491C90 { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
struct V491CF4 { virtual void vf08(); virtual void *vf0C(); };
#pragma cplusplus reset
s32 ListCursor_MoveUp(void *);
int ListCursor_DidMove(void *);
extern void *lbl_1_bss_1D968[];
extern void *lbl_1_bss_1D938[12];
void LifeChoiceList_StartScroll(char *);
void LifeChoiceEntryListIter_Copy(s32 *, s32 *);
int ListCursor_GetIndex(void *);

#pragma cplusplus on
struct Obj492E34 {
    virtual void vf08(void *);
};
struct Obj492900 {
    virtual void vf08(void *);
    virtual void vf0C(void *);
    virtual void vf10(void *);
    virtual void vf14(void *);
    virtual void vf18(void *);
    virtual void vf1C(void *);
    virtual void vf20(void *);
    virtual void vf24(void *);
    virtual void vf28(void *);
    virtual void vf2C(void *);
    virtual void vf30(void *);
    virtual void vf34(void *);
    virtual void vf38(void *);
    virtual void vf3C(void *);
    virtual void vf40(void *);
};
#pragma cplusplus reset
extern struct Obj492900 *LabelHolder_Access(void *);
extern s32 LifeChoiceList_GetPictureFile(s32);
typedef struct { s32 a[12]; } Tbl492B44;
extern const Tbl492B44 lbl_1_rodata_2CC70;
extern f32 Pane_GetY(void*);
extern void *fn_1_492ED8(void *);
extern void CleanupList_Add(void *, void (*)(void));
void *LifeMood_Create(void *);
extern void *gPlayerFilter;
extern void *LifeItem_GetData(s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Pane_Create(void *);
extern void *ListCursor_Create(void *);
extern void *LifeChoiceEntryList_Create(void *);
extern void LabelHolder_InitNull(void *);
extern void PanelHolder_Init(void *, s32);
extern void *PanelHolder_Destroy(void *, s32);
extern void CursorFrameHolder_Init(void *, s32);
extern void *LabelHolder_Destroy(void *, s32);
extern MenuCallback lbl_1_data_13C280[];
extern void *Pane_Destroy(void *, s32);
extern void *ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
#include "unk8003E330.h"
#include "pair.h"

extern void* lbl_1_bss_1DA18[];

typedef struct Vt491 { int a, b; void (*dtor)(void *, int); } Vt491;
typedef struct Nd491 { Vt491 *vt; struct Nd491 *next; struct Nd491 *prev; } Nd491;
typedef struct Ls491 { int pad; Nd491 head; char pad2[0x6c]; int count; } Ls491;
extern void *lbl_1_data_13C2C0[];
void LifeChoiceEntryList_Clear(void *);
void* LifeChoiceEntryListNode_Destroy(void* arg0, int arg1);
void *LifeChoiceEntryListNode_InitSentinel(void *);
#pragma cplusplus on
struct Obj491CD4 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void *vf14();
};
#pragma cplusplus reset
static inline s32 Unk4A2C14_has(s32 arg0, u32 arg1)
{
    u16 n = Life_GetHistoryCount();
    s32 i;
    for (i = 0; i < n; i++) {
        u16 *e = (u16 *)Life_GetHistoryEntry(i);
        if (e[2] == arg0 && e[3] == arg1) {
            return 1;
        }
    }
    return 0;
}
extern u16 lbl_1_bss_1D998[0x40];

#pragma dont_inline on

#pragma dont_inline reset

extern s32 ListCursor_GetVisibleRow(void *);
extern s32 Pane_SetPosXY();

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

static inline char *skip483C3C(char *node, u32 n) { for (u32 j = 0; j < n; j++) node = *(char **)(node + 4); return node; }
struct It483C3C {
    u32 idx;
    char *list;
    It483C3C(char *l, u32 i) : idx(i), list(l) {}
    bool operator!=(const It483C3C &o) const { return !(list == o.list && idx == o.idx); }
    char *get() const {
        u32 r;
        u32 n = idx / 200;
        char *node = list + 0x10;
        r = idx - n * 200;
        node = skip483C3C(node, n);
        return node + r * 0x14 + 0xC;
    }
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw off
#pragma cplusplus on

extern "C" s32 ListCursor_MoveDown(void *);
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw on

extern void Pane_SetRoot(void *, s32);

extern void CursorFrameHolder_Access(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma optimization_level 1

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

extern s32 PlayerTable_IsPitcher(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma pop

#pragma dont_inline reset

#pragma use_lmw_stmw off
static inline s32 fn_1_489C70_Has(s32 arg0, u32 arg1) {
    s32 n = Life_GetRumorCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2CB4 *p = Life_GetRumorEntry(i);
        if (p->id == arg0 && p->unk6 == arg1) {
            return 1;
        }
    }
    return 0;
}
static inline s32 fn_1_489C70_HasKey(Unk4A2CB4 key) {
    s32 n = Life_GetRumorCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2CB4 *p = Life_GetRumorEntry(i);
        if (p->id == key.id && p->unk6 == key.unk6) {
            return 1;
        }
    }
    return 0;
}

#pragma use_lmw_stmw on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" {
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V48DE8C;

}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 ListCursor_MoveDown(void *);

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma pop

#pragma dont_inline off
#pragma inline_depth(8)
static inline int lo48F8AC(s32 k) { return k < 0x3c; }
static inline int hi48F8AC(s32 k) { return k > 0x40; }
#pragma optimization_level 3
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma opt_lifetimes off

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_lifetimes reset
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
extern u32 lbl_1_data_13A84C[];
}
static inline int Grow490130(L490130 *list) {
    Node490130 *node = (Node490130 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490130 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490130(L490130 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490130(list);
    }
}
static inline void A(L490130 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0xac) if ((s32)*e <= 0xb0) {
                Push490130(list, e);
            }
        }
}
static inline void B(L490130 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = (u16 *)Life_GetEquippedItem(j);
            if ((s32)*e >= 0xac) if ((s32)*e <= 0xb0) {
                Push490130(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
}
static inline int Grow490340(L490340 *list) {
    Node490340 *node = (Node490340 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490340 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490340(L490340 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490340(list);
    }
}
static inline void A(L490340 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0xB1) if ((s32)*e <= 0xB4) {
                Push490340(list, e);
            }
        }
}
static inline void B(L490340 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = (u16 *)Life_GetEquippedItem(j);
            if ((s32)*e >= 0xB1) if ((s32)*e <= 0xB4) {
                Push490340(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
}
static inline int Grow490B94(L490B94 *list) {
    Node490B94 *node = (Node490B94 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490B94 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490B94(L490B94 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490B94(list);
    }
}
static inline void A(L490B94 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0x3C) if ((s32)*e <= 0x40) {
                Push490B94(list, e);
            }
        }
}
static inline void B(L490B94 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = (u16 *)Life_GetEquippedItem(j);
            if ((s32)*e >= 0x3C) if ((s32)*e <= 0x40) {
                Push490B94(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
}
static inline int Grow490DA4(L490DA4 *list) {
    Node490DA4 *node = (Node490DA4 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490DA4 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490DA4(L490DA4 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490DA4(list);
    }
}
static inline void A(L490DA4 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0xB5) if ((s32)*e <= 0xB9) {
                Push490DA4(list, e);
            }
        }
}
static inline void B(L490DA4 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = (u16 *)Life_GetEquippedItem(j);
            if ((s32)*e >= 0xB5) if ((s32)*e <= 0xB9) {
                Push490DA4(list, e);
            }
        }
}

#pragma pop

extern const u32 gLifeHouses[];

/* Tells the price of a house. */
u32 LifeHouse_GetPrice(s32 arg0) {
    return gLifeHouses[arg0 * 5];
}

/* Tells what is paid for a house when it is sold: half its price. */
u32 LifeHouse_GetResale(s32 arg0) {
    return gLifeHouses[arg0 * 5 + 1];
}

extern void *Pane_Create(void *);
/* Tells the monthly rent of the rented condo. */
u32 LifeHouse_GetRent(s32 arg0) {
    return gLifeHouses[arg0 * 5 + 2];
}

/* Tells what must be paid when moving into the rented condo. */
u32 LifeHouse_GetDeposit(s32 arg0) {
    return gLifeHouses[arg0 * 5 + 3];
}

/* Tells how many cars fit in the garage of a house. */
u32 LifeHouse_GetGarageSize(s32 arg0) {
    return ((u8 *)&gLifeHouses[arg0 * 5])[0x10];
}

/* Tells how many articles fit in a house. */
u32 LifeHouse_GetStorageSize(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    return ((u8 *)&gLifeHouses[arg0 * 5])[0x11];
}

/* Tells how much more energy a house gives each day. */
s32 LifeHouse_GetEnergyBonus(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    return ((u8 *)&gLifeHouses[arg0 * 5])[0x12];
}

/* Tells if a house is rented. */
s32 LifeHouse_IsRental(s32 arg0) {
    return ((u8 *)&gLifeHouses[arg0 * 5])[0x13] != 0;
}

/* Works out the monthly payment of a loan of ten years. */
u32 LifeHouse_CalcPayment(u32 arg0) {
    return arg0 / 120;
}

#pragma cplusplus on
#pragma cplusplus reset
/* Works out the first payment of a loan, with what is left of the division. */
u32 LifeHouse_CalcFirstPayment(u32 arg0) {
    return arg0 % 120 + arg0 / 120;
}

#pragma cplusplus on
extern "C" void *LifeChoiceList_Create(void *);
extern "C" void LifeChoiceList_Fill(void *, void *);
/* Creates the list of choices of MLB Life: agents, hobbies, books, movies and so on. */
extern "C" void *LifeChoiceList_New(void *arg0, void *arg1, void *arg2) {
    void *obj = Memory_New(0x8F0);
    if (obj != 0) {
        obj = LifeChoiceList_Create(obj);
    }
    if (obj == 0) {
        return 0;
    }
    Screen_AttachNode(obj, arg0);
    ((Obj492900 *)obj)->vf3C(arg1);
    LifeChoiceList_Fill(obj, arg2);
    return obj;
}
extern "C" void LifeChoiceList_Build(u8 *self, void *parent);
extern "C" void *LifeChoiceList_Destroy(u8 *arg0, int arg1);
extern "C" void *LifeChoiceEntryList_Destroy(void *arg0, int arg1);
extern "C" int LifeChoiceEntryListNode_GetPrevious(int* arg0);
extern "C" s32 LifeChoiceEntryListNode_GetNext(void *arg0);
extern "C" void *LifeChoiceEntryListNode_GetValue(void *arg0);
extern "C" void* LifeModeTools_Destroy(void* arg0, int arg1);
extern "C" void fn_1_492CD8(void);
extern "C" void LifeModeTools_CreatePlayerFilter(void);
extern "C" s32 fn_1_492D64(void);
extern "C" void* LifeModeTools_NewData(void* arg0, void* arg1);
extern "C" void* fn_1_492D74(void);
extern "C" void* LifeModeTools_NewModeData(void);
extern "C" void* fn_1_492DD4(void);
extern "C" void* fn_1_492E04(void);
extern "C" void* LifeModeTools_NewDayWork(void);
extern "C" void* fn_1_492EA8(void);
extern "C" void* LifeModeTools_NewGameTime(void);
extern "C" void* LifeModeTools_NewCalendar(void);
extern "C" void* fn_1_492F84(void);
extern "C" void* LifeModeTools_NewStatsKeeper(void);
extern "C" void* LifeModeTools_NewMessageQueue(void);
extern "C" void* fn_1_4930EC(void);
extern "C" void* fn_1_49311C(void);
extern "C" void fn_1_49314C(void);
extern "C" void LifeModeTools_CreateInjury(void);
extern "C" void LifeModeTools_CreateMatch(VObj5C *self);
extern "C" void LifeModeTools_CreateMood(void);
extern "C" void LifeModeTools_CreateRotation(void);
extern "C" s32 LifeModeTools_GetPlayerCapacity(void);
extern "C" s32 LifeModeTools_GetFirstPlayerId(void);
extern "C" int LifeModeTools_GetLastPlayerId(void);
extern "C" int LifeModeTools_GetMaxYears(void);
extern "C" void fn_1_493664(void);
extern "C" void* fn_1_493668(void* arg0, int arg1);
extern "C" s32 Pane_TryCast(s32, void *, s32 *);
extern "C" void Pane_GetLocalRect(f32 *);
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
extern "C" void Pane_ClearChanged(void *);
extern "C" void Pane_StartClip(void *);
extern "C" void Pane_EndClip(void *);
const u32 gLifeHouses[30] = {
    0, 0, 10, 200, 0x1140201, 1000, 500, 0, 0, 0x11e0400, 10000, 5000, 0, 0, 0x2280800, 50000, 25000, 0, 0,
    0x2320a00, 0x186a0, 50000, 0, 0, 0x33c0f00, 0xf4240, 0x7a120, 0, 0, 0x6501900
};

/* Starts the list of choices of MLB Life. */
void *LifeChoiceList_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13C280);
    ListCursor_Create(&((LifeChoiceList *)arg0)->cursor);
    LifeChoiceEntryList_Create(&((LifeChoiceList *)arg0)->lifeChoiceEntries);
    Pane_Create(&((LifeChoiceList *)arg0)->pane1F0);
    Pane_Create(&((LifeChoiceList *)arg0)->pane2D0);
    PanelHolder_Init(&((LifeChoiceList *)arg0)->panel, 0);
    __construct_array(((LifeChoiceList *)arg0)->obj3B4, (void *)PanelHolder_InitNull, (void *)PanelHolder_Destroy, 4, 5);
    CursorFrameHolder_Init(&((LifeChoiceList *)arg0)->cursorFrame, 0);
    __construct_array(((LifeChoiceList *)arg0)->unk3D0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 5);
    __construct_array(((LifeChoiceList *)arg0)->obj8D0, (void *)LabelHolder_InitNull, (void *)LabelHolder_Destroy, 4, 5);
    ((LifeChoiceList *)arg0)->unkDC = 0;
    ((LifeChoiceList *)arg0)->unkE0 = ((LifeChoiceList *)arg0)->unkE4 = 0.0f;
    return arg0;
}

#pragma cplusplus reset

extern void LabelHolder_Init(s32 *, s32);
void LabelHolder_InitNull(void *arg0) {
    LabelHolder_Init(arg0, 0);
}

void *LifeChoiceEntryList_Create(void *arg0) {
    ((LifeChoiceEntryList *)arg0)->vtbl = ((unsigned int *)lbl_1_data_13C2C0);
    LifeChoiceEntryListNode_InitSentinel(&((LifeChoiceEntryList *)arg0)->lifeChoiceEntryListNode);
    *(int *)((u8 *)&((LifeChoiceEntryList *)arg0)->unk7C) = 0;
    return arg0;
}

extern MenuCallback lbl_1_data_13C2D0[];
void *LifeChoiceEntryListNode_InitSentinel(void *);
void LifeChoiceEntryListNode_InitBase(void *);
void *LifeChoiceEntryListNode_InitSentinel(void *arg0) {
    LifeChoiceEntryListNode_InitBase(arg0);
    ((LifeChoiceEntryListNode *)arg0)->vtbl = ((unsigned char *)lbl_1_data_13C2D0);
    ((LifeChoiceEntryListNode *)arg0)->next = arg0;
    ((LifeChoiceEntryListNode *)arg0)->previous = arg0;
    return arg0;
}

extern s32 lbl_1_data_13C2E8[];
#pragma dont_inline on
void LifeChoiceEntryListNode_InitBase(void *arg0) {
    ((LifeChoiceEntryListNode *)arg0)->vtbl = ((unsigned char *)lbl_1_data_13C2E8);
}
#pragma dont_inline reset
void *LifeChoiceEntryListNode_Create(void *, Blob70 *);

extern void* LifeChoiceEntryListNode_DestroyBase(void*, int);
extern void LifeChoiceEntryListNode_Free(void*);
void* LifeChoiceEntryListNode_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LifeChoiceEntryListNode_DestroyBase(arg0, 0); if (arg1 > 0) LifeChoiceEntryListNode_Free(arg0); } return arg0;
}

void LifeChoiceEntryListNode_Free(void *arg0) {
    Memory_Delete(arg0);
}

#pragma dont_inline on
void *LifeChoiceEntryList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((LifeChoiceEntryList *)arg0)->vtbl = ((unsigned int *)lbl_1_data_13C2C0);
        LifeChoiceEntryList_Clear(arg0);
        *(int *)((u8 *)&((LifeChoiceEntryList *)arg0)->lifeChoiceEntryListNode.previous) = 0;
        ((LifeChoiceEntryList *)arg0)->lifeChoiceEntryListNode.next = 0;
        LifeChoiceEntryListNode_Destroy(&((LifeChoiceEntryList *)arg0)->lifeChoiceEntryListNode, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
void LifeChoiceEntryList_Clear(void *);
void LifeChoiceEntryList_PopBack(void *);
void LifeChoiceEntryList_GetEnd(void *, void *);
void LifeChoiceEntryList_GetBegin(void *, void *);
void LifeChoiceEntryList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((LifeChoiceEntryList_GetEnd)(&end, arg0), (LifeChoiceEntryList_GetBegin)(&begin, arg0), LifeChoiceEntryListIter_NotEqual(&begin, &end))
        LifeChoiceEntryList_PopBack(arg0);
}

#pragma cplusplus on
extern "C" void LifeChoiceEntryList_PopBack(void *arg0_) {
    Ls491 *arg0 = (Ls491 *)arg0_;
    Nd491 *n = arg0->head.next;
    n->next->prev = &arg0->head;
    arg0->head.next = arg0->head.next->next;
    if (n != &arg0->head) {
        n->prev = 0;
        n->next = 0;
        if (n != 0) ((Obj491 *)n)->vf08(1);
    }
    arg0->count--;
}
#pragma cplusplus reset
void LifeChoiceEntryListIter_Set(int *, int);
#pragma dont_inline on
void LifeChoiceEntryList_GetBegin(void *arg0, void *arg1) { LifeChoiceEntryListIter_Set((int *)arg0, (int)((LifeChoiceEntryList *)arg1)->lifeChoiceEntryListNode.next); }
#pragma dont_inline reset

void LifeChoiceEntryListIter_Set(int* arg0, int arg1) { *(int *)&((LifeChoiceEntryList *)arg0)->vtbl = arg1; }

#pragma dont_inline on
void LifeChoiceEntryList_GetEnd(void *arg0, void *arg1) { LifeChoiceEntryListIter_Set((int *)arg0, (int)&((LifeChoiceEntryList *)arg1)->lifeChoiceEntryListNode); }
#pragma dont_inline reset

typedef struct LifeChoiceEntryListIter {
    /* 00 */ void *unk0;
} LifeChoiceEntryListIter;

int LifeChoiceEntryListIter_NotEqual(void *arg0, void *arg1) { return (int)((LifeChoiceEntryListIter *)arg0)->unk0 != *(int *)arg1; }

extern void *CursorFrameHolder_Destroy(void *, s32);
/* Deletes the list of choices of MLB Life. */
void *LifeChoiceList_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(((LifeChoiceList *)arg0)->obj8D0, (void *)LabelHolder_Destroy, 4, 5);
        __destroy_arr(((LifeChoiceList *)arg0)->unk3D0, (void *)Picture_Destroy, 0x100, 5);
        CursorFrameHolder_Destroy(&((LifeChoiceList *)arg0)->cursorFrame, -1);
        __destroy_arr(((LifeChoiceList *)arg0)->obj3B4, (void *)PanelHolder_Destroy, 4, 5);
        PanelHolder_Destroy(&((LifeChoiceList *)arg0)->panel, -1);
        Pane_Destroy(&((LifeChoiceList *)arg0)->pane2D0, -1);
        Pane_Destroy(&((LifeChoiceList *)arg0)->pane1F0, -1);
        LifeChoiceEntryList_Destroy(&((LifeChoiceList *)arg0)->lifeChoiceEntries, -1);
        ListCursor_Destroy(&((LifeChoiceList *)arg0)->cursor, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma push
#pragma opt_lifetimes off
int ListCursor_SetCount();
#pragma dont_inline on
#pragma cplusplus on
class O4915C8 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
extern "C" {
void ListCursor_SetOrientation(void *, s32);
void ListCursor_SetColumns(void *, s32);
void PanelHolder_Set(void *, void *);
void *PanelHolder_Access(void *);
void CursorFrameHolder_Set(void *, void *);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetRect(void *, void *);
void Pane_SetClipping(void *, s32);
void *Label_Add(void *, s32, u16);
void LabelHolder_Set(void *, void *);
s32 ListCursor_GetCount(void *);
void *ScrollBar_Add(void *, void *, s32, s32, s32, f32, s32, s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
extern const s32 lbl_1_rodata_14CE8;
}

/* Builds the list of choices: frame, five rows, texts, bar and cursor. */
extern "C" void LifeChoiceList_Build(u8 *self, void *parent)
{
    s32 dx;
    f32 v[4];
    s32 x;
    s32 y;
    s32 i;
    s32 t;
    s16 *p;

    ((void (*)(void *, s32))Pane_SetRoot)(self, 0);
    ListCursor_SetOrientation(&((LifeChoiceList *)self)->cursor, 1);
    ((s32 (*)(void *, s32))ListCursor_SetCount)(self + OFFSET_OF(LifeChoiceList, cursor), 1);
    ListCursor_SetColumns(self + OFFSET_OF(LifeChoiceList, cursor), 1);
    ListCursor_SetScrollByLine(self + OFFSET_OF(LifeChoiceList, cursor), 1);
    PanelHolder_Set(&((LifeChoiceList *)self)->panel, ((void * (*)(void *, s32))Screen_CreatePanel)(self, 0));
    ((void (*)(void *, s32))Pane_SetRoot)(PanelHolder_Access(self + OFFSET_OF(LifeChoiceList, panel)), 0);
    p = Layout_GetPlace(FILE_mylife_icon_select, 0x40000034);
    x = p[0];
    y = p[1];
    p = Layout_GetPlace(FILE_mylife_icon_select, 0x40000030);
    x -= p[0];
    y -= p[1];
    ((O4915C8 *)PanelHolder_Access(self + OFFSET_OF(LifeChoiceList, panel)))->v3C(x, y);
    Math_ClearRect(v);
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeChoiceList *)self)->pane2D0, self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + OFFSET_OF(LifeChoiceList, pane2D0), 0);
    ((LifeChoiceList *)self)->unk1E4 = Layout_GetPlace(FILE_mylife_icon_select, 0x40000040)[1];
    p = Layout_GetPlace(FILE_mylife_icon_select, 0x40000038);
    ((LifeChoiceList *)self)->unk1E4 -= p[1];
    ((void (*)(void *, void *))fn_1_71920)(self + OFFSET_OF(LifeChoiceList, unk1DA), p);
    p = Layout_GetPlace(FILE_mylife_icon_select, 0x4000003C);
    dx = p[0];
    dx -= ((LifeChoiceList *)self)->unk1DA;
    v[0] = ((LifeChoiceList *)self)->unk1DA;
    v[1] = ((LifeChoiceList *)self)->unk1DC;
    v[2] = p[0];
    v[3] = ((LifeChoiceList *)self)->unk1DC + ((LifeChoiceList *)self)->unk1E4 * 4;
    Pane_SetRectTransformed(self + OFFSET_OF(LifeChoiceList, pane2D0), 1);
    Pane_SetRect(self + OFFSET_OF(LifeChoiceList, pane2D0), v);
    Pane_SetClipping(self + OFFSET_OF(LifeChoiceList, pane2D0), 1);
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeChoiceList *)self)->pane1F0, self + OFFSET_OF(LifeChoiceList, pane2D0));
    ((void (*)(void *, s32))Pane_SetRoot)(self + OFFSET_OF(LifeChoiceList, pane1F0), 0);
    ((void (*)(void *, void *))fn_1_71920)((u8 *)&((LifeChoiceList *)self)->unk1DE, Layout_GetPlace(FILE_mylife_icon_select, 0x4000004C));
    x = lbl_1_rodata_14CE8;
    for (i = 0; i < 5; i++) {
        PanelHolder_Set(self + OFFSET_OF(LifeChoiceList, obj3B4) + i * 4, ((void * (*)(void *, s32))Screen_CreatePanel)(self + OFFSET_OF(LifeChoiceList, pane1F0), 1));
        ((void (*)(void *, s32))Pane_SetRoot)(PanelHolder_Access(self + OFFSET_OF(LifeChoiceList, obj3B4) + i * 4), 0);
        ((O4915C8 *)PanelHolder_Access(self + OFFSET_OF(LifeChoiceList, obj3B4) + i * 4))->v3C(dx, ((LifeChoiceList *)self)->unk1E4);
        ((O4915C8 *)PanelHolder_Access(self + OFFSET_OF(LifeChoiceList, obj3B4) + i * 4))->v10(0);
        ((void (*)(void *, void *))Screen_AttachNode)(self + OFFSET_OF(LifeChoiceList, unk3D0) + i * 0x100, (void *)PanelHolder_Get((s32 *)(self + OFFSET_OF(LifeChoiceList, obj3B4) + i * 4)));
        ((void (*)(void *, s32))Pane_SetRoot)(self + OFFSET_OF(LifeChoiceList, unk3D0) + i * 0x100, 0);
        LabelHolder_Set(self + OFFSET_OF(LifeChoiceList, obj8D0) + i * 4, Label_Add(self + OFFSET_OF(LifeChoiceList, pane1F0), 0x30, x));
        ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))LabelHolder_Access)(self + OFFSET_OF(LifeChoiceList, obj8D0) + i * 4), 0);
        ((O4915C8 *)((void * (*)(void *))LabelHolder_Access)(self + OFFSET_OF(LifeChoiceList, obj8D0) + i * 4))->v10(0);
    }
    t = Layout_GetPlace(FILE_mylife_icon_select, 0x40000048)[1];
    p = Layout_GetPlace(FILE_mylife_icon_select, 0x40000044);
    t -= p[1];
    ((LifeChoiceList *)self)->scrollBar = ScrollBar_Add(parent, self, ListCursor_GetCount(self + OFFSET_OF(LifeChoiceList, cursor)), 4, 0, 0.125f, t, 0, 1);
    ((void (*)(void *, s32))Pane_SetRoot)(fn_1_10D1C(((LifeChoiceList *)self)->scrollBar), 0);
    ScrollBar_SetPos(((LifeChoiceList *)self)->scrollBar, p[0], p[1]);
    CursorFrameHolder_Set(&((LifeChoiceList *)self)->cursorFrame, ((void * (*)(void *, s32))CursorFrame_New)(self, 0));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))CursorFrameHolder_Access)(self + OFFSET_OF(LifeChoiceList, cursorFrame)), 0);
    t = Layout_GetPlace(FILE_mylife_icon_select, 0x4000003C)[0];
    t -= ((LifeChoiceList *)self)->unk1DA;
    CursorFrame_SetSize(((void * (*)(void *))CursorFrameHolder_Access)(self + OFFSET_OF(LifeChoiceList, cursorFrame)), t, ((LifeChoiceList *)self)->unk1E4);
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma pop

/* Moves the cursor of the list of choices up. */
void LifeChoiceList_MoveUp(u8 *arg0) {
    ListCursor_MoveUp(&((LifeChoiceList *)arg0)->cursor);
    if (ListCursor_DidMove(arg0 + OFFSET_OF(LifeChoiceList, cursor)) == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (ListCursor_DidWrap(arg0 + OFFSET_OF(LifeChoiceList, cursor)) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    LifeChoiceList_StartScroll((char *)arg0);
}

s32 ListCursor_MoveDown(void *);
/* Moves the cursor of the list of choices down. */
void LifeChoiceList_MoveDown(u8 *arg0) {
    ListCursor_MoveDown(&((LifeChoiceList *)arg0)->cursor);
    if (ListCursor_DidMove(arg0 + OFFSET_OF(LifeChoiceList, cursor)) == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (ListCursor_DidWrap(arg0 + OFFSET_OF(LifeChoiceList, cursor)) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    LifeChoiceList_StartScroll((char *)arg0);
}

#pragma optimize_for_size on
void * lbl_1_bss_1D968[12];
void * lbl_1_bss_1D938[12];
/* Keeps the option chosen in the list. */
void LifeChoiceList_Accept(u8 *arg0) {
    Blob70 buf;
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    buf = *LifeChoiceEntryList_GetAt(&((LifeChoiceList *)arg0)->lifeChoiceEntries, ListCursor_GetIndex(&((LifeChoiceList *)arg0)->cursor));
    lbl_1_bss_1D938[((LifeChoiceList *)arg0)->unk1D4] = (void *)buf.w[0];
    lbl_1_bss_1D968[((LifeChoiceList *)arg0)->unk1D4] = (void *)buf.w[26];
}
#pragma optimize_for_size reset

Blob70 *LifeChoiceEntryList_GetAt(void *arg0, u32 arg1) {
    return LifeChoiceEntryList_FindEntry(arg0, arg1);
}

Blob70 *LifeChoiceEntryList_FindEntry(void *arg0_, u32 arg1) {
    u8 *arg0 = (u8 *)arg0_;
    s32 it;
    s32 last;
    u32 i;
    LifeChoiceEntryList_GetBegin(&it, arg0);
    if (arg1 <= (((LifeChoiceEntryList *)arg0)->unk7C >> 1)) {
        for (i = 0; i < arg1; i++) {
            LifeChoiceEntryListIter_Next(&it);
        }
        return LifeChoiceEntryListIter_GetValue(&it);
    }
    LifeChoiceEntryList_GetEnd(&last, arg0);
    LifeChoiceEntryListIter_Copy(&it, &last);
    for (i = ((LifeChoiceEntryList *)arg0)->unk7C; i > arg1; i--) {
        LifeChoiceEntryListIter_Previous(&it);
    }
    return LifeChoiceEntryListIter_GetValue(&it);
}

#pragma cplusplus on
extern "C" void *LifeChoiceEntryListIter_Next(void *arg0) {
    *(void **)arg0 = (((V491C90 *)((LifeChoiceEntryListIter *)arg0)->unk0))->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LifeChoiceEntryListIter_GetValue(void *arg0) {
    return (((Obj491CD4 *)((LifeChoiceEntryListIter *)arg0)->unk0))->vf14();
}
#pragma cplusplus reset
void LifeChoiceEntryListIter_Copy(s32 *arg0, s32 *arg1) { *(s32 *)&((LifeChoiceEntryListIter *)arg0)->unk0 = (s32)((LifeChoiceEntryListIter *)arg1)->unk0; }

#pragma cplusplus on
extern "C" void *LifeChoiceEntryListIter_Previous(void *arg0) {
    *(void **)arg0 = (((V491CF4 *)((LifeChoiceEntryListIter *)arg0)->unk0))->vf0C();
    return arg0;
}
#pragma cplusplus reset

/* Tells the option chosen last in a kind of list. */
void *LifeChoiceList_GetChoice(s32 arg0) {
    return lbl_1_bss_1D938[arg0];
}

extern void* lbl_1_bss_1D968[12];
/* Gives the article chosen last in a kind of list. */
void *LifeChoiceList_GetChosenItem(s32 arg0) {
    return lbl_1_bss_1D968[arg0];
}

int LifeChoiceList_CopyName(int arg0, u16 *arg1, u16 *arg2) {
    int i, j;
    if (arg1 == 0) return arg0;
    if (arg2 == 0) {
        *arg1 = 0xFFFF;
    }
    arg0 = 0;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            *arg1 = *arg2;
            if (*arg1 == 0xFFFF) return arg0;
            arg2++;
            arg1++;
        }
        arg0 += 7;
    }
    return arg0;
}
u32 lbl_1_data_13C1B0[10] = { 0, 0, 1, 2, 3, 4, 5, 6, 7, 8 };
static u32 tblB491E1C[10] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
static u32 tblC491E1C[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 };
typedef struct { s32 id; s32 v; u16 name[48]; void *p; } Ev491E1C;

#define LIST491E1C(FILL) \
    { \
        Vec491E1C v; \
        LifeItemList_Create(&v); \
        FILL(&v, Life_IsAtHome()); \
        for (k = 0; k < fn_1_469FD0(&v); k++) { \
            ev.id = *(u16 *)*((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k); \
            ev.v = (s32)LifeItem_GetPicture(ev.id); \
            ev.p = *((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k); \
            LifeChoiceList_CopyName((int)self, ev.name, ((u16 *(*)(s32))LifeItem_GetName)(*(u16 *)*((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k))); \
            LifeChoiceEntryList_PushBack(self + 0x154, (Blob70 *)&ev); \
        } \
        LifeItemList_Destroy(&v, -1); \
    }

#pragma opt_common_subs off
#pragma dont_inline on
/* Fills the list with what can be chosen: agents, hobbies, books, movies, cars. */
void LifeChoiceList_Fill(void * self_, void * n_) {
    void LifeChoiceList_ShowRows(u8 *);
    void LifeChoiceList_PlaceCursor(char *arg0);
    void* LifeChoiceEntryList_GetCount(char* arg0);
    void LifeChoiceEntryList_PushBack(void *arg0, Blob70 *arg1);
    void LifeItem_GetName(int arg0);
    void LifeItemList_GetAt(void);
    u8 * self = (u8 *)self_;
    u32 n = (u32)n_;
    Ev491E1C ev;
    s32 i;
    u32 k;

    *(u32 *)((u8 *)&((LifeChoiceList *)self)->unk1D4) = n;
    LifeChoiceEntryList_Clear(&((LifeChoiceList *)self)->lifeChoiceEntries);
    switch (n) {
    case 0:
        for (i = 1; i < 10; i++) {
            if (LifeHobby_CanInvite(i)) {
                ev.id = i;
                ev.v = LifeHobby_GetPicture(i);
                ((s32 (*)())LifeChoiceList_CopyName)((int)self, ev.name, LifeText_GetName(0xB, lbl_1_data_13C1B0[i]));
                LifeChoiceEntryList_PushBack(self + OFFSET_OF(LifeChoiceList, lifeChoiceEntries), (Blob70 *)&ev);
            }
        }
        break;
    case 1:
        for (i = 0; i < 10; i++) {
            ev.id = i;
            ev.v = LifeDatePlace_GetPicture(i);
            ((s32 (*)())LifeChoiceList_CopyName)((int)self, ev.name, LifeText_GetName(0xF, tblB491E1C[i]));
            LifeChoiceEntryList_PushBack(self + OFFSET_OF(LifeChoiceList, lifeChoiceEntries), (Blob70 *)&ev);
        }
        break;
    case 2:
        for (i = 0; i < 16; i++) {
            ev.id = i;
            ev.v = LifeGift_GetPicture(i);
            ((s32 (*)())LifeChoiceList_CopyName)((int)self, ev.name, LifeText_GetName(0xE, tblC491E1C[i]));
            LifeChoiceEntryList_PushBack(self + OFFSET_OF(LifeChoiceList, lifeChoiceEntries), (Blob70 *)&ev);
        }
        break;
    case 3:
        for (i = 1; i <= 5; i++) {
            if (LifeContactBook_FindPerson(LifeContactBook_Get(), i)) {
                ev.id = i;
                ev.v = LifeFace_GetAgent(i - 1);
                ((s32 (*)())LifeChoiceList_CopyName)((int)self, ev.name, LifeText_GetName(3, i - 1));
                LifeChoiceEntryList_PushBack(self + OFFSET_OF(LifeChoiceList, lifeChoiceEntries), (Blob70 *)&ev);
            }
        }
        break;
    case 4:
        LIST491E1C(LifeHobby_ListGolfClubs)
        break;
    case 5:
        LIST491E1C(LifeHobby_ListDarts)
        break;
    case 6:
        LIST491E1C(LifeHobby_ListFishingRods)
        break;
    case 7:
        for (i = 0; i < Life_CountCars(); i++) {
            u8 *p = ((u8 *(*)(s32))Life_GetCar)(i);
            ev.id = i;
            ev.v = LifeCar_GetPicture(p[0], p[1]);
            ev.p = p;
            ((s32 (*)())LifeChoiceList_CopyName)((int)self, ev.name, ((s32 (*)())LifeCar_GetName)(p[0]));
            LifeChoiceEntryList_PushBack(self + OFFSET_OF(LifeChoiceList, lifeChoiceEntries), (Blob70 *)&ev);
        }
        break;
    case 8:
        LIST491E1C(LifeHobby_ListCds)
        break;
    case 9:
        LIST491E1C(LifeHobby_ListVideoGames)
        break;
    case 10:
        LIST491E1C(LifeHobby_ListBooks)
        break;
    case 11:
        for (i = 1; i < 10; i++) {
            if (LifeHobby_HasWhatItNeeds(i)) {
                ev.id = i;
                ev.v = LifeHobby_GetPicture(i);
                ((s32 (*)())LifeChoiceList_CopyName)((int)self, ev.name, LifeText_GetName(0xB, lbl_1_data_13C1B0[i]));
                LifeChoiceEntryList_PushBack(self + OFFSET_OF(LifeChoiceList, lifeChoiceEntries), (Blob70 *)&ev);
            }
        }
        break;
    }
    ListCursor_SetCount((void *)&((LifeChoiceList *)self)->cursor, LifeChoiceEntryList_GetCount((void *)&((LifeChoiceList *)self)->lifeChoiceEntries));
    if ((u32)LifeChoiceEntryList_GetCount((void *)&((LifeChoiceList *)self)->lifeChoiceEntries) < 4) {
        ListCursor_SetVisibleRows((void *)&((LifeChoiceList *)self)->cursor, LifeChoiceEntryList_GetCount((void *)&((LifeChoiceList *)self)->lifeChoiceEntries));
    } else {
        ListCursor_SetVisibleRows(&((LifeChoiceList *)self)->cursor, 4);
    }
    ScrollBar_SetCount(*(void * *)((u8 *)((LifeChoiceList *)self) + OFFSET_OF(LifeChoiceList, scrollBar)), (s32)LifeChoiceEntryList_GetCount((void *)&((LifeChoiceList *)self)->lifeChoiceEntries));
    if ((u32)LifeChoiceEntryList_GetCount((void *)&((LifeChoiceList *)self)->lifeChoiceEntries) > 4) {
        ScrollBar_SetPosition(((LifeChoiceList *)self)->scrollBar, ListCursor_GetFirstRow(&((LifeChoiceList *)self)->cursor) + ((s32 (*)())ListCursor_GetVisibleRows)(&((LifeChoiceList *)self)->cursor) - 1, 0);
    }
    ((s32 (*)())LifeChoiceList_ShowRows)((char *)self);
    LifeChoiceList_PlaceCursor((char *)self);
}
#pragma dont_inline reset
#pragma opt_common_subs reset

void LifeChoiceEntryList_PushBack(void *arg0, Blob70 *arg1) {
    Blob70 tmp;
    void *node = Memory_NewInHeap(0x78, 1);
    if (node != 0) {
        tmp = *arg1;
        node = LifeChoiceEntryListNode_Create(node, &tmp);
    }
    *(void **)((char *)node + 4) = ((LifeChoiceEntryList *)arg0)->lifeChoiceEntryListNode.previous;
    *(void **)((char *)node + 8) = &((LifeChoiceEntryList *)arg0)->lifeChoiceEntryListNode;
    *(void **)(((char *)((LifeChoiceEntryList *)arg0)->lifeChoiceEntryListNode.previous) + 8) = node;
    ((LifeChoiceEntryList *)arg0)->lifeChoiceEntryListNode.previous = node;
    ((*(s32 *)&((LifeChoiceEntryList *)arg0)->unk7C))++;
}

#pragma optimization_level 2
void *LifeChoiceEntryListNode_Create(void *arg0, Blob70 *arg1) {
    LifeChoiceEntryListNode_InitBase(arg0);
    ((LifeChoiceEntryListNode *)arg0)->vtbl = ((unsigned char *)lbl_1_data_13C2D0);
    *(Blob70 *)&((LifeChoiceEntryListNode *)arg0)->objC[0] = *arg1;
    ((LifeChoiceEntryListNode *)arg0)->next = arg0;
    ((LifeChoiceEntryListNode *)arg0)->previous = arg0;
    return arg0;
}
#pragma optimization_level reset

void LifeItemList_GetEntryAt();
void LifeItemList_GetAt(void) {
    LifeItemList_GetEntryAt();
}

void* LifeChoiceEntryList_GetCount(char* arg0) {
    return *(void**)((u8 *)&((LifeChoiceEntryList *)arg0)->unk7C);
}

void LifeChoiceList_PlaceCursor(char *arg0) {
    f32 a = (f32)(((LifeChoiceList *)arg0)->unk1DC + ((LifeChoiceList *)arg0)->unk1E4 * ListCursor_GetVisibleRow(&((LifeChoiceList *)arg0)->cursor));
    CursorFrameHolder_Access(&((LifeChoiceList *)arg0)->cursorFrame);
    Pane_SetPosXY((f32)((LifeChoiceList *)arg0)->unk1DA, a);
}
void LifeChoiceList_ShowRow(char* arg0, s32 arg1, char* arg2);
typedef struct { s32 d[27]; } Blob492748;
#pragma cplusplus on
struct C492748 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void s492748(void *o) { ((C492748 *)o)->v10(1); }
#pragma cplusplus reset
/* Writes the five rows the list shows. */
void LifeChoiceList_ShowRows(u8 *self) {
    s32 idx;
    s32 first;
    s32 i;
    first = -((f32 (*)(void *))Pane_GetY)(&((LifeChoiceList *)self)->pane1F0) / ((LifeChoiceList *)self)->unk1E4;
    for (i = 0; i < 5; i++) {
        idx = i + first;
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((void *(*)(void *))PanelHolder_Access)(self + OFFSET_OF(LifeChoiceList, obj3B4) + i * 4), ((LifeChoiceList *)self)->unk1DA, ((LifeChoiceList *)self)->unk1DC + ((LifeChoiceList *)self)->unk1E4 * idx);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(LabelHolder_Access(self + OFFSET_OF(LifeChoiceList, obj8D0) + i * 4), ((LifeChoiceList *)self)->unk1DE, ((LifeChoiceList *)self)->unk1E0 + ((LifeChoiceList *)self)->unk1E4 * idx);
        if (((u32 (*)(void *))LifeChoiceEntryList_GetCount)(self + OFFSET_OF(LifeChoiceList, lifeChoiceEntries)) > idx) {
            Blob492748 b;
            void *o = ((void *(*)(void *))PanelHolder_Access)(self + OFFSET_OF(LifeChoiceList, obj3B4) + i * 4);
            s492748(o);
            o = LabelHolder_Access(self + OFFSET_OF(LifeChoiceList, obj8D0) + i * 4);
            s492748(o);
            b = *((Blob492748 *(*)(void *, u32))LifeChoiceEntryList_GetAt)(self + OFFSET_OF(LifeChoiceList, lifeChoiceEntries), idx);
            ((void (*)(void *, s32, void *))LifeChoiceList_ShowRow)(self, i, &b);
        }
    }
}

void LifeChoiceList_ShowRow(char* arg0, s32 arg1, char* arg2) {
    Picture_Load(((char(*)[0x100])(((LifeChoiceList *)arg0)->unk3D0))[arg1], LifeChoiceList_GetPictureFile(((LifeChoiceList *)arg0)->unk1D4), *(s32*)(arg2 + 4));
    LabelHolder_Access(arg0 + arg1 * 4 + OFFSET_OF(LifeChoiceList, obj8D0))->vf40(arg2 + 8);
}

/* Starts moving the list towards the row of the cursor. */
void LifeChoiceList_StartScroll(char *arg0) {
    f32 f;
    f32 v;
    ((LifeChoiceList *)arg0)->unkDC = 1;
    f = Pane_GetY(&((LifeChoiceList *)arg0)->pane1F0);
    v = (f32)(-(((LifeChoiceList *)arg0)->unk1E4 * ListCursor_GetFirstRow(&((LifeChoiceList *)arg0)->cursor)));
    ((LifeChoiceList *)arg0)->unkE0 = v;
    ((LifeChoiceList *)arg0)->unkE4 = (v - f) / 8.0f;
}

extern void Pane_AddY(void *, f32);
extern void Pane_SetY(void *, f32);
extern void LifeChoiceList_ShowRows(u8 *);
/* Moves the list until it reaches its place. */
s32 LifeChoiceList_UpdateScroll(char *arg0) {
    f32 speed;
    f32 cur;
    if (((LifeChoiceList *)arg0)->unkDC != 0) {
        if (Pane_GetY(&((LifeChoiceList *)arg0)->pane1F0) != ((LifeChoiceList *)arg0)->unkE0) {
            Pane_AddY(arg0 + OFFSET_OF(LifeChoiceList, pane1F0), ((LifeChoiceList *)arg0)->unkE4);
            speed = ((LifeChoiceList *)arg0)->unkE4;
            if (speed > 0.0f) {
                cur = Pane_GetY(arg0 + OFFSET_OF(LifeChoiceList, pane1F0));
                if (cur >= ((LifeChoiceList *)arg0)->unkE0) {
                    Pane_SetY(arg0 + OFFSET_OF(LifeChoiceList, pane1F0), ((LifeChoiceList *)arg0)->unkE0);
                    ((LifeChoiceList *)arg0)->unkDC = 0;
                }
            } else if (speed < 0.0f) {
                cur = Pane_GetY(arg0 + OFFSET_OF(LifeChoiceList, pane1F0));
                if (cur <= ((LifeChoiceList *)arg0)->unkE0) {
                    Pane_SetY(arg0 + OFFSET_OF(LifeChoiceList, pane1F0), ((LifeChoiceList *)arg0)->unkE0);
                    ((LifeChoiceList *)arg0)->unkDC = 0;
                }
            }
        } else {
            ((LifeChoiceList *)arg0)->unkDC = 0;
        }
    }
    if (((u32 (*)(char *))LifeChoiceEntryList_GetCount)((void *)&((LifeChoiceList *)arg0)->lifeChoiceEntries) > 4) {
        ScrollBar_SetPosition(((LifeChoiceList *)arg0)->scrollBar, ListCursor_GetFirstRow(&((LifeChoiceList *)arg0)->cursor) + ListCursor_GetVisibleRows(arg0 + OFFSET_OF(LifeChoiceList, cursor)) - 1, 0);
    }
    LifeChoiceList_ShowRows((u8 *)arg0);
    ((void (*)(char *))LifeChoiceList_PlaceCursor)(arg0);
    return ((LifeChoiceList *)arg0)->unkDC;
}

s32 LifeChoiceList_GetPictureFile(s32 arg0) {
    Tbl492B44 t;
    if (arg0 == -1) {
        return 0;
    }
    t = lbl_1_rodata_2CC70;
    return t.a[arg0];
}

extern void LifeItemList_FindEntry(void);
void LifeItemList_GetEntryAt(void) {
    LifeItemList_FindEntry();
}

int LifeChoiceEntryListNode_GetPrevious(int* arg0) { return (int)((LifeChoiceEntryListNode *)arg0)->previous; }

s32 LifeChoiceEntryListNode_GetNext(void *arg0) {
    return (s32)((LifeChoiceEntryListNode *)arg0)->next;
}

void *LifeChoiceEntryListNode_GetValue(void *arg0) {
    return (((LifeChoiceEntryListNode *)arg0)->objC);
}

void* LifeChoiceEntryListNode_DestroyBase(void* arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern MenuCallback lbl_1_data_13C330[];
#pragma dont_inline on
void* LifeModeTools_Create(void* arg0) {
    register void* result = arg0;
    fn_1_5FC5C8(result);
    ((LifeModeTools *)result)->vtbl = ((u8 *)lbl_1_data_13C330);
    return result;
}

void* LifeModeTools_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { fn_1_5FC604(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma dont_inline reset

void fn_1_492CD8(void) {
}

extern void* LifePlayerFilter_New(void*);
void LifeModeTools_CreatePlayerFilter(void) { LifePlayerFilter_New(fn_1_573FA8()); }

void* LifePlayerFilter_New(void* arg0) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = LifePlayerFilter_Create(p);
    }
    gPlayerFilter = p;
    if (arg0 != 0) {
        CleanupList_Add(arg0, PlayerFilter_Free);
    }
    return gPlayerFilter;
}

s32 fn_1_492D64(void) {
    return 0x20;
}

void* LifeModeTools_NewData(void* arg0, void* arg1) {
    return LifeData_New(arg1);
}

#pragma dont_inline on
void* fn_1_492D74(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = fn_1_489278(p);
    }
    return p;
}

void* LifeModeTools_NewModeData(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = LifeModeData_Create(p);
    }
    return p;
}

void* fn_1_492DD4(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = fn_1_489DF0(p);
    }
    return p;
}

#pragma dont_inline reset
void* fn_1_492E04(void) {
    void* p = Memory_New(0x34D4);
    if (p != 0) {
        p = fn_1_4C322C(p);
    }
    return p;
}

#pragma cplusplus on
extern "C" void* LifeModeTools_NewDayWork(void) {
    void* p = Memory_New(8);
    void* q;
    if (p != 0) {
        p = LifeDayWork_Create(p);
    }
    q = Memory_New(4);
    if (q != 0) {
        q = LifeClinchNews_Create(q);
    }
    ((Obj492E34 *)p)->vf08(q);
    return p;
}
#pragma cplusplus reset

void* fn_1_492EA8(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = fn_1_492ED8(p);
    }
    return p;
}

extern u8 lbl_1_data_13E660[16];
extern void fn_1_492F14(void*);
void* fn_1_492ED8(void* arg0) {
    register void* result = arg0;
    fn_1_492F14(result);
    M2C_FIELD(result, void**, 0) = &lbl_1_data_13E660;
    return result;
}

extern void *lbl_1_data_13C324[];
void fn_1_492F14(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_13C324);
}

void* fn_1_492FB4(void*);
Unk8003E330* LifeStatsKeeper_Create(Unk8003E330*);
void* LifeModeTools_NewGameTime(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = LifeGameTime_Create(p);
    }
    return p;
}

void* LifeModeTools_NewCalendar(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = LifeCalendar_Create(p);
    }
    return p;
}

void* fn_1_492F84(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = fn_1_492FB4(p);
    }
    return p;
}

extern u8 lbl_1_data_13E6E0[16];
extern void fn_1_492FF0(void*);
void* fn_1_492FB4(void* arg0) {
    register void* result = arg0;
    fn_1_492FF0(result);
    M2C_FIELD(result, void**, 0) = &lbl_1_data_13E6E0;
    return result;
}

extern unsigned char lbl_1_data_154ED0[];
void fn_1_492FF0(void *arg0) {
    *(void **)arg0 = lbl_1_data_154ED0;
}

void* LifeModeTools_NewStatsKeeper(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = LifeStatsKeeper_Create(p);
    }
    return p;
}

extern u8 lbl_1_data_13F308[104];
extern void fn_1_49306C(void*);
Unk8003E330* LifeStatsKeeper_Create(Unk8003E330* arg0) { fn_1_49306C(arg0); arg0->unk0 = lbl_1_data_13F308; return arg0; }

extern unsigned char lbl_1_data_156268[];
void fn_1_49306C(void *arg0) {
    *(void **)arg0 = lbl_1_data_156268;
}

int fn_1_49307C(void *arg0_, int arg1) {
    int arg0 = (int)arg0_;
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void* DayEvents_Create(void*);
void* SkipTarget_Init(void*);
void* fn_1_493330();
void* LifeModeTools_NewMessageQueue(void) {
    void* p = Memory_New(0xB20);
    if (p != 0) {
        p = LifeMessageQueue_Create(p);
    }
    return p;
}

void* fn_1_4930EC(void) {
    void* p = Memory_New(8);
    if (p != 0) {
        p = DayEvents_Create(p);
    }
    return p;
}

void* fn_1_49311C(void) {
    void* p = Memory_New(0xC);
    if (p != 0) {
        p = SkipTarget_Init(p);
    }
    return p;
}

void* fn_1_4931D4(void*);
void* LifeInjury_Create(void*);
extern void* fn_1_493170(void*);
void fn_1_49314C(void) { fn_1_493170(fn_1_573FA8()); }

void *fn_1_493170(void *arg0) {
    extern void *gFatigueRules[];
    void *p = Memory_New(4);
    if (p != NULL) {
        p = fn_1_4931D4(p);
    }
    gFatigueRules[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, FatigueRules_Free);
    }
    return gFatigueRules[0];
}

extern void *lbl_1_data_13C318[];
void* fn_1_4931D4(void* arg0) {
    register void* result = arg0;
    FatigueRules_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_13C318);
    return result;
}

extern void* LifeInjury_New(void*);
void LifeModeTools_CreateInjury(void) { LifeInjury_New(fn_1_573FA8()); }

void *LifeInjury_New(void *arg0) {
    extern void *lbl_1_bss_1ED18[];
    void *p = Memory_New(4);
    if (p != NULL) {
        p = LifeInjury_Create(p);
    }
    lbl_1_bss_1ED18[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, InjuryRules_Free);
    }
    return lbl_1_bss_1ED18[0];
}

extern u8 lbl_1_data_1411B8[64];
void* LifeInjury_Create(void* arg0) {
    register void* result = arg0;
    SeasonInjury_Create(result);
    M2C_FIELD(result, void**, 0) = &lbl_1_data_1411B8;
    return result;
}

#pragma cplusplus on
extern "C" void LifeModeTools_CreateMatch(VObj5C *self) {
    fn_1_573FA8();
    void *a = fn_1_493330();
    fn_1_60AA08(a, self->vf5C());
}
#pragma cplusplus reset
void *fn_1_493330(void *arg0) {
    extern void *gModeMatch[];
    void *p = Memory_New(0x20);
    if (p != NULL) {
        p = SeasonMatch_Create(p);
    }
    gModeMatch[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, ModeMatch_Free);
    }
    return gModeMatch[0];
}
extern void* LifeMood_New(void*);
void LifeModeTools_CreateMood(void) { LifeMood_New(fn_1_573FA8()); }

void *LifeMood_New(void *arg0) {
    extern void *lbl_1_bss_1ED08[];
    void *p = Memory_New(4);
    if (p != NULL) {
        p = LifeMood_Create(p);
    }
    lbl_1_bss_1ED08[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, ConditionRules_Free);
    }
    return lbl_1_bss_1ED08[0];
}

/* 0x4 bytes */
typedef struct LifeMood {
    /* 00 */ void *vtbl;
} LifeMood;

extern Unk8003E330 *fn_1_493458(Unk8003E330 *);
extern Unk8003E330 *LifeRotation_Create(Unk8003E330 *);
extern u8 lbl_1_data_1411F8[32];
void *LifeMood_Create(void *arg0) {
    fn_1_493458(arg0);
    ((LifeMood *)arg0)->vtbl = lbl_1_data_1411F8;
    return arg0;
}

extern u8 lbl_1_data_1563F0[104];
Unk8003E330* fn_1_493458(Unk8003E330* arg0) { ConditionRules_Create(arg0); arg0->unk0 = lbl_1_data_1563F0; return arg0; }

extern void ConditionRules_Destroy(void*, int);
void* fn_1_493494(void* arg0, int arg1) {
 if (arg0 != 0) { ConditionRules_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void* LifeRotation_New(void*);
void LifeModeTools_CreateRotation(void) { LifeRotation_New(fn_1_573FA8()); }

void *LifeRotation_New(void *arg0) {
    extern void *lbl_1_bss_1ED10[];
    void *p = Memory_New(4);
    if (p != NULL) {
        p = LifeRotation_Create(p);
    }
    lbl_1_bss_1ED10[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, Rotation_Free);
    }
    return lbl_1_bss_1ED10[0];
}

extern u8 lbl_1_data_141198[32];
extern Unk8003E330* Rotation_Create(Unk8003E330*);
Unk8003E330* LifeRotation_Create(Unk8003E330* arg0) {
    Rotation_Create(arg0);
    *(void**)arg0 = lbl_1_data_141198;
    return arg0;
}

extern u8 lbl_1_data_1563D4[28];
Unk8003E330* Rotation_Create(Unk8003E330* arg0) { Rotation_CreateBase(arg0); arg0->unk0 = lbl_1_data_1563D4; return arg0; }

void* Rotation_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { Rotation_DestroyBase((s32)arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

s32 LifeModeTools_GetPlayerCapacity(void) {
    return 0x5DA;
}

s32 LifeModeTools_GetFirstPlayerId(void) {
    return 0x2329;
}

int LifeModeTools_GetLastPlayerId(void) {
    return 0x2EE0;
}

int LifeModeTools_GetMaxYears(void) {
    return 0x14;
}

void fn_1_493664(void) {
}

void* fn_1_493668(void* arg0, int arg1) {
 if (arg0 != 0) { FatigueRules_Destroy((s32)arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void LifeItem_GetName(int arg0) {
    LifeText_GetName(6, arg0);
}
#pragma explicit_zero_data on
void *gap_04_0013C270_data[4] = { 0 };
#pragma explicit_zero_data reset
MenuCallback lbl_1_data_13C280[16] = {
    0, 0, (MenuCallback)LifeChoiceList_Destroy, (MenuCallback)Pane_TryCast, (MenuCallback)Node_SetVisible,
    (MenuCallback)Pane_Draw, (MenuCallback)Pane_Update, (MenuCallback)Node_DrawEntry,
    (MenuCallback)Screen_AttachNodeAt, (MenuCallback)Node_DrawChildren, (MenuCallback)Pane_UpdateMatrix,
    (MenuCallback)Pane_ClearChanged, (MenuCallback)Pane_StartClip, (MenuCallback)Pane_EndClip,
    (MenuCallback)Pane_GetLocalRect, (MenuCallback)LifeChoiceList_Build,
};
void *lbl_1_data_13C2C0[4] = { 0, 0, (void *)LifeChoiceEntryList_Destroy, 0 };
MenuCallback lbl_1_data_13C2D0[6] = {
    0, 0, (MenuCallback)LifeChoiceEntryListNode_Destroy, (MenuCallback)LifeChoiceEntryListNode_GetPrevious, (MenuCallback)LifeChoiceEntryListNode_GetNext,
    (MenuCallback)LifeChoiceEntryListNode_GetValue,
};
#pragma explicit_zero_data on
s32 lbl_1_data_13C2E8[12] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_13C318[3] = { 0, 0, (void *)fn_1_493668 };
void *lbl_1_data_13C324[3] = { 0, 0, (void *)fn_1_493664 };
MenuCallback lbl_1_data_13C330[32] = {
    0, 0, (MenuCallback)LifeModeTools_CreateMood, (MenuCallback)fn_1_5FC6E4, (MenuCallback)LifeModeTools_CreateRotation,
    (MenuCallback)fn_1_5FC830, (MenuCallback)fn_1_49314C, (MenuCallback)LifeModeTools_CreateInjury,
    (MenuCallback)fn_1_5FC9A0, (MenuCallback)LifeModeTools_CreatePlayerFilter, (MenuCallback)LifeModeTools_CreateMatch,
    (MenuCallback)fn_1_492D64, (MenuCallback)LifeModeTools_Destroy, (MenuCallback)LifeModeTools_NewData,
    (MenuCallback)fn_1_492D74, (MenuCallback)LifeModeTools_NewModeData, (MenuCallback)fn_1_492DD4,
    (MenuCallback)fn_1_492E04, (MenuCallback)LifeModeTools_NewDayWork, (MenuCallback)fn_1_492EA8,
    (MenuCallback)LifeModeTools_NewGameTime, (MenuCallback)LifeModeTools_NewCalendar, (MenuCallback)fn_1_492F84,
    (MenuCallback)LifeModeTools_NewStatsKeeper, (MenuCallback)LifeModeTools_NewMessageQueue, (MenuCallback)fn_1_4930EC,
    (MenuCallback)fn_1_49311C, (MenuCallback)LifeModeTools_GetPlayerCapacity, (MenuCallback)LifeModeTools_GetFirstPlayerId,
    (MenuCallback)LifeModeTools_GetLastPlayerId, (MenuCallback)LifeModeTools_GetMaxYears, (MenuCallback)fn_1_492CD8,
};

u16 lbl_1_bss_1D998[0x40];
u16 *LifeItem_GetNameWithArticle(s32 arg0, s32 arg1) {
    u16 name[0x40];
    memset(lbl_1_bss_1D998, 0xFFFF, 0x40);
    memset(name, 0xFFFF, 0x40);
    switch (arg1) {
    case 0:
        Text_Append(lbl_1_bss_1D998, LifeText_GetName(13, 5));
        Text_Append(lbl_1_bss_1D998, LifeText_GetName(6, arg0));
        break;
    case 1:
        Text_Append(name, LifeText_GetName(6, arg0));
        switch (name[0]) {
        case 0xDC:
        case 0xE0:
        case 0xE4:
        case 0xEA:
        case 0xF0:
        case 0xFC:
        case 0x100:
        case 0x104:
        case 0x10A:
        case 0x110:
            Text_Append(lbl_1_bss_1D998, LifeText_GetName(13, 1));
            break;
        default:
            Text_Append(lbl_1_bss_1D998, LifeText_GetName(13, 0));
            break;
        }
        Text_Append(lbl_1_bss_1D998, name);
        break;
    default:
        Text_Append(lbl_1_bss_1D998, LifeText_GetName(6, arg0));
        Text_Append(lbl_1_bss_1D998, LifeText_GetName(13, 2));
        break;
    }
    return lbl_1_bss_1D998;
}

/* Gives the text that explains an article, different for pitchers in some. */
void LifeItem_GetDescription(s32 a)
{
    if (PlayerTable_IsPitcher((void *)((u16)Life_GetPlayerId())) != 0) {
        switch (a) {
        case 0x51: case 0x52: case 0x53: case 0x54: case 0x55:
        case 0x6D: case 0x6E:
        case 0x71: case 0x72:
        case 0x8F:
            LifeText_Get(3, 0x20);
            break;
        case 0x6F: case 0x70:
        case 0x90:
            LifeText_Get(3, 0x21);
            break;
        default:
            LifeText_Get(3, ((s32*)LifeItem_GetData(a))[2]);
            break;
        }
    } else {
        LifeText_Get(3, ((s32*)LifeItem_GetData(a))[2]);
    }
}

/* Tells the price of an article of the MLB Life shop. */
s32 LifeItem_GetPrice(s32 arg0) {
    return *(s32 *)LifeItem_GetData(arg0);
}

/* Tells from which year of the career the shop sells an article; -1 is never. */
s32 LifeItem_GetShopRank(s32 arg0) {
    return (s8)((u8 *)LifeItem_GetData(arg0))[6];
}

#pragma dont_inline on
/* Tells what kind of article something of the MLB Life shop is. */
int LifeItem_GetFlags(void *arg0) {
    return ((int *)LifeItem_GetData((s32)arg0))[3];
}
#pragma dont_inline reset

extern void* LifeItem_GetData(s32);
/* Gives the row of an article: price, shop rank, text and kind. */
void* LifeItem_GetData(s32 arg0) {
    extern const u8 gLifeShopStock[];
    return (u8 *)gLifeShopStock + arg0 * 16;
}

void *LifeItemIcon_New(void *arg0) {
    void *p = Memory_NewInHeap(0x120, 1);
    if (p != 0) {
        p = LifeItemIcon_Create(p);
    }
    if (p != 0) {
        LifeItemIcon_Build(p);
        Screen_AttachNode(p, arg0);
    }
    return p;
}

const Tbl492B44 lbl_1_rodata_2CC70 = { {
    FILE_mylife_event_icon, FILE_mylife_event_icon, FILE_mylife_event_icon, FILE_mylife_chara, FILE_mylife_item,
    FILE_mylife_item, FILE_mylife_item, FILE_mylife_car, FILE_mylife_item, FILE_mylife_item, FILE_mylife_item,
    FILE_mylife_event_icon
} };
const u8 gLifeShopStock[3376] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 5, 1,
    0, 1, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 10, 1, 0, 1, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 15, 1, 0, 2, 0, 0, 0,
    0, 1, 0, 0, 1, 1, 0, 0, 0, 20, 1, 0, 2, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 50, 1, 0, 3, 0, 0, 0, 0, 1, 0, 0, 1,
    1, 0, 0, 0, 5, 1, 0, 3, 0, 0, 0, 0, 2, 0, 0, 1, 1, 0, 0, 0, 3, 1, 0, 0, 0, 0, 0, 0, 3, 0, 0, 1, 1, 0, 0, 0, 7,
    1, 0, 1, 0, 0, 0, 0, 3, 0, 0, 1, 1, 0, 0, 0, 15, 1, 0, 2, 0, 0, 0, 0, 3, 0, 0, 1, 1, 0, 0, 0, 30, 1, 0, 3, 0, 0,
    0, 0, 3, 0, 0, 1, 1, 0, 0, 0, 4, 1, 0, 0, 0, 0, 0, 0, 4, 0, 0, 1, 1, 0, 0, 0, 8, 1, 0, 1, 0, 0, 0, 0, 4, 0, 0,
    1, 1, 0, 0, 0, 16, 1, 0, 2, 0, 0, 0, 0, 4, 0, 0, 1, 1, 0, 0, 0, 32, 1, 0, 3, 0, 0, 0, 0, 4, 0, 0, 1, 1, 0, 0, 0,
    2, 1, 0, 0, 0, 0, 0, 0, 5, 0, 0, 1, 1, 0, 0, 0, 3, 1, 0, 0, 0, 0, 0, 0, 67, 0, 0, 1, 1, 0, 0, 0, 5, 1, 0, 0, 0,
    0, 0, 0, 7, 0, 0, 0, 8, 0, 0, 0, 20, 1, 0, 1, 0, 0, 0, 0, 8, 0, 0, 0, 8, 0, 0, 0, 50, 1, 0, 2, 0, 0, 0, 0, 9, 0,
    0, 0, 8, 0, 0, 0, 5, 1, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 8, 0, 0, 0, 20, 1, 0, 1, 0, 0, 0, 0, 11, 0, 0, 0, 8, 0,
    0, 0, 50, 1, 0, 2, 0, 0, 0, 0, 11, 0, 0, 0, 8, 0, 0, 0, 5, 1, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 8, 0, 0, 0, 20, 1,
    0, 1, 0, 0, 0, 0, 12, 0, 0, 0, 8, 0, 0, 0, 50, 1, 0, 2, 0, 0, 0, 0, 12, 0, 0, 0, 8, 0, 0, 0, 5, 1, 0, 0, 0, 0,
    0, 0, 13, 0, 0, 0, 8, 0, 0, 0, 20, 1, 0, 1, 0, 0, 0, 0, 13, 0, 0, 0, 8, 0, 0, 0, 50, 1, 0, 2, 0, 0, 0, 0, 13, 0,
    0, 0, 8, 0, 0, 0, 30, 1, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 8, 0, 0, 1, 244, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0,
    0, 0, 100, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 44, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 44,
    1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 0, 100, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 0, 200, 1, 0, 0,
    0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 144, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 244, 1, 0, 0, 0, 0, 0,
    0, 15, 0, 0, 0, 8, 0, 0, 1, 244, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 2, 188, 1, 0, 0, 0, 0, 0, 0, 15, 0,
    0, 0, 8, 0, 0, 1, 44, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 44, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0,
    0, 0, 100, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 44, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 144,
    1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 7, 208, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 0, 200, 1, 0, 0,
    0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 244, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 0, 100, 1, 0, 0, 0, 0, 0,
    0, 15, 0, 0, 0, 8, 0, 0, 1, 44, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 44, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0,
    0, 8, 0, 0, 1, 244, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 2, 188, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0,
    0, 2, 188, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 0, 3, 1, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 8, 0, 0, 0, 3, 1,
    0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 8, 0, 0, 0, 3, 1, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 8, 0, 0, 3, 232, 1, 0, 2, 0, 0,
    0, 0, 16, 0, 0, 0, 8, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 8, 0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 17, 0,
    0, 0, 8, 0, 0, 0, 2, 10, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0, 0, 0, 3, 10, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0,
    0, 0, 4, 10, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0, 0, 0, 5, 10, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0, 0, 0, 30,
    10, 0, 0, 0, 0, 0, 0, 18, 0, 0, 1, 24, 0, 0, 0, 5, 10, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 40, 0, 0, 0, 5, 10, 0, 0,
    0, 0, 0, 0, 20, 0, 0, 0, 72, 0, 0, 0, 100, 10, 0, 255, 0, 0, 0, 0, 21, 0, 0, 1, 24, 0, 0, 0, 30, 10, 0, 255, 0,
    0, 0, 0, 22, 0, 0, 0, 40, 0, 0, 0, 30, 10, 0, 255, 0, 0, 0, 0, 23, 0, 0, 0, 72, 0, 0, 1, 244, 10, 0, 2, 0, 0, 0,
    0, 24, 0, 0, 1, 24, 0, 0, 0, 100, 10, 0, 2, 0, 0, 0, 0, 25, 0, 0, 0, 40, 0, 0, 0, 100, 10, 0, 2, 0, 0, 0, 0, 26,
    0, 0, 0, 72, 0, 0, 195, 80, 10, 0, 3, 0, 0, 0, 0, 27, 0, 0, 1, 24, 0, 0, 39, 16, 10, 0, 3, 0, 0, 0, 0, 28, 0, 0,
    0, 40, 0, 0, 39, 16, 10, 0, 3, 0, 0, 0, 0, 29, 0, 0, 0, 72, 0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 24,
    0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 40, 0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 29, 0, 0, 0, 72, 0, 0, 0,
    2, 10, 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 136, 0, 0, 0, 50, 10, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0, 12, 0, 0, 0, 100, 10,
    0, 1, 0, 0, 0, 0, 31, 0, 0, 0, 12, 0, 0, 0, 200, 10, 0, 2, 0, 0, 0, 0, 31, 0, 0, 0, 12, 0, 0, 1, 144, 10, 0, 3,
    0, 0, 0, 0, 31, 0, 0, 0, 12, 0, 0, 3, 32, 10, 0, 4, 0, 0, 0, 0, 31, 0, 0, 0, 12, 0, 0, 0, 100, 10, 0, 0, 0, 0,
    0, 0, 31, 0, 0, 0, 14, 0, 0, 1, 244, 10, 0, 1, 0, 0, 0, 0, 31, 0, 0, 0, 14, 0, 0, 5, 220, 10, 0, 2, 0, 0, 0, 0,
    31, 0, 0, 0, 14, 0, 0, 7, 208, 10, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0, 14, 0, 0, 15, 160, 10, 0, 1, 0, 0, 0, 0, 31,
    0, 0, 0, 14, 0, 0, 0, 25, 10, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 12, 0, 0, 0, 50, 10, 0, 1, 0, 0, 0, 0, 33, 0, 0, 0,
    12, 0, 0, 0, 25, 10, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 12, 0, 0, 0, 50, 10, 0, 1, 0, 0, 0, 0, 34, 0, 0, 0, 12, 0,
    0, 0, 25, 10, 0, 0, 0, 0, 0, 0, 35, 0, 0, 0, 12, 0, 0, 0, 50, 10, 0, 1, 0, 0, 0, 0, 35, 0, 0, 0, 12, 0, 0, 0,
    25, 10, 0, 0, 0, 0, 0, 0, 35, 0, 0, 0, 14, 0, 0, 0, 50, 10, 0, 1, 0, 0, 0, 0, 35, 0, 0, 0, 14, 0, 0, 0, 25, 10,
    0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 12, 0, 0, 0, 50, 10, 0, 1, 0, 0, 0, 0, 36, 0, 0, 0, 12, 0, 0, 0, 250, 10, 0, 0,
    0, 0, 0, 0, 37, 0, 0, 0, 14, 0, 0, 0, 250, 10, 0, 1, 0, 0, 0, 0, 38, 0, 0, 0, 14, 0, 0, 0, 250, 10, 0, 0, 0, 0,
    0, 0, 39, 0, 0, 0, 14, 0, 0, 9, 196, 10, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 14, 0, 0, 39, 16, 10, 0, 1, 0, 0, 0, 0,
    40, 0, 0, 0, 14, 0, 0, 9, 196, 10, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 14, 0, 0, 39, 16, 10, 0, 1, 0, 0, 0, 0, 41, 0,
    0, 0, 14, 0, 0, 1, 244, 10, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 14, 0, 0, 5, 220, 10, 0, 1, 0, 0, 0, 0, 42, 0, 0, 0,
    14, 0, 0, 19, 136, 10, 0, 2, 0, 0, 0, 0, 42, 0, 0, 0, 14, 0, 0, 9, 196, 10, 0, 1, 0, 0, 0, 0, 43, 0, 0, 0, 14,
    0, 0, 39, 16, 10, 0, 2, 0, 0, 0, 0, 43, 0, 0, 0, 14, 0, 0, 9, 196, 10, 0, 1, 0, 0, 0, 0, 42, 0, 0, 0, 14, 0, 0,
    39, 16, 10, 0, 255, 0, 0, 0, 0, 42, 0, 0, 0, 14, 0, 0, 97, 168, 10, 0, 1, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0,
    117, 48, 10, 0, 1, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0, 136, 184, 10, 0, 2, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0,
    195, 80, 10, 0, 2, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 1, 36, 248, 10, 0, 3, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0, 195,
    80, 10, 0, 1, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 1, 134, 160, 10, 0, 3, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 2, 73, 240,
    10, 0, 5, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 3, 208, 144, 10, 0, 255, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0, 0, 50, 10,
    0, 0, 0, 0, 0, 0, 46, 0, 0, 0, 12, 0, 0, 1, 244, 10, 0, 1, 0, 0, 0, 0, 46, 0, 0, 0, 12, 0, 0, 2, 238, 10, 0, 2,
    0, 0, 0, 0, 46, 0, 0, 0, 12, 0, 0, 3, 232, 10, 0, 2, 0, 0, 0, 0, 46, 0, 0, 0, 12, 0, 0, 5, 220, 10, 0, 3, 0, 0,
    0, 0, 46, 0, 0, 0, 12, 0, 0, 9, 196, 10, 0, 3, 0, 0, 0, 0, 46, 0, 0, 0, 12, 0, 0, 19, 136, 10, 0, 4, 0, 0, 0, 0,
    46, 0, 0, 0, 12, 0, 0, 1, 244, 10, 0, 1, 0, 0, 0, 0, 47, 0, 0, 0, 12, 0, 0, 0, 7, 10, 0, 255, 0, 0, 0, 0, 6, 0,
    0, 0, 8, 0, 0, 0, 24, 10, 0, 255, 0, 0, 0, 0, 45, 0, 0, 0, 8, 0, 0, 0, 250, 10, 0, 1, 0, 0, 0, 0, 45, 0, 0, 0,
    8, 0, 0, 1, 244, 10, 0, 2, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0, 3, 232, 10, 0, 3, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0,
    0, 5, 220, 10, 0, 2, 0, 0, 0, 0, 45, 0, 0, 0, 8, 0, 0, 11, 184, 10, 0, 3, 0, 0, 0, 0, 45, 0, 0, 0, 8, 0, 0, 5,
    220, 10, 0, 3, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0, 11, 184, 10, 0, 4, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0, 19, 136,
    10, 0, 5, 0, 0, 0, 0, 45, 0, 0, 0, 8, 0, 0, 39, 16, 10, 0, 255, 0, 0, 0, 0, 45, 0, 0, 0, 8, 0, 0, 0, 2, 10, 0,
    0, 0, 0, 0, 0, 36, 0, 0, 0, 12, 0, 0, 0, 2, 10, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0, 12, 0, 0, 195, 80, 10, 0, 3, 0,
    0, 0, 0, 49, 0, 0, 0, 12, 0, 0, 0, 10, 10, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 50, 10, 0, 1, 0, 0, 0, 0,
    50, 0, 0, 0, 8, 0, 0, 0, 200, 10, 0, 2, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 20, 10, 0, 0, 0, 0, 0, 0, 50, 0, 0,
    0, 8, 0, 0, 3, 32, 10, 0, 2, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 1, 244, 10, 0, 2, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0,
    0, 0, 100, 10, 0, 2, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 7, 208, 10, 0, 2, 0, 0, 0, 0, 51, 0, 0, 0, 8, 0, 0, 0,
    10, 10, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0, 8, 0, 0, 0, 30, 10, 0, 1, 0, 0, 0, 0, 52, 0, 0, 0, 8, 0, 0, 0, 100, 10,
    0, 2, 0, 0, 0, 0, 52, 0, 0, 0, 8, 0, 0, 0, 20, 10, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 80, 10, 0, 2, 0,
    0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 24, 10, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 24, 10, 0, 0, 0, 0, 0, 0,
    50, 0, 0, 0, 8, 0, 0, 0, 32, 10, 0, 1, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 32, 10, 0, 1, 0, 0, 0, 0, 50, 0, 0,
    0, 8, 0, 0, 0, 48, 10, 0, 2, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 48, 10, 0, 2, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0,
    0, 0, 86, 10, 0, 3, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 86, 10, 0, 3, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 200,
    10, 0, 4, 0, 0, 0, 0, 51, 0, 0, 0, 8, 0, 0, 1, 44, 10, 0, 4, 0, 0, 0, 0, 51, 0, 0, 0, 8, 0, 0, 1, 244, 10, 0, 5,
    0, 0, 0, 0, 51, 0, 0, 0, 8, 0, 0, 3, 32, 10, 0, 255, 0, 0, 0, 0, 51, 0, 0, 0, 8, 0, 0, 0, 200, 10, 0, 255, 0, 0,
    0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 50, 10, 0, 0, 0, 0, 0, 0, 53, 0, 0, 0, 8, 0, 0, 0, 100, 10, 0, 1, 0, 0, 0, 0, 53,
    0, 0, 0, 8, 0, 0, 0, 200, 10, 0, 2, 0, 0, 0, 0, 53, 0, 0, 0, 8, 0, 0, 1, 244, 10, 0, 3, 0, 0, 0, 0, 53, 0, 0, 0,
    8, 0, 0, 5, 220, 10, 0, 4, 0, 0, 0, 0, 53, 0, 0, 0, 8, 0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 54, 0, 0, 0, 8, 0, 0,
    0, 10, 10, 0, 1, 0, 0, 0, 0, 54, 0, 0, 0, 8, 0, 0, 0, 20, 10, 0, 2, 0, 0, 0, 0, 54, 0, 0, 0, 8, 0, 0, 0, 100,
    10, 0, 3, 0, 0, 0, 0, 54, 0, 0, 0, 8, 0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 66, 0, 0, 0, 8, 0, 0, 0, 5, 10, 0, 1, 0,
    0, 0, 0, 66, 0, 0, 0, 8, 0, 0, 0, 10, 10, 0, 2, 0, 0, 0, 0, 66, 0, 0, 0, 8, 0, 0, 0, 50, 10, 0, 3, 0, 0, 0, 0,
    66, 0, 0, 0, 8, 0, 0, 0, 100, 10, 0, 4, 0, 0, 0, 0, 66, 0, 0, 0, 8, 0, 0, 0, 3, 10, 0, 0, 0, 0, 0, 0, 55, 0, 0,
    0, 8, 0, 0, 0, 20, 10, 0, 0, 0, 0, 0, 0, 55, 0, 0, 0, 10, 0, 0, 0, 7, 10, 0, 0, 0, 0, 0, 0, 56, 0, 0, 0, 8, 0,
    0, 0, 5, 10, 0, 1, 0, 0, 0, 0, 62, 0, 0, 0, 8, 0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 8, 0, 0, 0, 1, 10,
    0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 8, 0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 8, 0, 0, 0, 3, 10, 0, 1, 0, 0,
    0, 0, 57, 0, 0, 0, 8, 0, 0, 0, 3, 10, 0, 1, 0, 0, 0, 0, 57, 0, 0, 0, 8, 0, 0, 0, 3, 10, 0, 1, 0, 0, 0, 0, 57, 0,
    0, 0, 8, 0, 0, 0, 80, 10, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 10, 0, 0, 0, 100, 10, 0, 255, 0, 0, 0, 0, 58, 0, 0, 0,
    10, 0, 0, 0, 50, 10, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 10, 0, 0, 0, 70, 10, 0, 255, 0, 0, 0, 0, 58, 0, 0, 0, 10, 0,
    0, 0, 70, 10, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 8, 0, 0, 0, 100, 10, 0, 255, 0, 0, 0, 0, 58, 0, 0, 0, 8, 0, 0, 1,
    44, 10, 0, 2, 0, 0, 0, 0, 63, 0, 0, 0, 10, 0, 3, 13, 64, 10, 0, 255, 0, 0, 0, 0, 64, 0, 0, 0, 10, 0, 7, 161, 32,
    10, 0, 0, 0, 0, 0, 0, 65, 0, 0, 0, 10, 0, 0, 0, 100, 10, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 8, 0, 0, 1, 44, 10, 0,
    1, 0, 0, 0, 0, 59, 0, 0, 0, 8, 0, 0, 2, 88, 10, 0, 2, 0, 0, 0, 0, 59, 0, 0, 0, 8, 0, 0, 3, 232, 10, 0, 0, 0, 0,
    0, 0, 59, 0, 0, 0, 8, 0, 0, 19, 136, 1, 0, 0, 0, 0, 0, 0, 60, 0, 0, 0, 9, 0, 0, 1, 244, 1, 0, 0, 0, 0, 0, 0, 61,
    0, 0, 0, 9
};
extern void * lbl_1_bss_1D968[12];
extern void * lbl_1_bss_1DA18[2];

/* The compiler places these in the opposite order. */
void * lbl_1_bss_1DA18[2];


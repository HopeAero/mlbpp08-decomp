/* Functions from 0x0047F3C8 to 0x00498544 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void *LifeMode_Create(void *);
extern void LifeMode_Close(void);
extern int LifeMode_Start(void *);

/* packed date: year since 1900, then the month */
typedef struct { u32 year : 8; u32 month : 4; u32 rest : 20; } PackedDate;
#pragma use_lmw_stmw on
extern u16 *Life_GetEquippedItem(s32);

typedef struct Blob70 { s32 w[27]; } Blob70;
typedef struct V3I485 { s32 x, y, z; } V3I485;
typedef struct Ent485 { V3I485 v; s32 w; } Ent485;
static inline void set485(Ent485 *e, V3I485 *v, s32 w) { e->w = w; e->v = *v; }
typedef struct Unk4A2CB4 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    u16 unk4;
    u16 unk6;
} Unk4A2CB4;

extern void Picture_Load(void *, s32, s32);
extern void *Memory_NewInHeap(int, int);
extern s32 Life_GetHistoryCount(void);
extern u32 *Life_GetHistoryEntry(s32);
extern void Picture_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Pane_Create(void *);
extern void SeasonTeamCellHolder_Init(void *, s32);
extern void *LifeGaugeHolder_Destroy(void *, int);
extern void NumberTextHolder_InitNull();
extern void NumberTextHolder_Destroy();
extern void *lbl_1_data_13C648[];
extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void __destroy_arr(void *, void *, s32, s32);
#include "unk8003E330.h"
#include "pair.h"

extern void* lbl_1_bss_1DA18[];

extern void Task_Start(void *, void *, s32);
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
#pragma cplusplus on
struct VObj488 { virtual ~VObj488(); };
#pragma cplusplus reset
extern void Screen_AttachNode();
extern void LifeGaugeHolder_Init(int *, int);

extern void Memory_Delete(void*);

#pragma dont_inline on

#pragma dont_inline reset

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
extern "C" void Memory_Delete(void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw off
#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw on

extern s32 Pane_SetRoot(void*);

#pragma dont_inline on

#pragma dont_inline reset

extern void NumberText_SetValue(void *, s32, s32, s32);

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

extern u16 Life_GetRumorCount(void);
extern Unk4A2CB4 *Life_GetRumorEntry(s32);
#pragma use_lmw_stmw off
static inline s32 fn_1_489C70_Has(s32 arg0, u32 arg1) {
    s32 n = Life_GetRumorCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2CB4 *p = Life_GetRumorEntry(i);
        if (p->unk4 == arg0 && p->unk6 == arg1) {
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
        if (p->unk4 == key.unk4 && p->unk6 == key.unk6) {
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

extern void Memory_Delete(void *);

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" {
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V48DE8C;

}
#pragma opt_common_subs reset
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
class VObj490130 {
public:
    virtual void vf08(int);
};
struct Node490130 {
    void *vtbl;
    Node490130 *next;
    Node490130 *prev;
    void *data[0x40];
};
struct L490130 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    void *headVtbl;
    VObj490130 *next;
    Node490130 *last;
};
extern "C" {
extern void *Life_GetHomeItem(s32);
extern u16 *Life_GetEquippedItem(s32);
extern s32 Life_CountHomeItems(void);
extern void *Memory_NewInHeap(int, int);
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
            u16 *e = Life_GetEquippedItem(j);
            if ((s32)*e >= 0xac) if ((s32)*e <= 0xb0) {
                Push490130(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
class VObj490340 {
public:
    virtual void vf08(int);
};
struct Node490340 {
    void *vtbl;
    Node490340 *next;
    Node490340 *prev;
    void *data[0x40];
};
struct L490340 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    void *headVtbl;
    VObj490340 *next;
    Node490340 *last;
};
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
            u16 *e = Life_GetEquippedItem(j);
            if ((s32)*e >= 0xB1) if ((s32)*e <= 0xB4) {
                Push490340(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
class VObj490B94 {
public:
    virtual void vf08(int);
};
struct Node490B94 {
    void *vtbl;
    Node490B94 *next;
    Node490B94 *prev;
    void *data[0x40];
};
struct L490B94 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    void *headVtbl;
    VObj490B94 *next;
    Node490B94 *last;
};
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
            u16 *e = Life_GetEquippedItem(j);
            if ((s32)*e >= 0x3C) if ((s32)*e <= 0x40) {
                Push490B94(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
class VObj490DA4 {
public:
    virtual void vf08(int);
};
struct Node490DA4 {
    void *vtbl;
    Node490DA4 *next;
    Node490DA4 *prev;
    void *data[0x40];
};
struct L490DA4 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    void *headVtbl;
    VObj490DA4 *next;
    Node490DA4 *last;
};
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
            u16 *e = Life_GetEquippedItem(j);
            if ((s32)*e >= 0xB5) if ((s32)*e <= 0xB9) {
                Push490DA4(list, e);
            }
        }
}

#pragma pop

extern void Pane_Create(void *);
extern void ComposedPictureHolder_Init(void *, s32);
extern void ComposedPictureHolder_Destroy(void *, s32);

#pragma cplusplus on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern s32 LifeItem_GetPicture(s32);
typedef struct { u8 d[0x120]; } Vec491E1C;

#define LIST491E1C(FILL) \
    { \
        Vec491E1C v; \
        LifeItemList_Create(&v); \
        FILL(&v, Life_IsAtHome()); \
        for (k = 0; k < fn_1_469FD0(&v); k++) { \
            ev.id = *(u16 *)*((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k); \
            ev.v = LifeItem_GetPicture(ev.id); \
            ev.p = *((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k); \
            LifeChoiceList_CopyName((int)self, ev.name, ((u16 *(*)(s32))LifeItem_GetName)(*(u16 *)*((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k))); \
            LifeChoiceEntryList_PushBack(self + 0x154, (Blob70 *)&ev); \
        } \
        LifeItemList_Destroy(&v, -1); \
    }

#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma optimization_level 2

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void *SurfBuilder_Create(u32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
extern s32 LifeItem_GetPicture(s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetData(void *, void *);

}
#pragma cplusplus reset

extern void *Life_GetHomeItem(s32);

#pragma optimize_for_size on

#pragma use_lmw_stmw off

#pragma use_lmw_stmw off

#pragma use_lmw_stmw on

#pragma optimize_for_size reset

static inline s32 one49502C(void) { return 1; }
#pragma optimization_level 1

#pragma optimization_level reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

void *ComposedPictureHolder_Get(void *);

#pragma dont_inline on

#pragma dont_inline reset

void *LifePlayerBox_Create(void *);
extern void PlayerPlateHolder_Init(int *, int);
extern void FormIconHolder_Init(int *, int);
extern void LifeGaugeHolder_InitNull(int *);
#pragma cplusplus on

/* Gives the box with the numbers of the player at the top of the home screen its starting values. */
extern "C" void *LifePlayerBox_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13C648);
    ComposedPictureHolder_Init((u8 *)arg0 + 0xDC, 0);
    Picture_Create((u8 *)arg0 + 0xE0);
    Picture_Create((u8 *)arg0 + 0x1E0);
    Picture_Create((u8 *)arg0 + 0x2E0);
    Picture_Create((u8 *)arg0 + 0x3E0);
    PlayerPlateHolder_Init((int *)((u8 *)arg0 + 0x4E0), 0);
    __construct_array((u8 *)arg0 + 0x4E4, (void *)NumberTextHolder_InitNull, (void *)NumberTextHolder_Destroy, 4, 7);
    SeasonTeamCellHolder_Init((u8 *)arg0 + 0x500, 0);
    FormIconHolder_Init((int *)((u8 *)arg0 + 0x504), 0);
    __construct_array((u8 *)arg0 + 0x508, (void *)LifeGaugeHolder_InitNull, (void *)LifeGaugeHolder_Destroy, 4, 2);
    Picture_Create((u8 *)arg0 + 0x520);
    return arg0;
}

#pragma cplusplus reset
/* Leaves empty the place that keeps the energy or fatigue gauge. */
void LifeGaugeHolder_InitNull(int *arg0) {
    LifeGaugeHolder_Init(arg0, 0);
}

extern void *FormIconHolder_Destroy(void *, int);
extern void SeasonTeamCellHolder_Destroy(void *, s32);
extern void *PlayerPlateHolder_Destroy(void *, int);
/* Deletes the box with the numbers of the player at the top of the home screen and what it holds. */
void *LifePlayerBox_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x520, -1);
        __destroy_arr((u8 *)arg0 + 0x508, LifeGaugeHolder_Destroy, 4, 2);
        FormIconHolder_Destroy((u8 *)arg0 + 0x504, -1);
        SeasonTeamCellHolder_Destroy((u8 *)arg0 + 0x500, -1);
        __destroy_arr((u8 *)arg0 + 0x4E4, NumberTextHolder_Destroy, 4, 7);
        PlayerPlateHolder_Destroy((u8 *)arg0 + 0x4E0, -1);
        Picture_Destroy((u8 *)arg0 + 0x3E0, -1);
        Picture_Destroy((u8 *)arg0 + 0x2E0, -1);
        Picture_Destroy((u8 *)arg0 + 0x1E0, -1);
        Picture_Destroy((u8 *)arg0 + 0xE0, -1);
        ComposedPictureHolder_Destroy((u8 *)arg0 + 0xDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
extern "C" void *LifeGaugeHolder_Access(void *p);
extern "C" int LifeGauge_New(...);
extern "C" void LifeGaugeHolder_Set(VObj488 **arg0, VObj488 *arg1);
extern "C" int NumberText_SetColor(...);
extern "C" int NumberTextHolder_Access(...);
extern "C" int NumberTextHolder_Set(...);
extern "C" int SeasonTeamCellHolder_Access(...);
extern "C" int SeasonTeamCell_New(...);
extern "C" int SeasonTeamCellHolder_Set(...);
extern "C" int FormIconHolder_Access(int *arg0);
extern "C" int FormIcon_New(...);
extern "C" void FormIconHolder_Set(VObj488 **arg0, VObj488 *arg1);
extern "C" void *PlayerPlateHolder_Access(void *arg0);
extern "C" int PlayerPlate_New(...);
extern "C" void PlayerPlateHolder_Set(VObj488 **arg0, VObj488 *arg1);
extern "C" int SurfBuilder_AddGroup(...);
#pragma cplusplus off
extern s32 ComposedPictureHolder_Set();
extern s32 fn_1_71920();
#pragma cplusplus on
s32 stateMsgs4958E4[2] = { 0x400004B4, 0x400004FC};
s32 mainMsgs4958E4[2] = { 0x400003FC, 0x40000444};
s32 positionMsgs4958E4[7] = { 0x400003B0, 0x40000200, 0x40000248, 0x40000290, 0x400002D8, 0x40000320, 0x40000368 };
s32 columnRects495AB8[7] = { 0x400000A0, 0x400000A4, 0x400000B0, 0x400000AC, 0x400000A8, 0x400000B4, 0x400000B8 };
s32 columnDigits495AB8[7] = {2, 2, 13, 13, 13, 13, 13};
s32 columnFonts495AB8[7] = {3, 4, 0, 0, 0, 0, 0};
s32 gaugeRects495AB8[2] = { 0x40000094, 0x40000098 };
s32 frameMsg495AB8[1] = { 0x400008A4 };
#define AT(off) (self + off)
/* Prepares the box of the player: name, form, club, date, money, energy and fatigue. */
extern "C" void LifePlayerBox_Build(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    s16 *p;
    s32 i;
    s32 j;
    ((void (*)(void *, s32))Pane_SetRoot)(self, 0);
    ((void (*)(void *, void *))ComposedPictureHolder_Set)(AT(0xDC), ((void * (*)(u32))SurfBuilder_Create)(0x40));
    ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((void * (*)(void *))ComposedPictureHolder_Get)(AT(0xDC)), 0x1093, 0x4000074C);
    ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((void * (*)(void *))ComposedPictureHolder_Get)(AT(0xDC)), 0x1093, 0x400006BC);
    ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((void * (*)(void *))ComposedPictureHolder_Get)(AT(0xDC)), 0x1093, 0x40000704);
    ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((void * (*)(void *))ComposedPictureHolder_Get)(AT(0xDC)), 0x1093, 0x40000794);
    ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((void * (*)(void *))ComposedPictureHolder_Get)(AT(0xDC)), 0x1093, 0x400007DC);
    ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((void * (*)(void *))ComposedPictureHolder_Get)(AT(0xDC)), 0x1093, 0x40000824);
    ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)(((void * (*)(void *))ComposedPictureHolder_Get)(AT(0xDC)), 0x1093, 0x40000680);
    ((void (*)(void *, void *))Screen_AttachNode)(AT(0xE0), self);
    ((void (*)(void *, s32))Pane_SetRoot)(AT(0xE0), 0);
    ((void (*)(void *, void *))Picture_SetData)(AT(0xE0), ((void * (*)(void *, s32))SurfBuilder_Build)(((void * (*)(void *))ComposedPictureHolder_Get)(AT(0xDC)), 1));
    ((void (*)(void *, void *))PlayerPlateHolder_Set)(AT(0x4E0), ((void * (*)(void *, s32))PlayerPlate_New)(AT(0xE0), 1));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))PlayerPlateHolder_Access)(AT(0x4E0)), 0);
    p = ((s16 * (*)(s32, s32))Layout_GetPlace)(0x1093, 0x40000080);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((void * (*)(void *))PlayerPlateHolder_Access)(AT(0x4E0)), p[0], p[1]);
    ((void (*)(void *, void *))FormIconHolder_Set)(AT(0x504), ((void * (*)(void *, void *))FormIcon_New)(AT(0xE0), arg1));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))FormIconHolder_Access)(AT(0x504)), 0);
    p = ((s16 * (*)(s32, s32))Layout_GetPlace)(0x1093, 0x40000084);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((void * (*)(void *))FormIconHolder_Access)(AT(0x504)), p[0], p[1]);
    ((void (*)(void *, void *))Screen_AttachNode)(AT(0x2E0), AT(0xE0));
    ((void (*)(void *, s32))Pane_SetRoot)(AT(0x2E0), 0);
    ((void (*)(void *, s32, s32))Picture_Load)(AT(0x2E0), 0x1093, stateMsgs4958E4[0]);
    p = ((s16 * (*)(s32, s32))Layout_GetPlace)(0x1093, 0x40000088);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(AT(0x2E0), p[0], p[1]);
    ((void (*)(void *, s32))Picture_SetAutoPos)(AT(0x2E0), 0);
    ((void (*)(void *, void *))SeasonTeamCellHolder_Set)(AT(0x500), ((void * (*)(void *, s32, s32))SeasonTeamCell_New)(AT(0xE0), 0, 0));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))SeasonTeamCellHolder_Access)(AT(0x500)), 0);
    p = ((s16 * (*)(s32, s32))Layout_GetPlace)(0x1093, 0x4000008C);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((void * (*)(void *))SeasonTeamCellHolder_Access)(AT(0x500)), p[0], p[1]);
    ((void (*)(void *, void *))Screen_AttachNode)(AT(0x1E0), AT(0xE0));
    ((void (*)(void *, s32))Pane_SetRoot)(AT(0x1E0), 0);
    ((void (*)(void *, s32, s32))Picture_Load)(AT(0x1E0), 0x1093, mainMsgs4958E4[0]);
    p = ((s16 * (*)(s32, s32))Layout_GetPlace)(0x1093, 0x40000090);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(AT(0x1E0), p[0], p[1]);
    ((void (*)(void *, s32))Picture_SetAutoPos)(AT(0x1E0), 0);
    ((void (*)(void *, void *))Screen_AttachNode)(AT(0x3E0), AT(0xE0));
    ((void (*)(void *, s32))Pane_SetRoot)(AT(0x3E0), 0);
    ((void (*)(void *, s32, s32))Picture_Load)(AT(0x3E0), 0x1095, positionMsgs4958E4[0]);
    p = ((s16 * (*)(s32, s32))Layout_GetPlace)(0x1093, 0x4000009C);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(AT(0x3E0), p[0], p[1]);
    ((void (*)(void *, s32))Picture_SetAutoPos)(AT(0x3E0), 0);
    for (i = 0; i < 7; i++) {
        ((void (*)(void *, void *))NumberTextHolder_Set)(AT(0x4E4) + i * 4, ((void * (*)(void *, s32, s32))NumberText_Create)(AT(0xE0), columnDigits495AB8[i], 0x10));
        ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))NumberTextHolder_Access)(AT(0x4E4) + i * 4), 0);
        ((void (*)(void *, s32))NumberText_SetAlign)(((void * (*)(void *))NumberTextHolder_Access)(AT(0x4E4) + i * 4), 1);
        ((void (*)(void *, s32))NumberText_SetColor)(((void * (*)(void *))NumberTextHolder_Access)(AT(0x4E4) + i * 4), columnFonts495AB8[i]);
        p = ((s16 * (*)(s32, s32))Layout_GetPlace)(0x1093, columnRects495AB8[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((void * (*)(void *))NumberTextHolder_Access)(AT(0x4E4) + i * 4), p[0], p[1]);
    }
    for (j = 0; j < 2; j++) {
        ((void (*)(void *, void *))LifeGaugeHolder_Set)(AT(0x508) + j * 4, ((void * (*)(void *, s32))LifeGauge_New)(AT(0xE0), j));
        p = ((s16 * (*)(s32, s32))Layout_GetPlace)(0x1093, gaugeRects495AB8[j]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((void * (*)(void *))LifeGaugeHolder_Access)(AT(0x508) + j * 4), p[0], p[1]);
    }
    ((void (*)(void *, void *))Screen_AttachNode)(AT(0x520), AT(0xE0));
    ((void (*)(void *, s32))Pane_SetRoot)(AT(0x520), 0);
    ((void (*)(void *, s32, s32))Picture_Load)(AT(0x520), 0x1093, frameMsg495AB8[0]);
    *(s32 *)AT(0x510) = ((s16 * (*)(s32, s32))Layout_GetPlace)(0x1093, 0x400000C0)[0];
    p = ((s16 * (*)(s32, s32))Layout_GetPlace)(0x1093, 0x400000BC);
    *(s32 *)AT(0x510) -= p[0];
    ((void (*)(void *, void *))fn_1_71920)(AT(0x620), p);
    *(s16 *)AT(0x620) = *(s16 *)AT(0x620) + *(s32 *)AT(0x510) * 11;
    ((void (*)(void *, s32, s32))Picture_Load)(AT(0x520), 0x1093, frameMsg495AB8[0]);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(AT(0x520), *(s16 *)AT(0x620), *(s16 *)AT(0x622));
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" int LifeGauge_SetValue(...);
extern "C" void *LifeGaugeHolder_Access(void *p);
extern "C" int NumberText_SetSymbol(...);
extern "C" int NumberText_SetWithCommas(...);
extern "C" int SeasonTeamCell_SetTeam(...);
extern "C" int FormIcon_SetForm(...);
extern "C" int FormIconHolder_Access(int *arg0);
extern "C" void *PlayerPlateHolder_Access(void *arg0);
class O4960BC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(s32); };
typedef struct E4960BC { s32 x0; s32 x4; u8 x8; u8 a9[3]; s32 xc; u8 x10; u8 x11; u8 a12[2]; s32 x14; s32 x18; s32 x1c; s32 x20; s32 x24; s32 x28; s32 x2c; } E4960BC;
static inline s32 Width4960BC(s32 x) {
    s32 v = x * 100;
    s32 t = 1;
    s32 n = 0;
    if (x < 0) {
        v = -v;
    }
    do {
        t *= 10;
        n++;
    } while (t <= v);
    t = (n - 1) / 3;
    if (x < 0) {
        n++;
    }
    return n + t;
}
/* Writes the player's present data in the box. */
extern "C" void LifePlayerBox_SetValues(void *arg0, E4960BC *e) {
    u8 *self = (u8 *)arg0;
    ((O4960BC *)PlayerPlateHolder_Access(self + 0x4E0))->v48(e->x0);
    ((void (*)(void *, s32))FormIcon_SetForm)(((void *(*)(int *))FormIconHolder_Access)((int *)(self + 0x504)), e->xc);
    if (e->x11 != 0) {
        ((void (*)(void *, s32, s32, s32))SeasonTeamCell_SetTeam)(((void *(*)(void *))SeasonTeamCellHolder_Access)(self + 0x500), e->x4, 2, 0);
    } else {
        ((void (*)(void *, s32, s32, s32))SeasonTeamCell_SetTeam)(((void *(*)(void *))SeasonTeamCellHolder_Access)(self + 0x500), e->x4, 2, 1);
    }
    NumberText_SetValue(((void *(*)(void *))NumberTextHolder_Access)(self + 0x4E4), *(s8 *)&e->x8, 2, 0);
    ((void (*)(void *, s32, s32))NumberText_SetWithCommas)(((void *(*)(void *))NumberTextHolder_Access)(self + 0x4E8), e->x1c * 100, 0);
    NumberText_SetValue(((void *(*)(void *))NumberTextHolder_Access)(self + 0x4EC), e->x20, 1, 0);
    NumberText_SetValue(((void *(*)(void *))NumberTextHolder_Access)(self + 0x4F0), e->x24, 1, 0);
    NumberText_SetValue(((void *(*)(void *))NumberTextHolder_Access)(self + 0x4F4), e->x28, 1, 0);
    ((void (*)(void *, s32))NumberText_SetSymbol)(((void *(*)(void *))NumberTextHolder_Access)(self + 0x4F8), 10);
    ((void (*)(void *, s32))NumberText_SetSymbol)(((void *(*)(void *))NumberTextHolder_Access)(self + 0x4FC), 10);
    Picture_Load(self + 0x2E0, 0x1093, stateMsgs4958E4[e->x10]);
    if (e->x11 != 0) {
        Picture_Load(self + 0x1E0, 0x1093, mainMsgs4958E4[0]);
    } else {
        Picture_Load(self + 0x1E0, 0x1093, mainMsgs4958E4[1]);
    }
    Picture_Load(self + 0x3E0, 0x1095, positionMsgs4958E4[e->x2c]);
    ((void (*)(void *, s32))LifeGauge_SetValue)(((void *(*)(void *))LifeGaugeHolder_Access)(self + 0x508), e->x14);
    ((void (*)(void *, s32))LifeGauge_SetValue)(((void *(*)(void *))LifeGaugeHolder_Access)(self + 0x50C), e->x18);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0x520, *(s16 *)(self + 0x620) - Width4960BC(e->x1c) * *(s32 *)(self + 0x510), *(s16 *)(self + 0x622));
}
#pragma cplusplus reset

/* Sets what the holder of the energy or fatigue gauge keeps. */
void LifeGaugeHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the energy or fatigue gauge that its holder keeps. */
extern "C" void *LifeGaugeHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj488 *p = *(VObj488 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeGaugeHolder_Get(void *p);
/* Gives the energy or fatigue gauge that its holder keeps, to use it at once. */
extern "C" void * LifeGaugeHolder_Access(void *p) { return LifeGaugeHolder_Get(p); }
/* Gives the energy or fatigue gauge that its holder keeps. */
extern "C" void *LifeGaugeHolder_Get(void *p) {
    return *(void **)p;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Changes the energy or fatigue gauge that a holder keeps and deletes the one before. */
extern "C" void LifeGaugeHolder_Set(VObj488 **arg0, VObj488 *arg1) {
    VObj488 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

/* Sets what the holder of the picture of the form of a player keeps. */
void FormIconHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the picture of the form of a player that its holder keeps. */
extern "C" void *FormIconHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj488 *p = *(VObj488 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" int FormIconHolder_Get(int *arg0);
/* Gives the picture of the form of a player that its holder keeps, to use it at once. */
extern "C" int FormIconHolder_Access(int *arg0) { return FormIconHolder_Get(arg0); }
/* Gives the picture of the form of a player that its holder keeps. */
extern "C" int FormIconHolder_Get(int *arg0) {
    struct Ref {
        int value;
        int get() const { return value; }
    };
    return ((Ref *)arg0)->get();
}

#pragma cplusplus reset

#pragma cplusplus on
/* Changes the picture of the form of a player that a holder keeps and deletes the one before. */
extern "C" void FormIconHolder_Set(VObj488 **arg0, VObj488 *arg1) {
    VObj488 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

/* Sets what the holder of the plate with the name of a player keeps. */
void PlayerPlateHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the plate with the name of a player that its holder keeps. */
extern "C" void *PlayerPlateHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj488 *p = *(VObj488 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * PlayerPlateHolder_Get(void *arg0);
/* Gives the plate with the name of a player that its holder keeps, to use it at once. */
extern "C" void * PlayerPlateHolder_Access(void *arg0) { return PlayerPlateHolder_Get(arg0); }
/* Gives the plate with the name of a player that its holder keeps. */
extern "C" void *PlayerPlateHolder_Get(void *arg0) {
    return *(void **)arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Changes the plate with the name of a player that a holder keeps and deletes the one before. */
extern "C" void PlayerPlateHolder_Set(VObj488 **arg0, VObj488 *arg1) {
    VObj488 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

/* Opens the MLB Life mode the first time one of its screens appears. */
void *LifeMode_Open(void *arg0) {
    extern void *lbl_1_bss_1DA18[];
    if (lbl_1_bss_1DA18[0] != 0) {
        return lbl_1_bss_1DA18[0];
    }
    {
        void *p = Memory_NewInHeap(0x48, 1);
        if (p != 0) {
            p = LifeMode_Create(p);
        }
        lbl_1_bss_1DA18[0] = p;
        if (p != 0) {
            if (LifeMode_Start(p) != 0) {
                Task_Start(lbl_1_bss_1DA18[0], arg0, -1);
            } else {
                LifeMode_Close();
            }
        }
    }
    return lbl_1_bss_1DA18[0];
}

extern void Task_Kill(void *);
/* Closes the MLB Life mode. */
void LifeMode_Close(void) {
    if (lbl_1_bss_1DA18[0] != 0) {
        Task_Kill(lbl_1_bss_1DA18[0]);
    }
    lbl_1_bss_1DA18[0] = 0;
}

void* LifeMode_Get(void);
/* Gives the MLB Life mode, if it is open. */
void* LifeMode_Get(void) { return lbl_1_bss_1DA18[0]; }

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_13C648[16] = {
    0, 0, (void *)LifePlayerBox_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifePlayerBox_Build
};

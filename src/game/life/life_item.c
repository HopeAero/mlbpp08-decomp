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
class VObj483D20 {
public:
    virtual void vf08(s32);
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

/* packed date: year since 1900, then the month */
typedef struct { u32 year : 8; u32 month : 4; u32 rest : 20; } PackedDate;
extern void *lbl_1_data_13C494[];
#pragma use_lmw_stmw on
extern u32 Random_GetBelow(s32);
extern u8 *Life_GetDayBatting(void);
extern u8 *Life_GetDayStats(void);
extern u16 *Life_GetEquippedItem(s32);
extern void Life_ClearEquippedItem(s32);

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
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
#include "unk8003E330.h"
#include "pair.h"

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
void* Memory_New(s32);
extern void Screen_AttachNode();
#pragma cplusplus on
struct VObj3C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(void *);
};
#pragma cplusplus reset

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

extern "C" u16 Life_GetPlayerId(void);
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

extern u16 Life_GetPlayerId(void);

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

extern u8 Life_GetPracticeBonusDays(s32);
extern void Life_AddPracticeBonusDays(s32, s32);
extern void Life_AddEnergy(s32);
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
class VObj493B94 {
public:
    virtual void vf08(s32);
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern void *LifeItemIcon_Create(void *);
extern void LifeItemIcon_Build(void *);

typedef struct { s32 n; s32 *p; } P493FB8;
static s32 dimTex493 = 0x40006734;
static s32 frameTex493 = 0x400066C8;
static s32 iconPos493 = 0x40000084;
/* Gives the picture of an article of MLB Life its starting values. */
void *LifeItemIcon_Create(void *arg0) {
    Picture_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13C494);
    *(s32 *)((u8 *)arg0 + 0xF4) = 0;
    *(s32 *)((u8 *)arg0 + 0xF8) = 0;
    *(s32 *)((u8 *)arg0 + 0xFC) = 0;
    *(s32 *)((u8 *)arg0 + 0x100) = 0;
    *((u8 *)arg0 + 0x110) = 1;
    *((u8 *)arg0 + 0x111) = 1;
    return arg0;
}

#pragma cplusplus on
/* Deletes the picture of an article of MLB Life and what it holds. */
extern "C" void *LifeItemIcon_Destroy(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    VObj483D20 *o;
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13C494);
        o = *(VObj483D20 **)(p + 0xF4);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(s32 *)(p + 0xF4) = 0;
        }
        o = *(VObj483D20 **)(p + 0xF8);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(s32 *)(p + 0xF8) = 0;
        }
        o = *(VObj483D20 **)(p + 0x100);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(s32 *)(p + 0x100) = 0;
        }
        o = *(VObj483D20 **)(p + 0xFC);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(s32 *)(p + 0xFC) = 0;
        }
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void *SurfBuilder_Create(u32);
extern "C" void *Picture_AddEmpty(void *);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
#pragma cplusplus on
/* Prepares the parts of the picture of an article: colour layer, number of uses and frame. */
extern "C" void LifeItemIcon_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    VObj493B94 *o;
    *(void **)(p + 0xF4) = SurfBuilder_Create(0x40);
    o = (VObj493B94 *)Picture_AddEmpty(arg0);
    *(VObj493B94 **)(p + 0x100) = o;
    o->vf10(0);
    *(void **)(p + 0xF8) = NumberText_Create(arg0, 0xE, 2);
    ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(p + 0xF8), 0);
    (*(VObj493B94 **)(p + 0xF8))->vf10(0);
    NumberText_SetAlign(*(void **)(p + 0xF8), 1);
    {
        s16 *pos = Layout_GetPlace(0xF90, iconPos493);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(p + 0xF8), pos[0], pos[1]);
    }
    o = (VObj493B94 *)Picture_AddEmpty(arg0);
    *(VObj493B94 **)(p + 0xFC) = o;
    o->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
struct Vc493C9C { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct {
    u8 p0[0xf4];
    void *xf4;
    Vc493C9C *xf8;
    void *xfc;
    Vc493C9C *x100;
    s32 x104;
    s32 n108;
    s32 *p10c;
    u8 x110;
    u8 x111;
} S493C9C;
extern "C" {
extern void SurfBuilder_AddSurfAt(void *, void *, s32, s32);
extern void SurfBuilder_Clear(void *);
extern s32 LifeItem_GetPicture(s32);
extern s32 LifeItem_GetBatColorLayer(void);
extern s32 LifeItem_GetGloveColorLayer(void);
extern s32 LifeItem_GetSpikesLayer(void);
extern s32 LifeItem_GetWristbandColorLayer(void);
extern s32 LifeItem_GetBatPalette(s32);
extern s32 LifeItem_GetGlovePalette(s32);
extern s32 LifeItem_GetWristbandPalette(s32);
extern s32 FileData_LoadPalette();
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void Picture_SetPalettes(void *, P493FB8 *);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetData(void *, void *);
extern void LifeItemIcon_SetUses(u8 *, s32);
extern void LifeItemIcon_SetUsesVisible(u8 *, u8);
extern int LifeItem_GetFlags(void *);
extern int LifeItem_ShowsUses(void *);
extern void *fn_1_493FB0(void *);
extern void LifeItemIcon_SetFrameVisible(u8 *);
extern void Picture_Load(void *, s32, s32);
extern s16 *Layout_GetPlace(s32, s32);
extern s32 LifeShop_CanBuyItem(s32);
/* Shows an article of the MLB Life shop in its icon. */
void LifeItemIcon_SetItem(S493C9C *self, s32 d)
{
    SurfBuilder_Clear(self->xf4);
    LifeItemIcon_SetUsesVisible((u8 *)self, 1);
    SurfBuilder_AddFromFile(self->xf4, 0xf90, LifeItem_GetPicture(d));
    if (((int (*)(s32))LifeItem_GetFlags)(d) & 0x10) {
        Picture_Load(self->x100, 0xf90, LifeItem_GetBatColorLayer());
        self->x104 = ((s32 (*)(s32, s32))FileData_LoadPalette)(0xf90, LifeItem_GetBatPalette(0));
        self->n108 = 1;
        self->p10c = &self->x104;
        Picture_SetPalettes(self->x100, (P493FB8 *)&self->n108);
        self->x100->v10(1);
    } else if (((int (*)(s32))LifeItem_GetFlags)(d) & 0x20) {
        Picture_Load(self->x100, 0xf90, LifeItem_GetGloveColorLayer());
        self->x104 = ((s32 (*)(s32, s32))FileData_LoadPalette)(0xf90, LifeItem_GetGlovePalette(0));
        self->n108 = 1;
        self->p10c = &self->x104;
        Picture_SetPalettes(self->x100, (P493FB8 *)&self->n108);
        self->x100->v10(1);
    } else if (((int (*)(s32))LifeItem_GetFlags)(d) & 0x40) {
        SurfBuilder_AddFromFile(self->xf4, 0xf90, LifeItem_GetSpikesLayer());
    } else if (((int (*)(s32))LifeItem_GetFlags)(d) & 0x80) {
        Picture_Load(self->x100, 0xf90, LifeItem_GetWristbandColorLayer());
        self->x104 = ((s32 (*)(s32, s32))FileData_LoadPalette)(0xf90, LifeItem_GetWristbandPalette(0));
        self->n108 = 1;
        self->p10c = &self->x104;
        Picture_SetPalettes(self->x100, (P493FB8 *)&self->n108);
        self->x100->v10(1);
    }
    if (((int (*)(s32))LifeItem_ShowsUses)(d) && self->x110) {
        if (((int (*)(s32))LifeItem_GetFlags)(d) & 0x10) {
            LifeItemIcon_SetUses((u8 *)self, 0xF);
        } else {
            LifeItemIcon_SetUses((u8 *)self, 1);
        }
        s16 *p = Layout_GetPlace(0xf90, iconPos493);
        SurfBuilder_AddSurfAt(self->xf4, ((void *(*)(void *))fn_1_493FB0)(self->xf8), p[0], p[1]);
        self->xf8->v10(0);
    }
    Picture_Load(self->xfc, 0xf90, frameTex493);
    if (!LifeShop_CanBuyItem(d) && self->x111) {
        Picture_Load(self->xfc, 0xf90, dimTex493);
        ((void (*)(void *, s32))LifeItemIcon_SetFrameVisible)(self, 1);
    }
    Picture_SetAutoPos(self, 0);
    Picture_SetData(self, SurfBuilder_Build(self->xf4, 1));
}
}
#pragma cplusplus reset

int LifeItem_GetFlags(void *arg0);
/* Tells if the picture of an article carries the number of uses left, as the bats do. */
int LifeItem_ShowsUses(void *arg0) {
    return (LifeItem_GetFlags(arg0) >> 8) & 1;
}

void *fn_1_493FB0(void *arg0) {
    return (u8 *)arg0 + 0x104;
}
#pragma cplusplus on
extern "C" void LifeItemIcon_SetUses(u8 *arg0, s32 arg1);
extern "C" void LifeItemIcon_SetUsesVisible(u8 *arg0, u8 arg1);
extern "C" s32 FileData_LoadPalette();
extern "C" {
struct Vc493FB8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { u16 h0; u8 b2; u8 b3; } D493FB8;
typedef struct {
    u8 p0[0xf4];
    void *xf4;
    Vc493FB8 *xf8;
    void *xfc;
    Vc493FB8 *x100;
    s32 x104;
    P493FB8 x108;
    u8 x110;
} S493FB8;
/* Draws an article the player owns, with its colour and the uses left. */
void LifeItemIcon_SetOwnItem(S493FB8 *self, D493FB8 *d)
{
    SurfBuilder_Clear(self->xf4);
    self->x100->v10(0);
    self->xf8->v10(0);
    SurfBuilder_AddFromFile(self->xf4, 0xf90, LifeItem_GetPicture(d->h0));
    if (((int (*)(s32))LifeItem_GetFlags)(d->h0) & 0x10) {
        Picture_Load(self->x100, 0xf90, LifeItem_GetBatColorLayer());
        self->x104 = ((s32 (*)(s32, s32))FileData_LoadPalette)(0xf90, LifeItem_GetBatPalette(d->b2));
        self->x108.n = 1;
        self->x108.p = &self->x104;
        Picture_SetPalettes(self->x100, &self->x108);
        self->x100->v10(1);
    } else if (((int (*)(s32))LifeItem_GetFlags)(d->h0) & 0x20) {
        Picture_Load(self->x100, 0xf90, LifeItem_GetGloveColorLayer());
        self->x104 = ((s32 (*)(s32, s32))FileData_LoadPalette)(0xf90, LifeItem_GetGlovePalette(d->b2));
        self->x108.n = 1;
        self->x108.p = &self->x104;
        Picture_SetPalettes(self->x100, &self->x108);
        self->x100->v10(1);
    } else if (((int (*)(s32))LifeItem_GetFlags)(d->h0) & 0x40) {
        SurfBuilder_AddFromFile(self->xf4, 0xf90, LifeItem_GetSpikesLayer());
    } else if (((int (*)(s32))LifeItem_GetFlags)(d->h0) & 0x80) {
        Picture_Load(self->x100, 0xf90, LifeItem_GetWristbandColorLayer());
        self->x104 = ((s32 (*)(s32, s32))FileData_LoadPalette)(0xf90, LifeItem_GetWristbandPalette(d->b2));
        self->x108.n = 1;
        self->x108.p = &self->x104;
        Picture_SetPalettes(self->x100, &self->x108);
        self->x100->v10(1);
    }
    if (((int (*)(s32))LifeItem_ShowsUses)(d->h0) && self->x110) {
        LifeItemIcon_SetUsesVisible((u8 *)self, 1);
        LifeItemIcon_SetUses((u8 *)self, d->b3);
        s16 *p = Layout_GetPlace(0xf90, iconPos493);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->xf8, p[0], p[1]);
    }
        Picture_SetAutoPos(self, 0);
        Picture_SetData(self, SurfBuilder_Build(self->xf4, 1));
        Picture_Load(self->xfc, 0xf90, frameTex493);
}
}
#pragma cplusplus reset

extern int LifeItem_GetFlags(void *arg0);
extern void *Life_GetHomeItem(s32);
extern void Life_SetHomeItem(s32, void *);
#pragma cplusplus on
/* Writes the number of uses on the picture of an article. */
extern "C" void LifeItemIcon_SetUses(u8 *arg0, s32 arg1) {
    NumberText_SetValue(*(void **)(arg0 + 0xF8), arg1, 1, 0);
}
/* Shows or hides the number of uses of an article. */
extern "C" void LifeItemIcon_SetUsesVisible(u8 *arg0, u8 arg1) {
    ((VObj3C *)*(void **)(arg0 + 0xF8))->vf10();
    *(u8 *)(arg0 + 0x110) = arg1;
}
/* Shows or hides the frame over the picture of an article. */
extern "C" void LifeItemIcon_SetFrameVisible(u8 *arg0) {
    ((VObj3C *)*(void **)(arg0 + 0xFC))->vf10();
}
#pragma cplusplus reset
/* Tells if one article goes after another when they are put in order; empty places go last. */
int LifeItem_IsAfter(void *arg0_, void *arg1_) {
    u16 a = *(u16 *)arg0_;
    u16 b = *(u16 *)arg1_;
    if (a == 0) {
        a = a + 0xD3;
    }
    if (b == 0) {
        b = b + 0xD3;
    }
    return b < a;
}
/* Takes a medicine: energy, less fatigue, faster recovery, more practice or fewer injuries. */
s32 LifeItem_TakeMedicine(u8 *self)
{
    u32 Math_GetSmallerUnsigned(u32 a, u32 b);
    s32 r = 0;
    s32 flag;
    u16 kind = *(u16 *)self;
    s32 a;
    s32 n;

    if (LifeItem_CanUse(kind) == 0) return 0;
    flag = (u8)Life_GetEnergy() >= 100;
    a = Player_FindConditionEntry(Life_GetPlayerId()) + 4;
    n = Life_GetMedicineCount();
    switch (kind) {
    case 1:
        Life_AddMedicineCount(1);
        if (flag == 0) { Life_AddEnergy(0x14); r = 1; }
        break;
    case 2:
        Life_AddMedicineCount(1);
        if (flag == 0) { Life_AddEnergy(0x1E); r = 1; }
        break;
    case 3:
        Life_AddMedicineCount(1);
        if (flag == 0) { Life_AddEnergy(0x28); r = 1; }
        break;
    case 4:
        Life_AddMedicineCount(1);
        if (flag == 0) { Life_AddEnergy(0x32); r = 1; }
        break;
    case 5:
        Life_AddMedicineCount(1);
        if (flag == 0) { Life_AddEnergy(0x3C); r = 1; }
        break;
    case 6:
        Life_AddMedicineCount(1);
        if (flag == 0) { Life_AddEnergy(0x64); r = 1; }
        break;
    case 7:
        Life_AddMedicineCount(1);
        if ((u8)Life_GetGarlicDays() < 6) { Life_AddGarlicDays(3); r = 6; }
        break;
    case 8:
        Life_AddMedicineCount(1);
        if ((u8)Life_GetPracticeBonusDays(0) < 6) { Life_AddPracticeBonusDays(0, 3); r = 4; }
        break;
    case 9:
        Life_AddMedicineCount(1);
        if ((u8)Life_GetPracticeBonusDays(0) < 10) { Life_AddPracticeBonusDays(0, 5); r = 4; }
        break;
    case 10:
        Life_AddMedicineCount(1);
        if ((u8)Life_GetPracticeBonusDays(1) < 6) { Life_AddPracticeBonusDays(1, 3); r = 4; }
        break;
    case 11:
        Life_AddMedicineCount(1);
        if ((u8)Life_GetPracticeBonusDays(2) < 6) { Life_AddPracticeBonusDays(2, 3); r = 4; }
        break;
    case 12:
        Life_AddMedicineCount(1);
        if ((u8)Life_GetInjuryGuardDays(0) < 6) Life_AddInjuryGuardDays(0, 3);
        break;
    case 13:
        Life_AddMedicineCount(1);
        if ((u8)Life_GetInjuryGuardDays(0) < 10) Life_AddInjuryGuardDays(0, 5);
        break;
    case 14:
        Life_AddMedicineCount(1);
        if ((u8)Life_GetInjuryGuardDays(1) < 6) Life_AddInjuryGuardDays(1, 3);
        break;
    case 15:
        Life_AddMedicineCount(1);
        if ((u8)Life_GetInjuryGuardDays(2) < 6) Life_AddInjuryGuardDays(2, 3);
        break;
    case 16:
        if ((u8)Life_GetFatigue() != 0) { Life_AddFatigue(-3); r = 2; }
        break;
    case 17:
        a = Condition_GetInjuryDays(a);
        if (a != 0) {
            Life_AddRecoveryDays((s8)(u8)Math_GetSmallerUnsigned(a, 3));
            r = 3;
        }
        break;
    case 210:
        r = 5;
        break;
    }
    if (self[3] != 0) self[3]--;
    if ((u8)n < (u8)Life_GetMedicineCount() && (u8)Life_GetMedicineCount() > 1 && Random_GetBelow(2) == 0) {
        LifeDayFlags_SetSickFromMedicine(LifeDay_GetFlags(), 1);
    }
    return r;
}

extern void LifeItem_Copy(void *, void *);
/* Gives the smaller of two numbers that are never negative. */
u32 Math_GetSmallerUnsigned(u32 a, u32 b) {
    if (a < b) {
        b = a;
    }
    return b;
}

extern void LifeItemEntry_Clear(void *);
void LifeHome_SortItems(void);
int LifeItem_WearsOut(void *arg0);
/* Tidies the house: joins articles of the same kind and puts them in order. */
void LifeHome_TidyUp(void) {
    s32 i;
    s32 j;
    u8 *p;
    u8 *q;
    u8 sum;
    for (i = 0; i < 0x4F; i++) {
        p = Life_GetHomeItem(i);
        if (*(u16 *)p != 0 && LifeItem_WearsOut((void *)*(u16 *)p) == 0 && p[3] < 0xF) {
            for (j = i + 1; j < 0x50; j++) {
                q = Life_GetHomeItem(j);
                if (*(u16 *)q == *(u16 *)p && q[3] < 0xF) {
                    sum = p[3] + q[3];
                    if (sum > 0xF) {
                        p[3] = 0xF;
                        q[3] = sum - 0xF;
                    } else {
                        p[3] = sum;
                        LifeItemEntry_Clear(q);
                    }
                }
            }
        }
    }
    LifeHome_SortItems();
}

/* Tells if an article is lost when its uses are over. */
int LifeItem_WearsOut(void *arg0) {
    return (LifeItem_GetFlags(arg0) >> 3) & 1;
}

#pragma optimize_for_size on
/* Puts the articles of the house in order. */
void LifeHome_SortItems(void) {
    s32 j;
    s32 last;
    s32 i;
    void *a;
    void *b;
    s32 tmp1, tmp2;

    i = 0x4f;
    while (i >= 0) {
        last = -1;
        for (j = 1; j <= i; j++) {
            a = Life_GetHomeItem(j - 1);
            b = Life_GetHomeItem(j);
            if (LifeItem_IsAfter(a, b)) {
                last = j - 1;
                LifeItem_Copy(&tmp1, a);
                LifeItem_Copy(&tmp2, b);
                Life_SetHomeItem(last, &tmp2);
                Life_SetHomeItem(j, &tmp1);
            }
        }
        i = last;
    }
}

/* Copies one article with its uses. */
void LifeItem_Copy(void *__restrict dst, void *__restrict src)
{
    ((u16 *)dst)[0] = ((u16 *)src)[0];
    ((u16 *)dst)[1] = ((u16 *)src)[1];
}

#pragma use_lmw_stmw off
/* Decides if the bat wears after the match, by chance and quality. */
s32 LifeEquipment_RollBatBreak(void) {
    u16 *p;

    p = Life_GetEquippedItem(0);
    if (Life_GetDayStats()[0xDC] != 0) {
        if (((u8 *)p)[3] == 0) {
            Life_ClearEquippedItem(0);
            return 2;
        }
        return 1;
    }
    if (Life_GetDayBatting()[6] == 0) {
        return 0;
    }
    if (*p != 0x4A) {
        u32 chance = 0;
        switch (*p) {
        case 0x41: chance = 100; break;
        case 0x44: chance = 50; break;
        case 0x47: chance = 25; break;
        case 0x4A: chance = 0; break;
        }
        if (Random_GetBelow(1000) < chance) {
            u8 *q = (u8 *)p;
            if (--q[3] == 0) {
                Life_ClearEquippedItem(0);
                return 2;
            }
            return 1;
        }
    }
    return 0;
}
#pragma use_lmw_stmw off
/* Decides if the glove wears after a match in which he fielded. */
s32 LifeEquipment_RollGloveBreak(void) {
    u8 *s;
    u16 *p;
    u32 chance;

    s = Life_GetDayBatting();
    if (s[0x18] == 0 && s[0x19] == 0) {
        return 0;
    }
    p = Life_GetEquippedItem(1);
    if (*p != 0x4B) {
        chance = 0;
        switch (*p) {
        case 0x42: chance = 100; break;
        case 0x45: chance = 60; break;
        case 0x48: chance = 30; break;
        case 0x4B: chance = 0; break;
        }
        if (Random_GetBelow(1000) < chance) {
            u8 *q = (u8 *)p;
            if (--q[3] == 0) {
                Life_ClearEquippedItem(1);
                return 2;
            }
        }
    }
    return 0;
}
#pragma use_lmw_stmw on

#pragma optimize_for_size reset
/* Decides if the spikes wear after the match. */
s32 LifeEquipment_RollSpikesBreak(void) {
    u16 *p;
    u32 chance;

    p = Life_GetEquippedItem(2);
    if (*p != 0x4B) {
        chance = 0;
        switch (*p) {
        case 0x43: chance = 100; break;
        case 0x46: chance = 60; break;
        case 0x49: chance = 30; break;
        case 0x4C: chance = 0; break;
        }
        if (Random_GetBelow(1000) < chance) {
            u8 *q = (u8 *)p;
            if (--q[3] == 0) {
                Life_ClearEquippedItem(2);
                return 2;
            }
        }
    }
    return 0;
}

#pragma cplusplus on
extern "C" void *LifeCommandBar_Create(void *);
/* Creates the row of options of the home screen of MLB Life. */
extern "C" void *LifeCommandBar_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x550);
    if (obj != 0) {
        obj = LifeCommandBar_Create(obj);
    }
    if (obj == 0) {
        return 0;
    }
    Screen_AttachNode(obj, arg0);
    ((VObj3C *)obj)->vf3C(arg1);
    return obj;
}

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_EndClip(void);
extern "C" void Picture_TryCast(void);
extern "C" void Picture_GetLocalRect(void);
extern "C" void Picture_Draw(void);
void *lbl_1_data_13C494[15] = {
    0, 0, (void *)LifeItemIcon_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect
};

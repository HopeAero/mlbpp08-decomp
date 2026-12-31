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
int ListCursor_DidMove(void *);
int ListCursor_DidWrap(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
int ListCursor_GetIndex(void *);

#pragma cplusplus on
struct Obj48AEAC {
    virtual void vf08(s32); virtual void vf0C(s32); virtual void vf10(s32); virtual void vf14(s32);
    virtual void vf18(s32); virtual void vf1C(s32); virtual void vf20(s32); virtual void vf24(s32);
    virtual void vf28(s32); virtual void vf2C(s32); virtual void vf30(s32);
};
#pragma cplusplus reset
extern void Picture_Load(void *, s32, s32);
extern void *Memory_NewInHeap(int, int);
extern s32 Life_GetHistoryCount(void);
extern u32 *Life_GetHistoryEntry(s32);
extern void Picture_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Pane_Create(void *);
extern void ListCursor_Create(void *);
extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
#include "unk8003E330.h"
#include "pair.h"

extern void ListCursor_SetIndex(void *, s32);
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

extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw on

extern s32 Pane_SetRoot(void*);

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
extern void *lbl_1_data_13C578[];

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
extern "C" s16 *Layout_GetPlace(s32, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 FileData_LoadPalette();
extern "C" {
extern void SurfBuilder_Clear(void *);
extern s32 LifeItem_GetPicture(s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);

}
#pragma cplusplus reset

extern void *Life_GetHomeItem(s32);

#pragma optimize_for_size on

#pragma use_lmw_stmw off

#pragma use_lmw_stmw off

#pragma use_lmw_stmw on

#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void *LifeCommandBar_Create(void *);

/* Gives the row of options of the home screen of MLB Life its starting values. */
extern "C" void *LifeCommandBar_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13C578);
    __construct_array((u8 *)arg0 + 0xE4, (void *)ListCursor_Create, (void *)ListCursor_Destroy, 0x6C, 2);
    Picture_Create((u8 *)arg0 + 0x240);
    Picture_Create((u8 *)arg0 + 0x340);
    ComposedPictureHolder_Init((u8 *)arg0 + 0x440, 0);
    ComposedPictureHolder_Init((u8 *)arg0 + 0x444, 0);
    Picture_Create((u8 *)arg0 + 0x450);
    return arg0;
}

/* Deletes the row of options of the home screen of MLB Life and what it holds. */
extern "C" void *LifeCommandBar_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x450, -1);
        ComposedPictureHolder_Destroy((u8 *)arg0 + 0x444, -1);
        ComposedPictureHolder_Destroy((u8 *)arg0 + 0x440, -1);
        Picture_Destroy((u8 *)arg0 + 0x340, -1);
        Picture_Destroy((u8 *)arg0 + 0x240, -1);
        __destroy_arr((u8 *)arg0 + 0xE4, (void *)ListCursor_Destroy, 0x6C, 2);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
typedef struct { s16 x; s16 y; } Pt494DA4;
/* Prepares the row of options, with the mark that blinks over the chosen one. */
void LifeCommandBar_Build(u8 *self, void *arg) {
    void LifeCommandBar_PlaceMark(char *arg0);
    void PaletteCycler_SetActive(u8 *arg0, u8 arg1);
    s32 fn_1_71920();
    s32 PaletteCycler_BindPicture();
    s32 FileData_LoadPalette();
    s32 PaletteCycler_SetPalette();
    s32 PaletteCycler_New();
    s32 ComposedPictureHolder_Set();
    void LifeCommandBar_ClearRow(u8 *arg0, int arg1);
    ((void (*)(void *, s32))Pane_SetRoot)(self, 0);
    ((void (*)(void *, s32))LifeCommandBar_ClearRow)(self, 0);
    ((void (*)(void *, s32))LifeCommandBar_ClearRow)(self, 1);
    *(s32 *)(self + 0xDC) = 0;
    *(s32 *)(self + 0xE0) = -1;
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x240, self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x240, 0);
    ((void (*)(void *, void *))ComposedPictureHolder_Set)(self + 0x440, SurfBuilder_Create(0x40));
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x450, self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x450, 0);
    Picture_Load(self + 0x450, 0x109A, 0x40001100);
    *(void **)(self + 0x448) = ((void *(*)(void *, s32))PaletteCycler_New)(arg, 2);
    ((void (*)(void *, s32, void *))PaletteCycler_SetPalette)(*(void **)(self + 0x448), 0, ((void *(*)(s32, u32))FileData_LoadPalette)(0x1F, 0x40087B40));
    ((void (*)(void *, s32, void *))PaletteCycler_SetPalette)(*(void **)(self + 0x448), 1, ((void *(*)(s32, u32))FileData_LoadPalette)(0x1F, 0x40088860));
    ((void (*)(void *, void *))PaletteCycler_BindPicture)(*(void **)(self + 0x448), self + 0x450);
    PaletteCycler_SetActive(*(u8 **)(self + 0x448), 1);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x340, self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x340, 0);
    ((void (*)(void *, void *))ComposedPictureHolder_Set)(self + 0x444, SurfBuilder_Create(0x40));
    ((void (*)(void *, void *))fn_1_71920)(self + 0x22C, Layout_GetPlace(0x1092, 0x4000003C));
    {
        Pt494DA4 *p = (Pt494DA4 *)Layout_GetPlace(0x1092, 0x40000040);
        ((Pt494DA4 *)(self + 0x230))->x = p->x - ((Pt494DA4 *)(self + 0x22C))->x;
        ((Pt494DA4 *)(self + 0x230))->y = p->y - ((Pt494DA4 *)(self + 0x22C))->y;
    }
    ((Pt494DA4 *)(self + 0x22C))->x = 0;
    ((Pt494DA4 *)(self + 0x22C))->y = 0;
    LifeCommandBar_PlaceMark((char *)self);
}

void LifeCommandBar_ClearRow(u8 *arg0, int arg1);
int LifeCommandBar_CountOptions(u8 *arg0, int arg1);
void LifeCommandBar_AddMain(void* arg0, s32 arg1, s32 arg2);
void LifeCommandBar_AddSub(void *arg0, s32 arg1, s32 arg2);
void ListCursor_InitLine(void *arg0, s32 arg1, s32 arg2, s32 arg3);
/* Makes a picture blink between its colours, or stops it. */
void PaletteCycler_SetActive(u8 *arg0, u8 arg1) {
    arg0[0x3C] = arg1;
}

/* Fills the row with the main options; the first one depends on the moment. */
void LifeCommandBar_FillMain(u8 *arg0, int arg1) {
    LifeCommandBar_ClearRow(arg0, 0);
    LifeCommandBar_AddMain(arg0, arg1, 1);
    LifeCommandBar_AddMain(arg0, 8, 1);
    LifeCommandBar_AddMain(arg0, 9, 1);
    LifeCommandBar_AddMain(arg0, 10, 1);
    LifeCommandBar_AddMain(arg0, 11, 1);
    LifeCommandBar_AddMain(arg0, 12, 1);
    LifeCommandBar_AddMain(arg0, 13, 1);
    ListCursor_InitLine(arg0 + 0xE4, LifeCommandBar_CountOptions(arg0, 0), 1, 0);
}

static inline s32 one49502C(void) { return 1; }
#pragma optimization_level 1
/* Opens the small row with the two options under the second button that has more. */
void LifeCommandBar_OpenSecondGroup(u8 *arg0, s32 arg1) {
    LifeCommandBar_ClearRow(arg0, 1);
    LifeCommandBar_AddSub(arg0, 0x12, 1);
    LifeCommandBar_AddSub(arg0, 0x13, 1);
    if (arg1) {
        *(s32 *)(arg0 + 0xDC) = 1;
        ListCursor_InitLine(arg0 + 0x150, LifeCommandBar_CountOptions(arg0, 1), 1, 0);
    }
    *(s32 *)(arg0 + 0xE0) = 1;
}
#pragma optimization_level reset

/* Opens the small row with the four options under the first button that has more. */
void LifeCommandBar_OpenFirstGroup(u8 *arg0, s32 arg1) {
    LifeCommandBar_ClearRow(arg0, 1);
    LifeCommandBar_AddSub(arg0, 0xE, 1);
    LifeCommandBar_AddSub(arg0, 0xF, 1);
    LifeCommandBar_AddSub(arg0, 0x10, 1);
    LifeCommandBar_AddSub(arg0, 0x11, 1);
    if (arg1 != 0) {
        *(s32 *)(arg0 + 0xDC) = 1;
        ListCursor_InitLine(arg0 + 0x150, LifeCommandBar_CountOptions(arg0, 1), 1, 0);
    }
    *(s32 *)(arg0 + 0xE0) = 0;
}

void LifeCommandBar_AddOption(void*, s32, s32, s32);
/* Adds an option to the main row. */
void LifeCommandBar_AddMain(void* arg0, s32 arg1, s32 arg2) {
    LifeCommandBar_AddOption(arg0, 0, arg1, arg2);
}

/* Adds an option to the small row below. */
void LifeCommandBar_AddSub(void *arg0, s32 arg1, s32 arg2) {
    LifeCommandBar_AddOption(arg0, 1, arg1, arg2);
}

#pragma cplusplus on
/* Shows or hides the mark over the chosen option. */
extern "C" void LifeCommandBar_SetMarkVisible(void *arg0, s32 arg1) {
    ((Obj48AEAC *)((u8 *)arg0 + 0x450))->vf10(arg1);
}
#pragma cplusplus reset

#pragma optimize_for_size on
/* Puts an option in the first free place of a row. */
void LifeCommandBar_AddOption(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct Slot {
        s32 id;
        u8 value;
        u8 pad[3];
    };
    struct Table {
        u8 pad[0x1BC];
        struct Slot slots[1][7];
    };
    struct Table *table = (struct Table *)arg0;
    u8 *p = (u8 *)arg0 + arg1 * 0x38;
    int i;
    for (i = 0; i < 7; i++) {
        if (*(s32 *)(p + 0x1BC) == -1) {
            table->slots[arg1][i].id = arg2;
            table->slots[arg1][i].value = arg3;
            return;
        }
        p += 8;
    }
}
#pragma optimize_for_size reset
/* Empties one of the two rows of options. */
void LifeCommandBar_ClearRow(u8 *arg0, int arg1) {
    u8 *p = arg0 + arg1 * 0x38;
    *(s32 *)(p + 0x1BC) = -1; *(u8 *)(p + 0x1C0) = 0;
    *(s32 *)(p + 0x1C4) = -1; *(u8 *)(p + 0x1C8) = 0;
    *(s32 *)(p + 0x1CC) = -1; *(u8 *)(p + 0x1D0) = 0;
    *(s32 *)(p + 0x1D4) = -1; *(u8 *)(p + 0x1D8) = 0;
    *(s32 *)(p + 0x1DC) = -1; *(u8 *)(p + 0x1E0) = 0;
    *(s32 *)(p + 0x1E4) = -1; *(u8 *)(p + 0x1E8) = 0;
    *(s32 *)(p + 0x1EC) = -1; *(u8 *)(p + 0x1F0) = 0;
}
void SurfBuilder_AddFromFileAt(void *, s32, u32, s16, s16);
void *ComposedPictureHolder_Get(void *);
u32 lbl_1_data_13C4D0[20] = {
    0x40000DC8, 0x40000DC8, 0x40000FC0, 0x40000E10, 0x40000F78, 0x40000F78, 0x40001008, 0x40000F78, 0x40000B88, 0x40000BD0,
    0x40000C18, 0x40000C60, 0x40000D38, 0x40000D80, 0x40000E58, 0x40000F30, 0x40000EE8, 0x40000EA0, 0x40000CF0, 0x40000CA8 };
u32 lbl_1_data_13C520[20] = {
    0x400013AC, 0x400013AC, 0x400015A4, 0x400013F4, 0x4000155C, 0x4000155C, 0x400015EC, 0x4000155C, 0x4000116C, 0x400011B4,
    0x400011FC, 0x40001244, 0x4000131C, 0x40001364, 0x4000143C, 0x40001514, 0x400014CC, 0x40001484, 0x400012D4, 0x4000128C };
u32 lbl_1_data_13C570[1] = { 0x40001050 };

typedef struct { s32 id; s32 unk4; } Slot495238;
typedef struct { u8 pad[0x1BC]; Slot495238 a[7]; Slot495238 b[7]; } Obj495238;

#pragma dont_inline on
/* Draws both rows, with the options that are not chosen darkened while the small row is open. */
void LifeCommandBar_Draw(u8 *self) {
    s32 j;
    s32 k;
    s32 i;

    if (*(s32 *)(self + 0xDC) == 0) {
        if (LifeCommandBar_GetMainOption(self) == 3) {
            LifeCommandBar_OpenFirstGroup(self, 0);
        } else if (LifeCommandBar_GetMainOption(self) == 0xB) {
            LifeCommandBar_OpenSecondGroup(self, 0);
        } else {
            LifeCommandBar_ClearRow(self, 1);
        }
    }
    SurfBuilder_Clear(ComposedPictureHolder_Get(self + 0x444));
    SurfBuilder_Clear(ComposedPictureHolder_Get(self + 0x440));
    for (i = 0; i < LifeCommandBar_CountOptions(self, 0); i++) {
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + 0x444), 0x109A, lbl_1_data_13C4D0[((Obj495238 *)self)->a[i].id],
                    (s16)(*(s16 *)(self + 0x22C) + i * *(s16 *)(self + 0x230)), *(s16 *)(self + 0x22E));
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + 0x440), 0x109A, lbl_1_data_13C570[0],
                    (s16)(*(s16 *)(self + 0x22C) + i * *(s16 *)(self + 0x230)), *(s16 *)(self + 0x22E));
        if (*(s32 *)(self + 0xDC) == 1 && i != ListCursor_GetIndex(self + 0xE4)) {
            SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + 0x444), 0x109A, lbl_1_data_13C520[((Obj495238 *)self)->a[i].id],
                        (s16)(*(s16 *)(self + 0x22C) + i * *(s16 *)(self + 0x230)), *(s16 *)(self + 0x22E));
        }
    }
    for (j = 0; j < LifeCommandBar_CountOptions(self, 1); j++) {
        i = *(s16 *)(self + 0x230);
        k = i * ListCursor_GetIndex(self + 0xE4); i = (s16)(j * i + (k + *(s16 *)(self + 0x22C)));
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + 0x444), 0x109A, lbl_1_data_13C4D0[((Obj495238 *)self)->b[j].id],
                    i, (s16)(*(s16 *)(self + 0x22E) + *(s16 *)(self + 0x232)));
        {
            i = *(s16 *)(self + 0x230);
            k = i * ListCursor_GetIndex(self + 0xE4); i = (s16)(j * i + (k + *(s16 *)(self + 0x22C)));
            SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + 0x440), 0x109A, lbl_1_data_13C570[0],
                        i, (s16)(*(s16 *)(self + 0x22E) + *(s16 *)(self + 0x232)));
        }
    }
    Picture_SetData(self + 0x240, SurfBuilder_Build(ComposedPictureHolder_Get(self + 0x440), 0));
    Picture_SetData(self + 0x340, SurfBuilder_Build(ComposedPictureHolder_Get(self + 0x444), 0));
}
#pragma dont_inline reset

/* Puts the mark over the chosen option. */
void LifeCommandBar_PlaceMark(char *arg0) {
    s32 a;
    s32 b;
    f32 x;
    s32 n = *(s32 *)(arg0 + 0xDC);
    if (n == 0) {
        a = *(s16 *)(arg0 + 0x230) * ListCursor_GetIndex(arg0 + 0xE4);
        Pane_SetPosXY(arg0 + 0x450, (f32)(*(s16 *)(arg0 + 0x22C) + a), (f32)*(s16 *)(arg0 + 0x22E));
    } else {
        a = *(s16 *)(arg0 + 0x230) * ListCursor_GetIndex(arg0 + 0xE4);
        b = *(s16 *)(arg0 + 0x230) * ListCursor_GetIndex(arg0 + 0x150);
        x = *(s16 *)(arg0 + 0x22C) + (a + b);
        Pane_SetPosXY(arg0 + 0x450, x, (f32)(*(s16 *)(arg0 + 0x22E) + n * *(s16 *)(arg0 + 0x232)));
    }
}

/* Moves one option to the left in the present row. */
void LifeCommandBar_MoveLeft(u8 *arg0) {
    ListCursor_MoveLeft(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4);
    if (ListCursor_DidMove(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4) == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (ListCursor_DidWrap(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    LifeCommandBar_Draw(arg0);
}

/* Moves one option to the right in the present row. */
void LifeCommandBar_MoveRight(u8 *arg0) {
    ListCursor_MoveRight(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4);
    if (ListCursor_DidMove(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4) == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (ListCursor_DidWrap(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    LifeCommandBar_Draw(arg0);
}

/* Puts the cursor on a given option of the main row. */
void LifeCommandBar_SelectOption(u8 *arg0, int arg1) {
    u8 *p = arg0;
    int i;
    for (i = 0; i < 7; i++) {
        if (arg1 == *(s32 *)(p + 0x1BC)) {
            ListCursor_SetIndex(arg0 + 0xE4, i);
            return;
        }
        p += 8;
    }
}

/* Tells if the cursor is in the main row or in the small one below. */
s32 LifeCommandBar_GetLevel(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

/* Tells the option chosen in the present row. */
int LifeCommandBar_GetChosen(u8 *arg0) {
    int n = ListCursor_GetIndex(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4);
    return *(s32 *)((u32)(arg0 + *(s32 *)(arg0 + 0xDC) * 0x38) + n * 8 + 0x1BC);
}

/* Tells which button of the main row is under the cursor. */
int LifeCommandBar_GetMainOption(u8 *arg0) {
    return *(s32 *)(arg0 + ListCursor_GetIndex(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4) * 8 + 0x1BC);
}

/* Counts the options of a row. */
int LifeCommandBar_CountOptions(u8 *arg0, int arg1) {
    u8 *p = arg0 + arg1 * 0x38;
    int n = 0;
    if (*(s32 *)(p + 0x1BC) != -1) n++;
    if (*(s32 *)(p + 0x1C4) != -1) n++;
    if (*(s32 *)(p + 0x1CC) != -1) n++;
    if (*(s32 *)(p + 0x1D4) != -1) n++;
    if (*(s32 *)(p + 0x1DC) != -1) n++;
    if (*(s32 *)(p + 0x1E4) != -1) n++;
    if (*(s32 *)(p + 0x1EC) != -1) n++;
    return n;
}

void *LifePlayerBox_Create(void *);
#pragma cplusplus on
/* Creates the box with the numbers of the player at the top of the home screen. */
extern "C" void *LifePlayerBox_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x630);
    if (obj != 0) {
        obj = LifePlayerBox_Create(obj);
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
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void *lbl_1_data_13C578[16] = {
    0, 0, (void *)LifeCommandBar_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeCommandBar_Build
};

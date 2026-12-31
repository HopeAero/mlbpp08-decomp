/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"

#pragma cplusplus on
extern "C" inline void *LifeStatsGrid_InitSetup(void *);
#pragma cplusplus reset
typedef struct Link4D7978 { s32 unk0; s32 unk4; } Link4D7978;
#pragma cplusplus on
class VObj4D7978 {
public:
    virtual void vf08(s32);
};
struct Holder4D7978 {
    void *vtbl;
    VObj4D7978 *obj;
};
struct Obj4D7978 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder4D7978 holder;
    Link4D7978 *link;
};
#pragma cplusplus reset
extern void *lbl_1_data_140870[];
extern void *lbl_1_data_14087C[];
extern void *lbl_1_data_140888[];
extern void *LifeStats_GetSeason(s32);
extern s32 Stats_CalcRate(s32, s32);
static inline s32 getStat4D63C0(s32 mode, s32 idx) {
    u32 a = *(u32 *)((u8 *)LifeStats_GetSeason(idx) + 0x60) >> 22;
    u32 b = (*(u32 *)((u8 *)LifeStats_GetSeason(idx) + 0x60) >> 12) & 0x3FF;
    if (mode == 15) {
        return Stats_CalcRate(b, a);
    }
    if (mode == 1) {
        return a;
    }
    return mode == 3 ? b : 0;
}
#pragma cplusplus on
class Unk4CE03C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
};
static inline void Unk4CE03C_vf24(void *p) { ((Unk4CE03C *)p)->vf24(); }
class Unk4DC208 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
static inline void Unk4DC208_vf10(void *p, int a) { ((Unk4DC208 *)p)->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
struct Obj4D06C0 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual int v3C();
};
#pragma cplusplus reset
extern u8 lbl_1_data_13F1F4[12];
extern u8 lbl_1_data_13F1E8[12];
void *Memory_NewInHeap(s32, s32);
typedef struct Unk4D1F98 { s32 a; s32 b; u8 c0, c1, c2, c3, c4; s32 d, e, f, g, h, i, j, k, l, m, n; } Unk4D1F98;
#pragma cplusplus on
class Unk4C0398 {
public:
    virtual void vf08(int);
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
    virtual void vf3C(f32, f32);
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    u8 pad4[0x11C];
    Unk4C0398 *frame;
};
extern "C" {
}
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
extern "C" void Screen_AttachNode(void *, s32);
#pragma cplusplus reset

extern void *Memory_New(u32);
extern void *lbl_1_data_140894[];
extern void *LifeStatsPanel_Create(void *);
extern void Pane_Create(void *);
#pragma cplusplus on
struct Unk4D7C68 {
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

#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */
void LifeText_Get(s32 arg0, s32 arg1);

#pragma dont_inline reset

extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma dont_inline reset

void Pane_Destroy(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Pane_SetRoot(void*);

extern s32 Pane_SetPosXY(void*);

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Unk4C092C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(void *);
};
static inline void Unk4C092C_vf3C(void *p) { ((Unk4C092C *)p)->vf3C(); }

extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Pane_Destroy(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 lbl_1_data_140948[33][5]; /* message ids: [kind][variant] */
extern "C" s32 lbl_1_data_140BE0[6][5];

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

extern "C" {

#pragma use_lmw_stmw on
#pragma push
#pragma opt_common_subs off

#pragma pop
#pragma use_lmw_stmw reset

}

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *DaySimulator_FindNextGame(void);
extern "C" void *Season_GetUserTeam(void);
extern "C" void *Memory_NewInHeap(s32, s32);
static inline void *Get4CE1F8(void *arg0) {
    if (*((u8 *)arg0 + 0x78) != 0) {
        return DaySimulator_FindNextGame();
    }
    return Season_GetUserTeam();
}

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Pane_Create(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Math_ClearRect(void *);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Math_CopyVec4(void *, void *);

extern "C" inline void *LifeStatsGrid_InitSetup(void *arg0) {
    Unk4D1F98 *p = (Unk4D1F98 *)arg0;
    u8 *rects = (u8 *)arg0 + 0x10;
    f32 screen[4], first[4], second[4];

    p->a = 0;
    p->b = 1;
    p->c0 = 0;
    p->c1 = 0;
    p->c2 = 0;
    p->c3 = 0;
    p->c4 = 0;
    Math_ClearRect(rects);
    Math_ClearRect(rects + 0x10);
    Math_ClearRect(rects + 0x20);
    Math_CopyVec4(rects, Math_SetRect(screen, 0.0f, 0.0f, Layout_GetWidth(), Layout_GetHeight()));
    Math_CopyVec4(rects + 0x10, Math_SetRect(first, 0.0f, 0.0f, 0.0f, 0.0f));
    Math_CopyVec4(rects + 0x20, Math_SetRect(second, 0.0f, 0.0f, 0.0f, 0.0f));
    return arg0;
}

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *LifeStatsCells_GetHeader(void *);
extern void *LifeStatsCells_GetRow(void *, u8);

#pragma cplusplus on

struct Vec4D0774 {
    f32 x, y, z, w;
} __attribute__((aligned(16)));

struct Layout4D0774 {
    u8 columns, rows;
    f32 width, height;
    u8 widths[0x120];
    u8 styles[0x120];
    s32 style;
    Vec4D0774 offset;
    s32 flags;
};

extern "C" u8 *LifeStatsCells_New(void *, Layout4D0774 *);
extern "C" void *fn_1_4D7970(u8 *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma switch_tables off

#pragma switch_tables reset

void *Memory_NewInHeap(s32, s32);

extern u8 lbl_1_data_13F2D8[12];

extern u8 lbl_1_data_13F2F0[12];

extern u32 lbl_1_data_13F2FC[3];

extern u32 lbl_1_data_13F2E4[3];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma scheduling off

#pragma scheduling on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling off

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on
typedef struct F4D4F98 { u8 f80 : 1; u8 x : 3; u8 f08 : 1; u8 f04 : 1; u8 f02 : 1; u8 f01 : 1; } F4D4F98;
#define Q4D4F98 ((F4D4F98 *)(q + 1))

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline off

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma ppc_iro_level 1
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma inline_max_total_size(10000)
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4D6674;
/* colours of the rows, two per style */
const s32 rowColors4D6674[10] = { 1, 2, 3, 4, 6, 5, 8, 7, 9, 9 };
#pragma cplusplus on
extern "C" extern void *lbl_1_data_140818[];
extern "C" extern void *lbl_1_data_140858[];
extern "C" extern void *lbl_1_data_140864[];
extern "C" extern u8 lbl_1_data_13F1F4[12];
extern "C" extern u8 lbl_1_data_13F1E8[12];
extern "C" void Pane_Create(void *);
class Thing4D6674 { public: virtual ~Thing4D6674(); };
/* list of things in linked blocks of 64 */
#define LIST_4D6674(NAME, T, VT, BLOCKVT, OUTERVT) \
struct Block##NAME { \
    void *vt; Block##NAME *next; Block##NAME *prev; T items[64]; \
    void init() { vt = BLOCKVT; prev = this; next = this; } \
}; \
struct Inner##NAME { \
    void *vt; u32 count; s32 blocks; s32 last; Block##NAME head; \
    void init() { vt = VT; count = 0; blocks = 1; last = 0; head.init(); } \
    void clear() { \
        head.prev->next = 0; \
        head.prev = 0; \
        delete (Thing4D6674 *)head.next; \
        head.prev = &head; \
        head.next = &head; \
        count = 0; \
        blocks = 1; \
        last = 0; \
    } \
    bool push(T const &x) { \
        Block##NAME *tail = head.prev; \
        tail->items[last] = x; \
        count++; \
        last++; \
        if (last >= 64) { \
            Block##NAME *b = (Block##NAME *)Memory_NewInHeap(sizeof(Block##NAME), 1); \
            if (b != 0) { \
                b->init(); \
            } \
            if (b == 0) { \
                return false; \
            } \
            b->prev = head.prev; \
            b->next = &head; \
            head.prev->next = b; \
            head.prev = b; \
            blocks++; \
            last = 0; \
        } \
        return true; \
    } \
    T const &at(u32 index) const { \
        const Block##NAME *p; \
        u32 slot = index & 0x3F; \
        u32 block = index >> 6; \
        u32 k; \
        p = &head; \
        for (k = 0; k < block; k++) { \
            p = p->next; \
        } \
        return p->items[slot]; \
    } \
    void copy(const Inner##NAME &other) { \
        clear(); \
        for (u32 i = 0; i < other.count; i++) { \
            push(other.at(i)); \
        } \
    } \
}; \
struct NAME { Inner##NAME list; void *vt; NAME() { vt = OUTERVT; list.init(); } };
LIST_4D6674(Texts4D6674, void *, ((u8 *)lbl_1_data_140870), ((u32 *)lbl_1_data_14087C), ((u8 *)lbl_1_data_140858))
LIST_4D6674(Rows4D6674, void *, ((u8 *)lbl_1_data_140888), ((u32 *)lbl_1_data_140894), ((u8 *)lbl_1_data_140864))
LIST_4D6674(Widths4D6674, f32, lbl_1_data_13F2F0, lbl_1_data_13F2FC, lbl_1_data_13F1F4)
LIST_4D6674(Styles4D6674, s32, lbl_1_data_13F2D8, lbl_1_data_13F2E4, lbl_1_data_13F1E8)
struct Layout4D6674 {
    u8 columns;
    u8 rows;
    f32 width;
    f32 height;
    Widths4D6674 widths;
    Styles4D6674 styles;
    s32 style;
    Vec4D6674 offset;
    s32 flags;
    Layout4D6674() : columns(0), rows(0), height(0.0f) {
        offset.x = offset.y = offset.z = 0.0f;
        offset.w = 1.0f;
    }
    void copy(const Layout4D6674 &o) {
        columns = o.columns;
        rows = o.rows;
        width = o.width;
        height = o.height;
        widths.list.copy(o.widths.list);
        styles.list.copy(o.styles.list);
        style = o.style;
        offset = o.offset;
        flags = o.flags;
    }
};
struct Part4D6674 { void *vt; u8 pad4[0xD8]; Part4D6674(void *table) { Pane_Create(this); vt = table; } };
struct Grid4D6674 : Part4D6674 {
    Rows4D6674 rows;
    void *frame;
    Texts4D6674 texts;
    Layout4D6674 layout;
    Grid4D6674() : Part4D6674(((u8 *)lbl_1_data_140818)), frame(0) {}
    static void *operator new(u32 n) { return Memory_NewInHeap(n, 1); }
};
/* makes a grid of rows and columns from its description */

extern "C" u8 *LifeStatsCells_New(void *parent, Layout4D0774 *desc) {
    Grid4D6674 *grid = new Grid4D6674;
    Screen_AttachNode(grid, (s32)parent);
    grid->layout.copy(*(Layout4D6674 *)desc);
    ((Obj4D06C0 *)grid)->v3C();
    return (u8 *)grid;
}
#pragma cplusplus reset
#pragma inline_max_size(256)
#pragma inline_max_total_size(10000)
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma ppc_iro_level reset

#pragma cplusplus on
extern "C" Obj4D7978 *LifeStatsCells_DestroyRowList(Obj4D7978 *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = ((u8 *)lbl_1_data_140888);
            arg0->link->unk4 = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            Holder4D7978 *h = &arg0->holder;
            arg0->unk4 = 0;
            arg0->unk8 = 1;
            arg0->unkC = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                arg0->holder.vtbl = ((u32 *)lbl_1_data_140894);
                if (arg0->holder.obj != 0) {
                    if (arg0->holder.obj != 0) {
                        arg0->holder.obj->vf08(1);
                    }
                    arg0->holder.obj = 0;
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" Obj4D7978 *LifeStatsCells_DestroyTextList(Obj4D7978 *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = ((u8 *)lbl_1_data_140870);
            arg0->link->unk4 = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            Holder4D7978 *h = &arg0->holder;
            arg0->unk4 = 0;
            arg0->unk8 = 1;
            arg0->unkC = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                arg0->holder.vtbl = ((u32 *)lbl_1_data_14087C);
                if (arg0->holder.obj != 0) {
                    if (arg0->holder.obj != 0) {
                        arg0->holder.obj->vf08(1);
                    }
                    arg0->holder.obj = 0;
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma inline_max_total_size(10000)
#pragma cplusplus on
/* list in blocks of 64 things; each block frees the next one */
class Thing4D6D0C { public: virtual ~Thing4D6D0C(); };
struct Block4D6D0C { void *vt; Block4D6D0C *next; Block4D6D0C *prev; Thing4D6D0C *items[64]; };
struct List4D6D0C { void *vt; u32 count; s32 blocks; s32 last; Block4D6D0C head; void *vtOuter; };
struct Iter4D6D0C { List4D6D0C *list; u32 index; };
static inline Thing4D6D0C **at_4D6D0C(Iter4D6D0C *it) {
    u32 k;
    u32 block = it->index >> 6;
    u32 slot = it->index & 0x3F;
    Block4D6D0C *p = &it->list->head;
    for (k = 0; k < block; k++) {
        p = p->next;
    }
    return &p->items[slot];
}
static inline bool same_4D6D0C(Iter4D6D0C *a, List4D6D0C *list, u32 index) {
    return a->list == list && a->index == index;
}
static inline void deleteAll_4D6D0C(List4D6D0C *l) {
    Iter4D6D0C it;
    it.index = 0;
    it.list = l;
    while (!same_4D6D0C(&it, l, l->count)) {
        if (*at_4D6D0C(&it) != 0) {
            delete *at_4D6D0C(&it);
            *at_4D6D0C(&it) = 0;
        }
        it.index++;
    }
}
/* what the destructor of one kind of list does, blocks included */
#define LIST_4D6D0C(NAME, VT, BLOCKVT) \
struct Block##NAME : Block4D6D0C { \
}; \
struct Inner##NAME { \
    void *vt; u32 count; s32 blocks; s32 last; Block##NAME head; \
    ~Inner##NAME() { \
        vt = VT; \
        head.prev->next = 0; \
        head.prev = 0; \
        delete (Thing4D6D0C *)head.next; \
        Block4D6D0C *h = &head; \
        count = 0; \
        blocks = 1; \
        last = 0; \
        h->next = 0; \
        head.prev = 0; \
        if (h != 0) { \
            head.vt = BLOCKVT; \
            if (head.next != 0) { \
                delete (Thing4D6D0C *)head.next; \
                head.next = 0; \
            } \
        } \
    } \
}; \
struct NAME { Inner##NAME list; void *vt; ~NAME() {} };
LIST_4D6D0C(Labels4D6D0C, ((u8 *)lbl_1_data_140870), ((u32 *)lbl_1_data_14087C))
LIST_4D6D0C(Lines4D6D0C, ((u8 *)lbl_1_data_140888), ((u32 *)lbl_1_data_140894))
LIST_4D6D0C(Marks4D6D0C, lbl_1_data_13F2F0, lbl_1_data_13F2FC)
LIST_4D6D0C(Values4D6D0C, lbl_1_data_13F2D8, lbl_1_data_13F2E4)
struct Setup4D6D0C { u8 points; u8 lines; f32 x4; f32 x8; Marks4D6D0C a; Values4D6D0C b; s32 rest[9]; ~Setup4D6D0C() {} };
struct Base4D6D0C { void *vt; u8 pad4[0xD8]; };
struct Self4D6D0C : Base4D6D0C { Lines4D6D0C lines; Thing4D6D0C *axis; Labels4D6D0C labels; Setup4D6D0C setup; };
extern "C" void Pane_Destroy(void *, s32);
extern "C" void *LifeStatsCells_Destroy(Self4D6D0C *self, s32 kind) {
    if (self != 0) {
        self->vt = ((u8 *)lbl_1_data_140818);
        deleteAll_4D6D0C((List4D6D0C *)&self->labels);
        if (self->axis != 0) {
            delete self->axis;
            self->axis = 0;
        }
        deleteAll_4D6D0C((List4D6D0C *)&self->lines);
        self->setup.~Setup4D6D0C();
        self->labels.~Labels4D6D0C();
        self->lines.~Lines4D6D0C();
        Pane_Destroy(self, 0);
        if (kind > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset
#pragma inline_max_size(256)
#pragma inline_max_total_size(10000)
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline off
#pragma auto_inline on
typedef struct Block4D78E4 { void *vt; struct Block4D78E4 *next; struct Block4D78E4 *prev; void *items[64]; } Block4D78E4;
typedef struct { void *vt; u32 count; s32 blocks; s32 last; Block4D78E4 head; } Texts4D78E4;
static inline void *at_4D78E4(Texts4D78E4 *list, u32 index) {
    u32 k;
    Block4D78E4 *p;
    u32 slot = index & 0x3F;
    u32 block = index >> 6;
    p = &list->head;
    for (k = 0; k < block; k++) {
        p = p->next;
    }
    return p->items[slot];
}
#pragma ppc_iro_level 1
#pragma function_align 4
#pragma fp_contract off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma inline_max_total_size(10000)
#pragma cplusplus on
extern "C" void *Node_AddChild(void *);
extern "C" void *RowWidget_New(void *);
extern "C" void RowWidget_AddCells(void *, s32, void *, s32);
extern "C" void RowWidget_Flush(void *, s32);
extern "C" void RowWidget_ShowStrip(void *, s32, s32);
extern "C" void *CellStrip_New(void *);
extern "C" void CellStrip_AddCellsFrom(void *, void *, s32);
extern "C" void CellStrip_Flush(void *);
/* a cell: what it holds, its colour and its width */
struct Point4D73E0 {
    Vec4D6674 v;
    Point4D73E0() {}
    Point4D73E0(f32 x, f32 y, f32 z, f32 w) { v.x = x; v.y = y; v.z = z; v.w = w; }
};
struct Cell4D73E0 {
    s32 flags;
    s32 color;
    f32 width;
    Vec4D6674 offset;
    void clear() {
        flags = 0;
        color = 0;
        width = 0.0f;
        offset.x = offset.y = offset.z = 0.0f;
        offset.w = 1.0f;
    }
    void set(const Vec4D6674 &v) {
        offset.x = v.x;
        offset.y = v.y;
        offset.z = v.z;
        offset.w = v.w;
    }
};
/* makes the rows, the frame and the texts */
extern "C" void LifeStatsCells_Build(Grid4D6674 *self) {
    u8 i;
    u8 k;
    void *text;
    u8 j;
    Cell4D73E0 border;

    for (i = 0; i < self->layout.rows; i++) {
        void *row = Node_AddChild(self);
        ((void (*)(void *, s32))Pane_SetRoot)(row, 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(row, 0.0f, self->layout.width + self->layout.height * i);
        self->rows.list.push(row);
    }
    self->frame = CellStrip_New(self);
    ((void (*)(void *, s32))Pane_SetRoot)(self->frame, 0);
    border.width = 0.0f;
    border.flags = 0;
    border.set(Point4D73E0(0.0f, 0.0f, 0.0f, 1.0f).v);
    border.color = 0;
    for (j = 0; j < self->layout.columns; j++) {
        border.width = self->layout.widths.list.at(j);
        CellStrip_AddCellsFrom(self->frame, &border, 1);
    }
    CellStrip_Flush(self->frame);
    for (k = 0; k < self->layout.rows; k++) {
        text = RowWidget_New(self->rows.list.at(k));
        ((void (*)(void *, s32))Pane_SetRoot)(text, 0);
        for (j = 0; j < self->layout.columns; j++) {
            Cell4D73E0 cell;
            cell.clear();
            cell.flags = self->layout.flags;
            cell.width = self->layout.widths.list.at(j);
            cell.set(Point4D73E0(0.0f, 0.0f, 0.0f, 1.0f).v);
            cell.color = rowColors4D6674[(self->layout.style - 1) * 2 + k % 2];
            RowWidget_AddCells(text, 0, &cell, 1);
            cell.color = rowColors4D6674[(self->layout.style - 1) * 2 + (k + 1) % 2];
            RowWidget_AddCells(text, 1, &cell, 1);
        }
        RowWidget_Flush(text, 0);
        RowWidget_Flush(text, 1);
        RowWidget_ShowStrip(text, 0, 1);
        self->texts.list.push(text);
    }
}
#pragma cplusplus reset
#pragma inline_max_size(256)
#pragma inline_max_total_size(10000)
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma fp_contract reset
#pragma function_align reset
#pragma ppc_iro_level reset

/* the text of a row of the grid */
void *LifeStatsCells_GetRow(void *grid, u8 row) {
    return at_4D78E4((Texts4D78E4 *)((u8 *)grid + 0x200), row);
}
#pragma auto_inline reset
#pragma dont_inline reset

void *LifeStatsCells_GetHeader(void *arg0) {
    return *(void **)((u8 *)arg0 + 0x1FC);
}

void *fn_1_4D7970(u8 *arg0) {
    return arg0 + 0x320;
}

#pragma cplusplus on
extern "C" void Memory_Delete(void *);
extern "C" Obj4D7978 *LifeStatsCells_DestroyTextListBase(Obj4D7978 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_140870);
        arg0->link->unk4 = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        Holder4D7978 *h = &arg0->holder;
        arg0->unk4 = 0;
        arg0->unk8 = 1;
        arg0->unkC = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            arg0->holder.vtbl = ((u32 *)lbl_1_data_14087C);
            if (arg0->holder.obj != 0) {
                if (arg0->holder.obj != 0) {
                    arg0->holder.obj->vf08(1);
                }
                arg0->holder.obj = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" Obj4D7978 *LifeStatsCells_DestroyRowListBase(Obj4D7978 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_140888);
        arg0->link->unk4 = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        Holder4D7978 *h = &arg0->holder;
        arg0->unk4 = 0;
        arg0->unk8 = 1;
        arg0->unkC = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            arg0->holder.vtbl = ((u32 *)lbl_1_data_140894);
            if (arg0->holder.obj != 0) {
                if (arg0->holder.obj != 0) {
                    arg0->holder.obj->vf08(1);
                }
                arg0->holder.obj = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LifeStatsCells_DestroyRowBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C0398 *obj = *(Unk4C0398 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_140894);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Unk4C0398 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *LifeStatsCells_DestroyTextBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C0398 *obj = *(Unk4C0398 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_14087C);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Unk4C0398 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Makes the panel of statistics of the MLB Life menu. */
extern "C" void *LifeStatsPanel_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x320);
    if (obj != 0) {
        obj = LifeStatsPanel_Create(obj);
    }
    if (obj == 0) {
        return 0;
    }
    Screen_AttachNode(obj, (s32)arg0);
    ((Unk4D7C68 *)obj)->vf3C(arg1);
    return obj;
}
#pragma cplusplus reset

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
void *lbl_1_data_140818[16] = {
    0, 0, (void *)LifeStatsCells_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeStatsCells_Build
};
void *lbl_1_data_140858[3] = { 0, 0, (void *)LifeStatsCells_DestroyTextList };
void *lbl_1_data_140864[3] = { 0, 0, (void *)LifeStatsCells_DestroyRowList };
void *lbl_1_data_140870[3] = { 0, 0, (void *)LifeStatsCells_DestroyTextListBase };
void *lbl_1_data_14087C[3] = { 0, 0, (void *)LifeStatsCells_DestroyTextBlock };
void *lbl_1_data_140888[3] = { 0, 0, (void *)LifeStatsCells_DestroyRowListBase };
void *lbl_1_data_140894[3] = { 0, 0, (void *)LifeStatsCells_DestroyRowBlock };

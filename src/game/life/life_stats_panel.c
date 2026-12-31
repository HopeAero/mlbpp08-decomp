/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"

#pragma cplusplus on
extern "C" inline void *LifeStatsGrid_InitSetup(void *);
#pragma cplusplus reset
extern u8 lbl_1_data_140870[12];
extern u32 lbl_1_data_14087C[3];
extern u8 lbl_1_data_140888[12];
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
extern void *SurfBuilder_Create(s32);
extern void LifePortraitFrameHolder_Get(void *);
extern void LifePortraitFrame_GetFacePlace(void);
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
extern u8 lbl_1_data_13F1F4[12];
extern u8 lbl_1_data_13F1E8[12];
void *Memory_NewInHeap(s32, s32);
typedef struct Unk4D1F98 { s32 a; s32 b; u8 c0, c1, c2, c3, c4; s32 d, e, f, g, h, i, j, k, l, m, n; } Unk4D1F98;
#pragma cplusplus on
extern "C" {
}
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
extern "C" void Screen_AttachNode(void *, s32);
#pragma cplusplus reset

extern u32 lbl_1_data_140894[3];
extern void *lbl_1_data_140908[];
extern void NumberTextHolder_InitNull(void);
extern void NumberTextHolder_Destroy();
extern void LifePortraitFrameHolder_Destroy(void *, s32);
extern void ComposedPictureHolder_Destroy(void *, s32);
extern void NumberTextHolder_Init(void *, s32);
extern void ComposedPictureHolder_Init(void *, s32);
extern void LifePortraitFrameHolder_Init(void *, s32);
extern void *LifeStatsPanel_Create(void *);
extern void Pane_Create(void *);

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
extern void Picture_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Picture_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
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
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void Picture_Destroy(void *, s32);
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
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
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

extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void Pane_Create(void *);
extern "C" void Picture_Create(void *);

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

#pragma cplusplus on

struct Vec4D0774 {
    f32 x, y, z, w;
} __attribute__((aligned(16)));

extern "C" void Picture_Load(void *, s32, s32);
extern "C" void *NumberText_Create(void *, int, int);
extern "C" void NumberText_SetAlign(void *, int);

typedef void (*SetPosition4D0774)(void *, f32, f32);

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
#pragma cplusplus on
extern "C" extern u8 lbl_1_data_140818[];
extern "C" extern u8 lbl_1_data_140858[];
extern "C" extern u8 lbl_1_data_140864[];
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
LIST_4D6674(Texts4D6674, void *, lbl_1_data_140870, lbl_1_data_14087C, lbl_1_data_140858)
LIST_4D6674(Rows4D6674, void *, lbl_1_data_140888, lbl_1_data_140894, lbl_1_data_140864)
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
    Grid4D6674() : Part4D6674(lbl_1_data_140818), frame(0) {}
    static void *operator new(u32 n) { return Memory_NewInHeap(n, 1); }
};
/* makes a grid of rows and columns from its description */

#pragma cplusplus reset
#pragma inline_max_size(256)
#pragma inline_max_total_size(10000)
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma ppc_iro_level reset

#pragma cplusplus on

#pragma cplusplus on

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
LIST_4D6D0C(Labels4D6D0C, lbl_1_data_140870, lbl_1_data_14087C)
LIST_4D6D0C(Lines4D6D0C, lbl_1_data_140888, lbl_1_data_140894)
LIST_4D6D0C(Marks4D6D0C, lbl_1_data_13F2F0, lbl_1_data_13F2FC)
LIST_4D6D0C(Values4D6D0C, lbl_1_data_13F2D8, lbl_1_data_13F2E4)
struct Setup4D6D0C { u8 points; u8 lines; f32 x4; f32 x8; Marks4D6D0C a; Values4D6D0C b; s32 rest[9]; ~Setup4D6D0C() {} };
extern "C" void Pane_Destroy(void *, s32);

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
/* the text of a row of the grid */

#pragma auto_inline reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

/* Starts the panel of statistics of the MLB Life menu. */
void *LifeStatsPanel_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_140908);
    __construct_array((u8 *)arg0 + 0xE0, (void *)NumberTextHolder_InitNull, (void *)NumberTextHolder_Destroy, 4, 7);
    NumberTextHolder_Init((u8 *)arg0 + 0xFC, 0);
    Picture_Create((u8 *)arg0 + 0x100);
    ComposedPictureHolder_Init((u8 *)arg0 + 0x200, 0);
    LifePortraitFrameHolder_Init((u8 *)arg0 + 0x204, 0);
    Picture_Create((u8 *)arg0 + 0x210);
    return arg0;
}

extern "C" void *LifeStatsPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x210, -1);
        LifePortraitFrameHolder_Destroy((u8 *)arg0 + 0x204, -1);
        ComposedPictureHolder_Destroy((u8 *)arg0 + 0x200, -1);
        Picture_Destroy((u8 *)arg0 + 0x100, -1);
        NumberTextHolder_Destroy((u8 *)arg0 + 0xFC, -1);
        __destroy_arr((u8 *)arg0 + 0xE0, (void *)NumberTextHolder_Destroy, 4, 7);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
typedef struct {
    u8 p0[0xdc]; s32 mode; void *items[7]; void *item; u8 win[0x100]; u8 text[4]; u8 sub[4]; s32 x208; u8 p1[4];
    u8 win2[0x100]; s16 pos[2];
} S4D7E38;
u32 titleTex4D7[2] = { 0x40000FA0, 0x40000E50 };
u32 frameTex4D7[2] = { 0x40001A90, 0x40001518 };
u32 numberPos4D7[2][7] = { { 0x400000D0, 0x400000CC, 0x400000C4, 0x400000D8, 0x400000DC, 0x400000D4, 0x400000C0 },
    { 0x400000B0, 0x400000AC, 0x400000BC, 0x400000B8, 0, 0x400000B4, 0x400000A8 } };
s32 numberDigits4D7[7] = { 3, 3, 3, 3, 3, 4, 2 };
u32 cursorTex4D7 = 0x40000CD0;

#pragma cplusplus on
extern "C" {

void NumberTextHolder_Set(void *, void *);
void *NumberTextHolder_Access(void *);
void ComposedPictureHolder_Set(void *, void *);
void *ComposedPictureHolder_Get(void *);
void *LifePortraitFrame_New(void *, s32, s32);

void LifePortraitFrameHolder_Set(void *, void *);
void fn_1_71920(void *, void *);

void NumberText_SetColor(void *, s32);
void NumberText_SetSymbol(void *, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void *Layout_GetPlace(s32, s32);
void Picture_Load(void *, s32, s32);
void Picture_SetData(void *, void *);

}
#define ATTACH4D7(p, layer) ((void (*)(void *, s32))Pane_SetRoot)(p, layer)
#define PLACE4D7(p, x, y) ((void (*)(void *, f32, f32))Pane_SetPosXY)(p, x, y)
extern "C" void LifeStatsPanel_Build(S4D7E38 *self, s32 mode) {
    s32 i;
    s16 *p;

    ATTACH4D7(self, 0);
    self->mode = mode;
    Screen_AttachNode(self->win, (s32)self);
    ATTACH4D7(self->win, 0);
    ComposedPictureHolder_Set(self->text, SurfBuilder_Create(0x40));
    SurfBuilder_AddFromFile(ComposedPictureHolder_Get(self->text), 0x1094, 0x40000bac);
    SurfBuilder_AddGroup(ComposedPictureHolder_Get(self->text), 0x1094, frameTex4D7[self->mode]);
    SurfBuilder_AddGroup(ComposedPictureHolder_Get(self->text), 0x1094, titleTex4D7[self->mode]);
    SurfBuilder_AddGroup(ComposedPictureHolder_Get(self->text), 0x1094, 0x40000c94);
    Picture_SetData(self->win, SurfBuilder_Build(ComposedPictureHolder_Get(self->text), 1));
    for (i = 0; i < 7; i++) {
        NumberTextHolder_Set(&self->items[i], NumberText_Create(self->win, 2, 0x10));
        ATTACH4D7(NumberTextHolder_Access(&self->items[i]), 0);
        NumberText_SetAlign(NumberTextHolder_Access(&self->items[i]), 1);
        if (self->mode != 1 || i != 4) {
            p = (s16 *)Layout_GetPlace(0x1094, numberPos4D7[self->mode][i]);
            PLACE4D7(NumberTextHolder_Access(&self->items[i]), p[0], p[1]);
            NumberText_SetColor(NumberTextHolder_Access(&self->items[i]), numberDigits4D7[i]);
        }
    }
    NumberTextHolder_Set(&self->item, NumberText_Create(self->win, 2, 0x10));
    ATTACH4D7(NumberTextHolder_Access(&self->item), 0);
    NumberText_SetAlign(NumberTextHolder_Access(&self->item), 1);
    p = (s16 *)Layout_GetPlace(0x1094, 0x400000c8);
    PLACE4D7(NumberTextHolder_Access(&self->item), p[0], p[1]);
    NumberText_SetSymbol(NumberTextHolder_Access(&self->item), 0xc);
    NumberText_SetColor(NumberTextHolder_Access(&self->item), 3);
    LifePortraitFrameHolder_Set(self->sub, LifePortraitFrame_New(self->win, 0, 0));
    p = (s16 *)Layout_GetPlace(0x1094, 0x400000e0);
    PLACE4D7(((void *(*)(void *))LifePortraitFrameHolder_Get)(self->sub), p[0], p[1]);
    Screen_AttachNode(self->win2, (s32)self->win);
    ATTACH4D7(self->win2, 0);
    Picture_Load(self->win2, 0x1094, cursorTex4D7);
    self->x208 = *(s16 *)Layout_GetPlace(0x1094, 0x400000a4);
    p = (s16 *)Layout_GetPlace(0x1094, 0x400000a0);
    self->x208 -= p[0];
    fn_1_71920(self->pos, p);
    self->pos[0] = self->pos[0] + self->x208 * 0xb;
    Picture_Load(self->win2, 0x1094, cursorTex4D7);
    PLACE4D7(self->win2, self->pos[0], self->pos[1]);
}
#pragma cplusplus reset

extern "C" s32 NumberText_SetAverage(...);
extern "C" s32 NumberText_SetValue(...);
extern "C" s32 NumberText_SetEra(...);
extern "C" s32 NumberText_SetWithCommas(...);
#pragma function_align 4
#pragma dont_inline on
void *NumberTextHolder_Access(void *);
#pragma cplusplus on
struct V4D81FC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
/* Writes the player's salary, form and season numbers in the panel of the MLB Life menu. */
extern "C" void LifeStatsPanel_SetValues(u8 *self, s32 *d) {
    s32 v;
    s32 p;
    s32 n;
    ((s32 (*)(s32, s32, s32))NumberText_SetWithCommas)((s32)(NumberTextHolder_Access(self + 0xF4)), (s32)(d[0] * 100), (s32)(0));
    ((s32 (*)(s32, s32, s32))NumberText_SetWithCommas)((s32)(NumberTextHolder_Access(self + 0xF8)), (s32)(d[1]), (s32)(0));
    if (*(s32 *)(self + 0xDC) == 0) {
        ((s32 (*)(s32, s32, s32))NumberText_SetEra)((s32)(NumberTextHolder_Access(self + 0xE0)), (s32)((u16)d[2]), (s32)(0));
        ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(NumberTextHolder_Access(self + 0xE4)), (s32)(d[3]), (s32)(1), (s32)(0));
        NumberText_SetAlign(NumberTextHolder_Access(self + 0xE4), 2);
        ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(NumberTextHolder_Access(self + 0xE8)), (s32)(d[4]), (s32)(1), (s32)(0));
        NumberText_SetAlign(NumberTextHolder_Access(self + 0xE8), 2);
        ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(NumberTextHolder_Access(self + 0xEC)), (s32)(d[5]), (s32)(1), (s32)(0));
        ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(NumberTextHolder_Access(self + 0xF0)), (s32)(d[6]), (s32)(1), (s32)(0));
        ((V4D81FC *)NumberTextHolder_Access(self + 0xFC))->vf10(1);
    } else {
        ((s32 (*)(s32, s32, s32))NumberText_SetAverage)((s32)(NumberTextHolder_Access(self + 0xE0)), (s32)((u16)d[2]), (s32)(0));
        ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(NumberTextHolder_Access(self + 0xE4)), (s32)(d[3]), (s32)(1), (s32)(0));
        ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(NumberTextHolder_Access(self + 0xE8)), (s32)(d[4]), (s32)(1), (s32)(0));
        ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(NumberTextHolder_Access(self + 0xEC)), (s32)(d[5]), (s32)(1), (s32)(0));
        ((V4D81FC *)NumberTextHolder_Access(self + 0xF0))->vf10(0);
        ((V4D81FC *)NumberTextHolder_Access(self + 0xFC))->vf10(0);
    }
    v = d[0] * 100;
    p = 1;
    n = 0;
    do {
        p *= 10;
        n++;
    } while (p <= v);
    ((SetPosition4D0774)Pane_SetPosXY)(self + 0x210, *(s16 *)(self + 0x310) - *(s32 *)(self + 0x208) * (n + (n - 1) / 3), *(s16 *)(self + 0x312));
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma function_align reset

extern "C" void LifeStatsPanel_GetFacePlace(u8 *arg0) {
    LifePortraitFrameHolder_Get(arg0 + 0x204);
    LifePortraitFrame_GetFacePlace();
}

#pragma cplusplus reset

#pragma cplusplus reset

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
void *lbl_1_data_140908[16] = {
    0, 0, (void *)LifeStatsPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeStatsPanel_Build
};

/* Functions from 0x0058801C to 0x00594014 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
#pragma cplusplus on
struct VDel592E6C { virtual void vf08(s32 arg); };
#pragma cplusplus reset
typedef struct VDel592E6C VDel592E6C;
extern void *lbl_1_data_14CC70[];
extern void *Pane_Destroy(void *, int);
#pragma pack(push, 2)
#pragma pack(pop)
#pragma pack(push, 2)
#pragma pack(pop)
extern void Memory_Delete(void *);
extern void *Memory_New(u32);
extern void StretchBar_Layout(void *, f32);
#pragma cplusplus on
class Vt593Dtor {
public:
    virtual void vf08(s32);
};
class Vt593Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class VObj_592F70 {
public:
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
    virtual void vf3C();
};
extern "C" void Pane_Draw(void);
extern "C" void Pane_Create(void *);
extern "C" void Screen_AttachNode(void *, void *);
#pragma cplusplus reset
extern void *Memory_NewInHeap(s32, s32);

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

int Math_ClampIntInRange_588CC0(int lo, int hi, int v);

static inline s32 conv588C4C(s32 x) { return Math_ClampIntInRange_588CC0(x, 0, 0x3C); }

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
struct S589938;
typedef int (S589938::*Pmf589938)(u16);
struct S589938 { u8 pad[0x28]; Pmf589938 fn; };
#pragma opt_loop_invariants off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma pop
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern u32 lbl_1_data_14C9F8[3];

#pragma cplusplus on
extern "C" void fn_1_58C90C_tmp(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Vt593Dtor *p;
        *(void **)arg0 = lbl_1_data_14C9F8;
        p = *(Vt593Dtor **)((char *)arg0 + 4);
        if (p != 0) {
            p->vf08(1);
            *(Vt593Dtor **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
}
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *SeasonGauge_Destroy(void*, int);

extern void SeasonGauge_Build(void *);

#pragma dont_inline off
static inline f32 Wrap59257C(f64 x) {
    f32 v = x;
    if (v > 1.0f) {
        v -= (f32)(s32)v;
        if (0.0f == v) {
            v = 1.0f;
        }
    } else if (v < 0.0f) {
        v = 1.0f + (v + (f32)(s32)-v);
        if (1.0f == v) {
            v = 0.0f;
        }
    }
    return v;
}
typedef struct {
    s32 state;
    u8 unk4;
    u8 done;
    f32 from;
    f32 to;
    f32 value;
    f32 speed;
} Fade5920C8;

typedef struct {
    u8 pad0[0xFC];
    Fade5920C8 fade[3];
} Self5920C8;

#pragma dont_inline off
#pragma inline_depth(8)
static inline void Copy5920C8(Fade5920C8 *d, const Fade5920C8 *s) {
    d->state = s->state;
    d->unk4 = s->unk4;
    d->done = s->done;
    d->from = s->from;
    d->to = s->to;
    d->value = s->value;
    d->speed = s->speed;
}

static inline void Set5920C8(Self5920C8 *self, s32 i, f32 v) {
    void SeasonGauge_SetBarValue(void *arg0, int arg1, f32 arg2);
    void SeasonGauge_SetBarVisible(u8 *arg0, s32 arg1, s32 arg2);
    f32 w;
    self->fade[i].value = v;
    w = Wrap59257C(v);
    SeasonGauge_SetBarValue(self, i, w);
    SeasonGauge_SetBarVisible((u8 *)self, i, 1);
}

static inline void Start5920C8(Self5920C8 *self, s32 i, f32 v, f32 from, f32 to, s32 state) {
    self->fade[i].to = to;
    self->fade[i].from = from;
    self->fade[i].state = state;
    Set5920C8(self, i, v);
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline reset

extern void SeasonGauge_Update(void *);

typedef struct {
    s32 state;
    u8 unk4;
    u8 done;
    f32 from;
    f32 to;
    f32 value;
    f32 speed;
} Fade59269C;

typedef struct {
    u8 pad0[0xFC];
    Fade59269C fade[3];
    f32 unk144;
    u8 up;
    u8 down;
} Self59269C;

#pragma dont_inline off
#pragma inline_depth(8)
static inline f32 Wrap59269C(f32 v) {
    if (v > 1.0f) {
        v -= (s32)v;
        if (v == 0.0f) v = 1.0f;
    } else if (v < 0.0f) {
        f32 w = v + (s32)-v;
        v = 1.0f + w;
        if (v == 1.0f) v = 0.0f;
    }
    return v;
}
static inline void Set59269C(Self59269C *self, s32 i, f32 v) {
    void SeasonGauge_SetBarValue(void *arg0, int arg1, f32 arg2);
    void SeasonGauge_SetBarVisible(u8 *arg0, s32 arg1, s32 arg2);
    f32 w;
    ((Fade59269C *)((u8 *)self + i * 0x18 + 0xFC))->value = v;
    w = Wrap59269C(v);
    SeasonGauge_SetBarValue(self, i, w);
    SeasonGauge_SetBarVisible((u8 *)self, i, 1);
}

#pragma inline_depth(smart)
#pragma dont_inline reset

void SeasonGauge_SetBarVisible(u8 *, s32, s32);
void SeasonGauge_SetBarValue(void *, int, f32);
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 High592924(Self59269C *self, s32 i) {
    if (self->fade[i].state == 0 && self->fade[i].value > 1.0f) {
        SeasonGauge_SetBarVisible((u8 *)self, 2, 0);
        return 1;
    }
    return 0;
}
static inline u8 Low592924(Self59269C *self, s32 i) {
    if (self->fade[i].state == 1 && self->fade[i].value < 0.0f) {
        SeasonGauge_SetBarValue(self, 1, 1.0f);
        return 1;
    }
    return 0;
}

#pragma inline_depth(smart)
#pragma dont_inline reset

void *SeasonGauge_Create(void *arg0, s32 arg1) {
    f32 zero;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14CC70);
    zero = 0.0f;
    *(s32 *)((u8 *)arg0 + 0xDC) = arg1;
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
    *(f32 *)((u8 *)arg0 + 0xF4) = zero;
    *(f32 *)((u8 *)arg0 + 0xF8) = zero;
    *(s32 *)((u8 *)arg0 + 0xE8) = 0;
    *(s32 *)((u8 *)arg0 + 0xEC) = 0;
    *(s32 *)((u8 *)arg0 + 0xF0) = 0;
    return arg0;
}

#pragma opt_strength_reduction off
#pragma opt_common_subs off
void *SeasonGauge_Destroy(void *arg0, int arg1) {
    s32 off;
    s32 i;
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14CC70);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            if (*(VDel592E6C **)((u8 *)arg0 + off + 0xE8) != 0) {
                if (*(VDel592E6C **)((u8 *)arg0 + off + 0xE8) != 0) {
                    (*(VDel592E6C **)((u8 *)arg0 + off + 0xE8))->vf08(1);
                }
                *(VDel592E6C **)((u8 *)arg0 + off + 0xE8) = 0;
            }
        }
        if (*(VDel592E6C **)((u8 *)arg0 + 0xE4) != 0) {
            if (*(VDel592E6C **)((u8 *)arg0 + 0xE4) != 0) {
                (*(VDel592E6C **)((u8 *)arg0 + 0xE4))->vf08(1);
            }
            *(VDel592E6C **)((u8 *)arg0 + 0xE4) = 0;
        }
        if (*(VDel592E6C **)((u8 *)arg0 + 0xE0) != 0) {
            if (*(VDel592E6C **)((u8 *)arg0 + 0xE0) != 0) {
                (*(VDel592E6C **)((u8 *)arg0 + 0xE0))->vf08(1);
            }
            *(VDel592E6C **)((u8 *)arg0 + 0xE0) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

#pragma cplusplus on
extern "C" void *SeasonGauge_New(void *arg0, s32 arg1) {
    void *p = Memory_New(0x100);
    if (p != 0) {
        f32 zero;
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_14CC70);
        zero = 0.0f;
        *(s32 *)((u8 *)p + 0xDC) = arg1;
        *(s32 *)((u8 *)p + 0xE0) = 0;
        *(s32 *)((u8 *)p + 0xE4) = 0;
        *(f32 *)((u8 *)p + 0xF4) = zero;
        *(f32 *)((u8 *)p + 0xF8) = zero;
        *(s32 *)((u8 *)p + 0xE8) = 0;
        *(s32 *)((u8 *)p + 0xEC) = 0;
        *(s32 *)((u8 *)p + 0xF0) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj_592F70 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
void Pane_SetRoot(void *, s32);
void *StretchBar_New(void *);
void StretchBar_Layout(void *, f32);
void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
void SeasonLayout_GetPicturePosition(void *, void *, s32);
s32 Pane_SetPos(void *, void *);
void Layout_LoadPoint(void *, s32, u32);
void Picture_ApplyDepthMask(void *, void *);
void StretchBar_SetWidth(void *, f32);
f32 Pane_GetX(void *);
void *Memory_NewInHeap(s32, s32);
}
typedef struct { f32 x, y, z, w; } Vec593524 __attribute__((aligned(16)));
typedef struct { f32 v[3]; } Vec3_593524;
typedef struct {
    u8 pad0[0xDC];
    s32 kind;
    void *main;
    void *ring;
    void *part[3];
    f32 ratio;
    f32 value;
} Self593524;
static u32 bodyTex593[3][3] = { { 0x400007DC, 0x40000824, 0x4000086C }, { 0x40000EAC, 0x40000EF4, 0x40000F3C }, { 0x40005758, 0x400057A0, 0x400057E8 } };
static u32 ringTex593[3][3] = { { 0x400008E0, 0x40000928, 0x40000970 }, { 0x40000FB0, 0x40000FF8, 0x40001040 }, { 0x4000585C, 0x400058A4, 0x400058EC } };
static u32 partTex593[3][3][3] = { { { 0x40000A74, 0x40000A74, 0x40000ABC }, { 0x40001144, 0x40001144, 0x4000118C }, { 0x40005960, 0x40005960, 0x40005960 } }, { { 0x40000B04, 0x40000B04, 0x40000B4C }, { 0x400011D4, 0x400011D4, 0x4000121C }, { 0x400059F0, 0x400059F0, 0x400059F0 } }, { { 0x400009E4, 0x400009E4, 0x40000A2C }, { 0x400010B4, 0x400010B4, 0x400010FC }, { 0x400059A8, 0x400059A8, 0x400059A8 } } };
static u32 partPos593[3] = { 0x400000D0, 0x400000D4, 0x40005520 };
static u32 sizePos593[3] = { 0x400000DC, 0x400000E0, 0x40005524 };
static u32 ringPos593[3] = { 0x400000D8, 0x400000D8, 0x40005528 };
/* what the size of the ring adds to that of the disc */
extern f32 lbl_1_data_14CC58[];
static inline void Draw593524(void *arg0, f32 arg1) {

    int i;
    
    for (i = 0; i < 3; i++) {
        f32 t = (1.0f - *(f32 *)((u8 *)arg0 + 0xF4)) * arg1;
        f32 v = *(f32 *)((u8 *)arg0 + 0xF8) * t;
        u8 *obj;
        if (v > 0.0f && v < 1.0f) {
            v = 1.0f;
        }
        obj = *(u8 **)((u8 *)arg0 + i * 4 + 0xE8);
        switch (*(s32 *)(obj + 0x150)) {
        case 0:
            *(f32 *)(obj + 0x154) = v;
            StretchBar_Layout(obj, t);
        }
    }
}

static inline void SetSize593(Self593524 *self, f32 value) {
    Vec3_593524 ofs;
    Vec593524 size;
    f32 r;
    self->value = value;
    ((void (*)(void *, s32, u32))SeasonLayout_GetPicturePosition)(&size, 0x6A4, sizePos593[self->kind]);
    { f32 x = size.x; self->ratio = 2.0f * x / self->value; }
    StretchBar_SetWidth(self->main, self->value);
    ofs = (*(Vec3_593524 *)lbl_1_data_14CC58);
    r = self->value - Pane_GetX(self->ring);
    { f32 o = ofs.v[self->kind]; StretchBar_SetWidth(self->ring, o + r); }
    Draw593524(self, 1.0f);
}
class Part593028 {
public:
    virtual void v0();
    virtual void v1();
    virtual void Show(s32 on);
};
/* A list of pointers kept in blocks of 64. The virtual tables of its three classes are in other files. */
extern "C" void *lbl_1_data_15A90[3], *lbl_1_data_15A9C[3], *lbl_1_data_132738[4];
struct Deletable593 { virtual ~Deletable593(); };
#pragma always_inline on
class Block593 {
public:
    inline void Set(s32 i, void *p) { items[i] = p; }
    ~Block593() {
        vtable = lbl_1_data_15A9C;
        if (prev) {
            delete (Deletable593 *)prev;
            prev = 0;
        }
    }
    void **vtable;
    Block593 *prev;
    Block593 *next;
    void *items[64];
    Block593() {}
    Block593(int) { Init(); }
    void Init() { vtable = lbl_1_data_15A9C; prev = next = this; }
    void *operator new(u32 n) { return Memory_NewInHeap(n, 1); }
};
class PointerList593 {
public:
    PointerList593() {}
    void Init() { vtable = lbl_1_data_15A90; count = 0; blocks = 1; pos = 0; first.Init(); }
    ~PointerList593() {
        vtable = lbl_1_data_15A90;
        first.next->prev = 0;
        first.next = 0;
        delete (Deletable593 *)first.prev;
        count = 0;
        blocks = 1;
        pos = 0;
        Block593 *b = &first;
        b->prev = 0;
        first.next = 0;
    }
    bool Add(void *p) {
        first.next->Set(pos, p);
        count++;
        pos++;
        if (pos >= 64) {
            Block593 *n = new Block593(0);
            if (n == 0) {
                return false;
            }
            n->next = first.next;
            n->prev = &first;
            first.next->prev = n;
            first.next = n;
            blocks++;
            pos = 0;
        }
        return true;
    }
    void **vtable;
    s32 count;
    s32 blocks;
    s32 pos;
    Block593 first;
};
class PictureList593 {
public:
    PointerList593 list;
    void **vtable;
    PictureList593() { vtable = lbl_1_data_132738; list.Init(); }
    ~PictureList593() {}
    void Add(void *p) { list.Add(p); }
};
static inline void Reset593(void *picture) {
    *(s32 *)((u8 *)picture + 0x150) = 0;
    ((void (*)(void *))StretchBar_Layout)(picture);
}
extern "C" void SeasonGauge_Build(void *arg0) {
    Vec593524 color;
    Vec593524 flash;
    s32 i;
    Self593524 *self = (Self593524 *)arg0;

    Pane_SetRoot(self, 0);
    color.x = color.y = color.z = 0.0f;
    color.w = 1.0f;
    self->main = StretchBar_New(self);
    Pane_SetRoot(self->main, 0);
    Reset593(self->main);
    StretchBar_LoadPictures(self->main, 0x6A4, bodyTex593[self->kind][0], bodyTex593[self->kind][1], bodyTex593[self->kind][2]);
    self->ring = StretchBar_New(self);
    Pane_SetRoot(self->ring, 0);
    Reset593(self->ring);
    StretchBar_LoadPictures(self->ring, 0x6A4, ringTex593[self->kind][0], ringTex593[self->kind][1], ringTex593[self->kind][2]);
    ((void (*)(void *, s32, u32))SeasonLayout_GetPicturePosition)(&flash, 0x6A4, ringPos593[self->kind]);
    Pane_SetPos(self->ring, &flash);
    for (i = 0; i < 3; i++) {
        self->part[i] = StretchBar_New(self);
        Pane_SetRoot(self->part[i], 0);
        Reset593(self->part[i]);
        StretchBar_LoadPictures(self->part[i], 0x6A4, partTex593[i][self->kind][0], partTex593[i][self->kind][1], partTex593[i][self->kind][2]);
        Layout_LoadPoint(&color, 0x6A4, partPos593[self->kind]);
        Pane_SetPos(self->part[i], &color);
        ((Part593028 *)self->part[i])->Show(0);
    }
    {
        PictureList593 list;
        for (i = 0; i < 3; i++) {
            list.Add(self->part[i]);
        }
        Picture_ApplyDepthMask(&list, self->ring);
    }
    ((Part593028 *)self->part[2])->Show(1);
    SetSize593(self, 100.0f);
}
#pragma always_inline reset
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset

void SeasonGauge_Update(void *arg0) { Pane_Draw(); }

#pragma cplusplus on
extern "C" void SeasonGauge_SetBarVisible(u8 *arg0, s32 arg1, s32 arg2) {
    ((Vt593Obj *)((void **)(arg0 + 0xE8))[arg1])->vf10(arg2);
}
#pragma cplusplus reset

s32 SeasonGauge_IsBarVisible(u8 *arg0, s32 arg1) {
    u8 *p = (u8 *)((void **)(arg0 + 0xE8))[arg1];
    return (p[0x24] >> 6) & 1;
}
extern f32 lbl_1_data_14CC58[];
#pragma dont_inline off
#pragma inline_depth(8)
/* The same setter by itself, for the other files. */
void SeasonGauge_SetWidth(Self593524 *self, f32 value) {
    Vec3_593524 ofs;
    Vec593524 size;
    self->value = value;
    ((void (*)(void *, s32, u32))SeasonLayout_GetPicturePosition)(&size, 0x6A4, sizePos593[self->kind]);
    { f32 x = size.x; self->ratio = 2.0f * x / self->value; }
    StretchBar_SetWidth(self->main, self->value);
    ofs = (*(Vec3_593524 *)lbl_1_data_14CC58);
    StretchBar_SetWidth(self->ring, ofs.v[self->kind] + (self->value - Pane_GetX(self->ring)));
    Draw593524(self, 1.0f);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
void SeasonLayout_GetPictureSpanByPair(void *);
void SeasonGauge_SetWidthByPictures(Self593524 *self) {
    Vec593524 pos;
    SeasonLayout_GetPictureSpanByPair(&pos);
    SetSize593(self, pos.x);
}
#pragma inline_depth(smart)
#pragma dont_inline reset

void SeasonGauge_SetValue(void *arg0, f32 arg1) {
    u8 *p;
    int i;
    if (arg1 >= 1.0f) {
        arg1 = 1.0f;
    }
    p = (u8 *)arg0;
    for (i = 0; i < 3; i++, p += 4) {
        f32 t = (1.0f - *(f32 *)((u8 *)arg0 + 0xF4)) * arg1;
        f32 v = *(f32 *)((u8 *)arg0 + 0xF8) * t;
        u8 *obj;
        if (v > 0.0f && v < 1.0f) {
            v = 1.0f;
        }
        obj = *(u8 **)(p + 0xE8);
        if (*(s32 *)(obj + 0x150) == 0) {
            *(f32 *)(obj + 0x154) = v;
            StretchBar_Layout(obj, t);
        }
    }
}

void SeasonGauge_SetBarValue(void *arg0, int arg1, f32 arg2) {
    f32 rest;
    f32 full = 1.0f;
    f32 v;
    u8 *obj;
    rest = full - *(f32 *)((u8 *)arg0 + 0xF4);
    v = rest * arg2;
    v = *(f32 *)((u8 *)arg0 + 0xF8) * v;
    if (v > 0.0f && v < full) {
        v = full;
    }
    obj = *(u8 **)((u8 *)arg0 + 0xE8 + arg1 * 4);
    if (*(s32 *)(obj + 0x150) == 0) {
        *(f32 *)(obj + 0x154) = v;
        StretchBar_Layout(obj, v);
    }
}

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
f32 lbl_1_data_14CC58[6] = { 1.0f, 1.0f, 2.0f, 0.0f, 0.0f, 0.0f };
void *lbl_1_data_14CC70[22] = {
    0, 0, (void *)SeasonGauge_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonGauge_Update, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonGauge_Build, 0, 0, 0, 0, 0, 0
};

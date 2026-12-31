/* Functions from 0x0069FE0C to 0x006B1D34 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
class Ptr6AF074 {
public:
    VObjDel44E4D4 *p;
    inline ~Ptr6AF074() { if (p != 0) delete p; }
};
class Unk6AF074 {
public:
    char pad[0xDC];
    Ptr6AF074 m_DC;
    Ptr6AF074 m_E0;
    Ptr6AF074 m_E4;
          Ptr6AF074 m_E8;
  };
  class Unk6AF484 {
  public:
      char pad[0xDC];
      Ptr6AF074 m_DC;
      Ptr6AF074 m_E0;
      Ptr6AF074 m_E4;
      Ptr6AF074 m_E8;
      Ptr6AF074 m_EC;
      Ptr6AF074 m_F0;
      Ptr6AF074 m_F4;
  };
#pragma cplusplus reset
typedef struct Chunk6A28F4 {
    void *vtbl;
    u32 count;
    s32 unk08;
    s32 unk0C;
    u8 head[0x210];
} Chunk6A28F4;
static inline void *chunk6A28F4_get(Chunk6A28F4 *list, u32 idx) {
    u32 n = idx >> 6;
    u32 off = idx & 0x3F;
    u8 *node = (u8 *)list + 0x10;
    u32 k;
    for (k = 0; k < n; k++) {
        node = *(u8 **)(node + 4);
    }
    return *(void **)(node + off * 8 + 0xC);
}
static inline s32 chunk6A28F4_eq(Chunk6A28F4 *a, u32 ia, Chunk6A28F4 *b, u32 ib) {
    if (a == b && ia == ib) {
        return 1;
    }
    return 0;
}
extern void Pane_Destroy(void *, s32);
extern void Memory_Delete(void *);
#pragma cplusplus on
class Obj6A041C {
public:
    int pad;
};
typedef void (Obj6A041C::*Obj6A041CFn)();
#pragma cplusplus reset
extern s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
extern void *SeasonPracticingPanelHolder_Access(void *);
#pragma cplusplus on
class Obj6A0A98 {
public:
    u8 pad0[0x38];
    int state;
};
typedef void (Obj6A0A98::*Obj6A0A98Fn)();
#pragma cplusplus reset
#pragma cplusplus on
class Obj6A1254 {
public:
    u8 pad0[0x200];
    int state;
};
typedef void (Obj6A1254::*Obj6A1254Fn)();
typedef struct Pt6A13D8 { s32 a, b; } Pt6A13D8;
typedef struct Rect6A13D8 { Pt6A13D8 p, q; } __attribute__((aligned(16))) Rect6A13D8;
extern "C" void Pane_Draw(void *);
#pragma cplusplus reset
#pragma cplusplus on
class V6A6918 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset

typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;

#pragma cplusplus on
class Obj6A597C {
public:
    u8 pad0[4];
    u8 m4[0xF0];
    u16 mF4;
};
typedef s32 (Obj6A597C::*Obj6A597CFn)();
#pragma cplusplus reset
extern void Pane_SetRoot(void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern void Pane_SetPos(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void Pane_Create(void *);

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void Pane_Create(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 *SeasonPracticeEntryList_GetEntry(void *);
void SeasonPracticeEntryList_GetEnd(void *, void *);
int SeasonPracticeEntryList_AreDifferent(void *, void *);

#pragma cplusplus on
struct Vec6A5D78 { f32 v[4]; } __attribute__((aligned(16)));
extern "C" {
}
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" s32 SeasonPracticeRoster_HasPicked(u8 *);

#pragma cplusplus reset

void SeasonPracticeMen_SetCount();
int SeasonPracticeScene_GetMen(char *);
#pragma cplusplus  on
class V6A71B0 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void V10_6A71B0(void *p, s32 n) { ((V6A71B0 *)p)->v10(n); }
#pragma cplusplus reset
#define I(o) (*(s32 *)(((u8 *)self_) + (o)))
#define LST (((u8 *)self_) + *(s32 *)(((u8 *)self_) + 0x1944) * 0x18 + 0x9E4)
#define CUR(it) ((u16 *)*SeasonPracticeEntryList_GetEntry(it))
#define NE(it, e, l) (SeasonPracticeEntryList_AreDifferent(it, (SeasonPracticeEntryList_GetEnd(e, l), e)) != 0)
#define CLR ((void (*)(int, s32))SeasonPracticeMen_SetCount)(SeasonPracticeScene_GetMen((char *)I(0x1848)), 0)
#define OFF *(u16 *)(((u8 *)self_) + 0x9E0) = 0; I(0x1844) = 0;
#define HIDE if (((s32 (*)(u8 *))SeasonPracticeRoster_HasPicked)(((u8 *)self_) + 0x9DC) == 0) { V10_6A71B0(SeasonPracticingPanelHolder_Access(((u8 *)self_) + 0x1910), 0); }

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus off
#pragma optimization_level 0
#pragma peephole off

#pragma peephole reset
#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);

extern void Pane_SetPos(void *, void *);

#pragma cplusplus on
class Obj6A92A8 {
};
typedef void (Obj6A92A8::*Obj6A92A8Fn)();

#pragma cplusplus reset

extern void Pane_SetRoot(void *, s32);
extern void *SeasonFriendshipFace_New(void *);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void SeasonFriendshipFace_SetLevel(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma peephole off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_common_subs off

#pragma optimization_level 4

#pragma optimization_level reset

#pragma opt_common_subs reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

struct Obj6A597C;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void StretchBar_SetPalette(void *, s32, u32);
extern void StretchBar_SetHeight(void *, f32);
extern void SeasonFriendshipFace_SetLevel(void *, s32);
extern f32 lbl_1_bss_22B98;
extern f32 lbl_1_bss_22B9C;

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

extern void *lbl_1_data_160B30[];
extern void *SeasonPracticeGroupRow_Create(O3A *);

void *SeasonPracticeGroupRow_Create(O3A *arg0) {
    Pane_Create(arg0);
    arg0->vt = ((u32 *)lbl_1_data_160B30);
    arg0->f_dc = 0;
    arg0->f_e0 = 0;
    arg0->f_e4 = 0;
    arg0->f_e8 = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *SeasonPracticeGroupRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk6AF074 *q = (Unk6AF074 *)arg0;
        if (&q->m_E8 != 0) {
            if (q->m_E8.p != 0) delete q->m_E8.p;
        }
        if (&q->m_E4 != 0) {
            if (q->m_E4.p != 0) delete q->m_E4.p;
        }
        if (&q->m_E0 != 0) {
            if (q->m_E0.p != 0) delete q->m_E0.p;
        }
        if (&q->m_DC != 0) {
            if (q->m_DC.p != 0) delete q->m_DC.p;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
struct V6AF180 { s32 a[4]; } __attribute__((aligned(16)));
class O6AF180 { public: virtual ~O6AF180(); virtual void v0C(); virtual void v10(int); u8 pad[0x14C]; s32 m150; };
struct S6AF180 { u8 pad[0xDC]; O6AF180 *mDC; O6AF180 *mE0; O6AF180 *mE4; O6AF180 *mE8; };
extern "C" void *Node_AddChild(void *);
extern "C" void *StretchBar_New(void *);
extern "C" void StretchBar_Layout(void *);
extern "C" void StretchBar_LoadPictures(void *, s32, s32, s32, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
extern "C" void *SeasonFriendshipFace_New(void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
u32 labels_6AF180[3] = { 0x400311C0, 0x400C78E0, 0x400C76C0 };
u32 digits_6AF180[3] = { 0x400C68D4, 0x400C691C, 0x400C6964 };
u32 digitsPlace_6AF180 = 0x400C5D04;
u32 firstStep_6AF180[2] = { 0x400C5D04, 0x400C5D0C };
u32 rowStep_6AF180[2] = { 0x400C5D0C, 0x400C5D10 };
u32 iconPlace_6AF180 = 0x400C5CFC;
extern f32 lbl_1_bss_22B98;
extern f32 lbl_1_bss_22B9C;
extern "C" void SeasonPracticeGroupRow_Build(S6AF180 *self) {
    Pane_SetRoot(self, 0);
    O6AF180 *a = (O6AF180 *)Node_AddChild(self);
    if (self->mDC && self->mDC != a) {
        delete self->mDC;
    }
    self->mDC = a;
    O6AF180 *b = (O6AF180 *)Node_AddChild(a);
    if (self->mE0 && self->mE0 != b) {
        delete self->mE0;
    }
    self->mE0 = b;
    b->v10(0);
    O6AF180 *c = (O6AF180 *)StretchBar_New(self->mE0);
    if (self->mE4 && self->mE4 != c) {
        delete self->mE4;
    }
    self->mE4 = c;
    Pane_SetRoot(c, 0);
    O6AF180 *m = self->mE4;
    m->m150 = 1;
    StretchBar_Layout(m);
    StretchBar_LoadPictures(self->mE4, 0x13a, digits_6AF180[0], digits_6AF180[1], digits_6AF180[2]);
    O6AF180 *e = self->mE4;
    V6AF180 v;
    SeasonLayout_GetPicturePosition(&v, 0x13a, digitsPlace_6AF180);
    Pane_SetPos(e, &v);
    O6AF180 *d = (O6AF180 *)SeasonFriendshipFace_New(self->mE0);
    if (self->mE8 && self->mE8 != d) {
        delete self->mE8;
    }
    self->mE8 = d;
    V6AF180 w;
    SeasonLayout_GetPicturePosition(&w, 0x13a, iconPlace_6AF180);
    Pane_SetPos(d, &w);
    lbl_1_bss_22B98 = SeasonLayout_GetMarkerHeightByPair(0x13a, firstStep_6AF180);
    lbl_1_bss_22B9C = SeasonLayout_GetMarkerHeightByPair(0x13a, rowStep_6AF180);
}
#pragma cplusplus reset

void SeasonPracticeGroupRow_ShowGroup(u8 *arg0, s32 arg1, s32 arg2) {
    f32 ofs;
    StretchBar_SetPalette(*(void **)(arg0 + 0xE4), 0x13A, labels_6AF180[arg2]);
    ofs = lbl_1_bss_22B9C * (f32)(arg1 - 2);
    StretchBar_SetHeight(*(void **)(arg0 + 0xE4), lbl_1_bss_22B98 + ofs);
    SeasonFriendshipFace_SetLevel(*(void **)(arg0 + 0xE8), arg2);
}

#pragma cplusplus on
extern "C" void SeasonPracticeGroupRow_SetGroupVisible(void *arg0, s32 arg1) {
    (*(V6A6918 **)((u8 *)arg0 + 0xE0))->vf10(arg1);
}

#pragma cplusplus on
extern "C" void *SeasonPracticingPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk6AF484 *q = (Unk6AF484 *)arg0;
        if (&q->m_F4 != 0) {
            if (q->m_F4.p != 0) delete q->m_F4.p;
        }
        if (&q->m_F0 != 0) {
            if (q->m_F0.p != 0) delete q->m_F0.p;
        }
        if (&q->m_EC != 0) {
            if (q->m_EC.p != 0) delete q->m_EC.p;
        }
        if (&q->m_E8 != 0) {
            if (q->m_E8.p != 0) delete q->m_E8.p;
        }
        if (&q->m_E4 != 0) {
            if (q->m_E4.p != 0) delete q->m_E4.p;
        }
        if (&q->m_E0 != 0) {
            if (q->m_E0.p != 0) delete q->m_E0.p;
        }
        if (&q->m_DC != 0) {
            if (q->m_DC.p != 0) delete q->m_DC.p;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void *lbl_1_data_160B30[34] = {
    0, 0, (void *)SeasonPracticeGroupRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticeGroupRow_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
f32 lbl_1_bss_22B98;
f32 lbl_1_bss_22B9C;

/* Functions from 0x00408BE8 to 0x0040D870 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *Memory_New(u32);
extern void *Pane_Create(void *);
extern void *Picture_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void Screen_AttachNode(void *, s32);
extern void *Screen_CreatePanel(void *, s32);
extern void Picture_Load(void *, s32, void *);
extern void Pane_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void __destroy_arr(void *, void *, int, int);
extern void Picture_Destroy(void *, int);
#include "pair.h"

extern void Pane_SetRoot(void *, s32);
extern void Math_ClearVec4(void *);
extern void *lbl_1_data_133744[];
extern void Screen_DetachNode(void *);
#pragma cplusplus on
struct V40D3C4Obj { virtual void vf08(int); };
#pragma cplusplus reset
void *LifePastPlayerOptions_Create(u8 *arg0);
void LifePastPlayerOptions_Build(void *arg0);

extern void Memory_Delete(void *);

#pragma cplusplus on
#pragma push
#pragma fp_contract off

#pragma push
#pragma fp_contract off

#pragma pop

#pragma pop
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#define H() ((void *(*)(void))Season_GetCalendar)()
#define A(k) (((s32 (*)(void *, s32, s32))Season_IsStopDay)(H(), k, Season_GetToday()) != 0)
#define B(v, k) (v = ((s32 (*)(void *, s32))Season_GetStopDayOfMonth)(H(), k), ((s32 (*)(void *, s32))Season_GetDayOfMonthAt)(H(), v))
#define GIVE() ((void (*)(void))Life_RunPayday)()

void *Season_GetCalendar(void);
s32 Season_GetToday(void);

extern void Pane_SetPos(void *, void *);

#pragma cplusplus on
class Obj40B4AC {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C(s32 a);
    virtual void f20();
    virtual void f24();
    virtual void f28(f32 x, f32 y);
};
static inline void vA40B4AC(void *p, s32 a) { ((Obj40B4AC *)p)->f1C(a); }
typedef struct { f32 x, y; } P40B4AC;
static inline void vB40B4AC(void *p, P40B4AC *v) { ((Obj40B4AC *)p)->f28(v->x, v->y); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40B4AC;
typedef struct { s32 a; s32 b; u8 c; u8 d[2]; u8 e; u8 f; u8 pad[0x33]; } __attribute__((aligned(16))) Arg40B4AC;
void Math_CopyVec4_F118();
#pragma ppc_iro_level 0
#pragma function_align 4

#pragma function_align reset
#pragma ppc_iro_level reset

#pragma push
#pragma peephole off

#pragma pop

extern void *Pane_Create(void *);
extern void *Picture_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, s32);

void Pane_Destroy(void *, int);
void Picture_Destroy(void *, int);
void Memory_Delete(void *);
void __destroy_arr(void *, void *, int, int);

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* first values: a date (November 26th 1976) and the default names */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset

extern void Layout_LoadPoint(void *, void *, void *);
#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

#pragma cplusplus reset

void *LifePastPlayerOptions_New(void *arg0) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x970);
    if (p != 0) {
        p = LifePastPlayerOptions_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, (s32)arg0);
    LifePastPlayerOptions_Build(p);
    return p;
}

void *LifePastPlayerOptions_Create(u8 *arg0) {
    u8 *p;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_133744);
    p = arg0 + 0xE0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < arg0 + 0x160);
    *(s32 *)(arg0 + 0x160) = 0;
    *(s32 *)(arg0 + 0x164) = 0;
    __construct_array(arg0 + 0x170, Picture_Create, Picture_Destroy, 0x100, 8);
    return arg0;
}

#pragma cplusplus on
extern "C" void *LifePastPlayerOptions_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        V40D3C4Obj *p = *(V40D3C4Obj **)(arg0 + 0x160);
        u16 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_133744);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + 0x160) = 0;
        }
        p = *(V40D3C4Obj **)(arg0 + 0x164);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + 0x164) = 0;
        }
        for (i = 0; i < 8; i++) {
            Screen_DetachNode(arg0 + 0x170 + i * 0x100);
        }
        __destroy_arr(arg0 + 0x170, (void *)Picture_Destroy, 0x100, 8);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* The panel of eight slots: its texture file, the files that the page loads, the texts and the places. */
static u32 slotFile40D = 0xF98;
/* also read by LifePastPlayerOptions_InitStatics */
u32 lbl_1_data_1336F8[4] = { 0x1F, 0x647, 0, 0 };
static u32 slotTexts40D[8] = { 0x40000224, 0x4000026C, 0x400002B4, 0x400002FC, 0x40000344, 0x4000038C, 0x400003D4, 0x4000041C };
static u32 boxAPos40D[2] = { 0x40000040, 0x40000044 };
static u32 boxBPos40D[2] = { 0x40000048, 0x4000004C };
static u32 gridPos40D[3] = { 0x40000050, 0x40000054, 0x40000058 };
void LifePastPlayerOptions_BuildLabels(void *);
void LifePastPlayerOptions_BuildFrames(u8 *);
void LifePastPlayerOptions_Build(void *arg0) {
    LifePastPlayerOptions_BuildFrames(arg0);
    LifePastPlayerOptions_BuildLabels(arg0);
}
#pragma cplusplus on
#pragma opt_common_subs off
class VObj40D4FC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40D4FC;
extern "C" void LifePastPlayerOptions_BuildLabels(void *arg0) {
    u8 *self = (u8 *)arg0;
    Vec40D4FC step, cur, a, b, c;
    u32 i;
    u32 j;
    Math_ClearVec4(&step);
    Math_ClearVec4(&cur);
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Layout_LoadPoint(&a, (void *)slotFile40D, (void *)gridPos40D[0]);
    Layout_LoadPoint(&b, (void *)slotFile40D, (void *)gridPos40D[1]);
    Layout_LoadPoint(&c, (void *)slotFile40D, (void *)gridPos40D[2]);
    step.x = b.x - a.x;
    step.y = c.y - a.y;
    ((void (*)(void *, void *))(Math_CopyVec4_F118))(&cur, &a);
    for (i = 0; i < 4; i++) {
        ((void (*)(void *, void *))(Math_CopyVec4_F118))(self + 0xE0 + (u16)i * 16, &cur);
        cur.x += step.x;
    }
    ((void (*)(void *, void *))(Math_CopyVec4_F118))(&cur, &a);
    cur.y += step.y;
    for (i = 4; i < 8; i++) {
        ((void (*)(void *, void *))(Math_CopyVec4_F118))(self + 0xE0 + (u16)i * 16, &cur);
        cur.x += step.x;
    }
    for (j = 0; j < 8; j++) {
        Pane_SetRoot(self + 0x170 + (u16)j * 256, 0);
        ((void (*)(void *, void *))(Screen_AttachNode))(self + 0x170 + (u16)j * 256, self);
        Picture_Load(self + 0x170 + (u16)j * 256, slotFile40D, (void *)slotTexts40D[(u16)j]);
        Pane_SetPos(self + 0x170 + (u16)j * 256, self + 0xE0 + (u16)j * 16);
        ((VObj40D4FC *)(self + 0x170 + (u16)j * 256))->vf10(1);
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
class VObj40D6F0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40D6F0;
extern "C" void LifePastPlayerOptions_BuildFrames(u8 *arg0) {
    Vec40D6F0 a, b, c, d;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Layout_LoadPoint(&a, (void *)slotFile40D, (void *)boxAPos40D[0]);
    Layout_LoadPoint(&b, (void *)slotFile40D, (void *)boxAPos40D[1]);
    Layout_LoadPoint(&c, (void *)slotFile40D, (void *)boxBPos40D[0]);
    Layout_LoadPoint(&d, (void *)slotFile40D, (void *)boxBPos40D[1]);
    *(void **)(arg0 + 0x160) = (Screen_CreatePanel)(arg0, 0);
    Pane_SetRoot(*(void **)(arg0 + 0x160), 0);
    (*(VObj40D6F0 **)(arg0 + 0x160))->vf3C(b.x - a.x, b.y - a.y);
    Pane_SetPos(*(void **)(arg0 + 0x160), &a);
    (*(VObj40D6F0 **)(arg0 + 0x160))->vf10(1);
    *(void **)(arg0 + 0x164) = (Screen_CreatePanel)(arg0, 1);
    Pane_SetRoot(*(void **)(arg0 + 0x164), 0);
    (*(VObj40D6F0 **)(arg0 + 0x164))->vf3C(d.x - c.x, d.y - c.y);
    Pane_SetPos(*(void **)(arg0 + 0x164), &c);
    (*(VObj40D6F0 **)(arg0 + 0x164))->vf10(1);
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
void *lbl_1_data_133744[15] = {
    0, 0, (void *)LifePastPlayerOptions_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};

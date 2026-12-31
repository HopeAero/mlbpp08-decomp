/* Functions from 0x001F43D4 to 0x00224BA8 of ovl_main, found by decomp-toolkit. */
#include "common.h"


typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern void Pane_SetPosXY(void *, f32, f32);
extern void Pane_Create(void *);


#include "item_data.h"
const s32 lbl_1_rodata_1A160[2] = { 0x104B, 0 };
u32 lbl_1_data_5A418[3][4] = {
    0x4000E18C, 0x4000E1F8, 0x4000E2B0, 0x4000E368, 0x4000E420, 0x4000E48C,
    0x4000E544, 0x4000E5FC, 0x4000E6B4, 0x4000E720, 0x4000E7D8, 0x4000E890,
};
static u32 s5A448[3] = {
    0x40001768, 0x400017D4, 0x40001840,
};
static u32 s5A454[3] = {
    0x40000D48, 0x40001014, 0x400012E0,
};
static u32 s5A460[1] = {
    0x400016FC,
};
static u32 s5A464[1] = {
    0x40000A7C,
};
static u32 s5A468[1] = {
    0x40001430,
};
static u32 s5A46C[3] = {
    0x400000C0, 0x400000C4, 0x400000C8,
};
static u32 s5A478[3] = {
    0x4000DDF0, 0x4000DDF4, 0x4000DDF8,
};
static u32 s5A484[1] = {
    0x400000CC,
};
static u32 s5A488[3] = {
    0x19325064, 0x19324B64, 0x19324664,
};
extern s16 *Layout_GetArea(s32, s32);
extern void Pane_SetRectTransformed(void *, s32);
extern void Pane_SetPos(void *, void *);
extern u8 lbl_1_bss_BA58[];
extern void *Memory_New(s32);


extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void Pane_SetRect(void *, void *);
extern void Pane_SetClipping(void *, s32);


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma fp_contract reset


#pragma dont_inline on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern void Screen_AttachNode(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Pane_Create(void *);

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

void *Memory_New(s32);


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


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


#pragma use_lmw_stmw on


extern "C" void Pane_SetRoot(void *, int);


#pragma cplusplus reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma cplusplus on

#pragma cplusplus on


#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset


extern void *Memory_New(s32);

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);


#pragma cplusplus reset


#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern void Pane_SetPosXY(void *, f32, f32);
extern void *Button_Create(void);
extern void Button_SetPicture(void *, void *, void *);
extern void Math_ClearVec4(f32 *);
extern void Layout_LoadPoint(f32 *, void *, void *);


#pragma cplusplus on
struct VObj_214050 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual void vf30(s32, s32, s32, s32);
    virtual s32 vf34();
};

#pragma cplusplus reset


extern void SuccessLovePage_Build(void *);
extern u32 SuccessLovePage_Slide(void *, int);

extern u32 SuccessLovePage_Slide(void*, int);

extern u32 SuccessLovePage_Slide(void*, int);


#pragma cplusplus on

/* Slides the love page in or out sideways. */
extern "C" u32 SuccessLovePage_Slide(void *arg0, int arg1) {
    s32 r;
    if (arg1 != 0) {
        if (arg1 == 1) {
            ((VObj_214050 *)arg0)->vf30(3, 0x200, 0, 0x40);
        } else {
            ((VObj_214050 *)arg0)->vf30(3, 0, -0x200, 0x40);
        }
    }
    r = ((VObj_214050 *)arg0)->vf34();
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0xF0), *(s16 *)((u8 *)arg0 + 0x52), 0.0f);
    return r != 0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Builds the love page: a face, a bar and an expression for each of the three girls. */
extern "C" void SuccessLovePage_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P4;
    typedef struct { u8 a[0xEC]; void *xEC; V *xF0; void *xF4; void *xF8[3]; void *x104[3]; V *x110[3]; s16 *x11C; u8 x120, x121, x122, x123; } S;
    P4 a;
    s32 i;
    s8 v;
    s32 k;
    void *o;
    S *p = (S *)arg0;
    Math_ClearVec4(&a.x);
    o = Memory_New(0xE0);
    if (o != 0) {
        o = ((void *(*)(void *))Pane_Create)(o);
    }
    p->xF0 = (V *)o;
    Screen_AttachNode(p->xF0, (s32)p->xEC);
    Pane_SetRoot(p->xF0, 1);
    p->xF4 = ((void *(*)(void *, void *))Button_Create)(p, p->xF0);
    ((void (*)(void *, s32, s32))Button_SetPicture)(p->xF4, 0x104B, s5A464[0]);
    Pane_SetRoot(p->xF4, 0);
    for (i = 0; i < 3; i++) {
        v = ((s8 *)lbl_1_bss_BA58)[0x2D01 + i];
        if (v < ((s8 (*)[4])s5A488)[i][0]) {
            k = 0;
        } else if (v < ((s8 (*)[4])s5A488)[i][1]) {
            k = 1;
        } else {
            k = 3;
            if (v < ((s8 (*)[4])s5A488)[i][2]) {
                k = 2;
            }
        }
        p->xF8[i] = ((void *(*)(void *, void *))Button_Create)(p, p->xF0);
        Layout_LoadPoint(&a.x, (void *)0x104B, (void *)s5A46C[i]);
        if ((i == 0 && p->x121 != 0) || (i == 1 && p->x122 != 0) || (i == 2 && p->x123 != 0)) {
            ((void (*)(void *, s32, s32))Button_SetPicture)(p->xF8[i], 0x104B, s5A454[i]);
        } else {
            ((void (*)(void *, s32, s32))Button_SetPicture)(p->xF8[i], 0x104B, s5A460[0]);
        }
        Pane_SetPos(p->xF8[i], &a);
        Pane_SetRoot(p->xF8[i], 0);
        p->x110[i] = (V *)((void *(*)(void *, void *))Button_Create)(p, p->xF0);
        if (v != 0) {
        f32 r[4];
        p->x11C = Layout_GetArea(0x104B, s5A484[0]);
        ((void (*)(void *, s32, s32))Button_SetPicture)(p->x110[i], 0x104B, s5A468[0]);
        Pane_SetPos(p->x110[i], &a);
        Pane_SetRect(p->x110[i], Math_SetRect(r, (f32)(p->x11C[0] - 0xE), 0.0f, (f32)(p->x11C[0] - 0xE) + (f32)(p->x11C[2] * v) / 100.0f, 448.0f));
        Pane_SetRectTransformed(p->x110[i], 1);
        Pane_SetClipping(p->x110[i], 1);
        Pane_SetRoot(p->x110[i], 0);
        } else {
            p->x110[i]->v10(0);
        }
        p->x104[i] = ((void *(*)(void *, void *))Button_Create)(p, p->xF0);
        Layout_LoadPoint(&a.x, (void *)0x104B, (void *)s5A478[i]);
        if ((i == 0 && p->x121 != 0) || (i == 1 && p->x122 != 0) || (i == 2 && p->x123 != 0)) {
            ((void (*)(void *, s32, s32))Button_SetPicture)(p->x104[i], 0x104B, lbl_1_data_5A418[i][k]);
        } else {
            ((void (*)(void *, s32, s32))Button_SetPicture)(p->x104[i], 0x104B, s5A448[i]);
        }
        Pane_SetPos(p->x104[i], &a);
        Pane_SetRoot(p->x104[i], 0);
    }
    p->xF0->v10(1);
}
#pragma cplusplus reset


const f32 lbl_1_rodata_1A180[2] = { 1.0f, 0.0f };

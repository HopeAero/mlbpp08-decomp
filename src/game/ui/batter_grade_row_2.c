/* BatterGradeRow. Code from 0xED90 to 0xF0F4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/ui/batter_grade_row_data.h"
#include "game/types.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/screen.h"


extern void* lbl_1_data_16E8[];
void* BatterGradeRow_Create(void *);
#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
static const f32 kLow5150[2][3] = { { 0.0f, 249.0f, 250.0f }, { 38.0f, 14.0f, 255.0f } };
static const f32 kHigh5150[2][3] = { { 248.0f, 248.0f, 0.0f }, { 160.0f, 0.0f, 0.0f } };
#pragma cplusplus reset

#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" f64 sin(f64);
#pragma push
#pragma fp_contract off
static inline f32 sinf5150(f32 x) {
    return sin(x);
}

#pragma pop
#pragma cplusplus reset

#pragma cplusplus off
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus reset

#pragma push
#pragma optimize_for_size on

#pragma optimize_for_size off

#pragma pop

extern f64 sin(f64);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct ObjEDEC { virtual void vf08(int); };
#pragma cplusplus reset

void* BatterGradeRow_Create(void* arg0) {
    Pane_Create(arg0);
    *(void**)arg0 = lbl_1_data_16E8;
    ((BatterGradeRow *)arg0)->unkDC = 0;
    ((BatterGradeRow *)arg0)->unkE0 = 0;
    ((BatterGradeRow *)arg0)->unkF4 = 0;
    ((BatterGradeRow *)arg0)->unkE4[0] = 0;
    ((BatterGradeRow *)arg0)->unkE4[1] = 0;
    ((BatterGradeRow *)arg0)->unkE4[2] = 0;
    ((BatterGradeRow *)arg0)->unkE4[3] = 0;
    return arg0;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *BatterGradeRow_Destroy(void *arg0, s32 arg1) {
    long off;
    int i;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        ObjEDEC *p = ((ObjEDEC *)((BatterGradeRow *)self)->unkE0);
        *(void **)self = lbl_1_data_16E8;
        if (p) {
            if (p) {
                p->vf08(1);
            }
            ((BatterGradeRow *)self)->unkE0 = 0;
        }
        p = ((ObjEDEC *)((BatterGradeRow *)self)->unkDC);
        if (p) {
            if (p) {
                p->vf08(1);
            }
            ((BatterGradeRow *)self)->unkDC = 0;
        }
        for (i = 0, off = 0; i < 4; i++, off += 4) {
            ObjEDEC *q = *(ObjEDEC **)(self + off + OFFSET_OF(BatterGradeRow, unkE4));
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(ObjEDEC **)(self + (u32)off + OFFSET_OF(BatterGradeRow, unkE4)) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma cplusplus on
struct VObjEEF4 {
    virtual void vf00();
    virtual void vf04();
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
    virtual void vf3C(s32);
};
extern "C" void* BatterGradeRow_New(s32 arg0, s32 arg1) {
    VObjEEF4* p = (VObjEEF4*)Memory_NewInHeap(0x100, 1);
    if (p != NULL) {
        p = (VObjEEF4*)BatterGradeRow_Create(p);
    }
    if (p != NULL && arg0 != 0) {
        Screen_AttachNode(p, (void *)arg0);
    }
    p->vf3C(arg1);
    return p;
}
#pragma cplusplus reset
#pragma dont_inline reset
void *(NumberText_Create)(void *, s32, s32); void (NumberText_SetAlign)(void *, s32); void (NumberText_SetColor)(void *, s32); void (NumberText_SetSpacing)(void *, s32);
extern u8 lbl_1_bss_A0[]; extern u8 lbl_1_bss_180[];
typedef struct { u8 p0[0xDC]; void *xdc; void *xe0; void *xe4[4]; s32 xf4; } SEF88;
#pragma use_lmw_stmw on
#pragma opt_optimizecontrolflow off
void BatterGradeRow_Build(SEF88 *self, s32 kind) {
    void Math_CopyVec4_F118(void *, void *);
    void Math_ClearVec4(void *);
    void Pane_SetPos(void *, void *);
    void **q;
    u8 *a0;
    u8 *a1;
    s32 i;
    self->xf4 = kind;
    {
        void *p = Memory_NewInHeap(0x100, 1);
        if (p != 0) p = ((void *(*)(void *))Picture_Create)(p);
        self->xdc = p;
    }
    ((void (*)(void *, void *))Screen_AttachNode)(self->xdc, self);
    Pane_SetRoot(self->xdc, 0);
    self->xe0 = SurfBuilder_Create(4);
    q = self->xe4;
    a0 = lbl_1_bss_A0;
    a1 = lbl_1_bss_180;
    for (i = 0; i < 4; i++, q++, a0 += 16, a1 += 16) {
        s32 a = 2;
        s32 b;
        Vec4f v __attribute__((aligned(16)));
        if (i == 3) a = 1;
        if ((u32)(i - 1) <= 1) goto c12;
        if (i == 0) goto c0;
        if (i == 3) goto c3;
        goto done;
    c0:
        b = 5;
        goto done;
    c12:
        b = 3;
        goto done;
    c3:
        b = 1;
    done:
        *q = NumberText_Create(self, a, b);
        Pane_SetRoot(*q, 0);
        NumberText_SetAlign(*q, 1);
        NumberText_SetColor(*q, 3);
        NumberText_SetSpacing(*q, -1);
        Math_ClearVec4(&v);
        if (self->xf4 == 0) {
            Math_CopyVec4_F118((f32 *)&v, (f32 *)a0);
        } else if (self->xf4 == 1) {
            Math_CopyVec4_F118((f32 *)&v, (f32 *)a1);
        }
        ((void (*)(void *, Vec4f *))Pane_SetPos)(*q, &v);
    }
}
#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset

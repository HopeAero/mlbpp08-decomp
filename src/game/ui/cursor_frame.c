/* CursorFrame. Code from 0x73CF8 to 0x7462C of ovl_main. */
#include "common.h"
#include "game/ui/cursor_frame_data.h"
#include "game/types.h"
#include "game/ui/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/practice/batting_practice_mode.h"
#include "game/roster/pitch_chart.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetOwnPicture(void *, void *);
void StretchFrame_SetColorStep(void *, s32);
void StretchFrame_SetInnerSize(void *, f32, f32);
void StretchFrame_SetKind(void *, s32);
void StretchFrame_SetOwnPicture(u8 *, void *);
void StretchFrame_SetPos(void *, f32, f32);
#ifdef __cplusplus
}
#endif
#pragma cplusplus on
extern void (S6F7C8::*const __ptmf_null)();
#pragma cplusplus reset
#define RET_6B374 void *
#define RETV_6B374 return arg0;

#pragma scheduling off
#pragma scheduling on

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling off
#pragma dont_inline on
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus reset

#pragma scheduling on

#pragma dont_inline off

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling off
#pragma dont_inline on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling off

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling off
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling on

#pragma scheduling reset
#pragma dont_inline reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus on

#pragma dont_inline off
#pragma scheduling on

#pragma scheduling reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset
#pragma dont_inline reset
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma optimization_level 2

#pragma optimization_level reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset

#pragma cplusplus on

#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling on
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset
#pragma scheduling 750
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling off
#pragma dont_inline on
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset
#pragma scheduling on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset
#pragma scheduling off
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset
#pragma dont_inline reset

#pragma scheduling reset
#pragma dont_inline reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma push
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma opt_common_subs on

#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_propagation off
#pragma opt_common_subs off

#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma opt_propagation off
#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

extern void Pane_Draw(void *);

#pragma cplusplus on
extern "C" void *Picture_ResolveData(s32, uintptr_t);
extern "C" void *StretchFrame_New(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on


#pragma cplusplus on
#pragma cplusplus reset

/* Makes a frame of nine pieces of one of the ready made kinds. */
extern "C" void *StretchFrame_New(void *, s32);

#pragma cplusplus reset

extern void *lbl_1_data_8B14[15];
typedef struct Data8AA8 {
    s32 id;
    f32 x;
    f32 y;
} Data8AA8;
extern const Data8AA8 lbl_1_data_8AA8[9];
typedef struct Vec2f {
    f32 x;
    f32 y;
} Vec2f;

#pragma cplusplus on
extern "C" void *Picture_ResolveData(s32, uintptr_t);
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma dont_inline off
void *Picture_ResolveData(s32, uintptr_t);
/* Changes the picture of a frame for that of another kind. */
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct V728FC {
    f32 x, y, z, w;
    V728FC() {}
    V728FC(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
#pragma inline_depth reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct V72AF0 {
    f32 x, y, z, w;
    V72AF0() {}
    V72AF0(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
/* Puts a frame so that its inside begins at a given place. */
#pragma cplusplus reset
#pragma inline_depth reset
#pragma dont_inline reset
#pragma opt_dead_assignments off
#pragma fp_contract off
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct V72CE0 {
    f32 x, y, z, w;
    V72CE0() {}
    V72CE0(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
/* Gives a frame the size of what goes inside, adding its margins. */
#pragma cplusplus reset
#pragma inline_depth reset
#pragma dont_inline reset
#pragma fp_contract reset
#pragma opt_dead_assignments reset

#pragma cplusplus on
#pragma optimization_level 3
#pragma optimization_level reset
#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma function_align 4

#pragma function_align reset
#pragma opt_strength_reduction reset

/* Puts one of the colours of the animation of a frame. */
#pragma cplusplus on
#pragma dont_inline off
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma global_optimizer off
#pragma global_optimizer reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
extern "C" s16 PlayerPlate_GetWidth(void);
extern "C" s16 PlayerPlate_GetHeight(void);
const Data8AA8 lbl_1_data_8AA8[9] = {
    { 0, 1.0f, 1.0f },
    { 0, (f32)PlayerPlate_GetWidth(), (f32)PlayerPlate_GetHeight() },
    { 0, (f32)fn_1_10B760(), (f32)fn_1_10B768() },
    { 0, 28.0f, 28.0f },
    { 0, (f32)(PlayerPlate_GetWidth() + fn_1_10B760()), (f32)PlayerPlate_GetHeight() },
    { 0, 150.0f, 28.0f },
    { 0, 65.0f, 45.0f },
    { 0, 160.0f, 203.0f },
    { 1, 42.0f, 42.0f }
};
#pragma cplusplus reset
#pragma cplusplus off
#pragma cplusplus reset

/* Makes the frame that marks the chosen option of a menu. */
void *CursorFrame_New(void *arg0, s32 arg1) {
    u8 *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_NewInHeap(0xF0, 1);
    if (p != 0) {
        Pane_Create(p);
        ((CursorFrame *)p)->pane.node.vtbl = lbl_1_data_8B14;
        ((CursorFrame *)p)->unkDC = arg1;
        ((CursorFrame *)p)->unkE4 = 0.0f;
        ((CursorFrame *)p)->unkE8 = 0.0f;
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, arg0);
    ((CursorFrame *)p)->stretchFrame = StretchFrame_New(p, lbl_1_data_8AA8[((CursorFrame *)p)->unkDC].id);
    Pane_SetRoot(((CursorFrame *)p)->stretchFrame, 0);
    StretchFrame_SetInnerSize(((CursorFrame *)p)->stretchFrame, lbl_1_data_8AA8[((CursorFrame *)p)->unkDC].x, lbl_1_data_8AA8[((CursorFrame *)p)->unkDC].y);
    StretchFrame_SetPos(((CursorFrame *)p)->stretchFrame, 0.0f, 0.0f);
    ((CursorFrame *)p)->unkE4 = lbl_1_data_8AA8[((CursorFrame *)p)->unkDC].x;
    ((CursorFrame *)p)->unkE8 = lbl_1_data_8AA8[((CursorFrame *)p)->unkDC].y;
    return p;
}

#pragma cplusplus on

/* Puts away the frame that marks the chosen option. */
extern "C" void *CursorFrame_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj73E20 *obj = ((VObj73E20 *)((CursorFrame *)arg0)->stretchFrame);
        ((CursorFrame *)arg0)->pane.node.vtbl = lbl_1_data_8B14;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((CursorFrame *)arg0)->stretchFrame = 0;
        }
        ((CursorFrame *)arg0)->stretchFrame = 0;
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma push
#pragma dont_inline on
/* Changes the cursor for another of the ready made ones, with its picture and size. */
void CursorFrame_SetSizeKind(u8 *arg0, s32 arg1) {
    const Data8AA8 *t = lbl_1_data_8AA8;
    const Data8AA8 *e;
    f32 y;
    f32 x;
    ((CursorFrame *)arg0)->unkDC = arg1;
    StretchFrame_SetKind(((CursorFrame *)arg0)->stretchFrame, t[arg1].id);
    StretchFrame_SetInnerSize(((CursorFrame *)arg0)->stretchFrame, t[((CursorFrame *)arg0)->unkDC].x, t[((CursorFrame *)arg0)->unkDC].y);
    StretchFrame_SetPos(((CursorFrame *)arg0)->stretchFrame, 0.0f, 0.0f);
    e = &t[((CursorFrame *)arg0)->unkDC];
    x = e->x;
    y = e->y;
    ((CursorFrame *)arg0)->unkE4 = x;
    ((CursorFrame *)arg0)->unkE8 = y;
}
#pragma pop
#pragma pop
/* Changes the picture of the cursor, keeping its size. */
void CursorFrame_SetKind(u8 *arg0, s32 arg1) {
    f32 x;
    f32 y;
    StretchFrame_SetKind(((CursorFrame *)arg0)->stretchFrame, arg1);
    y = ((CursorFrame *)arg0)->unkE8;
    x = ((CursorFrame *)arg0)->unkE4;
    StretchFrame_SetInnerSize(((CursorFrame *)arg0)->stretchFrame, x, y);
    StretchFrame_SetPos(((CursorFrame *)arg0)->stretchFrame, 0.0f, 0.0f);
    ((CursorFrame *)arg0)->unkE4 = x;
    ((CursorFrame *)arg0)->unkE8 = y;
}

/* Gives the cursor a picture of its own, keeping its size. */
void CursorFrame_SetOwnPicture(void *self, void *source) {
    u8 *arg0 = (u8 *)self;
    f32 x;
    f32 y;
    StretchFrame_SetOwnPicture(((u8 *)((CursorFrame *)arg0)->stretchFrame), source);
    StretchFrame_SetColorStep(((CursorFrame *)arg0)->stretchFrame, 0);
    y = ((CursorFrame *)arg0)->unkE8;
    x = ((CursorFrame *)arg0)->unkE4;
    StretchFrame_SetInnerSize(((CursorFrame *)arg0)->stretchFrame, x, y);
    StretchFrame_SetPos(((CursorFrame *)arg0)->stretchFrame, 0.0f, 0.0f);
    ((CursorFrame *)arg0)->unkE4 = x;
    ((CursorFrame *)arg0)->unkE8 = y;
}

/* Changes the size of the cursor, given as a pair. */
void CursorFrame_SetSizeVector(u8 *arg0, Vec2f pos) {
    f32 x = pos.x;
    f32 y = pos.y;
    StretchFrame_SetInnerSize(((CursorFrame *)arg0)->stretchFrame, x, y);
    StretchFrame_SetPos(((CursorFrame *)arg0)->stretchFrame, 0.0f, 0.0f);
    ((CursorFrame *)arg0)->unkE4 = x;
    ((CursorFrame *)arg0)->unkE8 = y;
}

void *Picture_ResolveData(s32, uintptr_t);
typedef struct D742A0 { u8 pad0[0xC]; s16 x, y; u8 pad1[6]; u16 n; } D742A0;
void CursorFrame_FitPicture(void *, D742A0 *, s32);
/* Changes the size of the cursor to that of the option it marks. */
void CursorFrame_SetSize(u8 *arg0, f32 x, f32 y) {
    StretchFrame_SetInnerSize(((CursorFrame *)arg0)->stretchFrame, x, y);
    StretchFrame_SetPos(((CursorFrame *)arg0)->stretchFrame, 0.0f, 0.0f);
    ((CursorFrame *)arg0)->unkE4 = x;
    ((CursorFrame *)arg0)->unkE8 = y;
}

/* Changes only the width of the cursor. */
void CursorFrame_SetWidth(u8 *arg0, f32 x) {
    f32 y;
    y = ((CursorFrame *)arg0)->unkE8;
    StretchFrame_SetInnerSize(((CursorFrame *)arg0)->stretchFrame, x, y);
    StretchFrame_SetPos(((CursorFrame *)arg0)->stretchFrame, 0.0f, 0.0f);
    ((CursorFrame *)arg0)->unkE4 = x;
    ((CursorFrame *)arg0)->unkE8 = y;
}

/* Changes only the height of the cursor. */
void CursorFrame_SetHeight(u8 *arg0, f32 y) {
    f32 x;
    x = ((CursorFrame *)arg0)->unkE4;
    StretchFrame_SetInnerSize(((CursorFrame *)arg0)->stretchFrame, x, y);
    StretchFrame_SetPos(((CursorFrame *)arg0)->stretchFrame, 0.0f, 0.0f);
    ((CursorFrame *)arg0)->unkE4 = x;
    ((CursorFrame *)arg0)->unkE8 = y;
}

/* Puts the cursor around a picture of a file. */
void CursorFrame_FitPictureFromFile(void *arg0, s32 file, s32 offset, s32 arg3) {
    CursorFrame_FitPicture(arg0, (D742A0 *)Picture_ResolveData(file, offset), arg3);
}
#pragma push

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct R742A0 { s32 l, t, r, b; };
extern "C" void Picture_CalcPartRect(R742A0 *, void *, s32);
static inline void Off742A0(R742A0 *r, const D742A0 *d) { r->l += d->x; r->t += d->y; r->r += d->x; r->b += d->y; }
struct O742A0 {
    u8 pad0[0xE0]; void *unkE0; f32 w, h;
    void Size(f32 a, f32 b) {
        ((void (*)(void *, f32, f32))StretchFrame_SetInnerSize)(unkE0, a, b);
        ((void (*)(void *, f32, f32))StretchFrame_SetPos)(unkE0, 0.0f, 0.0f);
        w = a;
        h = b;
    }
    void SetW(f32 a) { Size(a, h); }
    void SetH(f32 b) { Size(w, b); }
};
/* Puts the cursor around a picture: takes its size, and its place if asked. */
extern "C" void CursorFrame_FitPicture(void *o_, D742A0 *d_, s32 move) {
    s32 minx = 0;
    int miny = 0;
    s32 maxx = 0;
    s32 maxy = 0;
    R742A0 rc;
    for (int i = 0; i < d_->n; i++) {
        Picture_CalcPartRect(&rc, (void *)d_, i);
        if (!i) {
            const D742A0 *t0 = d_;
            minx = rc.l + t0->x;
            miny = rc.t + t0->y;
            maxx = rc.r + t0->x;
            maxy = rc.b + t0->y;
        }
        Off742A0(&rc, d_);
        if (minx > rc.l) {
            minx = rc.l;
        }
        if (miny > rc.t) {
            miny = rc.t;
        }
        if (maxx < rc.r) {
            maxx = rc.r;
        }
        if (maxy < rc.b) {
            maxy = rc.b;
        }
    }
    const f32 &fw = maxx - minx;
    ((O742A0 *)o_)->SetW(fw);
    f32 fh = maxy - miny;
    ((O742A0 *)o_)->SetH(fh);
    if (move) {
        Pane_SetPosXY(o_, d_->x, d_->y);
    }
}
#pragma cplusplus reset
#pragma pop

/* Makes the cursor wider. */
void CursorFrame_AddWidth(u8 *arg0, f32 arg1) {
    ((CursorFrame *)arg0)->unkE4 += arg1;
    StretchFrame_SetInnerSize(((CursorFrame *)arg0)->stretchFrame, ((CursorFrame *)arg0)->unkE4, ((CursorFrame *)arg0)->unkE8);
}

/* Makes the cursor taller. */
void CursorFrame_AddHeight(u8 *arg0, f32 arg1) {
    ((CursorFrame *)arg0)->unkE8 += arg1;
    StretchFrame_SetInnerSize(((CursorFrame *)arg0)->stretchFrame, ((CursorFrame *)arg0)->unkE4, ((CursorFrame *)arg0)->unkE8);
}

/* Leaves the cursor still, with one colour, or makes it blink again. */
void CursorFrame_SetStill(u8 *arg0, s32 arg1) {
    u8 *p = ((u8 *)((CursorFrame *)arg0)->stretchFrame);
    if (arg1) {
        p[0x10C] = 0;
        StretchFrame_SetColorStep(p, 0);
    } else {
        p[0x10C] = 1;
    }
}

/* Tells whether the cursor is blinking, that is, whether it has the buttons. */
s32 CursorFrame_IsBlinking(u8 *arg0) {
    return (((u8 *)((CursorFrame *)arg0)->stretchFrame))[0x10C];
}

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
const u8 lbl_1_rodata_4560[236] = {
    5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5,
    8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8,
    5, 8, 5, 8, 3, 6, 7, 4, 1, 4, 8, 8, 2, 4, 4, 3, 4, 4, 1, 2, 8, 2, 8, 4, 4, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    2, 2, 3, 4, 8, 4, 4, 4, 4, 3, 3, 3, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 4, 4, 7, 4, 5,
    5, 7, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 6,
    5, 4, 3, 5, 3, 3, 3, 3, 3, 3, 3, 3, 3, 2, 2, 2, 2, 2, 2, 2, 2, 2, 5, 4, 5, 4, 4, 4, 5, 4, 8, 8, 8, 8, 3, 8, 3,
    8, 3, 8, 7, 8, 8, 8, 8, 8, 1, 255, 0, 0, 0
};
const u8 lbl_1_rodata_464C[220] = {
    5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5,
    8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8,
    5, 8, 5, 8, 3, 6, 7, 4, 1, 4, 8, 8, 2, 4, 4, 3, 4, 4, 1, 2, 8, 2, 8, 4, 4, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    2, 2, 3, 4, 8, 4, 4, 4, 4, 3, 3, 3, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 4, 4, 7, 4, 5,
    5, 7, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 5, 3, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 6,
    5, 4, 3, 5, 3, 3, 3, 3, 3, 3, 3, 3, 3, 2, 2, 2, 2, 2, 2, 2, 2, 2, 5, 4, 5, 4, 4, 4, 5, 4, 8, 8, 8, 8, 255
};
const u8 lbl_1_rodata_4728[144] = {
    5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 6, 8, 1, 2, 2, 6, 2, 3, 3, 4, 4, 1, 8, 5, 7, 4, 5, 7, 6, 3, 5, 6, 7, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 4, 8, 4, 4, 4, 4, 4, 8, 4, 3, 3,
    3, 3, 3, 3, 3, 3, 2, 3, 3, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 7, 8, 8, 8, 3, 3, 3, 3, 3, 3, 3, 8, 8, 8, 8, 7, 7,
    7, 7, 7, 7, 7, 7, 7, 3, 5, 4, 3, 3, 5, 2, 8, 8, 8, 8, 8, 8, 5, 8, 4, 1, 1, 8, 255, 0, 0, 0, 0, 0, 0
};
void * lbl_1_data_8B14[15] = {
    0, 0, (void *)CursorFrame_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};

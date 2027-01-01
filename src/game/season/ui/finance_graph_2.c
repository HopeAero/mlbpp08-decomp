/* The graph of the money of a team: two bands, one for each colour. */
#include "common.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "engine/2d/mesh_pane.h"
#include "engine/gfx/polygon_list.h"
#include "engine/gfx/render_state.h"
#include "engine/system/model_textures.h"
#include "game/roster/pitch_chart.h"
#include "game/season/finance_display.h"
#include "game/season/season_scenes.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/label_and_slides.h"
#include "game/season/season_dates.h"

extern void *lbl_1_data_15F590[];
#pragma cplusplus on
class VObj6993A8 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset
#pragma cplusplus on
/* A colour. Its constructor reads the 50 and does not use it: written like this, as a template, the compiler leaves the
   number where the original has it, after the ones of the start-up. What it was for is not known. */
template <class T>
struct ColorOf {
    static const T unusedHalf;
    T v[4];
    ColorOf(T r, T g, T b, T a) {
        T half = unusedHalf;
        v[0] = r;
        v[1] = g;
        v[2] = b;
        v[3] = a;
    }
};

template <class T>
const T ColorOf<T>::unusedHalf = (T)50.0f;

extern "C" void *fn_1_6993A8(void *arg0) {
    void *p = Memory_New(0x100);
    if (p != 0) {
        f32 zero;
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_15F590);
        zero = 0.0f;
        *(s32 *)((u8 *)p + 0xDC) = 0;
        *(s32 *)((u8 *)p + 0xF0) = 0;
        *(f32 *)((u8 *)p + 0xF4) = zero;
        *(f32 *)((u8 *)p + 0xF8) = zero;
        *(s32 *)((u8 *)p + 0xE8) = 0;
        *(s32 *)((u8 *)p + 0xE0) = 0;
        *(s32 *)((u8 *)p + 0xEC) = 0;
        *(s32 *)((u8 *)p + 0xE4) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj6993A8 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma ppc_iro_level 1
#pragma opt_common_subs off
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
extern "C" ColorOf<f32> lbl_1_bss_22AC0[2];
extern "C" f32 lbl_1_data_15F588[2];
struct Vec699454 {
    f32 x, y, z, w;
    Vec699454(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
struct Obj699454 {
    u8 pad[0xE0];
    Obj699454() { Polygon_Create(this); }
    ~Obj699454() { Polygon_Destroy(this, -1); }
};
struct Ref699454 { virtual void Release(); };
struct Self699454 { u8 pad[0xDC]; void *dc; void *tex[2]; void *spr[2]; };
static inline void *New699454(void) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = MeshPane_Create(p);
    }
    return p;
}
extern "C" void fn_1_699454(Self699454 *self) {
    Ref699454 *a = (Ref699454 *)NullTextures_Get();
    Ref699454 *b = (Ref699454 *)RenderState_GetOverlay();
    f32 sum = lbl_1_data_15F588[0] + lbl_1_data_15F588[1];
    f32 v = *(const f32 *)&lbl_1_data_15F588[1];
    self->dc = Node_AddChild(self);
    Pane_SetY(self->dc, -sum);
    for (s32 i = 0; i < 2; i++) {
        void *spr;
        void *tex;
        tex = PolygonList_New(1, 0);
        self->tex[i] = tex;
        Obj699454 obj;
        f32 *p = lbl_1_bss_22AC0[i].v;
        Polygon_SetColors(&obj, p, p, p, p);
        Polygon_CalcNormal(&obj);
        Polygon_SetCorners(&obj, &Vec699454(-50.0f, 50.0f, 0.0f, 1.0f), &Vec699454(-50.0f, -50.0f, 0.0f, 1.0f),
                    &Vec699454(50.0f, -60.0f, 0.0f, 1.0f), &Vec699454(50.0f, 40.0f, 0.0f, 1.0f));
        PolygonList_AddPolygon(tex, &obj);
        self->spr[i] = New699454();
        spr = self->spr[i];
        Screen_AttachNode(spr, self->dc);
        Pane_SetRoot(spr, 0);
        MeshPane_SetMesh(spr, tex);
        MeshPane_SetTextureSet(spr, a);
        MeshPane_SetRenderState(spr, b);
    }
    Pane_AddY(self->spr[0], v);
    if (b != 0) {
        b->Release();
    }
    if (a != 0) {
        a->Release();
    }
}
#pragma cplusplus reset
#pragma pop
#pragma opt_common_subs reset
#pragma ppc_iro_level reset

#pragma cplusplus on
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);

/* Nothing reads these two numbers. */
#pragma force_active on
extern "C" const f32 lbl_1_rodata_421B8[2] = { 0.5f, 100.0f };
#pragma force_active reset

/* The colours of the two bands. */
ColorOf<f32> lbl_1_bss_22AC0[2] = {
    ColorOf<f32>(0.101960786f, 0.5411765f, 0.0f, 1.0f), ColorOf<f32>(0.1882353f, 1.0f, 0.0f, 1.0f)
};

f32 lbl_1_data_15F588[2] = { 2.0f, 4.0f };
void *lbl_1_data_15F590[16] = {
    0, 0, (void *)fn_1_6992A8, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_699454
};

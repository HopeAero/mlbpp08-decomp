/* Functions from 0x006912E8 to 0x006996F8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"

extern void* lbl_1_bss_22AB8[];
extern void *SeasonSceneQueue_Create(void *);
extern void *ArrangeExportTask_New(void);
static inline void *Slot_GetOrCreate(void **slot) {
    if (*slot == 0) {
        return ArrangeExportTask_New();
    }
    return *slot;
}
extern void *Season_GetCalendar();
extern void *Memory_New(u32);
void *Pane_Create(void *);
#pragma optimize_for_size on

#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma optimize_for_size reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Pane_SetY(void *, f32);
extern void Pane_AddY(void *, f32);
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *Node_AddChild(void *);
void Pane_SetRoot(void *, s32);
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 2
#pragma opt_propagation off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void Screen_AttachNode(void *, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { f32 v[4]; } V6952B0 __attribute__((aligned(16)));
#pragma cplusplus on
class A6952B0 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(f32, f32); };
static inline void v2_6952B0(void *o, s32 a) { ((A6952B0 *)o)->m2(a); }
static inline void v13_6952B0(void *o, f32 *v) { ((A6952B0 *)o)->m13(v[0], v[1]); }
#pragma cplusplus reset

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset
#define RET628 void *
#define RETURN628 return arg0;

#pragma optimize_for_size on

#pragma optimize_for_size reset

static void fn_1_6972D8_old(void) {
    if (lbl_1_bss_22AB8[0] != 0) {
        goto done;
    }
    {
        void *p = Memory_New(0x1C);
        if (p != 0) {
            p = SeasonSceneQueue_Create(p);
        }
        lbl_1_bss_22AB8[0] = p;
    }
done:
    return;
}

#pragma dont_inline on

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
/* what the week talk is about: depends on the day and on the kind of season */

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset
extern void *lbl_1_data_15F590[];
#pragma cplusplus on
class VObj6993A8 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset
extern s32 Season_IsSpringTraining(void *);
extern s32 Season_IsPostseason(void *);

/* Half price or one and a half times the price, depending on the current mode. */
static inline s32 ScalePriceByMode(s32 price) {
    s32 percent = 100;
    if (Season_IsSpringTraining(Season_GetCalendar()) != 0) {
        percent = 50;
    } else if (Season_IsPostseason(Season_GetCalendar()) != 0) {
        percent = 150;
    }
    if (percent == 100) {
        return price;
    }
    return price * percent / 100;
}

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma optimize_for_size on
#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on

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
extern "C" {
void *Memory_New(u32);
void *NullTextures_Get(void);
void *RenderState_GetOverlay(void);
void *Node_AddChild(void *);
void Pane_SetY(void *, f32);
void Pane_AddY(void *, f32);
void Pane_SetRoot(void *, s32);
void Screen_AttachNode(void *, void *);
void *MeshPane_Create(void *);
void MeshPane_SetMesh(void *, void *);
void MeshPane_SetMaterial(void *, void *);
void MeshPane_SetRenderState(void *, void *);
void Polygon_Create(void *);
void Polygon_Destroy(void *, s32);
void Polygon_SetCorners(void *, void *, void *, void *, void *);
void Polygon_CalcNormal(void *);
void Polygon_SetColors(void *, void *, void *, void *, void *);
void *PolygonList_New(s32, s32);
void PolygonList_AddPolygon(void *, void *);
}
extern "C" u8 lbl_1_bss_22AC0[];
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
        u8 *p = lbl_1_bss_22AC0 + i * 16;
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
        MeshPane_SetMaterial(spr, a);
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

extern "C" void Screen_AttachNodeAt(void);
extern "C" void fn_1_6992A8(void);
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
const f32 lbl_1_rodata_421B8[6] = { 0.5f, 100.0f, 0.101960786f, 0.5411765f, 0.1882353f, 50.0f };
f32 lbl_1_data_15F588[2] = { 2.0f, 4.0f };
void *lbl_1_data_15F590[16] = {
    0, 0, (void *)fn_1_6992A8, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_699454
};

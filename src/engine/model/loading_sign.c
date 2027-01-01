/* Functions from 0x8000F7C4 to 0x80010B40. */
#include "common.h"
#include "engine/scene/types.h"
#include "engine/file/files.h"
#include "engine/model/types.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/2d/types.h"
#include "engine/gfx/types.h"
#include "engine/gfx/random.h"
#include "engine/scene/node3d.h"
#include "engine/system/scene.h"
#include "engine/math/math.h"
#include "engine/file/file_data.h"
#include "engine/gfx/file_loader.h"
#include "engine/gfx/render_state.h"
#include "engine/system/engine.h"

/* The loading screen: ten letters, their shadows and a ball that rolls over them. */
typedef struct LoadingSign {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x34];            /* UpdateTask */
    /* 038 */ void *parent;
    /* 03C */ u8 pad3C[4];
    /* 040 */ Node root;
    /* 080 */ Node scene;
    /* 0C0 */ u8 padC0[0xC0];           /* rest of the Scene */
    /* 180 */ Camera camera;
    /* 43C */ u8 pad43C[4];
    /* 440 */ Pane pictures;
    /* 51C */ u8 pad51C[4];
    /* 520 */ Node3D origin;
    /* 610 */ Node3D lettersNode;
    /* 700 */ void *texture;
    /* 704 */ void *palette;
    /* 708 */ TexQuad *letters[10];
    /* 730 */ TexQuad *shadows[10];
    /* 758 */ u8 fade[10];              /* frames since the shadow started to grow; 0: not yet */
    /* 764 */ f32 spin[10];             /* turn of each letter in a frame */
    /* 78C */ u16 touched[10];          /* frames since the ball touched the letter */
    /* 7A0 */ u32 frames;
    /* 7A4 */ TexQuad *ball;
    /* 7A8 */ u8 pad7A8[8];
    /* 7B0 */ Picture caption;
    u8 pad8A4[0x8B0 - 0x7B0 - sizeof(Picture)];
    /* 8B0 */ struct { Picture picture; u8 pad[0x100 - sizeof(Picture)]; } backgrounds[2];
    /* AB0 */ u8 picturesLoaded;
    /* AB4 */ f32 ballSpeed;
    /* AB8 */ u8 bouncing;
    /* ABC */ u8 padABC[4];
} LoadingSign;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *LoadingSign_Create(void *, intptr_t);
void LoadingSign_Hide(void *);
void Node_Detach_80010AEC(void *);
#ifdef __cplusplus
}
#endif

void Node_SetAlpha(void *, f32);
extern void *LoadingSign_Destroy(u8 *arg0, s32 arg1);
extern void LoadingSign_Update(void *arg0);
extern void LoadingSign_End(void);

#pragma cplusplus on
class DeletableQuad { public: virtual ~DeletableQuad(); }; /* a TexQuad, for delete */
#pragma cplusplus reset

void *LoadingSign_Init(void *p, intptr_t arg1);
void *LoadingSign_Create(void *arg0, intptr_t arg1) {
    void Node_Attach(void *);
    void Node_Attach_80010A64(void *, void *);
    void LoadingSign_Build(void *);
    extern void *gLoadingSign;
    void *p;

    if (gLoadingSign != NULL) {
        p = gLoadingSign;
        ((LoadingSign *)p)->parent = (void *)arg1;
        Node_Attach(&((LoadingSign *)p)->root);
        return gLoadingSign;
    }
    if (arg0 == NULL) {
        p = NULL;
    } else {
        p = Memory_NewInHeap(sizeof(LoadingSign), 1);
        if (p != NULL) {
            p = LoadingSign_Init(p, arg1);
        }
        if (p == NULL) {
            p = NULL;
        } else {
            Node_Attach_80010A64(p, arg0);
            LoadingSign_Build(p);
        }
    }
    return p;
}

void *LoadingSign_Init(void *p, intptr_t arg1) {
    extern void Node_Init(void *, void *);
    extern void __construct_array(void *, void *, void *, s32, s32);
    extern void *gLoadingSignVtable[];
    extern void *gLoadingSign;
    LoadingSign *self = (LoadingSign *)p;
    s32 i;
    UpdateTask_Create(self);
    self->parent = (void *)arg1;
    self->vtbl = ((u8 *)gLoadingSignVtable);
    Node_Init(&self->root, ((u8 *)gLoadingSignVtable));
    Scene_Init(&self->scene);
    Camera_Create(&self->camera);
    Pane_Create(&self->pictures);
    Node3D_Init(&self->origin);
    Node3D_Init(&self->lettersNode);
    self->frames = 0;
    self->ball = 0;
    Picture_Create(&self->caption);
    __construct_array(self->backgrounds, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    self->ballSpeed = 0.0f;
    self->bouncing = 1;
    self->picturesLoaded = 0;
    for (i = 0; i < 10; i++) {
        self->letters[i] = 0;
        self->shadows[i] = 0;
        self->fade[i] = 0;
    }
    gLoadingSign = self;
    return self;
}

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void Camera_Destroy(void *, s32);
extern "C" void *Node_Destroy(void *, s32);
extern void *gLoadingSignVtable[];
#pragma push
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *LoadingSign_Destroy(u8 *arg0, s32 arg1) {
    extern void *gLoadingSign;
    if (arg0 != 0) {
        s32 off;
        s32 i;
        LoadingSign *q;    /* its letters[0] is the letter i */
        DeletableQuad *p;
        ((LoadingSign *)arg0)->vtbl = gLoadingSignVtable;
        for (i = 0, off = 0; i < 10; i++, off += sizeof(void *)) {
            q = (LoadingSign *)(arg0 + off);
            p = (DeletableQuad *)q->letters[0];
            if (p != 0) {
                delete p;
                q = (LoadingSign *)(arg0 + off);
                q->letters[0] = 0;
            }
            p = (DeletableQuad *)q->shadows[0];
            if (p != 0) {
                delete p;
                ((LoadingSign *)(arg0 + off))->shadows[0] = 0;
            }
        }
        p = (DeletableQuad *)((LoadingSign *)arg0)->ball;
        if (p != 0) {
            delete p;
            ((LoadingSign *)arg0)->ball = 0;
        }
        gLoadingSign = 0;
        __destroy_arr(((LoadingSign *)arg0)->backgrounds, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(&((LoadingSign *)arg0)->caption, -1);
        Node3D_Destroy(&((LoadingSign *)arg0)->lettersNode, -1);
        Node3D_Destroy(&((LoadingSign *)arg0)->origin, -1);
        Pane_Destroy(&((LoadingSign *)arg0)->pictures, -1);
        Camera_Destroy(&((LoadingSign *)arg0)->camera, -1);
        Scene_Destroy(&((LoadingSign *)arg0)->scene, -1);
        Node_Destroy(&((LoadingSign *)arg0)->root, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete((void **)arg0);
        }
    }
    return arg0;
}
#pragma pop
#pragma cplusplus reset

void LoadingSign_Update(void *arg0) {
    void LoadingSign_Animate(void *);
    if (((LoadingSign *)arg0)->scene.visible) {
        LoadingSign_Animate(arg0);
    }
}

void LoadingSign_End(void) {

}
#pragma cplusplus on
struct QuadColor {
    f32 r, g, b, a;
    QuadColor(f32 red, f32 green, f32 blue, f32 alpha) { r = red; g = green; b = blue; a = alpha; }
} __attribute__((aligned(16)));
/* a piece of the texture, in pixels */
struct TexelRect { u32 x, y, width, height; };
extern "C" {
void Node_Attach(void *, void *);
void LoadingSign_BuildLetters(void *);
void Node_SetAlpha(void *, f32);
void Node3D_SetX(void *, f32);
void Node3D_SetY(void *, f32);
void Node3D_SetChanged(void *, s32);
void TexQuad_SetIgnoreParent(void *, s32);
void TexQuad_SetSize(void *, f32, f32);
void TexQuad_SetTexelRect(void *, u32, u32, u32, u32);
void Camera_SetMode(void *, s32);
extern u8 gLoadingSignPalette[];
extern u8 gLoadingSignTexture[];
extern TexelRect gLoadingSignBallRect;
}
namespace WhiteQuads { /* the four corners are white unless the caller says otherwise */
extern "C" TexQuad *TexQuad_New(void *, void *, void *, s32,
    QuadColor = QuadColor(1.0f, 1.0f, 1.0f, 1.0f), QuadColor = QuadColor(1.0f, 1.0f, 1.0f, 1.0f),
    QuadColor = QuadColor(1.0f, 1.0f, 1.0f, 1.0f), QuadColor = QuadColor(1.0f, 1.0f, 1.0f, 1.0f));
}
static inline void CreateBall(LoadingSign *self) {
    self->ball = WhiteQuads::TexQuad_New(&self->lettersNode, self->texture, self->palette, 18);
}
static inline void TexQuad_PutX(TexQuad *s, f32 v) { s->model.node.position.x = v; Node3D_SetChanged(&s->model, 1); }
static inline void TexQuad_PutY(TexQuad *s, f32 v) { s->model.node.position.y = v; Node3D_SetChanged(&s->model, 1); }
#pragma push
#pragma ppc_iro_level 1

extern "C" void LoadingSign_Build(void *arg0) {
    LoadingSign *self = (LoadingSign *)arg0;
    u32 i;
    Node_Attach(&self->root, self->parent);
    Node_Attach(&self->scene, &self->root);
    Node_Attach(&self->camera, &self->scene);
    Camera_SetMode(&self->camera, 3);
    ((NodeMethods *)&self->camera)->update();
    Node_Attach(&self->pictures, &self->scene);
    Node_Attach(&self->origin, &self->scene);
    self->texture = FileData_LoadTexture(0, (intptr_t)gLoadingSignTexture);
    self->palette = FileData_LoadPalette(0, (intptr_t)gLoadingSignPalette);
    Node_Attach(&self->lettersNode, &self->origin);
    Node3D_SetX(&self->lettersNode, -296.0f);
    Node3D_SetY(&self->lettersNode, 224.0f);
    CreateBall(self);
    TexQuad_SetIgnoreParent(self->ball, 0);
    TexQuad_SetTexelRect(self->ball, gLoadingSignBallRect.x, gLoadingSignBallRect.y, gLoadingSignBallRect.x + gLoadingSignBallRect.width, gLoadingSignBallRect.y + gLoadingSignBallRect.height);
    TexQuad_SetSize(self->ball, 26.0f, 26.0f);
    TexQuad_PutY(self->ball, -407.0f);
    Node_SetAlpha(&self->ball->model, 1.0f);
    for (i = 0; i < 2; i++) {
        Node_Attach(&self->backgrounds[(u8)i], &self->pictures);
        ((NodeMethods *)&self->backgrounds[(u8)i])->setVisible(0);
    }
    Node_Attach(&self->caption, &self->pictures);
    ((NodeMethods *)&self->caption)->setVisible(0);
    LoadingSign_BuildLetters(self);
}
#pragma pop
extern "C" {
void Node3D_SetChanged(void *, s32);
intptr_t TexQuad_GetRenderState(void *);
extern struct TexelRect gLoadingSignLetterRects[];
extern f32 gLoadingSignLetterPlaces[10];
}
#pragma push
#pragma ppc_iro_level 1
extern "C" void LoadingSign_BuildLetters(void *arg0) {
    LoadingSign *self = (LoadingSign *)arg0;
    s32 i;
    for (i = 9; i >= 0; i--) {
        self->letters[(s8)i] = WhiteQuads::TexQuad_New(&self->lettersNode, self->texture, self->palette, 18);
        TexQuad_SetIgnoreParent(self->letters[(s8)i], 0);
        TexQuad_SetTexelRect(self->letters[(s8)i], gLoadingSignLetterRects[(s8)i].x, gLoadingSignLetterRects[(s8)i].y, gLoadingSignLetterRects[(s8)i].x + gLoadingSignLetterRects[(s8)i].width, gLoadingSignLetterRects[(s8)i].y + gLoadingSignLetterRects[(s8)i].height);
        TexQuad_SetSize(self->letters[(s8)i], gLoadingSignLetterRects[(s8)i].width, gLoadingSignLetterRects[(s8)i].height);
        Node_SetAlpha(&self->letters[(s8)i]->model, 1.0f);
        TexQuad_PutX(self->letters[(s8)i], 78.0f + gLoadingSignLetterPlaces[(s8)i]);
        TexQuad_PutY(self->letters[(s8)i], -407.0f);
    }
    for (i = 9; i >= 0; i--) {
        self->shadows[(s8)i] = WhiteQuads::TexQuad_New(&self->lettersNode, self->texture, self->palette, 18);
        TexQuad_SetIgnoreParent(self->shadows[(s8)i], 0);
        TexQuad_SetTexelRect(self->shadows[(s8)i], gLoadingSignLetterRects[(s8)i].x, gLoadingSignLetterRects[(s8)i].y, gLoadingSignLetterRects[(s8)i].x + gLoadingSignLetterRects[(s8)i].width, gLoadingSignLetterRects[(s8)i].y + gLoadingSignLetterRects[(s8)i].height);
        TexQuad_SetSize(self->shadows[(s8)i], gLoadingSignLetterRects[(s8)i].width, gLoadingSignLetterRects[(s8)i].height);
        Node_SetAlpha(&self->shadows[(s8)i]->model, 1.0f);
        RenderState_SetBlend((void *)(TexQuad_GetRenderState(self->shadows[(s8)i])), 1);
        RenderState_SetBlendMode((void *)(TexQuad_GetRenderState(self->shadows[(s8)i])), 1);
        TexQuad_PutX(self->shadows[(s8)i], 78.0f + gLoadingSignLetterPlaces[(s8)i]);
        TexQuad_PutY(self->shadows[(s8)i], -407.0f);
    }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Node3D_SetX(void *, f32);
extern "C" void LoadingSign_Reset(u8 *);
typedef struct { u32 v[2]; } BackgroundRefs;
typedef struct { u32 v[6]; } CaptionRefs;
const BackgroundRefs gLoadingSignBackgroundRefs = { { 0x40000390, 0x400003D8 } };

extern "C" void LoadingSign_Start(u8 *self) {
    extern const CaptionRefs gLoadingSignCaptionRefs;
    LoadingSign *sign = (LoadingSign *)self;

    if (FileLoader_IsLoaded((void *)Engine_GetFiles(), FILE_env_nowloading)) {
        sign->picturesLoaded = 1;
    }
    if (sign->picturesLoaded) {
        if (!sign->scene.visible) {
            BackgroundRefs a = gLoadingSignBackgroundRefs;
            u32 i;
            for (i = 0; i < 2; i++) {
                NodeMethods *o = (NodeMethods *)&sign->backgrounds[(u8)i];
                Picture_Load(o, FILE_env_nowloading, a.v[(u8)i]);
                o->setVisible(1);
            }
            CaptionRefs t = gLoadingSignCaptionRefs;
            Picture_Load(&sign->caption, FILE_env_nowloading, t.v[(s8)Random_GetSecondRange(0, 5)]);
            ((NodeMethods *)&sign->caption)->setVisible(1);
            Node3D_SetX(&sign->lettersNode, -256.0f);
        }
    } else {
        Node3D_SetX(&sign->lettersNode, -296.0f);
    }
    LoadingSign_Reset(self);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Node3D_SetChanged(void *, s32);
extern "C" f64 sin(f64);
#pragma push
#pragma opt_common_subs off
extern "C" void LoadingSign_Reset(u8 *self) {
    LoadingSign *sign = (LoadingSign *)self;
    f32 a = 0.0f;
    f32 b = 1.0f + a;
    s32 i;

    for (i = 0; i < 10; i++) {
        sign->spin[(s8)i] = a;
        sign->touched[(s8)i] = 0;
        Node_SetAlpha(&sign->letters[(s8)i]->model, 1.0f);
        {
            TexQuad *o = sign->letters[(s8)i];
            o->model.node.rotation.y = a;
            Node3D_SetChanged(&o->model, 1);
        }
        Node_SetAlpha(&sign->shadows[(s8)i]->model, 0.0f);
        sign->fade[(s8)i] = 0;
        sin(0.0);
        {
            TexQuad *o = sign->letters[(s8)i];
            o->model.node.scale.x = b;
            Node3D_SetChanged(&o->model, 1);
        }
        {
            TexQuad *o = sign->letters[(s8)i];
            o->model.node.scale.y = b;
            Node3D_SetChanged(&o->model, 1);
        }
    }
    {
        TexQuad *o = sign->ball;
        o->model.node.position.x = 0.0f;
        Node3D_SetChanged(&o->model, 1);
    }
    ((NodeMethods *)&sign->scene)->setVisible(1);
}
#pragma pop

#pragma cplusplus reset
static inline void Quad_SetX(TexQuad *s, f32 v) { void Node3D_SetChanged(void *, s32); s->model.node.position.x = v; Node3D_SetChanged(&s->model, 1); }
static inline void Quad_SetY(TexQuad *s, f32 v) { void Node3D_SetChanged(void *, s32); s->model.node.position.y = v; Node3D_SetChanged(&s->model, 1); }
static inline void Quad_SetAngleY(TexQuad *s, f32 v) { void Node3D_SetChanged(void *, s32); s->model.node.rotation.y = v; Node3D_SetChanged(&s->model, 1); }
static inline void Quad_SetAngleZ(TexQuad *s, f32 v) { void Node3D_SetChanged(void *, s32); s->model.node.rotation.z = v; Node3D_SetChanged(&s->model, 1); }
static inline void Quad_SetScaleX(TexQuad *s, f32 v) { void Node3D_SetChanged(void *, s32); s->model.node.scale.x = v; Node3D_SetChanged(&s->model, 1); }
static inline void Quad_SetScaleY(TexQuad *s, f32 v) { void Node3D_SetChanged(void *, s32); s->model.node.scale.y = v; Node3D_SetChanged(&s->model, 1); }
static inline f32 Quad_GetX(const TexQuad *s) { return s->model.node.position.x; }
static inline f32 Quad_GetAngleY(const TexQuad *s) { return s->model.node.rotation.y; }
static inline f32 Quad_GetAngleZ(const TexQuad *s) { return s->model.node.rotation.z; }
static inline void Quad_AddX(TexQuad *s, f32 d) { void Node3D_SetChanged(void *, s32); s->model.node.position.x += d; Node3D_SetChanged(&s->model, 1); }
static inline void Quad_AddY(TexQuad *s, f32 d) { void Node3D_SetChanged(void *, s32); s->model.node.position.y += d; Node3D_SetChanged(&s->model, 1); }
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma function_align 4

void LoadingSign_Animate(void *arg0) {
extern struct TexelRect gLoadingSignLetterRects[];
    f64 sin(f64);
    f64 fabs(f64);
    LoadingSign *self = arg0;
    f32 angle, time, phase, size;
    u32 i;
    if (self->ball->model.node.position.x > 800.0f) {
        Quad_SetX(self->ball, 0.0f);
        Random_GetSecondBelow(100);
        Quad_SetY(self->ball, -407.0f);
        self->bouncing = 0;
        self->ballSpeed = 0.0f;
    } else {
        Quad_AddX(self->ball, 5.0f);
    }
    for (i = 0; i < 10; i++) {
        if (self->touched[(u8)i] == 0) {
            if ((f32)__fabs(Quad_GetX(self->letters[(u8)i]) - Quad_GetX(self->ball)) <= (f32)gLoadingSignLetterRects[(u8)i].width) {
                self->touched[(u8)i] = 1;
            }
        }
        if (self->touched[(u8)i] != 0) {
            self->touched[(u8)i]++;
            if (self->touched[(u8)i] < 45) {
                self->spin[(u8)i] = 0.13962634f;
            } else {
                self->spin[(u8)i] = 0.0f;
                Quad_SetAngleY(self->letters[(u8)i], 0.0f);
                self->touched[(u8)i] = 0;
            }
        }
        angle = Quad_GetAngleY(self->letters[(u8)i]);
        angle += self->spin[(u8)i];
        if (angle > 3.1415927f) {
            angle -= 6.2831855f;
        } else if (angle < -3.1415927f) {
            angle += 6.2831855f;
        }
        Quad_SetAngleY(self->letters[(u8)i], angle);
        self->frames++;
        /* the letters could also pulse, but the speed and the strength of the pulse are zero */
        time = self->frames;
        phase = 0.0f * time;
        size = 1.0f + 0.0f * (f32)sin(phase);
        Quad_SetScaleX(self->letters[(u8)i], size);
        Quad_SetScaleY(self->letters[(u8)i], size);
    }
    angle = Quad_GetAngleZ(self->ball);
    angle += -0.2f;
    if (angle > 3.1415927f) {
        angle -= 6.2831855f;
    } else if (angle < -3.1415927f) {
        angle += 6.2831855f;
    }
    Quad_SetAngleZ(self->ball, angle);
    if (self->bouncing) {
        f32 y = self->ball->model.node.position.y;
        self->ballSpeed += -0.5f;
        if (y <= -407.0f) {
            self->ballSpeed *= -0.55f;
            if ((f32)__fabs(self->ballSpeed) < 4.5f) {
                self->bouncing = 0;
            }
            Quad_SetY(self->ball, -407.0f);
        }
        Quad_AddY(self->ball, self->ballSpeed);
    } else {
        Quad_SetY(self->ball, -407.0f);
    }
    if ((f32)__fabs(self->ball->model.node.position.x) < 20.0f) {
        self->fade[0] = 1;
    }
    for (i = 0; i < 9; i++) {
        u8 k = i;
        if (self->fade[k] == 10) {
            self->fade[k + 1] = 1;
        }
    }
    for (i = 0; i < 10; i++) {
        f32 size;
        if (self->fade[(u8)i] != 0 && self->fade[(u8)i] <= 113) {
            self->fade[(u8)i]++;
        }
        Quad_SetAngleY(self->shadows[(u8)i], Quad_GetAngleY(self->letters[(u8)i]));
        angle = 0.04448273f * self->fade[(u8)i] - 1.5707964f;
        size = 1.15f + 0.15f * (f32)sin(angle);
        Quad_SetScaleX(self->shadows[(u8)i], size);
        Quad_SetScaleY(self->shadows[(u8)i], size);
        angle = 0.05560341f * self->fade[(u8)i] - 1.5707964f;
        Node_SetAlpha(&self->shadows[(u8)i]->model, 0.5f + 0.5f * (f32)sin(angle));
    }
}
#pragma pop

#pragma cplusplus on
extern "C" void LoadingSign_Hide(void *arg0) {
    ((NodeMethods *)&((LoadingSign *)arg0)->scene)->setVisible(0);
}
#pragma cplusplus reset
void Node_Attach_80010A64(void *arg0, void *arg1) {
    void *var_r3;

    if (arg1 != NULL && arg1 != arg0) {
        if (((Node *)arg0)->parent != NULL) {
            Node_Detach_80010AEC(arg0);
        }
        ((Node *)arg0)->parent = arg1;
        var_r3 = ((Node *)arg1)->child;
        if (var_r3 == NULL) {
            ((Node *)arg1)->child = arg0;
        } else {
            while (((Node *)var_r3)->next != NULL) {
                var_r3 = ((Node *)var_r3)->next;
            }
            ((Node *)var_r3)->next = arg0;
            ((Node *)arg0)->prev = var_r3;
        }
    }
}

void Node_Detach_80010AEC(void *arg0) {
    void *temp_r4;
    void *temp_r5;
    void *temp_r6;

    temp_r5 = ((Node *)arg0)->prev;
    temp_r4 = ((Node *)arg0)->next;
    temp_r6 = ((Node *)arg0)->parent;
    if ((intptr_t)temp_r5 != 0) {
        ((Node *)temp_r5)->next = temp_r4;
        if ((intptr_t)temp_r4 != 0) {
            ((Node *)temp_r4)->prev = temp_r5;
        }
    } else if ((intptr_t)temp_r6 != 0) {
        ((Node *)temp_r6)->child = temp_r4;
        if ((intptr_t)temp_r4 != 0) {
            ((Node *)temp_r4)->prev = temp_r5;
        }
    }
    ((Node *)arg0)->parent = NULL;
    ((Node *)arg0)->prev = NULL;
    ((Node *)arg0)->next = NULL;
}

const CaptionRefs gLoadingSignCaptionRefs = { { 0x400001a8, 0x400001f0, 0x40000238, 0x40000280, 0x400002c8, 0x40000310 } };
/* where each letter is in the picture, and the ball */
struct TexelRect gLoadingSignLetterRects[10] = {
    { 0, 0, 23, 26 },
    { 24, 0, 20, 26 },
    { 45, 0, 28, 26 },
    { 74, 0, 20, 26 },
    { 24, 0, 20, 26 },
    { 116, 0, 22, 26 },
    { 139, 0, 21, 26 },
    { 161, 0, 17, 26 },
    { 0, 0, 23, 26 },
    { 202, 0, 20, 26 },
};
struct TexelRect gLoadingSignBallRect = { 223, 0, 26, 26 };
void *gLoadingSignVtable[8] = {
    0, 0, (void *)LoadingSign_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LoadingSign_Update, (void *)LoadingSign_End, 0
};

/* The start of this file: where the ball touches each letter. */
void LoadingSign_InitLetterPlaces(void) {
    gLoadingSignLetterPlaces[0] = gLoadingSignLetterRects[0].x;
    gLoadingSignLetterPlaces[1] = gLoadingSignLetterRects[1].x;
    gLoadingSignLetterPlaces[2] = gLoadingSignLetterRects[2].x + 5;
    gLoadingSignLetterPlaces[3] = gLoadingSignLetterRects[3].x + 15;
    gLoadingSignLetterPlaces[4] = gLoadingSignLetterRects[3].x + gLoadingSignLetterRects[3].width + 18;
    gLoadingSignLetterPlaces[5] = gLoadingSignLetterRects[5].x + 21;
    gLoadingSignLetterPlaces[6] = gLoadingSignLetterRects[6].x + 22;
    gLoadingSignLetterPlaces[7] = gLoadingSignLetterRects[7].x + 23;
    gLoadingSignLetterPlaces[8] = gLoadingSignLetterRects[7].x + gLoadingSignLetterRects[7].width + 28;
    gLoadingSignLetterPlaces[9] = gLoadingSignLetterRects[9].x + 28;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const fn_80010B40_ctor)(void) = LoadingSign_InitLetterPlaces;
#pragma force_active reset

f32 gLoadingSignLetterPlaces[10];
void *gLoadingSign;

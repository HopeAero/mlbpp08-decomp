/* Functions from 0x8000F7C4 to 0x80010B40. */
#include "common.h"
#include "draw_passes.h"

#pragma cplusplus on
struct VObj_80010A50 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset


void Node_SetAlpha(void *, f32);
extern void *LoadingSign_Destroy(u8 *arg0, s32 arg1);
extern void LoadingSign_Update(void *arg0);
extern void LoadingSign_End(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);


#pragma cplusplus on
class Unk8000F904Del { public: virtual ~Unk8000F904Del(); };
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Memory_Delete(void **);
#pragma cplusplus reset


void *LoadingSign_Init(void *p, s32 arg1);
void *LoadingSign_Create(void *arg0, s32 arg1) {
    void Node_Attach(void *);
    void *Memory_NewInHeap(s32, s32);
    void Node_Attach_80010A64(void *, void *);
    void LoadingSign_Build(void *);
    extern void *gLoadingSign;
    void *p;

    if (gLoadingSign != NULL) {
        p = gLoadingSign;
        M2C_FIELD(p, s32 *, 0x38) = arg1;
        Node_Attach((u8 *)p + 0x40);
        return gLoadingSign;
    }
    if (arg0 == NULL) {
        p = NULL;
    } else {
        p = Memory_NewInHeap(0xAC0, 1);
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

void *LoadingSign_Init(void *p, s32 arg1) {
    extern void UpdateTask_Create(void *);
    extern void Node_Init(void *, void *);
    extern void Scene_Init(void *);
    extern void Camera_Create(void *);
    extern void Pane_Create(void *);
    extern void Node3D_Init(void *);
    extern void Picture_Create(void *);
    extern void Picture_Destroy(void *, s32);
    extern void __construct_array(void *, void *, void *, s32, s32);
    extern void *lbl_80146400[];
    extern void *gLoadingSign;
    u8 *arg0 = (u8 *)p;
    s32 i;
    UpdateTask_Create(arg0);
    *(s32 *)(arg0 + 0x38) = arg1;
    *(void **)arg0 = ((u8 *)lbl_80146400);
    Node_Init(arg0 + 0x40, ((u8 *)lbl_80146400));
    Scene_Init(arg0 + 0x80);
    Camera_Create(arg0 + 0x180);
    Pane_Create(arg0 + 0x440);
    Node3D_Init(arg0 + 0x520);
    Node3D_Init(arg0 + 0x610);
    *(s32 *)(arg0 + 0x7A0) = 0;
    *(s32 *)(arg0 + 0x7A4) = 0;
    Picture_Create(arg0 + 0x7B0);
    __construct_array(arg0 + 0x8B0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    *(f32 *)(arg0 + 0xAB4) = 0.0f;
    arg0[0xAB8] = 1;
    arg0[0xAB0] = 0;
    for (i = 0; i < 10; i++) {
        *(s32 *)(arg0 + 0x708 + i * 4) = 0;
        *(s32 *)(arg0 + 0x730 + i * 4) = 0;
        arg0[0x758 + i] = 0;
    }
    gLoadingSign = arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Node3D_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, s32);
extern "C" void Camera_Destroy(void *, s32);
extern "C" void Scene_Destroy(void *, s32);
extern "C" void Node_Destroy(void *, s32);
extern "C" void UpdateTask_Destroy(void *, s32);
extern void *lbl_80146400[];
#pragma push
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *LoadingSign_Destroy(u8 *arg0, s32 arg1) {
    extern void *gLoadingSign;
    if (arg0 != 0) {
        s32 off;
        s32 i;
        u8 *q;
        Unk8000F904Del *p;
        *(void **)arg0 = ((u8 *)lbl_80146400);
        for (i = 0, off = 0; i < 10; i++, off += 4) {
            q = arg0 + off;
            p = *(Unk8000F904Del **)(q + 0x708);
            if (p != 0) {
                delete p;
                q = arg0 + off;
                *(Unk8000F904Del **)(q + 0x708) = 0;
            }
            p = *(Unk8000F904Del **)(q + 0x730);
            if (p != 0) {
                delete p;
                *(Unk8000F904Del **)(arg0 + off + 0x730) = 0;
            }
        }
        p = *(Unk8000F904Del **)(arg0 + 0x7A4);
        if (p != 0) {
            delete p;
            *(Unk8000F904Del **)(arg0 + 0x7A4) = 0;
        }
        gLoadingSign = 0;
        __destroy_arr(arg0 + 0x8B0, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(arg0 + 0x7B0, -1);
        Node3D_Destroy(arg0 + 0x610, -1);
        Node3D_Destroy(arg0 + 0x520, -1);
        Pane_Destroy(arg0 + 0x440, -1);
        Camera_Destroy(arg0 + 0x180, -1);
        Scene_Destroy(arg0 + 0x80, -1);
        Node_Destroy(arg0 + 0x40, -1);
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
    if ((M2C_FIELD(arg0, u8 *, 0xA4) >> 6) & 1) {
        LoadingSign_Animate(arg0);
    }
}

void LoadingSign_End(void) {

}
#pragma cplusplus on
struct Color_8000FA94 {
    f32 r, g, b, a;
    Color_8000FA94(f32 red, f32 green, f32 blue, f32 alpha) { r = red; g = green; b = blue; a = alpha; }
} __attribute__((aligned(16)));
/* a scene node with virtual functions; vf10 shows or hides it */
class Node_8000FA94 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void show(s32); virtual void vf14();
    virtual void vf18();
    u8 pad4[0xFC];
};
/* a picture on the screen; its scene node starts at 0x160 */
struct Sprite_8000FA94 {
    u8 pad0[0x160];
    u8 node[0x40];
    f32 x, y, z, w;
};
struct Rect_8000FA94 { u32 x, y, width, height; };
struct Screen_8000FA94 {
    u8 pad0[0x38];
    void *parent;
    u8 pad3C[4];
    u8 root[0x40];                /* 0x40 */
    u8 scene[0x100];              /* 0x80 */
    Node_8000FA94 camera;         /* 0x180 */
    u8 pad280[0x1C0];
    u8 pictures[0xE0];            /* 0x440 */
    u8 origin[0xF0];              /* 0x520 */
    u8 lettersNode[0xF0];         /* 0x610 */
    void *texture;                /* 0x700 */
    void *palette;
    void *letters[10];
    void *shadows[10];
    u8 pad758[0x7A4 - 0x758];
    Sprite_8000FA94 *ball;        /* 0x7A4 */
    u8 pad7A8[8];
    Node_8000FA94 caption;        /* 0x7B0 */
    Node_8000FA94 backgrounds[2]; /* 0x8B0 */
};
extern "C" {
void Node_Attach(void *, void *);
void *FileData_LoadTexture(s32, void *);
void *FileData_LoadPalette(s32, void *);
void LoadingSign_BuildLetters(void *);
void Node_SetAlpha(void *, f32);
void Node3D_SetX(void *, f32);
void Node3D_SetY(void *, f32);
void Node3D_SetChanged(void *, s32);
void TexQuad_SetIgnoreParent(void *, s32);
void TexQuad_SetSize(void *, f32, f32);
void TexQuad_SetTexelRect(void *, u32, u32, u32, u32);
void Camera_SetMode(void *, s32);
extern u8 lbl_8020A8A0[];
extern u8 lbl_8020A8C0[];
extern Rect_8000FA94 lbl_801463F0;
}
namespace Pictures_8000FA94 { /* the four corners are white unless the caller says otherwise */
extern "C" Sprite_8000FA94 *TexQuad_New(void *, void *, void *, s32,
    Color_8000FA94 = Color_8000FA94(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FA94 = Color_8000FA94(1.0f, 1.0f, 1.0f, 1.0f),
    Color_8000FA94 = Color_8000FA94(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FA94 = Color_8000FA94(1.0f, 1.0f, 1.0f, 1.0f));
}
static inline void CreateBall_8000FA94(Screen_8000FA94 *self) {
    self->ball = Pictures_8000FA94::TexQuad_New(self->lettersNode, self->texture, self->palette, 18);
}
static inline void SetY_8000FA94(Sprite_8000FA94 *s, f32 v) { s->y = v; Node3D_SetChanged(s->node, 1); }
#pragma push
#pragma ppc_iro_level 1


extern "C" void LoadingSign_Build(void *arg0) {
    Screen_8000FA94 *self = (Screen_8000FA94 *)arg0;
    u32 i;
    Node_Attach(self->root, self->parent);
    Node_Attach(self->scene, self->root);
    Node_Attach(&self->camera, self->scene);
    Camera_SetMode(&self->camera, 3);
    self->camera.vf18();
    Node_Attach(self->pictures, self->scene);
    Node_Attach(self->origin, self->scene);
    self->texture = FileData_LoadTexture(0, lbl_8020A8C0);
    self->palette = FileData_LoadPalette(0, lbl_8020A8A0);
    Node_Attach(self->lettersNode, self->origin);
    Node3D_SetX(self->lettersNode, -296.0f);
    Node3D_SetY(self->lettersNode, 224.0f);
    CreateBall_8000FA94(self);
    TexQuad_SetIgnoreParent(self->ball, 0);
    TexQuad_SetTexelRect(self->ball, lbl_801463F0.x, lbl_801463F0.y, lbl_801463F0.x + lbl_801463F0.width, lbl_801463F0.y + lbl_801463F0.height);
    TexQuad_SetSize(self->ball, 26.0f, 26.0f);
    SetY_8000FA94(self->ball, -407.0f);
    Node_SetAlpha(self->ball->node, 1.0f);
    for (i = 0; i < 2; i++) {
        Node_Attach(&self->backgrounds[(u8)i], self->pictures);
        self->backgrounds[(u8)i].show(0);
    }
    Node_Attach(&self->caption, self->pictures);
    self->caption.show(0);
    LoadingSign_BuildLetters(self);
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
struct Color_8000FD3C {
    f32 r, g, b, a;
    Color_8000FD3C(f32 red, f32 green, f32 blue, f32 alpha) { r = red; g = green; b = blue; a = alpha; }
} __attribute__((aligned(16)));
/* a picture on the screen; its scene node starts at 0x160 */
struct Sprite_8000FD3C {
    u8 pad0[0x160];
    u8 node[0x40];
    f32 x, y, z, w;
};
struct LetterRect_8000FD3C { u32 x, y, width, height; };
/* loading screen: ten letters and their shadows */
struct LoadingScreen_8000FD3C {
    u8 pad0[0x610];
    u8 lettersNode[0xF0];
    void *texture;
    void *palette;
    Sprite_8000FD3C *letters[10];
    Sprite_8000FD3C *shadows[10];
};
extern "C" {
void Node_SetAlpha(void *, f32);
void Node3D_SetChanged(void *, s32);
void RenderState_SetBlend(s32, s32);
void RenderState_SetBlendMode(s32, s32);
void TexQuad_SetIgnoreParent(void *, s32);
void TexQuad_SetSize(void *, f32, f32);
void TexQuad_SetTexelRect(void *, u32, u32, u32, u32);
s32 TexQuad_GetRenderState(void *);
extern struct LetterRect_8000FD3C lbl_80146350[];
extern f32 lbl_80236660[10];
}
namespace Pictures_8000FD3C { /* the four corners are white unless the caller says otherwise */
extern "C" Sprite_8000FD3C *TexQuad_New(void *, void *, void *, s32, Color_8000FD3C = Color_8000FD3C(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FD3C = Color_8000FD3C(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FD3C = Color_8000FD3C(1.0f, 1.0f, 1.0f, 1.0f), Color_8000FD3C = Color_8000FD3C(1.0f, 1.0f, 1.0f, 1.0f));
}
static inline void SetX_8000FD3C(Sprite_8000FD3C *s, f32 v) { s->x = v; Node3D_SetChanged(s->node, 1); }
static inline void SetY_8000FD3C(Sprite_8000FD3C *s, f32 v) { s->y = v; Node3D_SetChanged(s->node, 1); }
#pragma push
#pragma ppc_iro_level 1
extern "C" void LoadingSign_BuildLetters(void *arg0) {
    LoadingScreen_8000FD3C *self = (LoadingScreen_8000FD3C *)arg0;
    s32 i;
    for (i = 9; i >= 0; i--) {
        self->letters[(s8)i] = Pictures_8000FD3C::TexQuad_New(self->lettersNode, self->texture, self->palette, 18);
        TexQuad_SetIgnoreParent(self->letters[(s8)i], 0);
        TexQuad_SetTexelRect(self->letters[(s8)i], lbl_80146350[(s8)i].x, lbl_80146350[(s8)i].y, lbl_80146350[(s8)i].x + lbl_80146350[(s8)i].width, lbl_80146350[(s8)i].y + lbl_80146350[(s8)i].height);
        TexQuad_SetSize(self->letters[(s8)i], lbl_80146350[(s8)i].width, lbl_80146350[(s8)i].height);
        Node_SetAlpha(self->letters[(s8)i]->node, 1.0f);
        SetX_8000FD3C(self->letters[(s8)i], 78.0f + lbl_80236660[(s8)i]);
        SetY_8000FD3C(self->letters[(s8)i], -407.0f);
    }
    for (i = 9; i >= 0; i--) {
        self->shadows[(s8)i] = Pictures_8000FD3C::TexQuad_New(self->lettersNode, self->texture, self->palette, 18);
        TexQuad_SetIgnoreParent(self->shadows[(s8)i], 0);
        TexQuad_SetTexelRect(self->shadows[(s8)i], lbl_80146350[(s8)i].x, lbl_80146350[(s8)i].y, lbl_80146350[(s8)i].x + lbl_80146350[(s8)i].width, lbl_80146350[(s8)i].y + lbl_80146350[(s8)i].height);
        TexQuad_SetSize(self->shadows[(s8)i], lbl_80146350[(s8)i].width, lbl_80146350[(s8)i].height);
        Node_SetAlpha(self->shadows[(s8)i]->node, 1.0f);
        RenderState_SetBlend(TexQuad_GetRenderState(self->shadows[(s8)i]), 1);
        RenderState_SetBlendMode(TexQuad_GetRenderState(self->shadows[(s8)i]), 1);
        SetX_8000FD3C(self->shadows[(s8)i], 78.0f + lbl_80236660[(s8)i]);
        SetY_8000FD3C(self->shadows[(s8)i], -407.0f);
    }
}
#pragma pop
#pragma cplusplus reset


#pragma cplusplus on
struct V10208 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" s32 Engine_GetFiles(void);
extern "C" s32 FileLoader_IsLoaded(s32, s32);
extern "C" void Picture_Load(void *, s32, u32);
extern "C" s32 Random_GetSecondRange(s32, s32);
extern "C" void Node3D_SetX(void *, f32);
extern "C" void LoadingSign_Reset(u8 *);
typedef struct { u8 rest0 : 1; u8 b : 1; u8 rest : 6; } F10208;
typedef struct { u32 v[2]; } T2_10208;
typedef struct { u32 v[6]; } T6_10208;
const T2_10208 lbl_8031BA10 = { { 0x40000390, 0x400003D8 } };

extern "C" void LoadingSign_Start(u8 *self) {
    extern const T6_10208 lbl_80129F50;

    if (FileLoader_IsLoaded(Engine_GetFiles(), 0x202)) {
        self[0xAB0] = 1;
    }
    if (self[0xAB0]) {
        if (!((F10208 *)(self + 0xA4))->b) {
            T2_10208 a = lbl_8031BA10;
            u32 i;
            for (i = 0; i < 2; i++) {
                V10208 *o = (V10208 *)(self + 0x8B0 + (u8)i * 0x100);
                Picture_Load(o, 0x202, a.v[(u8)i]);
                o->vf10(1);
            }
            T6_10208 t = lbl_80129F50;
            Picture_Load(self + 0x7B0, 0x202, t.v[(s8)Random_GetSecondRange(0, 5)]);
            ((V10208 *)(self + 0x7B0))->vf10(1);
            Node3D_SetX(self + 0x610, -256.0f);
        }
    } else {
        Node3D_SetX(self + 0x610, -296.0f);
    }
    LoadingSign_Reset(self);
}
#pragma cplusplus reset
#pragma cplusplus on
struct V10370 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void Node3D_SetChanged(void *, s32);
extern "C" f64 sin(f64);
#pragma push
#pragma opt_common_subs off
extern "C" void LoadingSign_Reset(u8 *self) {
    f32 a = 0.0f;
    f32 b = 1.0f + a;
    s32 i;

    for (i = 0; i < 10; i++) {
        *(f32 *)(self + (s8)i * 4 + 0x764) = a;
        *(u16 *)(self + (s8)i * 2 + 0x78C) = 0;
        Node_SetAlpha(*(u8 **)(self + (s8)i * 4 + 0x708) + 0x160, 1.0f);
        {
            u8 *o = *(u8 **)(self + (s8)i * 4 + 0x708);
            *(f32 *)(o + 0x1B4) = a;
            Node3D_SetChanged(o + 0x160, 1);
        }
        Node_SetAlpha(*(u8 **)(self + (s8)i * 4 + 0x730) + 0x160, 0.0f);
        *(u8 *)(self + (s8)i + 0x758) = 0;
        sin(0.0);
        {
            u8 *o = *(u8 **)(self + (s8)i * 4 + 0x708);
            *(f32 *)(o + 0x1C0) = b;
            Node3D_SetChanged(o + 0x160, 1);
        }
        {
            u8 *o = *(u8 **)(self + (s8)i * 4 + 0x708);
            *(f32 *)(o + 0x1C4) = b;
            Node3D_SetChanged(o + 0x160, 1);
        }
    }
    {
        u8 *o = *(u8 **)(self + 0x7A4);
        *(f32 *)(o + 0x1A0) = 0.0f;
        Node3D_SetChanged(o + 0x160, 1);
    }
    ((V10370 *)(self + 0x80))->vf10(1);
}
#pragma pop

#pragma cplusplus reset
/* a coloured picture on the screen (drawn by 80023264); its scene node starts at 0x160 */
typedef struct Sprite_800104D4 {
    u8 pad0[0x160];
    u8 node[0x40];
    f32 x, y, z, w;
    f32 angleX, angleY, angleZ, angleW;
    f32 scaleX, scaleY, scaleZ, scaleW;
} Sprite_800104D4;
/* loading screen: ten letters, their shadows and a ball that rolls over them */
typedef struct LoadingScreen_800104D4 {
    u8 pad0[0x708];
    Sprite_800104D4 *letters[10];
    Sprite_800104D4 *shadows[10];
    u8 fade[12];           /* 0x758 */
    f32 spin[10];          /* 0x764 */
    u16 touched[10];       /* 0x78C */
    u32 frames;            /* 0x7A0 */
    Sprite_800104D4 *ball; /* 0x7A4 */
    u8 pad7A8[0xAB4 - 0x7A8];
    f32 ballSpeed;
    u8 bouncing;
} LoadingScreen_800104D4;
static inline void SetX_800104D4(Sprite_800104D4 *s, f32 v) { void Node3D_SetChanged(void *, s32); s->x = v; Node3D_SetChanged(s->node, 1); }
static inline void SetY_800104D4(Sprite_800104D4 *s, f32 v) { void Node3D_SetChanged(void *, s32); s->y = v; Node3D_SetChanged(s->node, 1); }
static inline void SetAngleY_800104D4(Sprite_800104D4 *s, f32 v) { void Node3D_SetChanged(void *, s32); s->angleY = v; Node3D_SetChanged(s->node, 1); }
static inline void SetAngleZ_800104D4(Sprite_800104D4 *s, f32 v) { void Node3D_SetChanged(void *, s32); s->angleZ = v; Node3D_SetChanged(s->node, 1); }
static inline void SetScaleX_800104D4(Sprite_800104D4 *s, f32 v) { void Node3D_SetChanged(void *, s32); s->scaleX = v; Node3D_SetChanged(s->node, 1); }
static inline void SetScaleY_800104D4(Sprite_800104D4 *s, f32 v) { void Node3D_SetChanged(void *, s32); s->scaleY = v; Node3D_SetChanged(s->node, 1); }
static inline f32 GetX_800104D4(const Sprite_800104D4 *s) { return s->x; }
static inline f32 GetAngleY_800104D4(const Sprite_800104D4 *s) { return s->angleY; }
static inline f32 GetAngleZ_800104D4(const Sprite_800104D4 *s) { return s->angleZ; }
static inline void AddX_800104D4(Sprite_800104D4 *s, f32 d) { void Node3D_SetChanged(void *, s32); s->x += d; Node3D_SetChanged(s->node, 1); }
static inline void AddY_800104D4(Sprite_800104D4 *s, f32 d) { void Node3D_SetChanged(void *, s32); s->y += d; Node3D_SetChanged(s->node, 1); }
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma function_align 4


void LoadingSign_Animate(void *arg0) {
extern struct LetterRect_8000FD3C lbl_80146350[];
    s32 Random_GetSecondBelow(s32);
    f64 sin(f64);
    f64 fabs(f64);
    LoadingScreen_800104D4 *self = arg0;
    f32 angle, time, phase, size;
    u32 i;
    if (self->ball->x > 800.0f) {
        SetX_800104D4(self->ball, 0.0f);
        Random_GetSecondBelow(100);
        SetY_800104D4(self->ball, -407.0f);
        self->bouncing = 0;
        self->ballSpeed = 0.0f;
    } else {
        AddX_800104D4(self->ball, 5.0f);
    }
    for (i = 0; i < 10; i++) {
        if (self->touched[(u8)i] == 0) {
            if ((f32)__fabs(GetX_800104D4(self->letters[(u8)i]) - GetX_800104D4(self->ball)) <= (f32)lbl_80146350[(u8)i].width) {
                self->touched[(u8)i] = 1;
            }
        }
        if (self->touched[(u8)i] != 0) {
            self->touched[(u8)i]++;
            if (self->touched[(u8)i] < 45) {
                self->spin[(u8)i] = 0.13962634f;
            } else {
                self->spin[(u8)i] = 0.0f;
                SetAngleY_800104D4(self->letters[(u8)i], 0.0f);
                self->touched[(u8)i] = 0;
            }
        }
        angle = GetAngleY_800104D4(self->letters[(u8)i]);
        angle += self->spin[(u8)i];
        if (angle > 3.1415927f) {
            angle -= 6.2831855f;
        } else if (angle < -3.1415927f) {
            angle += 6.2831855f;
        }
        SetAngleY_800104D4(self->letters[(u8)i], angle);
        self->frames++;
        /* the letters could also pulse, but the speed and the strength of the pulse are zero */
        time = self->frames;
        phase = 0.0f * time;
        size = 1.0f + 0.0f * (f32)sin(phase);
        SetScaleX_800104D4(self->letters[(u8)i], size);
        SetScaleY_800104D4(self->letters[(u8)i], size);
    }
    angle = GetAngleZ_800104D4(self->ball);
    angle += -0.2f;
    if (angle > 3.1415927f) {
        angle -= 6.2831855f;
    } else if (angle < -3.1415927f) {
        angle += 6.2831855f;
    }
    SetAngleZ_800104D4(self->ball, angle);
    if (self->bouncing) {
        f32 y = self->ball->y;
        self->ballSpeed += -0.5f;
        if (y <= -407.0f) {
            self->ballSpeed *= -0.55f;
            if ((f32)__fabs(self->ballSpeed) < 4.5f) {
                self->bouncing = 0;
            }
            SetY_800104D4(self->ball, -407.0f);
        }
        AddY_800104D4(self->ball, self->ballSpeed);
    } else {
        SetY_800104D4(self->ball, -407.0f);
    }
    if ((f32)__fabs(self->ball->x) < 20.0f) {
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
        SetAngleY_800104D4(self->shadows[(u8)i], GetAngleY_800104D4(self->letters[(u8)i]));
        angle = 0.04448273f * self->fade[(u8)i] - 1.5707964f;
        size = 1.15f + 0.15f * (f32)sin(angle);
        SetScaleX_800104D4(self->shadows[(u8)i], size);
        SetScaleY_800104D4(self->shadows[(u8)i], size);
        angle = 0.05560341f * self->fade[(u8)i] - 1.5707964f;
        Node_SetAlpha(self->shadows[(u8)i]->node, 0.5f + 0.5f * (f32)sin(angle));
    }
}
#pragma pop


#pragma cplusplus on
extern "C" void LoadingSign_Hide(void *arg0) {
    ((VObj_80010A50 *)((u8 *)arg0 + 0x80))->vf10(0);
}
#pragma cplusplus reset
void Node_Detach_80010AEC(void *arg0);
void Node_Attach_80010A64(void *arg0, void *arg1) {
    void *var_r3;

    if (arg1 != NULL && arg1 != arg0) {
        if (M2C_FIELD(arg0, void **, 0x14) != NULL) {
            Node_Detach_80010AEC(arg0);
        }
        M2C_FIELD(arg0, void **, 0x14) = arg1;
        var_r3 = M2C_FIELD(arg1, void **, 0x20);
        if (var_r3 == NULL) {
            M2C_FIELD(arg1, void **, 0x20) = arg0;
        } else {
            while (M2C_FIELD(var_r3, void **, 0x18) != NULL) {
                var_r3 = M2C_FIELD(var_r3, void **, 0x18);
            }
            M2C_FIELD(var_r3, void **, 0x18) = arg0;
            M2C_FIELD(arg0, void **, 0x1C) = var_r3;
        }
    }
}

void Node_Detach_80010AEC(void *arg0) {
    void *temp_r4;
    void *temp_r5;
    void *temp_r6;

    temp_r5 = M2C_FIELD(arg0, void **, 0x1C);
    temp_r4 = M2C_FIELD(arg0, void **, 0x18);
    temp_r6 = M2C_FIELD(arg0, void **, 0x14);
    if ((s32)temp_r5 != 0) {
        M2C_FIELD(temp_r5, void **, 0x18) = temp_r4;
        if ((s32)temp_r4 != 0) {
            M2C_FIELD(temp_r4, void **, 0x1C) = temp_r5;
        }
    } else if ((s32)temp_r6 != 0) {
        M2C_FIELD(temp_r6, void **, 0x20) = temp_r4;
        if ((s32)temp_r4 != 0) {
            M2C_FIELD(temp_r4, void **, 0x1C) = temp_r5;
        }
    }
    M2C_FIELD(arg0, void **, 0x14) = NULL;
    M2C_FIELD(arg0, void **, 0x1C) = NULL;
    M2C_FIELD(arg0, void **, 0x18) = NULL;
}


const T6_10208 lbl_80129F50 = { { 0x400001a8, 0x400001f0, 0x40000238, 0x40000280, 0x400002c8, 0x40000310 } };
/* where each letter is in the picture, and the ball */
struct LetterRect_8000FD3C lbl_80146350[10] = {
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
struct Rect_8000FA94 lbl_801463F0 = { 223, 0, 26, 26 };
void *lbl_80146400[8] = {
    0, 0, (void *)LoadingSign_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LoadingSign_Update, (void *)LoadingSign_End, 0
};

/* The start of this file: where the ball touches each letter. */
void fn_80010B40(void) {
    lbl_80236660[0] = lbl_80146350[0].x;
    lbl_80236660[1] = lbl_80146350[1].x;
    lbl_80236660[2] = lbl_80146350[2].x + 5;
    lbl_80236660[3] = lbl_80146350[3].x + 15;
    lbl_80236660[4] = lbl_80146350[3].x + lbl_80146350[3].width + 18;
    lbl_80236660[5] = lbl_80146350[5].x + 21;
    lbl_80236660[6] = lbl_80146350[6].x + 22;
    lbl_80236660[7] = lbl_80146350[7].x + 23;
    lbl_80236660[8] = lbl_80146350[7].x + lbl_80146350[7].width + 28;
    lbl_80236660[9] = lbl_80146350[9].x + 28;
}

__declspec(section ".ctors") static void (*const fn_80010B40_ctor)(void) = fn_80010B40;

f32 lbl_80236660[10];
void *gLoadingSign;

/* Functions from 0x800628BC to 0x800631F8. */
#include "common.h"

void Node_Detach(void *);
extern void *Memory_New(s32);
extern void UpdateTask_Create(void *);
extern void Scene_Init(void *, void *);
extern void Camera_Create(void *);
extern void Pane_Create(void *);
extern void Quad_Create(void *);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Task_Start(void *, s32, s32);
struct Screen_80062D24; extern void OpeningScreen_InitSprites(struct Screen_80062D24 *);
extern void *lbl_8020FDB8[];
extern s32 gOpeningScreenTimer;
extern void Node_SetAlpha(void *, f32);
/* Number of 8-byte entries before the one that starts with 0. */
s32 PairList_Count(s32 *arg0) {
    s32 count;
    if (arg0 == 0) {
        return 0;
    }
    count = 0;
    while (*arg0 != 0) {
        arg0 += 2;
        count++;
    }
    return count;
}

/* Same as PairList_Count. */
s32 PairList_Count2(s32 *arg0) {
    s32 count;
    if (arg0 == 0) {
        return 0;
    }
    count = 0;
    while (*arg0 != 0) {
        arg0 += 2;
        count++;
    }
    return count;
}

#pragma use_lmw_stmw on
void *OpeningScreen_Create(s32 arg0) {
    u8 *p = Memory_New(0xEB0);
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = (u8 *)lbl_8020FDB8;
        Scene_Init(p + 0x40, (u8 *)lbl_8020FDB8);
        Camera_Create(p + 0x140);
        *(s32 *)(p + 0x400) = 0;
        Pane_Create(p + 0x410);
        __construct_array(p + 0x4F0, Picture_Create, Picture_Destroy, 0x100, 3);
        Pane_Create(p + 0x7F0);
        __construct_array(p + 0x8D0, Picture_Create, Picture_Destroy, 0x100, 2);
        Pane_Create(p + 0xAD0);
        __construct_array(p + 0xBB0, Picture_Create, Picture_Destroy, 0x100, 2);
        Quad_Create(p + 0xDB0);
        gOpeningScreenTimer = 0;
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    OpeningScreen_InitSprites((struct Screen_80062D24 *)p);
    return p;
}
#pragma use_lmw_stmw reset
#pragma push
#pragma cplusplus on
struct Sprite62A28 { virtual void vf08(); virtual void vf0C(); virtual void vf10(bool); u8 pad4[0x20]; u8 b0 : 1; u8 shown : 1; u8 rest : 6; };
struct Pad62A28 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 vf14(s32); };
extern "C" s32 Engine_GetPad(void);
extern "C" Pad62A28 *PadManager_GetMergedPad(s32, s32);
extern char lbl_8020FDD8[28];
/* Fades in, waits for a button (after 1 s) or 20 s while two sprite groups switch on/off every 5 s (three times), fades out; state 3 = done. */
extern "C" void OpeningScreen_Update(void *arg0) {
    u8 *self = (u8 *)arg0;
    switch (*(s32 *)(self + 0x400)) {
    case 0: {
        f32 t = 1.0f - (f32)++gOpeningScreenTimer / 30.0f;
        if (t < 0.0f) {
            t = 0.0f;
        }
        Node_SetAlpha(self + 0xDB0, t);
        if (t <= 0.0f) {
            gOpeningScreenTimer = 0;
            *(s32 *)(self + 0x400) = 1;
        }
        break;
    }
    case 1:
        gOpeningScreenTimer++;
        Node_SetAlpha(self + 0xDB0, 0.0f);
        if (gOpeningScreenTimer % 300 == 0 && gOpeningScreenTimer / 300 <= 3) {
            ((Sprite62A28 *)(self + 0x7F0))->vf10(((Sprite62A28 *)(self + 0x7F0))->shown ^ 1);
            ((Sprite62A28 *)(self + 0xAD0))->vf10(((Sprite62A28 *)(self + 0xAD0))->shown ^ 1);
        }
        if (gOpeningScreenTimer > 60) {
            if (PadManager_GetMergedPad(Engine_GetPad(), 0)->vf14(4) || PadManager_GetMergedPad(Engine_GetPad(), 0)->vf14(5) || PadManager_GetMergedPad(Engine_GetPad(), 0)->vf14(6) || PadManager_GetMergedPad(Engine_GetPad(), 0)->vf14(7)) {
                gOpeningScreenTimer = 0;
                *(s32 *)(self + 0x400) = 2;
            }
        }
        if (gOpeningScreenTimer >= 1200) {
            gOpeningScreenTimer = 0;
            *(s32 *)(self + 0x400) = 2;
        }
        break;
    case 2: {
        f32 t = (f32)++gOpeningScreenTimer / 30.0f;
        if (t > 1.0f) {
            t = 1.0f;
        }
        Node_SetAlpha(self + 0xDB0, t);
        if (t >= 1.0f) {
            gOpeningScreenTimer = 0;
            *(s32 *)(self + 0x400) = 3;
        }
        break;
    }
    }
}
#pragma pop

void OpeningScreen_End(u8 *arg0) {
    arg0 += 0x140;
    Node_Detach(arg0);
    Node_Detach(arg0 - 0x100);
}
typedef struct { u8 body[0x100]; } Sprite_80062D24;
typedef struct Screen_80062D24 {
    u8 pad0[0x40];
    u8 base[0x100];
    u8 camera[0x2D0];
    u8 root[0xE0];
    Sprite_80062D24 logos[3];
    u8 rootB[0xE0];
    Sprite_80062D24 spritesB[2];
    u8 rootC[0xE0];
    Sprite_80062D24 spritesC[2];
    u8 fade[0x100];
} Screen_80062D24;
#pragma push
#pragma cplusplus on
#pragma opt_unroll_loops off
#pragma ppc_iro_level 1
#pragma use_lmw_stmw off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4_80062D24;
struct Group_80062D24 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" u8 SCGetLanguage(void);
extern "C" u8 SCGetAspectRatio(void); /* SCGetAspectRatio */
extern "C" void *Engine_GetRootNode(void);
extern "C" void Node_Attach(void *, void *);
extern "C" void Camera_SetClearsColor(void *, s32);
extern "C" void Color_SetFromInts(void *, s32, s32, s32, s32);
extern "C" void Camera_SetClearColor(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void Picture_SetLinearFilter(void *, s32);
extern "C" s32 Layout_GetHeight(void);
extern "C" s32 Layout_GetWidth(void);
extern "C" void Quad_SetRect(void *, Vec4_80062D24 *);
extern "C" void Quad_SetCornerColor(void *, s32, Vec4_80062D24 *);
extern "C" u8 lbl_8020A13C[], lbl_8020A25C[], lbl_8020A214[], lbl_8020A2A4[], lbl_8020A2EC[];
extern "C" u8 lbl_8020A4E4[], lbl_8020A604[], lbl_8020A5BC[], lbl_8020A64C[], lbl_8020A694[];
extern "C" void *lbl_8031A4C0[2], *lbl_8031A4C8[2], *lbl_8031A4D0[2], *lbl_8031A4D8[2], *lbl_8031A4E0[2], *lbl_8031A4E8[2];
extern "C" void *lbl_8031A4F0[2], *lbl_8031A4F8[2], *lbl_8031A500[2], *lbl_8031A508[2], *lbl_8031A510[2], *lbl_8031A518[2];
/* Images of the opening screens: 4:3 set, then 16:9 set; one list per language (French and Spanish have their own). */
static void *lbl_8020FC80[3] = { lbl_8020A13C, lbl_8020A25C, lbl_8020A214 };
static void *lbl_8020FC8C[3] = { lbl_8020A13C, lbl_8020A2A4, lbl_8020A214 };
static void *lbl_8020FC98[3] = { lbl_8020A13C, lbl_8020A2EC, lbl_8020A214 };
static void *lbl_8020FCA4[3] = { lbl_8020A4E4, lbl_8020A604, lbl_8020A5BC };
static void *lbl_8020FCB0[3] = { lbl_8020A4E4, lbl_8020A64C, lbl_8020A5BC };
static void *lbl_8020FCBC[3] = { lbl_8020A4E4, lbl_8020A694, lbl_8020A5BC };
static void **lbl_8020FCC8[2][10] = {
    { lbl_8020FC80, lbl_8020FC80, lbl_8020FC80, lbl_8020FC8C, lbl_8020FC98, lbl_8020FC80, lbl_8020FC80, lbl_8020FC80, lbl_8020FC80, lbl_8020FC80 },
    { lbl_8020FCA4, lbl_8020FCA4, lbl_8020FCA4, lbl_8020FCB0, lbl_8020FCBC, lbl_8020FCA4, lbl_8020FCA4, lbl_8020FCA4, lbl_8020FCA4, lbl_8020FCA4 },
};
static void **lbl_8020FD18[2][10] = {
    { lbl_8031A4C0, lbl_8031A4C0, lbl_8031A4C0, lbl_8031A4C8, lbl_8031A4D0, lbl_8031A4C0, lbl_8031A4C0, lbl_8031A4C0, lbl_8031A4C0, lbl_8031A4C0 },
    { lbl_8031A4F0, lbl_8031A4F0, lbl_8031A4F0, lbl_8031A4F8, lbl_8031A500, lbl_8031A4F0, lbl_8031A4F0, lbl_8031A4F0, lbl_8031A4F0, lbl_8031A4F0 },
};
static void **lbl_8020FD68[2][10] = {
    { lbl_8031A4D8, lbl_8031A4D8, lbl_8031A4D8, lbl_8031A4E0, lbl_8031A4E8, lbl_8031A4D8, lbl_8031A4D8, lbl_8031A4D8, lbl_8031A4D8, lbl_8031A4D8 },
    { lbl_8031A508, lbl_8031A508, lbl_8031A508, lbl_8031A510, lbl_8031A518, lbl_8031A508, lbl_8031A508, lbl_8031A508, lbl_8031A508, lbl_8031A508 },
};
static inline void SetVec_80062D24(Vec4_80062D24 *v, f32 x, f32 y, f32 z, f32 w) {
    f32 *q = &v->x;
    q[0] = x;
    q[1] = y;
    q[2] = z;
    q[3] = w;
}
/* Builds the sprites of the opening screens, with the images of the console's language and aspect ratio. */
extern "C" void OpeningScreen_InitSprites(struct Screen_80062D24 *self) {
    u8 language = SCGetLanguage();
    u8 wide = SCGetAspectRatio();
    s32 i;
    Vec4_80062D24 color;

    Node_Attach(self->base, Engine_GetRootNode());
    Node_Attach(self->camera, self->base);
    Camera_SetClearsColor(self->camera, 1);
    color.x = color.y = color.z = color.w = 1.0f;
    Color_SetFromInts(&color, 255, 255, 255, 128);
    Camera_SetClearColor(self->camera, &color);
    Node_Attach(self->root, self->camera);
    for (i = 0; i < 3; i++) {
        Node_Attach(self->logos[i].body, self->root);
        Pane_SetRoot(self->logos[i].body, 0);
        Picture_SetData(self->logos[i].body, lbl_8020FCC8[wide][language][i]);
        Picture_SetLinearFilter(self->logos[i].body, 1);
    }
    Node_Attach(self->rootB, self->root);
    Pane_SetRoot(self->rootB, 0);
    for (i = 0; i < 2; i++) {
        Node_Attach(self->spritesB[i].body, self->rootB);
        Pane_SetRoot(self->spritesB[i].body, 0);
        Picture_SetData(self->spritesB[i].body, lbl_8020FD18[wide][language][i]);
        Picture_SetLinearFilter(self->spritesB[i].body, 1);
    }
    Node_Attach(self->rootC, self->root);
    Pane_SetRoot(self->rootC, 0);
    ((Group_80062D24 *)self->rootC)->vf10(0);
    for (i = 0; i < 2; i++) {
        Node_Attach(self->spritesC[i].body, self->rootC);
        Pane_SetRoot(self->spritesC[i].body, 0);
        Picture_SetData(self->spritesC[i].body, lbl_8020FD68[wide][language][i]);
        Picture_SetLinearFilter(self->spritesC[i].body, 1);
    }
    Node_Attach(self->fade, self->root);
    {
        f32 height = (f32)Layout_GetHeight();
        Vec4_80062D24 rect;
        f32 width = (f32)Layout_GetWidth();
        SetVec_80062D24(&rect, 0.0f, 0.0f, width, height);
        Quad_SetRect(self->fade, &rect);
    }
    {
        Vec4_80062D24 black;
        SetVec_80062D24(&black, 0.0f, 0.0f, 0.0f, 1.0f);
        Quad_SetCornerColor(self->fade, 0, &black);
    }
    {
        Vec4_80062D24 black;
        SetVec_80062D24(&black, 0.0f, 0.0f, 0.0f, 1.0f);
        Quad_SetCornerColor(self->fade, 1, &black);
    }
    {
        Vec4_80062D24 black;
        SetVec_80062D24(&black, 0.0f, 0.0f, 0.0f, 1.0f);
        Quad_SetCornerColor(self->fade, 2, &black);
    }
    {
        Vec4_80062D24 black;
        SetVec_80062D24(&black, 0.0f, 0.0f, 0.0f, 1.0f);
        Quad_SetCornerColor(self->fade, 3, &black);
    }
    Node_SetAlpha(self->fade, 1.0f);
}
#pragma pop


/* 0 covers the screen with its black fade. */
void OpeningScreen_SetVisible(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        Node_SetAlpha((u8 *)arg0 + 0xDB0, 1.0f);
    }
}

extern void Pane_Destroy(void *, s32);
extern void Quad_Destroy(void *, s32);
extern void UpdateTask_Destroy(void *, s32);
extern void Camera_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void Scene_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void __destroy_arr(void *, void (*)(void *, s32), s32, s32);
void *OpeningScreen_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        void (*destroy)(void *, s32);
        Quad_Destroy((u8 *)arg0 + 0xDB0, -1);
        destroy = Picture_Destroy;
        __destroy_arr((u8 *)arg0 + 0xBB0, destroy, 0x100, 2);
        Pane_Destroy((u8 *)arg0 + 0xAD0, -1);
        __destroy_arr((u8 *)arg0 + 0x8D0, destroy, 0x100, 2);
        Pane_Destroy((u8 *)arg0 + 0x7F0, -1);
        __destroy_arr((u8 *)arg0 + 0x4F0, destroy, 0x100, 3);
        Pane_Destroy((u8 *)arg0 + 0x410, -1);
        Camera_Destroy((u8 *)arg0 + 0x140, -1);
        Scene_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void Vec4_SetFromVec3(f32 *__restrict arg0, f32 *__restrict arg1, f32 arg2) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg2;
}

void Vec4_Set(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 4) = farg1;
    M2C_FIELD(arg0, f32 *, 8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xC) = farg3;
}


#pragma fp_contract off
#pragma fp_contract reset


#pragma fp_contract off
#pragma fp_contract reset

#pragma fp_contract off
#pragma fp_contract reset


#pragma processor 603
#pragma processor reset




/* the length of a vector */

s32 gOpeningScreenTimer;

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_8020FDB8[8] = {
    0, 0, (void *)OpeningScreen_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)OpeningScreen_Update, (void *)OpeningScreen_End, 0
};

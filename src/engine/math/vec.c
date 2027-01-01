/* Functions from 0x800628BC to 0x800631F8. */
#include "common.h"
#include "engine/2d/types.h"
#include "engine/gfx/types.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/2d/quad.h"
#include "engine/file/disc_queue.h"
#include "engine/math/math.h"
#include "engine/gfx/camera.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"

extern void Scene_Init(void *, void *);
extern void *Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);

/* a picture and the room up to the next one */
typedef struct PictureSlot { Picture picture; u8 pad[0x100 - sizeof(Picture)]; } PictureSlot;

/* The logos that are seen when the game starts. */
typedef struct OpeningScreen {
    /* 000 */ UpdateTask task;
    /* 038 */ u8 pad38[8];
    /* 040 */ Node scene;
    /* 080 */ u8 pad80[0xC0];       /* rest of the Scene */
    /* 140 */ Camera camera;
    /* 3FC */ u8 pad3FC[4];
    /* 400 */ s32 state;            /* 0 fades in, 1 waits, 2 fades out, 3 done */
    /* 404 */ u8 pad404[0xC];
    /* 410 */ Pane root;
    /* 4EC */ u8 pad4EC[4];
    /* 4F0 */ PictureSlot logos[3];
    /* 7F0 */ Pane groupB;          /* seen in turns with groupC */
    /* 8CC */ u8 pad8CC[4];
    /* 8D0 */ PictureSlot picturesB[2];
    /* AD0 */ Pane groupC;
    /* BAC */ u8 padBAC[4];
    /* BB0 */ PictureSlot picturesC[2];
    /* DB0 */ u8 fade[0x100];       /* Quad: black */
} OpeningScreen;

extern void OpeningScreen_InitSprites(OpeningScreen *);
extern void *gOpeningScreenVtable[];
extern s32 gOpeningScreenTimer;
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
void *OpeningScreen_Create(intptr_t arg0) {
    OpeningScreen *p = Memory_New(sizeof(OpeningScreen));
    if (p != 0) {
        UpdateTask_Create(p);
        p->task.vtbl = gOpeningScreenVtable;
        Scene_Init(&p->scene, (u8 *)gOpeningScreenVtable);
        Camera_Create(&p->camera);
        p->state = 0;
        Pane_Create(&p->root);
        __construct_array(p->logos, Picture_Create, Picture_Destroy, 0x100, 3);
        Pane_Create(&p->groupB);
        __construct_array(p->picturesB, Picture_Create, Picture_Destroy, 0x100, 2);
        Pane_Create(&p->groupC);
        __construct_array(p->picturesC, Picture_Create, Picture_Destroy, 0x100, 2);
        Quad_Create(p->fade);
        gOpeningScreenTimer = 0;
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, (void *)arg0, -1);
    OpeningScreen_InitSprites(p);
    return p;
}
#pragma use_lmw_stmw reset
#pragma push
#pragma cplusplus on
struct PadMethods { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 isHeld(s32 button); };
extern "C" PadMethods *PadManager_GetMergedPad(intptr_t, s32);
/* Fades in, waits for a button (after 1 s) or 20 s while two sprite groups switch on/off every 5 s (three times), fades out; state 3 = done. */
extern "C" void OpeningScreen_Update(void *arg0) {
    OpeningScreen *self = (OpeningScreen *)arg0;
    switch (self->state) {
    case 0: {
        f32 t = 1.0f - (f32)++gOpeningScreenTimer / 30.0f;
        if (t < 0.0f) {
            t = 0.0f;
        }
        Node_SetAlpha(self->fade, t);
        if (t <= 0.0f) {
            gOpeningScreenTimer = 0;
            self->state = 1;
        }
        break;
    }
    case 1:
        gOpeningScreenTimer++;
        Node_SetAlpha(self->fade, 0.0f);
        if (gOpeningScreenTimer % 300 == 0 && gOpeningScreenTimer / 300 <= 3) {
            ((PaneMethods *)&self->groupB)->setVisible((bool)(self->groupB.node.visible ^ 1));
            ((PaneMethods *)&self->groupC)->setVisible((bool)(self->groupC.node.visible ^ 1));
        }
        if (gOpeningScreenTimer > 60) {
            if (PadManager_GetMergedPad((intptr_t)Engine_GetPad(), 0)->isHeld(4) || PadManager_GetMergedPad((intptr_t)Engine_GetPad(), 0)->isHeld(5) || PadManager_GetMergedPad((intptr_t)Engine_GetPad(), 0)->isHeld(6) || PadManager_GetMergedPad((intptr_t)Engine_GetPad(), 0)->isHeld(7)) {
                gOpeningScreenTimer = 0;
                self->state = 2;
            }
        }
        if (gOpeningScreenTimer >= 1200) {
            gOpeningScreenTimer = 0;
            self->state = 2;
        }
        break;
    case 2: {
        f32 t = (f32)++gOpeningScreenTimer / 30.0f;
        if (t > 1.0f) {
            t = 1.0f;
        }
        Node_SetAlpha(self->fade, t);
        if (t >= 1.0f) {
            gOpeningScreenTimer = 0;
            self->state = 3;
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
#pragma push
#pragma cplusplus on
#pragma opt_unroll_loops off
#pragma ppc_iro_level 1
#pragma use_lmw_stmw off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) AlignedVec4;
extern "C" u8 SCGetLanguage(void);
extern "C" u8 SCGetAspectRatio(void); /* SCGetAspectRatio */
extern "C" void Picture_SetData(void *, void *);
extern "C" void Picture_SetLinearFilter(void *, s32);
extern "C" void Quad_SetRect(void *, void *);
extern "C" void Quad_SetCornerColor(void *, s32, void *);
extern "C" u8 lbl_8020A13C[], lbl_8020A25C[], lbl_8020A214[], lbl_8020A2A4[], lbl_8020A2EC[];
extern "C" u8 lbl_8020A4E4[], lbl_8020A604[], lbl_8020A5BC[], lbl_8020A64C[], lbl_8020A694[];
extern "C" void *gOpeningGroupB4x3[2], *gOpeningGroupB4x3French[2], *gOpeningGroupB4x3Spanish[2], *gOpeningGroupC4x3[2], *gOpeningGroupC4x3French[2], *gOpeningGroupC4x3Spanish[2];
extern "C" void *gOpeningGroupB16x9[2], *gOpeningGroupB16x9French[2], *gOpeningGroupB16x9Spanish[2], *gOpeningGroupC16x9[2], *gOpeningGroupC16x9French[2], *gOpeningGroupC16x9Spanish[2];
/* Images of the opening screens: 4:3 set, then 16:9 set; one list per language (French and Spanish have their own). */
static void *gOpeningLogos4x3[3] = { lbl_8020A13C, lbl_8020A25C, lbl_8020A214 };
static void *gOpeningLogos4x3French[3] = { lbl_8020A13C, lbl_8020A2A4, lbl_8020A214 };
static void *gOpeningLogos4x3Spanish[3] = { lbl_8020A13C, lbl_8020A2EC, lbl_8020A214 };
static void *gOpeningLogos16x9[3] = { lbl_8020A4E4, lbl_8020A604, lbl_8020A5BC };
static void *gOpeningLogos16x9French[3] = { lbl_8020A4E4, lbl_8020A64C, lbl_8020A5BC };
static void *gOpeningLogos16x9Spanish[3] = { lbl_8020A4E4, lbl_8020A694, lbl_8020A5BC };
static void **gOpeningLogos[2][10] = {
    { gOpeningLogos4x3, gOpeningLogos4x3, gOpeningLogos4x3, gOpeningLogos4x3French, gOpeningLogos4x3Spanish, gOpeningLogos4x3, gOpeningLogos4x3, gOpeningLogos4x3, gOpeningLogos4x3, gOpeningLogos4x3 },
    { gOpeningLogos16x9, gOpeningLogos16x9, gOpeningLogos16x9, gOpeningLogos16x9French, gOpeningLogos16x9Spanish, gOpeningLogos16x9, gOpeningLogos16x9, gOpeningLogos16x9, gOpeningLogos16x9, gOpeningLogos16x9 },
};
static void **gOpeningGroupB[2][10] = {
    { gOpeningGroupB4x3, gOpeningGroupB4x3, gOpeningGroupB4x3, gOpeningGroupB4x3French, gOpeningGroupB4x3Spanish, gOpeningGroupB4x3, gOpeningGroupB4x3, gOpeningGroupB4x3, gOpeningGroupB4x3, gOpeningGroupB4x3 },
    { gOpeningGroupB16x9, gOpeningGroupB16x9, gOpeningGroupB16x9, gOpeningGroupB16x9French, gOpeningGroupB16x9Spanish, gOpeningGroupB16x9, gOpeningGroupB16x9, gOpeningGroupB16x9, gOpeningGroupB16x9, gOpeningGroupB16x9 },
};
static void **gOpeningGroupC[2][10] = {
    { gOpeningGroupC4x3, gOpeningGroupC4x3, gOpeningGroupC4x3, gOpeningGroupC4x3French, gOpeningGroupC4x3Spanish, gOpeningGroupC4x3, gOpeningGroupC4x3, gOpeningGroupC4x3, gOpeningGroupC4x3, gOpeningGroupC4x3 },
    { gOpeningGroupC16x9, gOpeningGroupC16x9, gOpeningGroupC16x9, gOpeningGroupC16x9French, gOpeningGroupC16x9Spanish, gOpeningGroupC16x9, gOpeningGroupC16x9, gOpeningGroupC16x9, gOpeningGroupC16x9, gOpeningGroupC16x9 },
};
static inline void SetVec4(AlignedVec4 *v, f32 x, f32 y, f32 z, f32 w) {
    f32 *q = &v->x;
    q[0] = x;
    q[1] = y;
    q[2] = z;
    q[3] = w;
}
/* Builds the sprites of the opening screens, with the images of the console's language and aspect ratio. */
extern "C" void OpeningScreen_InitSprites(OpeningScreen *self) {
    u8 language = SCGetLanguage();
    u8 wide = SCGetAspectRatio();
    s32 i;
    AlignedVec4 color;

    Node_Attach(&self->scene, Engine_GetRootNode());
    Node_Attach(&self->camera, &self->scene);
    Camera_SetClearsColor(&self->camera, 1);
    color.x = color.y = color.z = color.w = 1.0f;
    Color_SetFromInts((f32 *)&color, 255, 255, 255, 128);
    Camera_SetClearColor(&self->camera, (f32 *)&color);
    Node_Attach(&self->root, &self->camera);
    for (i = 0; i < 3; i++) {
        Node_Attach(&self->logos[i].picture, &self->root);
        Pane_SetRoot(&self->logos[i].picture, 0);
        Picture_SetData(&self->logos[i].picture, gOpeningLogos[wide][language][i]);
        Picture_SetLinearFilter(&self->logos[i].picture, 1);
    }
    Node_Attach(&self->groupB, &self->root);
    Pane_SetRoot(&self->groupB, 0);
    for (i = 0; i < 2; i++) {
        Node_Attach(&self->picturesB[i].picture, &self->groupB);
        Pane_SetRoot(&self->picturesB[i].picture, 0);
        Picture_SetData(&self->picturesB[i].picture, gOpeningGroupB[wide][language][i]);
        Picture_SetLinearFilter(&self->picturesB[i].picture, 1);
    }
    Node_Attach(&self->groupC, &self->root);
    Pane_SetRoot(&self->groupC, 0);
    ((PaneMethods *)&self->groupC)->setVisible(0);
    for (i = 0; i < 2; i++) {
        Node_Attach(&self->picturesC[i].picture, &self->groupC);
        Pane_SetRoot(&self->picturesC[i].picture, 0);
        Picture_SetData(&self->picturesC[i].picture, gOpeningGroupC[wide][language][i]);
        Picture_SetLinearFilter(&self->picturesC[i].picture, 1);
    }
    Node_Attach(self->fade, &self->root);
    {
        f32 height = (f32)Layout_GetHeight();
        AlignedVec4 rect;
        f32 width = (f32)Layout_GetWidth();
        SetVec4(&rect, 0.0f, 0.0f, width, height);
        Quad_SetRect(self->fade, &rect);
    }
    {
        AlignedVec4 black;
        SetVec4(&black, 0.0f, 0.0f, 0.0f, 1.0f);
        Quad_SetCornerColor(self->fade, 0, &black);
    }
    {
        AlignedVec4 black;
        SetVec4(&black, 0.0f, 0.0f, 0.0f, 1.0f);
        Quad_SetCornerColor(self->fade, 1, &black);
    }
    {
        AlignedVec4 black;
        SetVec4(&black, 0.0f, 0.0f, 0.0f, 1.0f);
        Quad_SetCornerColor(self->fade, 2, &black);
    }
    {
        AlignedVec4 black;
        SetVec4(&black, 0.0f, 0.0f, 0.0f, 1.0f);
        Quad_SetCornerColor(self->fade, 3, &black);
    }
    Node_SetAlpha(self->fade, 1.0f);
}
#pragma pop

/* 0 covers the screen with its black fade. */
void OpeningScreen_SetVisible(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        Node_SetAlpha(((OpeningScreen *)arg0)->fade, 1.0f);
    }
}

extern void Camera_Destroy(void *, s32);
extern void *Scene_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void __destroy_arr(void *, void (*)(void *, s32), s32, s32);
void *OpeningScreen_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        void (*destroy)(void *, s32);
        Quad_Destroy(((OpeningScreen *)arg0)->fade, -1);
        destroy = Picture_Destroy;
        __destroy_arr(((OpeningScreen *)arg0)->picturesC, destroy, 0x100, 2);
        Pane_Destroy(&((OpeningScreen *)arg0)->groupC, -1);
        __destroy_arr(((OpeningScreen *)arg0)->picturesB, destroy, 0x100, 2);
        Pane_Destroy(&((OpeningScreen *)arg0)->groupB, -1);
        __destroy_arr(((OpeningScreen *)arg0)->logos, destroy, 0x100, 3);
        Pane_Destroy(&((OpeningScreen *)arg0)->root, -1);
        Camera_Destroy(&((OpeningScreen *)arg0)->camera, -1);
        Scene_Destroy(&((OpeningScreen *)arg0)->scene, -1);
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
    ((f32 *)arg0)[0] = farg0;
    ((f32 *)arg0)[1] = farg1;
    ((f32 *)arg0)[2] = farg2;
    ((f32 *)arg0)[3] = farg3;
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

void *gOpeningScreenVtable[8] = {
    0, 0, (void *)OpeningScreen_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)OpeningScreen_Update, (void *)OpeningScreen_End, 0
};

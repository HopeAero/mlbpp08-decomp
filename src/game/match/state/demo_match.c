/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct V716F34 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 vf14(s32); };
#pragma cplusplus reset
#include "FCE6CWidget.h"
extern int Screen_SetState();
#pragma cplusplus on
struct VDelObj75CB {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset

#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern s32 RecordedCamera_Advance(void *);
#pragma cplusplus on
extern "C" s32 CelebrationCast_Update(void *);
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    return a && b;
}

void Scene_RequestChange(void *, s32);
#pragma cplusplus on
class V77499C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual int v1C();
};
static inline int Call77499C(void *p) { return ((V77499C *)p)->v1C(); }
class V17B4B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(int);
};
static inline void CallWidget_v44(void *p, void *arg) { ((Unk25DB90Sub *)p)->vf44(arg); }
static inline void Call17B4B0_v08(void *p) { ((V17B4B0 *)p)->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
struct VPad74B81C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};
struct V17B4B4 : V17B4B0 {
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(int);
};
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(void *p, int a) { ((V17B4B4 *)p)->v50(a); }
#pragma cplusplus reset
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Node_SetAlpha(void *, f32);
extern s32 Pane_SetPosXY(void *);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern u8 *gMatch;
extern u8 *gGameState;

typedef struct V3_774C8C { s32 x, y, z; } V3_774C8C;
static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
class ObjV7585D0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC();
};
static inline void CallVfFC_7585D0(void *o) { ((ObjV7585D0 *)o)->vfFC(); }
#pragma cplusplus reset
void* Scene_GetManager(void);
extern void Memory_Delete(void *);
extern s32 Scene_AreFilesLoaded(void*);
void Scene_SetFiles(void *, void *, s32);
extern void StepState_Create(void *);
extern void StepState_Set(void *, s32);

extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void *Engine_GetRootNode(void);
extern void Screen_AttachNode(void *, void *);
extern void Fade_SetColor(s32, s32, s32);
extern void Fade_StartTo(f32);

extern s32 fn_1_8B374(void *);

void Scene_RequestNoHistory(void *, long);

extern void *Picture_Create(void);
extern void Picture_Load(void *, s32, void *);
extern void Fade_UncoverFrom(s32, s32, s32, s32);
extern s32 Input_IsFinishPressed(s32);
extern void Fade_CoverWith(s32, s32, s32, s32);

void *fn_1_715030(void *arg0) {
    extern void *fn_1_7150A0(void *);
    void *p = Memory_New(0x1250);
    if (p != 0) {
        p = fn_1_7150A0(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
/* The files the title needs, up to a zero. */
static const s32 titleFiles[2] = { 0x69C, 0 };
/* The notice about the controllers, in the character codes of the game. */
extern u16 titleMessage_715DE0[];
#pragma cplusplus on
class Node_7150A0 {
public:
    virtual void vf08(s32); virtual void vf0C(); virtual void setVisible(s32 visible);
};
class Picture_7150A0 : public Node_7150A0 { u8 pad4[0xFC]; };   /* 0x100 */
class Layer_7150A0 : public Node_7150A0 { u8 pad4[0xDC]; };     /* 0xE0 */
class Logo_7150A0 : public Node_7150A0 { u8 pad4[0xEC]; };      /* 0xF0 */
class Text_7150A0 : public Node_7150A0 {
public:
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void setText(const u16 *text);
};
struct Step_7150A0 { s32 now, next, last; };
/* The title screen. */
struct Title_7150A0 {
    void *vt;
    u8 pad4[0x4C];
    u8 scene[0x100];            /* 0x0050 */
    u8 camera[0x2C0];           /* 0x0150 */
    Picture_7150A0 back;        /* 0x0410 */
    Picture_7150A0 pressStart;  /* 0x0510 */
    Logo_7150A0 logo;           /* 0x0610 */
    Node_7150A0 *parts[4];      /* 0x0700: ball, first word, second word, flash */
    Step_7150A0 step;           /* 0x0710 */
    s32 frames;                 /* 0x071C */
    s32 blink;                  /* 0x0720 */
    s32 demo;                   /* 0x0724 */
    u8 withIntro;               /* 0x0728 */
    f32 time;                   /* 0x072C */
    f32 speed;                  /* 0x0730 */
    u8 pad734[0xC];
    Layer_7150A0 noticeLayer;   /* 0x0740 */
    Picture_7150A0 noticeShade; /* 0x0820 */
    Node_7150A0 *noticeText;    /* 0x0920 */
    u8 pad924[0xC];
    Picture_7150A0 notice;      /* 0x0930 */
    u8 otherPad;                /* 0x0A30 */
    u8 padA31[0xF];
    Layer_7150A0 helpLayer;     /* 0x0A40 */
    Picture_7150A0 helpShade;   /* 0x0B20 */
    Node_7150A0 *helpText;      /* 0x0C20 */
    u8 padC24[0xC];
    Picture_7150A0 help;        /* 0x0C30 */
    Picture_7150A0 pads[4];     /* 0x0D30 */
    Node_7150A0 *padText;       /* 0x1130 */
    u8 pad1134[0xC];
    Picture_7150A0 padHelp;     /* 0x1140 */
    Text_7150A0 *message;       /* 0x1240 */
};
extern "C" {
void *ScreenBase_Create(void *);
void Scene_Init(void *);
void Camera_Create(void *);
void Node3D_Init(void *);
void StepState_Create(void *);
void StepState_Set(void *, s32);
void Pane_Create(void *);
void Quad_Create(void *);
void Picture_Destroy(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void fn_80061910(s32);
void Fade_SetColor(s32, s32, s32);
void Fade_StartTo(f32);
void *Scene_GetManager(void);
s32 Scene_GetPrevious(void *);
void Input_SetControllerType(s32, s32);
extern void *lbl_1_data_167B94[];
extern u8 *gMatch;
}
#define START_PICTURE_7150A0(p) ((void (*)(void *))Picture_Create)(p)
extern "C" void *fn_1_7150A0(void *arg0) {
    Title_7150A0 *self = (Title_7150A0 *)arg0;
    ScreenBase_Create(self);
    self->vt = ((u8 *)lbl_1_data_167B94);
    Scene_Init(self->scene);
    Camera_Create(self->camera);
    START_PICTURE_7150A0(&self->back);
    START_PICTURE_7150A0(&self->pressStart);
    Node3D_Init(&self->logo);
    self->parts[0] = 0;
    self->parts[1] = 0;
    self->parts[2] = 0;
    self->parts[3] = 0;
    StepState_Create(&self->step);
    self->frames = 0;
    self->blink = 0;
    self->demo = gMatch[0x3D2] == 0;
    self->time = 0.0f;
    self->speed = 1.0f;
    Pane_Create(&self->noticeLayer);
    Quad_Create(&self->noticeShade);
    self->noticeText = 0;
    START_PICTURE_7150A0(&self->notice);
    self->otherPad = 0;
    Pane_Create(&self->helpLayer);
    Quad_Create(&self->helpShade);
    self->helpText = 0;
    START_PICTURE_7150A0(&self->help);
    __construct_array(self->pads, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    self->padText = 0;
    START_PICTURE_7150A0(&self->padHelp);
    self->message = 0;
    StepState_Set(&self->step, 0);
    Sound_PlayEffect(Engine_GetSound(), 0x400);
    fn_80061910(0x2187);
    Fade_SetColor(0, 0, 0);
    Fade_StartTo(1.0f);
    gMatch[0x3D2] = 0;
    if (Scene_GetPrevious(Scene_GetManager()) == 5) {
        self->withIntro = 0;
    } else {
        self->withIntro = 1;
    }
    Input_SetControllerType(0, 5);
    Input_SetControllerType(1, 5);
    return self;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void Screen_DetachNode(void *);
void __destroy_arr(void *, void *, s32, s32);
void Quad_Destroy(void *, s32);
void Pane_Destroy(void *, s32);
void StepState_Destroy(void *, s32);
void Node3D_Destroy(void *, s32);
void Camera_Destroy(void *, s32);
void Scene_Destroy(void *, s32);
void ScreenBase_Destroy(void *, s32);
void Memory_Delete(void *);
}
extern "C" void *fn_1_715254(Title_7150A0 *self, s32 arg1) {
    if (self != 0) {
        self->vt = ((u8 *)lbl_1_data_167B94);
        if (self->parts[0]) {
            if (self->parts[0]) {
                self->parts[0]->vf08(1);
            }
            self->parts[0] = 0;
        }
        if (self->parts[1]) {
            if (self->parts[1]) {
                self->parts[1]->vf08(1);
            }
            self->parts[1] = 0;
        }
        if (self->parts[2]) {
            if (self->parts[2]) {
                self->parts[2]->vf08(1);
            }
            self->parts[2] = 0;
        }
        if (self->parts[3]) {
            if (self->parts[3]) {
                self->parts[3]->vf08(1);
            }
            self->parts[3] = 0;
        }
        Screen_DetachNode(self->camera);
        Screen_DetachNode(self->scene);
        if (self->noticeText) {
            if (self->noticeText) {
                self->noticeText->vf08(1);
            }
            self->noticeText = 0;
        }
        if (self->helpText) {
            if (self->helpText) {
                self->helpText->vf08(1);
            }
            self->helpText = 0;
        }
        if (self->padText) {
            if (self->padText) {
                self->padText->vf08(1);
            }
            self->padText = 0;
        }
        if (self->message) {
            if (self->message) {
                self->message->vf08(1);
            }
            self->message = 0;
        }
        Picture_Destroy(&self->padHelp, -1);
        __destroy_arr(self->pads, (void *)Picture_Destroy, 0x100, 4);
        Picture_Destroy(&self->help, -1);
        Quad_Destroy(&self->helpShade, -1);
        Pane_Destroy(&self->helpLayer, -1);
        Picture_Destroy(&self->notice, -1);
        Quad_Destroy(&self->noticeShade, -1);
        Pane_Destroy(&self->noticeLayer, -1);
        StepState_Destroy(&self->step, -1);
        Node3D_Destroy(&self->logo, -1);
        Picture_Destroy(&self->pressStart, -1);
        Picture_Destroy(&self->back, -1);
        Camera_Destroy(self->camera, -1);
        Scene_Destroy(self->scene, -1);
        ScreenBase_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset

void fn_1_7154E4(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)titleFiles, 1);
    Screen_SetState(arg0, 2);
}

void fn_1_71552C(void) { Scene_AreFilesLoaded(Scene_GetManager()); }

void fn_1_715550(u8 *arg0) {
    extern void *Engine_GetRootNode(void);
    extern void Screen_AttachNode(void *, void *);
    extern void *Math_SetVec4(f32 *, f32, f32, f32);
    extern void Fade_UncoverFrom(s32, s32, s32, s32);
    extern void Camera_SetLookAt(void *, void *, void *, void *);
    extern void Camera_SetFov(void *, f32);
    extern void TitleScreen_BuildParts(void *);
    extern void fn_1_717030(void *);
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    Screen_AttachNode(arg0 + 0x50, Engine_GetRootNode());
    Screen_AttachNode(arg0 + 0x150, arg0 + 0x50);
    Camera_SetLookAt(arg0 + 0x150, Math_SetVec4(c, 0.0f, 0.0f, 640.0f), Math_SetVec4(b, 0.0f, 0.0f, -1.0f), Math_SetVec4(a, 0.0f, 1.0f, 0.0f));
    Camera_SetFov(arg0 + 0x150, 0.6733497f);
    TitleScreen_BuildParts(arg0);
    fn_1_717030(arg0);
    Fade_UncoverFrom(0x1E, 0, 0, 0);
    Screen_SetState(arg0, 5);
}

void fn_1_715658(void *arg0) {
    if (Fade_IsRunning() == 0) {
        Screen_SetState(arg0, 6);
    }
}
#pragma cplusplus on
class Pad_715698 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 isDown(s32);
};
extern "C" {
s32 fn_1_8B374(void *);
void fn_1_7167B8(Title_7150A0 *);
void fn_1_7167B4(void *);
void fn_1_716F34(void *);
void fn_1_717030(void *);
s32 Input_IsFinishPressed(s32);
s32 Input_IsAcceptPressed(s32);
void *Engine_GetPad(void);
void *PadManager_GetMergedPad(void *, s32);
void *PadManager_GetRemote(void *, s32);
void ***PadManager_GetGcPad(void *, s32);
s32 MergedPad_IsGcPadConnected(void *);
s32 Remote_GetDeviceKind(void *);
void Node_SetAlphaTree(void *, f32);
f32 Node_GetAlpha(void *);
void Node_SetAlpha(void *, f32);
void ModeLoader_Get(void);
void fn_1_AC040(void);
void fn_1_AC050(void);
u32 Engine_GetFrameCount(void);
f32 Math_SinFloat(f32);
void Fade_CoverWith(s32, s32, s32, s32);
}
#define PAD_715698 ((Pad_715698 *)PadManager_GetGcPad(Engine_GetPad(), 0))
/* "Press start" is shown for the first `on` frames of every `period`. */
static inline void blink_715698(Title_7150A0 *self, s32 period, s32 on) {
    s32 frame = ++self->blink;
    if (frame > period) {
        frame = 0;
    }
    self->blink = frame;
    self->pressStart.setVisible(frame < on);
}
extern "C" void ScreenBase_ForgetChild(void);
extern "C" void ScreenBase_Release(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_OpenSheet(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_715698(Title_7150A0 *self);
extern "C" void fn_1_715C84(Title_7150A0 *self);
extern "C" void fn_1_715D44(u8 *arg0);
extern "C" void ScreenBase_Init(void);
extern "C" void ScreenBase_CompilePictures(void);
extern "C" void ScreenBase_UpdateHide(void);
extern "C" void ScreenBase_ShowHiddenPage(void);
extern "C" void ScreenBase_UpdateReturn(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateSheet(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_ShowSheetLayer(void);
extern "C" void ScreenBase_HideSheetLayer(void);
extern "C" void ScreenBase_ShowMainLayers(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
u16 titleMessage_715DE0[130] = {
    228, 257, 0, 276, 266, 272, 0, 267, 269, 256, 257, 256, 269, 0, 272, 270, 260, 265, 258, 0, 271, 259, 256, 0,
    233, 260, 265, 271, 256, 265, 255, 266, 0, 226, 252, 264, 256, 222, 272, 253, 256, 0, 222, 266, 265, 271, 269,
    266, 263, 263, 256, 269, 3, 8190, 267, 263, 256, 252, 270, 256, 0, 254, 266, 265, 265, 256, 254, 271, 0, 260,
    271, 0, 271, 266, 0, 271, 259, 256, 0, 242, 260, 260, 0, 254, 266, 265, 270, 266, 263, 256, 0, 274, 259, 260,
    263, 256, 0, 271, 259, 260, 270, 0, 270, 254, 269, 256, 256, 265, 8190, 260, 270, 0, 253, 256, 260, 265, 258, 0,
    255, 260, 270, 267, 263, 252, 276, 256, 255, 4, 65535, 0
};

extern "C" void fn_1_715698(Title_7150A0 *self) {
    s32 i;
    f32 alpha;
    switch (fn_1_8B374(&self->step)) {
    case 0:
        fn_1_7167B8(self);
        break;
    case 1:
        self->frames++;
        if (Input_IsFinishPressed(0) != 0 || Input_IsAcceptPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x2188);
            if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), 0)) != 0 && (PAD_715698->isDown(6) != 0 || PAD_715698->isDown(8) != 0)) {
                self->otherPad = 1;
            } else {
                self->otherPad = 0;
            }
            self->frames = 0;
            self->blink = 0;
            StepState_Set(&self->step, 2);
        } else if (self->frames >= 900) {
            self->frames = 0;
            self->blink = 0;
            StepState_Set(&self->step, 8);
        } else {
            blink_715698(self, 35, 24);
            fn_1_7167B4(self);
        }
        break;
    case 2:
        if (++self->frames > 120) {
            if (self->otherPad == 0 && (Remote_GetDeviceKind(PadManager_GetRemote(Engine_GetPad(), 0)) == 4 || Remote_GetDeviceKind(PadManager_GetRemote(Engine_GetPad(), 0)) == 5)) {
                Node_SetAlphaTree(&self->noticeLayer, 0.0f);
                self->noticeLayer.setVisible(1);
                Node_SetAlpha(&self->noticeShade, 0.0f);
                self->noticeShade.setVisible(1);
                StepState_Set(&self->step, 3);
            } else {
                Node_SetAlphaTree(&self->helpLayer, 0.0f);
                self->helpLayer.setVisible(1);
                Node_SetAlpha(&self->helpShade, 0.0f);
                self->helpShade.setVisible(1);
                self->helpLayer.setVisible(1);
                StepState_Set(&self->step, 6);
            }
        }
        blink_715698(self, 8, 6);
        break;
    case 3:
        alpha = 0.1f + Node_GetAlpha(&self->noticeLayer);
        if (alpha >= 1.0f) {
            alpha = 1.0f;
        }
        Node_SetAlphaTree(&self->noticeLayer, alpha);
        Node_SetAlpha(&self->noticeShade, 0.75f * alpha);
        if (Node_GetAlpha(&self->noticeLayer) >= 1.0f) {
            ModeLoader_Get();
            fn_1_AC040();
            StepState_Set(&self->step, 4);
        }
        break;
    case 4:
        if (++self->frames >= 18000 || Input_IsFinishPressed(0) != 0 || Input_IsAcceptPressed(0) != 0) {
            ModeLoader_Get();
            fn_1_AC050();
            StepState_Set(&self->step, 5);
        }
        break;
    case 5:
        alpha = Node_GetAlpha(&self->noticeLayer) - 0.1f;
        if (alpha <= 0.0f) {
            alpha = 0.0f;
        }
        Node_SetAlphaTree(&self->noticeLayer, alpha);
        Node_SetAlpha(&self->noticeShade, 0.75f * alpha);
        if (Node_GetAlpha(&self->noticeLayer) <= 0.0f) {
            self->noticeLayer.setVisible(0);
            self->noticeShade.setVisible(0);
            StepState_Set(&self->step, 1);
        }
        break;
    case 6:
        alpha = 0.1f + Node_GetAlpha(&self->helpLayer);
        if (alpha >= 1.0f) {
            alpha = 1.0f;
        }
        Node_SetAlphaTree(&self->helpLayer, alpha);
        Node_SetAlpha(&self->helpShade, 0.75f * alpha);
        if (Node_GetAlpha(&self->helpLayer) >= 1.0f) {
            ModeLoader_Get();
            fn_1_AC040();
            StepState_Set(&self->step, 7);
        }
        break;
    case 7:
        fn_1_717030(self);
        alpha = Math_SinFloat(3.1415927f * (Engine_GetFrameCount() % 60) / 60.0f);
        for (i = 0; i < 4; i++) {
            Node_SetAlpha(&self->pads[i], alpha);
        }
        if (++self->frames >= 18000 || Input_IsFinishPressed(0) != 0 || Input_IsAcceptPressed(0) != 0) {
            fn_1_716F34(self);
            Fade_CoverWith(30, 0, 0, 0);
            ModeLoader_Get();
            fn_1_AC050();
            Screen_SetState(self, 7);
        }
        break;
    case 8:
        Fade_CoverWith(30, 0, 0, 0);
        Screen_SetState(self, 15);
        break;
    }
}
#pragma cplusplus reset

extern int Fade_IsRunning();
#pragma cplusplus on
#pragma cplusplus on
extern "C" void Scene_RequestChange(void *, s32);
extern "C" u8 *gGameState;
/* The title is over: leaves the demo's settings and goes on once the screen is dark. */
extern "C" void fn_1_715C84(Title_7150A0 *self) {
    if (Fade_IsRunning() == 0) {
        gGameState[0xE] = 0;
        gGameState[0xD] = 0;
        self->logo.setVisible(0);
        Scene_RequestChange(Scene_GetManager(), 5);
        Screen_SetState(self, 8);
    }
    blink_715698(self, 8, 6);
}
#pragma cplusplus reset
#pragma cplusplus reset

void fn_1_715D44(u8 *arg0) {
    extern u8 *gMatch;
    extern void DemoMatch_Setup(void *);
    extern void *Scene_GetManager();
    if (Fade_IsRunning() == 0) {
        if (*(s32 *)(arg0 + 0x724) == 1) {
            *(u8 *)(gMatch + 0x3d2) = 1;
            *(s16 *)(gMatch + 0x3d0) = 0x2328;
            DemoMatch_Setup(arg0);
            Scene_RequestNoHistory(Scene_GetManager(), 0x19a);
        } else {
            *(u8 *)(gMatch + 0x3d2) = 0;
            Scene_RequestNoHistory(Scene_GetManager(), 3);
        }
        Screen_SetState(arg0, 8);
    }
}
#pragma cplusplus on
typedef struct Vec4_715DE0 { f32 x, y, z, w; } Vec4_715DE0 __attribute__((aligned(16)));
extern "C" {
void Screen_AttachNode(void *, void *);
void Picture_Load(void *, s32, void *);
Node_7150A0 *PictureModel_New(void *, s32, s32, f32, f32, s32);
void Node3D_SetIgnoreParent(void *, s32);
void Node3D_SetX(void *, f32);
void Node3D_SetY(void *, f32);
void PictureModel_UseSecondBlend(void *);
s32 Layout_GetHeight(void);
s32 Layout_GetWidth(void);
void *Math_SetRect(void *, f32, f32, f32, f32);
void Quad_SetRect(void *, void *);
void *Math_SetFourFloats(void *, f32, f32, f32, f32);
void Quad_SetCornerColor(void *, s32, void *);
Node_7150A0 *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Pane_SetRoot(void *, s32);
void Picture_SetData(void *, void *);
Text_7150A0 *Label_Add(void *, s32, s32);
s16 *Layout_GetPlace(s32, s32);
void Text_SetLineSpacing(void *, s32);
void fn_1_716D50(u8 *);
}
#define PLACE_715DE0(p, x, y) ((void (*)(void *, f32, f32))Pane_SetPosXY)(p, x, y)
/* Loads and places everything the title shows; all hidden but the background. */
extern "C" void TitleScreen_BuildParts(void *arg0) {
    Picture_7150A0 *pad;
    Title_7150A0 *self = (Title_7150A0 *)arg0;
    s32 i;
    s16 *place;
    Vec4_715DE0 noticeSize, noticeCorner0, noticeCorner1, noticeCorner2, noticeCorner3;
    Vec4_715DE0 helpSize, helpCorner0, helpCorner1, helpCorner2, helpCorner3;
    Screen_AttachNode(&self->back, self->camera);
    Picture_Load(&self->back, 0x69C, (void *)0x40000330);
    Screen_AttachNode(&self->pressStart, self->camera);
    Picture_Load(&self->pressStart, 0x69C, (void *)0x4000039C);
    self->pressStart.setVisible(0);
    Screen_AttachNode(&self->logo, self->camera);
    self->parts[0] = PictureModel_New(&self->logo, 0x69C, 0x40000408, 1.0f, 1.0f, 0);
    Node3D_SetIgnoreParent(self->parts[0], 0);
    self->parts[0]->setVisible(0);
    self->parts[1] = PictureModel_New(&self->logo, 0x69C, 0x40000474, 1.0f, 1.0f, 0);
    Node3D_SetIgnoreParent(self->parts[1], 0);
    Node3D_SetX(self->parts[1], 5.0f);
    Node3D_SetY(self->parts[1], 18.0f);
    self->parts[1]->setVisible(0);
    self->parts[3] = PictureModel_New(&self->logo, 0x69C, 0x4000054C, 1.0f, 1.0f, 0);
    Node3D_SetIgnoreParent(self->parts[3], 0);
    self->parts[3]->setVisible(0);
    PictureModel_UseSecondBlend(self->parts[3]);
    self->parts[2] = PictureModel_New(&self->logo, 0x69C, 0x400004E0, 1.0f, 1.0f, 0);
    Node3D_SetIgnoreParent(self->parts[2], 0);
    Node3D_SetX(self->parts[2], 110.0f);
    Node3D_SetY(self->parts[2], -54.0f);
    self->parts[2]->setVisible(0);
    Screen_AttachNode(&self->noticeShade, self->camera);
    Quad_SetRect(&self->noticeShade, Math_SetRect(&noticeSize, 0.0f, 0.0f, Layout_GetWidth(), Layout_GetHeight()));
    Quad_SetCornerColor(&self->noticeShade, 0, Math_SetFourFloats(&noticeCorner0, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(&self->noticeShade, 1, Math_SetFourFloats(&noticeCorner1, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(&self->noticeShade, 2, Math_SetFourFloats(&noticeCorner2, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(&self->noticeShade, 3, Math_SetFourFloats(&noticeCorner3, 0.0f, 0.0f, 0.0f, 1.0f));
    self->noticeShade.setVisible(0);
    Screen_AttachNode(&self->noticeLayer, self->camera);
    self->noticeLayer.setVisible(0);
    self->noticeText = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->noticeText, 0x69C, 0x40078350);
    SurfBuilder_AddFromFile(self->noticeText, 0x69C, 0x40078398);
    Screen_AttachNode(&self->notice, &self->noticeLayer);
    Pane_SetRoot(&self->notice, 0);
    Picture_SetData(&self->notice, SurfBuilder_Build(self->noticeText, 1));
    Screen_AttachNode(&self->helpShade, self->camera);
    Quad_SetRect(&self->helpShade, Math_SetRect(&helpSize, 0.0f, 0.0f, Layout_GetWidth(), Layout_GetHeight()));
    Quad_SetCornerColor(&self->helpShade, 0, Math_SetFourFloats(&helpCorner0, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(&self->helpShade, 1, Math_SetFourFloats(&helpCorner1, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(&self->helpShade, 2, Math_SetFourFloats(&helpCorner2, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(&self->helpShade, 3, Math_SetFourFloats(&helpCorner3, 0.0f, 0.0f, 0.0f, 1.0f));
    self->helpShade.setVisible(0);
    Screen_AttachNode(&self->helpLayer, self->camera);
    self->helpLayer.setVisible(0);
    self->helpText = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->helpText, 0x69C, 0x40077C58);
    SurfBuilder_AddGroup(self->helpText, 0x69C, 0x40077DA8);
    SurfBuilder_AddGroup(self->helpText, 0x69C, 0x400781C4);
    Screen_AttachNode(&self->help, &self->helpLayer);
    Pane_SetRoot(&self->help, 0);
    Picture_SetData(&self->help, SurfBuilder_Build(self->helpText, 1));
    pad = self->pads;
    for (i = 0; i < 4; i++, pad++) {
        Screen_AttachNode(pad, &self->helpLayer);
        Pane_SetRoot(pad, 0);
        pad->setVisible(0);
    }
    Picture_Load(&self->pads[0], 0x69C, (void *)0x40078200);
    Picture_Load(&self->pads[1], 0x69C, (void *)0x40078248);
    Picture_Load(&self->pads[2], 0x69C, (void *)0x40078290);
    Picture_Load(&self->pads[3], 0x69C, (void *)0x400782D8);
    self->padText = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->padText, 0x69C, 0x40077EF8);
    Screen_AttachNode(&self->padHelp, &self->helpLayer);
    Pane_SetRoot(&self->padHelp, 0);
    Picture_SetData(&self->padHelp, SurfBuilder_Build(self->padText, 1));
    self->message = Label_Add(&self->helpLayer, 180, 100);
    place = Layout_GetPlace(0x69C, 0x40077430);
    PLACE_715DE0(self->message, place[0], place[1]);
    Text_SetLineSpacing(self->message, -9);
    self->message->setText(titleMessage_715DE0);
    if (self->withIntro == 0) {
        fn_1_716D50((u8 *)self);
        StepState_Set(&self->step, 1);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct Setup_71649C {
    u8 pad0[4];
    s16 unk4;               /* 0x04 */
    u8 pad6[7];
    u8 mode;                /* 0x0D */
    u8 unkE;
    u8 padF;
    u8 unk10;
    u8 pad11;
    u8 homeSide;            /* 0x12 */
    u8 teams[2];            /* 0x13 */
    u8 pad15[3];
    u8 unk18[2];            /* 0x18 */
    u8 pad1A[5];
    u8 park;                /* 0x1F */
    u8 pad20[0x12C];
    u32 b0 : 3, b3 : 2, b5 : 4, b9 : 1, b10 : 1, b11 : 2, b13 : 1, b14 : 1, b15 : 1, b16 : 3, b19 : 3, b22 : 2, b24 : 1, b25 : 7;  /* 0x14C */
};
struct Side_71649C {
    u8 team, shown;
    u8 pad2[0x892];
    s32 unk894;
    u8 pad898[4];
};
struct Play_71649C {
    u8 pad0[4];
    u8 park;                /* 0x004 */
    u8 pad5[0x3CD];
    u8 demo;                /* 0x3D2 */
    u8 demos;               /* 0x3D3 */
    u8 pad3D4[0x304];
    Side_71649C side[2];    /* 0x6D8 */
};
extern "C" {
void MatchOptions_InitForMatch(void);
u8 *Text_GetLanguage(void);
s32 Random_GetBelow(s32);
u8 Team_GetHomeStadium(u8);
void Match_BuildMlbTeam(s32, s32);
s32 Lineup_GetMinorPitcherCount(u8);
s32 Lineup_GetActiveCount(u8);
s32 Lineup_GetMinorFielderCount(u8);
u8 *Lineup_GetPlayer(u8, s16);
void fn_1_77A10(s32, s32);
extern u8 *gGameState;
}
#define SETUP_71649C (*(Setup_71649C **)&gGameState)
#define PLAY_71649C (*(Play_71649C **)&gMatch)
/* Sets up the demo game: two different teams at random. */
extern "C" void DemoMatch_Setup(void *) {
    s32 side;
    if (++PLAY_71649C->demos > 99) {
        PLAY_71649C->demos = 0;
    }
    SETUP_71649C->mode = 0x80;
    SETUP_71649C->unkE = 2;
    MatchOptions_InitForMatch();
    SETUP_71649C->unk10 = 1;
    SETUP_71649C->homeSide = 0;
    SETUP_71649C->b0 = 1;
    SETUP_71649C->b3 = 0;
    SETUP_71649C->b16 = 0;
    SETUP_71649C->b5 = 0;
    SETUP_71649C->b9 = 0;
    SETUP_71649C->b10 = 1;
    SETUP_71649C->b11 = 0;
    SETUP_71649C->b13 = 0;
    SETUP_71649C->b15 = 0;
    SETUP_71649C->b14 = 0;
    SETUP_71649C->b19 = 0;
    SETUP_71649C->b24 = 1;
    *Text_GetLanguage() = 1;
    if (SETUP_71649C->mode == 0x80) {
        PLAY_71649C->side[0].team = Random_GetBelow(30) + 1;
        PLAY_71649C->side[1].team = Random_GetBelow(30) + 1;
        if (PLAY_71649C->side[0].team == PLAY_71649C->side[1].team) {
            PLAY_71649C->side[1].team++;
            if (PLAY_71649C->side[1].team == 30) {
                PLAY_71649C->side[1].team = 1;
            }
        }
        SETUP_71649C->homeSide = Random_GetBelow(2);
        SETUP_71649C->unk4 = 0;
        SETUP_71649C->teams[0] = PLAY_71649C->side[0].team;
        SETUP_71649C->teams[1] = PLAY_71649C->side[1].team;
        PLAY_71649C->side[0].shown = PLAY_71649C->side[0].team;
        PLAY_71649C->side[1].shown = PLAY_71649C->side[1].team;
        PLAY_71649C->side[0].unk894 = 0;
        PLAY_71649C->side[1].unk894 = 0;
        SETUP_71649C->park = Team_GetHomeStadium(PLAY_71649C->side[1].shown);
        PLAY_71649C->park = SETUP_71649C->park;
        Match_BuildMlbTeam(0, SETUP_71649C->teams[0]);
        Match_BuildMlbTeam(1, SETUP_71649C->teams[1]);
        SETUP_71649C->unk18[0] = 1;
        SETUP_71649C->unk18[1] = 0;
        for (side = 0; side < 2; side++) {
            u8 n = Lineup_GetActiveCount(side) + Lineup_GetMinorPitcherCount(side) + Lineup_GetMinorFielderCount(side);
            for (s32 i = 0; i < n; i++) {
                fn_1_77A10(*(s32 *)(Lineup_GetPlayer(side, i) + 0xC), SETUP_71649C->unk18[side]);
            }
        }
        PLAY_71649C->demo = 1;
    }
}
#pragma cplusplus reset

void fn_1_7167B4(void *arg0) {
}
/* How strong the flash behind the logo is. */
extern f32 flash_7167B8;
#pragma cplusplus on
extern "C" {
s32 fn_1_716E84(void *, f32 *, f32, f32);
f32 fn_1_716EEC(void *, f32);
void Node3D_SetRotationZ(void *, f32);
void Node3D_SetRotationY(void *, f32);
void Node3D_SetRotationX(void *, f32);
void Node3D_SetUniformScale(void *, f32);
}
static inline void fadePart_7167B8(Node_7150A0 *part, f32 alpha) {
    Node_SetAlphaTree(part, alpha);
}
#pragma fp_contract off
/* The logo's parts come in one after another. */
extern "C" void fn_1_7167B8(Title_7150A0 *self) {
    f32 t = 0.0f;
    if (fn_1_716E84(self, &t, 0.0f, 0.0f) != 0) {
        self->parts[0]->setVisible(1);
        Node_SetAlphaTree(self->parts[0], 0.0f);
        Node3D_SetUniformScale(self->parts[0], 3.0f);
        Node3D_SetRotationZ(self->parts[0], 0.0f);
        Sound_PlayEffect(Engine_GetSound(), 0x2189);
    }
    if (fn_1_716E84(self, &t, 0.0f, 20.0f) != 0) {
        fadePart_7167B8(self->parts[0], t);
        Node3D_SetUniformScale(self->parts[0], 1.0f + 2.0f * (1.0f - t));
    }
    if (fn_1_716E84(self, &t, 20.0f, 30.0f) != 0) {
        Node3D_SetUniformScale(self->parts[0], 1.0f + 0.1f * t);
    }
    if (fn_1_716E84(self, &t, 30.0f, 40.0f) != 0) {
        Node3D_SetUniformScale(self->parts[0], 1.0f + 0.1f * (1.0f - t));
    }
    if (fn_1_716E84(self, &t, 0.0f, 20.0f) != 0) {
        Node3D_SetRotationZ(self->parts[0], fn_1_716EEC(self, 2.0f * -(6.2831855f * t)));
    }
    if (fn_1_716E84(self, &t, 0.0f, 0.0f) != 0) {
        self->parts[1]->setVisible(1);
        Node_SetAlphaTree(self->parts[1], 0.0f);
        Node3D_SetUniformScale(self->parts[1], 3.0f);
        Node3D_SetRotationY(self->parts[1], 0.0f);
        Node3D_SetRotationX(self->parts[1], 0.0f);
    }
    if (fn_1_716E84(self, &t, 25.0f, 30.0f) != 0) {
        fadePart_7167B8(self->parts[1], t);
    }
    if (fn_1_716E84(self, &t, 25.0f, 50.0f) != 0) {
        f32 turn = -(6.2831855f * t);
        Node3D_SetRotationY(self->parts[1], fn_1_716EEC(self, turn));
        Node3D_SetRotationX(self->parts[1], fn_1_716EEC(self, turn));
    }
    if (fn_1_716E84(self, &t, 35.0f, 50.0f) != 0) {
        Node3D_SetUniformScale(self->parts[1], 1.0f + 2.0f * (1.0f - t));
    }
    if (fn_1_716E84(self, &t, 0.0f, 0.0f) != 0) {
        self->parts[2]->setVisible(1);
        Node_SetAlphaTree(self->parts[2], 0.0f);
        Node3D_SetUniformScale(self->parts[2], 4.0f);
        Node3D_SetRotationZ(self->parts[2], 0.0f);
    }
    if (fn_1_716E84(self, &t, 60.0f, 75.0f) != 0) {
        fadePart_7167B8(self->parts[2], t);
    }
    if (fn_1_716E84(self, &t, 65.0f, 75.0f) != 0) {
        Node3D_SetUniformScale(self->parts[2], 1.0f + 3.0f * (1.0f - t));
    }
    if (fn_1_716E84(self, &t, 60.0f, 100.0f) != 0) {
        Node3D_SetRotationZ(self->parts[2], fn_1_716EEC(self, 5.0f * -(6.2831855f * t)));
    }
    if (fn_1_716E84(self, &t, 0.0f, 0.0f) != 0) {
        self->parts[3]->setVisible(1);
        Node_SetAlphaTree(self->parts[3], 0.0f);
    }
    if (fn_1_716E84(self, &t, 20.0f, 30.0f) != 0) {
        Node_SetAlphaTree(self->parts[3], t * flash_7167B8);
    }
    if (fn_1_716E84(self, &t, 30.0f, 60.0f) != 0) {
        Node_SetAlphaTree(self->parts[3], (1.0f - t) * flash_7167B8);
    }
    if (fn_1_716E84(self, &t, 0.0f, 0.0f) != 0) {
        Node3D_SetX(&self->logo, 0.0f);
        Node3D_SetY(&self->logo, 14.0f);
        Node3D_SetUniformScale(&self->logo, 1.3f);
        Node3D_SetRotationY(&self->logo, 0.0f);
    }
    if (fn_1_716E84(self, &t, 75.0f, 90.0f) != 0) {
        Node3D_SetX(&self->logo, 128.0f * t);
        Node3D_SetUniformScale(&self->logo, 1.3f - 0.3f * t);
        Node3D_SetRotationY(&self->logo, fn_1_716EEC(self, 6.2831855f * t));
    }
    if (self->time < 120.0f) {
        self->time += self->speed;
    } else {
        StepState_Set(&self->step, 1);
    }
    if (Input_IsFinishPressed(0) != 0 || Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x2188);
        fn_1_716D50((u8 *)self);
        StepState_Set(&self->step, 2);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Node_SetAlphaTree(void *, f32);
extern "C" void Node3D_SetUniformScale(void *, f32);
extern "C" void Node3D_SetRotationZ(void *, f32);
extern "C" void Node3D_SetRotationY(void *, f32);
extern "C" void Node3D_SetRotationX(void *, f32);
extern "C" void Node3D_SetX(void *, f32);
extern "C" void Node3D_SetY(void *, f32);
extern "C" void fn_1_716D50(u8 *arg0) {
    (*(VDelObj75CB **)(arg0 + 0x700))->vf10(1);
    Node_SetAlphaTree(*(void **)(arg0 + 0x700), 1.0f);
    Node3D_SetUniformScale(*(void **)(arg0 + 0x700), 1.0f);
    Node3D_SetRotationZ(*(void **)(arg0 + 0x700), 0.0f);
    (*(VDelObj75CB **)(arg0 + 0x704))->vf10(1);
    Node_SetAlphaTree(*(void **)(arg0 + 0x704), 1.0f);
    Node3D_SetUniformScale(*(void **)(arg0 + 0x704), 1.0f);
    Node3D_SetRotationY(*(void **)(arg0 + 0x704), 0.0f);
    Node3D_SetRotationX(*(void **)(arg0 + 0x704), 0.0f);
    (*(VDelObj75CB **)(arg0 + 0x708))->vf10(1);
    Node_SetAlphaTree(*(void **)(arg0 + 0x708), 1.0f);
    Node3D_SetUniformScale(*(void **)(arg0 + 0x708), 1.0f);
    Node3D_SetRotationZ(*(void **)(arg0 + 0x708), 0.0f);
    Node3D_SetUniformScale(arg0 + 0x610, 1.0f);
    Node3D_SetRotationY(arg0 + 0x610, 0.0f);
    Node3D_SetX(arg0 + 0x610, 128.0f);
    Node3D_SetY(arg0 + 0x610, 14.0f);
    Node_SetAlphaTree(*(void **)(arg0 + 0x70C), 0.0f);
}
#pragma cplusplus reset

s32 fn_1_716E84(void *arg0, f32 *out, f32 a, f32 b) {
    s32 ok;
    f32 range;
    f32 pos;
    if (a > b) {
        a = b;
    }
    range = b - a;
    ok = 1;
    if (range < 0.0f) {
        range = 0.0f;
    }
    pos = *(f32 *)((u8 *)arg0 + 0x72C) - a;
    if (pos < 0.0f) {
        pos = 0.0f;
        ok = 0;
    }
    if (pos > range) {
        pos = range;
        ok = 0;
    }
    *out = pos / range;
    return ok;
}

f32 fn_1_716EEC(void *arg0, f32 x) {
    if (x > 6.2831855f) {
        x -= 6.2831855f;
    }
    if (x > 3.1415927f) {
        x -= 6.2831855f;
    } else if (x < -3.1415927f) {
        x += 6.2831855f;
    }
    return x;
}

extern void *Engine_GetPad(void);
extern void *PadManager_GetMergedPad(void *, s32);
extern s32 MergedPad_IsGcPadConnected(void *);
extern void ***PadManager_GetGcPad(void *, s32);
extern void *PadManager_GetRemote(void *, s32);
extern s32 Remote_GetDeviceKind(void *);
extern void Input_SetControllerType(s32, s32);
#pragma cplusplus on
extern "C" void fn_1_716F34(void *arg0) {
    if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), 0)) != 0) {
        if (((V716F34 *)PadManager_GetGcPad(Engine_GetPad(), 0))->vf14(6) != 0 ||
            ((V716F34 *)PadManager_GetGcPad(Engine_GetPad(), 0))->vf14(8) != 0) {
            Input_SetControllerType(0, 3);
            return;
        }
    }
    switch (Remote_GetDeviceKind(PadManager_GetRemote(Engine_GetPad(), 0))) {
    case 1:
        Input_SetControllerType(0, 0);
        break;
    case 2:
        Input_SetControllerType(0, 1);
        break;
    case 3:
        Input_SetControllerType(0, 2);
        break;
    default:
        Input_SetControllerType(0, 0);
        break;
    }
}

#pragma cplusplus on
extern "C" void *Engine_GetPad(void);
extern "C" void *PadManager_GetMergedPad(void *, s32);
extern "C" s32 MergedPad_IsGcPadConnected(void *);
extern "C" void *PadManager_GetRemote(void *, s32);
extern "C" s32 Remote_GetDeviceKind(void *);
extern "C" void fn_1_717030(void *arg0) {
    u8 *a = (u8 *)arg0;
    if (Remote_GetDeviceKind(PadManager_GetRemote(Engine_GetPad(), 0)) == 1) {
        ((VDelObj75CB *)(a + 0xD30))->vf10(1);
        ((VDelObj75CB *)(a + 0xE30))->vf10(0);
        ((VDelObj75CB *)(a + 0xF30))->vf10(0);
    } else if (Remote_GetDeviceKind(PadManager_GetRemote(Engine_GetPad(), 0)) == 2) {
        ((VDelObj75CB *)(a + 0xD30))->vf10(0);
        ((VDelObj75CB *)(a + 0xE30))->vf10(1);
        ((VDelObj75CB *)(a + 0xF30))->vf10(0);
    } else if (Remote_GetDeviceKind(PadManager_GetRemote(Engine_GetPad(), 0)) == 3) {
        ((VDelObj75CB *)(a + 0xD30))->vf10(0);
        ((VDelObj75CB *)(a + 0xE30))->vf10(0);
        ((VDelObj75CB *)(a + 0xF30))->vf10(1);
    } else {
        ((VDelObj75CB *)(a + 0xD30))->vf10(0);
        ((VDelObj75CB *)(a + 0xE30))->vf10(0);
        ((VDelObj75CB *)(a + 0xF30))->vf10(0);
    }
    if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), 0)) != 0) {
        ((VDelObj75CB *)(a + 0x1030))->vf10(1);
    } else {
        ((VDelObj75CB *)(a + 0x1030))->vf10(0);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

f32 flash_7167B8 = 1.0f;
void *lbl_1_data_167B94[33] = {
    0, 0, (void *)fn_1_715254, (void *)UpdateTask_TryCast, (void *)ScreenBase_ForgetChild, (void *)Screen_RunState,
    (void *)ScreenBase_Release, (void *)ScreenBase_Init, (void *)fn_1_71552C, (void *)fn_1_7154E4,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_715550, (void *)fn_1_715658,
    (void *)fn_1_715698, (void *)fn_1_715C84, (void *)ScreenBase_UpdateDone, (void *)fn_1_715D44, (void *)ScreenBase_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)ScreenBase_UpdateHide, (void *)ScreenBase_ShowHiddenPage, (void *)ScreenBase_UpdateReturn,
    (void *)ScreenBase_CompilePictures, (void *)Screen_OpenSheet, (void *)ScreenBase_ShowSheetLayer, (void *)ScreenBase_HideSheetLayer, (void *)ScreenBase_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume
};
char lbl_1_data_167C18[16] = "/movie/op.thp";

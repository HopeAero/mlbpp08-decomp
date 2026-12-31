/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);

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
extern const s32 lbl_1_rodata_46488[];
void Scene_SetFiles(void *, void *, s32);
extern void *LogoScene_Create(void *);
extern void BootScene_Destroy(void *);
extern void StepState_Create(void *);
extern void StepState_Set(void *, s32);
extern void *lbl_1_data_1679E0[];
void BootScene_DestroyThunk(void *arg0) {
    BootScene_Destroy((u8 *)arg0 - 0x48);
}

void *LogoScene_New(void *arg0) {
    void *p = Memory_New(0x68);
    if (p != 0) {
        p = LogoScene_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *LogoScene_Create(void *arg0) {
    extern void *ScreenBase_Create(void *);
    extern void StepState_Create(void *);
    extern void StepState_Set(void *, s32);
    extern void *lbl_1_data_1679E0[];
    u8 *p = arg0;
    ScreenBase_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_1679E0);
    *(s32 *)(p + 0x48) = 0;
    *(s32 *)(p + 0x50) = 0;
    StepState_Create(p + 0x54);
    *(s32 *)(p + 0x60) = 0;
    *(s32 *)(p + 0x64) = 0;
    StepState_Set(p + 0x54, 0);
    return p;
}

#pragma cplusplus on
extern "C" void *LogoScene_Destroy(void *arg0, s32 arg1) {
    extern void StepState_Destroy(void *, s32);
    extern void ScreenBase_Destroy(void *, s32);
    if (arg0 != 0) {
        VDelObj75CB *a = *(VDelObj75CB **)((u8 *)arg0 + 0x50);
        *(void **)arg0 = ((u8 *)lbl_1_data_1679E0);
        if (a != 0) {
            if (a != 0) {
                a->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x50) = 0;
        }
        VDelObj75CB *b = *(VDelObj75CB **)((u8 *)arg0 + 0x4C);
        if (b != 0) {
            if (b != 0) {
                b->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x4C) = 0;
        }
        VDelObj75CB *c = *(VDelObj75CB **)((u8 *)arg0 + 0x48);
        if (c != 0) {
            if (c != 0) {
                c->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x48) = 0;
        }
        StepState_Destroy((u8 *)arg0 + 0x54, -1);
        ScreenBase_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void LogoScene_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_46488), 1);
    Screen_SetState(arg0, 2);
}

void LogoScene_AreFilesReady(void) { Scene_AreFilesLoaded(Scene_GetManager()); }

extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void *Engine_GetRootNode(void);
extern void Screen_AttachNode(void *, void *);
extern void Camera_SetClearsColor(void *, s32);
extern void Math_SetFourOnes(f32 *);
extern void Color_SetFromInts(f32 *, s32, s32, s32, s32);
extern void Camera_SetClearColor(void *, f32 *);
void LogoScene_BuildPicture(u8 *arg0);
extern void Fade_SetColor(s32, s32, s32);
extern void Fade_StartTo(f32);
extern void ModelFiles_Get(void);
extern void ModelFiles_RequestBasics(void);
extern void ScreenBase_ForgetChild(void);
extern void ScreenBase_Release(void);
extern void Screen_EndSheet(void);
extern void Screen_OpenSheet(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_StartBuild(void);
extern void Screen_Suspend(void);
extern void Screen_WaitFiles(void);
extern void LogoScene_Build(u8 *arg0);
extern void LogoScene_Update(u8 *arg0);
extern void LogoScene_GoToMovie(void);
extern void ScreenBase_Init(void);
extern void ScreenBase_CompilePictures(void);
extern void ScreenBase_UpdateHide(void);
extern void ScreenBase_ShowHiddenPage(void);
extern void ScreenBase_UpdateReturn(void);
extern void ScreenBase_UpdateEnter(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateSheet(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_ShowSheetLayer(void);
extern void ScreenBase_HideSheetLayer(void);
extern void ScreenBase_ShowMainLayers(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_46488[2] = { 47, 0 };
const s32 lbl_1_rodata_46490[1] = { 257 };

void LogoScene_Build(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    void *p;

    p = Memory_New(0x100);
    if (p != 0) {
        p = ((void *(*)(void *))Scene_Init)(p);
    }
    *(void **)(arg0 + 0x48) = p;
    Screen_AttachNode(*(void **)(arg0 + 0x48), Engine_GetRootNode());
    p = Memory_New(0x2C0);
    if (p != 0) {
        p = ((void *(*)(void *))Camera_Create)(p);
    }
    *(void **)(arg0 + 0x4C) = p;
    Screen_AttachNode(*(void **)(arg0 + 0x4C), *(void **)(arg0 + 0x48));
    Camera_SetClearsColor(*(void **)(arg0 + 0x4C), 1);
    Math_SetFourOnes(v);
    Color_SetFromInts(v, 0xF8, 0xF8, 0xF8, 0x80);
    Camera_SetClearColor(*(void **)(arg0 + 0x4C), v);
    LogoScene_BuildPicture(arg0);
    Fade_SetColor(0, 0, 0);
    Fade_StartTo(1.0f);
    ModelFiles_Get();
    ModelFiles_RequestBasics();
    Screen_SetState(arg0, 5);
}

extern s32 fn_1_8B374(void *);
extern s32 ModelFiles_IsBasicsReady(void);
extern const s32 lbl_1_rodata_46490[];
s32 LogoScene_ShowLogo(u8 *arg0, s32 arg1);
int LogoScene_IsFadeInDone(u8 *arg0);
s32 LogoScene_WaitLogo(u8 *arg0, u32 arg1);
int LogoScene_IsFadeOutDone(u8 *arg0);
void LogoScene_Update(u8 *arg0) {
    switch (fn_1_8B374(arg0 + 0x54)) {
    case 0:
        if (LogoScene_ShowLogo(arg0, *(s32 *)(arg0 + 0x60))) {
            StepState_Set(arg0 + 0x54, 1);
        }
        break;
    case 1:
        if (LogoScene_IsFadeInDone(arg0)) {
            StepState_Set(arg0 + 0x54, 2);
        }
        break;
    case 2:
        if (LogoScene_WaitLogo(arg0, ((const u8 *)lbl_1_rodata_46490)[*(s32 *)(arg0 + 0x60)])) {
            StepState_Set(arg0 + 0x54, 3);
        }
        break;
    case 3:
        if (LogoScene_IsFadeOutDone(arg0)) {
            if (*(s32 *)(arg0 + 0x60) == 3) {
                ModelFiles_Get();
                if (!ModelFiles_IsBasicsReady()) {
                    break;
                }
            }
            if (++*(s32 *)(arg0 + 0x60) == 4) {
                StepState_Set(arg0 + 0x54, 4);
            } else {
                StepState_Set(arg0 + 0x54, 0);
            }
        }
        break;
    case 4:
        Screen_SetState(arg0, 7);
        break;
    }
}

void Scene_RequestNoHistory(void *, long);
void LogoScene_GoToMovie(void) {
    Scene_RequestNoHistory(Scene_GetManager(), 3);
}

extern void *Picture_Create(void);
extern void Picture_Load(void *, s32, void *);
extern void Fade_UncoverFrom(s32, s32, s32, s32);
extern s32 Input_IsFinishPressed(s32);
extern void Fade_CoverWith(s32, s32, s32, s32);
extern void *lbl_1_data_1679D0[];
void LogoScene_BuildPicture(u8 *arg0) {
    void *p = Memory_New(0x100);
    if (p != 0) {
        p = Picture_Create();
    }
    *(void **)(arg0 + 0x50) = p;
    Screen_AttachNode(p, *(void **)(arg0 + 0x48));
}

s32 LogoScene_ShowLogo(u8 *arg0, s32 arg1) {
    Picture_Load(*(void **)(arg0 + 0x50), 0x2f, lbl_1_data_1679D0[arg1]);
    Fade_UncoverFrom(0x40, 0, 0, 0);
    return 1;
}

int LogoScene_IsFadeInDone(u8 *arg0) {
    return !Fade_IsRunning();
}

s32 LogoScene_WaitLogo(u8 *arg0, u32 arg1) {
    *(s32 *)(arg0 + 0x64) += 1;
    if (Input_IsFinishPressed(0) != 0 && arg1 == 1) {
        *(s32 *)(arg0 + 0x64) = 0x78;
    }
    if (*(s32 *)(arg0 + 0x64) >= 0x78) {
        *(s32 *)(arg0 + 0x64) = 0;
        Fade_CoverWith(0x40, 0, 0, 0);
        return 1;
    }
    return 0;
}

int LogoScene_IsFadeOutDone(u8 *arg0) {
    return !Fade_IsRunning();
}

void * lbl_1_data_1679D0[4] = { (void *)0x40040418, (void *)0x40080744, (void *)0x400000c8, (void *)0x40180890 };
void *lbl_1_data_1679E0[34] = {
    0, 0, (void *)LogoScene_Destroy, (void *)UpdateTask_TryCast, (void *)ScreenBase_ForgetChild, (void *)Screen_RunState,
    (void *)ScreenBase_Release, (void *)ScreenBase_Init, (void *)LogoScene_AreFilesReady, (void *)LogoScene_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LogoScene_Build, (void *)ScreenBase_UpdateEnter,
    (void *)LogoScene_Update, (void *)LogoScene_GoToMovie, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)ScreenBase_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)ScreenBase_UpdateHide, (void *)ScreenBase_ShowHiddenPage, (void *)ScreenBase_UpdateReturn,
    (void *)ScreenBase_CompilePictures, (void *)Screen_OpenSheet, (void *)ScreenBase_ShowSheetLayer, (void *)ScreenBase_HideSheetLayer, (void *)ScreenBase_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, 0
};

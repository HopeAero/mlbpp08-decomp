/* LogoScene and BootScene. Code from 0x714A14 to 0x715030 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "FCE6CWidget.h"
#include "game/match/celebration_cast.h"
#include "game/match/hud/batter_panel.h"
#include "game/match/recorded_camera.h"
#include "engine/math/math.h"
#include "engine/system/scene.h"
#include "game/edit/looks_editor.h"
#include "game/mii/mii.h"
#include "game/roster/pitch_list.h"
#include "game/roster/player_code.h"
#include "game/season/ui/travel_map.h"
#include "engine/gfx/camera.h"
#include "game/menu/name_keyboard.h"

/* 0x68 bytes */
typedef struct LogoScene {
    /* 00 */ ScreenBase base;
    /* 50 */ void *unk50;
    /* 54 */ u8 stepState[12];
    /* 60 */ s32 unk60;
    /* 64 */ s32 unk64;
} LogoScene;

#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    return a && b;
}

#pragma cplusplus on
static inline int Call77499C(V77499C *self) { return self->v1C(); }
static inline void CallWidget_v44(Unk25DB90Sub *self, void *arg) { self->vf44(arg); }
static inline void Call17B4B0_v08(V17B4B0 *self) { self->v08(); }
static inline void Call17B4B0_v10(V17B4B0 *self, int a) { self->v10(a); }
static inline s32 CallPad74B81C_v18(VPad74B81C *self, s32 button) { return self->v18(button); }
static inline void Call17B4B4_v50(V17B4B4 *self, int a) { self->v50(a); }
#pragma cplusplus reset

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(ObjV7585D0 *self) { self->vfFC(); }
#pragma cplusplus reset
extern const s32 lbl_1_rodata_46488[];
extern void *LogoScene_Create(void *);
extern void BootScene_Destroy(void *);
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
    extern void *lbl_1_data_1679E0[];
    u8 *p = arg0;
    ScreenBase_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_1679E0);
    *(s32 *)((u8 *)&*(void * *)((u8 *)((LogoScene *)p) + OFFSET_OF(LogoScene, base.unk48))) = 0;
    *(s32 *)((u8 *)&((LogoScene *)p)->unk50) = 0;
    StepState_Create(((LogoScene *)p)->stepState);
    ((LogoScene *)p)->unk60 = 0;
    ((LogoScene *)p)->unk64 = 0;
    StepState_Set(p + OFFSET_OF(LogoScene, stepState), 0);
    return p;
}

#pragma cplusplus on
extern "C" void *LogoScene_Destroy(void *arg0, s32 arg1) {
    extern s32 *StepState_Destroy(void *, s32);
    if (arg0 != 0) {
        VDelObj75CB *a = ((VDelObj75CB *)((LogoScene *)arg0)->unk50);
        *(void **)arg0 = ((u8 *)lbl_1_data_1679E0);
        if (a != 0) {
            if (a != 0) {
                a->vf08(1);
            }
            ((LogoScene *)arg0)->unk50 = 0;
        }
        VDelObj75CB *b = ((VDelObj75CB *)*(void * *)((u8 *)((LogoScene *)arg0) + OFFSET_OF(LogoScene, base.unk4C)));
        if (b != 0) {
            if (b != 0) {
                b->vf08(1);
            }
            *(void * *)((u8 *)((LogoScene *)arg0) + OFFSET_OF(LogoScene, base.unk4C)) = 0;
        }
        VDelObj75CB *c = ((VDelObj75CB *)*(void * *)((u8 *)((LogoScene *)arg0) + OFFSET_OF(LogoScene, base.unk48)));
        if (c != 0) {
            if (c != 0) {
                c->vf08(1);
            }
            *(void * *)((u8 *)((LogoScene *)arg0) + OFFSET_OF(LogoScene, base.unk48)) = 0;
        }
        StepState_Destroy(((LogoScene *)arg0)->stepState, -1);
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

void LogoScene_BuildPicture(u8 *arg0);
extern void *ModelFiles_Get(void);
extern void ModelFiles_RequestBasics(void);
extern void Screen_EndSheet(void *);
extern void Screen_OpenSheet(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_WaitFiles(void *);
extern void LogoScene_Build(u8 *arg0);
extern void LogoScene_Update(u8 *arg0);
extern void LogoScene_GoToMovie(void);
const s32 lbl_1_rodata_46488[2] = { FILE_env_title_logo, 0 };
const s32 lbl_1_rodata_46490[1] = { 257 };

void LogoScene_Build(u8 *arg0) {
    LogoScene *self = (LogoScene *)arg0;
    f32 v[4] __attribute__((aligned(16)));
    void *p;

    p = Memory_New(0x100);
    if (p != 0) {
        p = ((void *(*)(void *))Scene_Init)(p);
    }
    *(void * *)((u8 *)self + OFFSET_OF(LogoScene, base.unk48)) = p;
    Screen_AttachNode(*(void * *)((u8 *)self + OFFSET_OF(LogoScene, base.unk48)), Engine_GetRootNode());
    p = Memory_New(0x2C0);
    if (p != 0) {
        p = ((void *(*)(void *))Camera_Create)(p);
    }
    *(void * *)((u8 *)self + OFFSET_OF(LogoScene, base.unk4C)) = p;
    Screen_AttachNode(*(void * *)((u8 *)self + OFFSET_OF(LogoScene, base.unk4C)), *(void * *)((u8 *)self + OFFSET_OF(LogoScene, base.unk48)));
    Camera_SetClearsColor(*(void * *)((u8 *)self + OFFSET_OF(LogoScene, base.unk4C)), 1);
    Math_SetFourOnes(v);
    Color_SetFromInts(v, 0xF8, 0xF8, 0xF8, 0x80);
    Camera_SetClearColor(*(void * *)((u8 *)self + OFFSET_OF(LogoScene, base.unk4C)), v);
    LogoScene_BuildPicture((u8 *)self);
    Fade_SetColor(0, 0, 0);
    Fade_StartTo(1.0f);
    ModelFiles_Get();
    ModelFiles_RequestBasics();
    Screen_SetState((u8 *)self, 5);
}

extern s32 fn_1_8B374(void *);
extern s32 ModelFiles_IsBasicsReady(void);
extern const s32 lbl_1_rodata_46490[];
s32 LogoScene_ShowLogo(u8 *arg0, s32 arg1);
int LogoScene_IsFadeInDone(u8 *arg0);
s32 LogoScene_WaitLogo(u8 *arg0, u32 arg1);
int LogoScene_IsFadeOutDone(u8 *arg0);
void LogoScene_Update(u8 *arg0) {
    switch (fn_1_8B374(((LogoScene *)arg0)->stepState)) {
    case 0:
        if (LogoScene_ShowLogo(arg0, ((LogoScene *)arg0)->unk60)) {
            StepState_Set(arg0 + OFFSET_OF(LogoScene, stepState), 1);
        }
        break;
    case 1:
        if (LogoScene_IsFadeInDone(arg0)) {
            StepState_Set(arg0 + OFFSET_OF(LogoScene, stepState), 2);
        }
        break;
    case 2:
        if (LogoScene_WaitLogo(arg0, ((const u8 *)lbl_1_rodata_46490)[((LogoScene *)arg0)->unk60])) {
            StepState_Set(arg0 + OFFSET_OF(LogoScene, stepState), 3);
        }
        break;
    case 3:
        if (LogoScene_IsFadeOutDone(arg0)) {
            if (((LogoScene *)arg0)->unk60 == 3) {
                ModelFiles_Get();
                if (!ModelFiles_IsBasicsReady()) {
                    break;
                }
            }
            if (++((LogoScene *)arg0)->unk60 == 4) {
                StepState_Set(arg0 + OFFSET_OF(LogoScene, stepState), 4);
            } else {
                StepState_Set(arg0 + OFFSET_OF(LogoScene, stepState), 0);
            }
        }
        break;
    case 4:
        Screen_SetState(arg0, 7);
        break;
    }
}

void LogoScene_GoToMovie(void) {
    Scene_RequestNoHistory(Scene_GetManager(), 3);
}

extern void *Picture_Create(void);
extern void Picture_Load(void *, s32, s32);
extern s32 Input_IsFinishPressed(s32);
extern void Fade_CoverWith(s32, s32, s32, s32);
extern void *lbl_1_data_1679D0[];
void LogoScene_BuildPicture(u8 *arg0) {
    LogoScene *self = (LogoScene *)arg0;
    void *p = Memory_New(0x100);
    if (p != 0) {
        p = Picture_Create();
    }
    self->unk50 = p;
    Screen_AttachNode(p, *(void * *)((u8 *)self + OFFSET_OF(LogoScene, base.unk48)));
}

s32 LogoScene_ShowLogo(u8 *arg0, s32 arg1) {
    Picture_Load(((LogoScene *)arg0)->unk50, FILE_env_title_logo, (s32)lbl_1_data_1679D0[arg1]);
    Fade_UncoverFrom(0x40, 0, 0, 0);
    return 1;
}

int LogoScene_IsFadeInDone(u8 *arg0) {
    return !Fade_IsRunning();
}

s32 LogoScene_WaitLogo(u8 *arg0, u32 arg1) {
    LogoScene *self = (LogoScene *)arg0;
    self->unk64 += 1;
    if (Input_IsFinishPressed(0) != 0 && arg1 == 1) {
        self->unk64 = 0x78;
    }
    if (self->unk64 >= 0x78) {
        self->unk64 = 0;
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

/* OpeningMovieScene. Code from 0x717218 to 0x7176B8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/system/types.h"
#include "game/ui/screen_types.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "FCE6CWidget.h"
#include "game/match/celebration_cast.h"
#include "game/match/game_root.h"
#include "game/match/recorded_camera.h"
#include "engine/gfx/movie.h"
#include "engine/math/math.h"
#include "engine/system/scene.h"
#include "game/edit/looks_editor.h"
#include "game/mii/mii.h"
#include "game/season/ui/travel_map.h"
#include "game/match/hud/edge_marks.h"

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

extern void ***PadManager_GetGcPad(void *, s32);
extern void *PadManager_GetRemote(void *, s32);
#pragma cplusplus on

#pragma cplusplus on
extern "C" void *PadManager_GetRemote(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset
void *OpeningMovieScene_Create(void *arg0);

void *OpeningMovieScene_New(void *arg0) {
    void *p = Memory_New(0x490);
    if (p != 0) {
        p = OpeningMovieScene_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* 0x490 bytes */
typedef struct OpeningMovieScene {
    /* 000 */ ScreenBase base;
    /* 050 */ u8 pad50[0x30];
    /* 080 */ Scene scene;
    /* 180 */ CameraCell camera;
    /* 440 */ u8 movieView[0x50];
} OpeningMovieScene;

void *OpeningMovieScene_Create(void *arg0) {
    extern void *lbl_1_data_167C2C[];
    ScreenBase_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_167C2C);
    *(s32 *)((u8 *)((OpeningMovieScene *)arg0) + OFFSET_OF(OpeningMovieScene, base.unk48)) = 0;
    Movie_Create(((u8 *)((OpeningMovieScene *)arg0) + OFFSET_OF(OpeningMovieScene, base.unk4C)));
    Scene_Init(&((OpeningMovieScene *)arg0)->scene);
    Camera_Create(((OpeningMovieScene *)arg0)->camera.camera);
    MovieView_Create(((OpeningMovieScene *)arg0)->movieView);
    return arg0;
}

void *OpeningMovieScene_Destroy(void *arg0, s32 arg1) {
    extern void MovieView_Destroy(void *, s32);
    extern void Camera_Destroy(void *, s32);
    if (arg0 != NULL) {
        MovieView_Destroy(((OpeningMovieScene *)arg0)->movieView, -1);
        Camera_Destroy(((OpeningMovieScene *)arg0)->camera.camera, -1);
        Scene_Destroy(&((OpeningMovieScene *)arg0)->scene, -1);
        Movie_Destroy(((u8 *)((OpeningMovieScene *)arg0) + OFFSET_OF(OpeningMovieScene, base.unk4C)), -1);
        ScreenBase_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern const s32 lbl_1_rodata_46538[];
void OpeningMovieScene_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_46538), 1);
    Screen_SetState(arg0, 2);
}
#pragma cplusplus on
struct Pad7173E4 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual s32 v18(s32); };
extern "C" {
s32 Fade_SetOpacity(f32);
void *PadManager_GetRemote(void *, s32);
void ***PadManager_GetGcPad(void *, s32);
s32 Movie_InitPlayer(void *);
s32 Movie_IsPlaying(void *);
void Movie_StopOnError(void *);
void MovieView_SetMovie(void *, void *);
s32 Movie_UpdateLoad(void *, void *);
void Camera_SetMode(void *, s32);
}
extern "C" void *lbl_1_data_167C28;
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_OpenSheet(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void OpeningMovieScene_AreFilesReady(void);
extern "C" void OpeningMovieScene_Update(void *self_);
extern "C" void OpeningMovieScene_UpdateLeave(void *arg0);
extern u8 lbl_1_data_167C18[];
const s32 lbl_1_rodata_46538[1] = { 0 };

#pragma cplusplus reset

void OpeningMovieScene_AreFilesReady(void) { Scene_AreFilesLoaded(Scene_GetManager()); }

#pragma cplusplus on
extern "C" void OpeningMovieScene_Update(void *self_) {
    s32 i;
    Pad7173E4 *a;
    Pad7173E4 *b;
    u8 *self = (u8 *)self_;
    switch (*(s32 *)((u8 *)((OpeningMovieScene *)self) + OFFSET_OF(OpeningMovieScene, base.unk48))) {
    case 0:
        if (fn_1_DA32C(Scene_GetManager()) != 0) {
            Scene_HideBackground(Scene_GetManager());
        }
        if (Movie_InitPlayer(((u8 *)((OpeningMovieScene *)self) + OFFSET_OF(OpeningMovieScene, base.unk4C))) != 0) {
            Screen_AttachNode(&((OpeningMovieScene *)self)->scene, GameRoot_GetScreenLayer());
            Screen_AttachNode(((OpeningMovieScene *)self)->camera.camera, self + OFFSET_OF(OpeningMovieScene, scene));
            Camera_SetMode(self + OFFSET_OF(OpeningMovieScene, camera), 3);
            Screen_AttachNode(((OpeningMovieScene *)self)->movieView, self + OFFSET_OF(OpeningMovieScene, scene));
            MovieView_SetMovie(self + OFFSET_OF(OpeningMovieScene, movieView), self + OFFSET_OF(OpeningMovieScene, base.unk4C));
            Fade_SetOpacity(0.0f);
            *(s32 *)((u8 *)((OpeningMovieScene *)self) + OFFSET_OF(OpeningMovieScene, base.unk48)) = 1;
        }
        break;
    case 1:
        switch (Movie_UpdateLoad(((u8 *)((OpeningMovieScene *)self) + OFFSET_OF(OpeningMovieScene, base.unk4C)), lbl_1_data_167C28)) {
        case 0:
            Movie_SetPlay(self + OFFSET_OF(OpeningMovieScene, base.unk4C), 1);
            *(s32 *)((u8 *)((OpeningMovieScene *)self) + OFFSET_OF(OpeningMovieScene, base.unk48)) = 2;
            break;
        case 1:
            *(s32 *)((u8 *)((OpeningMovieScene *)self) + OFFSET_OF(OpeningMovieScene, base.unk48)) = 3;
            break;
        }
        break;
    case 2: {

        for (i = 0; i < 2; i++) {
            a = (Pad7173E4 *)PadManager_GetGcPad(Engine_GetPad(), 0);
            b = (Pad7173E4 *)PadManager_GetRemote(Engine_GetPad(), 0);
            if (a->v18(8) || a->v18(9) || a->v18(6) || b->v18(8) || b->v18(9) || b->v18(6)) {
                Movie_SetPlay(self + OFFSET_OF(OpeningMovieScene, base.unk4C), 0);
            }
        }
        Movie_StopOnError(((u8 *)((OpeningMovieScene *)self) + OFFSET_OF(OpeningMovieScene, base.unk4C)));
        if (Movie_IsPlaying(self + OFFSET_OF(OpeningMovieScene, base.unk4C)) == 0) {
            *(s32 *)((u8 *)((OpeningMovieScene *)self) + OFFSET_OF(OpeningMovieScene, base.unk48)) = 3;
        }
        break;
    }
    case 3:
        Fade_SetOpacity(1.0f);
        Movie_Release(((u8 *)((OpeningMovieScene *)self) + OFFSET_OF(OpeningMovieScene, base.unk4C)));
        if (fn_1_DA32C(Scene_GetManager()) == 0) {
            Scene_ShowBackground(Scene_GetManager());
        }
        Scene_RequestChange(Scene_GetManager(), 4);
        ((int (*)(void *, s32))Screen_SetState)(self, 7);
        break;
    }
}
#pragma cplusplus reset

void OpeningMovieScene_UpdateLeave(void *arg0) {
    Scene_RequestChange(Scene_GetManager(), 4);
    Screen_SetState(arg0, 8);
}

#pragma dont_inline on

void * lbl_1_data_167C28 = (void *)&lbl_1_data_167C18;
void *lbl_1_data_167C2C[33] = {
    0, 0, (void *)OpeningMovieScene_Destroy, (void *)UpdateTask_TryCast, (void *)ScreenBase_ForgetChild, (void *)Screen_RunState,
    (void *)ScreenBase_Release, (void *)ScreenBase_Init, (void *)OpeningMovieScene_AreFilesReady, (void *)OpeningMovieScene_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ScreenBase_Build, (void *)ScreenBase_UpdateEnter,
    (void *)OpeningMovieScene_Update, (void *)OpeningMovieScene_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)ScreenBase_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)ScreenBase_UpdateHide, (void *)ScreenBase_ShowHiddenPage, (void *)ScreenBase_UpdateReturn,
    (void *)ScreenBase_CompilePictures, (void *)Screen_OpenSheet, (void *)ScreenBase_ShowSheetLayer, (void *)ScreenBase_HideSheetLayer, (void *)ScreenBase_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume
};

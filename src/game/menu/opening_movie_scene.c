/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "FCE6CWidget.h"
extern int Screen_SetState();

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
void Scene_SetFiles(void *, void *, s32);

extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void Screen_AttachNode(void *, void *);

extern void *Engine_GetPad(void);
extern void ***PadManager_GetGcPad(void *, s32);
extern void *PadManager_GetRemote(void *, s32);
#pragma cplusplus on

#pragma cplusplus on
extern "C" void *Engine_GetPad(void);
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

void *OpeningMovieScene_Create(void *arg0) {
    extern void *ScreenBase_Create(void *);
    extern void Movie_Create(void *);
    extern void Scene_Init(void *);
    extern void Camera_Create(void *);
    extern void MovieView_Create(void *);
    extern void *lbl_1_data_167C2C[];
    ScreenBase_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_167C2C);
    *(s32 *)((u8 *)arg0 + 0x48) = 0;
    Movie_Create((u8 *)arg0 + 0x4C);
    Scene_Init((u8 *)arg0 + 0x80);
    Camera_Create((u8 *)arg0 + 0x180);
    MovieView_Create((u8 *)arg0 + 0x440);
    return arg0;
}

void *OpeningMovieScene_Destroy(void *arg0, s32 arg1) {
    extern void MovieView_Destroy(void *, s32);
    extern void Camera_Destroy(void *, s32);
    extern void Scene_Destroy(void *, s32);
    extern void Movie_Destroy(void *, s32);
    extern void ScreenBase_Destroy(void *, s32);
    if (arg0 != NULL) {
        MovieView_Destroy((u8 *)arg0 + 0x440, -1);
        Camera_Destroy((u8 *)arg0 + 0x180, -1);
        Scene_Destroy((u8 *)arg0 + 0x80, -1);
        Movie_Destroy((u8 *)arg0 + 0x4C, -1);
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
void Screen_AttachNode(void *, void *);
void Fade_SetOpacity(f32);
void *GameRoot_GetScreenLayer(void);
void *Scene_GetManager(void);
void Scene_RequestChange(void *, s32);
void Scene_ShowBackground(void *);
void Scene_HideBackground(void *);
s32 fn_1_DA32C(void *);
void *Engine_GetPad(void);
void *PadManager_GetRemote(void *, s32);
void ***PadManager_GetGcPad(void *, s32);
s32 Movie_InitPlayer(void *);
void Movie_Release(void *);
void Movie_SetPlay(void *, s32);
s32 Movie_IsPlaying(void *);
void Movie_StopOnError(void *);
void MovieView_SetMovie(void *, void *);
s32 Movie_UpdateLoad(void *, void *);
void Camera_SetMode(void *, s32);
}
extern "C" void *lbl_1_data_167C28;
extern "C" void ScreenBase_ForgetChild(void);
extern "C" void ScreenBase_Release(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_OpenSheet(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void OpeningMovieScene_AreFilesReady(void);
extern "C" void OpeningMovieScene_Update(void *self_);
extern "C" void OpeningMovieScene_UpdateLeave(void *arg0);
extern "C" void ScreenBase_Init(void);
extern "C" void ScreenBase_CompilePictures(void);
extern "C" void ScreenBase_UpdateHide(void);
extern "C" void ScreenBase_ShowHiddenPage(void);
extern "C" void ScreenBase_UpdateReturn(void);
extern "C" void ScreenBase_Build(void);
extern "C" void ScreenBase_UpdateEnter(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateSheet(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_ShowSheetLayer(void);
extern "C" void ScreenBase_HideSheetLayer(void);
extern "C" void ScreenBase_ShowMainLayers(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
extern u8 lbl_1_data_167C18[];
const s32 lbl_1_rodata_46538[1] = { 0 };

extern "C" void OpeningMovieScene_Update(void *self_) {
    s32 i;
    Pad7173E4 *a;
    Pad7173E4 *b;
    u8 *self = (u8 *)self_;
    switch (*(s32 *)(self + 0x48)) {
    case 0:
        if (fn_1_DA32C(Scene_GetManager()) != 0) {
            Scene_HideBackground(Scene_GetManager());
        }
        if (Movie_InitPlayer(self + 0x4C) != 0) {
            Screen_AttachNode(self + 0x80, GameRoot_GetScreenLayer());
            Screen_AttachNode(self + 0x180, self + 0x80);
            Camera_SetMode(self + 0x180, 3);
            Screen_AttachNode(self + 0x440, self + 0x80);
            MovieView_SetMovie(self + 0x440, self + 0x4C);
            Fade_SetOpacity(0.0f);
            *(s32 *)(self + 0x48) = 1;
        }
        break;
    case 1:
        switch (Movie_UpdateLoad(self + 0x4C, lbl_1_data_167C28)) {
        case 0:
            Movie_SetPlay(self + 0x4C, 1);
            *(s32 *)(self + 0x48) = 2;
            break;
        case 1:
            *(s32 *)(self + 0x48) = 3;
            break;
        }
        break;
    case 2: {

        for (i = 0; i < 2; i++) {
            a = (Pad7173E4 *)PadManager_GetGcPad(Engine_GetPad(), 0);
            b = (Pad7173E4 *)PadManager_GetRemote(Engine_GetPad(), 0);
            if (a->v18(8) || a->v18(9) || a->v18(6) || b->v18(8) || b->v18(9) || b->v18(6)) {
                Movie_SetPlay(self + 0x4C, 0);
            }
        }
        Movie_StopOnError(self + 0x4C);
        if (Movie_IsPlaying(self + 0x4C) == 0) {
            *(s32 *)(self + 0x48) = 3;
        }
        break;
    }
    case 3:
        Fade_SetOpacity(1.0f);
        Movie_Release(self + 0x4C);
        if (fn_1_DA32C(Scene_GetManager()) == 0) {
            Scene_ShowBackground(Scene_GetManager());
        }
        Scene_RequestChange(Scene_GetManager(), 4);
        ((int (*)(void *, s32))Screen_SetState)(self, 7);
        break;
    }
}
#pragma cplusplus reset

void OpeningMovieScene_AreFilesReady(void) { Scene_AreFilesLoaded(Scene_GetManager()); }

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

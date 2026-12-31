/* Functions from 0x00425B94 to 0x004265A0 of ovl_main. */
#include "common.h"
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Math_CopyVec4_F118(void *, void *);
#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
void ListCursor_InitLine(void *, s32, s32, s32);
extern void CursorFrame_FitPictureFromFile(void *, s32, void *, s32);
extern void *CursorFrame_New(s32, s32);
extern void Math_ClearVec4(void *);
extern s32 Screen_GetLayer(void *, s32);
extern void Picture_Destroy(void *, int);
extern void Picture_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
void Math_ClearVec4(void *);
extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);
extern void Memory_Delete(void *);
extern void *SeasonScreen_Create(void *);
extern void Pane_Create(void *);
extern void Pane_Destroy(void *, s32);
extern void ListCursor_Create(void *);
extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void SeasonScreen_Destroy(void *, s32);
extern void SeasonScreen_Build(void *);
extern void Screen_AddTitle(void *, s32, s32);
extern void LifeBatterStatsMenu_Build(void *);
extern void Screen_SetState(void *, s32);
void *LifeBatterStatsMenu_Create(void *arg0);
extern void *lbl_1_data_135400[];
extern void fn_1_E4D1C(void *);
extern void *Math_SetPoint(void *, f32, f32);
extern void Math_CopyPoint(void *, void *);
extern s32 ListCursor_GetIndex(void *);
void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
class Obj425D84 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
class Obj425D24 {
public:
    virtual ~Obj425D24();
};
#pragma cplusplus reset


void CursorFrame_SetStill(s32, s32);
void Picture_Load(void *, s32, s32);


extern const s32 lbl_1_rodata_2A218[];
extern void SeasonScreen_Init(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_17308(void *);
#pragma cplusplus on
/* Creates the second page of a batter's statistics. */
extern "C" void *LifeBatterStatsMenu_New(s32 arg0) {
    void *p = Memory_New(0x3120);
    if (p != 0) {
        p = LifeBatterStatsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the second page of a batter's statistics. */
void *LifeBatterStatsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_135400);
    Pane_Create((u8 *)arg0 + 0x2BA0);
    __construct_array((u8 *)arg0 + 0x2C80, Picture_Create, Picture_Destroy, 0x100, 3);
    Picture_Create((u8 *)arg0 + 0x2F80);
    *(s32 *)((u8 *)arg0 + 0x3084) = 0;
    Math_ClearVec4((u8 *)arg0 + 0x3090);
    Math_ClearVec4((u8 *)arg0 + 0x30A0);
    *(u8 *)((u8 *)arg0 + 0x30B0) = 0;
    ListCursor_Create((u8 *)arg0 + 0x30B4);
    return arg0;
}

/* Deletes the second page of a batter's statistics. */
extern "C" void *LifeBatterStatsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x30B4, -1);
        Picture_Destroy((u8 *)arg0 + 0x2F80, -1);
        __destroy_arr((u8 *)arg0 + 0x2C80, Picture_Destroy, 0x100, 3);
        Pane_Destroy((u8 *)arg0 + 0x2BA0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Frees everything the second page of a batter's statistics built. */
extern "C" void LifeBatterStatsMenu_Release(u8 *arg0) {
    if (*(Obj425D24 **)(arg0 + 0x3084) != 0) {
        delete *(Obj425D24 **)(arg0 + 0x3084);
        *(Obj425D24 **)(arg0 + 0x3084) = 0;
    }
    fn_1_E4D1C(arg0);
}

/* Shows the cursor when the second page of a batter's statistics is in. */
extern "C" void LifeBatterStatsMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Obj425D84 **)(arg0 + 0x3084))->vf10(1);
}

/* Hides the cursor when the second page of a batter's statistics leaves. */
extern "C" void LifeBatterStatsMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(Obj425D84 **)(arg0 + 0x3084))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus reset
/* Asks for the files of the second page of a batter's statistics. */
void LifeBatterStatsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2A218), 1);
    Screen_SetState(arg0, 2);
}

/* Builds the second page of a batter's statistics when its files are in. */
void LifeBatterStatsMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0xF67, 0x40021D0C);
    LifeBatterStatsMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}
#pragma push
#pragma cplusplus  on
class V4260B4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24();
    virtual void v28(f32, f32);
};
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void Screen_Update(void *);
extern "C" void CursorFrame_SetStill(s32, s32);
extern "C" void Screen_SetState(void *, s32);
extern "C" void *LifeBattingStatsMenu_GetReturnScene(void);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void LifeBatterStatsMenu_PlaceCursor(u8 *arg0);
struct A425EA8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(s32); };
class S425EA8 { public:
    virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9();
    virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19();
    virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29();
    virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39();
    virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45();
    virtual void msg(void *, s32);
};
/* Handles the second page of a batter's statistics: go to the batting one or move along the table. */
extern "C" void LifeBatterStatsMenu_Update(u8 *self) {
    Screen_Update(self);
    if (Input_IsAcceptPressed(0)) {
        if (self[0x30B0]) {
            if (ListCursor_GetIndex(self + 0x30B4) == 1) {
                CursorFrame_SetStill(*(s32 *)(self + 0x3084), 1);
                ((A425EA8 *)(self + 0x2F80))->v10(1);
                self[0x30B0] = 0;
            } else {
                (*(A425EA8 **)(self + 0x3084))->v10(0);
                ((S425EA8 *)self)->msg((void *)0x15D, 0);
                Screen_SetState(self, 7);
            }
            (*(A425EA8 **)(self + 0x3080))->v2C(0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0)) {
        if (self[0x30B0]) {
            ((S425EA8 *)self)->msg(LifeBattingStatsMenu_GetReturnScene(), 0);
            Screen_SetState(self, 7);
        } else {
            (*(A425EA8 **)(self + 0x3080))->v2C(1);
            CursorFrame_SetStill(*(s32 *)(self + 0x3084), 0);
            ((A425EA8 *)(self + 0x2F80))->v10(0);
            self[0x30B0] = 1;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsLeftPressed(0)) {
        if (self[0x30B0] && ListCursor_MoveLeft(self + 0x30B4)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (self[0x30B0] && ListCursor_MoveRight(self + 0x30B4)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    LifeBatterStatsMenu_PlaceCursor(self);
}
#pragma cplusplus reset

static inline void v104260B4(void *p, s32 a) { ((V4260B4 *)p)->v10(a); }
static inline void v1C4260B4(void *p, s32 a) { ((V4260B4 *)p)->v1C(a); }
static inline void v284260B4(void *p, const f32 *v) { ((V4260B4 *)p)->v28(v[0], v[1]); }
#pragma cplusplus off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4260B4;
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_2A218[3] = { 3943, 4004, 0 };
const f32 lbl_1_rodata_2A224[1] = { 0.0f };

/* Builds the second page of statistics: buttons above and the table. */
void LifeBatterStatsMenu_Build(void * self_) {
    void ListCursor_SetIndex(void *, s32);
    void Screen_AttachNode(void *, s32);
    void Pane_SetRoot(void *, s32);
    s32 Life_IsPitcher(void);
    void LifeBatterStatsMenu_PlaceCursor(u8 *arg0);
    void *Vec2_InitZero(void *arg0);
    u8 * self = (u8 *)self_;
    extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
    extern void Vec_Subtract(void *, void *, void *);
    extern void *LifeStatsList_New(void *, s32, void *);
    extern u32 lbl_1_data_1353E8[];
    extern u32 lbl_1_data_1353F0[];
    Vec4260B4 a;
    Vec4260B4 b;
    Vec4260B4 c;
    Vec4260B4 d;
    Vec4260B4 e;
    Vec4260B4 f;
    Vec4260B4 g;
    Vec4260B4 h;
    u8 k;
    u8 j;
    u8 i;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    ((s32 (*)())Screen_AttachNode)(self + 0x2ba0, Screen_GetLayer(self, 0xc));
    ((s32 (*)())Pane_SetRoot)(self + 0x2ba0, 0);
    for (k = 0; k < 3; k++) {
        ((s32 (*)())Screen_AttachNode)(self + k * 0x100 + 0x2c80, (s32)(self + 0x2ba0));
        ((s32 (*)())Pane_SetRoot)(self + k * 0x100 + 0x2c80, 0);
    }
    SeasonLayout_GetPicturePosition(&e, 0xf67, 0x40021b60);
    Math_CopyVec4_F118(&a, &e);
    SeasonLayout_GetPicturePosition(&g, 0xf67, 0x40021b64);
    Vec_Subtract(&f, &g, &a);
    Math_CopyVec4_F118(&b, &f);
    Math_CopyVec4_F118(self + 0x3090, &a);
    Math_CopyVec4_F118(self + 0x30a0, &b);
    if (((s32 (*)())Life_IsPitcher)() != 0) {
        for (i = 0; i < 3; i++) {
            Picture_Load(&((u8 (*)[0x100])(self + 0x2c80))[i], 0xf67, lbl_1_data_1353F0[i]);
            Pane_SetPosXY(self + i * 0x100 + 0x2c80, a.x + b.x * (f32)i, a.y);
            v104260B4(self + i * 0x100 + 0x2c80, 1);
        }
        ListCursor_InitLine(self + 0x30b4, 3, 1, 0);
    } else {
        for (j = 0; j < 2; j++) {
            Picture_Load(&((u8 (*)[0x100])(self + 0x2c80))[j], 0xf67, lbl_1_data_1353E8[j]);
            Pane_SetPosXY(self + j * 0x100 + 0x2c80, a.x + b.x * (f32)j, a.y);
            v104260B4(self + j * 0x100 + 0x2c80, 1);
        }
        ListCursor_InitLine(self + 0x30b4, 2, 1, 0);
    }
    ((s32 (*)())ListCursor_SetIndex)(self + 0x30b4, 1);
    ((s32 (*)())Screen_AttachNode)(self + 0x2f80, (s32)(self + 0x2ba0));
    ((s32 (*)())Pane_SetRoot)(self + 0x2f80, 0);
    Picture_Load(self + 0x2f80, 0xf67, 0x40021ec8);
    Pane_SetPosXY(self + 0x2f80, a.x + b.x, a.y);
    Vec2_InitZero(&c);
    SeasonLayout_GetPicturePosition(&d, 0xf67, 0x40021b6c);
    Math_CopyVec4_F118(&c, Math_SetPoint(&h, d.x, d.y));
    *(void **)(self + 0x3080) = LifeStatsList_New(self, Screen_GetLayer(self, 0xb), &c);
    v1C4260B4(*(void **)(self + 0x3080), 0);
    v284260B4(*(void **)(self + 0x3080), (const f32 *)&d);
    *(void **)(self + 0x3084) = CursorFrame_New((s32)(self + 0x2ba0), 0);
    ((s32 (*)())Pane_SetRoot)(*(void **)(self + 0x3084), 0);
    CursorFrame_FitPictureFromFile(*(void **)(self + 0x3084), 0xf67, (void *)lbl_1_data_1353F0[0], 1);
    v104260B4(*(void **)(self + 0x3084), 0);
    CursorFrame_SetStill(*(s32 *)(self + 0x3084), 1);
    LifeBatterStatsMenu_PlaceCursor(self);
}
#pragma pop


/* Puts a point at zero. */
void *Vec2_InitZero(void *arg0) {
    f32 v[2] __attribute__((aligned(16)));
    Math_CopyPoint(arg0, Math_SetPoint(v, lbl_1_rodata_2A224[0], lbl_1_rodata_2A224[0]));
    return arg0;
}

/* Puts the cursor of the second page of a batter's statistics on the chosen option. */
void LifeBatterStatsMenu_PlaceCursor(u8 *arg0) {
    f32 ofs = *(f32 *)(arg0 + 0x30A0) * (f32)ListCursor_GetIndex(arg0 + 0x30B4);
    Pane_SetPosXY(*(void **)(arg0 + 0x3084), *(f32 *)(arg0 + 0x3090) + ofs, *(f32 *)(arg0 + 0x3094));
}

void *LifeBattingStatsMenu_Create(void *arg0);
/* Creates the screen of batting statistics. */
void *LifeBattingStatsMenu_New(s32 arg0) {
    void *p = Memory_New(0x3120);
    if (p != 0) {
        p = LifeBattingStatsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the screen of batting statistics. */
void *LifeBattingStatsMenu_Create(void *arg0);


extern s32 Life_IsPitcher(void);
#pragma cplusplus on
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);
extern "C" s32 Input_IsAcceptPressed(s32);
class O426898 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(s32); };
class V426898 { public:
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u30();
    virtual void u31();
    virtual void u32();
    virtual void u33();
    virtual void u34();
    virtual void u35();
    virtual void u36();
    virtual void u37();
    virtual void u38();
    virtual void u39();
    virtual void u40();
    virtual void u41();
    virtual void u42();
    virtual void u43();
    virtual void u44();
    virtual void u45();
    virtual void msg(void *, s32);
};
static inline void msg426898(void *p, void *m, s32 a) { ((V426898 *)p)->msg(m, a); }
static inline void on426898(void *p, s32 v) { ((O426898 *)p)->v10(v); }
#define SND(x) Sound_PlayEffect(Engine_GetSound(), x)
#define PICK(m) on426898(*(void **)(self + 0x3084), 0); msg426898(self, (void *)m, 0); Screen_SetState(self, 7)
#pragma cplusplus reset


void* LifeBattingStatsMenu_GetReturnScene(void);
/* Tells which screen the batting statistics were opened from. */
void* LifeBattingStatsMenu_GetReturnScene(void);

#pragma dont_inline on
#pragma dont_inline reset

extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);
extern void Memory_Delete(void *);


extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);


#pragma dont_inline on


#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus on
extern "C" void Math_ClearVec4(void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Screen_AttachNode(void *, s32);
#pragma fp_contract off
#pragma opt_common_subs off
#pragma ppc_iro_level 0
#pragma ppc_iro_level reset
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset


u32 lbl_1_data_1353E8[2] = { 0x40021e08, 0x40021e50 };
u32 lbl_1_data_1353F0[4] = { 0x40021d78, 0x40021dc0, 0x40021e08, 0 };
void *lbl_1_data_135400[60] = {
    0, 0, (void *)LifeBatterStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeBatterStatsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeBatterStatsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeBatterStatsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeBatterStatsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344,
    (void *)LifeBatterStatsMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifeBatterStatsMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};


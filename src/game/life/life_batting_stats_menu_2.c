/* Functions from 0x004265A0 to 0x00427708 of ovl_main. */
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
extern void Screen_SetState(void *, s32);
extern void fn_1_E4D1C(void *);
extern s32 ListCursor_GetIndex(void *);
extern void *lbl_1_data_135508[];
void Pane_SetPosXY(void *, f32, f32);
extern void DayGamesMenu_Build(void *);
extern void DayGamesMenu_RequestFiles(void *);
extern void fn_1_DA864(void *, void *);
extern const s32 lbl_1_rodata_2A260[];
extern void *lbl_1_data_1356F0[];
#pragma cplusplus on
class Obj425D84 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
class Obj427380 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4(int);
};
class Obj425D24 {
public:
    virtual ~Obj425D24();
};
#pragma cplusplus reset


void CursorFrame_SetStill(s32, s32);
void Picture_Load(void *, s32, s32);

extern void *lbl_1_data_1355F8[];
extern void DayGamesMenu_Create(void *);

extern void SeasonScreen_Init(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void SeasonScreen_Refresh(void *);
extern void *lbl_1_bss_1D5A8[];
extern void fn_1_17308(void *);

#pragma cplusplus reset

#pragma push
#pragma cplusplus  on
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
#pragma cplusplus reset

#pragma cplusplus off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma ppc_iro_level 0
extern void LifeBattingStatsMenu_BuildStep(u8 *arg0);
extern void *LifeBattingStatsMenu_Destroy(void *arg0, s32 arg1);
extern void LifeBattingStatsMenu_EndEnter(u8 *arg0);
extern void LifeBattingStatsMenu_OnLeave(u8 *arg0);
extern void LifeBattingStatsMenu_Release(u8 *arg0);
extern void LifeBattingStatsMenu_RequestFiles(void *arg0);
extern void LifeBattingStatsMenu_Update(u8 *self);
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

#pragma pop


void *LifeBattingStatsMenu_Create(void *arg0);
extern s32 LifeDay_CheckOtherResults(void *);

/* Starts the screen of batting statistics. */
void *LifeBattingStatsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_135508);
    Pane_Create((u8 *)arg0 + 0x2BA0);
    __construct_array((u8 *)arg0 + 0x2C80, Picture_Create, Picture_Destroy, 0x100, 3);
    Picture_Create((u8 *)arg0 + 0x2F80);
    *(s32 *)((u8 *)arg0 + 0x3080) = 0;
    *(s32 *)((u8 *)arg0 + 0x3084) = 0;
    Math_ClearVec4((u8 *)arg0 + 0x3090);
    Math_ClearVec4((u8 *)arg0 + 0x30A0);
    *(u8 *)((u8 *)arg0 + 0x30B0) = 0;
    ListCursor_Create((u8 *)arg0 + 0x30B4);
    return arg0;
}

/* Deletes the screen of batting statistics. */
void *LifeBattingStatsMenu_Destroy(void *arg0, s32 arg1) {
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

#pragma cplusplus on
/* Frees everything the screen of batting statistics built. */
extern "C" void LifeBattingStatsMenu_Release(u8 *arg0) {
    if (*(Obj425D24 **)(arg0 + 0x3084) != 0) {
        delete *(Obj425D24 **)(arg0 + 0x3084);
        *(Obj425D24 **)(arg0 + 0x3084) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the cursor when the screen of batting statistics is in. */
extern "C" void LifeBattingStatsMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Obj425D84 **)(arg0 + 0x3084))->vf10(1);
}

#pragma cplusplus on
/* Hides the cursor when the screen of batting statistics leaves. */
extern "C" void LifeBattingStatsMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(Obj425D84 **)(arg0 + 0x3084))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus reset

extern const s32 lbl_1_rodata_2A238[];
/* Asks for the files of the screen of batting statistics. */
void LifeBattingStatsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2A238), 1);
    Screen_SetState(arg0, 2);
}

extern s32 Life_IsPitcher(void);
extern void *LifePitchingStatsMenu_GetReturnScene(void);
extern s32 Scene_GetPrevious(void);
extern void LifeBattingStatsMenu_Build(void *);
/* Builds the screen of batting statistics when its files are in. */
void LifeBattingStatsMenu_BuildStep(u8 *arg0) {
    SeasonScreen_Build(arg0);
    if (Life_IsPitcher() != 0) {
        lbl_1_bss_1D5A8[0] = LifePitchingStatsMenu_GetReturnScene();
    } else {
        s32 v;
        Scene_GetManager();
        v = Scene_GetPrevious();
        if ((u32)(v - 0x15E) > 2) {
            lbl_1_bss_1D5A8[0] = (void *)v;
            arg0[0x30B0] = 1;
        }
    }
    Screen_AddTitle(arg0, 0xF67, 0x40021D0C);
    LifeBattingStatsMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
extern "C" void LifeBattingStatsMenu_PlaceCursor(u8 *arg0);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 LifeStatsGrid_IsMoving(...);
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
static inline void set426898(void *p, s32 v) { ((O426898 *)p)->v2C(v); }
static inline void flag426898(u8 *self, s32 v) {
    self[0x30b0] = v;
    CursorFrame_SetStill(*(s32 *)(self + 0x3084), !self[0x30b0]);
    set426898(*(void **)(self + 0x3080), self[0x30b0]);
    on426898(self + 0x2f80, !self[0x30b0]);
}
#define SND(x) Sound_PlayEffect(Engine_GetSound(), x)
#define PICK(m) on426898(*(void **)(self + 0x3084), 0); msg426898(self, (void *)m, 0); Screen_SetState(self, 7)
/* Handles the batting statistics: change page or move along the table by years. */
extern "C" void LifeBattingStatsMenu_Update(u8 *self) {
    ((void (*)(void *))Screen_Update)(self);
    if (((s32 (*)(void *))LifeStatsGrid_IsMoving)(*(void **)(self + 0x3080)) == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            s32 b;
            s32 a = 0;
            s32 c = 0;
            if (Life_IsPitcher() != 0) {
                b = 1;
                a = 0;
                c = 1;
            } else {
                b = 1;
            }
            if (self[0x30b0] != 0) {
                if (c != 0) {
                    if (b == ListCursor_GetIndex(self + 0x30b4)) {
                        PICK(0x160);
                    } else if (a == ListCursor_GetIndex(self + 0x30b4)) {
                        PICK(0x15f);
                    } else {
                        flag426898(self, 0);
                    }
                } else {
                    if (b == ListCursor_GetIndex(self + 0x30b4)) {
                        PICK(0x15e);
                    } else {
                        flag426898(self, 0);
                    }
                }
                SND(0x1001);
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            if (self[0x30b0] != 0) {
                msg426898(self, lbl_1_bss_1D5A8[0], 0);
                Screen_SetState(self, 7);
            } else {
                flag426898(self, 1);
            }
            SND(0x1002);
        } else if (Input_IsLeftPressed(0) != 0) {
            if (self[0x30b0] != 0 && ListCursor_MoveLeft(self + 0x30b4) != 0) {
                SND(0x1000);
            }
        } else if (Input_IsRightPressed(0) != 0) {
            if (self[0x30b0] != 0 && ListCursor_MoveRight(self + 0x30b4) != 0) {
                SND(0x1000);
            }
        }
        LifeBattingStatsMenu_PlaceCursor(self);
    }
}
#pragma cplusplus reset
#pragma push
#pragma cplusplus  on
class V426C10 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24();
    virtual void v28(f32, f32); virtual void v2C(u8);
};
static inline void v10426C10(void *p, s32 a) { ((V426C10 *)p)->v10(a); }
static inline void v1C426C10(void *p, s32 a) { ((V426C10 *)p)->v1C(a); }
static inline void v28426C10(void *p, const f32 *v) { ((V426C10 *)p)->v28(v[0], v[1]); }
static inline void v2C426C10(void *p, u8 a) { ((V426C10 *)p)->v2C(a); }
#pragma cplusplus off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec426C10;
typedef struct { f32 x, y; } Pt426C10;
typedef struct {
    s32 x0;
    s32 x4;
    u8 x8, x9, xa, xb, xc;
    u8 pad[0x13];
    Pt426C10 pts[4];
} __attribute__((aligned(16))) Cfg426C10;
static inline u8 *g426C10(u8 *s, u8 i) { return s + i * 0x100 + 0x2c80; }
const s32 lbl_1_rodata_2A238[4] = { 3943, 4004, 4279, 0 };

/* Builds the batting statistics: buttons above and the table by years. */
void LifeBattingStatsMenu_Build(void * self_) {
    void Screen_AttachNode(void *, s32);
    void Pane_SetRoot(void *, s32);
    u8 * self = (u8 *)self_;
    extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
    extern void Vec_Subtract(void *, void *, void *);
    extern void LifeStatsGrid_InitSetup(void *);
    extern s32 Life_GetMinorsStat(s32);
    extern void *LifeStatsGrid_New(void *, s32, void *);
    extern u32 lbl_1_data_1354F0[];
    extern u32 lbl_1_data_1354F8[];
    Cfg426C10 cfg;
    Vec426C10 a;
    Vec426C10 b;
    Vec426C10 c;
    Vec426C10 d;
    Vec426C10 e;
    Vec426C10 f;
    Vec426C10 g;
    Vec426C10 h;
    Vec426C10 i;
    Vec426C10 j;
    Vec426C10 k;
    Vec426C10 l;
    Vec426C10 m;
    Vec426C10 n;
    u8 q;
    s32 flag;
    u8 s;
    u8 r;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    ((s32 (*)())Screen_AttachNode)(self + 0x2ba0, Screen_GetLayer(self, 0xc));
    ((s32 (*)())Pane_SetRoot)(self + 0x2ba0, 0);
    for (q = 0; q < 3; q++) {
        ((s32 (*)())Screen_AttachNode)(self + q * 0x100 + 0x2c80, (s32)(self + 0x2ba0));
        ((s32 (*)())Pane_SetRoot)(self + q * 0x100 + 0x2c80, 0);
    }
    SeasonLayout_GetPicturePosition(&e, 0xf67, 0x40021b60);
    Math_CopyVec4_F118(&a, &e);
    SeasonLayout_GetPicturePosition(&g, 0xf67, 0x40021b64);
    Vec_Subtract(&f, &g, &a);
    Math_CopyVec4_F118(&b, &f);
    Math_CopyVec4_F118(self + 0x3090, &a);
    Math_CopyVec4_F118(self + 0x30a0, &b);
    flag = 0;
    if (Life_IsPitcher() != 0) {
        for (s = 0; s < 3; s++) {
            Picture_Load(g426C10(self, s), 0xf67, lbl_1_data_1354F8[s]);
            Pane_SetPosXY(self + s * 0x100 + 0x2c80, a.x + b.x * (f32)s, a.y);
            v10426C10(self + s * 0x100 + 0x2c80, 1);
        }
        ListCursor_InitLine(self + 0x30b4, 3, 1, 2);
        flag = 1;
    } else {
        for (r = 0; r < 2; r++) {
            Picture_Load(g426C10(self, r), 0xf67, lbl_1_data_1354F0[r]);
            Pane_SetPosXY(self + r * 0x100 + 0x2c80, a.x + b.x * (f32)r, a.y);
            v10426C10(self + r * 0x100 + 0x2c80, 1);
        }
        ListCursor_InitLine(self + 0x30b4, 2, 1, 0);
    }
    ((s32 (*)())Screen_AttachNode)(self + 0x2f80, (s32)(self + 0x2ba0));
    ((s32 (*)())Pane_SetRoot)(self + 0x2f80, 0);
    Picture_Load(self + 0x2f80, 0xf67, 0x40021ec8);
    if (flag != 0) Pane_SetPosXY(self + 0x2f80, a.x + 2.0f * b.x, a.y);
    else Pane_SetPosXY(self + 0x2f80, a.x, a.y);
    v10426C10(self + 0x2f80, self[0x30b0] == 0);
    LifeStatsGrid_InitSetup(&cfg);
    cfg.x0 = 2;
    cfg.x4 = flag != 0 ? 2 : 1;
    cfg.x8 = 1;
    if (Life_GetMinorsStat(0) != 0) cfg.x9 = 1;
    cfg.xa = 1;
    cfg.xb = 4;
    cfg.xc = 8;
    SeasonLayout_GetPicturePosition(&c, 0xf67, 0x40021b6c);
    SeasonLayout_GetPicturePosition(&h, 0xf67, 0x40021b78);
    Vec_Subtract(&d, &h, &c);
    cfg.pts[0].x = d.x;
    cfg.pts[0].y = d.y;
    SeasonLayout_GetPicturePosition(&j, 0xf67, 0x40021b88);
    Vec_Subtract(&i, &j, &c);
    Math_CopyVec4_F118(&d, &i);
    cfg.pts[1].x = d.x;
    cfg.pts[1].y = d.y;
    SeasonLayout_GetPicturePosition(&l, 0xf67, 0x40021b8c);
    Vec_Subtract(&k, &l, &c);
    Math_CopyVec4_F118(&d, &k);
    cfg.pts[2].x = d.x;
    cfg.pts[2].y = d.y;
    SeasonLayout_GetPicturePosition(&n, 0xf67, 0x40021b90);
    Vec_Subtract(&m, &n, &c);
    Math_CopyVec4_F118(&d, &m);
    cfg.pts[3].x = d.x;
    cfg.pts[3].y = d.y;
    *(void **)(self + 0x3080) = LifeStatsGrid_New(self, Screen_GetLayer(self, 0xb), &cfg);
    v1C426C10(*(void **)(self + 0x3080), 0);
    v28426C10(*(void **)(self + 0x3080), (const f32 *)&c);
    v2C426C10(*(void **)(self + 0x3080), self[0x30b0]);
    *(void **)(self + 0x3084) = CursorFrame_New((s32)(self + 0x2ba0), 0);
    ((s32 (*)())Pane_SetRoot)(*(void **)(self + 0x3084), 0);
    CursorFrame_FitPictureFromFile(*(void **)(self + 0x3084), 0xf67, (void *)lbl_1_data_1354F8[0], 1);
    v10426C10(*(void **)(self + 0x3084), 0);
    CursorFrame_SetStill(*(s32 *)(self + 0x3084), self[0x30b0] == 0);
    LifeBattingStatsMenu_PlaceCursor(self);
}
#pragma pop


/* Puts the cursor of the screen of batting statistics on the chosen option. */
void LifeBattingStatsMenu_PlaceCursor(u8 *arg0) {
    f32 ofs = *(f32 *)(arg0 + 0x30A0) * (f32)ListCursor_GetIndex(arg0 + 0x30B4);
    Pane_SetPosXY(*(void **)(arg0 + 0x3084), *(f32 *)(arg0 + 0x3090) + ofs, *(f32 *)(arg0 + 0x3094));
}

void* LifeBattingStatsMenu_GetReturnScene(void);
extern void* lbl_1_bss_1D5A8[];
/* Tells which screen the batting statistics were opened from. */
void* LifeBattingStatsMenu_GetReturnScene(void) { return lbl_1_bss_1D5A8[0]; }

#pragma dont_inline on
/* Starts the screen with the games of the day, after the player's match. */
void *LifeDayGamesMenu_Create(void *arg0) {
    DayGamesMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1355F8);
    *(s32 *)((u8 *)arg0 + 0x2BA8) = 2;
    return arg0;
}
#pragma dont_inline reset

extern void *lbl_1_data_1355F8[];
extern void DayGamesMenu_Create(void *);
extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);
void *LifeDayGamesMenu_Create(void *arg0);
extern void DayGamesMenu_Destroy(void *, int);
extern void Memory_Delete(void *);
/* Deletes the screen with the games of the day, after the player's match. */
s32 LifeDayGamesMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DayGamesMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Creates the screen with the games of the day, after the player's match. */
void *LifeDayGamesMenu_New(s32 arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LifeDayGamesMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *lbl_1_data_1355F8[];
extern void DayGamesMenu_Create(void *);
extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);
extern void DayGamesMenu_Release(void *);
extern s32 LifeSeason_GetDayPart(void);
extern s32 Life_PlanToday(u8 *);
extern s32 LifePlan_IsSplit(u8 *);
extern void *fn_1_62B6A4(void);
#pragma cplusplus on
class VObj62B6A4 { public:
    virtual s32 vf08(s32);
};
#pragma cplusplus reset
extern s32 Schedule_CountGamesByTime(s32, s32);
extern void Season_GetToday(void);
extern s32 Schedule_CountGames(void);
/* Frees everything the screen with the games of the day, after the player's match built. */
void LifeDayGamesMenu_Release(void *arg0) {
    DayGamesMenu_Release(arg0);
}

/* Tells whether there are no games to show after the player's match, and which ones to show. */
s32 LifeDay_CheckResults(s32 *arg0) {
    s32 id;
    s32 ret;
    u8 buf[12];
    id = LifeSeason_GetDayPart();
    Life_PlanToday(buf);
    ret = 0;
    if (LifePlan_IsSplit(buf) != 0) {
        if (id == 0) {
            *arg0 = 0x20;
        } else {
            *arg0 = 2;
        }
        fn_1_62B6A4();
        if (Schedule_CountGamesByTime(id, -1) == 0) {
            ret = 1;
        }
    } else {
        *arg0 = 2;
        Season_GetToday();
        if (Schedule_CountGames() == 0) {
            ret = 1;
        }
    }
    return ret;
}

#pragma cplusplus on
/* Asks for the files of the screen with the games of the day, after the player's match. */
extern "C" void LifeDayGamesMenu_RequestFiles(Obj427380 *arg0) {
    if (LifeDay_CheckResults((s32 *)((u8 *)arg0 + 0x2BA8))) {
        arg0->vfF4(0);
    } else {
        DayGamesMenu_RequestFiles(arg0);
        fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2A260));
    }
}
#pragma cplusplus reset
/* Builds the screen with the games of the day, after the player's match when its files are in. */
void LifeDayGamesMenu_BuildStep(void *arg0) {
    DayGamesMenu_Build(arg0);
}

s32 fn_1_4273F0(void *arg0) {
    return *(s32*)((u8*)arg0 + 0x2BA8);
}

extern void *lbl_1_data_1356F0[];
extern const s32 lbl_1_rodata_2A260[];
extern void DayGamesMenu_Update(void *);
extern void DayGamesMenu_RequestFiles(void *);
extern void fn_1_DA864(void *, void *);
void LifeDayGamesMenu_Update(void *arg0) {
    DayGamesMenu_Update(arg0);
}

#pragma dont_inline on
/* Starts the screen with the games of a day the player's team does not play. */
void *LifeOtherDayGamesMenu_Create(void *arg0) {
    DayGamesMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1356F0);
    *(s32 *)((u8 *)arg0 + 0x2BA8) = 2;
    return arg0;
}

/* Deletes the screen with the games of a day the player's team does not play. */
s32 LifeOtherDayGamesMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DayGamesMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LifeOtherDayGamesMenu_Create(void *arg0);
/* Creates the screen with the games of a day the player's team does not play. */
void *LifeOtherDayGamesMenu_New(s32 arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LifeOtherDayGamesMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Frees everything the screen with the games of a day the player's team does not play built. */
void LifeOtherDayGamesMenu_Release(void *arg0) {
    DayGamesMenu_Release(arg0);
}

#pragma cplusplus on
/* Tells whether there are no games to show on a day without the player's match, and which ones to show. */
extern "C" s32 LifeDay_CheckOtherResults(void *arg0_) {
    s32 *arg0 = (s32 *)arg0_;
    s32 id;
    s32 mode;
    s32 ret;
    u8 buf[12];
    id = LifeSeason_GetDayPart();
    mode = ((VObj62B6A4 *)fn_1_62B6A4())->vf08(-1);
    Life_PlanToday(buf);
    ret = 0;
    if (LifePlan_IsSplit(buf) != 0) {
        if (id == 0) {
            if (mode == 1) {
                *arg0 = 0x28;
            } else {
                *arg0 = 0x20;
            }
        } else if (mode == 2) {
            *arg0 = 8;
        } else {
            *arg0 = 2;
        }
        fn_1_62B6A4();
        if (Schedule_CountGamesByTime(id, -1) == 0) {
            ret = 1;
        }
    } else {
        *arg0 = 8;
        Season_GetToday();
        if (Schedule_CountGames() == 0) {
            ret = 1;
        }
    }
    return ret;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Asks for the files of the screen with the games of a day the player's team does not play. */
extern "C" void LifeOtherDayGamesMenu_RequestFiles(Obj427380 *arg0) {
    if (LifeDay_CheckOtherResults((u8 *)arg0 + 0x2BA8)) {
        arg0->vfF4(0);
    } else {
        DayGamesMenu_RequestFiles(arg0);
    }
}
#pragma cplusplus reset

extern void DayGamesMenu_Build(void *);
extern void DayGamesMenu_SetWaitAccept(void *, s32);
/* Builds the screen with the games of a day the player's team does not play when its files are in. */
void LifeOtherDayGamesMenu_BuildStep(void *arg0) {
    DayGamesMenu_Build(arg0);
    DayGamesMenu_SetWaitAccept(arg0, 1);
}

void *LifeContactMenu_Create(void *arg0);
s32 fn_1_42769C(void *arg0) {
    return *(s32*)((u8*)arg0 + 0x2BA8);
}

void LifeOtherDayGamesMenu_Update(void *arg0) {
    DayGamesMenu_Update(arg0);
}

/* Creates the screen of friends and acquaintances. */
void *LifeContactMenu_New(s32 arg0) {
    void *p = Memory_New(0x2E30);
    if (p != 0) {
        p = LifeContactMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the screen of friends and acquaintances. */
void *LifeContactMenu_Create(void *arg0);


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


const s32 lbl_1_rodata_2A260[2] = { 0, 0 };
u32 lbl_1_data_1354F0[2] = { 0x40021e08, 0x40021e50 };
u32 lbl_1_data_1354F8[4] = { 0x40021d78, 0x40021dc0, 0x40021e08, 0 };
void *lbl_1_data_135508[60] = {
    0, 0, (void *)LifeBattingStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeBattingStatsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeBattingStatsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeBattingStatsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeBattingStatsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344,
    (void *)LifeBattingStatsMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifeBattingStatsMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
u32 lbl_1_bss_1D5B0[2];
void * lbl_1_bss_1D5A8[2];

extern void DayGamesMenu_FinishPictureBuild(void);
extern void DayGamesMenu_Refresh(void);
extern void fn_1_5DBCA4(void);
extern void DayGamesMenu_Finish(void);
void *lbl_1_data_1355F8[62] = {
    0, 0, (void *)LifeDayGamesMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeDayGamesMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeDayGamesMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeDayGamesMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeDayGamesMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)DayGamesMenu_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)DayGamesMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)fn_1_5DBCA4, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)fn_1_4273F0, (void *)DayGamesMenu_Finish
};
void *lbl_1_data_1356F0[62] = {
    0, 0, (void *)LifeOtherDayGamesMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeOtherDayGamesMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeOtherDayGamesMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeOtherDayGamesMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeOtherDayGamesMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)DayGamesMenu_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)DayGamesMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)fn_1_5DBCA4, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)fn_1_42769C, (void *)DayGamesMenu_Finish
};

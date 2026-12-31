/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Packs this screen loads (0 ends the list). */
extern const u32 packs_2A1114[12] ;
typedef struct MSortState { u32 i; u32 j; u32 k; u32 n; u8 *a; u8 *b; } MSortState;
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
typedef struct { s32 a; s32 b; } Fn2C39ACE;
typedef struct {
    u8 pad0[0x200];
    s32 count;
    s32 units;
    u8 pad1[4];
    u8 list[0x714];
    Fn2C39ACE tbl[200];
} Fn2C39ACS;
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
#pragma cplusplus on
struct VObjA8F60 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual int vf28(); virtual int vf2C();
};
struct ObjA8F60 {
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
    virtual void vfD8(); virtual void vfDC();
    u8 pad[0x2A20 - 4];
    VObjA8F60 *obj;
};
extern "C" int Screen_SetState(void *, s32);
extern "C" void MenuScreen_Init(void *);
#pragma cplusplus reset
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern u8 *gMiniMatch;
extern void MenuScreen_Build(void *);
extern void *Scene_GetManager(void);
extern u8 *gGameState;
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
#pragma cplusplus on
struct VDelObj {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
extern void fn_1_E4D1C(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void *Task_Start(void *, void *, s32);
extern void *PracticeCourseMenu_Create(void *);
extern void Memory_Delete(void *);
extern void MenuScreen_Destroy(void *, int);
extern void PlayerCard_SetPlayer(void *, s32);
extern void Screen_AddHelpItem(void *, s32);

#pragma cplusplus on
struct VObj2A903C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 vf1C(u8);
};
#pragma cplusplus reset
extern void MenuScreen_Create(void *);

typedef struct Unk28FA58Elem {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3[0x41];
    u8 unk44;
    u8 unk45[0x2B];
} Unk28FA58Elem;

typedef struct Unk28FA58 {
    u8 unk0[0x10];
    u8 unk10;
    u8 unk11[0x89F];
    Unk28FA58Elem unk8B0[4];
} Unk28FA58;

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B0] != 0) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B1] >= 2) return 1;
    return 0;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Pane_SetPosXY(void *, f32, f32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size off

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_unroll_loops off

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Screen_UpdateLeave(void);
u8 *Match_GetPracticeSettings(void);

static s32 panelIds298F54[] = {
    0x400BADF4, 0x400BADF8
};

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void *PlayerCard_GetNode(void *);
extern "C" void PlayerCard_SetPos(void *, f32, f32);
extern "C" void PlayerCard_SetSide(void *, s32);
extern "C" void PlayerCard_SetVisible(void *arg0, s32 arg1);
extern "C" s32 Match_GetTeam(s32);
extern "C" void *TeamCell_Create(void *, s32, s32);
extern "C" s32 Team_IsArrange(s32);
extern "C" s32 Arrange_GetTeam(s32);
static u8 order298F54[2][6] = {
    {1, 2, 5, 4, 3, 0}, {1, 2, 5, 4, 3, 0}
};

#pragma cplusplus reset

extern "C" void PlayerCard_SetVisible(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */
typedef struct Bits2A8078 {
    u32 a : 3;
    u32 pad1 : 6;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 c : 2;
    u32 f : 1;
    u32 pad2 : 11;
    u32 d : 1;
    u32 pad3 : 6;
} Bits2A8078;

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *PracticeCourseMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x2A30, 1);
    if (p != 0) {
        p = PracticeCourseMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *PracticeCourseMenu_Create(void *arg0) {
    extern void Player_Create(void *);
    extern void *lbl_1_data_6F060[];
    MenuScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_6F060;
    Player_Create((u8 *)arg0 + 0x2938);
    *(s32 *)((u8 *)arg0 + 0x2a1c) = 0;
    *(s32 *)((u8 *)arg0 + 0x2a20) = 0;
    *(s32 *)((u8 *)arg0 + 0x2a24) = 0;
    *(s32 *)((u8 *)arg0 + 0x2a28) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *PracticeCourseMenu_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_6F060[];
    extern void Player_Destroy(void *, int);
    if (arg0 != 0) {
        VDelObj *p = *(VDelObj **)((u8 *)arg0 + 0x2a24);
        *(void **)arg0 = lbl_1_data_6F060;
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VDelObj **)((u8 *)arg0 + 0x2a24) = 0;
        }
        p = *(VDelObj **)((u8 *)arg0 + 0x2a28);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VDelObj **)((u8 *)arg0 + 0x2a28) = 0;
        }
        Player_Destroy((u8 *)arg0 + 0x2938, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

extern const s32 lbl_1_rodata_239F0[];
extern void fn_1_DA864(void *, void *);
void PracticeCourseMenu_LoadFiles(void *arg0) {
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_239F0));
    Screen_SetState(arg0, 2);
}
#pragma cplusplus on
class ObjA2A8BD4 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void vf3C(f32, f32);
};
class ObjB2A8BD4 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void vf40(s32);
};
class ObjC2A8BD4 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void vf20(u16);
};
extern "C" void Player_Copy(void *, s32);
extern "C" void *ZoneGrid_New(void *, void *, s32, f32, f32);
extern "C" void *Lineup_FindPlayerByPosition(s32, s32);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_Refresh(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_230DD0(void);
extern "C" void PracticeCourseMenu_Build(u8 *self);
extern "C" void PracticeCourseMenu_Update(ObjA8F60 *arg0);
extern "C" void PracticeCourseMenu_StoreCourses(u8 *arg0);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_239F0[8] = { 3977, 4228, 308, 1673, 1671, 3037, 537, 0 };

extern "C" void PracticeCourseMenu_Build(u8 *self) {
    s16 *p;
    s16 *q;
    MenuScreen_Build(self);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AddTitle(self, 0x1084, 0x40000194);
    *(void **)(self + 0x2a28) = Screen_CreatePanel(Screen_GetLayer(self, 0xc), 4);
    Pane_SetRoot(*(void **)(self + 0x2a28), 0);
    (*(ObjA2A8BD4 **)(self + 0x2a28))->vf3C(78.0f, 65.0f);
    p = Layout_GetPlace(0x1084, 0x40000050);
    Pane_SetPosXY(*(void **)(self + 0x2a28), p[0], p[1]);
    *(void **)(self + 0x2a24) = TeamCell_Create(Screen_GetLayer(self, 0xc), Match_GetTeam(0), 2);
    if (Team_IsArrange(Match_GetTeam(0)) != 0) {
        (*(ObjB2A8BD4 **)(self + 0x2a24))->vf40(Arrange_GetTeam(Match_GetTeam(0)));
    }
        q = Layout_GetPlace(0x687, 0x40068980);
        Pane_SetPosXY(*(void **)(self + 0x2a24), p[0] + q[0], p[1] + q[1]);
    Pane_SetRoot(*(void **)(self + 0x2a24), 0);
    if (Match_GetPracticeSettings()[0xa] == 0) {
        Player_Copy(self + 0x2938, *(s32 *)((u8 *)Lineup_FindPlayerByPosition(1, 1) + 0xc));
        *(void **)(self + 0x2a1c) = PlayerCard_CreateIn(self, Screen_GetLayer(self, 9), 0, 0, 0);
        Pane_SetRoot(PlayerCard_GetNode(*(void **)(self + 0x2a1c)), 0);
        PlayerCard_SetSide(*(void **)(self + 0x2a1c), 0);
        PlayerCard_SetVisible(*(void **)(self + 0x2a1c), 1);
        PlayerCard_SetPlayer(*(void **)(self + 0x2a1c), (s32)(self + 0x2938));
        s16 *r = Layout_GetPlace(0x1084, 0x40000054);
        PlayerCard_SetPos(*(void **)(self + 0x2a1c), r[0], r[1]);
        r = Layout_GetPlace(0x1084, 0x40000058);
        *(void **)(self + 0x2a20) = ZoneGrid_New(self, Screen_GetLayer(self, 0xa), 0, r[0], r[1]);
    } else {
        s16 *r = Layout_GetPlace(0x1084, 0x4000005c);
        *(void **)(self + 0x2a20) = ZoneGrid_New(self, Screen_GetLayer(self, 0xa), 0, r[0], r[1]);
    }
    (*(ObjC2A8BD4 **)(self + 0x2a20))->vf20(*(u16 *)(gGameState + 0x13e));
    Screen_SetState(self, 5);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PracticeCourseMenu_Update(ObjA8F60 *arg0) {
    if (arg0->obj->vf28()) {
        arg0->vfDC();
        arg0->vfC0(0x199, 0);
        Screen_SetState(arg0, 7);
    } else if (arg0->obj->vf2C()) {
        arg0->vfDC();
        arg0->vfC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
/* keeps which of the nine boxes are marked, one bit for each */
extern "C" void PracticeCourseMenu_StoreCourses(u8 *arg0) {
    u32 i;
    *(u16 *)(gGameState + 0x13E) = 0;
    for (i = 0; i < 9; i++) {
        if ((*(VObj2A903C **)(arg0 + 0x2A20))->vf1C(i) != 0) {
            s32 bit = 1;
            bit <<= i;
            bit = (u16)bit;
            *(u16 *)(gGameState + 0x13E) += bit;
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

void * lbl_1_data_6F060[56] = {
    0, 0, (void *)PracticeCourseMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)PracticeCourseMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PracticeCourseMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PracticeCourseMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)PracticeCourseMenu_StoreCourses
};

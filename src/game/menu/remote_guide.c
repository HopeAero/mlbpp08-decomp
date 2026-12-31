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
extern "C" int Screen_SetState(void *, s32);
extern "C" void MenuScreen_Init(void *);
#pragma cplusplus reset
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern u8 *gMiniMatch;
#pragma cplusplus on
class Del28276C {
public:
    virtual ~Del28276C();
};
#pragma cplusplus reset
extern s32 Picture_Load(void *, s32, s32);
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
extern void *Engine_GetSound(void);
extern void fn_1_E4D1C(void *);
extern void *Task_Start(void *, void *, s32);
extern void Memory_Delete(void *);
extern void MenuScreen_Destroy(void *, int);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButton(void *, s32, s32);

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
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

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
#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus reset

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

void Scene_SetFiles(void *, void *, s32);

void Screen_UpdateLeave(void);

extern s32 SlideGroup_IsOver(void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
static s32 panelIds298F54[] = {
    0x400BADF4, 0x400BADF8
};

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
static u8 order298F54[2][6] = {
    {1, 2, 5, 4, 3, 0}, {1, 2, 5, 4, 3, 0}
};

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void SlideGroup_Update(void *);
void Screen_Update(void *);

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

extern void Sound_PlayEffect(void *, s32);

#pragma dont_inline on

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

static inline void Fn2AD32CSet(f32 *d, f32 x, f32 y, f32 z, f32 w) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}

#pragma push
#pragma opt_unroll_loops on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset
extern void *Memory_New(u32);
extern void MenuScreen_Init(void *);
extern void SlideGroup_Create(void *);
extern void *lbl_1_data_6F468[];
void *RemoteGuide_Create(void *arg0, int arg1);

/* Opens the screen that explains how to play with the Wii Remote alone. */
void *RemoteGuide_Open(void *arg0) {
    void *p = Memory_New(0x2D70);
    if (p != 0) {
        p = RemoteGuide_Create(p, 1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Opens the same screen for the player who paused. */
void *RemoteGuide_OpenForPauser(void *arg0) {
    void *p = Memory_New(0x2D70);
    if (p != 0) {
        p = RemoteGuide_Create(p, 0);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the screen that explains the Wii Remote. */
void *RemoteGuide_Create(void *arg0, int arg1) {
    M2C_UNK Picture_Create();
    extern void *Picture_Destroy(void *, s32);
    extern void __construct_array(void *, void *, void *, s32, s32);
    MenuScreen_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_6F468);
    M2C_FIELD(arg0, u8 *, 0x2938) = 1;
    __construct_array((u8 *)arg0 + 0x2940, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array((u8 *)arg0 + 0x2B50, Picture_Create, Picture_Destroy, 0x100, 2);
    M2C_FIELD(arg0, s32 *, 0x2D50) = 0;
    SlideGroup_Create((u8 *)arg0 + 0x2D54);
    M2C_FIELD(arg0, s32 *, 0x2B40) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B44) = 0;
    return arg0;
}

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on
/* Removes the screen that explains the Wii Remote. */
extern "C" void *RemoteGuide_Destroy(void *arg0, int arg1) {
    extern void SlideGroup_Destroy(void *, int);
    extern void __destroy_arr(void *, void *, s32, s32);
    extern void *Picture_Destroy(void *, s32);
    s32 off;
    s32 i;
    if (arg0 != 0) {
        M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_6F468);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(VDelObj **)((u8 *)arg0 + off + 0x2B40) != 0) {
                if (*(VDelObj **)((u8 *)arg0 + off + 0x2B40) != 0) {
                    (*(VDelObj **)((u8 *)arg0 + off + 0x2B40))->vf08(1);
                }
                *(VDelObj **)((u8 *)arg0 + off + 0x2B40) = 0;
            }
        }
        SlideGroup_Destroy((u8 *)arg0 + 0x2D54, -1);
        __destroy_arr((u8 *)arg0 + 0x2B50, Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)arg0 + 0x2940, Picture_Destroy, 0x100, 2);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

void fn_1_2B0330(void *arg0) {
    MenuScreen_Init(arg0);
}

extern const s32 lbl_1_rodata_23CD8[];
/* Asks for the files of the screen that explains the Wii Remote. */
void RemoteGuide_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_23CD8), 1);
    Screen_SetState(arg0, 2);
}

/* The 0x3F80-byte screen made by ControlMenu_Open. */
#pragma cplusplus on
/* A cell of unk2B00, by the byte offsets of its row and column. */
static inline Del28276C **cell2B00(s32 screen, s32 rowOff, s32 columnOff) {
    s32 row = rowOff + screen;
    return (Del28276C **)(columnOff + row + 0x2B00);
}
#pragma cplusplus reset
extern void RemoteGuide_BuildPages(void *);
/* Builds the screen that explains the Wii Remote. */
void RemoteGuide_Build(void *arg0) {
    MenuScreen_Build(arg0);
    RemoteGuide_BuildPages(arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
extern "C" void RemoteGuide_StartSlide(char *arg0, s32 arg1, VDelObj *arg2, s32 arg3);
extern "C" void RemoteGuide_ResetSlide(char *arg0);
class V2B03BC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32);
};
/* Turns between the two pages of the screen that explains the Wii Remote, or leaves it. */
extern "C" void RemoteGuide_Update(u8 *self) {
    u8 id;
    Screen_Update(self);
    SlideGroup_Update(self + 0x2D54);
    id = 0;
    if (self[0x2938] == 0) {
        id = gGameState[9];
    }
    if (SlideGroup_IsOver(self + 0x2D54) == 0) {
        return;
    }
    if (Input_IsRightPressed(id) != 0 && *(s32 *)(self + 0x2D50) == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((void (*)(void *, s32))RemoteGuide_ResetSlide)(self, 0);
        ((void (*)(void *, s32, void *, s32))RemoteGuide_StartSlide)(self, 1, self + 0x2A40, 3);
        ((void (*)(void *, s32, void *, s32))RemoteGuide_StartSlide)(self, 1, self + 0x2C50, 3);
        ((void (*)(void *, s32, void *, s32))RemoteGuide_StartSlide)(self, 2, self + 0x2940, 2);
        ((void (*)(void *, s32, void *, s32))RemoteGuide_StartSlide)(self, 2, self + 0x2B50, 2);
        *(s32 *)(self + 0x2D50) = 1;
    } else if (Input_IsLeftPressed(id) != 0 && *(s32 *)(self + 0x2D50) == 1) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((void (*)(void *, s32))RemoteGuide_ResetSlide)(self, 0);
        ((void (*)(void *, s32, void *, s32))RemoteGuide_StartSlide)(self, 2, self + 0x2A40, 3);
        ((void (*)(void *, s32, void *, s32))RemoteGuide_StartSlide)(self, 2, self + 0x2C50, 3);
        ((void (*)(void *, s32, void *, s32))RemoteGuide_StartSlide)(self, 1, self + 0x2940, 2);
        ((void (*)(void *, s32, void *, s32))RemoteGuide_StartSlide)(self, 1, self + 0x2B50, 2);
        *(s32 *)(self + 0x2D50) = 0;
    } else if (Input_IsAcceptPressed(id) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((V2B03BC *)self)->vC0(0x1A1, 0);
        Screen_SetState(self, 7);
    } else if (Input_IsCancelPressed(id) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((V2B03BC *)self)->vC0(0x1A1, 0);
        Screen_SetState(self, 7);
    }
}
#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus  on
struct W2B05D0 { virtual void v0(); virtual void v1(); virtual void f10(s32); u8 pad[0xFC]; };
struct S2B05D0 { u8 pad[0x2938]; u8 flag; u8 pad2[7]; W2B05D0 a[2]; void *h[2]; u8 pad3[8]; W2B05D0 b[2]; s32 x2D50; };
static inline void A2B05D0(void *s) { ((S2B05D0 *)s)->a[1].f10(0); ((S2B05D0 *)s)->b[1].f10(0); ((S2B05D0 *)s)->x2D50 = 0; }
static inline void B2B05D0(void *s) { ((S2B05D0 *)s)->a[0].f10(0); ((S2B05D0 *)s)->b[0].f10(0); ((S2B05D0 *)s)->x2D50 = 1; }
#pragma cplusplus off
typedef struct E2B05D0 { s32 a, b; } E2B05D0;
typedef struct T2B05D0 { u8 pad[0x2940]; u8 p[2][0x100]; void *h[2]; u8 pad3[8]; u8 q[2][0x100]; } T2B05D0;
extern s32 lbl_1_data_6F420[];
extern E2B05D0 *lbl_1_data_6F460[];
extern u8 *gGameState;
extern u8 *gMatch;
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* Makes the two pages with their moving drawings and chooses the first by who is at bat. */
void RemoteGuide_BuildPages(void *s) {
    s32 SurfBuilder_AddFromFileAtPlace();
    E2B05D0 *e;
    s32 i;
    u32 n;
    Screen_AddHelpItem(s, 0);
    Screen_AddHelpItem(s, 1);
    Screen_AddHelpButton(s, 0xf, 4);
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(((T2B05D0 *)s)->p[i], Screen_GetLayer(s, 0xc));
        Pane_SetRoot(((T2B05D0 *)s)->p[i], 0);
        Picture_Load(((T2B05D0 *)s)->p[i], 0xdae, lbl_1_data_6F420[i]);
        ((T2B05D0 *)s)->h[i] = SurfBuilder_Create(0x40);
        for (e = lbl_1_data_6F460[i]; e->a != 0; e++) {
            ((void (*)(void *, s32, s32, s32, s32))SurfBuilder_AddFromFileAtPlace)(((T2B05D0 *)s)->h[i], 0xdae, e->a, 0xdae, e->b);
        }
        Screen_AttachNode(((T2B05D0 *)s)->q[i], Screen_GetLayer(s, 0xb));
        Pane_SetRoot(((T2B05D0 *)s)->q[i], 0);
        Picture_SetData(((T2B05D0 *)s)->q[i], SurfBuilder_Build(((T2B05D0 *)s)->h[i], 1));
    }
    n = 0;
    if (*((u8 *)s + 0x2938) == 0) {
        n = gGameState[9];
    }
    if (n == (gMatch[3] ^ gMatch[2])) {
        A2B05D0(s);
    } else {
        B2B05D0(s);
    }
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma inline_depth(smart)

extern void SlideGroup_ShowAll(void *);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_AddFullScreen(void *, void *);
/* Clears the movement of the pages before a new one. */
void RemoteGuide_ResetSlide(char *arg0) {
    SlideGroup_ShowAll(arg0 + 0x2D54);
    SlideGroup_Reset(arg0 + 0x2D54);
}

#pragma cplusplus on
/* Starts to slide a page in or out. */
extern "C" void RemoteGuide_StartSlide(char *arg0, s32 arg1, VDelObj *arg2, s32 arg3) {
    arg2->vf10(1);
    SlideGroup_AddFullScreen(arg0 + 0x2D54, arg2);
    SlideGroup_Start(arg0 + 0x2D54, arg2, arg1, arg3, 0, 5);
}
#pragma cplusplus reset

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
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
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
extern u32 lbl_1_data_6F428[6];
extern u32 lbl_1_data_6F440[8];
const s32 lbl_1_rodata_23CD8[2] = { 3502, 0 };
s32 lbl_1_data_6F420[2] = { 0x400406e0, 0x400001c4 };
u32 lbl_1_data_6F428[6] = { 0x4004074C, 0x400405B0, 0x40040794, 0x400405B4, 0, 0 };
u32 lbl_1_data_6F440[8] = { 0x40000230, 0x40000050, 0x40000278, 0x40000054, 0x400002C0, 0x40000058, 0, 0 };
E2B05D0 * lbl_1_data_6F460[2] = { (E2B05D0 *)&lbl_1_data_6F428, (E2B05D0 *)&lbl_1_data_6F440 };
void *lbl_1_data_6F468[56] = {
    0, 0, (void *)RemoteGuide_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)fn_1_2B0330, (void *)Screen_AreFilesReady, (void *)RemoteGuide_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)RemoteGuide_Build, (void *)Screen_UpdateEnter,
    (void *)RemoteGuide_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};

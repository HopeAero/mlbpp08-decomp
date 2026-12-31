/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "FCE6CWidget.h"
extern void *Match_GetCustomOptions(s32);
extern void *Match_GetCpuCustomOptions(void);
extern s32 Match_GetControlMode(void);
extern void MatchOptionsMenu_Init(void *);
extern void MatchOptions_CopyBlock(void *, void *);
extern void Match_SetOptions(s32, void *);
extern s32 memcmp(void *, void *, s32);
extern int Screen_SetState(void *, s32);
extern void MainSavePort_StartWrite();
extern int SavePort_IsBusy();
#pragma cplusplus on
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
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
extern "C" void ModelNode_SetModel(void *, void *);
extern "C" void *FileData_LoadModel(s32, s32);
static inline void Load7535E4(void *obj, s32 a, s32 b) { ModelNode_SetModel(obj, FileData_LoadModel(a, b)); }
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
extern u8 *gGameState;
extern void *gAtBat[];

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
#pragma cplusplus reset
extern void Memory_Delete(void *);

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

#pragma inline_depth(reset)

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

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

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

extern int Screen_SetState();

void *Text_GetMatchSetupText(u32 arg0);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma inline_depth(smart)

#pragma pop

extern void *FileData_LoadModel(s32, s32);
#pragma push
#pragma inline_depth(smart)

#pragma pop

#pragma cplusplus on

typedef struct T7541D4 { u32 a[6]; } T7541D4;
typedef struct D7541D4 { u32 magic; u32 size; void *data; void *x; } D7541D4;
extern "C" {
void *Memory_New(u32); void *FileData_LoadModel(s32, s32); void ModelNode_SetModel(void *, void *);
}
__declspec(section ".rodata") static T7541D4 tbl = {{0x40010A08, 0x40010754, 0x40010494, 0x400101D4, 0x4000BCD4, 0x400077CC}};
#pragma inline_depth(8)
static inline void set7541D4(D7541D4 *d, void *a, void *x) { d->magic = 0x4D415443; d->size = 0x10; d->data = a; d->x = x; }

#pragma inline_depth(smart)

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset

#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V755A7C;

#pragma ppc_iro_level reset

#pragma fp_contract off
#pragma function_align 4
#pragma ppc_iro_level 0
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma fp_contract reset
#pragma ppc_iro_level 0
#pragma function_align 4
#pragma opt_strength_reduction off
#pragma fp_contract off
typedef struct { f32 x, y, z, w; } V755DE4;
static inline f32 Dot755DE4(const V755DE4 *a, const V755DE4 *b) {
    return b->w + (a->z * b->z + (a->x * b->x + a->y * b->y));
}

#pragma fp_contract reset
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma ppc_iro_level reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

typedef struct B757A50 { u32 f0 : 3; u32 f1 : 2; u32 f2 : 4; u32 f3 : 1; u32 f4 : 1; u32 f5 : 2; u32 f6 : 1; u32 f7 : 1; u32 f8 : 1; u32 f9 : 3; u32 p0 : 3; u32 f10 : 2; u32 f11 : 1; u32 f12 : 1; u32 f13 : 1; u32 f14 : 2; u32 p1 : 3; } B757A50;
typedef struct S757A50 { u8 pad0[0x10]; u8 x10; u8 x11; u8 x12; u8 pad13[0x14C - 0x13]; B757A50 a; B757A50 b; } S757A50;
#define G757A50 ((S757A50 *)gGameState)
#define W757A50(o) (*(s32 *)((u8 *)arg0 + (o)))

typedef struct B757E9C { u32 f0 : 3; u32 f1 : 2; u32 f2 : 4; u32 f3 : 1; u32 f4 : 1; u32 f5 : 2; u32 f6 : 1; u32 f7 : 1; u32 f8 : 1; u32 f9 : 3; u32 p0 : 3; u32 f10 : 2; u32 f11 : 1; u32 f12 : 1; u32 f13 : 1; u32 f14 : 2; u32 p1 : 3; } B757E9C;
typedef struct S757E9C { u8 pad0[0x10]; u8 x10; u8 x11; u8 x12; u8 pad13[0x14C - 0x13]; B757E9C a; B757E9C b; } S757E9C;
#define G757E9C ((S757E9C *)gGameState)

typedef struct B7580E8 { u32 f0 : 3; u32 f1 : 2; u32 f2 : 4; u32 f3 : 1; u32 f4 : 1; u32 f5 : 2; u32 f6 : 1; u32 f7 : 1; u32 f8 : 1; u32 f9 : 3; u32 p0 : 3; u32 f10 : 2; u32 f11 : 1; u32 f12 : 1; u32 f13 : 1; u32 f14 : 2; u32 p1 : 3; } B7580E8;
typedef struct S7580E8 { u8 pad0[0x10]; u8 x10; u8 x11; u8 x12; u8 pad13[0x14C - 0x13]; B7580E8 a; B7580E8 b; } S7580E8;
#define G7580E8 ((S7580E8 *)gGameState)

extern void *MatchOptionsMenu_Create(void *);
extern void *VersusMenu_Create(void *);
extern void *memset(void *, int, u32);
extern void *lbl_1_data_169008[];
extern void *ExhibitionOptionsMenu_Create(char *);

extern void* lbl_1_data_168E90[];

void *Text_GetMatchSetupText(u32 arg0) {
    void* ret = lbl_1_data_168E90[arg0];
    return ret;
}

void *ExhibitionOptionsMenu_New(void *arg0) {
    void *p = Memory_New(0x31D0);
    if (p != 0) {
        p = ExhibitionOptionsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *ExhibitionOptionsMenu_Create(char *arg0) {
    char *p;
    int i;
    MatchOptionsMenu_Create(arg0);
    *(u8 **)arg0 = ((u8 *)lbl_1_data_169008);
    p = arg0 + 0x3194;
    *(int *)(arg0 + 0x31C8) = 0;
    *(int *)(arg0 + 0x3190) = 0;
    for (i = 0; i < 2; i++) {
        memset(p, 0, 0x19);
        p += 0x19;
    }
    return arg0;
}

extern void MatchOptionsMenu_Destroy(void*, int);
#pragma scheduling on
s32 ExhibitionOptionsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        MatchOptionsMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void ExhibitionOptionsMenu_Init(u8 *arg0) {
    MatchOptionsMenu_Init(arg0);
    if (Match_GetControlMode() == 1) {
        MatchOptions_CopyBlock(arg0 + 0x3194, Match_GetCustomOptions(0));
        MatchOptions_CopyBlock(arg0 + 0x31AD, Match_GetCustomOptions(1));
        Match_SetOptions(0, arg0 + 0x3194);
        Match_SetOptions(1, arg0 + 0x31AD);
    } else if (Match_GetControlMode() == 0) {
        MatchOptions_CopyBlock(arg0 + 0x3194, Match_GetCustomOptions(0));
        MatchOptions_CopyBlock(arg0 + 0x31AD, Match_GetCpuCustomOptions());
        Match_SetOptions(0, arg0 + 0x3194);
        Match_SetOptions(1, arg0 + 0x31AD);
    }
}

#pragma cplusplus on
extern "C" int ExhibitionOptionsMenu_SelectOption(void *arg0) {
    ((VObjC0 *)arg0)->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

void ExhibitionOptionsMenu_BuildParts(char* arg0) {
    MatchOptionsMenu_BuildParts();
    *(int*)(arg0 + 0x31C8) = MainSavePort_New(arg0, 0);
}

extern int ExhibitionOptionsMenu_HasChanged(u8 *);
extern void MatchOptionsMenu_SetSaveMode(void *, s32);
#pragma cplusplus on
extern "C" void ExhibitionOptionsMenu_CommitAndLeave(void *arg0) {
    ((ObjV7585D0 *)arg0)->vfFC();
    if (Match_GetControlMode() == 2) {
        Screen_SetState(arg0, 7);
    } else if (ExhibitionOptionsMenu_HasChanged((u8 *)arg0) != 0) {
        MatchOptionsMenu_SetSaveMode(arg0, 1);
    } else {
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

int ExhibitionOptionsMenu_UpdateSave(char* arg0) {
    switch (*(int*)(arg0 + 0x3190)) {
    case 0:
        *(int*)(arg0 + 0x3190) = 1;
    case 1:
        *(int*)(arg0 + 0x3190) = 2;
        break;
    case 2:
        MainSavePort_StartWrite(*(int*)(arg0 + 0x31C8), 11, MatchOptions_PackCustom(), 0x50);
        *(int*)(arg0 + 0x3190) = 3;
        break;
    case 3:
        if (SavePort_IsBusy(*(int*)(arg0 + 0x31C8)) == 0) {
            Popup_Get();
            if (fn_1_B8908() == 0) {
                SavePort_GetResult(*(int*)(arg0 + 0x31C8));
                return 1;
            }
        }
        break;
    }
    return 0;
}

int ExhibitionOptionsMenu_HasChanged(u8 *arg0) {
    void *a = Match_GetCustomOptions(0);
    void *b = Match_GetCustomOptions(1);
    void *c = Match_GetCpuCustomOptions();
    if (memcmp(arg0 + 0x3194, a, 0x19) != 0) {
        return 1;
    }
    if (Match_GetControlMode() == 1) {
        if (memcmp(arg0 + 0x31AD, b, 0x19) != 0) {
            return 1;
        }
    } else if (Match_GetControlMode() == 0) {
        if (memcmp(arg0 + 0x31AD, c, 0x19) != 0) {
            return 1;
        }
    }
    return 0;
}

void *VersusMenu_New(void *arg0) {
    void *p = Memory_New(0x6970);
    if (p != 0) {
        p = VersusMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void ExhibitionOptionsMenu_FinishSave(void* arg0) {
    Screen_SetState(arg0, 7);
}

void ExhibitionOptionsMenu_ApplySettings(void *arg0) {
    extern void MatchOptionsMenu_ApplySettings(void);
    extern void MatchOptionsMenu_ReadLockedOptions(void *, s32, void *);
    extern void Match_SetOptionsAtStart(s32, void *);
    void *a;
    void *b;
    void *c;
    void *d;
    MatchOptionsMenu_ApplySettings();
    if (Match_GetControlMode() == 0) {
        a = Match_GetCustomOptions(0);
        b = Match_GetCpuCustomOptions();
        MatchOptionsMenu_ReadLockedOptions(arg0, 0, a);
        MatchOptionsMenu_ReadLockedOptions(arg0, 1, b);
        Match_SetOptionsAtStart(0, a);
        Match_SetOptionsAtStart(1, b);
    } else if (Match_GetControlMode() == 1) {
        c = Match_GetCustomOptions(0);
        d = Match_GetCustomOptions(1);
        MatchOptionsMenu_ReadLockedOptions(arg0, 0, c);
        MatchOptionsMenu_ReadLockedOptions(arg0, 1, d);
        Match_SetOptionsAtStart(0, c);
        Match_SetOptionsAtStart(1, d);
    }
}

#pragma scheduling reset

extern void MatchOptionsMenu_Build(void);
extern void MatchOptionsMenu_ChooseLayoutMode(void);
extern void MatchOptionsMenu_LoadFiles(void);
extern void MatchOptionsMenu_LoadSettings(void);
extern void MatchOptionsMenu_Refresh(void);
extern void MatchOptionsMenu_RefreshSide(void);
extern void MatchOptionsMenu_Release(void);
extern void MatchOptionsMenu_StartBuild(void);
extern void MatchOptionsMenu_StartLeave(void);
extern void MatchOptionsMenu_Update(void);
extern void MatchOptionsMenu_UpdateInput(void);
extern void MatchOptionsMenu_UpdateRowLocks(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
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
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
extern u8 lbl_1_rodata_48370[];
extern u8 lbl_1_rodata_483F8[];
extern u8 lbl_1_rodata_48490[];
extern u8 lbl_1_rodata_48524[];
extern u8 lbl_1_rodata_485B8[];
extern u8 lbl_1_rodata_48660[];
extern u8 lbl_1_rodata_486F0[];
extern u8 lbl_1_rodata_48768[];
extern u8 lbl_1_rodata_487C4[];
extern u8 lbl_1_rodata_48824[];
extern u8 lbl_1_rodata_48880[];
extern u8 lbl_1_rodata_488B0[];
extern u8 lbl_1_rodata_488E0[];
extern u8 lbl_1_rodata_4891C[];
extern u8 lbl_1_rodata_48950[];
extern u8 lbl_1_rodata_48988[];
extern u8 lbl_1_rodata_489C0[];
extern u8 lbl_1_rodata_489F0[];
extern u8 lbl_1_rodata_48A18[];
extern u8 lbl_1_rodata_48A88[];
extern u8 lbl_1_rodata_48AD8[];
extern u8 lbl_1_rodata_48B48[];
extern u8 lbl_1_rodata_48BA0[];
extern u8 lbl_1_rodata_48C20[];
extern u8 lbl_1_rodata_48C78[];
extern u8 lbl_1_rodata_48CD0[];
extern u8 lbl_1_rodata_48CF8[];
extern u8 lbl_1_rodata_48DB0[];
extern u8 lbl_1_rodata_48F20[];
extern u8 lbl_1_rodata_49010[];
extern u8 lbl_1_rodata_49170[];
extern u8 lbl_1_rodata_49278[];
extern u8 lbl_1_rodata_493E4[];
extern u8 lbl_1_rodata_494D8[];
extern u8 lbl_1_rodata_49648[];
extern u8 lbl_1_rodata_4970C[];
extern u8 lbl_1_rodata_49880[];
extern u8 lbl_1_rodata_499C8[];
extern u8 lbl_1_rodata_49B30[];
extern u8 lbl_1_rodata_49BA4[];
extern u8 lbl_1_rodata_49D10[];
extern u8 lbl_1_rodata_49E14[];
extern u8 lbl_1_rodata_49F70[];
extern u8 lbl_1_rodata_4A0B0[];
extern u8 lbl_1_rodata_4A210[];
extern u8 lbl_1_rodata_4A2C8[];
extern u8 lbl_1_rodata_4A440[];
extern u8 lbl_1_rodata_4A568[];
extern u8 lbl_1_rodata_4A6DC[];
extern u8 lbl_1_rodata_4A7C0[];
extern u8 lbl_1_rodata_4A91C[];
extern u8 lbl_1_rodata_4A9E8[];
extern u8 lbl_1_rodata_4AB50[];
extern u8 lbl_1_rodata_4AC44[];
extern u8 lbl_1_rodata_4ADB4[];
extern u8 lbl_1_rodata_4AEA4[];
extern u8 lbl_1_rodata_4B00C[];
extern u8 lbl_1_rodata_4B168[];
extern u8 lbl_1_rodata_4B2C4[];
extern u8 lbl_1_rodata_4B3F0[];
extern u8 lbl_1_rodata_4B550[];
extern u8 lbl_1_rodata_4B668[];
extern u8 lbl_1_rodata_4B7BC[];
extern u8 lbl_1_rodata_4B898[];
extern u8 lbl_1_rodata_4BA00[];
extern u8 lbl_1_rodata_4BAB8[];
extern u8 lbl_1_rodata_4BC18[];
extern u8 lbl_1_rodata_4BCB0[];
extern u8 lbl_1_rodata_4BDF0[];
extern u8 lbl_1_rodata_4BE88[];
extern u8 lbl_1_rodata_4BFE0[];
extern u8 lbl_1_rodata_4C044[];
extern u8 lbl_1_rodata_4C1B0[];
extern u8 lbl_1_rodata_4C280[];
extern u8 lbl_1_rodata_4C3E0[];
extern u8 lbl_1_rodata_4C4B8[];
extern u8 lbl_1_rodata_4C624[];
extern u8 lbl_1_rodata_4C77C[];
extern u8 lbl_1_rodata_4C8F0[];
extern u8 lbl_1_rodata_4CA54[];
extern u8 lbl_1_rodata_4CBC8[];
extern u8 lbl_1_rodata_4CCFC[];
extern u8 lbl_1_rodata_4CE58[];
extern u8 lbl_1_rodata_4CFA0[];
extern u8 lbl_1_rodata_4D0F4[];
extern u8 lbl_1_rodata_4D178[];
extern u8 lbl_1_rodata_4D2D4[];
extern u8 lbl_1_rodata_4D378[];
extern u8 lbl_1_rodata_4D388[];
extern u8 lbl_1_rodata_4D398[];
extern u8 lbl_1_rodata_4D3A8[];
extern u8 lbl_1_rodata_4D3B8[];
extern u8 lbl_1_rodata_4D3C8[];
extern u8 lbl_1_rodata_4D3D8[];
void * lbl_1_data_168E90[94] = {
    (void *)&lbl_1_rodata_48370, (void *)&lbl_1_rodata_483F8, (void *)&lbl_1_rodata_48490,
    (void *)&lbl_1_rodata_48524, (void *)&lbl_1_rodata_485B8, (void *)&lbl_1_rodata_48660,
    (void *)&lbl_1_rodata_486F0, (void *)&lbl_1_rodata_48768, (void *)&lbl_1_rodata_487C4,
    (void *)&lbl_1_rodata_48824, (void *)&lbl_1_rodata_48880, (void *)&lbl_1_rodata_488B0,
    (void *)&lbl_1_rodata_488E0, (void *)&lbl_1_rodata_4891C, (void *)&lbl_1_rodata_48950,
    (void *)&lbl_1_rodata_48988, (void *)&lbl_1_rodata_489C0, (void *)&lbl_1_rodata_489F0,
    (void *)&lbl_1_rodata_48A18, (void *)&lbl_1_rodata_48A88, (void *)&lbl_1_rodata_48AD8,
    (void *)&lbl_1_rodata_48B48, (void *)&lbl_1_rodata_48BA0, (void *)&lbl_1_rodata_48C20,
    (void *)&lbl_1_rodata_48C78, (void *)&lbl_1_rodata_48CD0, (void *)&lbl_1_rodata_48CF8,
    (void *)&lbl_1_rodata_48DB0, (void *)&lbl_1_rodata_48F20, (void *)&lbl_1_rodata_49010,
    (void *)&lbl_1_rodata_49170, (void *)&lbl_1_rodata_49278, (void *)&lbl_1_rodata_493E4,
    (void *)&lbl_1_rodata_494D8, (void *)&lbl_1_rodata_49648, (void *)&lbl_1_rodata_4970C,
    (void *)&lbl_1_rodata_49880, (void *)&lbl_1_rodata_499C8, (void *)&lbl_1_rodata_49B30,
    (void *)&lbl_1_rodata_49BA4, (void *)&lbl_1_rodata_49D10, (void *)&lbl_1_rodata_49E14,
    (void *)&lbl_1_rodata_49F70, (void *)&lbl_1_rodata_4A0B0, (void *)&lbl_1_rodata_4A210,
    (void *)&lbl_1_rodata_4A2C8, (void *)&lbl_1_rodata_4A440, (void *)&lbl_1_rodata_4A568,
    (void *)&lbl_1_rodata_4A6DC, (void *)&lbl_1_rodata_4A7C0, (void *)&lbl_1_rodata_4A91C,
    (void *)&lbl_1_rodata_4A9E8, (void *)&lbl_1_rodata_4AB50, (void *)&lbl_1_rodata_4AC44,
    (void *)&lbl_1_rodata_4ADB4, (void *)&lbl_1_rodata_4AEA4, (void *)&lbl_1_rodata_4B00C,
    (void *)&lbl_1_rodata_4B168, (void *)&lbl_1_rodata_4B2C4, (void *)&lbl_1_rodata_4B3F0,
    (void *)&lbl_1_rodata_4B550, (void *)&lbl_1_rodata_4B668, (void *)&lbl_1_rodata_4B7BC,
    (void *)&lbl_1_rodata_4B898, (void *)&lbl_1_rodata_4BA00, (void *)&lbl_1_rodata_4BAB8,
    (void *)&lbl_1_rodata_4BC18, (void *)&lbl_1_rodata_4BCB0, (void *)&lbl_1_rodata_4BDF0,
    (void *)&lbl_1_rodata_4BE88, (void *)&lbl_1_rodata_4BFE0, (void *)&lbl_1_rodata_4C044,
    (void *)&lbl_1_rodata_4C1B0, (void *)&lbl_1_rodata_4C280, (void *)&lbl_1_rodata_4C3E0,
    (void *)&lbl_1_rodata_4C4B8, (void *)&lbl_1_rodata_4C624, (void *)&lbl_1_rodata_4C77C,
    (void *)&lbl_1_rodata_4C8F0, (void *)&lbl_1_rodata_4CA54, (void *)&lbl_1_rodata_4CBC8,
    (void *)&lbl_1_rodata_4CCFC, (void *)&lbl_1_rodata_4CE58, (void *)&lbl_1_rodata_4CFA0,
    (void *)&lbl_1_rodata_4D0F4, (void *)&lbl_1_rodata_4D178, (void *)&lbl_1_rodata_4D2D4,
    (void *)&lbl_1_rodata_4D378, (void *)&lbl_1_rodata_4D388, (void *)&lbl_1_rodata_4D398,
    (void *)&lbl_1_rodata_4D3A8, (void *)&lbl_1_rodata_4D3B8, (void *)&lbl_1_rodata_4D3C8,
    (void *)&lbl_1_rodata_4D3D8
};
void *lbl_1_data_169008[66] = {
    0, 0, (void *)ExhibitionOptionsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)MatchOptionsMenu_Release, (void *)ExhibitionOptionsMenu_Init, (void *)Screen_AreFilesReady,
    (void *)MatchOptionsMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)MatchOptionsMenu_StartBuild,
    (void *)MatchOptionsMenu_Build, (void *)Screen_UpdateEnter, (void *)MatchOptionsMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MatchOptionsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)MatchOptionsMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)ExhibitionOptionsMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)ExhibitionOptionsMenu_BuildParts, (void *)MatchOptionsMenu_LoadSettings,
    (void *)MatchOptionsMenu_RefreshSide, (void *)MatchOptionsMenu_UpdateRowLocks,
    (void *)MatchOptionsMenu_UpdateInput, (void *)ExhibitionOptionsMenu_UpdateSave, (void *)ExhibitionOptionsMenu_CommitAndLeave, (void *)ExhibitionOptionsMenu_FinishSave,
    (void *)ExhibitionOptionsMenu_ApplySettings, (void *)MatchOptionsMenu_ChooseLayoutMode, 0
};

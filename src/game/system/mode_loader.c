/* ModeLoader and StepStack. Code from 0xABF20 to 0xAE0CC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/types.h"
#include "game/system/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/model/skin_model.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/mii/mii.h"
#include "game/roster/player_card.h"
#include "game/system/step_stack.h"
#include "engine/system/module.h"
#pragma dont_reuse_strings on   /* every empty name of the step tables is its own object */
typedef struct ADDA0S { s32 pad0; s32 a[5]; s32 n; } ADDA0S;
static inline f32 Rate8DF28(const f32 *k, f32 t, f32 start, f32 end) {
    f32 len;
    f32 cur;
    if (start > end) start = end;
    len = end - start;
    if (len < k[0]) len = k[0];
    cur = t - start;
    if (cur < k[0]) cur = k[0];
    if (cur > len) cur = len;
    return cur / len;
}
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern u8 *gGameRoot[4];
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

typedef struct { s32 pad0; s32 a[5]; s32 n; } SADEB0;
extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
static inline void DelSlot91358(VCallObj89274 **slot) {
    VCallObj89274 *o = *slot;
    if (o != 0) {
        if (o != 0) {
            o->vf08(1);
        }
    }
    *slot = 0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_lifetimes reset

#pragma optimization_level 1
#pragma optimization_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma scheduling off
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s8 lbl_1_bss_78F5;
extern s8 lbl_1_bss_78F8;
extern s8 lbl_1_bss_78F9;
extern s8 lbl_1_bss_78F3;
extern s8 lbl_1_bss_78EC;
extern s8 lbl_1_bss_78ED;
extern s8 lbl_1_bss_78FA;
extern s8 lbl_1_bss_78FB;
extern s8 lbl_1_bss_78EE;
extern s8 lbl_1_bss_78F1;
extern s8 lbl_1_bss_78F2;
extern s8 lbl_1_bss_78FD;
extern s8 lbl_1_bss_78FC;
extern s8 lbl_1_bss_78F6;
extern s8 lbl_1_bss_78F7;
extern void *lbl_1_data_D208[];
void StepStack_Create(void *);
int StepStack_Destroy(int, int);
void fn_1_ADB60(int *, int);
void StepStack_GoNext(void *);
void StepStack_SetOuterStep(void *, int);
s32 Match_GetGameMode(void);
void Match_SetGameMode(s32);

void* ModeLoader_Get(void);
extern void* gModeLoader[];

/* Gives the object that brings into memory the part of the program each mode needs. */
void* ModeLoader_Get(void) { return gModeLoader[0]; }

void *ModeLoader_Create(void *arg0);
int fn_1_AC1C4();
void ModeLoader_FixMode(void);
void StepStack_SetStepAt(void *, int, int);

/* Creates the loader of the parts of the program. */
void *ModeLoader_New(void *arg0) {
    void *p = Memory_New(0xF4);
    if (p != 0) {
        p = ModeLoader_Create(p);
    }
    if (p != 0) {
        if (fn_1_AC1C4(p) == 0) {
            if (p != 0) {
                Task_Kill(p);
            }
            return 0;
        }
        Task_Start(p, arg0, -1);
    }
    return p;
}

typedef struct StepStack {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4[5];
    /* 18 */ s32 unk18;
    /* 1C */ s32 unk1C[5];
    /* 30 */ s32 unk30[5];
    /* 44 */ s32 unk44[5];
} StepStack;

/* 0xF4 bytes */
typedef struct ModeLoader {
    /* 00 */ UpdateTask task;
    /* 38 */ s32 unk38;
    /* 3C */ s32 unk3C;
    /* 40 */ s32 unk40;
    /* 44 */ StepStack stepStack44;
    /* 9C */ StepStack stepStack9C;
} ModeLoader;

/* Tells whether what the present mode needs is in memory, asking for it if the mode has changed. */
int ModeLoader_IsReady(u8 *arg0) {
    if ((u32)(((ModeLoader *)arg0)->unk40 - 1) <= 1) {
        return 0;
    }
    ModeLoader_FixMode();
    if (Match_GetGameMode() == 0x80) {
        return 1;
    }
    if (((ModeLoader *)arg0)->unk38 != Match_GetGameMode()) {
        ((ModeLoader *)arg0)->unk38 = Match_GetGameMode();
        ((ModeLoader *)arg0)->unk40 = 2;
        return 0;
    }
    return 1;
}

void fn_1_AC040(u8 *arg0) {
    StepStack_SetStepAt(arg0 + 0x44, 1, 1);
}

void fn_1_AC050(u8 *arg0) {
    StepStack_SetStepAt(arg0 + 0x44, 1, 0);
}

/* Prepares the loader of the parts of the program, with no mode yet. */
void *ModeLoader_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_D208);
    ((ModeLoader *)p)->unk38 = 12;
    ((ModeLoader *)p)->unk3C = 0;
    ((ModeLoader *)p)->unk40 = 0;
    StepStack_Create(&((ModeLoader *)p)->stepStack44);
    StepStack_Create(&((ModeLoader *)p)->stepStack9C);
    gModeLoader[0] = p;
    fn_1_ADB60((int *)(p + OFFSET_OF(ModeLoader, stepStack44)), (s32)p);
    fn_1_ADB60((int *)(p + OFFSET_OF(ModeLoader, stepStack9C)), (s32)p);
    return p;
}

/* Frees the loader and the part of the program it had brought. */
void *ModeLoader_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 unk3c;
        *(void **)arg0 = ((u8 *)lbl_1_data_D208);
        unk3c = ((ModeLoader *)arg0)->unk3C;
        if (unk3c != 0) {
            Module_Unload(Engine_GetModules(), unk3c);
        }
        gModeLoader[0] = 0;
        StepStack_Destroy((int)(&((ModeLoader *)arg0)->stepStack9C), -1);
        StepStack_Destroy((int)(&((ModeLoader *)arg0)->stepStack44), -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void fn_1_32EB0(void *);
void ModeLoader_RunSteps(void *);
/* One frame of the loader of the parts of the program. */
void ModeLoader_Update(void *arg0) {
    ModeLoader_RunSteps(arg0);
    fn_1_32EB0(arg0);
}

void fn_1_AC1C0(void) {
    UpdateTask_End_4B1C();
}

int fn_1_AC1C4(void *arg0) { return 1; }

/* Puts the mode that goes with the scene that is open: Season, MLB Life, League or Arrange. */
void ModeLoader_FixMode(void) {
    s32 id = Scene_GetCurrent(Scene_GetManager());
    if (id >= 0xbf && id <= 0x134 && Match_GetGameMode() != 1) {
        Match_SetGameMode(1);
    }
    if (id >= 0x13d && id <= 0x198 && Match_GetGameMode() != 0xb) {
        Match_SetGameMode(0xb);
    }
    if (id >= 0x7f && id <= 0xbc && Match_GetGameMode() != 2) {
        Match_SetGameMode(2);
    }
    if (id == 0x4e && Match_GetGameMode() != 5) {
        Match_SetGameMode(5);
    }
}

#pragma cplusplus on
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78EC;
extern s8 lbl_1_bss_78ED;
#pragma cplusplus off
void fn_1_AC35C(void *arg0);
void ModeLoader_Begin(void *arg0);
void ModeLoader_RunMode(u8 *);
typedef struct Pmf_AC278 { s32 delta; s32 index; void (*fn)(); } Pmf_AC278;
typedef struct Step_AC278 { Pmf_AC278 v; const char *name; } Step_AC278;
#pragma explicit_zero_data on
Step_AC278 lbl_1_data_C718[1] = { { { 0, 0, 0 }, "" } };
Step_AC278 lbl_1_data_C730[2] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AC278 lbl_1_data_C750 = { 0, -1, (void (*)())fn_1_AC35C };
Pmf_AC278 lbl_1_data_C75C = { 0, -1, (void (*)())ModeLoader_Begin };
Pmf_AC278 lbl_1_data_C768 = { 0, -1, (void (*)())ModeLoader_RunMode };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Runs the two groups of steps of the loader. */
void ModeLoader_RunSteps(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78EC) {
        lbl_1_data_C718[0].v = lbl_1_data_C750;
        lbl_1_bss_78EC = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack44, (AC738_Entry *)lbl_1_data_C718, 1);
    if (!lbl_1_bss_78ED) {
        lbl_1_data_C730[0].v = lbl_1_data_C75C;
        lbl_1_data_C730[1].v = lbl_1_data_C768;
        lbl_1_bss_78ED = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_C730, 2);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma schedule reset
#pragma optimize_for_size reset
#pragma cplusplus off
void fn_1_AC3C8(void);
void fn_1_AC3CC(void);
typedef struct Pmf_AC35C { s32 delta; s32 index; void (*fn)(); } Pmf_AC35C;
typedef struct Step_AC35C { Pmf_AC35C v; const char *name; } Step_AC35C;
#pragma explicit_zero_data on
#pragma pool_data off
Step_AC35C lbl_1_data_C780[2] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma pool_data reset
Pmf_AC35C lbl_1_data_C7A0 = { 0, -1, (void (*)())fn_1_AC3C8 };
Pmf_AC35C lbl_1_data_C7AC = { 0, -1, (void (*)())fn_1_AC3CC };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
void fn_1_AC35C(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78EE) {
        lbl_1_data_C780[0].v = lbl_1_data_C7A0;
        lbl_1_data_C780[1].v = lbl_1_data_C7AC;
        lbl_1_bss_78EE = 1;
    }
    StepStack_Run(arg0 + 0x44, (AC738_Entry *)lbl_1_data_C780, 2);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_1_AC3C8(void) {
}

void fn_1_AC3CC(void) {
}

/* First step of the loader: notes that it is working. */
void ModeLoader_Begin(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 1;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

extern s8 lbl_1_bss_78F0;

#pragma schedule off
#pragma schedule reset
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78EF;
#pragma cplusplus off
void ModeLoader_RunNone(void *arg0);
void ModeLoader_RunExhibition(void *arg0);
void ModeLoader_RunSeason(void *arg0);
void ModeLoader_RunLeague(void *arg0);
void ModeLoader_RunPractice(u8 *arg0);
void ModeLoader_RunSuccess(void *arg0);
void ModeLoader_RunArrange(void *arg0);
void ModeLoader_RunMyData(void *arg0);
void ModeLoader_RunRemovedMode(void *arg0);
void ModeLoader_RunWiiRemote(void *arg0);
void ModeLoader_RunHomeRun(void *arg0);
void ModeLoader_RunCards(void *arg0);
void ModeLoader_RunShop(void *arg0);
void ModeLoader_RunLife(void *arg0);
void ModeLoader_ChooseMode(u8 *arg0);
typedef struct Pmf_AC3E0 { s32 delta; s32 index; void (*fn)(); } Pmf_AC3E0;
typedef struct Step_AC3E0 { Pmf_AC3E0 v; const char *name; } Step_AC3E0;
#pragma explicit_zero_data on
#pragma pool_data off
Step_AC3E0 lbl_1_data_C7F8[15] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma pool_data reset
Pmf_AC3E0 lbl_1_data_C8E8 = { 0, -1, (void (*)())ModeLoader_RunNone };
Pmf_AC3E0 lbl_1_data_C8F4 = { 0, -1, (void (*)())ModeLoader_RunExhibition };
Pmf_AC3E0 lbl_1_data_C900 = { 0, -1, (void (*)())ModeLoader_RunSeason };
Pmf_AC3E0 lbl_1_data_C90C = { 0, -1, (void (*)())ModeLoader_RunLeague };
Pmf_AC3E0 lbl_1_data_C918 = { 0, -1, (void (*)())ModeLoader_RunPractice };
Pmf_AC3E0 lbl_1_data_C924 = { 0, -1, (void (*)())ModeLoader_RunSuccess };
Pmf_AC3E0 lbl_1_data_C930 = { 0, -1, (void (*)())ModeLoader_RunArrange };
Pmf_AC3E0 lbl_1_data_C93C = { 0, -1, (void (*)())ModeLoader_RunMyData };
Pmf_AC3E0 lbl_1_data_C948 = { 0, -1, (void (*)())ModeLoader_RunRemovedMode };
Pmf_AC3E0 lbl_1_data_C954 = { 0, -1, (void (*)())ModeLoader_RunWiiRemote };
Pmf_AC3E0 lbl_1_data_C960 = { 0, -1, (void (*)())ModeLoader_RunHomeRun };
Pmf_AC3E0 lbl_1_data_C96C = { 0, -1, (void (*)())ModeLoader_RunCards };
Pmf_AC3E0 lbl_1_data_C978 = { 0, -1, (void (*)())ModeLoader_RunShop };
Pmf_AC3E0 lbl_1_data_C984 = { 0, -1, (void (*)())ModeLoader_RunLife };
Pmf_AC3E0 lbl_1_data_C990 = { 0, -1, (void (*)())ModeLoader_ChooseMode };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Runs the steps of the mode in use, one group for each mode. */
void ModeLoader_RunMode(u8 *arg0) {
    if (!lbl_1_bss_78EF) {
        lbl_1_data_C7F8[0].v = lbl_1_data_C8E8;
        lbl_1_data_C7F8[1].v = lbl_1_data_C8F4;
        lbl_1_data_C7F8[2].v = lbl_1_data_C900;
        lbl_1_data_C7F8[3].v = lbl_1_data_C90C;
        lbl_1_data_C7F8[4].v = lbl_1_data_C918;
        lbl_1_data_C7F8[5].v = lbl_1_data_C924;
        lbl_1_data_C7F8[6].v = lbl_1_data_C930;
        lbl_1_data_C7F8[7].v = lbl_1_data_C93C;
        lbl_1_data_C7F8[8].v = lbl_1_data_C948;
        lbl_1_data_C7F8[9].v = lbl_1_data_C954;
        lbl_1_data_C7F8[10].v = lbl_1_data_C960;
        lbl_1_data_C7F8[11].v = lbl_1_data_C96C;
        lbl_1_data_C7F8[12].v = lbl_1_data_C978;
        lbl_1_data_C7F8[13].v = lbl_1_data_C984;
        lbl_1_data_C7F8[14].v = lbl_1_data_C990;
        lbl_1_bss_78EF = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_C7F8, 15);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void ModeLoader_FinishNone();
void ModeLoader_WaitNone();
void ModeLoader_LeaveNone();
#pragma schedule reset
#pragma optimize_for_size reset
#pragma cplusplus off
void ModeLoader_FinishNone(void *arg0);
void ModeLoader_WaitNone(void *arg0);
void ModeLoader_LeaveNone(void *arg0);
typedef struct Pmf_AC648 { s32 delta; s32 index; void (*fn)(); } Pmf_AC648;
typedef struct Step_AC648 { Pmf_AC648 v; const char *name; } Step_AC648;
#pragma explicit_zero_data on
#pragma pool_data off
Step_AC648 lbl_1_data_C9A8[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma pool_data reset
Pmf_AC648 lbl_1_data_C9D8 = { 0, -1, (void (*)())ModeLoader_FinishNone };
Pmf_AC648 lbl_1_data_C9E4 = { 0, -1, (void (*)())ModeLoader_WaitNone };
Pmf_AC648 lbl_1_data_C9F0 = { 0, -1, (void (*)())ModeLoader_LeaveNone };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for no mode. */
void ModeLoader_RunNone(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F0) {
        lbl_1_data_C9A8[0].v = lbl_1_data_C9D8;
        lbl_1_data_C9A8[1].v = lbl_1_data_C9E4;
        lbl_1_data_C9A8[2].v = lbl_1_data_C9F0;
        lbl_1_bss_78F0 = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_C9A8, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma schedule off
#pragma schedule reset
/* Loader of the parts of the program: notes that no mode can begin. */
void ModeLoader_FinishNone(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: with no mode, waits until another mode is asked for. */
void ModeLoader_WaitNone(void *arg0) {
    if (((ModeLoader *)arg0)->unk40 != 2) {
        return;
    }
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: goes from no mode back to the choice of mode. */
void ModeLoader_LeaveNone(void *arg0) {
    StepStack_SetOuterStep(&((ModeLoader *)arg0)->stepStack9C, 0xe);
}

#pragma schedule off
#pragma schedule reset
#pragma optimize_for_size reset
#pragma cplusplus off
void ModeLoader_FinishExhibition(void *arg0);
void ModeLoader_WaitExhibition(void *arg0);
void ModeLoader_LeaveExhibition(void *arg0);
typedef struct Pmf_AC738 { s32 delta; s32 index; void (*fn)(); } Pmf_AC738;
typedef struct Step_AC738 { Pmf_AC738 v; const char *name; } Step_AC738;
#pragma explicit_zero_data on
Step_AC738 lbl_1_data_CA08[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AC738 lbl_1_data_CA38 = { 0, -1, (void (*)())ModeLoader_FinishExhibition };
Pmf_AC738 lbl_1_data_CA44 = { 0, -1, (void (*)())ModeLoader_WaitExhibition };
Pmf_AC738 lbl_1_data_CA50 = { 0, -1, (void (*)())ModeLoader_LeaveExhibition };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for Exhibition. */
void ModeLoader_RunExhibition(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F1) {
        lbl_1_data_CA08[0].v = lbl_1_data_CA38;
        lbl_1_data_CA08[1].v = lbl_1_data_CA44;
        lbl_1_data_CA08[2].v = lbl_1_data_CA50;
        lbl_1_bss_78F1 = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_CA08, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma schedule reset
/* Loader of the parts of the program: notes that Exhibition can begin. */
void ModeLoader_FinishExhibition(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: with Exhibition, waits until another mode is asked for. */
void ModeLoader_WaitExhibition(void *arg0) {
    if (((ModeLoader *)arg0)->unk40 == 2) {
        StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
    }
}

/* Loader of the parts of the program: goes from Exhibition back to the choice of mode. */
void ModeLoader_LeaveExhibition(void *arg0) {
    StepStack_SetOuterStep(&((ModeLoader *)arg0)->stepStack9C, 0xe);
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void ModeLoader_SkipSeasonLoad();
void ModeLoader_LoadModule();
void ModeLoader_FinishSeason();
void ModeLoader_WaitSeason();
void ModeLoader_UnloadModule();
void ModeLoader_LeaveSeason();
#pragma schedule reset
#pragma optimize_for_size reset
#pragma cplusplus off
void ModeLoader_SkipSeasonLoad(s32 arg0);
void ModeLoader_LoadModule(void *arg0);
void ModeLoader_FinishSeason(void *arg0);
void ModeLoader_WaitSeason(s32 arg0);
void ModeLoader_UnloadModule(u8 *arg0);
void ModeLoader_LeaveSeason(void *arg0);
typedef struct Pmf_AC828 { s32 delta; s32 index; void (*fn)(); } Pmf_AC828;
typedef struct Step_AC828 { Pmf_AC828 v; const char *name; } Step_AC828;
#pragma explicit_zero_data on
Step_AC828 lbl_1_data_CA78[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AC828 lbl_1_data_CAD8 = { 0, -1, (void (*)())ModeLoader_SkipSeasonLoad };
Pmf_AC828 lbl_1_data_CAE4 = { 0, -1, (void (*)())ModeLoader_LoadModule };
Pmf_AC828 lbl_1_data_CAF0 = { 0, -1, (void (*)())ModeLoader_FinishSeason };
Pmf_AC828 lbl_1_data_CAFC = { 0, -1, (void (*)())ModeLoader_WaitSeason };
Pmf_AC828 lbl_1_data_CB08 = { 0, -1, (void (*)())ModeLoader_UnloadModule };
Pmf_AC828 lbl_1_data_CB14 = { 0, -1, (void (*)())ModeLoader_LeaveSeason };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for Season. */
void ModeLoader_RunSeason(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F2) {
        lbl_1_data_CA78[0].v = lbl_1_data_CAD8;
        lbl_1_data_CA78[1].v = lbl_1_data_CAE4;
        lbl_1_data_CA78[2].v = lbl_1_data_CAF0;
        lbl_1_data_CA78[3].v = lbl_1_data_CAFC;
        lbl_1_data_CA78[4].v = lbl_1_data_CB08;
        lbl_1_data_CA78[5].v = lbl_1_data_CB14;
        lbl_1_bss_78F2 = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_CA78, 6);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

/* Loader of the parts of the program: Season needs none, so the loading step is passed over. */
void ModeLoader_SkipSeasonLoad(s32 arg0) {
    StepStack_GoNext((void *)((s32)(&((ModeLoader *)arg0)->stepStack9C)));
    StepStack_GoNext((void *)(arg0 + OFFSET_OF(ModeLoader, stepStack9C)));
}

/* Loader of the parts of the program: notes that Season can begin. */
void ModeLoader_FinishSeason(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: with Season, waits until another mode is asked for. */
void ModeLoader_WaitSeason(s32 arg0) {
    if (((ModeLoader *)arg0)->unk40 == 2) {
        StepStack_GoNext((void *)((s32)(&((ModeLoader *)arg0)->stepStack9C)));
        if (((ModeLoader *)arg0)->unk3C == 0) {
            StepStack_GoNext((void *)(arg0 + OFFSET_OF(ModeLoader, stepStack9C)));
        }
    }
}

/* Loader of the parts of the program: goes from Season back to the choice of mode. */
void ModeLoader_LeaveSeason(void *arg0) {
    StepStack_SetOuterStep(&((ModeLoader *)arg0)->stepStack9C, 0xe);
}

#pragma use_lmw_stmw on
#pragma schedule reset
#pragma optimize_for_size reset
#pragma cplusplus off
void ModeLoader_SkipLeagueLoad(s32 arg0);
void ModeLoader_LoadModule(void *arg0);
void ModeLoader_FinishLeague(void *arg0);
void ModeLoader_WaitLeague(s32 arg0);
void ModeLoader_UnloadModule(u8 *arg0);
void ModeLoader_LeaveLeague(void *arg0);
typedef struct Pmf_AC9CC { s32 delta; s32 index; void (*fn)(); } Pmf_AC9CC;
typedef struct Step_AC9CC { Pmf_AC9CC v; const char *name; } Step_AC9CC;
#pragma explicit_zero_data on
Step_AC9CC lbl_1_data_CB38[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AC9CC lbl_1_data_CB98 = { 0, -1, (void (*)())ModeLoader_SkipLeagueLoad };
Pmf_AC9CC lbl_1_data_CBA4 = { 0, -1, (void (*)())ModeLoader_LoadModule };
Pmf_AC9CC lbl_1_data_CBB0 = { 0, -1, (void (*)())ModeLoader_FinishLeague };
Pmf_AC9CC lbl_1_data_CBBC = { 0, -1, (void (*)())ModeLoader_WaitLeague };
Pmf_AC9CC lbl_1_data_CBC8 = { 0, -1, (void (*)())ModeLoader_UnloadModule };
Pmf_AC9CC lbl_1_data_CBD4 = { 0, -1, (void (*)())ModeLoader_LeaveLeague };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for League. */
void ModeLoader_RunLeague(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F3) {
        lbl_1_data_CB38[0].v = lbl_1_data_CB98;
        lbl_1_data_CB38[1].v = lbl_1_data_CBA4;
        lbl_1_data_CB38[2].v = lbl_1_data_CBB0;
        lbl_1_data_CB38[3].v = lbl_1_data_CBBC;
        lbl_1_data_CB38[4].v = lbl_1_data_CBC8;
        lbl_1_data_CB38[5].v = lbl_1_data_CBD4;
        lbl_1_bss_78F3 = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_CB38, 6);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Loader of the parts of the program: League needs none, so the loading step is passed over. */
void ModeLoader_SkipLeagueLoad(s32 arg0) {
    StepStack_GoNext((void *)((s32)(&((ModeLoader *)arg0)->stepStack9C)));
    StepStack_GoNext((void *)(arg0 + OFFSET_OF(ModeLoader, stepStack9C)));
}

/* Loader of the parts of the program: notes that League can begin. */
void ModeLoader_FinishLeague(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: with League, waits until another mode is asked for. */
void ModeLoader_WaitLeague(s32 arg0) {
    if (((ModeLoader *)arg0)->unk40 == 2) {
        StepStack_GoNext((void *)((s32)(&((ModeLoader *)arg0)->stepStack9C)));
        if (((ModeLoader *)arg0)->unk3C == 0) {
            StepStack_GoNext((void *)(arg0 + OFFSET_OF(ModeLoader, stepStack9C)));
        }
    }
}

/* Loader of the parts of the program: goes from League back to the choice of mode. */
void ModeLoader_LeaveLeague(void *arg0) {
    StepStack_SetOuterStep(&((ModeLoader *)arg0)->stepStack9C, 0xe);
}

extern s8 lbl_1_bss_78F4;
#pragma schedule reset
#pragma optimize_for_size reset
#pragma cplusplus off
void ModeLoader_FinishPractice(void *arg0);
void ModeLoader_WaitPractice(void *arg0);
void ModeLoader_LeavePractice(void *arg0);
typedef struct Pmf_ACB70 { s32 delta; s32 index; void (*fn)(); } Pmf_ACB70;
typedef struct Step_ACB70 { Pmf_ACB70 v; const char *name; } Step_ACB70;
#pragma explicit_zero_data on
Step_ACB70 lbl_1_data_CBF0[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_ACB70 lbl_1_data_CC20 = { 0, -1, (void (*)())ModeLoader_FinishPractice };
Pmf_ACB70 lbl_1_data_CC2C = { 0, -1, (void (*)())ModeLoader_WaitPractice };
Pmf_ACB70 lbl_1_data_CC38 = { 0, -1, (void (*)())ModeLoader_LeavePractice };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for practice. */
void ModeLoader_RunPractice(u8 *arg0) {
    if (!lbl_1_bss_78F4) {
        lbl_1_data_CBF0[0].v = lbl_1_data_CC20;
        lbl_1_data_CBF0[1].v = lbl_1_data_CC2C;
        lbl_1_data_CBF0[2].v = lbl_1_data_CC38;
        lbl_1_bss_78F4 = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_CBF0, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Loader of the parts of the program: notes that practice can begin. */
void ModeLoader_FinishPractice(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: with practice, waits until another mode is asked for. */
void ModeLoader_WaitPractice(void *arg0) {
    if (((ModeLoader *)arg0)->unk40 != 2) {
        return;
    }
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: goes from practice back to the choice of mode. */
void ModeLoader_LeavePractice(void *arg0) {
    StepStack_SetOuterStep(&((ModeLoader *)arg0)->stepStack9C, 0xe);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F5;
#pragma cplusplus off
void ModeLoader_SkipSuccessLoad(s32 arg0);
void ModeLoader_LoadModule(void *arg0);
void ModeLoader_FinishSuccess(void *arg0);
void ModeLoader_WaitSuccess(s32 arg0);
void ModeLoader_UnloadModule(u8 *arg0);
void ModeLoader_LeaveSuccess(void *arg0);
typedef struct Pmf_ACC60 { s32 delta; s32 index; void (*fn)(); } Pmf_ACC60;
typedef struct Step_ACC60 { Pmf_ACC60 v; const char *name; } Step_ACC60;
#pragma explicit_zero_data on
Step_ACC60 lbl_1_data_CC60[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_ACC60 lbl_1_data_CCC0 = { 0, -1, (void (*)())ModeLoader_SkipSuccessLoad };
Pmf_ACC60 lbl_1_data_CCCC = { 0, -1, (void (*)())ModeLoader_LoadModule };
Pmf_ACC60 lbl_1_data_CCD8 = { 0, -1, (void (*)())ModeLoader_FinishSuccess };
Pmf_ACC60 lbl_1_data_CCE4 = { 0, -1, (void (*)())ModeLoader_WaitSuccess };
Pmf_ACC60 lbl_1_data_CCF0 = { 0, -1, (void (*)())ModeLoader_UnloadModule };
Pmf_ACC60 lbl_1_data_CCFC = { 0, -1, (void (*)())ModeLoader_LeaveSuccess };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for Success. */
void ModeLoader_RunSuccess(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F5) {
        lbl_1_data_CC60[0].v = lbl_1_data_CCC0;
        lbl_1_data_CC60[1].v = lbl_1_data_CCCC;
        lbl_1_data_CC60[2].v = lbl_1_data_CCD8;
        lbl_1_data_CC60[3].v = lbl_1_data_CCE4;
        lbl_1_data_CC60[4].v = lbl_1_data_CCF0;
        lbl_1_data_CC60[5].v = lbl_1_data_CCFC;
        lbl_1_bss_78F5 = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_CC60, 6);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
/* Loader of the parts of the program: Success needs none, so the loading step is passed over. */
void ModeLoader_SkipSuccessLoad(s32 arg0) {
    StepStack_GoNext((void *)((s32)(&((ModeLoader *)arg0)->stepStack9C)));
    StepStack_GoNext((void *)(arg0 + OFFSET_OF(ModeLoader, stepStack9C)));
}

/* Loader of the parts of the program: notes that Success can begin. */
void ModeLoader_FinishSuccess(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: with Success, waits until another mode is asked for. */
void ModeLoader_WaitSuccess(s32 arg0) {
    if (((ModeLoader *)arg0)->unk40 == 2) {
        StepStack_GoNext((void *)((s32)(&((ModeLoader *)arg0)->stepStack9C)));
        if (((ModeLoader *)arg0)->unk3C == 0) {
            StepStack_GoNext((void *)(arg0 + OFFSET_OF(ModeLoader, stepStack9C)));
        }
    }
}

/* Loader of the parts of the program: goes from Success back to the choice of mode. */
void ModeLoader_LeaveSuccess(void *arg0) {
    StepStack_SetOuterStep(&((ModeLoader *)arg0)->stepStack9C, 0xe);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F6;
#pragma cplusplus off
void ModeLoader_SkipArrangeLoad(s32 arg0);
void ModeLoader_LoadModule(void *arg0);
void ModeLoader_FinishArrange(void *arg0);
void ModeLoader_WaitArrange(s32 arg0);
void ModeLoader_UnloadModule(u8 *arg0);
void ModeLoader_LeaveArrange(void *arg0);
typedef struct Pmf_ACE04 { s32 delta; s32 index; void (*fn)(); } Pmf_ACE04;
typedef struct Step_ACE04 { Pmf_ACE04 v; const char *name; } Step_ACE04;
#pragma explicit_zero_data on
Step_ACE04 lbl_1_data_CD20[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_ACE04 lbl_1_data_CD80 = { 0, -1, (void (*)())ModeLoader_SkipArrangeLoad };
Pmf_ACE04 lbl_1_data_CD8C = { 0, -1, (void (*)())ModeLoader_LoadModule };
Pmf_ACE04 lbl_1_data_CD98 = { 0, -1, (void (*)())ModeLoader_FinishArrange };
Pmf_ACE04 lbl_1_data_CDA4 = { 0, -1, (void (*)())ModeLoader_WaitArrange };
Pmf_ACE04 lbl_1_data_CDB0 = { 0, -1, (void (*)())ModeLoader_UnloadModule };
Pmf_ACE04 lbl_1_data_CDBC = { 0, -1, (void (*)())ModeLoader_LeaveArrange };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for Arrange. */
void ModeLoader_RunArrange(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F6) {
        lbl_1_data_CD20[0].v = lbl_1_data_CD80;
        lbl_1_data_CD20[1].v = lbl_1_data_CD8C;
        lbl_1_data_CD20[2].v = lbl_1_data_CD98;
        lbl_1_data_CD20[3].v = lbl_1_data_CDA4;
        lbl_1_data_CD20[4].v = lbl_1_data_CDB0;
        lbl_1_data_CD20[5].v = lbl_1_data_CDBC;
        lbl_1_bss_78F6 = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_CD20, 6);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Loader of the parts of the program: Arrange needs none, so the loading step is passed over. */
void ModeLoader_SkipArrangeLoad(s32 arg0) {
    StepStack_GoNext((void *)((s32)(&((ModeLoader *)arg0)->stepStack9C)));
    StepStack_GoNext((void *)(arg0 + OFFSET_OF(ModeLoader, stepStack9C)));
}

/* Loader of the parts of the program: notes that Arrange can begin. */
void ModeLoader_FinishArrange(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: with Arrange, waits until another mode is asked for. */
void ModeLoader_WaitArrange(s32 arg0) {
    if (((ModeLoader *)arg0)->unk40 == 2) {
        StepStack_GoNext((void *)((s32)(&((ModeLoader *)arg0)->stepStack9C)));
        if (((ModeLoader *)arg0)->unk3C == 0) {
            StepStack_GoNext((void *)(arg0 + OFFSET_OF(ModeLoader, stepStack9C)));
        }
    }
}

/* Loader of the parts of the program: goes from Arrange back to the choice of mode. */
void ModeLoader_LeaveArrange(void *arg0) {
    StepStack_SetOuterStep(&((ModeLoader *)arg0)->stepStack9C, 0xe);
}

#pragma push
#pragma scheduling off
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F7;
#pragma cplusplus off
void ModeLoader_FinishMyData(void *arg0);
void ModeLoader_WaitMyData(void *arg0);
void ModeLoader_LeaveMyData(void *arg0);
typedef struct Pmf_ACFA8 { s32 delta; s32 index; void (*fn)(); } Pmf_ACFA8;
typedef struct Step_ACFA8 { Pmf_ACFA8 v; const char *name; } Step_ACFA8;
#pragma explicit_zero_data on
Step_ACFA8 lbl_1_data_CDD8[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_ACFA8 lbl_1_data_CE08 = { 0, -1, (void (*)())ModeLoader_FinishMyData };
Pmf_ACFA8 lbl_1_data_CE14 = { 0, -1, (void (*)())ModeLoader_WaitMyData };
Pmf_ACFA8 lbl_1_data_CE20 = { 0, -1, (void (*)())ModeLoader_LeaveMyData };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for My Data. */
void ModeLoader_RunMyData(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F7) {
        lbl_1_data_CDD8[0].v = lbl_1_data_CE08;
        lbl_1_data_CDD8[1].v = lbl_1_data_CE14;
        lbl_1_data_CDD8[2].v = lbl_1_data_CE20;
        lbl_1_bss_78F7 = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_CDD8, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
/* Loader of the parts of the program: notes that My Data can begin. */
void ModeLoader_FinishMyData(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: with My Data, waits until another mode is asked for. */
void ModeLoader_WaitMyData(void *arg0) {
    if (((ModeLoader *)arg0)->unk40 != 2) {
        return;
    }
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: goes from My Data back to the choice of mode. */
void ModeLoader_LeaveMyData(void *arg0) {
    StepStack_SetOuterStep(&((ModeLoader *)arg0)->stepStack9C, 0xe);
}

#pragma push
#pragma scheduling off
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F8;
#pragma cplusplus off
void ModeLoader_FinishRemovedMode(void *arg0);
void ModeLoader_WaitRemovedMode(void *arg0);
void ModeLoader_LeaveRemovedMode(void *arg0);
typedef struct Pmf_AD098 { s32 delta; s32 index; void (*fn)(); } Pmf_AD098;
typedef struct Step_AD098 { Pmf_AD098 v; const char *name; } Step_AD098;
#pragma explicit_zero_data on
Step_AD098 lbl_1_data_CE38[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AD098 lbl_1_data_CE68 = { 0, -1, (void (*)())ModeLoader_FinishRemovedMode };
Pmf_AD098 lbl_1_data_CE74 = { 0, -1, (void (*)())ModeLoader_WaitRemovedMode };
Pmf_AD098 lbl_1_data_CE80 = { 0, -1, (void (*)())ModeLoader_LeaveRemovedMode };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: a place without a mode. No number of ModeLoader_ChooseMode goes to it, and its steps
   load nothing: docs/curiosities.md. */
void ModeLoader_RunRemovedMode(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F8) {
        lbl_1_data_CE38[0].v = lbl_1_data_CE68;
        lbl_1_data_CE38[1].v = lbl_1_data_CE74;
        lbl_1_data_CE38[2].v = lbl_1_data_CE80;
        lbl_1_bss_78F8 = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_CE38, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
void ModeLoader_FinishRemovedMode(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

void ModeLoader_WaitRemovedMode(void *arg0) {
    if (((ModeLoader *)arg0)->unk40 != 2) {
        return;
    }
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

void ModeLoader_LeaveRemovedMode(void *arg0) {
    StepStack_SetOuterStep(&((ModeLoader *)arg0)->stepStack9C, 0xe);
}

#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F9;
#pragma cplusplus off
void ModeLoader_FinishWiiRemote(void *arg0);
void ModeLoader_WaitWiiRemote(void *arg0);
void ModeLoader_LeaveWiiRemote(void *arg0);
typedef struct Pmf_AD188 { s32 delta; s32 index; void (*fn)(); } Pmf_AD188;
typedef struct Step_AD188 { Pmf_AD188 v; const char *name; } Step_AD188;
#pragma explicit_zero_data on
Step_AD188 lbl_1_data_CE98[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AD188 lbl_1_data_CEC8 = { 0, -1, (void (*)())ModeLoader_FinishWiiRemote };
Pmf_AD188 lbl_1_data_CED4 = { 0, -1, (void (*)())ModeLoader_WaitWiiRemote };
Pmf_AD188 lbl_1_data_CEE0 = { 0, -1, (void (*)())ModeLoader_LeaveWiiRemote };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for the Wii Remote mode. */
void ModeLoader_RunWiiRemote(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F9) {
        lbl_1_data_CE98[0].v = lbl_1_data_CEC8;
        lbl_1_data_CE98[1].v = lbl_1_data_CED4;
        lbl_1_data_CE98[2].v = lbl_1_data_CEE0;
        lbl_1_bss_78F9 = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_CE98, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
/* Loader of the parts of the program: notes that the Wii Remote mode can begin. */
void ModeLoader_FinishWiiRemote(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: with the Wii Remote mode, waits until another mode is asked for. */
void ModeLoader_WaitWiiRemote(void *arg0) {
    if (((ModeLoader *)arg0)->unk40 != 2) {
        return;
    }
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: goes from the Wii Remote mode back to the choice of mode. */
void ModeLoader_LeaveWiiRemote(void *arg0) {
    StepStack_SetOuterStep(&((ModeLoader *)arg0)->stepStack9C, 0xe);
}

#pragma scheduling off
#pragma schedule reset
#pragma optimize_for_size reset
#pragma cplusplus off
void ModeLoader_FinishHomeRun(void *arg0);
void ModeLoader_WaitHomeRun(void *arg0);
void ModeLoader_LeaveHomeRun(void *arg0);
typedef struct Pmf_AD278 { s32 delta; s32 index; void (*fn)(); } Pmf_AD278;
typedef struct Step_AD278 { Pmf_AD278 v; const char *name; } Step_AD278;
#pragma explicit_zero_data on
Step_AD278 lbl_1_data_CEF8[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AD278 lbl_1_data_CF28 = { 0, -1, (void (*)())ModeLoader_FinishHomeRun };
Pmf_AD278 lbl_1_data_CF34 = { 0, -1, (void (*)())ModeLoader_WaitHomeRun };
Pmf_AD278 lbl_1_data_CF40 = { 0, -1, (void (*)())ModeLoader_LeaveHomeRun };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for Home Run. */
void ModeLoader_RunHomeRun(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78FA) {
        lbl_1_data_CEF8[0].v = lbl_1_data_CF28;
        lbl_1_data_CEF8[1].v = lbl_1_data_CF34;
        lbl_1_data_CEF8[2].v = lbl_1_data_CF40;
        lbl_1_bss_78FA = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_CEF8, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma scheduling reset
/* Loader of the parts of the program: notes that Home Run can begin. */
void ModeLoader_FinishHomeRun(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: with Home Run, waits until another mode is asked for. */
void ModeLoader_WaitHomeRun(void *arg0) {
    if (((ModeLoader *)arg0)->unk40 != 2) {
        return;
    }
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: goes from Home Run back to the choice of mode. */
void ModeLoader_LeaveHomeRun(void *arg0) {
    StepStack_SetOuterStep(&((ModeLoader *)arg0)->stepStack9C, 0xe);
}

#pragma schedule off
#pragma schedule reset
#pragma optimize_for_size reset
#pragma cplusplus off
void ModeLoader_FinishCards(void *arg0);
void ModeLoader_WaitCards(void *arg0);
void ModeLoader_LeaveCards(void *arg0);
typedef struct Pmf_AD368 { s32 delta; s32 index; void (*fn)(); } Pmf_AD368;
typedef struct Step_AD368 { Pmf_AD368 v; const char *name; } Step_AD368;
#pragma explicit_zero_data on
Step_AD368 lbl_1_data_CF58[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AD368 lbl_1_data_CF88 = { 0, -1, (void (*)())ModeLoader_FinishCards };
Pmf_AD368 lbl_1_data_CF94 = { 0, -1, (void (*)())ModeLoader_WaitCards };
Pmf_AD368 lbl_1_data_CFA0 = { 0, -1, (void (*)())ModeLoader_LeaveCards };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for the cards. */
void ModeLoader_RunCards(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78FB) {
        lbl_1_data_CF58[0].v = lbl_1_data_CF88;
        lbl_1_data_CF58[1].v = lbl_1_data_CF94;
        lbl_1_data_CF58[2].v = lbl_1_data_CFA0;
        lbl_1_bss_78FB = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_CF58, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma schedule reset
/* Loader of the parts of the program: notes that the cards can begin. */
void ModeLoader_FinishCards(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: with the cards, waits until another mode is asked for. */
void ModeLoader_WaitCards(void *arg0) {
    if (((ModeLoader *)arg0)->unk40 != 2) {
        return;
    }
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: goes from the cards back to the choice of mode. */
void ModeLoader_LeaveCards(void *arg0) {
    StepStack_SetOuterStep(&((ModeLoader *)arg0)->stepStack9C, 0xe);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78FC;
#pragma cplusplus off
void ModeLoader_SkipShopLoad(s32 arg0);
void ModeLoader_LoadModule(void *arg0);
void ModeLoader_FinishShop(void *arg0);
void ModeLoader_WaitShop(s32 arg0);
void ModeLoader_UnloadModule(u8 *arg0);
void ModeLoader_LeaveShop(void *arg0);
typedef struct Pmf_AD458 { s32 delta; s32 index; void (*fn)(); } Pmf_AD458;
typedef struct Step_AD458 { Pmf_AD458 v; const char *name; } Step_AD458;
#pragma explicit_zero_data on
Step_AD458 lbl_1_data_CFC8[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AD458 lbl_1_data_D028 = { 0, -1, (void (*)())ModeLoader_SkipShopLoad };
Pmf_AD458 lbl_1_data_D034 = { 0, -1, (void (*)())ModeLoader_LoadModule };
Pmf_AD458 lbl_1_data_D040 = { 0, -1, (void (*)())ModeLoader_FinishShop };
Pmf_AD458 lbl_1_data_D04C = { 0, -1, (void (*)())ModeLoader_WaitShop };
Pmf_AD458 lbl_1_data_D058 = { 0, -1, (void (*)())ModeLoader_UnloadModule };
Pmf_AD458 lbl_1_data_D064 = { 0, -1, (void (*)())ModeLoader_LeaveShop };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for the shop. */
void ModeLoader_RunShop(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78FC) {
        lbl_1_data_CFC8[0].v = lbl_1_data_D028;
        lbl_1_data_CFC8[1].v = lbl_1_data_D034;
        lbl_1_data_CFC8[2].v = lbl_1_data_D040;
        lbl_1_data_CFC8[3].v = lbl_1_data_D04C;
        lbl_1_data_CFC8[4].v = lbl_1_data_D058;
        lbl_1_data_CFC8[5].v = lbl_1_data_D064;
        lbl_1_bss_78FC = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_CFC8, 6);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Loader of the parts of the program: the shop needs none, so the loading step is passed over. */
void ModeLoader_SkipShopLoad(s32 arg0) {
    StepStack_GoNext((void *)((s32)(&((ModeLoader *)arg0)->stepStack9C)));
    StepStack_GoNext((void *)(arg0 + OFFSET_OF(ModeLoader, stepStack9C)));
}

/* Loader of the parts of the program: notes that the shop can begin. */
void ModeLoader_FinishShop(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: with the shop, waits until another mode is asked for. */
void ModeLoader_WaitShop(s32 arg0) {
    if (((ModeLoader *)arg0)->unk40 == 2) {
        StepStack_GoNext((void *)((s32)(&((ModeLoader *)arg0)->stepStack9C)));
        if (((ModeLoader *)arg0)->unk3C == 0) {
            StepStack_GoNext((void *)(arg0 + OFFSET_OF(ModeLoader, stepStack9C)));
        }
    }
}

/* Loader of the parts of the program: goes from the shop back to the choice of mode. */
void ModeLoader_LeaveShop(void *arg0) {
    StepStack_SetOuterStep(&((ModeLoader *)arg0)->stepStack9C, 0xe);
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma schedule reset
#pragma optimize_for_size reset
#pragma cplusplus off
void ModeLoader_SkipLifeLoad(s32 arg0);
void ModeLoader_LoadModule(void *arg0);
void ModeLoader_FinishLife(void *arg0);
void ModeLoader_WaitLife(s32 arg0);
void ModeLoader_UnloadModule(u8 *arg0);
void ModeLoader_LeaveLife(void *arg0);
typedef struct Pmf_AD5FC { s32 delta; s32 index; void (*fn)(); } Pmf_AD5FC;
typedef struct Step_AD5FC { Pmf_AD5FC v; const char *name; } Step_AD5FC;
#pragma explicit_zero_data on
Step_AD5FC lbl_1_data_D088[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AD5FC lbl_1_data_D0E8 = { 0, -1, (void (*)())ModeLoader_SkipLifeLoad };
Pmf_AD5FC lbl_1_data_D0F4 = { 0, -1, (void (*)())ModeLoader_LoadModule };
Pmf_AD5FC lbl_1_data_D100 = { 0, -1, (void (*)())ModeLoader_FinishLife };
Pmf_AD5FC lbl_1_data_D10C = { 0, -1, (void (*)())ModeLoader_WaitLife };
Pmf_AD5FC lbl_1_data_D118 = { 0, -1, (void (*)())ModeLoader_UnloadModule };
Pmf_AD5FC lbl_1_data_D124 = { 0, -1, (void (*)())ModeLoader_LeaveLife };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for MLB Life. */
void ModeLoader_RunLife(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78FD) {
        lbl_1_data_D088[0].v = lbl_1_data_D0E8;
        lbl_1_data_D088[1].v = lbl_1_data_D0F4;
        lbl_1_data_D088[2].v = lbl_1_data_D100;
        lbl_1_data_D088[3].v = lbl_1_data_D10C;
        lbl_1_data_D088[4].v = lbl_1_data_D118;
        lbl_1_data_D088[5].v = lbl_1_data_D124;
        lbl_1_bss_78FD = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_D088, 6);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

/* Loader of the parts of the program: MLB Life needs none, so the loading step is passed over. */
void ModeLoader_SkipLifeLoad(s32 arg0) {
    StepStack_GoNext((void *)((s32)(&((ModeLoader *)arg0)->stepStack9C)));
    StepStack_GoNext((void *)(arg0 + OFFSET_OF(ModeLoader, stepStack9C)));
}

/* Loader of the parts of the program: notes that MLB Life can begin. */
void ModeLoader_FinishLife(void *arg0) {
    ((ModeLoader *)arg0)->unk40 = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

/* Loader of the parts of the program: with MLB Life, waits until another mode is asked for. */
void ModeLoader_WaitLife(s32 arg0) {
    if (((ModeLoader *)arg0)->unk40 == 2) {
        StepStack_GoNext((void *)((s32)(&((ModeLoader *)arg0)->stepStack9C)));
        if (((ModeLoader *)arg0)->unk3C == 0) {
            StepStack_GoNext((void *)(arg0 + OFFSET_OF(ModeLoader, stepStack9C)));
        }
    }
}

/* Loader of the parts of the program: goes from MLB Life back to the choice of mode. */
void ModeLoader_LeaveLife(void *arg0) {
    StepStack_SetOuterStep(&((ModeLoader *)arg0)->stepStack9C, 0xe);
}

void StepStack_SetStep(s32 *p, s32 val);
/* Picks the group of steps of the mode that is asked for. */
void ModeLoader_ChooseMode(u8 *arg0) {
    switch (((u32)((ModeLoader *)arg0)->unk38)) {
    case 12: StepStack_SetStep((s32 *)(&((ModeLoader *)arg0)->stepStack9C), 0); break;
    case 0: StepStack_SetStep((s32 *)(&((ModeLoader *)arg0)->stepStack9C), 1); break;
    case 1: StepStack_SetStep((s32 *)(&((ModeLoader *)arg0)->stepStack9C), 2); break;
    case 2: StepStack_SetStep((s32 *)(&((ModeLoader *)arg0)->stepStack9C), 3); break;
    case 3: StepStack_SetStep((s32 *)(&((ModeLoader *)arg0)->stepStack9C), 4); break;
    case 4: StepStack_SetStep((s32 *)(&((ModeLoader *)arg0)->stepStack9C), 5); break;
    case 5: StepStack_SetStep((s32 *)(&((ModeLoader *)arg0)->stepStack9C), 6); break;
    case 6: StepStack_SetStep((s32 *)(&((ModeLoader *)arg0)->stepStack9C), 7); break;
    case 7: StepStack_SetStep((s32 *)(&((ModeLoader *)arg0)->stepStack9C), 9); break;
    case 8: StepStack_SetStep((s32 *)(&((ModeLoader *)arg0)->stepStack9C), 10); break;
    case 9: StepStack_SetStep((s32 *)(&((ModeLoader *)arg0)->stepStack9C), 11); break;
    case 10: StepStack_SetStep((s32 *)(&((ModeLoader *)arg0)->stepStack9C), 12); break;
    case 11: StepStack_SetStep((s32 *)(&((ModeLoader *)arg0)->stepStack9C), 13); break;
    }
    ((ModeLoader *)arg0)->unk40 = 1;
}

extern s8 lbl_1_bss_78FE;
#pragma push
#pragma scheduling off
#pragma optimization_level 2
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78FE;
#pragma cplusplus off
void ModeLoader_StartLoad(u8 *arg0);
void ModeLoader_WaitLoad(u8 *arg0);
void fn_1_AD9FC(u8 *arg0);
typedef struct Pmf_AD8C0 { s32 delta; s32 index; void (*fn)(); } Pmf_AD8C0;
typedef struct Step_AD8C0 { Pmf_AD8C0 v; const char *name; } Step_AD8C0;
#pragma explicit_zero_data on
Step_AD8C0 lbl_1_data_D170[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AD8C0 lbl_1_data_D1A0 = { 0, -1, (void (*)())ModeLoader_StartLoad };
Pmf_AD8C0 lbl_1_data_D1AC = { 0, -1, (void (*)())ModeLoader_WaitLoad };
Pmf_AD8C0 lbl_1_data_D1B8 = { 0, -1, (void (*)())fn_1_AD9FC };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loads the part of the program of a mode, in three steps. */
void ModeLoader_LoadModule(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78FE) {
        lbl_1_data_D170[0].v = lbl_1_data_D1A0;
        lbl_1_data_D170[1].v = lbl_1_data_D1AC;
        lbl_1_data_D170[2].v = lbl_1_data_D1B8;
        lbl_1_bss_78FE = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_D170, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
/* Asks for the file of a part of the program. */
void ModeLoader_StartLoad(u8 *arg0) {
    Module_Load((void *)Engine_GetModules(), ((ModeLoader *)arg0)->unk3C);
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

extern s8 lbl_1_bss_78FF;
void StepStack_GoNextOuter(void *);
/* Waits until a part of the program is in memory. */
void ModeLoader_WaitLoad(u8 *arg0)
{
    s32 r = Engine_GetModules();
    if (Module_IsLoaded((void *)r, ((ModeLoader *)arg0)->unk3C) != 0) {
        StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
    }
}

void fn_1_AD9FC(u8 *arg0)
{
    StepStack_GoNextOuter(arg0 + 0x9C);
}

/* Steps of this scene; the first call fills in their member pointers. */
void ModeLoader_FreeModule(u8 *arg0);
void fn_1_ADAB4(u8 *arg0);
#pragma schedule reset
#pragma optimize_for_size reset
#pragma cplusplus off
void ModeLoader_FreeModule(u8 *arg0);
void fn_1_ADAB4(u8 *arg0);
typedef struct Pmf_ADA04 { s32 delta; s32 index; void (*fn)(); } Pmf_ADA04;
typedef struct Step_ADA04 { Pmf_ADA04 v; const char *name; } Step_ADA04;
#pragma explicit_zero_data on
Step_ADA04 lbl_1_data_D1D0[2] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_ADA04 lbl_1_data_D1F0 = { 0, -1, (void (*)())ModeLoader_FreeModule };
Pmf_ADA04 lbl_1_data_D1FC = { 0, -1, (void (*)())fn_1_ADAB4 };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Takes the part of the program of the last mode out of memory. */
void ModeLoader_UnloadModule(u8 *arg0) {
    if (!lbl_1_bss_78FF) {
        lbl_1_data_D1D0[0].v = lbl_1_data_D1F0;
        lbl_1_data_D1D0[1].v = lbl_1_data_D1FC;
        lbl_1_bss_78FF = 1;
    }
    StepStack_Run(&((ModeLoader *)arg0)->stepStack9C, (AC738_Entry *)lbl_1_data_D1D0, 2);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Frees the part of the program that was loaded. */
void ModeLoader_FreeModule(u8 *arg0)
{
    s32 r = Engine_GetModules();
    Module_Unload(r, ((ModeLoader *)arg0)->unk3C);
    ((ModeLoader *)arg0)->unk3C = 0;
    StepStack_GoNext(&((ModeLoader *)arg0)->stepStack9C);
}

void fn_1_ADAB4(u8 *arg0)
{
    StepStack_GoNextOuter(arg0 + 0x9C);
}

/* Prepares a set of steps within steps, five levels deep. */
void StepStack_Create(void *p) {
    s32 *arg0 = (s32 *)p;
    int i;
    ((StepStack *)arg0)->unk0 = 0;
    ((StepStack *)arg0)->unk18 = -1;
    for (i = 0; i < 5; i++) {
        ((StepStack *)arg0)->unk4[i] = 0;
        ((StepStack *)arg0)->unk1C[i] = -1;
        ((StepStack *)arg0)->unk30[i] = 0;
        ((StepStack *)arg0)->unk44[i] = -1;
    }
}

/* Frees a set of steps within steps. */
int StepStack_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_ADB60(int* arg0, int arg1) { ((StepStack *)arg0)->unk0 = arg1; }

/* Goes to a step of the level that is running and starts the inner ones again. */
void StepStack_SetStep(s32 *p, s32 val)
{
    s32 i;

    ((StepStack *)p)->unk4[p[6]] = val;
    for (i = ((StepStack *)p)->unk18 + 1; i < 5; i++) {
        ((StepStack *)p)->unk4[i] = 0;
    }
}

/* Goes to the next step of the level that is running. */
void StepStack_GoNext(void *arg0) {
    s32 *p = arg0;
    s32 i;
    ((StepStack *)p)->unk4[p[6]]++;
    for (i = ((StepStack *)p)->unk18 + 1; i < 5; i++) {
        ((StepStack *)p)->unk4[i] = 0;
    }
}

/* Goes to a step of the level that contains the one running. */
void StepStack_SetOuterStep(void *p, int v) {
    ADDA0S *s = p;
    s32 i;
    s32 *q = (s32 *)s + (s->n - 1);
    q[1] = v;
    for (i = s->n; i < 5; i++) {
        s->a[i] = 0;
    }
}

/* Goes to the next step of the level that contains the one running. */
void StepStack_GoNextOuter(void *arg) {
    SADEB0 *s = arg;
    s32 i;
    s32 *p = (s32 *)((u8 *)s + (s->n - 1) * 4);
    p[1]++;
    for (i = s->n; i < 5; i++) {
        s->a[i] = 0;
    }
}

/* Goes to a step of a given level. */
void StepStack_SetStepAt(void *arg0, int arg1, int arg2) {
    int *p = arg0;
    int *q = p + arg1;
    int i;
    ((StepStack *)p)->unk4[arg1] = arg2;
    for (i = arg1 + 1; i < 5; i++) {
        ((StepStack *)p)->unk4[i] = 0;
    }
}

#pragma cplusplus on

void *lbl_1_data_D208[8] = {
    0, 0, (void *)ModeLoader_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ModeLoader_Update,
    (void *)fn_1_AC1C0, 0
};
void * gModeLoader[1];
s8 lbl_1_bss_78EC;
s8 lbl_1_bss_78ED;
s8 lbl_1_bss_78EE;
s8 lbl_1_bss_78EF;
s8 lbl_1_bss_78F0;
s8 lbl_1_bss_78F1;
s8 lbl_1_bss_78F2;
s8 lbl_1_bss_78F3;
s8 lbl_1_bss_78F4;
s8 lbl_1_bss_78F5;
s8 lbl_1_bss_78F6;
s8 lbl_1_bss_78F7;
s8 lbl_1_bss_78F8;
s8 lbl_1_bss_78F9;
s8 lbl_1_bss_78FA;
s8 lbl_1_bss_78FB;
s8 lbl_1_bss_78FC;
s8 lbl_1_bss_78FD;
s8 lbl_1_bss_78FE;
s8 lbl_1_bss_78FF;
u32 lbl_1_bss_7900;
u32 lbl_1_bss_7904;
u32 gNumberText[16];
u32 gGameData;
u32 gGameDataSize;
u8 * gGameRoot[4];

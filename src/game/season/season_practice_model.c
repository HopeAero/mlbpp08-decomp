/* Functions from 0x0069FE0C to 0x006B1D34 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
class Ptr6AF074 {
public:
    VObjDel44E4D4 *p;
    inline ~Ptr6AF074() { if (p != 0) delete p; }
};
#pragma cplusplus reset
typedef struct Chunk6A28F4 {
    void *vtbl;
    u32 count;
    s32 unk08;
    s32 unk0C;
    u8 head[0x210];
} Chunk6A28F4;
static inline void *chunk6A28F4_get(Chunk6A28F4 *list, u32 idx) {
    u32 n = idx >> 6;
    u32 off = idx & 0x3F;
    u8 *node = (u8 *)list + 0x10;
    u32 k;
    for (k = 0; k < n; k++) {
        node = *(u8 **)(node + 4);
    }
    return *(void **)(node + off * 8 + 0xC);
}
static inline s32 chunk6A28F4_eq(Chunk6A28F4 *a, u32 ia, Chunk6A28F4 *b, u32 ib) {
    if (a == b && ia == ib) {
        return 1;
    }
    return 0;
}
extern void Memory_Delete(void *);
extern u32 Season_GetToday(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsInPeriod(void *, s32, u32);
extern void SeasonMatch_IncrementRegularGameCount(void);
extern void SeasonMatch_IncrementDayGameCount(void);
extern void SeasonMatch_ClearResultScratch(void *);
extern void SeasonMatch_PutUserFirst(void *, void *, void *);
extern void *SeasonMatchBonusManager_Get(void);
extern void PostMatchIncome_RecordGameEarnings(void *, s32, s32, u8);
extern s32 SeasonOptions_IsImprovementOn(void);
extern void TeamGrowth_New(void);
extern void *TeamGrowth_Get(void);
extern void TeamGrowth_AddSource(void *, s32, s32);
extern void fn_1_7B450(s32);
extern void MenuBatterModel_Create(void *);
extern void fn_1_6A08E0(int *, int);
extern void *PracticeBallHolder_Destroy(void *, s32);
extern void Player_Create(void *);
extern void Player_Destroy(void *, s32);
extern void MenuBatterModel_Destroy(void *, s32);
extern void *lbl_1_data_15FEE4[];
#pragma cplusplus on
class Obj6A041C {
public:
    int pad;
};
typedef void (Obj6A041C::*Obj6A041CFn)();
extern void *lbl_1_data_15FE90[];
extern "C" s32 SeasonPractice_GetFieldRole();
#pragma cplusplus reset
extern s32 SeasonPractice_GetFieldRole();
#pragma cplusplus on
class Obj6A0A98 {
public:
    u8 pad0[0x38];
    int state;
};
extern "C" void *Memory_New(s32);
extern "C" void Task_Start(void *, void *, s32);
typedef void (Obj6A0A98::*Obj6A0A98Fn)();
extern void *lbl_1_data_15FF40[];
#pragma cplusplus reset
#pragma cplusplus on
class Obj6A1254 {
public:
    u8 pad0[0x200];
    int state;
};
typedef void (Obj6A1254::*Obj6A1254Fn)();
typedef struct Pt6A13D8 { s32 a, b; } Pt6A13D8;
typedef struct Rect6A13D8 { Pt6A13D8 p, q; } __attribute__((aligned(16))) Rect6A13D8;
#pragma cplusplus reset
extern void UniformPainter_Load(void *, s32);
extern void Uniform_BuildForUserTeam(void);
extern s32 Look_GetCatcherGear(void *);
extern void Model_SetGloveShape(void *, s32);
extern void *lbl_1_data_15FFA0[];
extern void *Memory_New(s32);
extern void UpdateTask_Create(void *);
extern void Task_Start(void *, void *, s32);
#pragma cplusplus on
class V6A0108 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(s32);
};
#pragma cplusplus reset
typedef struct S6A0108 { u8 pad[0x2284]; u32 ballHolder; } S6A0108;

#pragma cplusplus on
class Obj6A597C {
public:
    u8 pad0[4];
    u8 m4[0xF0];
    u16 mF4;
};
typedef s32 (Obj6A597C::*Obj6A597CFn)();
#pragma cplusplus reset
extern void Model_SetFieldRole(void *, s32);
extern void SeasonPracticeModel_SetBallDisplay(void *, s32);

extern void *lbl_1_data_15FE38[];
extern s32 Model_IsFaceReady(void *);
extern s32 Model_IsUniformReady(void *);
extern void SeasonMatch_Create(void*);
/* Initializes the regular-season match handler. */
Unk8003E330* SeasonRegularMatch_Init(register Unk8003E330* arg0) {
    SeasonMatch_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_15FE38);
    return arg0;
}

extern void SeasonMatch_Destroy(void *, int);
/* Destroys the regular-season match handler. */
s32 SeasonRegularMatch_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonMatch_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Runs the pre-game setup reserved for regular-season games. */
void SeasonMatch_PrepareRegularSeasonGame(void) {
    u32 v = Season_GetToday();
    if (Season_IsInPeriod(Season_GetCalendar(), 0, v) != 0) {
        SeasonMatch_IncrementRegularGameCount();
        SeasonMatch_IncrementDayGameCount();
    }
}

/* Records the user's game and applies postgame progress when enabled. */
void SeasonMatch_RecordCompletedGame(void *arg0, s32 arg1, s32 arg2) {
    struct { s32 a; s32 b; u8 c; } buf;
    s32 *p = &buf.a;
    SeasonMatch_ClearResultScratch(&buf);
    SeasonMatch_PutUserFirst((void *)arg1, (void *)arg2, &buf);
    if (*p != 0) {
        PostMatchIncome_RecordGameEarnings(SeasonMatchBonusManager_Get(), buf.a, buf.b, buf.c);
        if (SeasonOptions_IsImprovementOn() != 0) {
            TeamGrowth_New();
            TeamGrowth_AddSource(TeamGrowth_Get(), 6, buf.a);
        }
        fn_1_7B450(0);
    }
}

/* Clears both team entries and the result flag before recording a completed game. */
void SeasonMatch_ClearResultScratch(void *arg0) {
    *(s32 *)arg0 = 0;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(u8 *)((char *)arg0 + 8) = 0;
}

#pragma dont_inline on
/* Prepares the practice player figure, its appearance record and ball holder. */
void *SeasonPracticeModel_Create(void *arg0) {
    MenuBatterModel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15FEE4);
    fn_1_6A08E0((int *)((u8 *)arg0 + 0x2284), 0);
    *(s32 *)((u8 *)arg0 + 0x2288) = 0;
    Player_Create((u8 *)arg0 + 0x228C);
    return arg0;
}
#pragma dont_inline reset

extern void Model_SetLoadsOwnFiles(void *, s32);
extern void *Model_CreateBall(void);
extern void MenuBall_Init(void *, s32, s32);
extern void PracticeBallHolder_SetBall(u32 *, u32);
extern void *fn_1_6A094C(void *);
extern s32 Model_InitBallHolder(S6A0108 *, s32, s32, s32);
extern s32 MenuBatterModel_Init();

/* Releases the practice figure’s player data and ball. */
void *SeasonPracticeModel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Player_Destroy((u8 *)arg0 + 0x228C, -1);
        PracticeBallHolder_Destroy((u8 *)arg0 + 0x2284, -1);
        MenuBatterModel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Creates a figure and ball holder for the practice field. */
void *SeasonPracticeModel_New(s32 arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x2370);
    if (p != 0) {
        p = SeasonPracticeModel_Create(p);
    }
    if (p != 0) {
        Model_InitBallHolder(p, arg0, arg1, arg2);
    }
    return p;
}

s32 SeasonPracticeModel_Init(void) {
    M2C_UNK MenuBatterModel_Init();
    MenuBatterModel_Init();
    return 0;
}

#pragma cplusplus on
/* Prepares a figure of the Season scenes that carries a ball. */
extern "C" s32 Model_InitBallHolder(S6A0108 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *q;
    if (MenuBatterModel_Init() == 0) {
        return 0;
    }
    Model_SetLoadsOwnFiles(arg0, 1);
    Model_SetFieldRole(arg0, 1);
    ((V6A0108 *)arg0)->vf50(1);
    q = Memory_New(0x310);
    if (q != 0) {
        q = Model_CreateBall();
    }
    PracticeBallHolder_SetBall(&arg0->ballHolder, (u32)q);
    MenuBall_Init(fn_1_6A094C(&arg0->ballHolder), arg2, arg3);
    return 1;
}
#pragma cplusplus reset

/* Configures the coach model's field role, glove and ball visibility. */
void SeasonPracticeModel_SetCoachFieldDisplay(void *arg0) {
    Model_SetFieldRole(arg0, 5);
    Model_SetGloveShape(arg0, 0);
    SeasonPracticeModel_SetBallDisplay(arg0, 0);
}

extern void SeasonPracticeModel_DressCoach(void *, int);
void SeasonPracticeModel_DressStandardCoach(void *arg0) {
    SeasonPracticeModel_DressCoach(arg0, 0x13);
}

void *memset(void *dst, int val, u32 n);
void Look_DressForUserTeam(void *arg0, void *arg1);
extern int Season_GetUserTeam(void);
extern int Season_GetClubId(int);
extern void Player_SetRecordTeam(void *, u8);
extern void Player_SetUniformNumber(void *, u16);
extern void Model_SetSkinColor(void *, s32);
extern void Model_SetFace(void *, s32);
extern void Model_SetExpression(void *, s32);
extern void Model_SetHairStyle(void *, s32);
extern void Model_SetEarringSide(void *, s32);
extern void Model_SetAccessory1(void *, s32);
extern void Model_SetAccessory2(void *, s32);
extern void Model_SetGlasses(void *, s32);
extern void Model_SetGlassesColor(void *, s32);
extern s32 lbl_1_data_15FE8C;
extern s32 lbl_1_data_15FE88;
#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off
/* Dresses the practice coach in the user's team colors. */
extern "C" void SeasonPracticeModel_DressCoach(void *arg0, int arg1) {
    int flag = 0;
    if (arg1 == 0x11) {
        flag = 1;
    }
    memset((u8 *)arg0 + 0x228C, 0, 0xE4);
    Player_SetRecordTeam((u8 *)arg0 + 0x228C, Season_GetClubId(Season_GetUserTeam()));
    Player_SetUniformNumber((u8 *)arg0 + 0x228C, 0xFFF);
    Look_DressForUserTeam(arg0, (u8 *)arg0 + 0x228C);
    SeasonPracticeModel_SetCoachFieldDisplay(arg0);
    if (flag) {
        Model_SetSkinColor(arg0, 0xB);
    } else {
        Model_SetSkinColor(arg0, 6);
    }
    Model_SetFace(arg0, 0xF6);
    Model_SetExpression(arg0, 0);
    Model_SetHairStyle(arg0, -1);
    Model_SetEarringSide(arg0, 0);
    Model_SetAccessory1(arg0, 0);
    Model_SetAccessory2(arg0, 0);
    if (flag) {
        Model_SetGlasses(arg0, lbl_1_data_15FE8C);
        Model_SetGlassesColor(arg0, lbl_1_data_15FE88);
    } else {
        Model_SetGlasses(arg0, -1);
    }
    ((V6A0108 *)arg0)->vf50(1);
}
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

extern void *memset(void *, int, u32);
extern void *PlayerTable_GetById(void *);
extern void Player_Unpack(void *, void *);
extern void Look_DressForUserTeam(void *, void *);
extern s32 Look_GetBatModel(void *);
extern s32 Look_GetGloveModel(void *);
extern void Model_SetGloveColor(void *, s32);
extern void MenuBatterModel_SetBatType(void *, s32);
extern s32 PackedPlayer_GetThrowingHand(void *);
extern void MenuBatterModel_SetSide(void *, u8);
typedef struct S6A0354 { u8 pad[0x228C]; u8 m[0xE4]; } S6A0354;
#pragma cplusplus on
extern "C" void SeasonPracticeModel_ApplyPlayerFieldRole(Obj6A041C *arg0, void *arg1, s32 arg2);
#pragma use_lmw_stmw on
/* Dresses the figure of a season screen as a given player. */
extern "C" void SeasonModel_ShowPlayer(S6A0354 *self, void *arg1, s32 arg2) {
    u8 tmp[0xE4];
    void *data;
    s32 v;
    data = PlayerTable_GetById(arg1);
    Player_Create(tmp);
    memset(&self->m, 0, 0xE4);
    Player_Unpack(&self->m, data);
    Look_DressForUserTeam(self, &self->m);
    v = Look_GetBatModel(&self->m);
    Model_SetGloveColor(self, Look_GetGloveModel(&self->m));
    MenuBatterModel_SetBatType(self, v);
    MenuBatterModel_SetSide(self, PackedPlayer_GetThrowingHand(data));
    SeasonPracticeModel_ApplyPlayerFieldRole((Obj6A041C *)self, arg1, arg2);
    Player_Destroy(tmp, -1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Calls the model setup method for the player's field role. */
extern "C" void SeasonPracticeModel_ApplyPlayerFieldRole(Obj6A041C *arg0, void *arg1, s32 arg2) {
    (arg0->*((Obj6A041CFn *)lbl_1_data_15FE90)[SeasonPractice_GetFieldRole(arg2)])();
}
#pragma cplusplus reset
extern void Model_SetCatcherGear(void *, s32);
extern void MenuBatterModel_SetBatShown(void *, s32);
/* Sets up the waiting catcher without equipment. */
void SeasonPracticeModel_DressWaitingCatcher(void *arg0) {
    Model_SetFieldRole(arg0, 3);
    Model_SetCatcherGear(arg0, 0);
}

void fn_1_6A04A4(void *arg0) {
    Model_SetFieldRole(arg0, 1);
    MenuBatterModel_SetBatShown(arg0, 0);
    SeasonPracticeModel_SetBallDisplay(arg0, 1);
}

void fn_1_6A04EC(void *arg0) {
    Model_SetFieldRole(arg0, 2);
    SeasonPracticeModel_SetBallDisplay(arg0, 2);
}

/* Sets up a catcher with the player’s gear and a ball held in hand. */
void SeasonPracticeModel_DressCatcherWithBall(void *arg0) {
    Model_SetFieldRole(arg0, 3);
    SeasonPracticeModel_SetBallDisplay(arg0, 2);
    Model_SetCatcherGear(arg0, Look_GetCatcherGear((u8 *)arg0 + 0x228C));
}

void fn_1_6A0578(void *arg0) {
    Model_SetFieldRole(arg0, 4);
    SeasonPracticeModel_SetBallDisplay(arg0, 0);
}

void fn_1_6A05B4(void *arg0) {
    Model_SetFieldRole(arg0, 5);
    SeasonPracticeModel_SetBallDisplay(arg0, 2);
}

/* Changes the practice figure’s role and ball display together. */
void SeasonPracticeModel_SetRoleAndBall(void *arg0, s32 arg1) {
    Model_SetFieldRole(arg0, arg1);
    if (arg1 == 2) {
        SeasonPracticeModel_SetBallDisplay(arg0, 1);
    } else if (arg1 >= 2 && arg1 <= 3) {
        SeasonPracticeModel_SetBallDisplay(arg0, 2);
    } else {
        SeasonPracticeModel_SetBallDisplay(arg0, 0);
    }
}

extern void SeasonPracticeModel_SetBallDisplay(void *, s32);
extern void *fn_1_6A094C(void *);
extern void *MenuBall_Destroy(void *, s32);
extern void Model_GetBoneTransform(void *, void *, s32);
extern void Mtx_ScaleColumnsXYZ(void *, f32, f32, f32);
extern void MenuBall_SetTransform(void *, void *);
int fn_1_6A0950(int *);
extern void MenuBall_SetVisible(void *, s32);
void SeasonPracticeModel_SetBallPosition(void *, s32);
void SeasonPracticeModel_AttachBallToHand(u8 *);
extern void Mtx_GetTranslation(void *, void *);
/* Shows or hides the practice ball. */
void SeasonPracticeModel_SetBallVisible(void *arg0, s32 arg1) {
    MenuBall_SetVisible(fn_1_6A094C((u8 *)arg0 + 0x2284), arg1);
}

/* Shows, hides or attaches the practice ball to the figure. */
void SeasonPracticeModel_SetBallDisplay(void *arg0, s32 arg1) {
    u8 b[0x10] __attribute__((aligned(16)));
    u8 a[0x30] __attribute__((aligned(16)));
    *(s32 *)((u8 *)arg0 + 0x2288) = arg1;
    if (arg1 == 0) {
        MenuBall_SetVisible(fn_1_6A094C((u8 *)arg0 + 0x2284), 0);
    } else if (arg1 == 1) {
        MenuBall_SetVisible(fn_1_6A094C((u8 *)arg0 + 0x2284), 1);
    } else if (arg1 == 2) {
        MenuBall_SetVisible(fn_1_6A094C((u8 *)arg0 + 0x2284), 1);
        SeasonPracticeModel_AttachBallToHand(arg0);
    } else if (arg1 == 3) {
        MenuBall_SetVisible(fn_1_6A094C((u8 *)arg0 + 0x2284), 1);
        Model_GetBoneTransform(a, arg0, 0x12);
        Mtx_GetTranslation(b, a);
        SeasonPracticeModel_SetBallPosition(arg0, (s32)b);
    }
}

/* Reads how the practice figure is currently showing the ball. */
s32 SeasonPracticeModel_GetBallDisplayMode(void *arg0, s32 arg1) { return *(s32 *)((u8 *)arg0 + 0x2288) == arg1; }

extern void MenuBall_SetPosition(void *, s32);
/* Places the practice ball at the given spot. */
void SeasonPracticeModel_SetBallPosition(void *arg0, s32 arg1) {
    MenuBall_SetPosition(fn_1_6A094C((u8 *)arg0 + 0x2284), arg1);
}

extern void MenuBall_Move(void *, s32);
/* Moves the practice ball from its current position. */
void SeasonPracticeModel_MoveBall(void *arg0, s32 arg1) {
    MenuBall_Move(fn_1_6A094C((u8 *)arg0 + 0x2284), arg1);
}

extern void MenuBall_SetRotation(void *, s32);
/* Sets the practice ball's orientation. */
void SeasonPracticeModel_SetBallRotation(void *arg0, s32 arg1) {
    MenuBall_SetRotation(fn_1_6A094C((u8 *)arg0 + 0x2284), arg1);
}

extern void MenuBall_Rotate(void *, s32);
/* Turns the practice ball by the requested amount. */
void SeasonPracticeModel_RotateBall(void *arg0, s32 arg1) {
    MenuBall_Rotate(fn_1_6A094C((u8 *)arg0 + 0x2284), arg1);
}

int fn_1_6A086C(u8 *arg0) { return fn_1_6A0950((int *)(arg0 + 0x2284)); }

/* Updates the practice ball so it follows the figure's hand. */
void SeasonPracticeModel_AttachBallToHand(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x2288) == 2) {
        u8 buf[0x30];
        Model_GetBoneTransform(buf, arg0, 0x12);
        Mtx_ScaleColumnsXYZ(buf, 0.82224f, 0.82224f, 0.82224f);
        MenuBall_SetTransform(fn_1_6A094C(arg0 + 0x2284), buf);
    }
}

void fn_1_6A08E0(int* arg0, int arg1) { *arg0 = arg1; }

/* Releases the practice ball held by the figure. */
void *PracticeBallHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (*(void **)arg0 != 0) MenuBall_Destroy(*(void **)arg0, 1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *fn_1_6A094C(void *arg0) { return (void *)fn_1_6A0950((int *)arg0); }

int fn_1_6A0950(int* arg0) { return *arg0; }

/* Replaces the practice ball held by the figure. */
void PracticeBallHolder_SetBall(u32 *arg0, u32 arg1) {
    u32 old = *arg0;
    if (old != 0 && old != arg1) {
        MenuBall_Destroy((void *)old, 1);
    }
    *arg0 = arg1;
}

extern void UpdateTask_Destroy(void*, int);
extern void UniformPainter_Destroy(void *, int);
/* Cleans up the practice uniform painter and its controller. */
void *SeasonPracticeUniform_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        UniformPainter_Destroy((u8 *)arg0 + 0x3C, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *ModelFiles_Get();
extern void *ModelFiles_HasMemory(void *);
extern void ModelFiles_ReleaseMemory(void *);
extern void ModelFiles_ReleaseList(void *, s32);
extern void Model_LoadFiles(void *, s32);
extern s32 ModelFiles_IsListReady(void *, s32);
extern void *MotionFiles_HasMemory(void *);
extern void MotionFiles_ReleaseMemory(void *);
extern void ModelFiles_CreateMemory(void *, s32, s32);
extern void *MotionFiles_Get(void);
extern void MotionFiles_CreateMemory(void *, s32, s32, s32);
extern void UniformPainter_Create(void *);
/* Creates the uniform loading controller for Season practice. */
void *SeasonPracticeUniform_New(void *arg0) {
    void *p = Memory_New(0x3A44);
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_15FFA0);
        *(s32 *)((u8 *)p + 0x38) = 0;
        UniformPainter_Create((u8 *)p + 0x3C);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma cplusplus on
/* Runs the active practice model loading step. */
extern "C" void SeasonPracticeUniform_Update(Obj6A0A98 *arg0) {
    (arg0->*((Obj6A0A98Fn *)lbl_1_data_15FF40)[arg0->state])();
}
#pragma cplusplus reset

void SeasonPracticeUniform_StepIdle(void) {
}

/* Prepares memory for practice models and their movements. */
void SeasonPracticeUniform_AllocateModelResources(void *arg0) {
    ModelFiles_CreateMemory(ModelFiles_Get(arg0), 2, 8);
    MotionFiles_CreateMemory(MotionFiles_Get(), 0, 1, 3);
    *(s32 *)((u8 *)arg0 + 0x38) = 2;
}

/* Starts loading the files for practice figures. */
void SeasonPracticeUniform_RequestModelFiles(u8 *arg0) {
    Model_LoadFiles(ModelFiles_Get(arg0), 4);
    *(s32 *)(arg0 + 0x38) = 3;
}

/* Checks whether the practice model's resources are ready. */
void SeasonPracticeModel_AreModelFilesReady(u8 *arg0) {
    if (ModelFiles_IsListReady(ModelFiles_Get(arg0), 4) != 0) {
        *(s32 *)(arg0 + 0x38) = 4;
    }
}

void fn_1_6A0BA8(void *arg0)
{
    *(s32 *)((u8 *)arg0 + 0x38) = 5;
}

void fn_1_6A0BB4(void *arg0)
{
    *(s32 *)((u8 *)arg0 + 0x38) = 6;
}

/* Loads the uniform for the user's team on the practice field. */
void SeasonPracticeUniform_LoadTeamUniform(u8 *arg0) {
    UniformPainter_Load(arg0 + 0x3C, 2);
    Uniform_BuildForUserTeam();
    *(s32 *)(arg0 + 0x38) = 7;
}

void fn_1_6A0C00(int *p) { p[14] = 0; }

/* Releases the practice models and movement resources. */
void SeasonPracticeUniform_ReleaseModelResources(void) {
    if (ModelFiles_HasMemory(ModelFiles_Get()) != 0) {
        ModelFiles_ReleaseMemory(ModelFiles_Get());
    }
    ModelFiles_ReleaseList(ModelFiles_Get(), 4);
    if (MotionFiles_HasMemory(MotionFiles_Get()) != 0) {
        MotionFiles_ReleaseMemory(MotionFiles_Get());
    }
}

/* Begins the practice model loading sequence. */
void SeasonPracticeUniform_StartLoading(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 1;
}

int SeasonPracticeUniform_IsIdle(s32 *arg0) {
    return arg0[0xE] == 0;
}

void SeasonPractice_IsBatterFormReady(void) {
    MenuBatterAnim_IsFormReady();
}

extern void MenuPitcherAnim_IsFormReady(void);
void SeasonPractice_IsPitcherFormReady(void) {
    MenuPitcherAnim_IsFormReady();
}

/* Checks whether the player's face and uniform are ready to display. */
s32 SeasonPracticeModel_AreFaceAndUniformReady(void *arg0) {
    if (Model_IsFaceReady(arg0) != 0 && Model_IsUniformReady(arg0) != 0) return 1;
    return 0;
}

#pragma dont_inline on

extern void DressedModel_IsShadowOn(void);
extern void MenuBatterModel_SetShadowDirection(void);
extern void MenuBatterModel_SetShadowHeight(void);
extern void MenuBatterModel_SetShadowVisible(void);
extern void MenuBatterModel_SetVisible(void);
extern void Model_GetShadowHeight(void);
extern void Model_IsShadowShown(void);
extern void Model_IsVisible(void);
extern void Model_Refresh(void);
extern void Model_ShowShadow(void);
extern void Screen_AttachNodeAt(void);
extern void SeasonMatch_CountsForStats(void);
extern void SeasonMatch_GetKind(void);
extern void SeasonMatch_GetSeriesGame(void);
extern void SeasonMatch_IsOwnClub(void);
extern void SeasonMatch_ShowsMilestones(void);
extern void SeasonMatch_Store(void);
extern void SeasonMatch_StoreScore(void);
extern void SeasonMatch_StoreTeams(void);
extern void SeasonMatch_StoreTie(void);
extern void fn_1_114574(void);
extern void fn_1_114578(void);
extern void fn_1_11457C(void);
extern void SeasonMatch_RefreshTeamCards(void);
extern void fn_1_60AAE4(void);
extern void fn_1_DD6A4(void);
extern void Node_QueryType(void);
extern void Node_Update(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_15FE38[16] = {
    0, 0, (void *)SeasonRegularMatch_Destroy, (void *)SeasonMatch_ShowsMilestones,
    (void *)SeasonMatch_PrepareRegularSeasonGame, (void *)SeasonMatch_IsOwnClub, (void *)SeasonMatch_GetKind,
    (void *)SeasonMatch_GetSeriesGame, (void *)SeasonMatch_StoreScore, (void *)SeasonMatch_CountsForStats,
    (void *)fn_1_60AAE4, (void *)SeasonMatch_Store, (void *)SeasonMatch_StoreTie, (void *)SeasonMatch_StoreTeams,
    (void *)SeasonMatch_RefreshTeamCards, 0
};
void *lbl_1_data_15FE78[4] = { 0, 0, (void *)SeasonMatch_RecordCompletedGame, 0 };
s32 lbl_1_data_15FE88 = 2;
s32 lbl_1_data_15FE8C = 12;
void *lbl_1_data_15FE90[21] = {
    0, (void *)0xffffffff, (void *)fn_1_6A04A4, 0, (void *)0xffffffff, (void *)fn_1_6A04EC, 0, (void *)0xffffffff,
    (void *)SeasonPracticeModel_DressCatcherWithBall, 0, (void *)0xffffffff, (void *)fn_1_6A0578, 0,
    (void *)0xffffffff, (void *)fn_1_6A05B4, 0, (void *)0xffffffff, (void *)SeasonPracticeModel_DressStandardCoach, 0, (void *)0xffffffff,
    (void *)SeasonPracticeModel_SetCoachFieldDisplay
};
void *lbl_1_data_15FEE4[23] = {
    0, 0, (void *)SeasonPracticeModel_Destroy, (void *)Node_QueryType, (void *)MenuBatterModel_SetVisible,
    (void *)Model_Refresh, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)fn_1_11457C, (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4,
    (void *)Model_IsVisible, (void *)Model_ShowShadow, (void *)Model_IsShadowShown,
    (void *)MenuBatterModel_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)MenuBatterModel_SetShadowDirection, (void *)MenuBatterModel_SetShadowVisible,
    (void *)DressedModel_IsShadowOn, (void *)SeasonPracticeModel_Init
};
void *lbl_1_data_15FF40[24] = {
    0, (void *)0xffffffff, (void *)SeasonPracticeUniform_StepIdle, 0, (void *)0xffffffff,
    (void *)SeasonPracticeUniform_AllocateModelResources, 0, (void *)0xffffffff,
    (void *)SeasonPracticeUniform_RequestModelFiles, 0, (void *)0xffffffff,
    (void *)SeasonPracticeModel_AreModelFilesReady, 0, (void *)0xffffffff, (void *)fn_1_6A0BA8, 0,
    (void *)0xffffffff, (void *)fn_1_6A0BB4, 0, (void *)0xffffffff, (void *)SeasonPracticeUniform_LoadTeamUniform,
    0, (void *)0xffffffff, (void *)fn_1_6A0C00
};
void *lbl_1_data_15FFA0[8] = {
    0, 0, (void *)SeasonPracticeUniform_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)SeasonPracticeUniform_Update, (void *)SeasonPracticeUniform_ReleaseModelResources, 0
};

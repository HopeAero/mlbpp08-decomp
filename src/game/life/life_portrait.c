/* Functions from 0x0049856C to 0x004B98F0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
int LifePortraitSteps_Destroy(int arg0, int arg1);
typedef struct Fn4A2A60Obj {
    u8 pad0[0x4C];
    u32 a4C_0 : 16; u32 a4C_16 : 3; u32 a4C_19 : 6; u32 a4C_25 : 7;
    u32 pad50;
    u32 a54_0 : 12; u32 a54_12 : 20;
    u32 pad58;
    u32 a5C_0 : 22; u32 a5C_22 : 4; u32 a5C_26 : 6;
    u32 pad60[2];
    u32 a68_0 : 20; u32 a68_20 : 3; u32 a68_23 : 4; u32 a68_27 : 5;
    u32 a6C_0 : 8; u32 a6C_8 : 4; u32 a6C_12 : 4; u32 a6C_16 : 4; u32 a6C_20 : 4; u32 a6C_24 : 8;
    u32 pad70[2];
    u32 a78_0 : 6; u32 a78_6 : 8; u32 a78_14 : 16; u32 a78_30 : 2;
    u32 pad7C;
    u32 a80_0 : 20; u32 a80_20 : 11; u32 a80_31 : 1;
    u32 a84_0 : 4; u32 a84_4 : 5; u32 a84_9 : 23;
} Fn4A2A60Obj;
typedef struct { u8 v[10]; } Stats4ADD94;
typedef struct {
    u32 : 27, a64_27 : 2, a64_29 : 2, : 1;
    u32 a68_0 : 2, : 6, a68_8 : 2, a68_10 : 2, a68_12 : 2, : 4, a68_18 : 2, : 12;
    u32 : 24, a6C_24 : 2, a6C_26 : 3, a6C_29 : 3;
    u32 a70_0 : 1, a70_1 : 2, : 4, a70_7 : 1, : 9, a70_17 : 2, a70_19 : 2, a70_21 : 2, : 4, a70_27 : 2, a70_29 : 2, a70_31 : 1;
    u32 a74_0 : 1, a74_1 : 2, : 4, a74_7 : 3, a74_10 : 1, : 1, a74_12 : 2, : 18;
    u32 : 6, a78_6 : 8, a78_14 : 8, a78_22 : 8, : 2;
} Flags4ADD94;
extern s32 LifeSeason_GetStartKind(void);
static inline s32 GetMode499BA8(void) { return ((s32 (*)(void))LifeSeason_GetStartKind)(); }
static inline Flags4ADD94 *PlayerFlags(Fn4A2A60Obj *p) { return (Flags4ADD94 *)&p->pad60[1]; }
static inline u32 GetFlag70_19(Fn4A2A60Obj *p) { return PlayerFlags(p)->a70_19; }
static inline void SetFlag70_19(Fn4A2A60Obj *p, u32 v) {
    if (v > 3) v = 3;
    PlayerFlags(p)->a70_19 = v;
}
static inline u32 GetFlag70_21(Fn4A2A60Obj *p) { return PlayerFlags(p)->a70_21; }
static inline void SetFlag70_21(Fn4A2A60Obj *p, u32 v) {
    if (v > 3) v = 3;
    PlayerFlags(p)->a70_21 = v;
}
static inline void SetFlag74_7(Fn4A2A60Obj *p, u32 v) {
    if (v > 7) v = 7;
    PlayerFlags(p)->a74_7 = v;
}
static inline u8 GetStat4ADD94(Stats4ADD94 *s, s32 i) { return s->v[i]; }
static inline void SetStat4ADD94(Stats4ADD94 *s, s32 i, u8 v) { s->v[i] = v; }
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
typedef struct SeqStep41D334 { SeqFn41D334 fn; s32 unkC; } SeqStep41D334;
typedef struct SeqSm41D334 {
    SeqOwner41D334 *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep41D334 *steps[3];
    s32 mode[3];
} SeqSm41D334;
#pragma cplusplus reset
extern s32 Pane_SetRoot();
extern void Vec_AddSelf(void *, void *);
static inline s32 get49C420(s32 *p) { return p[3]; }
extern void *CharacterViews_Create(void *, s32);
extern s32 CharacterViews_WaitFiles(void *);
extern void LifePortraitSteps_Next(void *);
extern void *LifePortrait_Create(void *);
extern void LifePortraitSteps_Run(void *, void *, s32);
extern u8 lbl_1_data_13CDA0[];
extern void Pane_Destroy(void *, s32);
extern void Memory_Delete(void *);
#pragma cplusplus on
class Obj49B1F0 {
public:
    virtual ~Obj49B1F0();
};
#pragma cplusplus reset
typedef struct V3_49B5D4 { s32 x, y, z; } V3_49B5D4;
typedef struct Q_49B5D4 { V3_49B5D4 v; s32 w; } Q_49B5D4;
typedef struct A_49B4A4 { Q_49B5D4 e[5]; } A_49B4A4;
static inline void cpv3_49B5D4(V3_49B5D4 *d, const V3_49B5D4 *s) { *d = *s; }
extern void *const lbl_1_rodata_2DAB0[];
extern s32 Pane_SetPosXY(void*);
extern void Layout_LoadPoint(f32 *, s32, s32);
extern void Math_ClearVec4(void *);
extern s32 Pane_SetPos();
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void *Picture_AddEmpty(void *);
extern void *CharacterViews_GetView(void *, s32);
extern void CharacterView_SetVisible(void *, u8);
void LifePortrait_StepCreateFace(void *);
void LifePortrait_StepLoadFace(void *);
void LifePortrait_StepPlaceFace(void *);
void fn_1_49B840(void);
void fn_1_49B844(void);

// The sequence data precedes five nonvirtual member-function descriptors.
#pragma force_active on
static u32 sSeqData49B4A4[12] = {
    0x1052, 0x1053, 0x105E, 0,
    0x400000FC, 0x40000144, 0x40000040, 0x4000004C,
    0x40000044, 0x40000048, 0x4000006C, 0x40000040
};
#pragma force_active reset
#pragma dont_reuse_strings on
void *const lbl_1_rodata_2DAB0[20] = {
    0, 0, 0, (void *)"", 0, 0, 0, (void *)"", 0, 0, 0, (void *)"",
    0, 0, 0, (void *)"", 0, 0, 0, (void *)""
};
V3_49B5D4 sMethod49B598_13CDE4 = { 0, -1, (s32)LifePortrait_StepCreateFace };
V3_49B5D4 sMethod49B5D4_13CDF0 = { 0, -1, (s32)LifePortrait_StepLoadFace };
V3_49B5D4 sMethod49B6D4_13CDFC = { 0, -1, (s32)LifePortrait_StepPlaceFace };
V3_49B5D4 sMethod49B840_13CE08 = { 0, -1, (s32)fn_1_49B840 };
V3_49B5D4 sMethod49B844_13CE14 = { 0, -1, (s32)fn_1_49B844 };
void *LifePortrait_StepSkip(void *);
void LifePortrait_StepWaitFiles(void *);
void *LifePortrait_StepFilesDone(void *);
#pragma cplusplus on
class VObj49D7B0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
extern s32 LifeSeason_GetStartKind(void);
void *Life_GetPlayerRecord(void);

extern void *LifeProfileSheet_Create(void *);
extern void LifeProfileSheet_Build(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern void *Memory_New(u32);
extern s32 lbl_1_bss_1DA38;
extern s32 lbl_1_bss_1DA3C;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void Pane_Create(void *);
extern void UpdateTask_Create(void *);
void LifePortraitSteps_Init(s32 *arg0);
extern void *lbl_1_data_13CE50[];

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma cplusplus on

/* Gives the portrait with the name of the player its starting values. */
extern "C" void *LifePortrait_Create(void *a0) {
    u8 *arg0 = (u8 *)a0;
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13CE50);
    LifePortraitSteps_Init((s32 *)(arg0 + 0x38));
    Pane_Create(arg0 + 0x70);
    *(s32 *)(arg0 + 0x154) = 0;
    *(s32 *)(arg0 + 0x158) = 0;
    *(s32 *)(arg0 + 0x160) = 0;
    return arg0;
}

extern "C" void UpdateTask_Destroy(void *, s32);
/* Deletes the portrait with the name of the player and what it holds. */
extern "C" void *LifePortrait_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Pane_Destroy((u8 *)arg0 + 0x70, -1);
        LifePortraitSteps_Destroy((s32)arg0 + 0x38, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void UpdateTask_End_4B1C(void *);
/* Frees what the portrait of the player made. */
extern "C" void LifePortrait_Release(void *arg0) {
    Obj49B1F0 *p;
    p = *(Obj49B1F0 **)((u8 *)arg0 + 0x154);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x154) = 0;
    }
    p = *(Obj49B1F0 **)((u8 *)arg0 + 0x158);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x158) = 0;
    }
    p = *(Obj49B1F0 **)((u8 *)arg0 + 0x160);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x160) = 0;
    }
    UpdateTask_End_4B1C(arg0);
}
#pragma cplusplus reset

#pragma cplusplus reset
void LifePortrait_RunSteps(void *);
void fn_1_32EB0(void *);
/* Runs one frame of the portrait and prepares the 3D character. */
void LifePortrait_Update(void *arg0) {
    fn_1_32EB0(arg0);
    LifePortrait_RunSteps(arg0);
}

#pragma cplusplus on
/* Shows or hides the portrait of the player. */
extern "C" void LifePortrait_SetVisible(void *arg0, s32 arg1) {
    ((VObj49D7B0 *)((u8 *)arg0 + 0x70))->vf10(arg1);
}
#pragma cplusplus reset

extern s32 Node_IsVisible(void*);
/* Tells if the portrait of the player is shown. */
s32 LifePortrait_IsVisible(void* arg0) {
    return Node_IsVisible((u8*)arg0 + 0x70);
}

/* Sets over or under what the portrait is drawn. */
s32 LifePortrait_SetLevel(void* arg0) {
    return Pane_SetRoot((u8*)arg0 + 0x70);
}

/* Moves the portrait to a place. */
s32 LifePortrait_SetPos(void* arg0) {
    return Pane_SetPosXY((u8*)arg0 + 0x70);
}

/* Moves the portrait to a point already prepared. */
s32 LifePortrait_SetPoint(void* arg0) {
    return Pane_SetPos((u8*)arg0 + 0x70);
}

extern s32 Pane_GetPos(void*);
/* Gives the place of the portrait. */
s32 LifePortrait_GetPoint(void* arg0) {
    return Pane_GetPos((u8*)arg0 + 0x70);
}

extern s32 Pane_GetX(void*);
/* Tells how far to the right the portrait is. */
s32 LifePortrait_GetX(void* arg0) {
    return Pane_GetX((u8*)arg0 + 0x70);
}

extern s32 Pane_GetY(void*);
/* Tells how far down the portrait is. */
s32 LifePortrait_GetY(void* arg0) {
    return Pane_GetY((u8*)arg0 + 0x70);
}

/* Gives the group the parts of the portrait hang from. */
s32 LifePortrait_GetGroup(s32 arg0) {
    return arg0 + 0x70;
}

#pragma cplusplus on
#pragma dont_inline on
/* Builds the portrait: frame and plate with the name in the colour of his positions. */
extern "C" void LifePortrait_Build(void *p) {
    extern void *PlayerPlate_New(s32, s32);
    extern void PlayerPlate_SetBack(void *, s32);
    extern s32 PackedPlayer_GetSavedName(void *);
    extern void PlayerPlate_SetName(void *, s32);
    extern s32 PackedPlayer_GetPlateBack(void *);
    extern void LifePortraitSteps_SetOwner(int *, int);
    s32 *tbl;
    s32 *d = (s32 *)lbl_1_data_13CDA0;
    void *mgr;
    u32 i;
    u8 *arg0 = (u8 *)p;
    f32 buf[4] __attribute__((aligned(16)));
    ((void (*)(void *))Screen_AttachNode)(arg0 + 0x70);
    Pane_SetRoot(arg0 + 0x70, 0);
    arg0[0x150] = 0;
    Math_ClearVec4(buf);
    mgr = Life_GetPlayerRecord();
    *(void **)(arg0 + 0x158) = SurfBuilder_Create(0x40);
    tbl = d + 4;
    for (i = 0; i < 2; i++) {
        SurfBuilder_AddFromFile(*(void **)(arg0 + 0x158), d[2], tbl[(u8)i]);
    }
    *(void **)(arg0 + 0x160) = Picture_AddEmpty((void *)LifePortrait_GetGroup((s32)arg0));
    Pane_SetRoot(*(void **)(arg0 + 0x160), 0);
    Picture_SetData(*(void **)(arg0 + 0x160), SurfBuilder_Build(*(void **)(arg0 + 0x158), 1));
    ((VObj49D7B0 *)*(void **)(arg0 + 0x160))->vf10(1);
    Layout_LoadPoint(buf, d[2], d[6]);
    *(void **)(arg0 + 0x154) = PlayerPlate_New(LifePortrait_GetGroup((s32)arg0), 1);
    Pane_SetRoot(*(void **)(arg0 + 0x154), 0);
    Pane_SetPos(*(void **)(arg0 + 0x154), buf);
    PlayerPlate_SetBack(*(void **)(arg0 + 0x154), 0x16);
    PlayerPlate_SetName(*(void **)(arg0 + 0x154), PackedPlayer_GetSavedName(mgr));
    PlayerPlate_SetBack(*(void **)(arg0 + 0x154), PackedPlayer_GetPlateBack(mgr));
    ((VObj49D7B0 *)*(void **)(arg0 + 0x154))->vf10(1);
    LifePortraitSteps_SetOwner((int *)(arg0 + 0x38), (int)arg0);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Prepares the 3D character of the portrait little by little. */
extern "C" void LifePortrait_RunSteps(void *arg0) {
    A_49B4A4 q = *(const A_49B4A4 *)((u8 *)lbl_1_rodata_2DAB0);
    SeqStep41D334 *steps = (SeqStep41D334 *)&q;
    steps[0].fn = *(const SeqFn41D334 *)&sMethod49B598_13CDE4;
    steps[1].fn = *(const SeqFn41D334 *)&sMethod49B5D4_13CDF0;
    steps[2].fn = *(const SeqFn41D334 *)&sMethod49B6D4_13CDFC;
    steps[3].fn = *(const SeqFn41D334 *)&sMethod49B840_13CE08;
    steps[4].fn = *(const SeqFn41D334 *)&sMethod49B844_13CE14;
    LifePortraitSteps_Run((u8 *)arg0 + 0x38, steps, 5);
}
#pragma cplusplus reset
/* Makes room for the 3D character of the portrait. */
void LifePortrait_StepCreateFace(void *arg0) {
    *(void **)((u8 *)arg0 + 0x15C) = CharacterViews_Create(arg0, 1);
    LifePortraitSteps_Next((u8 *)arg0 + 0x38);
}

#pragma cplusplus on
#pragma c99 on
#pragma use_lmw_stmw on
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);

#pragma explicit_zero_data on
char lbl_1_data_13CE20[4] = "";
char lbl_1_data_13CE24[4] = "";
char lbl_1_data_13CE28[4] = "";
#pragma explicit_zero_data reset
V3_49B5D4 lbl_1_data_13CE2C = { 0, -1, (s32)LifePortrait_StepSkip };
V3_49B5D4 lbl_1_data_13CE38 = { 0, -1, (s32)LifePortrait_StepWaitFiles };
V3_49B5D4 lbl_1_data_13CE44 = { 0, -1, (s32)LifePortrait_StepFilesDone };
/* Loads the files of the 3D character in smaller steps. */
void LifePortrait_StepLoadFace(void *arg0) {
    Q_49B5D4 tbl[3] = {
        {lbl_1_data_13CE2C, (s32)lbl_1_data_13CE20},
        {lbl_1_data_13CE38, (s32)lbl_1_data_13CE24},
        {lbl_1_data_13CE44, (s32)lbl_1_data_13CE28},
    };
    LifePortraitSteps_Run((u8 *)arg0 + 0x38, tbl, 3);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern void LifePortraitSteps_Next(void *);
/* Goes straight on to waiting for the files. */
void *LifePortrait_StepSkip(void *arg0) {
    LifePortraitSteps_Next((u8 *)arg0 + 0x38);
}

/* Waits for the files of the 3D character of the portrait. */
void LifePortrait_StepWaitFiles(void *arg0) {
    if (CharacterViews_WaitFiles(*(void **)((u8 *)arg0 + 0x15C))) {
        LifePortraitSteps_Next((u8 *)arg0 + 0x38);
    }
}

typedef struct S371C { int pad; int a[3]; int n; } S371C;
extern void LifePortraitSteps_NextOuter(void *);
/* Leaves the loading of the character and goes on. */
void *LifePortrait_StepFilesDone(void *arg0) {
    LifePortraitSteps_NextOuter((u8 *)arg0 + 0x38);
}

extern void CharacterViews_CreateAll(void *, s32);
extern void CharacterView_SetFrameKind(void *, s32);
extern void CharacterView_SetPlace(void *, f32, f32);
extern void CharacterView_SetPose(void *, s32, void *);
extern void *Player_Create(void *);
extern void Player_Unpack(void *, void *);
extern s32 Life_IsPlayerInMinors(void);
extern u8 Player_GetRecordTeam(void *);
extern void Player_SetRecordTeam(void *, u8);
extern void *Player_Destroy(void *, int);
#pragma dont_inline on
/* Dresses the 3D character as the player and shows him in the portrait. */
void LifePortrait_StepPlaceFace(void *arg0) {
    s32 *d = (s32 *)lbl_1_data_13CDA0;
    u8 temp[0xE4];
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    void *mgr;
    void *p;
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Math_ClearVec4(c);
    mgr = Life_GetPlayerRecord();
    CharacterViews_CreateAll(*(void **)((u8 *)arg0 + 0x15C), LifePortrait_GetGroup((s32)arg0));
    p = CharacterViews_GetView(*(void **)((u8 *)arg0 + 0x15C), 0);
    CharacterView_SetFrameKind(p, 0);
    Layout_LoadPoint(a, d[2], d[8]);
    Layout_LoadPoint(b, d[1], d[11]);
    Layout_LoadPoint(c, d[0], d[10]);
    Vec_AddSelf(a, b);
    Vec_AddSelf(a, c);
    CharacterView_SetPlace(p, a[0], a[1]);
    Player_Create(temp);
    Player_Unpack(temp, mgr);
    if (Life_IsPlayerInMinors() != 0) {
        Player_SetRecordTeam(temp, Player_GetRecordTeam(temp) + 0x5C);
    }
    CharacterView_SetPose(p, 0x24, temp);
    Player_Destroy(temp, -1);
    CharacterView_SetVisible(p, 1);
    ((u8 *)arg0)[0x150] = 1;
    LifePortraitSteps_Next((u8 *)arg0 + 0x38);
}
#pragma dont_inline reset
void fn_1_49B840(void) {}

void fn_1_49B844(void) {}

/* Shows or hides the 3D character of the portrait. */
void LifePortrait_SetFaceVisible(void *arg0, u8 arg1) { CharacterView_SetVisible(CharacterViews_GetView(*(void **)((u8 *)arg0 + 0x15C), 0), arg1); }

/* Tells if the 3D character of the portrait is ready. */
u8 LifePortrait_IsFaceReady(void *arg0) { return *((u8 *)arg0 + 0x150); }

/* Prepares the handler of the steps of the portrait. */
void LifePortraitSteps_Init(s32 *arg0) {
    s32 i;
    arg0[0] = 0;
    arg0[4] = -1;
    for (i = 1; i < 4; i++) {
        arg0[i] = 0;
        arg0[i + 4] = -1;
        arg0[i + 7] = 0;
        arg0[i + 10] = -1;
    }
}

/* Deletes the handler of the steps of the portrait. */
int LifePortraitSteps_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Tells the handler of steps which portrait it works for. */
void LifePortraitSteps_SetOwner(int* arg0, int arg1) { *arg0 = arg1; }

/* Goes on to the next step of the portrait. */
void LifePortraitSteps_Next(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Ends the inner steps of the portrait and goes on in the outer list. */
void LifePortraitSteps_NextOuter(void *self) {
    S371C *s = self;
    int i;
    s->a[s->n - 1]++;
    for (i = s->n; i < 3; i++) {
        s->a[i] = 0;
    }
}

#pragma cplusplus on
/* Runs the present step of the portrait. */
extern "C" void LifePortraitSteps_Run(void *p, void *arg1, s32 arg2) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    SeqStep41D334 *steps = (SeqStep41D334 *)arg1;
    s32 v;
    arg0->index++;
    v = arg0->count[arg0->index];
    arg0->cur[arg0->index] = v;
    arg0->steps[arg0->index] = steps;
    arg0->mode[arg0->index] = arg2;
    (arg0->owner->*(steps[v].fn))();
    arg0->cur[arg0->index] = -1;
    arg0->steps[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma cplusplus reset

/* Creates the sheet with the profile and the prizes of the player. */
void *LifeProfileSheet_New(void *arg0, s32 arg1) {
    void *p;
    if (arg0 == NULL) {
        return NULL;
    }
    p = Memory_New(0x350);
    if (p != NULL) {
        p = LifeProfileSheet_Create(p);
    }
    if (p == NULL) {
        return NULL;
    }
    lbl_1_bss_1DA38 = 0;
    lbl_1_bss_1DA3C = 0;
    Screen_AttachNode(p, arg0);
    LifeProfileSheet_Build(p, arg1);
    return p;
}

#pragma use_lmw_stmw on

void *lbl_1_data_13CE50[16] = {
    0, 0, (void *)LifePortrait_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifePortrait_Update,
    (void *)LifePortrait_Release, (void *)LifePortrait_SetLevel, (void *)LifePortrait_SetVisible,
    (void *)LifePortrait_IsVisible, (void *)LifePortrait_SetPoint, (void *)LifePortrait_SetPos,
    (void *)LifePortrait_GetPoint, (void *)LifePortrait_GetX, (void *)LifePortrait_GetY, (void *)LifePortrait_Build
};
s32 lbl_1_bss_1DA3C;
s32 lbl_1_bss_1DA38;

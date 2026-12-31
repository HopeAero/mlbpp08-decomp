/* Functions from 0x006C2B94 to 0x006D587C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
typedef struct Hdr6D548C { u8 m0, m1, m2, m3; f32 unk4; u32 unk8; } Hdr6D548C;
typedef struct Tbl6D2448 { void (*fn[10])(void); } Tbl6D2448;
static inline void Call6D2448(Tbl6D2448 *t, s32 i) { t->fn[i](); }
static inline void RunPlayer6D2448(s32 team, int *entry, Tbl6D2448 *t, s32 i) { if (entry[3] == team) Call6D2448(t, i); }
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
/* torn down by SeasonRegisterHeader_Release: it owns every VObjDel44E4D4 it points to */
struct Obj6C3540 {
    u8 pad0[0x2938];
    VObjDel44E4D4 *root;
    u8 pad293C[0x29B4 - 0x293C];
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *unk29B8[3];
    VObjDel44E4D4 *windows[3];
    VObjDel44E4D4 *unk29D0[4];
    VObjDel44E4D4 *buttons[4];
    VObjDel44E4D4 *unk29F0[4];
    VObjDel44E4D4 *numbers[12];
    VObjDel44E4D4 *unk2A30;
};
/* destroyed by ReleaseList_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C386C {
    void *vt;
    u8 pad4[0xEC4];
    VObjDel44E4D4 *headerWindow;
    VObjDel44E4D4 *rows[10];
    VObjDel44E4D4 *names[10];
    VObjDel44E4D4 *rowLabels[10];
    VObjDel44E4D4 *numbers[40];
    VObjDel44E4D4 *icons[10];
};
/* built by OfferDialog_Create, destroyed by OfferDialog_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C4184 {
    void *vt;
    u8 pad4[0xBC - 4];
    VObjDel44E4D4 *root;
    VObjDel44E4D4 *layouts[4];
    VObjDel44E4D4 *titleMarks[10];
    VObjDel44E4D4 *nameRow;
    VObjDel44E4D4 *stats[12];
    VObjDel44E4D4 *positionBadge;
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *bars[2];
    VObjDel44E4D4 *frame;
    u8 pad140[8];
    VObjDel44E4D4 *teamMarks[32];
};
struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
typedef struct SeqStep6D37BC { SeqFn6D37BC fn; s32 unkC; } SeqStep6D37BC;
typedef struct SeqSm6D37BC {
    SeqOwner6D37BC *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep6D37BC *steps[3];
    s32 mode[3];
} SeqSm6D37BC;
#pragma cplusplus reset

extern u8 *gMatch;
extern void *SeasonCheer_Get(void);
extern void *SeasonCheer_Pick(void *, void *, void *);
extern int SeasonCheer_GetWaitTime(void *, void *);
extern f32 SeasonCheer_GetMotionSpeed(void *, void *);
extern int SeasonCheer_GetText(void *, void *);
extern int SeasonCheer_GetMotion(void *, void *);
extern int SeasonCheer_GetPose(void *, void *);
extern int SeasonCheer_GetCharacter(void *, void *);
extern void CheerPanel_SetMessage(void *, f32, int, int, int, int, int);
extern void UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern s32 SlideGroup_IsOver(void *);
typedef struct T163130Src { s32 a, b, c; } T163130Src;
typedef struct T163130Dst { s32 a, b, c, d; } T163130Dst;
static inline void T163130_copy(T163130Dst *d, T163130Src *s) { d->a = s->a; d->b = s->b; d->c = s->c; }
extern s8 lbl_1_bss_23110;
extern s8 lbl_1_bss_23111;
extern void CheerTaskSteps_Run(void *, void *, s32);
typedef struct { s32 unk_0x0; s32 unk_0x4; } Entry3B550;
/* list screen refreshed by ReleaseList_DrawVisibleRows: ten visible rows over up to 44 records */
extern void *ScrollListBase_GetLayerNode(void *, s32);

void CheerTaskSteps_SetLevelStep(s32 *, s32, s32);

#pragma cplusplus on
class VCls40 {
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
    virtual void vf40(void *);
};
#pragma cplusplus reset
extern void *Memory_New(int);
extern void *Task_Start(void *, void *, s32);
extern void *CheerTask_Create(void *);
extern void Task_Kill(void *);

extern int memset();

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth (0)
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Resource ids of the contract offer dialog (pack 0x8E1), indexed by mode (0/1). */
typedef struct DlgIds6C4E80 {
    void *unk00[8];
    void *layouts[4];   /* 0x20 */
    void *frame[2];     /* 0x30 */
    void *frameA[4];    /* 0x38: [mode * 2 + n] */
    void *frameB[4];    /* 0x48: [mode * 2 + n], also the stat row group names */
    void *unk58[4];
    void *unk68[10];
    void *cursor[4];    /* 0x90 */
    void *titles[2];    /* 0xA0 */
    void *spinNames[2]; /* 0xA8: salary, years */
    void *digits[4];    /* 0xB0 */
} DlgIds6C4E80;
extern "C" void *lbl_1_rodata_44560[];  /* stat names, [mode * 6 + n] */

/* Layout position read from the pack (SeasonLayout_GetPicturePosition / SeasonLayout_GetGridCellPosition). */
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Pos6C4E80;

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

/* 0x1627A8: layout ids of the message window (SeasonShopRow_ShowItem). */
extern Entry3B550 gSeasonShopItemPictures[46];
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern Entry3B550 gSeasonShopItemPictures[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* SeasonShopRow_ShowItem stays a call here */
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
static inline void Put6C9D9C(void *q, u32 v) {
    *(u32 *)((char *)*(void **)((char *)q + 0x18) + *(s32 *)((char *)q + 0xc) * 4 + 0xc) = v;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 1
#pragma peephole off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#define PL(n) (self + (n) * 0xe4 + 0xbc)

#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#undef PL

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#define Q (self + 0x48)
#define SE(n) Sound_PlayEffect(Engine_GetSound(), n)

#undef Q
#undef SE

extern "C" {
}

#pragma cplusplus on
#pragma use_lmw_stmw on
struct V6D0950 { s32 a[4]; } __attribute__((aligned(16)));

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(8)

#pragma inline_depth(0)

typedef struct { s32 delta, index; s32 (*function)(u8 *); } LoadState6D2660; /* pointer to a member function */

#pragma cplusplus on
class VCls1CR {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1C(void *);
};

extern "C" void *CheerTask_New(void *arg0, void *arg1, void *arg2) {
    VCls1CR *p = (VCls1CR *)Memory_New(0x7c);
    if (p != 0) {
        p = (VCls1CR *)CheerTask_Create(p);
    }
    if (p != 0) {
        if (p->vf1C(arg1) == 0) {
            if (p != 0) {
                Task_Kill(p);
            }
            return 0;
        }
        Task_Start(p, arg0, (s32)arg2);
    }
    return p;
}

#pragma opt_propagation off
extern "C" void CheerTask_TryShow(u8 *arg0) {
    int e, d, c, a;
    u8 *base;
    f32 b;
    void *p;
    base = (u8 *)gMatch;
    p = SeasonCheer_Pick(SeasonCheer_Get(), base + 0x19F08, base + 0x19F98);
    if (p != 0) {
        a = SeasonCheer_GetWaitTime(SeasonCheer_Get(), p);
        b = SeasonCheer_GetMotionSpeed(SeasonCheer_Get(), p);
        c = SeasonCheer_GetText(SeasonCheer_Get(), p);
        d = SeasonCheer_GetMotion(SeasonCheer_Get(), p);
        e = SeasonCheer_GetPose(SeasonCheer_Get(), p);
        CheerPanel_SetMessage(*(void **)(arg0 + 0x38), b, SeasonCheer_GetCharacter(SeasonCheer_Get(), p), e, d, c, a);
        arg0[0x40] = 1;
        CheerTaskSteps_SetLevelStep((s32 *)(arg0 + 0x44), 0, 2);
    }
}
#pragma opt_propagation reset
extern "C" void UpdateTask_Create(void *);
extern "C" void *lbl_1_data_163230[];
extern "C" void CheerTaskSteps_Init(s32 *);
extern "C" void CheerTaskSteps_SetOwner(int *, int);
extern "C" unsigned char CheerTask_IsShown(char *self) {
    return *(unsigned char *)(self + 0x40);
}

extern "C" void *CheerTask_Create(void *arg0) {
    char *self = (char *)arg0;
    UpdateTask_Create(self);
    *(void **)self = ((char *)lbl_1_data_163230);
    *(int *)(self + 0x38) = 0;
    *(int *)(self + 0x3c) = 0;
    *(unsigned char *)(self + 0x40) = 0;
    CheerTaskSteps_Init((s32 *)(self + 0x44));
    CheerTaskSteps_SetOwner((int *)(self + 0x44), (int)self);
    return self;
}

#pragma cplusplus reset

void *CheerTask_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        CheerTaskSteps_Destroy((u8 *)arg0 + 0x44, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void CheerTask_RunSteps(u8 *);
extern "C" void *CheerPanel_New(void *);
extern "C" void CheerTask_Update(void) { ((void (*)(void))CheerTask_RunSteps)(); }
extern "C" void fn_1_6D319C(void) {}
extern "C" void CheerPanel_SetVisible(void *arg0, s32 arg1) {
    VCls40 *p = (VCls40 *)((u8 *)arg0 + 0x60);
    p->vf10();
}

#pragma use_lmw_stmw on
#pragma cplusplus off
#pragma inline_depth(smart)
#pragma dont_inline off
#pragma pool_data on
#pragma dont_reuse_strings on
#pragma use_lmw_stmw on
void CheerTask_StepStart(void *);
void fn_1_6D32BC(void);
void CheerTask_StepShow(u8 *);
void fn_1_6D3508(void);
typedef struct { s32 a, b, c; } Method6D31EC;
typedef struct { Method6D31EC run; char *label; } Step6D31EC;
static Step6D31EC showSteps[4] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
static Method6D31EC showStep0 = { 0, -1, (s32)CheerTask_StepStart };
static Method6D31EC showStep1 = { 0, -1, (s32)fn_1_6D32BC };
static Method6D31EC showStep2 = { 0, -1, (s32)CheerTask_StepShow };
static Method6D31EC showStep3 = { 0, -1, (s32)fn_1_6D3508 };
void CheerTask_RunSteps(u8 *arg0) {
    if (!lbl_1_bss_23110) {
        showSteps[0].run = showStep0;
        showSteps[1].run = showStep1;
        showSteps[2].run = showStep2;
        showSteps[3].run = showStep3;
        lbl_1_bss_23110 = 1;
    }
    CheerTaskSteps_Run(arg0 + 0x44, showSteps, 4);
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_reuse_strings reset
#pragma pool_data reset
#pragma cplusplus reset
extern "C" s32 CheerTask_Init(void *arg0) {
    void *r = CheerPanel_New(arg0);
    *(void **)((u8 *)arg0 + 0x38) = r;
    CheerPanel_SetVisible(r, 0);
    return 1;
}
#pragma dont_inline reset
#pragma cplusplus reset

void CheerTaskSteps_Next(void *);
void CheerTask_StepStart(void *arg0) {
    CheerTaskSteps_Next((u8 *)arg0 + 0x44);
}

void fn_1_6D32BC(void) {
}

#pragma use_lmw_stmw on
#pragma inline_depth(smart)
#pragma dont_inline off
#pragma pool_data on
#pragma dont_reuse_strings on
#pragma use_lmw_stmw on
void CheerTask_StepSetWait(u8 *);
void CheerTask_StepWait(u8 *);
void CheerTask_StepWaitClose(u8 *);
void CheerTask_StepEnd(u8 *);
static Step6D31EC pictureSteps[4] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
static Method6D31EC pictureStep0 = { 0, -1, (s32)CheerTask_StepSetWait };
static Method6D31EC pictureStep1 = { 0, -1, (s32)CheerTask_StepWait };
static Method6D31EC pictureStep2 = { 0, -1, (s32)CheerTask_StepWaitClose };
static Method6D31EC pictureStep3 = { 0, -1, (s32)CheerTask_StepEnd };
void CheerTask_StepShow(u8 *arg0) {
    if (!lbl_1_bss_23111) {
        pictureSteps[0].run = pictureStep0;
        pictureSteps[1].run = pictureStep1;
        pictureSteps[2].run = pictureStep2;
        pictureSteps[3].run = pictureStep3;
        lbl_1_bss_23111 = 1;
    }
    CheerTaskSteps_Run(arg0 + 0x44, pictureSteps, 4);
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_reuse_strings reset
#pragma pool_data reset
void CheerTask_StepSetWait(u8 *arg0) {
    *(s32 *)(arg0 + 0x3C) = 0x3C;
    CheerTaskSteps_Next(arg0 + 0x44);
}

s32 CheerPanel_IsRunning(void *arg0);
void CheerPanel_Start(void *);
void CheerTask_StepWait(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x3C) <= 0 && CheerPanel_IsRunning(*(void **)(arg0 + 0x38)) == 0) {
        CheerPanel_Start(*(void **)(arg0 + 0x38));
        CheerPanel_SetVisible(*(void **)(arg0 + 0x38), 1);
        CheerTaskSteps_Next(arg0 + 0x44);
    } else {
        *(s32 *)(arg0 + 0x3C) -= 1;
    }
}

#pragma dont_inline on
s32 CheerPanel_IsRunning(void *arg0) {
    return *(u8*)((u8*)arg0 + 0x58);
}
#pragma dont_inline reset

extern s32 Input_IsFinishPressed(s32);
s32 CheerPanel_IsSlideOver(void *);
void CheerPanel_Finish(void *);
void CheerTask_StepWaitClose(u8 *arg0) {
    if (Input_IsAcceptPressed(0) != 0 || Input_IsCancelPressed(0) != 0 || Input_IsFinishPressed(0) != 0) {
        if (CheerPanel_IsSlideOver(*(void **)(arg0 + 0x38)) != 0) {
            CheerPanel_Finish(*(void **)(arg0 + 0x38));
            CheerTaskSteps_Next(arg0 + 0x44);
        }
    } else if (CheerPanel_IsRunning(*(void **)(arg0 + 0x38)) == 0) {
        CheerTaskSteps_Next(arg0 + 0x44);
    }
}

s32 CheerPanel_IsSlideOver(void *arg0) {
    return SlideGroup_IsOver((u8 *)arg0 + 0x930);
}

void CheerPanel_SetVisible(void *, s32);
void CheerTask_StepEnd(u8 *arg0) {
    if (CheerPanel_IsRunning(*(void **)(arg0 + 0x38)) == 0) {
        CheerPanel_SetVisible(*(void **)(arg0 + 0x38), 0);
        arg0[0x40] = 0;
        CheerTaskSteps_SetLevelStep((s32 *)(arg0 + 0x44), 0, 1);
    }
}

void fn_1_6D3508(void) {
}

void CheerTaskSteps_Init(s32 *arg0) {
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

int CheerTaskSteps_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void CheerTaskSteps_SetOwner(int* arg0, int arg1) { *arg0 = arg1; }

void CheerTaskSteps_Next(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

void CheerTaskSteps_SetLevelStep(s32 *, s32, s32);
void CheerTaskSteps_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

#pragma cplusplus on
extern "C" void CheerTaskSteps_Run(void *p, void *arg1, s32 arg2) {
    SeqSm6D37BC *arg0 = (SeqSm6D37BC *)p;
    SeqStep6D37BC *steps = (SeqStep6D37BC *)arg1;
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
extern void *gGameState[];
extern s32 lbl_1_bss_2311C;
extern u8 gMem1Heap[32];
extern void Memory_Free(void *);
extern void *Heap_Alloc(void *, s32, s32);
s32 GameState_Allocate(void) {
    if (gGameState[0] != 0) {
        Memory_Free(gGameState[0]);
        gGameState[0] = 0;
    }
    gGameState[0] = Heap_Alloc(gMem1Heap, 0x48CAC, 0x20);
    if (gGameState[0] == 0) {
        return 0;
    }
    memset((u8 *)gGameState[0] + 0x2BC, 0, 0xF0);
    memset((u8 *)gGameState[0] + 0x3AC, 0, 0x48900);
    memset(gGameState[0], 0, 0x2BC);
    lbl_1_bss_2311C = 0;
    (*(u8 **)gGameState)[0x2B8] = 5;
    (*(u8 **)gGameState)[0x2B9] = 5;
    return 1;
}

void GameState_Free(void) {
    extern void Memory_Free(void*);
    if (gGameState[0] != 0) {
        Memory_Free(gGameState[0]);
        gGameState[0] = 0;
    }
}

u8 Match_GetGameMode_6D3988(void) {
    return ((u8 *)gGameState[0])[0xD];
}

#pragma cplusplus on

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_163230[8] = {
    0, 0, (void *)CheerTask_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)CheerTask_Update, (void *)fn_1_6D319C,
    (void *)CheerTask_Init
};
s8 lbl_1_bss_23110;
s8 lbl_1_bss_23111;
u8 lbl_1_bss_23112[6];
void * gGameState[1];
s32 lbl_1_bss_2311C;

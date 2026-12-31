/* Functions from 0x005E10F4 to 0x005E3664 of ovl_main. */
#include "common.h"

#include "unk8003E330.h"
#include "pair.h"
/* Layout ids (file 0x714) of the gauge set up by BracketSegment_PlaceFirst and BracketSegment_Place: start/end pairs, then positions per kind. */
/* Draft class generation (Draft_CreateProspects): what PlayerGenerator_CreatePlayer makes a prospect from. */
typedef struct DraftGen {
    int a;
    int b;
    int cat;
    unsigned char flag;
    unsigned char x;
    unsigned char r;
    unsigned char one;
} DraftGen;
unsigned char Draft_GetProspectPosition(int unused, int mode, int a, unsigned int b);
s32 Draft_CalcGroupSize(void *arg0, s32 arg1, f32 arg2);
#pragma cplusplus on
struct Obj5E35C8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void *vf10();
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
#pragma cplusplus reset
typedef struct { s32 a; s32 b; } Unk5E30Entry;
extern s32 Season_GetCalendar(void);
#pragma cplusplus on
struct Obj5DAE4C {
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
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134();
    virtual void vf138(); virtual void vf13C(); virtual void vf140(); virtual void vf144();
    virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160(); virtual void vf164();
    virtual void vf168(); virtual void vf16C(); virtual void vf170(); virtual void *vf174();
    virtual void *vf178(); virtual void *vf17C(); virtual void *vf180(); virtual void vf184();
    virtual void vf188(); virtual void vf18C(); virtual void vf190(); virtual void vf194();
    virtual void vf198(); virtual s32 vf19C(); virtual void vf1A0();
    char pad4[0x2B94]; void *m2B98; void *m2B9C; void *m2BA0; void *m2BA4; s32 m2BA8; void *m2BAC; void *m2BB0; void *m2BB4;
};
typedef void (Obj5DAE4C::*Obj5DAE4CFn)();
#pragma cplusplus reset
#pragma cplusplus on
struct Unk5E2F60;
extern "C" void fn_1_5E3538(struct Unk5E2F60 *);
#pragma cplusplus reset
extern void *lbl_1_data_152034[];
void *InsertList_Create(void *);
extern void *lbl_1_data_152034[];
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);

typedef struct { s32 a, b, c; } fn_1_1B812C_vec;
extern void Memory_Delete(void *);
extern void UpdateTask_Create(void *);
extern void TeamIdList_Create(void *);

extern void *lbl_1_data_152058[];
extern void *lbl_1_data_152068[];
extern s32 lbl_1_data_152080[];
extern void IdList_Create(void *);
extern void *lbl_1_data_151F20[];
extern void *lbl_1_data_151EF8[];
extern s32 lbl_1_data_151F4C[];
extern void *lbl_1_data_151F98[];
extern s32 lbl_1_data_151F40[];
void *LevelTask_Init(void *);
void IdListIter_InitNull(void *);
void InsertListNodeBase_Init(void *);
void InsertEntry_Init(void *);
void InsertList_Clear(void *);
void InsertListNode_Free(void *);
s32 InsertListNode_Destroy(s32, int);
extern void Memory_Delete(void *);
extern void *Season_GetUserTeam(void);
void *Scene_GetManager(void);
extern void Scene_AddFile(void *, void *);
#pragma cplusplus on
class Obj5D3D7C;
typedef void (Obj5D3D7C::*Obj5D3D7CFn)();
class Obj5D3D7C {
public:
    char pad[0x38];
    Obj5D3D7CFn pmf;
    char pad2[0x16C - 0x38 - 12];
    char sub[4];
};
#pragma cplusplus reset


extern void *Memory_New(s32);

extern s32 *IntListIter_Get(void **);
void IntListIter_Set(void *, s32, s32);
extern void *Scene_GetManager(void);
extern s32 Scene_AreFilesLoaded(void *);

typedef struct Unk3DD330 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk3DD330;


extern void Memory_Delete(void *);
extern s32 Season_CountTeams(void);
extern void TeamIdList_Add(void *, s32 *);
extern void TeamIdList_Begin(void *, void *);
extern int Random_GetRange(s32, s32);
extern void UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, s32);
extern void Task_Start(void *, s32, s32);
extern void TeamIdList_Create(void *);
extern void *TeamIdList_Destroy(void *, int);
extern void fn_1_32EB0(void *);
#pragma cplusplus on
class Obj5C6E50 {
public:
    u8 pad[0x38];
    void (Obj5C6E50::*pmf)();
};
#pragma cplusplus reset
void UpdateTask_End_4B1C(void *);
extern void *TeamIdListIter_GetItem(void *);
extern void TeamIdList_End(void *, void *);
extern void *TeamIdListIter_Next(void *);
extern int TeamIdListIter_AreDifferent(void *, void *);
#pragma dont_inline on

extern void fn_1_32EB0(void *);
extern void *TeamIdListIter_GetItem(void *);


#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


/* New salary from the raise percent: service boosts (Contract_ScaleRaise), rounding
   of the percent, pre-arbitration ceiling, then clamp to 390..30000 and give
   back the percent that the clamped salary really means. */
#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset

#pragma dont_inline reset


#pragma dont_inline on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma optimize_for_size on
#pragma optimize_for_size reset
#pragma opt_propagation off
#pragma opt_propagation reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling off


#pragma scheduling reset

#pragma dont_inline on


#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
extern s32 Roster_GetTeamSize(s32, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma dont_inline reset


/* Free-agent market: every player of every team who becomes a free agent
   this winter (Contract_WillBeFreeAgent with 0 years) gets a market row with his
   requested salary and a CPU contract length (Contract_PickYears). */
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on


s32 Memory_NewInHeap(s32, s32);


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on
extern u32 fn_1_873A4(void *);

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset


s32 Memory_NewInHeap(s32, s32);


#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset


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

#pragma inline_depth(1000)


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern s32 Roster_GetTeamSize(s32, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset


extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw on
#pragma scheduling 7400

#pragma use_lmw_stmw reset
#pragma scheduling reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


int Random_GetBelow();
#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


void UpdateTask_End_4B1C(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma dont_inline on
/* Is day `arg1` inside the tramo {first, last} (days of the year, gSeasonPeriods)? A tramo with
 * first >= last wraps the new year: first..Dec 31 and Jan 1..last. */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on


#pragma use_lmw_stmw on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw off

#pragma use_lmw_stmw on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma cplusplus reset


#pragma use_lmw_stmw reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


s32 Season_GetCalendar(void);

#pragma optimize_for_size on
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus reset
s32 Roster_GetManager(void);

#pragma dont_inline on

#pragma dont_inline reset
extern s32 Roster_GetTeamSize(s32, s32);
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

s32 Roster_GetManager(void);
s32 Season_GetCalendar(void);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma optimize_for_size off
#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(1000)
#pragma cplusplus reset
#pragma optimize_for_size reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on

#pragma function_align 4
#pragma use_lmw_stmw on

#pragma function_align reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


void InsertHost_Push(struct Unk5E2F60 *, void *);

void InsertHost_Close(s32);

void InsertHost_TurnPage(s32);

int InsertHost_IsIdle(s32);

int InsertHost_NeedsAccept(s32);

int InsertHost_HasMorePages(s32);

void InsertHost_RemoveTopNow(s32);


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset


void *IntList_Create(void *);
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


extern void Scene_AddFile(void *, void *);


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset


void IntList_End(void *, void *);
void IntListIter_Set(void *, s32, s32);

void IntList_End(void *, void *);


#pragma cplusplus on
struct Obj5DECAC {
    char pad[0x2ba4];
    void (Obj5DECAC::*pmf)();
};
typedef void (Obj5DECAC::*Obj5DECAC_PMF)();
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


/* The screen SkipDaysMenu_Build builds: its virtual slots from 0xF0 on. */


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
class Cls5E00F0 {
public:
    void SkipDaysMenu_StepFinish();
    void SkipDaysMenu_StepBegin();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62();
    virtual s32 q104();
    virtual s32 q108();
    virtual s32 q10C();
};
typedef void (Cls5E00F0::*Fn5E00F0)();
extern "C" {
s32 Season_GetCalendar(void);
}


#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

void *Scene_GetManager(void);


#pragma cplusplus reset


u8 *Draft_GetProspect(u8 *arg0, s32 arg1);

extern void Draft_CreateProspects(void *, s32);
extern void *PlayerGenerator_Get(void);


extern void Draft_ResetPickInRound(u8 *);
extern s32 Draft_NextRound(u8 *);
extern s32 Draft_IsOver(void *);
extern s32 Draft_CommitPick(u8 *, u16, s32);
#pragma optimize_for_size off

extern void Draft_ClearBoard(void *);

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

extern int Match_IsLifeMode(void);
extern int Match_IsSeasonMode(void);
extern void PlayerGenerator_RefillNames(void *);
extern void PlayerGenerator_ResetNames(void *);
extern void Draft_SplitByWeights(void *, int *, int, int, void *);
extern int Draft_PickWeightedFloat(void *, void *, int);
extern int Draft_PickWeighted(void *, void *, int);
extern void PlayerGenerator_CreatePlayer(void *, void *, void *, int);
extern void Draft_MakeSpecialist(void *, void *);
extern unsigned short Roster_RegisterCreatedPlayer(int, void *, void *);
extern void Roster_PutPlayerInTeam(int, int, unsigned short, void *, int);
extern unsigned short PackedPlayer_GetBirthYear(void *);
extern int Draft_RollPotential(void *, int);
extern void PlayerTable_SetPitcherStars(unsigned short, int);
extern void PlayerTable_SetBatterStars(unsigned short, int);
extern unsigned char Draft_GetProspectPosition(int, int, int, unsigned int);
const f32 sRatio5E10F4[4] = { 45.0f, 10.0f, 25.0f, 20.0f };
static const f32 sTier5E10F4[20][5] = {
    { 20.0f, 25.0f, 35.0f, 19.0f, 1.0f }, { 20.0f, 25.0f, 35.0f, 18.0f, 2.0f },
    { 15.0f, 25.0f, 30.0f, 27.0f, 3.0f }, { 15.0f, 25.0f, 30.0f, 26.0f, 4.0f },
    { 10.0f, 20.0f, 30.0f, 35.0f, 5.0f }, { 10.0f, 20.0f, 30.0f, 34.0f, 6.0f },
    { 5.0f, 15.0f, 20.0f, 53.0f, 7.0f }, { 5.0f, 15.0f, 20.0f, 52.0f, 8.0f },
    { 0.0f, 5.0f, 15.0f, 71.0f, 9.0f }, { 0.0f, 5.0f, 15.0f, 70.0f, 10.0f },
};
static const f32 sPos5E10F4[4] = { 50.0f, 20.0f, 30.0f };
static const s32 sNat5E10F4[10] = { 1, 2, 6, 7, 8, 9, 11, 10, 3, 0 };
static const s32 sNatW5E10F4[10] = { 2, 1, 1, 6, 4, 3, 2, 1, 2, 40 };

/* Makes up the 70 prospects of the year: position, level, country, age and potential. */
void Draft_CreateProspects(void *mgr, s32 n) {
    unsigned char tmp[8];
    int groups[4];
    DraftGen p;
    int cats[5];
    unsigned char buf[0xB0];
    int *cnt;
    unsigned char *entry;
    const f32 *weights;
    int *sub;
    int g;
    int cat;
    int inCat;
    int i;
    int year;
    int rank;

    if (Match_IsLifeMode() != 0) {
        n /= 2;
    } else {
        Match_IsSeasonMode();
    }
    PlayerGenerator_RefillNames(PlayerGenerator_Get());
    Draft_SplitByWeights(mgr, groups, 70, 4, (void *)sRatio5E10F4);
    weights = sTier5E10F4[n];
    entry = (unsigned char *)mgr;
    cnt = groups;
    for (g = 0; g < 4; g++) {
        cat = 0;
        inCat = 0;
        Draft_SplitByWeights(mgr, cats, *cnt, 5, (void *)weights);
        sub = cats;
        for (i = 0; i < *cnt; i++) {
            if (inCat == *sub) {
                inCat = 0;
                sub++;
                cat++;
            }
            p.cat = cat;
            p.flag = Draft_GetProspectPosition((int)mgr, g + 1, i, *cnt);
            p.x = sPos5E10F4[Draft_PickWeightedFloat(mgr, (void *)sPos5E10F4, 3)];
            p.b = sNat5E10F4[Draft_PickWeighted(mgr, (void *)sNatW5E10F4, 10)];
            p.a = 0x20;
            p.one = 1;
            p.r = Random_GetBelow(5);
            PlayerGenerator_CreatePlayer(PlayerGenerator_Get(), &p, buf, 0);
            if ((u32)Random_GetBelow(70) == 1) {
                Draft_MakeSpecialist(mgr, buf);
            }
            *(unsigned short *)(entry + 0xc) = Roster_RegisterCreatedPlayer(Roster_GetManager(), tmp, buf);
            Roster_PutPlayerInTeam(Roster_GetManager(), *(int *)(entry + 0x10), *(unsigned short *)(entry + 0xc), tmp, 1);
            Season_GetCalendar();
            year = (int)Season_GetYear();
            rank = Draft_RollPotential(mgr, year - PackedPlayer_GetBirthYear(buf));
            if (p.flag == 1) {
                PlayerTable_SetPitcherStars(*(unsigned short *)(entry + 0xc), rank);
            } else {
                PlayerTable_SetBatterStars(*(unsigned short *)(entry + 0xc), rank);
            }
            entry += 8;
            inCat++;
        }
        cnt++;
    }
    PlayerGenerator_ResetNames(PlayerGenerator_Get());
}
#pragma optimization_level 4
extern const u8 gMadeUpAbilities[100][7];
extern const u8 lbl_1_rodata_3E650[40][11];
#define CAP(x) ((x) + 3 > 7 ? 7 : (x) + 3)
/* Turns a prospect into a specialist, very good at one thing. */
void Draft_MakeSpecialist(void *a0, void *p) {
    s32 type = (u8)PackedPlayer_GetMainPosition(p);
    s32 r = Random_GetBelow(0x64);
    if (type == 1) {
        const u8 *lo = lbl_1_rodata_3E650[type * 10 + 8];
        const u8 *hi = lbl_1_rodata_3E650[type * 10 + 9];
        const u8 *base = lbl_1_rodata_3E650[type * 10];
        if (r < 25) {
            s32 found;
            s32 i;
            PackedPlayer_SetPitchSpeed(p, (u8)Random_GetRange(lo[0], hi[0]));
            found = 0;
            for (i = 1; i < 12; i++) {
                if (found) {
                    PackedPlayer_SetPitchLevel(p, (u8)i, 0);
                    PackedPlayer_SetPitchType(p, (u8)i, 0);
                }
                if ((u8)PackedPlayer_GetPitchType(p, (u8)i)) {
                    found = 1;
                    PackedPlayer_SetPitchLevel(p, (u8)i, 1);
                }
            }
        } else if (r < 50) {
            PackedPlayer_SetControl(p, (u8)Random_GetRange(lo[1], hi[1]));
            PackedPlayer_SetPitchSpeed(p, (u8)Random_GetRange(base[0], base[0]));
        } else if (r < 75) {
            PackedPlayer_SetStamina(p, (u8)Random_GetRange(lo[2], hi[2]));
        } else {
            s32 i;
            PackedPlayer_SetControl(p, (u8)Random_GetRange(base[1], base[1]));
            PackedPlayer_SetStamina(p, (u8)Random_GetRange(base[2], base[2]));
            for (i = 1; i < 12; i++) {
                if ((u8)PackedPlayer_GetPitchType(p, (u8)i)) {
                    PackedPlayer_SetPitchLevel(p, (u8)i, (u8)CAP((u8)PackedPlayer_GetPitchLevel(p, (u8)i)));
                }
            }
        }
    } else {
        const u8 *lo = gMadeUpAbilities[type * 10 + 8];
        const u8 *hi = gMadeUpAbilities[type * 10 + 9];
        const u8 *base = gMadeUpAbilities[type * 10];
        if (r < 23) {
            PackedPlayer_SetPower(p, (u8)Random_GetRange(lo[1], hi[1]));
            PackedPlayer_SetTrajectory(p, (u8)Random_GetRange(base[5], base[5]));
        } else if (r < 55) {
            PackedPlayer_SetContact(p, (u8)Random_GetRange(lo[0], hi[0]));
            PackedPlayer_SetRunSpeed(p, (u8)Random_GetRange(base[5], base[5]));
        } else if (r < 78) {
            PackedPlayer_SetRunSpeed(p, (u8)Random_GetRange(lo[2], hi[2]));
        } else if (r < 90) {
            PackedPlayer_SetArmStrength(p, (u8)Random_GetRange(lo[3], hi[3]));
            PackedPlayer_SetFielding(p, (u8)Random_GetRange(lo[4], hi[4]));
            PackedPlayer_SetErrorResistance(p, (u8)Random_GetRange(lo[6], hi[6]));
        } else {
            PackedPlayer_SetPower(p, (u8)Random_GetRange(lo[1], hi[1]));
            PackedPlayer_SetContact(p, (u8)Random_GetRange(lo[0], hi[0]));
            PackedPlayer_SetArmStrength(p, (u8)Random_GetRange(base[3], base[3]));
            PackedPlayer_SetTrajectory(p, (u8)Random_GetRange(base[5], base[5]));
            PackedPlayer_SetFielding(p, (u8)Random_GetRange(base[4], base[4]));
            PackedPlayer_SetErrorResistance(p, (u8)Random_GetRange(base[6], base[6]));
            PackedPlayer_SetRunSpeed(p, (u8)Random_GetRange(base[2], base[2]));
        }
    }
}
#pragma optimization_level reset


/* Picks the potential of a prospect at random; the younger, the higher it can be. */
int Draft_RollPotential(void *arg0, int age) {
    s32 r = Random_GetBelow(100);
    int ret;
    if (age >= 30) {
        ret = 0;
    } else if (age >= 28) {
        if (r < 20) {
            ret = 0;
        } else {
            ret = 1;
        }
    } else if (age >= 24) {
        if (r < 10) {
            ret = 0;
        } else if (r < 20) {
            ret = 1;
        } else {
            ret = 2;
        }
    } else if (age >= 21) {
        if (r < 5) {
            ret = 0;
        } else if (r < 15) {
            ret = 1;
        } else if (r < 25) {
            ret = 3;
        } else {
            ret = 2;
        }
    } else {
        if (r < 5) {
            ret = 0;
        } else if (r < 15) {
            ret = 1;
        } else if (r < 25) {
            ret = 3;
        } else if (r < 30) {
            ret = 4;
        } else {
            ret = 2;
        }
    }
    return ret;
}

static const u8 sHigh5E10F4[4] = { 3, 4, 5, 6 };
static const u8 sLow5E10F4[4] = { 7, 8, 9, 0 };
#pragma push
#pragma inline_depth(8)
#pragma dont_inline off
static inline int Slot5E1810(int place, unsigned int count) { return (int)((f32)place / (0.5f + (f32)count)); }
/* Tells the position of the next prospect of a group, taking the positions in turn. */
unsigned char Draft_GetProspectPosition(int unused, int group, int place, unsigned int count) {
    if (group == 1) {
        return 1;
    }
    if (group == 2) {
        return 2;
    }
    if (group == 3) {
        return sHigh5E10F4[Slot5E1810(place, count >> 2)];
    }
    return sLow5E10F4[Slot5E1810(place, count / 3)];
}
#pragma pop

#pragma function_align 4
#pragma opt_lifetimes off
void Draft_SplitByWeights(void *mgr, int *out, int total, int n, void *wv) {
    float *w = wv;
    int *p = out;
    int sum = 0;
    int i;
    int idx;
    int *q;
    int k;
    int j;
    for (i = 0; i < n; i++) {
        *p = Draft_CalcGroupSize(mgr, total, *w);
        sum += *p;
        w++;
        p++;
    }
    if (sum < total) {
        for (k = total - sum; k != 0; k--) {
            idx = k % n;
            q = out;
            for (j = 0; j < n; j++) {
                if (j == idx) {
                    (*q)++;
                }
                q++;
            }
        }
    } else if (sum > total) {
        for (k = sum - total; k != 0; k--) {
            register idx = k % n;
            q = out;
            for (j = 0; j < n; j++) {
                if (j == idx) {
                    (*q)--;
                }
                q++;
            }
        }
    }
}
#pragma opt_lifetimes reset
#pragma function_align reset

extern s32 rand(void);
extern void fn_1_457928(void);
extern void LevelTask_StepIdle(void);
extern void LevelTask_StepSum(u8 *arg0);
extern void *InsertPanel_Destroy(void *arg0, s32 arg1);
extern void InsertPanel_Update(void *arg0);
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepEnter(u8 *arg0);
extern void InsertPanel_StepShown(void);
extern void InsertPanel_StepLeave(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_RequestFiles(void);
extern void InsertPanel_LoadFiles(u8 *arg0, void **arg1);
extern void InsertPanel_FreeFiles(u8 *arg0);
extern void InsertPanel_StartEnter(u8 *arg0);
extern void InsertPanel_StartLeave(u8 *arg0);
extern void InsertPanel_TurnPage(u8 *arg0);
extern u8 InsertPanel_IsStepDone(void *arg0);
extern void fn_1_5E2AC4(void);
extern s32 fn_1_5E2AC8(void);
extern s32 fn_1_5E2AF0(void);
extern void *InsertList_Destroy(void *arg0, int arg1);
extern void InsertHost_StepIdle(void);
extern void InsertHost_StepWaitShown(void *arg0);
extern void InsertHost_StepWaitLeave(void *arg0);
extern void InsertHost_StepFinish(void *arg0);
extern void InsertHost_StepLoad(s32 arg0);
extern int InsertListNode_GetPrev(int* arg0);
extern s32 InsertListNode_GetNext(void *arg0);
extern void *InsertListNode_GetData(void *arg0);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);

/* Works out how many prospects of each group of positions come this year. */
s32 Draft_CalcGroupSize(void *arg0, s32 arg1, f32 arg2) {
    s32 a = (s32)((f32)arg1 * (arg2 / 100.0f));
    s32 b = (s32)(0.1f * (f32)a);
    s32 r;
    if (b != 0) {
        r = rand() % (b * 2) - b;
    } else {
        r = 0;
    }
    return a + r;
}

/* Gives one of the 70 prospects of the draft and who took him. */
u8 *Draft_GetProspect(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 8 + 0xC;
}

/* Tells which player was taken in a given pick. */
u16 Draft_GetPick(u8 *arg0, s32 arg1) {
    return ((u16 *)(arg0 + 0x23c))[arg1];
}

/* Season draft pick: the prospect leaves the free-agent pool (team 0x20)
   at level 2 for the drafting team, with no 44-player roster check. */
extern s32 Roster_FindPlayerSlotIndex(u16);
extern void Roster_SetSlotLevel(void *, s32);
extern void Trade_SwapPlayers(s32, s32, u16, s32, u16, s32);
/* Gives a prospect to the team that chose him and writes the pick down. */
s32 Draft_CommitPick(u8 *arg0, u16 id, s32 team) {
    s32 i;
    if (id != 0) {
        extern void *Roster_GetSlot(void *, s32);
        s32 count = Roster_GetTeamSize(team, 0x2c);
        s32 poolSlot = Roster_FindPlayerSlotIndex(id);
        Roster_SetSlotLevel(Roster_GetSlot((void *)0x20, poolSlot), 2);
        Trade_SwapPlayers(Roster_GetManager(), team, count, 0x20, poolSlot, 1);
        for (i = 0; i < 70; i++) {
            if (id == *(u16 *)(arg0 + i * 8 + 0xc)) {
                *(s32 *)(arg0 + i * 8 + 0x10) = team;
            }
        }
    }
    if (team == (s32)Season_GetUserTeam()) {
        ((u16 *)(arg0 + 0x2c4))[*(s32 *)(arg0 + 0x2c8)] = id;
        *(s32 *)(arg0 + 0x2c8) += 1;
    }
    ((u16 *)(arg0 + 0x23c))[*(s32 *)(arg0 + 0x2bc) * 32 + *(s32 *)(arg0 + 0x2c0)] = id;
    return *(s32 *)(arg0 + 0x2c0) += 1;
}

s32 Draft_GetPickInRound(u8 *arg0) {
    return *(s32 *)(arg0 + 0x2C0);
}

void Draft_ResetPickInRound(u8 *arg0) {
    *(s32 *)(arg0 + 0x2C0) = 0;
}

s32 Draft_NextRound(u8 *arg0) {
    return *(s32 *)(arg0 + 0x2BC) += 1;
}

/* Tells which round of the draft is being played. */
s32 Draft_GetRound(u8 *arg0) {
    return *(s32 *)(arg0 + 0x2BC);
}

void Draft_ResetRound(void *arg0) {
    *(s32 *)((char *)arg0 + 0x2bc) = 0;
}

/* Empties the draft before a new class. */
void Draft_ClearBoard(void *arg0) {
    struct E { s16 a; s16 pad; s32 b; };
    struct O { u8 pad[0xC]; struct E e[70]; s16 w[64]; } *o = (struct O *)arg0;
    s32 i;
    Draft_ResetPickInRound((u8 *)arg0);
    Draft_ResetRound(arg0);
    for (i = 0; i < 70; i++) {
        o->e[i].a = 0;
        o->e[i].b = 0x20;
    }
    for (i = 0; i < 64; i++) {
        o->w[i] = 0;
    }
}

s32 Draft_HasNotStarted(void *arg0) {
    s32 result = 0;
    if (*(s32 *)((char *)arg0 + 0x2c0) == 0 && *(s32 *)((char *)arg0 + 0x2bc) == 0) {
        result = 1;
    }
    return result;
}

/* Tells if all the picks of the draft have been made. */
s32 Draft_IsOver(void *arg0) {
    s32 result = 0;
    if (*(u32 *)((char *)arg0 + 0x2c0) >= (u32)Season_CountTeams() && *(s32 *)((char *)arg0 + 0x2bc) >= 2) {
        result = 1;
    }
    return result;
}

/* Tells which player the user took in a round. */
u16 Draft_GetUserPick(u8 *arg0, s32 arg1) {
    return ((u16 *)(arg0 + 0x2c4))[arg1];
}

#pragma function_align 4
int Draft_PickWeighted(void *mgr, void *wv, int n) {
    int acc = 0;
    int sum = 0;
    int i;
    s32 r;
    for (i = 0; i < n; i++) {
        sum += ((int *)wv)[i];
    }
    r = Random_GetBelow(sum);
    for (i = 0; i < n; i++) {
        acc += *(int *)wv;
        if (r < acc) {
            return i;
        }
        wv = (int *)wv + 1;
    }
    return 0;
}
#pragma function_align reset
int Draft_PickWeightedFloat(void *mgr, void *wv, int n) {
    int acc = 0;
    int sum = 0;
    int i;
    s32 r;
    for (i = 0; i < n; i++) {
        sum += ((float *)wv)[i];
    }
    r = Random_GetBelow(sum);
    for (i = 0; i < n; i++) {
        acc += ((float *)wv)[i];
        if (r < acc) {
            return i;
        }
    }
    return 0;
}

void *LevelTask_Init(void *arg0) {
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_151F20);
    *(fn_1_1B812C_vec *)((u8 *)arg0 + 0x38) = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_151EF8);
    IdList_Create((u8 *)arg0 + 0x44);
    IdListIter_InitNull((u8 *)arg0 + 0xE4);
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, u8 *, 0xF4) = 0;
    return arg0;
}

void IdListIter_InitNull(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void *IdList_Destroy(void *, int);
void *LevelTask_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        IdList_Destroy((u8 *)arg0 + 0x44, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Starts the work that adds up the level of every player of the league, a few in each frame. */
void *Season_CreateLevelTask(void *arg0) {
    void *p = Memory_New(0xF8);
    if (p != 0) {
        p = LevelTask_Init(p);
    }
    if (p != 0) {
        Task_Start(p, (s32)arg0, -1);
    }
    return p;
}

#pragma cplusplus on
extern "C" void LevelTask_Update(Obj5C6E50 *arg0) {
    fn_1_32EB0(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

typedef struct Obj5E2474 {
    u8 pad0[0x38];
    u8 vec38[0xC];
    u8 list44[0xA0];
    u8 pair_e4[8];
    s32 mEC;
    s32 mF0;
    u8 mF4;
} Obj5E2474;

void LevelTask_End(void *arg0) {
    UpdateTask_End_4B1C(arg0);
}

extern s32 lbl_1_data_151F04;
extern void *lbl_1_data_151F08[];
extern void fn_1_86644(void *);
extern void List_AddPlayerId(void *, u16 *);
extern void IdList_Begin(void *, void *);
extern void IdListIter_Copy(void *, void *);
void LevelTask_Start(Obj5E2474 *arg0) {
    u8 buf[0x120];
    s32 it[2];
    s32 end[2];
    s32 pair[2];
    u16 id;
    s32 idx;
    s32 n;
    s32 i;
    void *obj;
    s32 j;
    arg0->mEC = 0;
    arg0->mF4 = 0;
    fn_1_86644(arg0->list44);
    TeamIdList_Create(buf);
    n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        idx = i;
        TeamIdList_Add(buf, &idx);
    }
    TeamIdList_Add(buf, &lbl_1_data_151F04);
    for (TeamIdList_Begin(it, buf); TeamIdList_End(end, buf), TeamIdListIter_AreDifferent(it, end); TeamIdListIter_Next(it)) {
        obj = *(void **)TeamIdListIter_GetItem(it);
        n = Roster_CountPlayers(obj);
        for (j = 0; j < n; j++) {
            id = fn_1_107A00(obj, j, 0x2c);
            List_AddPlayerId(arg0->list44, &id);
        }
    }
    IdList_Begin(pair, arg0->list44);
    IdListIter_Copy(arg0->pair_e4, pair);
    arg0->mF4 = 1;
    *(fn_1_1B812C_vec *)arg0->vec38 = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_151F08);
    TeamIdList_Destroy(buf, -1);
}

#pragma scheduling off
void IdListIter_Copy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}

void LevelTask_StepIdle(void) {
}

extern void IdList_End(void *, void *);
extern s32 IdListIter_Equal(void *, void *);
extern u16 *IdListIter_Get(void *);
extern void IdListIter_Next(void *);
extern s32 PlayerWorth_Calc(u16, s32, s32);
extern void fn_1_5FF624(void);
extern u32 LevelTask_CalcAverage(u8 *);
extern void *lbl_1_data_151F14[];
#pragma scheduling reset
void LevelTask_StepSum(u8 *arg0) {
    s32 tmp[3];
    *(s32 *)(arg0 + 0xF0) = 0;
    for (; *(s32 *)(arg0 + 0xF0) < 0x2C; *(s32 *)(arg0 + 0xF0) += 1) {
        IdList_End(tmp, arg0 + 0x44);
        if (IdListIter_Equal(arg0 + 0xE4, tmp)) {
            arg0[0xF4] = 0;
            *(fn_1_1B812C_vec *)(arg0 + 0x38) = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_151F14);
            LevelTask_CalcAverage(arg0);
            fn_1_5FF624();
            return;
        }
        *(s32 *)(arg0 + 0xEC) += PlayerWorth_Calc(*IdListIter_Get(arg0 + 0xE4), 0, 1);
        IdListIter_Next(arg0 + 0xE4);
    }
}
#pragma scheduling off
u8 LevelTask_IsBusy(u8 *arg0) {
    return arg0[0xF4];
}

#pragma scheduling on
u32 LevelTask_CalcAverage(u8 *arg0) {
    if (IdList_IsEmpty(arg0 + 0x44)) {
        return 0;
    }
    return *(u32 *)(arg0 + 0xEC) / fn_1_873A4(arg0 + 0x44);
}
#pragma scheduling reset

#pragma scheduling on
void *InsertPanel_Create(void *arg0, s32 arg1) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_151F98);
    *(fn_1_1B812C_vec *)((u8 *)arg0 + 0x38) = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_151F40);
    IntList_Create((u8 *)arg0 + 0x44);
    M2C_FIELD(arg0, s32 *, 0x164) = arg1;
    M2C_FIELD(arg0, s32 *, 0x168) = 1;
    M2C_FIELD(arg0, u8 *, 0x16C) = 0;
    M2C_FIELD(arg0, u8 *, 0x16D) = 1;
    return arg0;
}
#pragma scheduling reset
extern s32 lbl_1_data_151F4C[];
extern void *lbl_1_data_151F98[];
extern s32 lbl_1_data_151F40[];
#pragma scheduling on
void *InsertPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        IntList_Destroy((u8 *)arg0 + 0x44, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset
#pragma cplusplus on
#pragma scheduling on
extern "C" void InsertPanel_Update(void *arg0) {
    Obj6928D8 *self = (Obj6928D8 *)arg0;

    if (M2C_FIELD(arg0, u8 *, 0x16C) != 0) {
        *(Unk3DD330 *)&self->m38 = *(const Unk3DD330 *)((u8 *)lbl_1_data_151F4C);
    }
    (self->*self->m38)();
}
#pragma scheduling reset
#pragma cplusplus reset
void InsertPanel_StepNone(void) {
}

#pragma scheduling reset

extern Unk3DD330 lbl_1_data_151F58;
void InsertPanel_StepEnter(u8 *arg0) {
    *(Unk3DD330 *)(arg0 + 0x38) = lbl_1_data_151F58;
}

void InsertPanel_StepShown(void) {
}

void InsertPanel_StepDone(void) {
}

int IntListIter_NotEqual();
void IntList_Begin(void *arg0, u32 arg1);
void IntListIter_Next(s32 *arg0);
void fn_1_DA87C(void *, s32);
#pragma dont_inline on
void InsertPanel_FreeFiles(u8 *arg0) {
    void *it[2];
    void *end[2];
    for (IntList_Begin(it, (u32)(arg0 + 0x44)); IntList_End(end, arg0 + 0x44), IntListIter_NotEqual(it, end); IntListIter_Next((s32 *)it)) {
        s32 *p = IntListIter_Get(it);
        fn_1_DA87C(Scene_GetManager(), *p);
    }
}
#pragma dont_inline reset

extern Unk3DD330 lbl_1_data_151F64;
extern s32 Scene_IsFileLoaded(void *, void *);
void InsertPanel_StepLeave(void) {
}

void InsertPanel_RequestFiles(void) {
}

int InsertPanel_AreFilesLoaded(u8 *arg0) {
    if (Scene_AreFilesLoaded(Scene_GetManager()) == 0) {
        return 0;
    }
    *(Unk3DD330 *)(arg0 + 0x38) = lbl_1_data_151F64;
    return 1;
}

void IntList_Add(void *arg0);
void InsertPanel_LoadFiles(u8 *arg0, void **arg1) {
    void *item;
    while ((item = *arg1) != 0) {
        if (Scene_IsFileLoaded(Scene_GetManager(), item) == 0) {
            ((void (*)(void *, void *))IntList_Add)(arg0 + 0x44, arg1);
        }
        Scene_AddFile(Scene_GetManager(), *arg1);
        arg1++;
    }
}

int IntListIter_NotEqual(void) {
    return !IntListIter_Equal();
}

int IntListIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void IntList_Begin(void *arg0, u32 arg1) {
    IntListIter_Set(arg0, 0, arg1);
}

void IntListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

extern Unk3DD330 lbl_1_data_151F70;
void InsertPanel_StartEnter(u8 *arg0) {
    *(Unk3DD330 *)(arg0 + 0x38) = lbl_1_data_151F70;
}

extern Unk3DD330 lbl_1_data_151F7C;
void InsertPanel_StartLeave(u8 *arg0) {
    *(Unk3DD330 *)(arg0 + 0x38) = lbl_1_data_151F7C;
}

extern s32 lbl_1_data_151F88[];
void InsertPanel_TurnPage(u8 *arg0) {
    *(Unk3DD330 *)(arg0 + 0x38) = (*(Unk3DD330 *)lbl_1_data_151F88);
}

s32 InsertPanel_GetParent(char *arg0) {
    return *(s32 *)(arg0 + 0x164);
}

u8 InsertPanel_IsStepDone(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x16C);
}

void fn_1_5E2AC4(void) {
}

s32 fn_1_5E2AC8(void) { return 0; }

void InsertPanel_SetStepDone(u8 *arg0, u8 arg1) {
    *(u8 *)(arg0 + 0x16C) = arg1;
}

void InsertPanel_SetPlace(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x168) = arg1;
}

s32 InsertPanel_GetPlace(char *arg0) {
    return *(s32 *)(arg0 + 0x168);
}

void InsertPanel_SetNeedsAccept(u8 *arg0, u8 arg1) {
    *(u8 *)(arg0 + 0x16D) = arg1;
}

s32 fn_1_5E2AF0(void) { return 0; }

u8 InsertPanel_NeedsAccept(u8 *arg0) {
    return *(u8 *)(arg0 + 0x16D);
}

void InsertEntry_Init(void *arg0) {
    *(s32 *)((char *)arg0 + 0) = 0;
    *(s32 *)((char *)arg0 + 4) = 0x24;
}

void *InsertHost_Create(u8 *arg0, s32 arg1, s32 arg2) {
    UpdateTask_Create(arg0);
    *(s32 *)(arg0 + 0x38) = arg2;
    *(void ***)arg0 = lbl_1_data_152034;
    *(s32 *)(arg0 + 0x3c) = arg1;
    InsertList_Create(arg0 + 0x40);
    *(s32 *)(arg0 + 0x5c) = 0;
    return arg0;
}

extern void *lbl_1_data_152058[];
void *InsertList_Create(void *);
void *InsertListNode_Create(void *);
void *InsertList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_152058);
    InsertListNode_Create((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x18) = 0;
    return arg0;
}

void *InsertListNode_Create(void *arg0) {
    InsertListNodeBase_Init(arg0);
    *(void **)arg0 = ((unsigned int *)lbl_1_data_152068);
    InsertEntry_Init((char *)arg0 + 0xc);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

void InsertListNodeBase_Init(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_152080);
}

extern void *InsertListNodeBase_Destroy(void *, int);
extern void InsertListNode_Free(void *);
s32 InsertListNode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        InsertListNodeBase_Destroy((void *)arg0, 0);
        if (arg1 > 0) InsertListNode_Free((void *)arg0);
    }
    return arg0;
}

void InsertListNode_Free(void *arg0) { Memory_Delete(arg0); }

void *InsertList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_152058);
        InsertList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        InsertListNode_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void InsertList_Clear(void *);
void InsertList_PopBack(void *);
void InsertList_End(void *, void *);
void InsertList_Begin(void *, void *);
void InsertList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((InsertList_End)(&end, arg0), (InsertList_Begin)(&begin, arg0), InsertListIter_NotEqual(&begin, &end))
        InsertList_PopBack(arg0);
}

#pragma cplusplus on
extern "C" void InsertList_PopBack(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObjDel44E4D4 *)node;
    }
    list[6]--;
}
#pragma cplusplus reset

void InsertListIter_Set(int* arg0, int arg1);
#pragma dont_inline on
void InsertList_Begin(void *arg0, void *arg1) { InsertListIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void InsertListIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

void InsertList_End(void *arg0, void *arg1) { InsertListIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

int InsertListIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

void *InsertList_Destroy(void *, int);
void UpdateTask_Destroy(void *, s32);
void *InsertHost_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        InsertList_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

struct Unk5E2F60;
void *InsertHost_GetTop(void *);
void InsertHost_RemoveTop(struct Unk5E2F60 *);

#pragma cplusplus on
class Obj5E32B0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void *vf20(int);
    virtual int vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual int vf40();
};
#pragma cplusplus reset

void InsertHost_Build(void) {}

#pragma cplusplus on
class Obj5E2E7C {
public:
    u8 pad0[0x5c];
    int state;
};
typedef void (Obj5E2E7C::*Obj5E2E7CFn)();
extern void *lbl_1_data_151FF8[];
extern "C" void InsertHost_Update(Obj5E2E7C *arg0) {
    (arg0->*((Obj5E2E7CFn *)lbl_1_data_151FF8)[arg0->state])();
}

extern "C" void InsertHost_End(void) {}

extern "C" void InsertHost_StepIdle(void) {}

class Obj5E2EBC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual int vf20();
};

extern "C" void InsertHost_StepWaitShown(void *arg0) {
    Obj5E2EBC *p = (Obj5E2EBC *)InsertHost_GetTop(arg0);
    if (p->vf20()) {
        *(int *)((char *)arg0 + 0x5c) = 4;
    }
}

extern "C" void InsertHost_StepWaitLeave(void *arg0) {
    Obj5E2EBC *p = (Obj5E2EBC *)InsertHost_GetTop(arg0);
    if (p->vf20()) {
        InsertHost_RemoveTop((struct Unk5E2F60 *)arg0);
    }
}
#pragma cplusplus reset

typedef struct Unk5E2F60Vtbl {
    void *unk0[8];
    void *(*unk20)(void *, void *);
    void *unk24[4];
    void (*unk34)(void *);
    void (*unk38)(void *);
    void *unk3C[2];
    void (*unk44)(void *);
} Unk5E2F60Vtbl;


typedef struct Unk5E2F60 {
    Unk5E2F60Vtbl *vtbl;
    u8 pad4[0x34];
    int unk38;
    int unk3C;
    u8 unk40[0x1C];
    int unk5C;
} Unk5E2F60;

void *InsertHost_GetTop(void *);
void Task_Kill(void *);
void InsertList_Last(int *, void *);
void **InsertListIter_Get(int *);
void InsertEntry_Init(void *);
void *InsertRow_CreatePanel(void *, void *, int, void *);
void InsertList_PushBack(void *, void *);
#pragma cplusplus on
struct VObj5E3028 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
};
struct V5E3028 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void *vf20(void *);
    u8 pad4[0x34];
    int unk38;
    int unk3C;
    u8 unk40[0x1C];
    int unk5C;
};
#pragma cplusplus reset

#pragma dont_inline on
void InsertHost_StepFinish(void *arg0) {
    *(int *)((char *)arg0 + 0x5c) = 0;
}

void InsertList_PopBack(void *arg0);
void InsertList_Last(int *arg0, void *arg1);
void **InsertListIter_Get(int *arg0);
void *InsertHost_GetTop(void *arg0);
void Task_Kill(void *);
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_propagation off
struct V5E2F60 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); };
struct S5E2F60 { u8 pad[0x40]; u8 it[0x1C]; s32 state; };
static inline void set5E2F60(S5E2F60 *self, void *v) { int c; InsertList_Last(&c, self->it); *InsertListIter_Get(&c) = v; }
void InsertHost_RemoveTop(struct Unk5E2F60 * self__) {
    void * self_ = (void *)self__;
    void *n;
    S5E2F60 *self = (S5E2F60 *)self_;
    int a;
    int b;
    ((V5E2F60 *)InsertHost_GetTop(self))->v12();
    InsertList_Last(&a, self->it);
    if (*InsertListIter_Get(&a) != 0) {
        InsertList_Last(&b, self->it);
        Task_Kill(*InsertListIter_Get(&b));
        n = 0;
        set5E2F60(self, n);
    }
    InsertList_PopBack(self->it);
    self->state = 4;
}
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma pop

void InsertList_Last(int *arg0, void *arg1) {
    InsertListIter_Set(arg0, *(int *)((char *)arg1 + 8));
}

#pragma cplusplus on
class Obj5E3014 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void **vf14();
};

extern "C" void **InsertListIter_Get(int *arg0) {
    return (*(Obj5E3014 **)arg0)->vf14();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void InsertHost_Push(Unk5E2F60 *self, void *arg1) {
    struct { VObj5E3028 *obj; void *key; } tmp;
    void *r;
    int v;
    InsertEntry_Init(&tmp);
    tmp.key = arg1;
    r = ((V5E3028 *)self)->vf20(arg1);
    v = self->unk3C;
    if (*((u8 *)r + 0xd) == 0) {
        v = self->unk38;
    }
    tmp.obj = (VObj5E3028 *)InsertRow_CreatePanel(r, self, v, arg1);
    tmp.obj->vf34();
    InsertList_PushBack(self->unk40, &tmp);
    self->unk5C = 1;
}
#pragma cplusplus reset
void *InsertRow_CreatePanel(void *arg0, void *arg1, int arg2, void *arg3) {
    return ((void *(*)(void *, int, void *))((void **)arg0)[0])(arg1, arg2, ((void **)arg0)[1]);
}

#pragma cplusplus on
extern "C" void *InsertListNode_Init(void *, Unk5E30Entry);
void InsertList_PushBack(void *__restrict arg0, void *__restrict arg1) {
    s32 Memory_NewInHeap(s32, s32);
    void *InsertListNode_Init(void *, Unk5E30Entry);
    void *node = (void *)Memory_NewInHeap(0x14, 1);
    if (node != 0) {
        Unk5E30Entry tmp = *(Unk5E30Entry *)arg1;
        node = ((void *(*)(void *, void *))InsertListNode_Init)(node, &tmp);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x18) += 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_152068[];
void *InsertListNode_Init(void *, Unk5E30Entry);
void InsertEntry_Copy(void *, void *);
void *InsertListNode_Init(void *arg0, Unk5E30Entry arg1) { InsertListNodeBase_Init(arg0); *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_152068); InsertEntry_Copy((char *)arg0 + 0xc, &arg1); *(void **)((char *)arg0 + 8) = arg0; *(void **)((char *)arg0 + 4) = arg0; return arg0; }

#pragma scheduling off
void InsertEntry_Copy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}

extern int InsertHost_GetTopKey(void *);
#pragma scheduling reset
#pragma cplusplus on
extern "C" void InsertHost_StepLoad(s32 arg0) {
    u8 *r;
    if (InsertPanel_AreFilesLoaded((u8 *)InsertHost_GetTop((void *)arg0)) != 0) {
        r = (u8 *)((Obj5E32B0 *)arg0)->vf20(InsertHost_GetTopKey((void *)arg0));
        InsertPanel_SetPlace((u8 *)InsertHost_GetTop((void *)arg0), *(s32 *)(r + 8));
        InsertPanel_SetNeedsAccept((u8 *)InsertHost_GetTop((void *)arg0), r[0xc]);
        ((Obj5E32B0 *)InsertHost_GetTop((void *)arg0))->vf1C();
        ((Obj5E32B0 *)InsertHost_GetTop((void *)arg0))->vf3C();
        ((Obj5E32B0 *)InsertHost_GetTop((void *)arg0))->vf28();
        *(int *)(arg0 + 0x5c) = 2;
    }
}

extern "C" void InsertHost_Close(s32 arg0) {
    if (InsertHost_GetTop((void *)arg0) != 0) {
        ((Obj5E32B0 *)InsertHost_GetTop((void *)arg0))->vf2C();
        *(int *)(arg0 + 0x5c) = 3;
    }
}
#pragma cplusplus reset

int InsertHost_IsIdle(s32 arg0) {
    return *(int *)(arg0 + 0x5c) == 0;
}

void InsertHost_RemoveTopNow(s32 arg0) {
    if (InsertHost_GetTop((void *)arg0) != 0) {
        if (*(unsigned int *)(arg0 + 0x5c) > 1) {
            InsertHost_RemoveTop((struct Unk5E2F60 *)arg0);
        }
    }
}

#pragma cplusplus on
extern "C" void InsertHost_TurnPage(s32 arg0) {
    if (InsertHost_GetTop((void *)arg0) != 0) {
        Obj5E32B0 *p = (Obj5E32B0 *)InsertHost_GetTop((void *)arg0);
        p->vf30();
        *(int *)(arg0 + 0x5c) = 2;
    }
}

#pragma scheduling reset
extern "C" int InsertHost_HasMorePages(s32 arg0) {
    if (InsertHost_GetTop((void *)arg0) == 0) {
        return 0;
    }
    return ((Obj5E32B0 *)InsertHost_GetTop((void *)arg0))->vf24();
}
extern "C" int InsertHost_NeedsAccept(s32 arg0) {
    if (InsertHost_GetTop((void *)arg0) == 0) {
        return 0;
    }
    return ((Obj5E32B0 *)InsertHost_GetTop((void *)arg0))->vf40();
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling reset

int InsertList_IsEmpty(void *p);
void *InsertListIter_Next(void *);
int InsertHost_GetTopKey(void *arg0) {
    int it;
    if (InsertList_IsEmpty((char *)arg0 + 0x40)) {
        return 0x24;
    }
    InsertList_Last(&it, ((Unk5E2F60 *)arg0)->unk40);
    return (int)InsertListIter_Get(&it)[1];
}

int InsertList_GetCount(void *p);
int InsertList_IsEmpty(void *p) {
    return !InsertList_GetCount(p);
}

 int InsertList_GetCount(void *p) { return *(int *)((char *)p + 0x18); }

void *InsertHost_GetTop(void *arg0) {
    int it;
    if (InsertList_IsEmpty((char *)arg0 + 0x40)) {
        return NULL;
    }
    InsertList_Last(&it, ((Unk5E2F60 *)arg0)->unk40);
    return *InsertListIter_Get(&it);
}

#pragma cplusplus on
class Obj5E3538 {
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
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_5E3538(Unk5E2F60 *arg0) {
    int it;
    int end;
    InsertList_Begin(&it, arg0->unk40);
    while (InsertList_End(&end, arg0->unk40), InsertListIter_NotEqual(&it, &end)) {
        if (*InsertListIter_Get(&it)) {
            ((Obj5E3538 *)*InsertListIter_Get(&it))->vf44();
        }
        InsertListIter_Next(&it);
    }
}

#pragma cplusplus on
extern "C" void *InsertListIter_Next(void *arg0) {
    *(void **)arg0 = (*(Obj5E35C8 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset
int InsertListNode_GetPrev(int* arg0) { return arg0[1]; }

s32 InsertListNode_GetNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *InsertListNode_GetData(void *arg0) {
    return (char *)arg0 + 0xC;
}

void *InsertListNodeBase_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}


extern void Memory_Delete();

#pragma dont_inline off

#pragma dont_inline reset


#pragma dont_inline off

#pragma dont_inline reset


 


#pragma cplusplus on
struct Cls5E44BC {};
typedef void (Cls5E44BC::*Pm5E44BC)();
/* the script interpreter: gScriptCommands has one entry per command */
struct Script5E4A70 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual s32 vf34();
    u8 pad4[0x208 - 4];
    s32 unk208;
};
typedef void (Script5E4A70::*ScriptRun5E4A70)();
typedef s32 (Script5E4A70::*ScriptDone5E4A70)();


#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline off
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline reset
#pragma cplusplus reset


void *lbl_1_data_151EF8[3] = { 0, (void *)0xffffffff, (void *)LevelTask_StepIdle };
s32 lbl_1_data_151F04 = 32;
void *lbl_1_data_151F08[3] = { 0, (void *)0xffffffff, (void *)LevelTask_StepSum };
void *lbl_1_data_151F14[3] = { 0, (void *)0xffffffff, (void *)LevelTask_StepIdle };
void *lbl_1_data_151F20[8] = {
    0, 0, (void *)LevelTask_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LevelTask_Update, (void *)LevelTask_End, 0
};
s32 lbl_1_data_151F40[3] = { 0, 72, 0 };
s32 lbl_1_data_151F4C[3] = { 0, 84, 0 };
Unk3DD330 lbl_1_data_151F58 = { 0, 80, 0 };
Unk3DD330 lbl_1_data_151F64 = { 0, 80, 0 };
Unk3DD330 lbl_1_data_151F70 = { 0, 76, 0 };
Unk3DD330 lbl_1_data_151F7C = { 0, 88, 0 };
s32 lbl_1_data_151F88[4] = { 0, 76, 0, 0 };
void *lbl_1_data_151F98[24] = {
    0, 0, (void *)InsertPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C, 0,
    (void *)InsertPanel_IsStepDone, (void *)fn_1_5E2AC8, (void *)InsertPanel_StartEnter, (void *)InsertPanel_StartLeave, (void *)InsertPanel_TurnPage,
    (void *)InsertPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)fn_1_5E2AF0, (void *)fn_1_457928,
    (void *)InsertPanel_StepNone, (void *)InsertPanel_StepEnter, (void *)InsertPanel_StepShown, (void *)InsertPanel_StepDone, (void *)InsertPanel_StepLeave,
    (void *)InsertPanel_LoadFiles
};
void *lbl_1_data_151FF8[15] = {
    0, (void *)0xffffffff, (void *)InsertHost_StepIdle, 0, (void *)0xffffffff, (void *)InsertHost_StepLoad, 0, (void *)0xffffffff,
    (void *)InsertHost_StepWaitShown, 0, (void *)0xffffffff, (void *)InsertHost_StepWaitLeave, 0, (void *)0xffffffff, (void *)InsertHost_StepFinish
};
void * lbl_1_data_152034[9] = {
    0, 0, (void *)InsertHost_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertHost_Update, (void *)InsertHost_End,
    (void *)InsertHost_Build, 0
};
void *lbl_1_data_152058[4] = { 0, 0, (void *)InsertList_Destroy, 0 };
void *lbl_1_data_152068[6] = {
    0, 0, (void *)InsertListNode_Destroy, (void *)InsertListNode_GetPrev, (void *)InsertListNode_GetNext, (void *)InsertListNode_GetData
};
#pragma explicit_zero_data on
s32 lbl_1_data_152080[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset

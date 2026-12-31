/* Functions from 0x00181F4C to 0x001A1B5C of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern s32 CommentaryFacts_WonPlayerOfMonth(void *, u16, u32, u32);
f32 fn_1_18AC10(void);
extern u8 fn_1_2B8E28(void);
extern const f32 lbl_1_rodata_13290[];
f32 CommentaryFacts_GetRightFieldMetres(void *a, int b);
f32 CommentaryFacts_GetLeftFieldMetres(void *a, int b);
f32 Commentary_GetLandingX(void);
int Commentary_GetStadium(void);
void *Commentary_GetFacts(u8 *arg0);
s32 fn_1_18A048(s32);
u32 fn_1_18A19C(int);
u32 fn_1_18A6AC(int);
s32 Commentary_IsRunnerIndex(u32);
f32 fn_1_189E3C(s32);
u32 fn_1_18A534(void);
extern s16 Commentary_GetFieldingLead();
s32 fn_1_18CE00(void);
s32 fn_1_18CE90();
s32 fn_1_18CF04();
f32 Commentary_GetBaseDistance();
extern const f32 lbl_1_rodata_132C0;
extern const f32 lbl_1_rodata_132C4;
s32 fn_1_189D7C(u32);
u32 fn_1_189DE4(s32);
extern s32 CommentaryFacts_GetRankedHomeRuns(void *, s32, s32);
extern s32 fn_1_18B118(void);
extern s32 fn_1_18A72C(void);
extern s32 fn_1_18A704();
extern f32 fn_1_189AF0(int);
extern f32 fn_1_189A8C(int);
extern f32 fn_1_189B54(int);
extern f32 fn_1_189BB8(int);
extern f32 fn_1_18AB04(u8);
extern f32 fn_1_18AB1C(u8);
extern f32 Commentary_CalcAngle(s32, f32, f32);
extern f32 lbl_1_rodata_13C54;
extern f32 lbl_1_rodata_13C58[];
extern f32 Math_Atan2(f32, f32);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern f32 lbl_1_rodata_132D0;
extern void *fn_1_1923E8(void *);
extern u32 fn_1_192414(void *);
extern s32 Commentary_IsBottomHalf(void);
extern s32 fn_1_19883C(void *);
extern f32 Commentary_GetSignedLandingDistance(void *, u8);
extern const f32 lbl_1_rodata_13C48;
s32 Commentary_IsStarterInLog(s32, s32);
s32 Commentary_HasBattingTeamSubstituted(void *);
extern const f32 lbl_1_rodata_132A4;

typedef struct { s32 unk_0x0; s32 unk_0x4; s32 unk_0x8; } Entry3AFD0;
typedef struct { s32 unk_0x0; s32 unk_0x4; } Entry3B550;
typedef struct { s32 unk_0x0; s32 unk_0x4; s32 unk_0x8; s32 unk_0xC; s32 unk_0x10; s32 unk_0x14; s32 unk_0x18; } Entry3BBD8;
typedef struct { void *vt; s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; } Obj182094;
extern Entry3BBD8 gPitchingForms[];
extern u8 gBattingForms[];
extern Entry3B550 gBattingFormInfo[];
extern void *lbl_1_data_3F140[];
extern const f32 lbl_1_rodata_13E28;
extern const f32 lbl_1_rodata_132CC;
extern f32 fn_1_18949C(void);
extern f32 fn_1_18948C(void);
extern void *gField;
extern f32 lbl_1_rodata_132B0;
extern f32 lbl_1_rodata_132C8;
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Vec_Subtract(f32 *, void *, void *);
extern void Vec_Cross(f32 *, void *, void *);
s32 fn_1_18CE34(void);
s32 fn_1_18CDEC(void);
s32 fn_1_18CFB8(void);
extern s32 fn_1_189D0C(s32);
f32 fn_1_18A9D0(f32 arg0);
s32 CommentaryFacts_IsAllStarGame(void *arg0);
s32 CommentaryFacts_IsWorldSeriesGame(void *arg0);
s32 CommentaryFacts_CountWorldSeriesRun(void *arg0, void *arg1);
s32 CommentaryFacts_CountYearsSinceWorldSeries(void *arg0, void *arg1);
s32 CommentaryFacts_GetWorldSeriesWins(void *arg0, void *arg1);
extern u8 Trait_IsBasesLoadedActive(void);
extern u8 Trait_IsGrandSlamActive(void);
extern u32 fn_1_194CF0(void);
extern u32 fn_1_195818(u32);
extern u8 *Commentary_GetEntry(void *, s32);
extern s32 Commentary_IsBattingTeamCpu(void);
extern s32 Commentary_IsFieldingTeamCpu(void);
void Panel_PlacePiecesFromCorner(void *);
void LineScore_Refresh(void *);
extern u8 *gMatch;
void Panel_PlacePiecesFromCenter(void *);

void* Commentary_GetBattingTeam(void);
s32 Commentary_GetFirstTeam(void);
s32 Commentary_GetBatterSlot(void);
f32 Commentary_GetHitDistance(void);
u16 CommentaryFacts_GetBatterId(void);
int fn_1_18B0E0(void);
s32 Commentary_IsWalkPitch(void);
s32 Commentary_IsWalkAsked(void);
extern u32 fn_1_18AF44(void);
extern u32 CommentaryFacts_GetTeamLeague(void *, void *);
extern u32 CommentaryFacts_GetTeamDivision(void *, void *);
extern u8 fn_1_188E44(void);
extern s32 CommentaryFacts_GetDivisionClincher(void *, u32, u32);
extern s32 CommentaryFacts_IsMajorsHomeRunLeader(void *, u16, u32);
extern s32 CommentaryFacts_GetHomeRunRank(void *, u16, u32);
extern s32 CommentaryFacts_GetMonthHomeRuns(void *, u16);
extern void **lbl_1_bss_12068;
extern u8 lbl_1_data_3E060[];
extern u8 lbl_1_data_3D838[];
extern u8 lbl_1_data_3D848[];
extern u32 lbl_1_data_3D85C[];
extern void Commentary_AddPlayerName(void *arg0, void *arg1);
void *Commentary_PickPhraseOfList(void *arg0, void *arg1);
void *Commentary_Say(void *arg0, void *arg1);
extern s32 Commentary_GetPhraseOfList(void *arg0, u32 *arg1, s32 arg2);
extern s32 labs(s32 arg0);
extern u8 *gAtBat;
extern s8 Player_GetBuntTrait();
s8 Player_HasPopularBatterTrait(void *arg0);
u16 Commentary_CountFreeEntries(void *arg0);
void Commentary_QueuePhrase(void *arg0, s32 arg1);
void Commentary_QueueFullVoiceThenPhrase(void *arg0, s32 arg1, s32 arg2);
void Commentary_QueueLifeVoiceThenPhrase(void *arg0, s32 arg1, s32 arg2);
s32 Player_GetVoiceKey(s32 arg0);
int CommentaryFacts_IsLifeMode(void *arg0);
s32 fn_1_18DB98(s32 arg0);
extern s32 Voice_GetExcitedName(s32 arg0);
extern void Commentary_CancelQueue(void *);
extern void Sound_PlayEffect(s32, s32);
extern void Commentary_QueueLine(void *, u32);
void Commentary_QueuePhraseThenLifeVoice(void *arg0, s32 arg1, s32 arg2);
void Commentary_QueuePhraseThenFullVoice(void *arg0, s32 arg1, s32 arg2);
extern s32 Commentary_GetPlayerName(void *arg0, s32 arg1, s32 arg2);
s32 Commentary_GetTeamNameA(u8 *arg0, s32 arg1);
s32 Commentary_GetTeamNameB(u8 *arg0, s32 arg1);
s32 Commentary_GetTeamName(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
class Obj3BC0Cls {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj19D6C0Cls {
public:
    virtual void vf8();
    virtual void vfC();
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
    virtual void vf50(f32 arg);
    f32 pad[0x4E];
    f32 unk_0x13C;
    f32 unk_0x140;
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj19D660Cls {
public:
    virtual void vf8();
    virtual void vfC();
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
    virtual void vf4C(f32 arg);
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj19F738Cls {
public:
    virtual void vf8(); virtual void vfC(); virtual void vf10(); virtual void vf14();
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
    virtual void vfC8(); virtual void vfCC();
    virtual void *vfD0();
};
#pragma cplusplus reset
extern const f32 lbl_1_rodata_13E88;
extern const f32 lbl_1_rodata_13E90;
typedef struct { void *pad[4]; void (*fn)(void *, s32); } VT1724;
extern void Node_SetAlphaTree(void *, f32);
extern void WiiRemoteMenu_AnimateCards(void *);
extern s32 Screen_IsEnterOver(void *);
extern s32 Engine_GetSound(void);
extern void Sound_PlayMusic(s32, s32, s32);
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void MenuScreen_Build(void *);
extern void WiiRemoteMenu_BuildParts(void *);
extern void Screen_SetState(void *, s32);

extern void Memory_Delete(void);
extern s32 *FileData_GetAddress(s32, s32);
/* split prep: prototypes for functions defined before 0x1871F0 and used after it */
f32 Commentary_GetBallHeight(void);
s32 Commentary_GetHitLift(void);
f32 Commentary_GetHitSpeed(void);
int Commentary_LandsNearFence(u8 *arg0, f32 arg1);
f32 Commentary_GetLandingX(void);
void *Commentary_GetFacts(u8 *arg0);
int Commentary_GetStadium(void);
int Commentary_LandsPastFence(u8 *arg0, f32 arg1);
s32 Commentary_IsAtBat(void);
s32 Commentary_IsPitcherSteppingOff(void);
s32 Commentary_UsesFirstVoice(void *arg0);
s32 Commentary_GetBattingPlayer(void);
u32 Commentary_GetPlateAppearanceCount(u32 arg0);
s32 Commentary_HasRunnerTaggedUp(s32 arg0);
s32 Commentary_IsRunnerIndex(u32 arg0);
s32 Commentary_IsRunnerOnFirst(s32 arg0);
s32 Commentary_GetRunnerPlace(s32 arg0);
s32 Commentary_GetPlayerName(void *arg0, s32 arg1, s32 arg2);
void Commentary_AddPlayerName(void *arg0, void *arg1);
void *Commentary_Say(void *arg0, void *arg1);
void *Commentary_GetBattingTeam(void);
void *Commentary_GetFieldingTeam(void);
s32 Commentary_GetBatter(void);
s32 Commentary_GetPitcher(void);
s32 Commentary_IsBallHeld(void);
s32 Commentary_IsFoul(void);
s32 Commentary_HasFairMark(void);
s32 Commentary_IsOverFence(void);
s32 Commentary_HasBounced(void);
u8 Commentary_HasBatTouchedBall(void);
s32 Commentary_HasInfieldMoved(void);
s32 Commentary_IsOutfieldIn(void);
s32 Commentary_IsOutfieldDeep(void);
s32 Commentary_HasOutfieldMoved(void);
s32 Commentary_GetFirstTeam(void);
s32 Commentary_GetBatterSlot(void);
s32 Commentary_IsBottomHalf(void);
void *Commentary_GetVisitorTeam(void);
void *Commentary_GetHomeTeam(void);
void *Commentary_GetWinningTeam(void);
void *Commentary_GetLosingTeam(void);
s32 Commentary_HasPitchingHero(void);
u8 Commentary_GetPitchingHeroReason(void);
s32 Commentary_HasBattingHero(void);
u8 Commentary_GetBattingHeroReason(void);
void *Commentary_GetFielder(u32 arg0);
void *Commentary_GetChaserNumber(void);
s32 Commentary_GetRunner(void *arg0);
s32 Commentary_GetWinningPitcher(void);
s32 Commentary_GetLosingPitcher(void);
s32 Commentary_GetSavingPitcher(void);
s32 fn_1_186570();


void **BatterSharedMotions_Create(void **arg0) {
    extern void *lbl_1_data_3AFC0[];
    *arg0 = ((unsigned char *)lbl_1_data_3AFC0);
    return arg0;
}

int BatterSharedMotions_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete();
        }
    }
    return arg0;
}

s32 BatterSharedMotions_GetFile(void) {
    return 0x7CC;
}

extern void *gBatterSharedMotions[];
void *BatterSharedMotions_GetMotion(void *arg0, s32 arg1) {
    return gBatterSharedMotions[arg1];
}

#pragma dont_inline on
s32 BattingForm_GetMotionFile(s32 arg0) {
    return ((Entry3AFD0 *)gBattingForms)[arg0].unk_0x0;
}

s32 BattingForm_GetMotionTable(s32 arg0) {
    return ((Entry3AFD0 *)gBattingForms)[arg0].unk_0x4;
}

s32 fn_1_181FE4(s32 arg0) {
    return ((Entry3AFD0 *)gBattingForms)[arg0].unk_0x8;
}

s32 BattingForm_GetKind(s32 arg0) {
    return gBattingFormInfo[arg0].unk_0x0;
}

s32 BattingForm_GetFlags(s32 arg0) {
    return gBattingFormInfo[arg0].unk_0x4;
}
#pragma dont_inline reset

void **BatterExtraMotions_Create(void **arg0) {
    extern void *lbl_1_data_3BA48[];
    *arg0 = ((unsigned char *)lbl_1_data_3BA48);
    return arg0;
}

extern void Memory_Delete(void);
int BatterExtraMotions_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete();
        }
    }
    return arg0;
}

s32 BatterExtraMotions_GetFile(void) {
    return 0xB93;
}

extern void *gBatterExtraMotions[];
void *BatterExtraMotions_GetMotion(void *arg0, s32 arg1) {
    return gBatterExtraMotions[arg1];
}

void BattingForm_Create(Obj182094 *arg0) {
    extern void *lbl_1_data_3BA58[];
    arg0->vt = ((unsigned char *)lbl_1_data_3BA58);
    arg0->a = 0;
    arg0->b = 0;
    arg0->c = -1;
    arg0->d = -1;
    arg0->f = 0;
}

int BattingForm_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete();
        }
    }
    return arg0;
}

void BattingForm_Set(s32 *arg0, s32 arg1) {
    arg0[1] = BattingForm_GetMotionFile(arg1);
    arg0[2] = BattingForm_GetMotionTable(arg1);
    arg0[3] = BattingForm_GetKind(arg1);
    arg0[5] = fn_1_181FE4(arg1);
    arg0[6] = BattingForm_GetFlags(arg1);
    arg0[4] = arg1;
}

int BattingForm_GetFile(int* arg0) { return arg0[1]; }

extern s32 *FileData_GetAddress(s32, s32);
extern void Task_Init(void *);
extern void *Commentary_Create(void *);
extern void Commentary_Reset(void *);
extern void Commentary_SetStep(void *, Entry3AFD0 *);
s32 BattingForm_GetMotion(const s32 *arg0, s32 arg1) {
    return FileData_GetAddress(arg0[1], arg0[2])[arg1 + 1];
}

s32 BattingForm_GetNumber(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

 int fn_1_1821C8(void *p) { return *(int *)((char *)p + 0x18); }

void **CatcherMotions_Create(void **arg0) {
    extern void *lbl_1_data_3BBCC[];
    *arg0 = ((unsigned char *)lbl_1_data_3BBCC);
    return arg0;
}

int CatcherMotions_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete();
        }
    }
    return arg0;
}

int CatcherMotions_GetFile(void) {
    return 0x8b8;
}

extern void *gCatcherMotions[];
void *CatcherMotions_GetMotion(void *arg0, s32 arg1) {
    return gCatcherMotions[arg1];
}

#pragma dont_inline on
s32 PitchingForm_GetMotionFile(s32 arg0) {
    return gPitchingForms[arg0].unk_0x0;
}

s32 PitchingForm_GetMotionTable(s32 arg0) {
    return gPitchingForms[arg0].unk_0x4;
}

s32 fn_1_182268(s32 arg0) {
    return gPitchingForms[arg0].unk_0x18;
}

extern Entry3BBD8 gPitchingFormInfo[];
s32 PitchingForm_GetKind(s32 arg0) {
    return gPitchingFormInfo[arg0].unk_0x0;
}
#pragma dont_inline reset

f32 PitchingForm_GetReleaseFrame(s32 arg0) {
    return *(f32 *)&gPitchingFormInfo[arg0].unk_0x4;
}

f32 PitchingForm_GetSetReleaseFrame(s32 arg0) {
    return *(f32 *)&gPitchingFormInfo[arg0].unk_0x8;
}

s32 PitchingForm_GetWarmUpReturnClip(s32 arg0) {
    return gPitchingForms[arg0].unk_0x8;
}

s32 PitchingForm_GetWarmUpSetReturnClip(s32 arg0) {
    return gPitchingForms[arg0].unk_0xC;
}

s32 PitchingForm_GetWarmUpFinishClip(s32 arg0) {
    return gPitchingForms[arg0].unk_0x10;
}

s32 PitchingForm_GetWarmUpSetFinishClip(s32 arg0) {
    return gPitchingForms[arg0].unk_0x14;
}

#pragma dont_inline on
s32 PitchingForm_GetFlags(s32 arg0) {
    return gPitchingFormInfo[arg0].unk_0xC;
}
#pragma dont_inline reset

s32 PitchingForm_GetSecondForm(s32 arg0) {
    return gPitchingFormInfo[arg0].unk_0x10;
}

s32 PitchingForm_GetThirdForm(s32 arg0) {
    return gPitchingFormInfo[arg0].unk_0x14;
}

s32 PitchingForm_GetFourthForm(s32 arg0) {
    return gPitchingFormInfo[arg0].unk_0x18;
}

void PitchingForm_Create(Obj182094 *arg0) {
    extern void *lbl_1_data_3D7A0[];
    arg0->vt = ((unsigned char *)lbl_1_data_3D7A0);
    arg0->a = 0;
    arg0->b = 0;
    arg0->c = -1;
    arg0->d = -1;
    arg0->f = 0;
}

int PitchingForm_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete();
        }
    }
    return arg0;
}

void PitchingForm_Set(s32 *arg0, s32 arg1) {
    arg0[1] = PitchingForm_GetMotionFile(arg1);
    arg0[2] = PitchingForm_GetMotionTable(arg1);
    arg0[3] = PitchingForm_GetKind(arg1);
    arg0[5] = fn_1_182268(arg1);
    arg0[6] = PitchingForm_GetFlags(arg1);
    arg0[4] = arg1;
}

int PitchingForm_GetFile(int* arg0) { return arg0[1]; }

s32 PitchingForm_GetMotion(const s32 *arg0, s32 arg1) {
    return FileData_GetAddress(arg0[1], arg0[2])[arg1 + 1];
}

s32 PitchingForm_GetNumber(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

 int fn_1_1824B8(void *p) { return *(int *)((char *)p + 0x18); }

void **UmpireMotions_Create(void **arg0) {
    extern void *lbl_1_data_3D7DC[];
    *arg0 = ((unsigned char *)lbl_1_data_3D7DC);
    return arg0;
}

int UmpireMotions_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete();
        }
    }
    return arg0;
}

s32 UmpireMotions_GetFile(void) {
    return 0x8b9;
}

extern void *gPlateUmpireMotions[];
void *UmpireMotions_GetMotion(void *arg0, s32 arg1) {
    return gPlateUmpireMotions[arg1];
}

f32 Commentary_GetBallHeight(void) {
    extern void *gField;
    return *(f32 *)((u8 *)gField + 0x3218);
}

s32 Commentary_GetHitLift(void) {
    return *(s16 *)(gAtBat + 0x3767E);
}

f32 Commentary_GetHitSpeed(void) {
    return *(f32 *)(gAtBat + 0x375A4);
}

int Commentary_LandsNearFence(u8 *arg0, f32 arg1) {
    const f32 *k = lbl_1_rodata_13290;
    int r = 0;
    f32 v;
    if (Commentary_GetLandingX() > k[2]) {
        v = CommentaryFacts_GetRightFieldMetres(Commentary_GetFacts(arg0), Commentary_GetStadium());
    } else {
        v = CommentaryFacts_GetLeftFieldMetres(Commentary_GetFacts(arg0), Commentary_GetStadium());
    }
    if (v - k[3] > arg1 && v - k[4] < arg1) {
        r = 1;
    }
    return r;
}

f32 Commentary_GetLandingX(void) {
    extern u8 *gMatch;
    return *(f32 *)(gMatch + 0x36C);
}

extern f32 lbl_1_rodata_13298;
f32 CommentaryFacts_GetRightFieldMetres(void *a, int b);
f32 CommentaryFacts_GetLeftFieldMetres(void *a, int b);
f32 Commentary_GetLandingX(void);
int Commentary_GetStadium(void);
void *Commentary_GetFacts(u8 *arg0) {
    return *(void **)(arg0 + 0x214);
}

int Commentary_GetStadium(void) {
    extern u8 *gMatch;
    return gMatch[4];
}

#pragma dont_inline on
int Commentary_LandsPastFence(u8 *arg0, f32 arg1) {
    int r = 0;
    f32 v;
    if (Commentary_GetLandingX() > lbl_1_rodata_13298) {
        v = CommentaryFacts_GetRightFieldMetres(Commentary_GetFacts(arg0), Commentary_GetStadium());
    } else {
        v = CommentaryFacts_GetLeftFieldMetres(Commentary_GetFacts(arg0), Commentary_GetStadium());
    }
    if (v < arg1) {
        r = 1;
    }
    return r;
}

void *Commentary_New(void *arg0, u8 arg1) {
    extern void *Memory_New(u32);
    extern void Task_Start(void *, void *, s32);
    extern void *Commentary_Create(void *);
    u8 *p = (u8 *)Memory_New(0x880);
    if (p != 0) {
        p = (u8 *)Commentary_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        p[0x224] = arg1;
    }
    return p;
}

void *Commentary_Create(void *arg0) {
    extern void Task_Init(void *);
    extern void Commentary_Reset(void *);
    extern void Commentary_SetStep(void *, Entry3AFD0 *);
    extern void *lbl_1_data_3E080[];
    extern void *lbl_1_data_3D7E8[];
    extern void *lbl_1_data_3D7F4[];
    Entry3AFD0 tmp;
    Task_Init(arg0);
    *(void **)arg0 = lbl_1_data_3E080;
    *(Entry3AFD0 *)((u8 *)arg0 + 0x218) = (*(Entry3AFD0 *)lbl_1_data_3D7E8);
    *(s32 *)((u8 *)arg0 + 0x214) = 0;
    Sound_PlayEffect(Engine_GetSound(), 0x413);
    Sound_PlayEffect(Engine_GetSound(), 0x412);
    Commentary_Reset(arg0);
    tmp = (*(Entry3AFD0 *)lbl_1_data_3D7F4);
    Commentary_SetStep(arg0, &tmp);
    return arg0;
}

void Commentary_SetStep(void *__restrict arg0, Entry3AFD0 *__restrict arg1) {
    Entry3AFD0 *__restrict dst = (Entry3AFD0 *)((u8 *)arg0 + 0x218);
    dst->unk_0x0 = arg1->unk_0x0;
    dst->unk_0x4 = arg1->unk_0x4;
    dst->unk_0x8 = arg1->unk_0x8;
}

extern u8 Commentary_IsNextReady(void *);
extern u16 Commentary_CanSendPhrase(void *);
extern s64 Commentary_TakeNext(void *);
extern s32 Commentary_IsAtBat(void);
extern s32 Commentary_IsPitcherSteppingOff(void);
void fn_1_18283C(u8 *arg0) {
    arg0[0x1F1] = 0;
    *(s32 *)(arg0 + 0x1F4) = 0;
}

extern void fn_1_188690(u8 *);
void Commentary_Update(u8 *arg0) {
    s64 v;
    fn_1_18283C(arg0);
    fn_1_188690(arg0);
    if (Commentary_IsNextReady(arg0) != 0 && Commentary_CanSendPhrase(arg0) != 0) {
        v = Commentary_TakeNext(arg0);
        if (((u8 *)&v)[6] != 4) {
            Sound_PlayEffect(Engine_GetSound(), *(s32 *)&v);
        }
    }
    *(s32 *)(arg0 + 0x334) = 0;
    *(s32 *)(arg0 + 0x338) = 0;
}

void Commentary_CountStepOffs(u8 *arg0) {
    if (Commentary_IsAtBat() != 0) {
        if (Commentary_IsPitcherSteppingOff() != 0) {
            if (arg0[0x31D] == 0) {
                u8 t = arg0[0x31C];
                arg0[0x31D] = 1;
                arg0[0x31C] = t + 1;
            }
        } else {
            arg0[0x31D] = 0;
        }
    }
}
typedef struct { s32 a; u16 b; u8 c; } E18297C;
typedef struct { u8 p0[0x22C]; E18297C e[30]; u8 p1[0x3EC - 0x22C - 30 * 8]; s32 w[259]; } S18297C;
extern void *Memory_New(u32);
extern s32 CommentaryFacts_Create(void);
extern s32 Commentary_HandleMessage(void *arg0, void *arg1);
extern void *Commentary_Destroy(void *arg0, s32 arg1);
extern void Task_QueryType(void);
const f32 lbl_1_rodata_13290[2] = { 10.0f, 8.765616f };

void Commentary_Reset(void * self_) {
    void Commentary_ResetPlay(u8 *arg0);
    void Commentary_ResetPitch(u8 *arg0);
    void Commentary_ResetBatter(u8 *arg0);
    void Commentary_ResetSide(u8 *arg0);
    u8 * self = (u8 *)self_;
    u16 i;
    s32 j;
    s32 k;
    if (*(s32 *)(self + 0x214) == 0) {
        void *p = Memory_New(1);
        if (p != 0) p = (void *)((s32 (*)(void *))CommentaryFacts_Create)(p);
        *(void **)(self + 0x214) = p;
    }
    self[0x225] = 0;
    *(s32 *)(self + 0x228) = 0;
    for (i = 0; i < 30; i++) {
        ((S18297C *)self)->e[i].a = 0;
        ((S18297C *)self)->e[i].b = 0;
        ((S18297C *)self)->e[i].c = 0;
    }
    self[0x19D] = 0;
    self[0x1E5] = 0;
    self[0x1D3] = 0;
    self[0x1E4] = 0;
    self[0x31C] = 0;
    self[0x31D] = 0;
    self[0x1FB] = 0;
    self[0x1BC] = 0;
    self[0x1BE] = 0;
    self[0x1BD] = 0;
    self[0x1BF] = 0;
    self[0x1FC] = 0;
    *(u16 *)(self + 0x1FE) = 0;
    *(u16 *)(self + 0x202) = 0;
    *(u16 *)(self + 0x200) = 0;
    *(u16 *)(self + 0x204) = 0;
    self[0x1C1] = 0;
    self[0x1C2] = 0;
    self[0x1C3] = 0;
    self[0x1C6] = 0;
    self[0x1C4] = 0;
    self[0x17E] = 0xFF;
    self[0x17F] = 0xFF;
    self[0x180] = 0xFF;
    self[0x17C] = 0xFF;
    self[0x17D] = 0xFF;
    for (k = 0; k < 40; k++) ((f32 *)(self + 0x3C))[k] = 0.0f;
    for (k = 0; k < 40; k++) ((f32 *)(self + 0xDC))[k] = 0.0f;
    self[0x36] = 0;
    Commentary_ResetSide(self);
    for (k = 0; k < 7; k++) ((s32 *)(self + 0x320))[k] = 0;
    for (k = 0; k < 15; k++) ((s32 *)(self + 0x3B0))[k] = 0;
    for (j = 0; j < 259; j++) ((S18297C *)self)->w[j] = 0;
    *(s32 *)(self + 0x878) = 0;
    self[0x87C] = 0;
    self[0x1E7] = 0;
    self[0x1E8] = 0;
    Commentary_ResetSide(self);
    Commentary_ResetBatter(self);
    Commentary_ResetPitch(self);
    Commentary_ResetPlay(self);
    *(s32 *)(self + 0x184) = 0;
    self[0x188] = 0;
    self[0x1F8] = 0;
    self[0x1F9] = 0;
    self[0x1EA] = 0;
    self[0x20F] = 0;
    self[0x34] = 0;
    self[0x20E] = 0;
    self[0x210] = 0;
    self[0x1EF] = 0;
}


s32 Commentary_IsAtBat(void) { return gMatch[0x2B] == 1; }

s32 Commentary_IsPitcherSteppingOff(void) { return gAtBat[0x37568] == 0x19; }

void Commentary_ResetSide(u8 *arg0) {
    arg0[0x1C1] = 0;
    arg0[0x1C2] = 0;
    arg0[0x1C3] = 0;
    arg0[0x1C6] = 0;
    arg0[0x1C4] = 0;
    *(s32 *)(arg0 + 0x320) = 0;
    *(s32 *)(arg0 + 0x324) = 0;
    *(s32 *)(arg0 + 0x328) = 0;
    *(s32 *)(arg0 + 0x32C) = 0;
    *(s32 *)(arg0 + 0x330) = 0;
    *(s32 *)(arg0 + 0x1CC) = 1;
    arg0[0x1FA] = 0;
}

extern void CommentaryFacts_RefreshLeaders(void *);
#pragma dont_inline on
void Commentary_ResetBatter(u8 *arg0) {
    arg0[0x208] = 0;
    arg0[0x1D4] = 0;
    arg0[0x20C] = 0;
    arg0[0x20B] = 0;
    arg0[0x1BB] = 0;
    arg0[0x191] = 0;
    *(s32 *)(arg0 + 0x320) = 0;
    *(s32 *)(arg0 + 0x324) = 0;
    *(s32 *)(arg0 + 0x328) = 0;
    *(s32 *)(arg0 + 0x32C) = 0;
    *(s32 *)(arg0 + 0x330) = 0;
    CommentaryFacts_RefreshLeaders(Commentary_GetFacts(arg0));
    arg0[0x37] = 0;
    arg0[0x39] = 0;
    arg0[0x38] = 0;
    arg0[0x1E7] = 0;
    arg0[0x1E8] = 0;
    arg0[0x210] = 0;
    arg0[0x1EF] = 0;
}

void Commentary_ResetPitch(u8 *arg0) {
    arg0[0x190] = 0;
    arg0[0x1c7] = 0;
    arg0[0x1d2] = 0;
    arg0[0x1e9] = 0;
    arg0[0x19d] = 0;
    arg0[0x1e5] = 0;
    arg0[0x33c] = 0;
    arg0[0x1c5] = 0;
    arg0[0x199] = 0;
    *(u32 *)(arg0 + 0x320) = 0;
    *(u32 *)(arg0 + 0x324) = 0;
    *(u32 *)(arg0 + 0x328) = 0;
    *(u32 *)(arg0 + 0x32c) = 0;
    *(u32 *)(arg0 + 0x330) = 0;
    arg0[0x1c8] = 0;
    arg0[0x1c9] = 0;
    arg0[0x1ca] = 0;
    *(u32 *)(arg0 + 0x1cc) = fn_1_2B8E28();
    arg0[0x1d0] = 0;
    arg0[0x1d1] = 0;
    arg0[0x19a] = 0;
    arg0[0x189] = 0;
    arg0[0x18a] = 0;
    arg0[0x18b] = 0;
    *(u32 *)(arg0 + 0x194) = 0;
    arg0[0x19b] = 0;
    arg0[0x19c] = 0;
    *(u32 *)(arg0 + 0x1a0) = 0;
    *(u32 *)(arg0 + 0x1a4) = 0;
    arg0[0x1b4] = 0;
    arg0[0x1b5] = 0;
    arg0[0x1b6] = 0;
    arg0[0x1b7] = 0;
    arg0[0x1b8] = 0;
    arg0[0x1b9] = 0;
    arg0[0x1ba] = 0;
    *(u32 *)(arg0 + 0x3ac) = 0;
    *(u32 *)(arg0 + 0x18c) = 0;
    arg0[0x198] = 0;
    *(u32 *)(arg0 + 0x1a8) = 0;
    *(u32 *)(arg0 + 0x1ac) = 0;
    arg0[0x1c0] = 0;
    arg0[0x209] = 0;
    arg0[0x1eb] = 0;
    arg0[0x1ea] = 0;
    arg0[0x20e] = 0;
}

#pragma dont_inline reset

extern s16 KssStream_GetPhraseDuration(void *);
extern u16 Sound_GetQueuedCount(s32);
void Commentary_ResetPlay(u8 *arg0) {
    arg0[0x1C1] = 0;
    arg0[0x1C2] = 0;
    arg0[0x1C3] = 0;
    arg0[0x1C4] = 0;
    arg0[0x1BC] = 0;
    arg0[0x1BE] = 0;
    arg0[0x1BD] = 0;
    arg0[0x1BF] = 0;
    arg0[0x1C6] = 0;
    arg0[0x1F9] = 0;
}
const f32 lbl_1_rodata_1329C = 5.0f;
const f32 lbl_1_rodata_132A0 = 15.0f;


s16 Commentary_GetPhraseFrames(void *arg0, void *arg1) {
    s32 r;
    if (arg1 == 0) {
        r = 0;
    } else {
        s16 t = KssStream_GetPhraseDuration(arg1);
        r = (s32)(0.001f * (f32)(t * 60));
    }
    return r;
}

u16 Commentary_CanSendPhrase(void *arg0) {
    s32 r = 0;
    if (Sound_GetQueuedCount(0) < 2) {
        r = 1;
    }
    return r;
}

u8 Commentary_IsNextReady(void *p) {
    u8 *arg0 = p;
    s32 r = 0;
    u8 s = arg0[0x232];
    if (s == 1 || s == 2 || s == 3 || s == 4 || s == 6) {
        r = 1;
    } else if (s == 5) {
        if (*(s32 *)(arg0 + 0x228) == 0) {
            *(s32 *)(arg0 + 0x228) = *(u16 *)(arg0 + 0x230);
        } else {
            *(s32 *)(arg0 + 0x228) -= 1;
            if (*(s32 *)(arg0 + 0x228) <= 0) {
                *(s32 *)(arg0 + 0x228) = 0;
                Commentary_TakeNext(arg0);
            }
        }
    }
    return r;
}
typedef struct { u32 a; u16 b; u8 c; } E183094;
typedef struct { u8 p0[0x22C]; E183094 e[30]; } S183094;
s64 Commentary_TakeNext(void * self_) {
    S183094 * self = (S183094 *)self_;
    E183094 t;
    u16 i;
    t.a = self->e[0].a;
    t.b = self->e[0].b;
    t.c = self->e[0].c;
    for (i = 0; i < 29; i++) {
        self->e[i].a = self->e[i + 1].a;
        self->e[i].b = self->e[i + 1].b;
        self->e[i].c = self->e[i + 1].c;
    }
    self->e[29].a = 0;
    self->e[29].b = 0;
    self->e[29].c = 0;
    return *(long long *)&t;
}


s32 Commentary_GetPauseFrames(void *arg0, u32 arg1);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void Commentary_QueuePhrase(void *arg0, s32 arg1) {
    u8 *p = arg0;
    u8 *e;
    s32 off;
    u16 i;
    for (i = 0; i < 30; i++) {
        off = i * 8;
        e = p + off;
        if (e[0x232] == 0) {
            if ((u32)(arg1 - 0x3FF1) <= 0xD) {
                *(s32 *)(e + 0x22C) = arg1;
                *(u16 *)(p + 0x230 + off) = Commentary_GetPauseFrames(p, arg1);
                e[0x232] = 5;
            } else {
                *(s32 *)(e + 0x22C) = arg1;
                *(u16 *)(p + 0x230 + off) = Commentary_GetPhraseFrames(p, (void *)(u16)arg1);
                if ((u32)(arg1 - 0xE000) <= 0xFFF) {
                    e[0x232] = 6;
                } else if ((u32)(arg1 - 0x5000) <= 0x5FFF) {
                    e[0x232] = 2;
                } else {
                    e[0x232] = 1;
                }
            }
            if (p[0x225] < i + 1) {
                p[0x225] = i + 1;
            }
            return;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
void * gBatterSharedMotions[74] = {
    (void *)0x40000024, (void *)0x400005a4, (void *)0x40000b24, (void *)0x40000ec4, (void *)0x400012a4,
    (void *)0x40001624, (void *)0x40001984, (void *)0x40001d04, (void *)0x40002104, (void *)0x40002464,
    (void *)0x40002a04, (void *)0x40002f64, (void *)0x40003524, (void *)0x40003ee4, (void *)0x400042e4,
    (void *)0x400046c4, (void *)0x40004a84, (void *)0x400050e4, (void *)0x400056a4, (void *)0x40005c44,
    (void *)0x40006204, (void *)0x40006204, (void *)0x40006c04, (void *)0x400073c4, (void *)0x40007784,
    (void *)0x40007de4, (void *)0x40008024, (void *)0x400082a4, (void *)0x400084e4, (void *)0x40008b24,
    (void *)0x40009144, (void *)0x40009784, (void *)0x4000a224, (void *)0x4000a664, (void *)0x4000aa84,
    (void *)0x4000aea4, (void *)0x4000b784, (void *)0x4000bd44, (void *)0x4000c344, (void *)0x4000c984,
    (void *)0x4000c984, (void *)0x4000d3e4, (void *)0x4000dca4, (void *)0x4000e0e4, (void *)0x4000eae4,
    (void *)0x4000ed44, (void *)0x4000ef64, (void *)0x40000b24, (void *)0x4000f1e4, (void *)0x4000f9a4,
    (void *)0x40010124, (void *)0x400108c4, (void *)0x40010c04, (void *)0x40010f44, (void *)0x40011a24,
    (void *)0x400129c4, (void *)0x40013344, (void *)0x40013f64, (void *)0x40014aa4, (void *)0x400154e4,
    (void *)0x40015c64, (void *)0x40016604, (void *)0x40017484, (void *)0x40017b84, (void *)0x400185e4,
    (void *)0x400192e4, (void *)0x40019f44, (void *)0x4001afa4, (void *)0x4001c044, (void *)0x4001cdc4,
    (void *)0x4001db84, (void *)0x4001e744, (void *)0x4001f424, (void *)0x400202a4
};
void *lbl_1_data_3AFC0[4] = { 0, 0, (void *)BatterSharedMotions_Destroy, 0 };
u8 gBattingForms[1408] = {
    0, 0, 8, 3, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 4, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 9, 154, 64, 0, 0, 32, 0, 0, 0,
    0, 0, 0, 8, 5, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 6, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 7, 64, 0, 0, 32, 0, 0,
    0, 0, 0, 0, 8, 8, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 9, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 10, 64, 0, 0, 32, 0,
    0, 0, 0, 0, 0, 8, 11, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 12, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 13, 64, 0, 0,
    32, 0, 0, 0, 0, 0, 0, 8, 14, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 15, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 193, 64,
    0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 194, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 196, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0,
    10, 195, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 197, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 198, 64, 0, 0, 32, 0, 0,
    0, 0, 0, 0, 7, 247, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 7, 248, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 199, 64, 0, 0,
    32, 0, 0, 0, 0, 0, 0, 10, 200, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 7, 249, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 7, 250,
    64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 7, 251, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 7, 252, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0,
    7, 253, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 7, 254, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 7, 255, 64, 0, 0, 32, 0, 0, 0,
    0, 0, 0, 8, 0, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 1, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 7, 241, 64, 0, 0, 32, 0, 0,
    0, 0, 0, 0, 10, 192, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 7, 242, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 7, 243, 64, 0, 0,
    32, 0, 0, 0, 0, 0, 0, 7, 244, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 7, 245, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 2, 64,
    0, 0, 32, 0, 0, 0, 0, 0, 0, 7, 246, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 7, 240, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8,
    16, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 17, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 201, 64, 0, 0, 32, 0, 0, 0, 0, 0,
    0, 8, 18, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 9, 155, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 19, 64, 0, 0, 32, 0, 0, 0,
    0, 0, 0, 8, 21, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 23, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 24, 64, 0, 0, 32, 0,
    0, 0, 0, 0, 0, 8, 25, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 27, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 182, 64, 0, 0,
    32, 0, 0, 0, 0, 0, 0, 8, 29, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 31, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 202, 64,
    0, 0, 32, 0, 0, 0, 0, 0, 0, 13, 59, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 184, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 13,
    60, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 34, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 185, 64, 0, 0, 32, 0, 0, 0, 0, 0,
    0, 8, 39, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 40, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 41, 64, 0, 0, 32, 0, 0, 0,
    0, 0, 0, 8, 42, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 43, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 13, 61, 64, 0, 0, 32, 0,
    0, 0, 0, 0, 0, 17, 33, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 189, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 190, 64, 0,
    0, 32, 0, 0, 0, 0, 0, 0, 8, 46, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 13, 62, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 47,
    64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 50, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 51, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0,
    10, 191, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 52, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 53, 64, 0, 0, 32, 0, 0, 0, 0,
    0, 0, 8, 56, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 13, 63, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 62, 64, 0, 0, 32, 0, 0,
    0, 0, 0, 0, 8, 67, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 16, 190, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 179, 64, 0, 0,
    32, 0, 0, 0, 0, 0, 0, 8, 22, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 26, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 181, 64,
    0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 30, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 35, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 36,
    64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 186, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 187, 64, 0, 0, 32, 0, 0, 0, 0, 0,
    0, 10, 188, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 38, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 44, 64, 0, 0, 32, 0, 0, 0,
    0, 0, 0, 8, 45, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 49, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 54, 64, 0, 0, 32, 0,
    0, 0, 0, 0, 0, 8, 57, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 61, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 64, 64, 0, 0,
    32, 0, 0, 0, 0, 0, 0, 8, 65, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 13, 64, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 20, 64,
    0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 180, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 10, 183, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8,
    37, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 48, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 55, 64, 0, 0, 32, 0, 0, 0, 0, 0,
    0, 8, 63, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 28, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 8, 59, 64, 0, 0, 32, 0, 0, 0,
    0, 0, 0, 8, 60, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 12, 96, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 12, 97, 64, 0, 0, 32, 0,
    0, 0, 0, 0, 0, 12, 98, 64, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0
};
Entry3B550 gBattingFormInfo[117] = {
    { 0, 1 },
    { 0, 0 },
    { 0, 0 },
    { 0, 1 },
    { 0, 0 },
    { 0, 0 },
    { 0, 1 },
    { 0, 0 },
    { 0, 0 },
    { 0, 1 },
    { 0, 0 },
    { 0, 1 },
    { 0, 0 },
    { 0, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 1 },
    { 1, 0 },
    { 1, 0 },
    { 1, 1 },
    { 1, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 1 },
    { 1, 0 },
    { 1, 0 },
    { 1, 1 },
    { 1, 0 },
    { 1, 0 },
    { 1, 1 },
    { 1, 0 },
    { 1, 0 },
    { 2, 16 },
    { 2, 17 },
    { 2, 16 },
    { 2, 16 },
    { 2, 16 },
    { 2, 16 },
    { 4, 1 },
    { 4, 1 },
    { 4, 17 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 8192 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 4096 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 8192 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 256 },
    { 0, 8192 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 8192 },
    { 0, 256 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 8192 },
    { 0, 0 },
    { 0, 16 },
    { 0, 4096 },
    { 0, 0 },
    { 0, 0 },
    { 0, 4112 },
    { 0, 4096 },
    { 0, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 256 },
    { 1, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 0 },
    { 1, 1 },
    { 1, 0 },
    { 1, 0 },
    { 2, 16 },
    { 2, 4096 },
    { 2, 16 },
    { 2, 16 },
    { 2, 8192 },
    { 2, 0 },
    { 4, 8192 },
    { 8, 0 },
    { 8, 0 },
    { 8, 0 },
    { 1, 0 },
    { 8, 0 },
    { 8, 0 }
};
void * gBatterExtraMotions[84] = {
    (void *)0x40000024, (void *)0x40000de4, (void *)0x40001644, (void *)0x40002424, (void *)0x40002c84,
    (void *)0x40003784, (void *)0x40003d24, (void *)0x40004804, (void *)0x40004da4, (void *)0x40005484,
    (void *)0x40005c04, (void *)0x40006304, (void *)0x40006a84, (void *)0x40007364, (void *)0x40007d44,
    (void *)0x40008644, (void *)0x40009024, (void *)0x40009a24, (void *)0x4000a4a4, (void *)0x4000aec4,
    (void *)0x4000b944, (void *)0x4000c704, (void *)0x4000d004, (void *)0x4000dde4, (void *)0x4000e6e4,
    (void *)0x4000f224, (void *)0x4000f7a4, (void *)0x400102a4, (void *)0x40010824, (void *)0x40010f84,
    (void *)0x40011724, (void *)0x40011ec4, (void *)0x40012664, (void *)0x40012f64, (void *)0x40013924,
    (void *)0x40014244, (void *)0x40014ca4, (void *)0x40015684, (void *)0x400160e4, (void *)0x40016b04,
    (void *)0x40017564, (void *)0x40018204, (void *)0x400189c4, (void *)0x400196c4, (void *)0x40019e84,
    (void *)0x4001a9c4, (void *)0x4001af44, (void *)0x4001ba44, (void *)0x4001bfc4, (void *)0x4001c744,
    (void *)0x4001cea4, (void *)0x4001d644, (void *)0x4001dda4, (void *)0x4001e6a4, (void *)0x4001f024,
    (void *)0x4001f924, (void *)0x400202a4, (void *)0x40020c84, (void *)0x400218a4, (void *)0x400222c4,
    (void *)0x40022f64, (void *)0x40023be4, (void *)0x400243c4, (void *)0x40025064, (void *)0x40025844,
    (void *)0x40026344, (void *)0x40025844, (void *)0x40026344, (void *)0x400268e4, (void *)0x40026fc4,
    (void *)0x40027744, (void *)0x40027e44, (void *)0x400285e4, (void *)0x40028ec4, (void *)0x40013924,
    (void *)0x40014244, (void *)0x40029924, (void *)0x4002a324, (void *)0x4002adc4, (void *)0x4002b804,
    (void *)0x4002c2a4, (void *)0x4002cb24, (void *)0x4002d6c4, (void *)0x4002dfa4
};
void *lbl_1_data_3BA48[4] = { 0, 0, (void *)BatterExtraMotions_Destroy, 0 };
void *lbl_1_data_3BA58[4] = { 0, 0, (void *)BattingForm_Destroy, 0 };
void * gCatcherMotions[89] = {
    (void *)0x40000024, (void *)0x40000144, (void *)0x400005c4, (void *)0x40000a24, (void *)0x40000b44,
    (void *)0x40000f64, (void *)0x40001384, (void *)0x400018a4, (void *)0x40001d84, (void *)0x400022a4,
    (void *)0x400027e4, (void *)0x40002904, (void *)0x40002a24, (void *)0x40002d64, (void *)0x400030e4,
    (void *)0x40003204, (void *)0x40003324, (void *)0x40003444, (void *)0x40003564, (void *)0x40003684,
    (void *)0x400037a4, (void *)0x400038c4, (void *)0x400039e4, (void *)0x40003b04, (void *)0x40003c24,
    (void *)0x40003d44, (void *)0x40003e64, (void *)0x40003f84, (void *)0x400040a4, (void *)0x400041c4,
    (void *)0x400042e4, (void *)0x40004404, (void *)0x40004524, (void *)0x40004644, (void *)0x40004764,
    (void *)0x40004884, (void *)0x400049a4, (void *)0x40004ac4, (void *)0x40004be4, (void *)0x40004d04,
    (void *)0x40004e24, (void *)0x40004f44, (void *)0x40005064, (void *)0x40005184, (void *)0x400052a4,
    (void *)0x400053c4, (void *)0x400054e4, (void *)0x40005604, (void *)0x40005724, (void *)0x40005844,
    (void *)0x40005964, (void *)0x40005a84, (void *)0x40005ba4, (void *)0x40005cc4, (void *)0x40005de4,
    (void *)0x40005f04, (void *)0x40006024, (void *)0x40006144, (void *)0x40006264, (void *)0x40006384,
    (void *)0x400064a4, (void *)0x400065c4, (void *)0x400066e4, (void *)0x40006804, (void *)0x40006924,
    (void *)0x40006a44, (void *)0x40006b64, (void *)0x40006c84, (void *)0x40006da4, (void *)0x400074c4,
    (void *)0x40007dc4, (void *)0x400084c4, (void *)0x40008be4, (void *)0x40008d04, (void *)0x40008e24,
    (void *)0x40008f44, (void *)0x40009064, (void *)0x400096e4, (void *)0x40009be4, (void *)0x4000a184,
    (void *)0x4000b404, (void *)0x4000c684, (void *)0x4000d904, (void *)0x4000eb64, (void *)0x4000fda4,
    (void *)0x40011004, (void *)0x40012284, (void *)0x400134e4, (void *)0x40014744
};
void *lbl_1_data_3BBCC[3] = { 0, 0, (void *)CatcherMotions_Destroy };
Entry3BBD8 gPitchingForms[127] = {
    { 2162, 0x40000020, 0, 3, 0, 0, 0 },
    { 2163, 0x40000020, 0, 4, 0, 0, 0 },
    { 2151, 0x40000020, 0, 3, 0, 0, 0 },
    { 2152, 0x40000020, 0, 4, 0, 0, 0 },
    { 2155, 0x40000020, 3, 3, 0, 0, 0 },
    { 2158, 0x40000020, 4, 4, 0, 0, 0 },
    { 2160, 0x40000020, 0, 3, 1, 1, 0 },
    { 2161, 0x40000020, 0, 4, 1, 1, 0 },
    { 2149, 0x40000020, 0, 3, 1, 1, 0 },
    { 2150, 0x40000020, 0, 4, 1, 1, 0 },
    { 2154, 0x40000020, 3, 3, 1, 1, 0 },
    { 2157, 0x40000020, 4, 4, 1, 1, 0 },
    { 2159, 0x40000020, 0, 3, 2, 2, 0 },
    { 3092, 0x40000020, 0, 4, 2, 2, 0 },
    { 2147, 0x40000020, 0, 3, 2, 2, 0 },
    { 2148, 0x40000020, 0, 4, 2, 2, 0 },
    { 2153, 0x40000020, 3, 3, 2, 2, 0 },
    { 2156, 0x40000020, 4, 4, 2, 2, 0 },
    { 2145, 0x40000020, 0, 3, 0, 0, 0 },
    { 2146, 0x40000020, 0, 4, 0, 0, 0 },
    { 2133, 0x40000020, 0, 3, 0, 0, 0 },
    { 2134, 0x40000020, 0, 4, 0, 0, 0 },
    { 2137, 0x40000020, 3, 3, 0, 0, 0 },
    { 2140, 0x40000020, 4, 4, 0, 0, 0 },
    { 2143, 0x40000020, 0, 3, 1, 1, 0 },
    { 2144, 0x40000020, 0, 4, 1, 1, 0 },
    { 2131, 0x40000020, 0, 3, 1, 1, 0 },
    { 2132, 0x40000020, 0, 4, 1, 1, 0 },
    { 2136, 0x40000020, 3, 3, 1, 1, 0 },
    { 2139, 0x40000020, 4, 4, 1, 1, 0 },
    { 2141, 0x40000020, 0, 3, 2, 2, 0 },
    { 2142, 0x40000020, 0, 4, 2, 2, 0 },
    { 2129, 0x40000020, 0, 3, 2, 2, 0 },
    { 2130, 0x40000020, 0, 4, 2, 2, 0 },
    { 2135, 0x40000020, 3, 3, 2, 2, 0 },
    { 2138, 0x40000020, 4, 4, 2, 2, 0 },
    { 2172, 0x40000020, 0, 3, 3, 3, 0 },
    { 2173, 0x40000020, 0, 4, 3, 3, 0 },
    { 2166, 0x40000020, 0, 3, 3, 3, 0 },
    { 2167, 0x40000020, 0, 4, 3, 3, 0 },
    { 2169, 0x40000020, 3, 3, 3, 3, 0 },
    { 2171, 0x40000020, 4, 4, 3, 3, 0 },
    { 2164, 0x40000020, 0, 3, 1, 1, 0 },
    { 2165, 0x40000020, 0, 4, 1, 1, 0 },
    { 2168, 0x40000020, 3, 3, 1, 1, 0 },
    { 2170, 0x40000020, 4, 4, 1, 1, 0 },
    { 2174, 0x40000020, 4, 4, 3, 3, 0 },
    { 2176, 0x40000020, 3, 3, 1, 1, 0 },
    { 2178, 0x40000020, 1, 5, 1, 1, 0 },
    { 2765, 0x40000020, 1, 4, 2, 2, 0 },
    { 2189, 0x40000020, 1, 4, 3, 3, 0 },
    { 2196, 0x40000020, 1, 4, 1, 1, 0 },
    { 2770, 0x40000020, 1, 8, 3, 3, 0 },
    { 2198, 0x40000020, 4, 4, 0, 0, 0 },
    { 3372, 0x40000020, 4, 4, 0, 0, 0 },
    { 2199, 0x40000020, 1, 4, 0, 0, 0 },
    { 2201, 0x40000020, 4, 4, 0, 0, 0 },
    { 2771, 0x40000020, 1, 5, 2, 2, 0 },
    { 2205, 0x40000020, 1, 4, 0, 0, 0 },
    { 2775, 0x40000020, 1, 4, 2, 2, 0 },
    { 2206, 0x40000020, 7, 7, 0, 0, 0 },
    { 2208, 0x40000020, 3, 3, 0, 0, 0 },
    { 2217, 0x40000020, 1, 8, 2, 2, 0 },
    { 2227, 0x40000020, 1, 4, 0, 0, 0 },
    { 2228, 0x40000020, 8, 8, 2, 2, 0 },
    { 2175, 0x40000020, 4, 4, 3, 3, 0 },
    { 2177, 0x40000020, 5, 5, 0, 0, 0 },
    { 2179, 0x40000020, 1, 3, 0, 1, 0 },
    { 2180, 0x40000020, 1, 8, 1, 1, 0 },
    { 2181, 0x40000020, 4, 4, 0, 0, 0 },
    { 2182, 0x40000020, 1, 8, 2, 2, 0 },
    { 2185, 0x40000020, 1, 4, 2, 2, 0 },
    { 2186, 0x40000020, 1, 4, 0, 2, 0 },
    { 2187, 0x40000020, 1, 4, 0, 0, 0 },
    { 2231, 0x40000020, 1, 8, 0, 0, 0 },
    { 2191, 0x40000020, 1, 7, 2, 1, 0 },
    { 2192, 0x40000020, 8, 8, 0, 0, 0 },
    { 2193, 0x40000020, 1, 4, 3, 3, 0 },
    { 2194, 0x40000020, 4, 4, 0, 0, 0 },
    { 2195, 0x40000020, 6, 6, 2, 2, 0 },
    { 2197, 0x40000020, 1, 3, 2, 1, 0 },
    { 3995, 0x40000020, 0, 4, 1, 1, 0 },
    { 3291, 0x40000020, 1, 4, 0, 0, 0 },
    { 3373, 0x40000020, 1, 8, 0, 0, 0 },
    { 2774, 0x40000020, 1, 3, 2, 2, 0 },
    { 2203, 0x40000020, 1, 4, 1, 1, 0 },
    { 2204, 0x40000020, 2, 3, 3, 3, 0 },
    { 2207, 0x40000020, 1, 8, 3, 3, 0 },
    { 2776, 0x40000020, 5, 5, 1, 1, 0 },
    { 3996, 0x40000020, 4, 4, 0, 0, 0 },
    { 2210, 0x40000020, 4, 4, 0, 0, 0 },
    { 3404, 0x40000020, 1, 6, 0, 0, 0 },
    { 2213, 0x40000020, 1, 6, 1, 1, 0 },
    { 2214, 0x40000020, 1, 7, 1, 1, 0 },
    { 2216, 0x40000020, 1, 6, 0, 0, 0 },
    { 2218, 0x40000020, 1, 8, 1, 1, 0 },
    { 2219, 0x40000020, 1, 4, 2, 2, 0 },
    { 2220, 0x40000020, 1, 4, 0, 0, 0 },
    { 2221, 0x40000020, 1, 4, 1, 0, 0 },
    { 2223, 0x40000020, 4, 4, 1, 1, 0 },
    { 2224, 0x40000020, 1, 4, 1, 1, 0 },
    { 2225, 0x40000020, 0, 8, 3, 3, 0 },
    { 2226, 0x40000020, 8, 8, 2, 2, 0 },
    { 2229, 0x40000020, 5, 5, 2, 2, 0 },
    { 2230, 0x40000020, 0, 4, 0, 0, 0 },
    { 2183, 0x40000020, 5, 5, 2, 2, 0 },
    { 2184, 0x40000020, 4, 4, 3, 3, 0 },
    { 2460, 0x40000020, 1, 8, 1, 2, 0 },
    { 3386, 0x40000020, 3, 3, 0, 0, 0 },
    { 2200, 0x40000020, 1, 4, 0, 0, 0 },
    { 2777, 0x40000020, 1, 7, 2, 2, 0 },
    { 2215, 0x40000020, 1, 4, 3, 3, 0 },
    { 2222, 0x40000020, 4, 4, 1, 1, 0 },
    { 2202, 0x40000020, 4, 4, 3, 3, 0 },
    { 2766, 0x40000020, 1, 8, 2, 2, 0 },
    { 2767, 0x40000020, 1, 8, 1, 1, 0 },
    { 2768, 0x40000020, 1, 8, 3, 3, 0 },
    { 2769, 0x40000020, 1, 8, 3, 3, 0 },
    { 3370, 0x40000020, 0, 4, 0, 0, 0 },
    { 3371, 0x40000020, 0, 4, 0, 0, 0 },
    { 2772, 0x40000020, 1, 8, 3, 3, 0 },
    { 2773, 0x40000020, 1, 8, 3, 3, 0 },
    { 3093, 0x40000020, 4, 4, 3, 3, 0 },
    { 3094, 0x40000020, 4, 4, 3, 3, 0 },
    { 3095, 0x40000020, 1, 8, 2, 2, 0 },
    { 3096, 0x40000020, 1, 8, 2, 2, 0 },
    { 3380, 0x40000020, 1, 7, 0, 0, 0 }
};
Entry3BBD8 gPitchingFormInfo[127] = {
    { 0, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 0, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 0, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 0, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 0, 0x42080000, 0x42080000, 1, -1, -1, -1 },
    { 0, 0x42080000, 0x42080000, 1, -1, -1, -1 },
    { 0, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 0, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 0, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 0, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 0, 0x42080000, 0x42080000, 1, -1, -1, -1 },
    { 0, 0x42080000, 0x42080000, 1, -1, -1, -1 },
    { 0, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 0, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 0, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 0, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 0, 0x42080000, 0x42080000, 1, -1, -1, -1 },
    { 0, 0x42080000, 0x42080000, 1, -1, -1, -1 },
    { 1, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 1, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 1, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 1, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 1, 0x42080000, 0x42080000, 1, -1, -1, -1 },
    { 1, 0x42080000, 0x42080000, 1, -1, -1, -1 },
    { 1, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 1, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 1, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 1, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 1, 0x42080000, 0x42080000, 1, -1, -1, -1 },
    { 1, 0x42080000, 0x42080000, 1, -1, -1, -1 },
    { 1, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 1, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 1, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 1, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 1, 0x42080000, 0x42080000, 1, -1, -1, -1 },
    { 1, 0x42080000, 0x42080000, 1, -1, -1, -1 },
    { 2, 0x41f80000, 0x41f80000, 0, -1, -1, -1 },
    { 2, 0x41f80000, 0x41f80000, 0, -1, -1, -1 },
    { 2, 0x41f80000, 0x41f80000, 0, -1, -1, -1 },
    { 2, 0x41f80000, 0x41f80000, 0, -1, -1, -1 },
    { 2, 0x41f80000, 0x41f80000, 1, -1, -1, -1 },
    { 2, 0x41f80000, 0x41f80000, 1, -1, -1, -1 },
    { 2, 0x41f80000, 0x41f80000, 0, -1, -1, -1 },
    { 2, 0x41f80000, 0x41f80000, 0, -1, -1, -1 },
    { 2, 0x41f80000, 0x41f80000, 1, -1, -1, -1 },
    { 2, 0x41f80000, 0x41f80000, 1, -1, -1, -1 },
    { 3, 0x420c0000, 0x420c0000, 1, -1, -1, -1 },
    { 0, 0x42380000, 0x42040000, 1, -1, -1, -1 },
    { 0, 0x42280000, 0x42140000, 0, -1, -1, -1 },
    { 0, 0x42380000, 0x421c0000, 0, -1, -1, -1 },
    { 0, 0x42100000, 0x42140000, 0, -1, -1, -1 },
    { 0, 0x42500000, 0x42040000, 0, -1, -1, -1 },
    { 0, 0x42380000, 0x42240000, 0, -1, -1, -1 },
    { 0, 0x42000000, 0x42000000, 1, -1, -1, -1 },
    { 0, 0x421c0000, 0x421c0000, 1, -1, -1, -1 },
    { 0, 0x42140000, 0x420c0000, 0, -1, -1, -1 },
    { 0, 0x42140000, 0x42140000, 1, -1, -1, -1 },
    { 0, 0x42300000, 0x42040000, 0, -1, -1, -1 },
    { 0, 0x42300000, 0x42100000, 0, -1, -1, -1 },
    { 0, 0x42200000, 0x42140000, 0, -1, -1, -1 },
    { 0, 0x41f00000, 0x41f00000, 1, -1, -1, -1 },
    { 0, 0x421c0000, 0x421c0000, 1, -1, -1, -1 },
    { 0, 0x42200000, 0x42140000, 0, -1, -1, -1 },
    { 0, 0x42140000, 0x42080000, 0, -1, -1, -1 },
    { 0, 0x42140000, 0x42140000, 1, -1, -1, -1 },
    { 1, 0x42140000, 0x42140000, 1, -1, -1, -1 },
    { 1, 0x42080000, 0x42080000, 1, -1, -1, -1 },
    { 1, 0x42580000, 0x42100000, 0, -1, -1, -1 },
    { 1, 0x42400000, 0x42000000, 0, -1, -1, -1 },
    { 1, 0x42040000, 0x42040000, 1, -1, -1, -1 },
    { 1, 0x41f80000, 0x41f80000, 0, -1, -1, -1 },
    { 1, 0x42540000, 0x41e80000, 0, -1, -1, -1 },
    { 1, 0x42440000, 0x41d00000, 0, -1, -1, -1 },
    { 1, 0x42080000, 0x42040000, 0, -1, -1, -1 },
    { 1, 0x42180000, 0x42180000, 0, -1, -1, -1 },
    { 1, 0x42100000, 0x41d00000, 0, -1, -1, -1 },
    { 1, 0x41e80000, 0x41e80000, 1, -1, -1, -1 },
    { 1, 0x42300000, 0x42140000, 0, -1, -1, -1 },
    { 1, 0x42140000, 0x42140000, 1, -1, -1, -1 },
    { 1, 0x421c0000, 0x421c0000, 1, -1, -1, -1 },
    { 1, 0x42340000, 0x42080000, 0, -1, -1, -1 },
    { 1, 0x420c0000, 0x42100000, 0, -1, -1, -1 },
    { 1, 0x42140000, 0x42140000, 0, -1, -1, -1 },
    { 1, 0x421c0000, 0x42140000, 0, -1, -1, -1 },
    { 1, 0x42040000, 0x42000000, 0, -1, -1, -1 },
    { 1, 0x42340000, 0x42300000, 0, -1, -1, -1 },
    { 1, 0x42180000, 0x42040000, 0, -1, -1, -1 },
    { 1, 0x42280000, 0x42200000, 0, -1, -1, -1 },
    { 1, 0x41f00000, 0x41f00000, 1, -1, -1, -1 },
    { 1, 0x42100000, 0x41f80000, 1, -1, -1, -1 },
    { 1, 0x42100000, 0x42100000, 1, -1, -1, -1 },
    { 1, 0x42240000, 0x41f80000, 0, -1, -1, -1 },
    { 1, 0x42180000, 0x42040000, 0, -1, -1, -1 },
    { 1, 0x42400000, 0x42140000, 0, -1, -1, -1 },
    { 1, 0x423c0000, 0x421c0000, 0, -1, -1, -1 },
    { 1, 0x42240000, 0x42140000, 0, -1, -1, -1 },
    { 1, 0x42400000, 0x42180000, 0, -1, -1, -1 },
    { 1, 0x42440000, 0x42200000, 0, -1, -1, -1 },
    { 1, 0x42080000, 0x42140000, 0, -1, -1, -1 },
    { 1, 0x42040000, 0x42040000, 1, -1, -1, -1 },
    { 1, 0x421c0000, 0x420c0000, 0, -1, -1, -1 },
    { 1, 0x42500000, 0x41f80000, 0, -1, -1, -1 },
    { 1, 0x42040000, 0x42040000, 1, -1, -1, -1 },
    { 1, 0x421c0000, 0x421c0000, 1, -1, -1, -1 },
    { 1, 0x42100000, 0x42000000, 0, -1, -1, -1 },
    { 2, 0x42040000, 0x42040000, 1, -1, -1, -1 },
    { 2, 0x42040000, 0x42040000, 1, -1, -1, -1 },
    { 2, 0x42440000, 0x41d00000, 0, -1, -1, -1 },
    { 2, 0x42180000, 0x42080000, 1, -1, -1, -1 },
    { 2, 0x421c0000, 0x42140000, 0, -1, -1, -1 },
    { 2, 0x42380000, 0x42000000, 0, -1, -1, -1 },
    { 2, 0x42080000, 0x42040000, 0, -1, -1, -1 },
    { 2, 0x42140000, 0x42140000, 1, -1, -1, -1 },
    { 3, 0x41e00000, 0x41e00000, 1, -1, -1, -1 },
    { 1, 0x42280000, 0x41f00000, 32, 115, 116, 117 },
    { 1, 0x42380000, 0x41e80000, 0, -1, -1, -1 },
    { 2, 0x42380000, 0x41e80000, 0, -1, -1, -1 },
    { 2, 0x423c0000, 0x41e80000, 1, -1, -1, -1 },
    { 0, 0x41e80000, 0x41d80000, 16, 119, -1, -1 },
    { 0, 0x41e80000, 0x41d80000, 0, -1, -1, -1 },
    { 1, 0x42480000, 0x42180000, 16, 121, -1, -1 },
    { 2, 0x42480000, 0x42100000, 0, -1, -1, -1 },
    { 1, 0x42100000, 0x42100000, 17, 123, -1, -1 },
    { 3, 0x420c0000, 0x420c0000, 1, -1, -1, -1 },
    { 1, 0x42680000, 0x420c0000, 16, 125, -1, -1 },
    { 2, 0x42680000, 0x420c0000, 0, -1, -1, -1 },
    { 1, 0x42140000, 0x41e00000, 0, -1, -1, -1 }
};
void *lbl_1_data_3D7A0[4] = { 0, 0, (void *)PitchingForm_Destroy, 0 };
void * gPlateUmpireMotions[11] = {
    (void *)0x40000024, (void *)0x40000164, (void *)0x40000584, (void *)0x40000884, (void *)0x40000c44,
    (void *)0x40001084, (void *)0x40001624, (void *)0x40001ac4, (void *)0x40001dc4, (void *)0x40002b64,
    (void *)0x400032c4
};
void *lbl_1_data_3D7DC[3] = { 0, 0, (void *)UmpireMotions_Destroy };
void *lbl_1_data_3D7E8[3] = { 0, (void *)0xffffffff, (void *)Commentary_Update };
void *lbl_1_data_3D7F4[3] = { 0, (void *)0xffffffff, (void *)Commentary_Update };

s32 Commentary_GetPauseFrames(void *arg0, u32 arg1) {
    s32 ret = 0;
    switch (arg1) {
    case 0x3FF1: ret = 6; break;
    case 0x3FF2: ret = 12; break;
    case 0x3FF3: ret = 18; break;
    case 0x3FF4: ret = 24; break;
    case 0x3FF5: ret = 30; break;
    case 0x3FF6: ret = 36; break;
    case 0x3FF7: ret = 42; break;
    case 0x3FF8: ret = 48; break;
    case 0x3FF9: ret = 54; break;
    case 0x3FFA: ret = 60; break;
    case 0x3FFB: ret = 120; break;
    case 0x3FFC: ret = 180; break;
    case 0x3FFD: ret = 240; break;
    case 0x3FFE: ret = 300; break;
    }
    return ret;
}

void Commentary_CancelQueue(void *arg0) {
    u8 *p = arg0;
    u16 i;
    for (i = 0; i < 30; i++) {
        if (p[i * 8 + 0x232] != 0) {
            p[i * 8 + 0x232] = 4;
        }
    }
}

u16 Commentary_CountFreeEntries(void *arg0) {
    u8 *p = arg0;
    u16 count = 0;
    u16 i;
    for (i = 0; i < 30; i++) {
        if (p[i * 8 + 0x232] == 0) {
            count++;
        }
    }
    return count;
}

#pragma cplusplus on
struct Obj1835F0 { char pad0[0x218]; void (Obj1835F0::*m218)(); };
#pragma cplusplus reset
extern int Commentary_OnStart(void *);
extern s32 Commentary_OnFrame(void *);
extern int Commentary_OnEnd(void *);
extern s32 fn_1_B84E0(void *);
s32 Commentary_HandleMessage(void *arg0, void *arg1) {
    switch (fn_1_B84E0(arg1)) {
    default:
        return 0;
    case 1:
        if (Commentary_OnStart(arg0) == 0) {
            return 2;
        }
        break;
    case 3:
        Commentary_OnEnd(arg0);
        break;
    case 2:
        if (Commentary_OnFrame(arg0) == 0) {
            return 2;
        }
        break;
    }
    return 1;
}

#pragma dont_inline reset
s32 Commentary_UsesFirstVoice(void *arg0);
s32 Commentary_IsRunnerIndex(u32 arg0);
s32 Commentary_GetBattingPlayer(void);
u32 Commentary_GetPlateAppearanceCount(u32 arg0);
int Commentary_OnStart(void *arg0) { return 1; }

s32 Commentary_OnFrame(void *arg0) {
    extern void Commentary_RunStep(void *);
    Commentary_RunStep(arg0);
    return 1;
}

#pragma cplusplus on
extern "C" void Commentary_RunStep(void *arg0) {
    Obj1835F0 *self = (Obj1835F0 *)arg0;
    (self->*self->m218)();
}
#pragma cplusplus reset

int Commentary_OnEnd(void *arg0) { return 1; }

void *Commentary_Destroy(void *arg0, s32 arg1) {
    extern void CommentaryFacts_Destroy(void *, s32);
    extern void Task_Destroy(void *, s32);
    extern void *lbl_1_data_3E080[];
    if (arg0 != 0) {
        void *obj = *(void **)((u8 *)arg0 + 0x214);
        *(void **)arg0 = lbl_1_data_3E080;
        if (obj != 0) {
            if (obj != 0) {
                CommentaryFacts_Destroy(obj, 1);
                *(s32 *)((u8 *)arg0 + 0x214) = 0;
            }
        }
        *(s32 *)((u8 *)arg0 + 0x214) = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x413);
        Sound_PlayEffect(Engine_GetSound(), 0x412);
        Task_Destroy(arg0, 0);
        if (arg1 > 0) ((void (*)(void *))Memory_Delete)(arg0);
    }
    return arg0;
}

void Commentary_ResetFormationNotes(u8 *arg0) {
    arg0[0x1E4] = 0;
    arg0[0x31C] = 0;
    arg0[0x31D] = 0;
    arg0[0x1FB] = 0;
    arg0[0x1BC] = 0;
    arg0[0x1BE] = 0;
    arg0[0x1BD] = 0;
    arg0[0x1BF] = 0;
    arg0[0x1E6] = 0;
}

#pragma dont_inline on
s32 Commentary_GetQueuedFrames(void *arg0) {
    u8 *p = arg0;
    s32 sum = 0;
    u16 i;
    for (i = 0; i < 30; i++) {
        if (p[i * 8 + 0x232] != 0) {
            sum += *(u16 *)(p + i * 8 + 0x230);
        }
    }
    return sum;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 Commentary_GetFramesLeft(void *arg0) {
    extern s32 KssStream_CalcTimeLeft(s32);
    extern const f32 lbl_1_rodata_132A4;
    s32 a = Commentary_GetQueuedFrames(arg0);
    s32 t;
    if (Commentary_UsesFirstVoice(arg0) != 0) {
        t = KssStream_CalcTimeLeft(0);
    } else {
        t = KssStream_CalcTimeLeft(1);
    }
    return a + (s32)(0.001f * (f32)(t * 60));
}
#pragma dont_inline reset

#pragma dont_inline on
s32 Commentary_UsesFirstVoice(void *arg0) {
    return *(u8 *)((u8 *)arg0 + 0x224);
}
#pragma dont_inline reset

void Commentary_NoteTopic(void *arg0, u16 arg1) {
    s32 v = Commentary_GetBattingPlayer();
    if (arg1 >= 1 && arg1 <= 9) {
        *(u8 *)((u8 *)arg0 + 0x1FC) = v;
        *(u16 *)((u8 *)arg0 + 0x1FE) = Commentary_GetPlateAppearanceCount(v);
        *(u16 *)((u8 *)arg0 + 0x200) = arg1;
    } else if (arg1 >= 10 && arg1 <= 33) {
        *(u8 *)((u8 *)arg0 + 0x1FC) = v;
        *(u16 *)((u8 *)arg0 + 0x202) = Commentary_GetPlateAppearanceCount(v);
        *(u16 *)((u8 *)arg0 + 0x204) = arg1;
    }
}

extern u8 *gMatch;
#pragma dont_inline on
s32 Commentary_GetBattingPlayer(void) {
    return gMatch[3] ^ gMatch[2];
}

u32 Commentary_GetPlateAppearanceCount(u32 arg0) {
    u8 ret = 0;
    if (arg0 < 2) {
        ret = gAtBat[0x375C1 + arg0];
    }
    return ret;
}
#pragma dont_inline reset

s32 Commentary_IsTopicRecent(u8 *arg0, u16 arg1) {
    s32 ret = 0;
    u32 v = Commentary_GetBattingPlayer();
    s32 hit = 0;
    u32 val = 0;
    if (arg1 >= 1 && arg1 <= 9) {
        if (*(u16 *)(arg0 + 0x200) == arg1) {
            val = *(u16 *)(arg0 + 0x1FE);
            hit = 1;
        }
    } else if (arg1 >= 10 && arg1 <= 33) {
        if (*(u16 *)(arg0 + 0x204) == arg1) {
            hit = 1;
            val = *(u16 *)(arg0 + 0x202);
        }
    }
    if (hit != 0 && *(u8 *)(arg0 + 0x1FC) == v) {
        if (arg1 >= 30 && arg1 <= 33) {
            if (val == Commentary_GetPlateAppearanceCount(v)) {
                ret = 1;
            }
        } else if (val + 1 == Commentary_GetPlateAppearanceCount(v)) {
            ret = 1;
        }
    }
    return ret;
}

s32 Commentary_HasRunnerTaggedUp(s32 arg0) {
    s32 ret = 0;
    if (Commentary_IsRunnerIndex(arg0) != 0) {
        ret = (*(s16 *)((u8 *)gField + arg0 * 0xAC + 0x2262) >> 10) & 1;
    }
    return ret;
}

#pragma dont_inline on
s32 Commentary_IsRunnerIndex(u32 arg0) {
    s32 ret = 0;
    if (arg0 < 4) {
        ret = 1;
    }
    return ret;
}
#pragma dont_inline reset

s32 Commentary_IsRunnerOnFirst(s32 arg0) {
    s32 Commentary_GetRunnerPlace();
    return (Commentary_GetRunnerPlace(arg0) - 2) == 0;
}

s32 Commentary_GetRunnerPlace(s32 arg0) {
    s32 ret = 0;
    if (Commentary_IsRunnerIndex(arg0) != 0) {
        ret = *((s8 *)gField + arg0 * 0xAC + 0x225E);
    }
    return ret;
}

s32 Commentary_GetPlayerName(void *arg0, s32 arg1, s32 arg2) {
    s32 ret = 0;
    if (arg1 != 0) {
        if (Commentary_UsesFirstVoice(arg0) != 0) {
            if ((u32)arg2 == 1) {
                ret = Voice_GetExcitedName(Player_GetVoiceKey(arg1));
            } else {
                ret = Player_GetVoiceKey(arg1);
            }
        } else if ((u32)arg2 == 1) {
            ret = Voice_GetExcitedName(Voice_GetMainName(Player_GetVoiceKey(arg1)));
        } else {
            ret = Voice_GetMainName(Player_GetVoiceKey(arg1));
        }
    }
    return ret;
}

void Commentary_SetTeamName(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0) {
        *(s32 *)((u8 *)arg0 + 0x320) = Commentary_GetTeamNameA(arg0, arg1);
    } else {
        *(s32 *)((u8 *)arg0 + 0x320) = Commentary_GetTeamNameB(arg0, arg1);
    }
}

#pragma dont_inline on
void Commentary_AddPlayerName(void *arg0, void *arg1) {
    u8 *p = arg0;
    if (*(u32 *)(p + 0x334) < 4) {
        *(s32 *)(p + 0x324 + *(u32 *)(p + 0x334) * 4) = Commentary_GetPlayerName(arg0, (s32)arg1, 0);
        *(u32 *)(p + 0x334) += 1;
    }
}

s32 Commentary_GetTeamName(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0) {
        return Commentary_GetTeamNameA(arg0, arg1);
    }
    return Commentary_GetTeamNameB(arg0, arg1);
}

void Commentary_QueueTeamThenPhrase(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 v = Commentary_GetTeamName(arg0, arg1, arg3);
    if (Commentary_CountFreeEntries(arg0) >= 2 && v != 0) {
        Commentary_QueuePhrase(arg0, v);
        Commentary_QueuePhrase(arg0, arg2);
    }
}

void Commentary_QueuePhraseThenTeam(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 v = Commentary_GetTeamName(arg0, arg1, arg3);
    if (Commentary_CountFreeEntries(arg0) >= 2 && v != 0) {
        Commentary_QueuePhrase(arg0, arg2);
        Commentary_QueuePhrase(arg0, v);
    }
}

void Commentary_QueuePlayerThenPhrase(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 v = Commentary_GetPlayerName(arg0, arg1, arg3);
    if (v != 0) {
        if (Commentary_CountFreeEntries(arg0) >= 2 && v != 0) {
            if (((u8 *)arg0)[0x1E9] == 0) {
                Commentary_QueuePhrase(arg0, v);
            }
            Commentary_QueuePhrase(arg0, arg2);
        }
    }
}

void Commentary_QueuePhraseThenPlayer(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 v = Commentary_GetPlayerName(arg0, arg1, arg3);
    if (v != 0) {
        if (Commentary_CountFreeEntries(arg0) >= 2 && v != 0) {
            Commentary_QueuePhrase(arg0, arg2);
            if (((u8 *)arg0)[0x1E9] == 0) {
                Commentary_QueuePhrase(arg0, v);
            }
        }
    }
}

#pragma dont_inline reset

#pragma dont_inline on
void Commentary_QueueNameThenPhrase(u8 *arg0, s32 arg1, u8 arg2) {
    if (Commentary_CountFreeEntries(arg0) >= 2) {
        u32 n = *(u32 *)(arg0 + 0x334);
        if (n != 0) {
            u32 i = *(u32 *)(arg0 + 0x338);
            if (n > i) {
                s32 v;
                *(u32 *)(arg0 + 0x338) = i + 1;
                v = *(s32 *)(arg0 + 0x324 + i * 4);
                if (v != 0) {
                    if (arg2 == 1) {
                        v = Voice_GetExcitedName(v);
                    }
                    Commentary_QueuePhrase(arg0, v);
                    Commentary_QueuePhrase(arg0, arg1);
                }
            }
        }
    }
}
#pragma dont_inline reset

void Commentary_QueuePhraseThenName(u8 *arg0, s32 arg1, u32 arg2) {
    if (Commentary_CountFreeEntries(arg0) >= 2) {
        u32 n = *(u32 *)(arg0 + 0x334);
        if (n != 0) {
            u32 i = *(u32 *)(arg0 + 0x338);
            if (n > i) {
                s32 v;
                *(u32 *)(arg0 + 0x338) = i + 1;
                v = *(s32 *)(arg0 + 0x324 + i * 4);
                if (v != 0) {
                    if (arg2 == 1) {
                        v = Voice_GetExcitedName(v);
                    }
                    Commentary_QueuePhrase(arg0, arg1);
                    Commentary_QueuePhrase(arg0, v);
                }
            }
        }
    }
}

#pragma dont_inline on
void Commentary_QueueKeptTeamThenPhrase(u8 *arg0, s32 arg1) {
    if (Commentary_CountFreeEntries(arg0) >= 2) {
        Commentary_QueuePhrase(arg0, *(s32 *)(arg0 + 0x320));
        Commentary_QueuePhrase(arg0, arg1);
    }
}

void Commentary_QueuePhraseThenKeptTeam(u8 *arg0, s32 arg1) {
    if (Commentary_CountFreeEntries(arg0) >= 2) {
        s32 prev = *(s32 *)(arg0 + 0x320);
        Commentary_QueuePhrase(arg0, arg1);
        Commentary_QueuePhrase(arg0, prev);
    }
}

void Commentary_QueueFullPlayerThenPhrase(u8 *arg0, s32 arg1, s32 arg2) {
    if (Commentary_CountFreeEntries(arg0) >= 2 && arg1 != 0) {
        if (CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) {
            Commentary_QueueLifeVoiceThenPhrase(arg0, Player_GetVoiceKey(arg1), arg2);
        } else {
            Commentary_QueueFullVoiceThenPhrase(arg0, Player_GetVoiceKey(arg1), arg2);
        }
    }
}
#pragma dont_inline reset

void Commentary_QueueFullNameThenPhrase(u8 *arg0, s32 arg1) {
    if (Commentary_CountFreeEntries(arg0) >= 2) {
        u32 n = *(u32 *)(arg0 + 0x334);
        if (n != 0) {
            u32 i = *(u32 *)(arg0 + 0x338);
            if (n > i) {
                *(u32 *)(arg0 + 0x338) = i + 1;
                Commentary_QueueFullVoiceThenPhrase(arg0, *(s32 *)(arg0 + 0x324 + i * 4), arg1);
            }
        }
    }
}

#pragma use_lmw_stmw on
void Commentary_QueueFullVoiceThenPhrase(void *arg0, s32 arg1, s32 arg2) {
    s32 a = Voice_GetNameVariant(arg1, Commentary_UsesFirstVoice(arg0));
    s32 b = Voice_GetPairedName(arg1, Commentary_UsesFirstVoice(arg0));
    if (b != 0 && a != 0 && Commentary_CountFreeEntries(arg0) >= 3) {
        if (Commentary_UsesFirstVoice(arg0) != 0) {
            Commentary_QueuePhrase(arg0, b);
        }
        Commentary_QueuePhrase(arg0, a);
        Commentary_QueuePhrase(arg0, arg2);
    } else if (b == 0 && a != 0) {
        Commentary_QueuePhrase(arg0, a);
        Commentary_QueuePhrase(arg0, arg2);
    } else if (arg1 != 0) {
        if (Commentary_UsesFirstVoice(arg0) == 0) {
            arg1 = Voice_GetMainName(arg1);
        }
        Commentary_QueuePhrase(arg0, arg1);
        Commentary_QueuePhrase(arg0, arg2);
    }
}

#pragma use_lmw_stmw on
void Commentary_QueueLifeVoiceThenPhrase(void *arg0, s32 arg1, s32 arg2) {
    s32 a = Voice_GetNameVariant(arg1, Commentary_UsesFirstVoice(arg0));
    s32 b = Voice_GetPairedName(arg1, Commentary_UsesFirstVoice(arg0));
    s32 c = Commentary_GetLifeNickname(arg0, Commentary_UsesFirstVoice(arg0));
    if (c != 0) {
        b = c;
    }
    if (b != 0 && a != 0 && Commentary_CountFreeEntries(arg0) >= 3) {
        if (Commentary_UsesFirstVoice(arg0) != 0) {
            Commentary_QueuePhrase(arg0, b);
        }
        Commentary_QueuePhrase(arg0, a);
        Commentary_QueuePhrase(arg0, arg2);
    } else if (b == 0 && a != 0) {
        Commentary_QueuePhrase(arg0, a);
        Commentary_QueuePhrase(arg0, arg2);
    } else if (arg1 != 0) {
        if (Commentary_UsesFirstVoice(arg0) == 0) {
            arg1 = Voice_GetMainName(arg1);
        }
        Commentary_QueuePhrase(arg0, arg1);
        Commentary_QueuePhrase(arg0, arg2);
    }
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
void Commentary_QueuePhraseThenFullPlayer(u8 *arg0, s32 arg1, s32 arg2) {
    if (Commentary_CountFreeEntries(arg0) >= 2 && arg1 != 0) {
        if (CommentaryFacts_IsLifeMode(Commentary_GetFacts(arg0))) {
            Commentary_QueuePhraseThenLifeVoice(arg0, Player_GetVoiceKey(arg1), arg2);
        } else {
            Commentary_QueuePhraseThenFullVoice(arg0, Player_GetVoiceKey(arg1), arg2);
        }
    }
}
#pragma dont_inline reset
void Commentary_QueuePhraseThenFullVoice(void *arg0, s32 arg1, s32 arg2);
void Commentary_QueuePhraseThenFullName(u8 *arg0, s32 arg1) {
    if (Commentary_CountFreeEntries(arg0) >= 2) {
        u32 n = *(u32 *)(arg0 + 0x334);
        if (n != 0) {
            u32 i = *(u32 *)(arg0 + 0x338);
            if (n > i) {
                *(u32 *)(arg0 + 0x338) = i + 1;
                Commentary_QueuePhraseThenFullVoice(arg0, *(s32 *)(arg0 + 0x324 + i * 4), arg1);
            }
        }
    }
}

void Commentary_QueuePhraseThenLifeVoice(void *arg0, s32 arg1, s32 arg2) {
    s32 a = Voice_GetNameVariant(arg1, Commentary_UsesFirstVoice(arg0));
    s32 b = Voice_GetPairedName(arg1, Commentary_UsesFirstVoice(arg0));
    s32 c = Commentary_GetLifeNickname(arg0, Commentary_UsesFirstVoice(arg0));
    if (c != 0) {
        b = c;
    }
    if (b != 0 && a != 0 && Commentary_CountFreeEntries(arg0) >= 3) {
        Commentary_QueuePhrase(arg0, arg2);
        if (Commentary_UsesFirstVoice(arg0) != 0) {
            Commentary_QueuePhrase(arg0, b);
        }
        Commentary_QueuePhrase(arg0, a);
    } else if (b == 0 && a != 0) {
        Commentary_QueuePhrase(arg0, arg2);
        Commentary_QueuePhrase(arg0, a);
    } else if (arg1 != 0) {
        if (Commentary_UsesFirstVoice(arg0) == 0) {
            arg1 = Voice_GetMainName(arg1);
        }
        Commentary_QueuePhrase(arg0, arg2);
        Commentary_QueuePhrase(arg0, arg1);
    }
}

void Commentary_QueuePhraseThenFullVoice(void *arg0, s32 arg1, s32 arg2) {
    s32 a = Voice_GetNameVariant(arg1, Commentary_UsesFirstVoice(arg0));
    s32 b = Voice_GetPairedName(arg1, Commentary_UsesFirstVoice(arg0));
    if (b != 0 && a != 0 && Commentary_CountFreeEntries(arg0) >= 3) {
        Commentary_QueuePhrase(arg0, arg2);
        if (Commentary_UsesFirstVoice(arg0) != 0) {
            Commentary_QueuePhrase(arg0, b);
        }
        Commentary_QueuePhrase(arg0, a);
    } else if (b == 0 && a != 0) {
        Commentary_QueuePhrase(arg0, arg2);
        Commentary_QueuePhrase(arg0, a);
    } else if (arg1 != 0) {
        if (Commentary_UsesFirstVoice(arg0) == 0) {
            arg1 = Voice_GetMainName(arg1);
        }
        Commentary_QueuePhrase(arg0, arg2);
        Commentary_QueuePhrase(arg0, arg1);
    }
}

void Commentary_QueuePairedNameThenPhrase(u8 *arg0, s32 arg1, u32 arg2) {
    if (Commentary_CountFreeEntries(arg0) >= 2) {
        u32 n = *(u32 *)(arg0 + 0x334);
        if (n != 0) {
            if (n > *(u32 *)(arg0 + 0x338)) {
                s32 v = Voice_GetPairedName(*(void **)(arg0 + 0x324 + *(u32 *)(arg0 + 0x338) * 4), Commentary_UsesFirstVoice(arg0));
                if (v != 0) {
                    *(u32 *)(arg0 + 0x338) = *(u32 *)(arg0 + 0x338) + 1;
                    if (arg2 == 1) {
                        v = Voice_GetExcitedName(v);
                    }
                    Commentary_QueuePhrase(arg0, v);
                    Commentary_QueuePhrase(arg0, arg1);
                } else {
                    Commentary_QueueNameThenPhrase(arg0, arg1, arg2);
                }
            }
        }
    }
}

void Commentary_QueuePhraseThenPairedName(u8 *arg0, s32 arg1, u32 arg2) {
    if (Commentary_CountFreeEntries(arg0) >= 2) {
        u32 n = *(u32 *)(arg0 + 0x334);
        if (n != 0) {
            if (n > *(u32 *)(arg0 + 0x338)) {
                s32 v = Voice_GetPairedName(*(void **)(arg0 + 0x324 + *(u32 *)(arg0 + 0x338) * 4), Commentary_UsesFirstVoice(arg0));
                if (v != 0) {
                    *(u32 *)(arg0 + 0x338) = *(u32 *)(arg0 + 0x338) + 1;
                    if (arg2 == 1) {
                        v = Voice_GetExcitedName(v);
                    }
                    Commentary_QueuePhrase(arg0, arg1);
                    Commentary_QueuePhrase(arg0, v);
                } else {
                    Commentary_QueueNameThenPhrase(arg0, arg1, arg2);
                }
            }
        }
    }
}

#pragma dont_inline on
void *Commentary_Say(void *arg0, void *arg1) {
    u32 v = (u32)arg1;
    switch (v) {
    case 0:
        return;
    case 0x407: case 0x408: case 0x409: case 0x40a:
    case 0x40f: case 0x410: case 0x411:
    case 0x413:
    case 0x1021:
        Commentary_CancelQueue(arg0);
        Sound_PlayEffect(Engine_GetSound(), v);
        return;
    default:
        ((void (*)(void))Commentary_QueueLine)();
        return;
    }
}
#pragma dont_inline reset

#pragma dont_inline reset
void (Commentary_QueueLine)(void *self, u32 code) {
    s32 low;
    u32 hi;
    u8 flag = 0;
    if (code == 0x1FFFF) return;
    low = code & 0x1FFFF;
    hi = code & 0xFFFE0000;
    if (code & 0x01000000) flag = 1;
    switch (hi & 0x02F00000) {
    case 0x500000: ((void (*)(void *, void *, s32, s32))Commentary_QueueTeamThenPhrase)(self, ((void *(*)(void))Commentary_GetBattingTeam)(), low, flag); break;
    case 0x2500000: ((void (*)(void *, void *, s32, s32))Commentary_QueuePhraseThenTeam)(self, ((void *(*)(void))Commentary_GetBattingTeam)(), low, flag); break;
    case 0x600000: ((void (*)(void *, void *, s32, s32))Commentary_QueueTeamThenPhrase)(self, ((void *(*)(void))Commentary_GetFieldingTeam)(), low, flag); break;
    case 0x2600000: ((void (*)(void *, void *, s32, s32))Commentary_QueuePhraseThenTeam)(self, ((void *(*)(void))Commentary_GetFieldingTeam)(), low, flag); break;
    case 0x300000: ((void (*)(void *, void *, s32, s32))Commentary_QueuePlayerThenPhrase)(self, ((void *(*)(void))Commentary_GetBatter)(), low, flag); break;
    case 0x2300000: ((void (*)(void *, void *, s32, s32))Commentary_QueuePhraseThenPlayer)(self, ((void *(*)(void))Commentary_GetBatter)(), low, flag); break;
    case 0x400000: ((void (*)(void *, void *, s32, s32))Commentary_QueuePlayerThenPhrase)(self, ((void *(*)(void))Commentary_GetPitcher)(), low, flag); break;
    case 0x2400000: ((void (*)(void *, void *, s32, s32))Commentary_QueuePhraseThenPlayer)(self, ((void *(*)(void))Commentary_GetPitcher)(), low, flag); break;
    case 0x100000: ((void (*)(void *, s32, s32))Commentary_QueueNameThenPhrase)(self, low, flag); break;
    case 0x2100000: ((void (*)(void *, s32, s32))Commentary_QueuePhraseThenName)(self, low, flag); break;
    case 0x200000: ((void (*)(void *, s32, s32))Commentary_QueueKeptTeamThenPhrase)(self, low, flag); break;
    case 0x2200000: ((void (*)(void *, s32, s32))Commentary_QueuePhraseThenKeptTeam)(self, low, flag); break;
    case 0x700000: ((void (*)(void *, s32, s32))Commentary_QueueFullPlayerThenPhrase)(self, ((s32 (*)(void))Commentary_GetBatter)(), low); break;
    case 0x2700000: ((void (*)(void *, s32, s32))Commentary_QueuePhraseThenFullPlayer)(self, ((s32 (*)(void))Commentary_GetBatter)(), low); break;
    case 0x800000: ((void (*)(void *, s32, s32))Commentary_QueuePairedNameThenPhrase)(self, low, flag); break;
    case 0x2800000: ((void (*)(void *, s32, s32))Commentary_QueuePhraseThenPairedName)(self, low, flag); break;
    case 0x900000: ((void (*)(void *, s32))Commentary_QueueFullNameThenPhrase)(self, low); break;
    case 0x2900000: ((void (*)(void *, s32))Commentary_QueuePhraseThenFullName)(self, low); break;
    default: ((void (*)(void *, s32))Commentary_QueuePhrase)(self, low); break;
    }
}


#pragma dont_inline on
void *Commentary_GetBattingTeam(void) {
    return lbl_1_bss_12068[0];
}
#pragma dont_inline reset

void *Commentary_GetFieldingTeam(void) {
    return lbl_1_bss_12068[1];
}

s32 Commentary_GetBatter(void) {
    return *(s32 *)(gMatch + 0x19F10);
}

s32 Commentary_GetPitcher(void) {
    return *(s32 *)(gMatch + 0x19FA0);
}

void Commentary_SayInjury(void *arg0, void *arg1) {
    if (arg1 != 0) {
        Commentary_AddPlayerName(arg0, arg1);
        Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, lbl_1_data_3D838));
    }
}

void *Commentary_SayInjuryResult(void *arg0, void *arg1, s32 arg2) {
    void *var_r31;
    if (arg2 != 0) {
        var_r31 = Commentary_PickPhraseOfList(arg0, (u8 *)lbl_1_data_3D85C);
    } else {
        var_r31 = Commentary_PickPhraseOfList(arg0, lbl_1_data_3D848);
    }
    if (arg1 != 0) {
        Commentary_AddPlayerName(arg0, arg1);
    }
    return Commentary_Say(arg0, var_r31);
}

s32 Commentary_IsBallHeld(void) {
    extern void *gField;
    return ((u8 *)gField)[0x3202] == 1;
}

s32 Commentary_IsFoul(void) {
    extern void *gField;
    return ((u8 *)gField)[8] == 1;
}

s32 Commentary_HasFairMark(void) {
    return *(s16 *)((u8 *)gField + 6) != 0;
}

s32 Commentary_IsOverFence(void) {
    return ((s8 *)gField)[9] == 1;
}

s32 Commentary_HasBounced(void) {
    return ((u8 *)gField)[0x31FE] != 0;
}

u8 Commentary_HasBatTouchedBall(void) {
    return gAtBat[0x3768A];
}

extern s32 Commentary_IsInfieldNormal(void);
extern s32 Commentary_HasInfieldMoved(void);
extern s32 Commentary_IsOutfieldIn(void);
extern s32 Commentary_IsOutfieldDeep(void);
extern s32 Commentary_HasOutfieldMoved(void);
void Commentary_UpdateFormationNotes(u8 *arg0) {
    if (Commentary_IsAtBat() != 0) {
        if (arg0[0x1BC] == 0 && Commentary_IsInfieldNormal() == 0) {
            if (Commentary_HasInfieldMoved() != 0) {
                arg0[0x1BD] = 1;
            }
        } else {
            arg0[0x1BD] = 0;
        }
        if (arg0[0x1BE] == 0 && (Commentary_IsOutfieldIn() != 0 || Commentary_IsOutfieldDeep() != 0)) {
            if (Commentary_HasOutfieldMoved() != 0) {
                arg0[0x1BF] = 1;
            }
        } else {
            arg0[0x1BF] = 0;
        }
    }
}

s32 Commentary_IsInfieldNormal(void) { return gMatch[0x55] == 0; }

s32 Commentary_HasInfieldMoved(void) {
    s32 ret = 0;
    if (*(f32 *)(gAtBat + 0x37A1C) != lbl_1_rodata_13298 || *(f32 *)(gAtBat + 0x37A24) != lbl_1_rodata_13298) {
        ret = 1;
    }
    if (*(f32 *)(gAtBat + 0x37A40) != lbl_1_rodata_13298 || *(f32 *)(gAtBat + 0x37A48) != lbl_1_rodata_13298) {
        ret = 1;
    }
    if (*(f32 *)(gAtBat + 0x37A64) != lbl_1_rodata_13298 || *(f32 *)(gAtBat + 0x37A6C) != lbl_1_rodata_13298) {
        ret = 1;
    }
    if (*(f32 *)(gAtBat + 0x37A88) != lbl_1_rodata_13298 || *(f32 *)(gAtBat + 0x37A90) != lbl_1_rodata_13298) {
        ret = 1;
    }
    return ret;
}

s32 Commentary_IsOutfieldIn(void) { return gMatch[0x56] == 1; }

s32 Commentary_IsOutfieldDeep(void) { return gMatch[0x56] == 2; }

s32 Commentary_HasOutfieldMoved(void) {
    s32 ret = 0;
    if (*(f32 *)(gAtBat + 0x37AAC) != lbl_1_rodata_13298 || *(f32 *)(gAtBat + 0x37AB4) != lbl_1_rodata_13298) {
        ret = 1;
    }
    if (*(f32 *)(gAtBat + 0x37AD0) != lbl_1_rodata_13298 || *(f32 *)(gAtBat + 0x37AD8) != lbl_1_rodata_13298) {
        ret = 1;
    }
    if (*(f32 *)(gAtBat + 0x37AF4) != lbl_1_rodata_13298 || *(f32 *)(gAtBat + 0x37AFC) != lbl_1_rodata_13298) {
        ret = 1;
    }
    return ret;
}

void Commentary_NoteHomeRunDistance(void *arg0) {
    s32 idx = Commentary_GetFirstTeam() != (s32)Commentary_GetBattingTeam();
    f32 f = Commentary_GetHitDistance();
    f32 *p = (f32 *)((u8 *)arg0 + idx * 0xA0);
    p[Commentary_GetBatterSlot() + 0xF] = f;
}

#pragma dont_inline on
s32 Commentary_GetFirstTeam(void) { return (s32)(gMatch + 0x6D8); }
#pragma dont_inline reset

s32 Commentary_GetBatterSlot(void) {
    s32 ret = 0;
    if (gMatch != 0) {
        ret = gMatch[0x19F08];
    }
    return ret;
}

f32 Commentary_GetHitDistance(void) { return *(f32 *)(gMatch + 0xA4); }

void Commentary_AddVoiceName(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    if (*(u32 *)(self + 0x334) < 4) {
        void *r = (void *)Voice_GetMainName(arg1);
        s32 i = *(s32 *)(self + 0x334);
        *(s32 *)(self + 0x334) = i + 1;
        *(void **)(self + i * 4 + 0x324) = r;
    }
}

u32 Commentary_GetKeptName(void *arg0, u32 arg1) {
    u32 ret = 0;
    if (arg1 < 4 && *(u32 *)((u8 *)arg0 + 0x334) < 4) {
        ret = *(u32 *)((u8 *)arg0 + arg1 * 4 + 0x324);
    }
    return ret;
}
extern void *lbl_1_data_3D7E8[];
s32 CommentaryFacts_GetMemberId(void *, void *); s32 CommentaryFacts_GetWinningHomeRuns(void *, u16); s32 CommentaryFacts_GetMonthHomeRuns(void *, u16);
s32 CommentaryFacts_GetHomeRunRank(void *, u16, u32); s32 CommentaryFacts_GetAverageRank(void *, u16, u32); s32 CommentaryFacts_GetRunsBattedInRank(void *, u16, u32); s32 CommentaryFacts_CountRookieOfMonthRun(void *, u16); s32 CommentaryFacts_GetMonth(void *); s32 CommentaryFacts_CountMonthlyAwardRun(void *, u16); s32 CommentaryFacts_CountMonthsAwardedInBothLeagues(void *, u16); s32 CommentaryFacts_GetWinningHits(void *, u16); s32 CommentaryFacts_GetGrandSlams(void *, void *); s32 CommentaryFacts_GetProYears(void *, s32);
s32 CommentaryFacts_IsHitsLeader(void *, u16, u32); s32 CommentaryFacts_IsMajorsHitsLeader(void *, u16, u32); u32 CommentaryFacts_GetDayOfMonth(void *); u32 CommentaryFacts_GetAtBats(void *, u16); s32 CommentaryFacts_WonRookieOfMonth(void *, u16, u32, u32); s32 CommentaryFacts_WonMonthlyAward(void *, u16, u32, u32);
s32 CommentaryFacts_WonMvp(void *, u16);
s32 CommentaryFacts_WonBestPitcherAward(void *, u16);
s32 CommentaryFacts_WonWinsTitle(void *, u16);
s32 fn_1_26C644(void *, u16);
s32 fn_1_26C6C8(void *, u16);
s32 CommentaryFacts_WonBestBatterAward(void *, u16);
s32 CommentaryFacts_WonTripleCrown(void *, u16);
s32 CommentaryFacts_WonHomeRunAndAverageTitles(void *, u16);
s32 CommentaryFacts_WonHomeRunAndRunsBattedInTitles(void *, u16);
s32 CommentaryFacts_WonAverageAndRunsBattedInTitles(void *, u16);
s32 CommentaryFacts_WonHomeRunTitle(void *, u16);
s32 CommentaryFacts_WonAverageTitle(void *, u16);
s32 CommentaryFacts_WonRunsBattedInTitle(void *, u16);
s32 CommentaryFacts_WonStealsTitle(void *, u16);
s32 fn_1_26A020(void *, u16);
#define T5248(o) (data + (o))
#pragma dont_inline on
typedef struct { u8 b[0x2C]; } E185248;
typedef struct { u8 pad[0xF8]; E185248 e[1]; } R185248;
#pragma dont_inline on
u8 lbl_1_data_3D838[16] = { 0, 16, 64, 104, 0, 1, 255, 255, 0, 16, 200, 82, 0, 1, 255, 255 };
u8 lbl_1_data_3D848[20] = { 0, 0, 64, 107, 0, 0, 64, 108, 0, 1, 255, 255, 0, 0, 200, 85, 0, 1, 255, 255 };
u32 lbl_1_data_3D85C[] = {
    0x0000406D, 0x0000406E, 0x0001FFFF, 0x0000C857, 0x0001FFFF
};
u32 lbl_1_data_3D870[] = {
    0x0290614B, 0x02906153, 0x0290615B, 0x0001FFFF, 0x0290E85E, 0x0290E866,
    0x0001FFFF, 0x0290614C, 0x02906154, 0x0290615C, 0x0001FFFF, 0x0290E85F,
    0x0290E867, 0x0001FFFF, 0x0290614D, 0x02906155, 0x0290615D, 0x0001FFFF,
    0x0290E860, 0x0290E868, 0x0001FFFF, 0x0290614E, 0x02906156, 0x0290615E,
    0x0001FFFF, 0x0290E861, 0x0290E869, 0x0001FFFF, 0x0290614F, 0x02906157,
    0x0290615F, 0x0001FFFF, 0x0290E862, 0x0290E86A, 0x0001FFFF, 0x02906150,
    0x02906158, 0x02906160, 0x0001FFFF, 0x0290E863, 0x0290E86B, 0x0001FFFF,
    0x02906151, 0x02906159, 0x02906161, 0x0001FFFF, 0x0290E864, 0x0290E86C,
    0x0001FFFF, 0x02906152, 0x0290615A, 0x02906162, 0x0001FFFF, 0x0290E865,
    0x0290E86D, 0x0001FFFF, 0x00000000, 0x00000000, 0x00006F23, 0x00006F24,
    0x00006F25, 0x00006F26, 0x0001FFFF, 0x00000000, 0x00000000, 0x0000F798,
    0x0000F799, 0x0000F79A, 0x0000F79B, 0x0001FFFF, 0x00006ED4, 0x0001FFFF,
    0x0000F749, 0x0001FFFF, 0x00006ED3, 0x0001FFFF, 0x0000F748, 0x0001FFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00006F42,
    0x00006F43, 0x00006F44, 0x00006F45, 0x00006F46, 0x00006F47, 0x0001FFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x0000F7B7,
    0x0000F7B8, 0x0000F7B9, 0x0000F7BA, 0x0000F7BB, 0x0000F7BC, 0x0001FFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00006F48,
    0x00006F49, 0x00006F4A, 0x00006F4B, 0x00006F4C, 0x00006F4D, 0x0001FFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x0000F7BD,
    0x0000F7BE, 0x0000F7BF, 0x0000F7C0, 0x0000F7C1, 0x0000F7C2, 0x0001FFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00006F4E,
    0x00006F4F, 0x00006F50, 0x00006F51, 0x00006F52, 0x00006F53, 0x0001FFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x0000F7C3,
    0x0000F7C4, 0x0000F7C5, 0x0000F7C6, 0x0000F7C7, 0x0000F7C8, 0x0001FFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00006F54,
    0x00006F55, 0x00006F56, 0x00006F57, 0x00006F58, 0x00006F59, 0x0001FFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x0000F7C9,
    0x0000F7CA, 0x0000F7CB, 0x0000F7CC, 0x0000F7CD, 0x0000F7CE, 0x0001FFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00006F5A,
    0x00006F5B, 0x00006F5C, 0x00006F5D, 0x00006F5E, 0x00006F5F, 0x0001FFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x0000F7CF,
    0x0000F7D0, 0x0000F7D1, 0x0000F7D2, 0x0000F7D3, 0x0000F7D4, 0x0001FFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00006F60,
    0x00006F61, 0x00006F62, 0x00006F63, 0x00006F64, 0x00006F65, 0x0001FFFF,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x0000F7D5,
    0x0000F7D6, 0x0000F7D7, 0x0000F7D8, 0x0000F7D9, 0x0000F7DA, 0x0001FFFF,
    0x00000000, 0x00006F1A, 0x00006F1B, 0x00006F1C, 0x00006F1D, 0x00006F1E,
    0x0001FFFF, 0x00000000, 0x0000F78F, 0x0000F790, 0x0000F791, 0x0000F792,
    0x0000F793, 0x0001FFFF, 0x00000000, 0x00000000, 0x00006F0C, 0x00006F0D,
    0x0001FFFF, 0x00000000, 0x00000000, 0x0000F781, 0x0000F782, 0x0001FFFF,
    0x00000000, 0x00000000, 0x00006F07, 0x00006F08, 0x00006F09, 0x00006F0A,
    0x0001FFFF, 0x00000000, 0x00000000, 0x0000F77C, 0x0000F77D, 0x0000F77E,
    0x0000F77F, 0x0001FFFF, 0x00000000, 0x00000000, 0x00006FEE, 0x00006FEF,
    0x00006FF0, 0x00006FF1, 0x0001FFFF, 0x00000000, 0x00000000, 0x00006FF2,
    0x00006FF3, 0x00006FF4, 0x00006FF5, 0x00000000, 0x00006FF6, 0x0001FFFF,
    0x00000000, 0x0001FFFF, 0x00006FF7, 0x0001FFFF, 0x00000000, 0x0001FFFF,
    0x00006FF8, 0x0001FFFF, 0x00000000, 0x0001FFFF, 0x00006FF9, 0x0001FFFF,
    0x00000000, 0x0001FFFF, 0x00006FFA, 0x0001FFFF, 0x00000000, 0x0001FFFF,
    0x00006FE9, 0x0001FFFF, 0x0000F85E, 0x0001FFFF, 0x00006FEA, 0x0001FFFF,
    0x0000F85F, 0x0001FFFF, 0x00006FEB, 0x0001FFFF, 0x0000F860, 0x0001FFFF,
    0x00006FEC, 0x0001FFFF, 0x0000F861, 0x0001FFFF, 0x00006FED, 0x0001FFFF,
    0x0000F862, 0x0001FFFF, 0x00000000, 0x00000000, 0x00006FDF, 0x00006FE0,
    0x00006FE1, 0x00006FE2, 0x0001FFFF, 0x00000000, 0x0001FFFF, 0x00000000,
    0x00000000, 0x00006FE4, 0x00006FE5, 0x00006FE6, 0x00006FE7, 0x0001FFFF,
    0x00000000, 0x0001FFFF, 0x00000000, 0x00000000, 0x00006ED5, 0x00006ED6,
    0x00006ED7, 0x00006ED8, 0x0001FFFF, 0x00000000, 0x00000000, 0x0000F74A,
    0x0000F74B, 0x0000F74C, 0x0000F74D, 0x0001FFFF, 0x00000000, 0x00000000,
    0x00006F1F, 0x00006F20, 0x00006F21, 0x00006F22, 0x0001FFFF, 0x00000000,
    0x00000000, 0x0000F794, 0x0000F795, 0x0000F796, 0x0000F797, 0x0001FFFF,
    0x0000719A, 0x0001FFFF, 0x0000F9B3, 0x0001FFFF, 0x000072BB, 0x0001FFFF,
    0x0000F9FD, 0x0001FFFF, 0x00007130, 0x00007263, 0x0001FFFF, 0x0000FA12,
    0x0000F998, 0x0001FFFF, 0x00007263, 0x0001FFFF, 0x0000FA12, 0x0001FFFF,
    0x0000726D, 0x0001FFFF, 0x0000FA13, 0x0001FFFF, 0x00007279, 0x0001FFFF,
    0x0000FA15, 0x0001FFFF, 0x00007131, 0x0001FFFF, 0x0000F999, 0x0001FFFF,
    0x00007133, 0x0001FFFF, 0x0000F99B, 0x0001FFFF, 0x00007134, 0x0001FFFF,
    0x0000F99C, 0x0001FFFF, 0x00007137, 0x0001FFFF, 0x0000F99F, 0x0001FFFF,
    0x00007138, 0x0001FFFF, 0x0000F9A0, 0x0001FFFF, 0x00007139, 0x0001FFFF,
    0x0000F9A1, 0x0001FFFF, 0x0000713A, 0x0001FFFF, 0x0000F9A2, 0x0001FFFF,
    0x00007132, 0x0001FFFF, 0x0000F99A, 0x0001FFFF, 0x00007136, 0x0001FFFF,
    0x0000F99E, 0x0001FFFF, 0x00000000, 0x00000000, 0x00006FB3, 0x00006FB4,
    0x00006FB5, 0x00006FB6, 0x00006FB7, 0x00006FB8, 0x00006FB9, 0x00006FBA,
    0x00006FBB, 0x00006FBC, 0x00006FBD, 0x00006FBE, 0x00006FBF, 0x00006FC0,
    0x00006FC1, 0x00006FC2, 0x00006FC3, 0x00006FC4, 0x00006FC5, 0x00006FC6,
    0x00006FC7, 0x00006FC8, 0x00006FC9, 0x00006FCA, 0x0001FFFF, 0x00000000,
    0x0001FFFF
};

void Commentary_SayStartingFielder(void *arg0, s32 arg1_, s32 arg2) {
    u8 *data = (u8 *)&(*(Entry3AFD0 *)lbl_1_data_3D7E8);
    s32 arg1 = arg1_;
    s32 v;
    u8 *p;
    u32 n;
    u32 a, b, c, d, e, f, g, h, i, j, k;
    if (arg1 != 0) {
        Commentary_AddPlayerName(arg0, (void *)arg1);
        switch ((u32)arg2) {
        case 2:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x88)));
            break;
        case 3:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0xA4)));
            break;
        case 4:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0xC0)));
            break;
        case 5:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0xDC)));
            break;
        case 6:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0xF8)));
            break;
        case 7:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x114)));
            break;
        case 8:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x130)));
            break;
        case 9:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x14C)));
            break;
        }
        if ((CommentaryFacts_IsSeasonMode(Commentary_GetFacts(arg0)) != 0 || ((s32 (*)())CommentaryFacts_IsLifeMode)(Commentary_GetFacts(arg0)) != 0) && CommentaryFacts_IsRegularSeasonGame(Commentary_GetFacts(arg0)) != 0) {
            if (Commentary_IsBottomHalf() != 0) {
                p = (u8 *)&((R185248 *)Commentary_GetVisitorTeam())->e[gMatch[arg2 * 0x18 + 0x19F80]];
                n = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetVisitorTeam());
            } else {
                p = (u8 *)&((R185248 *)Commentary_GetHomeTeam())->e[gMatch[arg2 * 0x18 + 0x19F80]];
                n = CommentaryFacts_GetTeamLeague(Commentary_GetFacts(arg0), Commentary_GetHomeTeam());
            }
            v = CommentaryFacts_GetMemberId(Commentary_GetFacts(arg0), p);
            a = (u16)CommentaryFacts_GetWinningHomeRuns(Commentary_GetFacts(arg0), v);
            b = *(u8 *)(*(u8 **)(p + 0x14) + 0xA) + CommentaryFacts_GetMonthHomeRuns(Commentary_GetFacts(arg0), v);
            c = CommentaryFacts_GetHomeRunRank(Commentary_GetFacts(arg0), v, n);
            d = CommentaryFacts_GetAverageRank(Commentary_GetFacts(arg0), v, n);
            e = CommentaryFacts_GetRunsBattedInRank(Commentary_GetFacts(arg0), v, n);
            f = CommentaryFacts_CountRookieOfMonthRun(Commentary_GetFacts(arg0), v);
            g = CommentaryFacts_GetMonth(Commentary_GetFacts(arg0));
            h = CommentaryFacts_CountMonthlyAwardRun(Commentary_GetFacts(arg0), v);
            i = CommentaryFacts_CountMonthsAwardedInBothLeagues(Commentary_GetFacts(arg0), v);
            j = (u16)CommentaryFacts_GetWinningHits(Commentary_GetFacts(arg0), v);
            k = (u16)CommentaryFacts_GetGrandSlams(Commentary_GetFacts(arg0), p);
            arg1 = CommentaryFacts_GetProYears(Commentary_GetFacts(arg0), arg1);
            if (2 <= a && a <= 5) {
                Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x168), a));
                return;
            }
            if (CommentaryFacts_IsHitsLeader(Commentary_GetFacts(arg0), v, n) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x1A0)));
                return;
            }
            if (CommentaryFacts_IsMajorsHitsLeader(Commentary_GetFacts(arg0), v, n) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x1B0)));
                return;
            }
            if (5 <= b && b <= 10 && CommentaryFacts_GetDayOfMonth(Commentary_GetFacts(arg0)) < 15) {
                switch (g) {
                case 4:
                    Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x1C0), b));
                    break;
                case 5:
                    Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x220), b));
                    break;
                case 6:
                    Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x280), b));
                    break;
                case 7:
                    Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x2E0), b));
                    break;
                case 8:
                    Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x340), b));
                    break;
                case 9:
                    Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x3A0), b));
                    break;
                }
                return;
            }
            if (1 <= c && c <= 5 && CommentaryFacts_GetAtBats(Commentary_GetFacts(arg0), v) > 100) {
                Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x400), c));
                return;
            }
            if (2 <= d && d <= 3 && CommentaryFacts_GetAtBats(Commentary_GetFacts(arg0), v) > 100) {
                Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x438), d));
                return;
            }
            if (2 <= e && e <= 3 && CommentaryFacts_GetAtBats(Commentary_GetFacts(arg0), v) > 100) {
                Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x460), e));
                return;
            }
            if (2 <= f && f <= 5) {
                Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x498), f));
                return;
            }
            if (CommentaryFacts_WonRookieOfMonth(Commentary_GetFacts(arg0), v, g, n) != 0) {
                switch (g) {
                case 5:
                    Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x4D0)));
                    break;
                case 6:
                    Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x4E0)));
                    break;
                case 7:
                    Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x4F0)));
                    break;
                case 8:
                    Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x500)));
                    break;
                case 9:
                    Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x510)));
                    break;
                }
                return;
            }
            if (CommentaryFacts_WonMonthlyAward(Commentary_GetFacts(arg0), v, n, g) != 0) {
                switch (g) {
                case 5:
                    Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x520)));
                    break;
                case 6:
                    Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x530)));
                    break;
                case 7:
                    Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x540)));
                    break;
                case 8:
                    Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x550)));
                    break;
                case 9:
                    Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x560)));
                    break;
                }
                return;
            }
            if (2 <= h && h <= 5) {
                Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x570), h));
                return;
            }
            if (2 <= i && i <= 5) {
                Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x594), i));
                return;
            }
            if (2 <= j && j <= 5) {
                Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x5B8), j));
                return;
            }
            if (2 <= k && k <= 5) {
                Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x5F0), k));
                return;
            }
            if (CommentaryFacts_WonMvp(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x628)));
                return;
            }
            if (CommentaryFacts_WonBestPitcherAward(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x638)));
                return;
            }
            if (CommentaryFacts_WonWinsTitle(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x648)));
                return;
            }
            if (fn_1_26C644(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x660)));
                return;
            }
            if (fn_1_26C6C8(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x670)));
                return;
            }
            if (CommentaryFacts_WonBestBatterAward(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x680)));
                return;
            }
            if (CommentaryFacts_WonTripleCrown(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x6F0)));
                return;
            }
            if (CommentaryFacts_WonHomeRunAndAverageTitles(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x6D0)));
                return;
            }
            if (CommentaryFacts_WonHomeRunAndRunsBattedInTitles(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x6E0)));
                return;
            }
            if (CommentaryFacts_WonAverageAndRunsBattedInTitles(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x6C0)));
                return;
            }
            if (CommentaryFacts_WonHomeRunTitle(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x6A0)));
                return;
            }
            if (CommentaryFacts_WonAverageTitle(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x690)));
                return;
            }
            if (CommentaryFacts_WonRunsBattedInTitle(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x6B0)));
                return;
            }
            if (CommentaryFacts_WonStealsTitle(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x710)));
                return;
            }
            if (fn_1_26A020(Commentary_GetFacts(arg0), v) != 0) {
                Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, T5248(0x700)));
                return;
            }
            if ((u32)arg1 >= 2 && (u32)arg1 <= 25) {
                Commentary_Say(arg0, (void *)Commentary_GetPhraseOfList(arg0, (u32 *)T5248(0x720), arg1));
            }
        }
    }
}
#pragma dont_inline reset


s32 Commentary_IsBottomHalf(void) { return gMatch[2] == 1; }

void *Commentary_GetVisitorTeam(void) {
    return lbl_1_bss_12068[2];
}

void *Commentary_GetHomeTeam(void) {
    return lbl_1_bss_12068[3];
}

extern u8 lbl_1_data_3DFA8[];
void Commentary_SayFielderLeaving(void *arg0, void *arg1) {
    if (arg1 != 0) {
        Commentary_AddPlayerName(arg0, arg1);
        Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, lbl_1_data_3DFA8));
    }
}
u8 lbl_1_data_3DFA8[144] = {
    0, 16, 64, 21, 0, 1, 255, 255, 0, 0, 0, 0, 0, 1, 255, 255, 0, 16, 64, 22, 0, 1, 255, 255, 0, 0, 0, 0, 0, 1, 255,
    255, 0, 16, 64, 23, 0, 1, 255, 255, 0, 0, 0, 0, 0, 1, 255, 255, 0, 16, 64, 24, 0, 1, 255, 255, 0, 0, 0, 0, 0, 1,
    255, 255, 0, 16, 64, 25, 0, 1, 255, 255, 0, 0, 0, 0, 0, 1, 255, 255, 0, 16, 64, 26, 0, 1, 255, 255, 0, 0, 0, 0,
    0, 1, 255, 255, 0, 16, 64, 27, 0, 1, 255, 255, 0, 0, 0, 0, 0, 1, 255, 255, 0, 16, 64, 28, 0, 1, 255, 255, 0, 0,
    0, 0, 0, 1, 255, 255, 0, 16, 64, 29, 0, 1, 255, 255, 0, 0, 0, 0, 0, 1, 255, 255
};


void Commentary_SayFielderEntering(void *arg0, void *arg1, u32 arg2) {
    extern void *lbl_1_data_3D7E8[];
    u8 *data = (u8 *)&(*(Entry3AFD0 *)lbl_1_data_3D7E8);

    if (arg1 != NULL) {
        Commentary_AddPlayerName(arg0, arg1);
        switch (arg2) {
        case 0:
        case 1:
            break;
        case 2:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, data + 0x7D0));
            break;
        case 3:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, data + 0x7E0));
            break;
        case 4:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, data + 0x7F0));
            break;
        case 5:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, data + 0x800));
            break;
        case 6:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, data + 0x810));
            break;
        case 7:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, data + 0x820));
            break;
        case 8:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, data + 0x830));
            break;
        case 9:
            Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, data + 0x840));
            break;
        }
    }
}

extern u8 lbl_1_data_3E060[];
void *Commentary_PickPhraseOfList(void *arg0, void *arg1);
void *Commentary_Say(void *arg0, void *arg1);
void fn_1_1954C4();
void *Commentary_SayFewFielderChanges(void *arg0) {
    return Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, lbl_1_data_3E060));
}

extern u8 lbl_1_data_3E070[];
void *Commentary_SayManyFielderChanges(void *arg0) {
    return Commentary_Say(arg0, Commentary_PickPhraseOfList(arg0, lbl_1_data_3E070));
}

void Commentary_NoteMatchEnd(void) {
    fn_1_1954C4();
}
u8 lbl_1_data_3E060[16] = { 0, 96, 64, 18, 0, 1, 255, 255, 0, 96, 200, 18, 0, 1, 255, 255 };
u8 lbl_1_data_3E070[16] = { 0, 96, 64, 20, 0, 1, 255, 255, 0, 96, 200, 20, 0, 1, 255, 255 };
void * lbl_1_data_3E080[6] = { 0, 0, (void *)Commentary_Destroy, (void *)Task_QueryType, (void *)Commentary_HandleMessage, 0 };

s32 Commentary_KeepNames(void *self, u32 sel) {
    s32 Commentary_FindTeamPitcherPlayer();
    s32 Commentary_GetBattingHero(void);
    s32 Commentary_GetPitchingHero(void);
    s32 r = 0;
    switch (sel) {
    case 1: ((void (*)(void *, s32, s32))Commentary_SetTeamName)(self, ((s32 (*)(void))Commentary_GetFirstTeam)(), 0); r = 1; break;
    case 2: ((void (*)(void *, s32, s32))Commentary_SetTeamName)(self, ((s32 (*)(void))Commentary_GetWinningTeam)(), 0); r = 1; break;
    case 3: ((void (*)(void *, s32, s32))Commentary_SetTeamName)(self, ((s32 (*)(void))Commentary_GetLosingTeam)(), 0); r = 1; break;
    case 4: ((void (*)(void *, s32, s32))Commentary_SetTeamName)(self, ((s32 (*)(void))Commentary_GetWinningTeam)(), 1); r = 1; break;
    case 5: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(void))Commentary_GetPitchingHero)()); r = 1; break;
    case 11: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(void))Commentary_GetBattingHero)()); r = 1; break;
    case 6: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(s32))Commentary_GetFielder)(((s32 (*)(void))Commentary_GetChaserNumber)())); r = 1; break;
    case 7: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(s32))Commentary_GetRunner)(1)); r = 1; break;
    case 8: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(s32))Commentary_GetRunner)(2)); r = 1; break;
    case 9: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(s32))Commentary_GetRunner)(3)); r = 1; break;
    case 10: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(s32))Commentary_GetRunner)(0)); r = 1; break;
    case 12: ((void (*)(void *, s32, s32))Commentary_SetTeamName)(self, ((s32 (*)(void))Commentary_GetBattingTeam)(), 0); r = 1; break;
    case 13: ((void (*)(void *, s32, s32))Commentary_SetTeamName)(self, ((s32 (*)(void))Commentary_GetFieldingTeam)(), 0); r = 1; break;
    case 14: Commentary_AddPreviousPitcherName(); r = 1; break;
    case 15: ((void (*)(void *, s32, s32))Commentary_SetTeamName)(self, ((s32 (*)(void))Commentary_GetVisitorTeam)(), 0); r = 1; break;
    case 16: ((void (*)(void *, s32, s32))Commentary_SetTeamName)(self, ((s32 (*)(void))Commentary_GetHomeTeam)(), 0); r = 1; break;
    case 19: ((void (*)(void *, s32, s32))Commentary_SetTeamName)(self, ((s32 (*)(void))Commentary_GetWinningTeam)(), 1);  break;
    case 20: ((void (*)(void *, s32, s32))Commentary_SetTeamName)(self, ((s32 (*)(void))Commentary_GetLosingTeam)(), 0);  break;
    case 21: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(void))Commentary_GetPitchingHero)());  break;
    case 22: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(void))Commentary_GetBattingHero)());  break;
    case 23: ((void (*)(void *, s32, s32))Commentary_SetTeamName)(self, ((s32 (*)(void))Commentary_GetBattingTeam)(), 0);  break;
    case 24: ((void (*)(void *, s32, s32))Commentary_SetTeamName)(self, ((s32 (*)(void))Commentary_GetFieldingTeam)(), 0);  break;
    case 25: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(s32))Commentary_GetRunner)(1));  break;
    case 26: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(s32))Commentary_GetRunner)(2));  break;
    case 27: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(s32))Commentary_GetRunner)(3));  break;
    case 28: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(void))Commentary_GetWinningPitcher)());  break;
    case 29: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(void))Commentary_GetLosingPitcher)());  break;
    case 30: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(void))Commentary_GetSavingPitcher)());  break;
    case 31: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, *(s32 *)(gMatch + 0x94));  break;
    case 32: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(void *, s32))Commentary_FindTeamPitcherPlayer)(self, ((s32 (*)(void))Commentary_GetVisitorTeam)()));  break;
    case 33: ((void (*)(void *, s32))Commentary_AddPlayerName)(self, ((s32 (*)(void *, s32))Commentary_FindTeamPitcherPlayer)(self, ((s32 (*)(void))Commentary_GetHomeTeam)()));  break;
    case 17: r = 1; break;
    }
    return r;
}


extern s32 Commentary_HasPitchingHero(void);
#pragma dont_inline on
void *Commentary_GetWinningTeam(void) {
    return *(void **)(gMatch + 0x78);
}
#pragma dont_inline reset

#pragma dont_inline on
void *Commentary_GetLosingTeam(void) {
    return *(void **)(gMatch + 0x7C);
}
#pragma dont_inline reset

s32 Commentary_GetPitchingHero(void) {
    s32 result = 0;
    if (Commentary_HasPitchingHero() != 0) {
        u8 idx = gMatch[0x1A085];
        if (idx < 0x28) {
            u8 *tbl = *(u8 **)(gMatch + 0x1A080);
            if (tbl != 0) {
                result = *(s32 *)(tbl + idx * 0x2C + 0x104);
            }
        }
    }
    return result;
}

extern s32 Commentary_HasBattingHero(void);
extern s32 Commentary_HasPitchingHero(void);
extern u8 Commentary_GetPitchingHeroReason(void);
s32 Commentary_HasPitchingHero(void) {
    return Commentary_GetPitchingHeroReason() != 0xFF;
}

u8 Commentary_GetPitchingHeroReason(void) {
    return gMatch[0x1A084];
}

s32 Commentary_GetBattingHero(void) {
    s32 result = 0;
    if (Commentary_HasBattingHero() != 0) {
        u8 idx = gMatch[0x1A075];
        if (idx < 0x28) {
            u8 *tbl = *(u8 **)(gMatch + 0x1A070);
            if (tbl != 0) {
                result = *(s32 *)(tbl + idx * 0x2C + 0x104);
            }
        }
    }
    return result;
}

extern s32 Commentary_HasBattingHero(void);
extern u8 Commentary_GetBattingHeroReason(void);
s32 Commentary_HasBattingHero(void) {
    return Commentary_GetBattingHeroReason() != 0xFF;
}

u8 Commentary_GetBattingHeroReason(void) {
    return gMatch[0x1A074];
}

void *Commentary_GetFielder(u32 arg0) {
    extern void *gField;
    extern s32 fn_1_186570();
    void *ret = 0;
    if (fn_1_186570(arg0) != 0) {
        ret = *(void **)((u8 *)gField + arg0 * 0x150 + 0x164);
    }
    return ret;
}

s32 fn_1_186570(arg0)
u32 arg0;
{
    return 1 <= arg0 && arg0 <= 9;
}

void *Commentary_GetChaserNumber(void) {
    extern void *gField;
    return (void *)((u8 *)gField)[0x3204];
}

s32 Commentary_GetRunner(void *arg0) {
    extern u8 *gMatch;
    s32 ret = 0;
    if ((u32)arg0 < 4) {
        ret = *(s32 *)(gMatch + 0x20000 - 0x60C0 + (u32)arg0 * 0x18);
    }
    return ret;
}

s32 Commentary_GetWinningPitcher(void) {
    extern u8 *gMatch;
    s32 ret = 0;
    if (Commentary_GetWinningTeam() != 0) {
        if (gMatch[0x52] != 0xFF) {
            ret = *(s32 *)((u8 *)Commentary_GetWinningTeam() + gMatch[0x52] * 0x2C + 0x104);
        }
    }
    return ret;
}

s32 Commentary_GetLosingPitcher(void) {
    s32 ret = 0;
    if (Commentary_GetLosingTeam() != 0) {
        if (gMatch[0x53] != 0xFF) {
            ret = *(s32 *)((u8 *)Commentary_GetLosingTeam() + gMatch[0x53] * 0x2C + 0x104);
        }
    }
    return ret;
}

s32 Commentary_GetSavingPitcher(void) {
    s32 ret = 0;
    if (Commentary_GetWinningTeam() != 0) {
        if (gMatch[0x54] != 0xFF) {
            ret = *(s32 *)((u8 *)Commentary_GetWinningTeam() + gMatch[0x54] * 0x2C + 0x104);
        }
    }
    return ret;
}
extern int Rand_GetUpTo();
extern int fn_1_1926D0();
extern int fn_1_1954B0();
extern int fn_1_195460();
extern int fn_1_195534();
extern int fn_1_195474();
extern int fn_1_1955CC();
extern int fn_1_19563C();
extern int Commentary_CheckCondition();
extern int fn_1_19540C();
extern int fn_1_1953DC();
extern int fn_1_195500();
#pragma opt_common_subs off
typedef struct E186710 { s32 id; s32 val; f32 f; } E186710;
#define P5500(s, a, b) ((s32 (*)(void *, s32, s32))fn_1_195500)(s, a, b)
#define P5534(s, a, b, c) ((s32 (*)(void *, s32, s32, s32))fn_1_195534)(s, a, b, c)
#define GET(s, id) ((s32 (*)(void *, s32))fn_1_1953DC)(s, id)
#define SET(s, id, v) ((void (*)(void *, s32, s32))fn_1_19540C)(s, id, v)
#define BASE(s, id) ((s32 (*)(void *, s32))Commentary_CheckCondition)(s, id)
#define Fix186710(self, id) SET(self, id, BASE(self, id))
#define Flt186710(self, id) ((void (*)(void *, s32, s32))fn_1_1954B0)(self, id, (s32)((f32 (*)(void *, s32))fn_1_1926D0)(self, id))
#define CMPBODY if (((s32 (*)(void *, s32))fn_1_19563C)(self, id)) { r = ((s32 (*)(void *, s32, f32, f32))fn_1_1955CC)(self, e->val, e->f, ((f32 (*)(void *, s32))fn_1_195474)(self, id)); } else { r = P5534(self, e->val, (s32)e->f, ((s32 (*)(void *, s32))fn_1_195460)(self, id)); }
s32 Commentary_AreConditionsMet(void *self, s32 list) {
    E186710 *e = (E186710 *)list;
    s32 r;
    s32 id;
    for (r = 0; e->id != 0; e++) {
        id = e->id;
        r = 0;
        switch (id) {
        case 0x1d3:
            return 1;
        case 1 ... 0x10e:
            r = P5500(self, e->val, GET(self, id));
            break;
        case 0x10f ... 0x1d1:
            if (GET(self, 3)) {
                if (0x10f <= id) { if (id < 0x1c2) Fix186710(self, id); }
            } else if (GET(self, 6)) {
                Fix186710(self, id);
            } else if (0x10f <= id && id < 0x194) {
                Fix186710(self, id);
            }
            r = P5500(self, e->val, GET(self, id));
            break;
        case 0x1d4 ... 0x28d:
            CMPBODY
            break;
        case 0x28e ... 0x2d5:
            if (GET(self, 3)) {
                if (0x28e <= id) { if (id < 0x2d3) Flt186710(self, id); }
            } else if (GET(self, 6)) {
                Flt186710(self, id);
            } else if (0x28e <= id && id < 0x2ba) {
                Flt186710(self, id);
            }
            CMPBODY
            break;
        case 0x2d7 ... 0x326:
        switch (id) {
        case 0x2d7:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x189)));
            break;
        case 0x2d8:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x18a)));
            break;
        case 0x2d9:
            r = ((u8)Commentary_IsTopicRecent((u8 *)self, (u16)(s32)e->f) != 0);
            break;
        case 0x2da:
            r = P5534(self, e->val, (s32)e->f, Commentary_GetFramesLeft(self));
            break;
        case 0x2db:
            r = P5534(self, e->val, (s32)e->f, ((s32 (*)(s32))Rand_GetUpTo)(0x64));
            break;
        case 0x2dc:
            r = P5534(self, e->val, (s32)e->f, (*(s32 *)((u8 *)self + 0x3ac)));
            break;
        case 0x2dd:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1d0)));
            break;
        case 0x2de:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x191)));
            break;
        case 0x2df:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x190)));
            break;
        case 0x2e0:
            r = P5534(self, e->val, (s32)e->f, (*(s32 *)((u8 *)self + 0x1cc)));
            break;
        case 0x2e1:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x35)));
            break;
        case 0x2e2:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x198)));
            break;
        case 0x2e3:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1d1)));
            break;
        case 0x2e4:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1ba)));
            break;
        case 0x2e5:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1bb)));
            break;
        case 0x2e6:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1d4)));
            break;
        case 0x2e7:
            r = P5500(self, e->val, ((*(u8 *)((u8 *)self + 0x1ea)) != 0));
            break;
        case 0x2e8:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x19c)));
            break;
        case 0x2e9:
            r = P5534(self, e->val, (s32)e->f, (*(s32 *)((u8 *)self + 0x1ac)));
            break;
        case 0x2ea:
            r = P5534(self, e->val, (s32)e->f, (*(s32 *)((u8 *)self + 0x1a8)));
            break;
        case 0x2ed:
            r = P5534(self, e->val, (s32)e->f, (*(s32 *)((u8 *)self + 0x18c)));
            break;
        case 0x2ee:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1b8)));
            break;
        case 0x2ef:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1c5)));
            break;
        case 0x2f0:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1c0)));
            break;
        case 0x2f1:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1c7)));
            break;
        case 0x2f2:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1d2)));
            break;
        case 0x2f3:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1b9)));
            break;
        case 0x2f4:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1b4)));
            break;
        case 0x2f5:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1b5)));
            break;
        case 0x2f6:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1b6)));
            break;
        case 0x2f7:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1b7)));
            break;
        case 0x2f8:
            r = P5500(self, e->val, ((*(u8 *)((u8 *)self + 0x19d)) != 0));
            break;
        case 0x2f9:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x37)));
            break;
        case 0x2fa:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1c1)));
            break;
        case 0x2fb:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x38)));
            break;
        case 0x2fc:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1c2)));
            break;
        case 0x2fd:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x39)));
            break;
        case 0x2fe:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1c4)));
            break;
        case 0x2ff:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1d3)));
            break;
        case 0x300:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1c6)));
            break;
        case 0x301:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x19a)));
            break;
        case 0x302:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x19b)));
            break;
        case 0x303:
            r = P5534(self, e->val, (s32)e->f, (*(s32 *)((u8 *)self + 0x194)));
            break;
        case 0x304:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x199)));
            break;
        case 0x305:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x18b)));
            break;
        case 0x306:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1d2)));
            break;
        case 0x307:
            r = P5534(self, e->val, (s32)e->f, (*(u8 *)((u8 *)self + 0x1e4)));
            break;
        case 0x309:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1f0)));
            break;
        case 0x308:
            r = P5500(self, e->val, ((*(u8 *)((u8 *)self + 0x1ec)) != 0));
            break;
        case 0x30a:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1e7)));
            break;
        case 0x30b:
            r = P5500(self, e->val, ((*(u8 *)((u8 *)self + 0x1ed)) != 0));
            break;
        case 0x30c:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1e8)));
            break;
        case 0x30d:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x33c)));
            break;
        case 0x30e:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x20b)));
            break;
        case 0x30f:
            r = P5500(self, e->val, ((*(u8 *)((u8 *)self + 0x209)) != 0));
            break;
        case 0x310:
            r = P5500(self, e->val, ((*(u8 *)((u8 *)self + 0x1fb)) != 0));
            break;
        case 0x311:
            r = P5534(self, e->val, (s32)e->f, (*(u8 *)((u8 *)self + 0x31c)));
            break;
        case 0x312:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x31d)));
            break;
        case 0x313:
            r = P5500(self, e->val, ((*(u8 *)((u8 *)self + 0x1bd)) != 0));
            break;
        case 0x314:
            r = P5500(self, e->val, ((*(u8 *)((u8 *)self + 0x1bc)) != 0));
            break;
        case 0x315:
            r = P5500(self, e->val, ((*(u8 *)((u8 *)self + 0x1bf)) != 0));
            break;
        case 0x316:
            r = P5500(self, e->val, ((*(u8 *)((u8 *)self + 0x1be)) != 0));
            break;
        case 0x317:
            r = P5500(self, e->val, ((*(u8 *)((u8 *)self + 0x1e6)) != 0));
            break;
        case 0x318:
            r = P5500(self, e->val, ((*(u8 *)((u8 *)self + 0x1e5)) != 0));
            break;
        case 0x319:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1eb)));
            break;
        case 0x31a:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1f8)));
            break;
        case 0x31b:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1f9)));
            break;
        case 0x31c:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x206)));
            break;
        case 0x31d:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x207)));
            break;
        case 0x31e:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1fa)));
            break;
        case 0x31f:
            r = P5500(self, e->val, ((*(u8 *)((u8 *)self + 0x20d)) != 0));
            break;
        case 0x320:
            r = P5500(self, e->val, ((*(u8 *)((u8 *)self + 0x20a)) != 0));
            break;
        case 0x321:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x36)));
            break;
        case 0x322:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x20f)));
            break;
        case 0x323:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x34)));
            break;
        case 0x324:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x20e)));
            break;
        case 0x325:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x210)));
            break;
        case 0x326:
            r = P5500(self, e->val, (*(u8 *)((u8 *)self + 0x1ef)));
            break;
        }
            break;
        }
        if (!r) break;
    }
    return r;
}
#pragma opt_common_subs reset

#pragma use_lmw_stmw on

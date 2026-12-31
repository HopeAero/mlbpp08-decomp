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
typedef struct { s32 v[10][10]; } Table4ADD94;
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
extern Table4ADD94 fitness_4ADD94;
extern u8 choices_4ADD94[];
extern void LifeCreation_GiveBreakingBalls(void *, Fn4A2A60Obj *);
extern Stats4ADD94 *LifeGrowth_GetFielderStart(s32, s32);
extern void PackedPlayer_SetAptitude(void *, u8, u8);
extern u8 lbl_1_data_13DA7C[];
extern u8 lbl_1_data_13DA88[];
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
class V4AEFF8 {
public:
    virtual void vf08(s32);
};
struct L4AEFF8 { s32 unk0; s32 unk4; };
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
struct H4AEFF8 {
    void *vtbl;
    V4AEFF8 *obj;
};
struct O4AEFF8 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    H4AEFF8 holder;
    L4AEFF8 *link;
};
#pragma cplusplus reset
typedef struct Slot4A31DC { u8 a, b, c, pad; u32 d; } Slot4A31DC;
extern void Picture_Create(void *);
extern void LifeRumor_AddOnce(s32, s32);
typedef struct VT49A39C { u8 pad[0x10]; void (*f10)(); s32 (*f14)(); } VT49A39C;
typedef struct V49A39C { VT49A39C *vt; } V49A39C;
extern V49A39C *NumberRollHolder_Access(void *);
extern s32 Pane_SetRoot();
extern void ComposedPictureHolder_Set(void *, void *);
extern void PictureHolder_Set(void *, void *);
extern void NumberTextHolder_Set(void *, void *);
extern void *NumberTextHolder_Get(void *);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetColor(void *, s32);
extern void NumberText_SetAlign(void *, s32);
extern void *MatchDisplayCounter_Create(void);
extern void MatchDisplayCounter_SetNumberText(void *, void *);
extern void MatchDisplayCounter_SetColors(void *, s32, s32);
extern void MatchDisplayCounter_SetUsesCommas(void *, s32);
extern void NumberRollHolder_Set(void *, void *);
extern V49A39C *PictureHolder_Access(void *);
extern void Pane_Draw(void *);
extern void *LifeClubIcons_New(void *);
extern void *LifeOriginBox_New(void *);
extern void *LifeTraitRow_New(void *, void *);
extern void LifeClubIconsHolder_Set(void *, void *);
extern void *LifeClubIconsHolder_Access(void *);
extern void LifeOriginBoxHolder_Set(void *, void *);
extern void *LifeOriginBoxHolder_Access(void *);
extern void LifeTraitRowHolder_Set(void *, void *);
extern void *LifeTraitRowHolder_Access(void *);
extern void LifePrizeRowHolder_Set(void *, void *);
extern void *LifePrizeRowHolder_Access(void *);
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
class Unk499360Del {
public:
    virtual ~Unk499360Del();
};
class Ptr499360 {
public:
    Unk499360Del *p;
    ~Ptr499360() { if (p != 0) delete p; }
};
class Unk499360 {
public:
    char pad0[0xDC];
    Ptr499360 m_DC;
    char pad1[0x2E0 - 0xE0];
    Ptr499360 m_2E0;
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj49B1F0 {
public:
    virtual ~Obj49B1F0();
};
#pragma cplusplus reset
typedef struct V3_49B5D4 { s32 x, y, z; } V3_49B5D4;
typedef struct Q_49B5D4 { V3_49B5D4 v; s32 w; } Q_49B5D4;
typedef struct A_49B4A4 { Q_49B5D4 e[5]; } A_49B4A4;
typedef struct A3_49B5D4 { Q_49B5D4 e[3]; } A3_49B5D4;
static inline void cpv3_49B5D4(V3_49B5D4 *d, const V3_49B5D4 *s) { *d = *s; }
typedef struct D_49B4A4 { u8 pad[0x44]; V3_49B5D4 v[5]; } D_49B4A4;
extern u8 lbl_1_rodata_2DAB0[];
extern void Task_Start(void*, void*, s32);
extern u8 lbl_1_rodata_2DB00[];
extern void Picture_Destroy(void *, s32);
extern u8 lbl_1_data_13D388[];
extern void SeasonTeamCellHolder_InitNull(void);
extern void SeasonTeamCellHolder_Destroy(void);
extern void *LifeClubIcons_Create(void *);
extern void LifeClubIcons_Build(void *);
extern void LifeTraitRow_Build(void *, void *);
extern void *LifeTraitRow_Create(void *);
extern void *LifeOriginBox_Create(void *);
extern void LifeOriginBox_Build(void *);
extern void *lbl_1_data_13D018[];
extern void Life_StepCondition(void);
extern void *Player_FindConditionEntry(u16);
extern void Condition_SetForm(void *, s32);
extern void Life_SetWasInjured(u32);
extern u8 Life_GetConditionSteps(void);
typedef s32 Ret4A1C5C;
extern Ret4A1C5C Life_GetCondition(void);
extern void *LifeProfileFrame_Create(void *);
extern void LifeProfileFrame_BuildPanel(void *);
extern void LifeProfileFrame_BuildPicture(void *);
extern void LifeProfileFrame_BuildData(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern u8 lbl_1_data_13D2A0[];
extern u8 lbl_1_data_13D330[];
extern void Picture_Load(void *, s32, s32);
extern s32 Pane_SetPosXY(void*);
extern void Layout_LoadPoint(f32 *, s32, s32);
extern void *Screen_CreatePanel(void *, s32);
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void *ComposedPictureHolder_Get(void *);
extern void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *NumberTextHolder_Access(void *);
extern s32 Pane_SetPos();
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void SurfBuilder_Clear(void *);
extern void* lbl_1_data_13C8F8[68];
typedef struct T13C8F8 { void *names[42]; void *anims[42]; void *modeAnims[6]; } T13C8F8;
s32 Life_GetSpouse(void);
extern void *Picture_AddEmpty(void *);
extern void *CharacterViews_GetView(void *, s32);
extern void CharacterView_SetVisible(void *, u8);
extern u16 Life_GetPlayerId(void);
typedef s32 Arg4A1BF4;
extern void Life_SetShownCondition(Arg4A1BF4);
extern s32 Player_GetAbsence(u16);
extern void Life_SetCondition(s8);
extern void Life_SetConditionTrend(s8);
extern void Life_SetConditionSteps(s8);
extern int LifePastFile_IsOpen(void);
extern u8 Life_GetCareerClubCount(void);
extern int LifeAlbumLoader_IsDone(void *);
extern int LifeAlbumLoader_HasSucceeded(void *);
extern void LifeProfileSheet_MeasureRows(u8 *);
extern void LifeProfileSheet_BuildProfileTitle(void *);
extern void LifeProfileSheet_BuildOrigin(u8 *);
extern void LifeProfileSheet_BuildTraitRows(u8 *);
extern int LifeProfileSheet_HasPrizes(void *);
extern void LifeProfileSheet_BuildPrizes(void *);
extern void LifeProfileSheet_BuildClubTitle(void *);
extern void LifeProfileSheet_BuildClubs(u8 *);
extern u16 LifePrizes_CountTimes(void *);
typedef struct Unk49CC3C {
    u8 pad[0x110];
    u32 f110[10];
    u32 f138[10];
} Unk49CC3C;
extern void LifeProfileSheet_FindPrizeYears();
extern void LifeProfileSheet_AddYearRow(void *, s32, void *);
typedef struct Pair13CE90 { s32 a, b; } Pair13CE90;
void LifePortrait_StepCreateFace(void *);
void LifePortrait_StepLoadFace(void *);
void LifePortrait_StepPlaceFace(void *);
void fn_1_49B840(void);
void fn_1_49B844(void);

#pragma cplusplus on
struct SeqTable49B4A4 { SeqStep41D334 steps[5]; };
#pragma cplusplus reset

// The sequence data precedes five nonvirtual member-function descriptors.
#pragma force_active on
#pragma force_active reset
#pragma cplusplus on
struct Obj49B08C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *);
};
struct fn_1_49E8A0_child {
    virtual void vf08(s32 arg);
};
class VObj49D7B0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
struct Obj49D89C { char pad[0xE0]; VObj49D7B0 sub; };
struct VObj498B0C {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};
#pragma cplusplus reset
typedef struct { u8 pad[0x68BC]; u32 a : 8; u32 f8 : 1; u32 b : 2; u32 f11 : 1; u32 f12 : 1; u32 c : 19; } Fn4A3A10Obj;
typedef struct { u8 pad[0x68C0]; u32 a : 3; u32 f3 : 1; u32 f4 : 1; u32 f5 : 1; u32 c : 26; } Fn4A3E84Obj;
extern u32 *Life_GetFeatFlags(void);
extern s32 Life_GetCareerDonations(void);
extern void PlayerNumberList_PopBack(void *arg0);
extern void *PlayerNumberListIter_Copy(void *arg0, void *arg1);
extern void PlayerNumberListIter_Set(void *arg0, s32 arg1, s32 arg2);
extern s32 Random_GetBelow();
extern signed char PackedPlayer_GetPopularBatterTrait(void *);
extern signed char PackedPlayer_GetPopularPitcherTrait(void *);
typedef struct Tbl4AF540 { s32 v[6]; } Tbl4AF540;
extern Tbl4AF540 gLifeDraftStartFans;
extern s32 Life_GetPlayerTeam(void);
extern u16 PackedPlayer_GetUniformNumber(void *);
extern void Life_AddCareerClub();
extern void Life_PickStaffLooks(void);
extern void Life_SetTeamMood(s32 a, s32 b);
extern void Life_PickTeamTheme(void);
extern s32 PlayerNumberList_GetCount();
extern s32 LifeSeason_GetTeamState(void);
extern s32 Life_ChooseNickname(void);
extern void Life_SetNickname();
extern void *LifeContactBook_Get(void);
extern void *LifeContactBook_FindPerson(void *, s32);
extern u8 LifeContact_GetTrust(void *);
extern void LifeContact_SetTrust(void *, s32);
extern void Life_SetMinorsMatches(s32);
extern void PlayerNumberList_Erase(void *arg0, void *arg1, void *arg2);
extern int PlayerNumberListIter_GetIndex(int *arg0);
extern int PlayerNumberList_ReadCount(int *arg0);
extern void *PlayerNumberList_FindByte(void *, s32);
extern void *PlayerNumberList_GetSlot(void *arg0, s32 arg1);
extern void PlayerNumberList_GetEnd(void *arg0, void *arg1);
extern s32 lbl_1_rodata_2DCD8[];
extern s32 LifeStats_GetTotalUpTo(s32, s32);
extern s32 LifeSeason_GetStartKind(void);
extern s32 Life_HasTitle(s32, s32);
extern void Life_AddTitleToday(s32, s32);
extern void Life_AddTitleToHistory(s32);
void *Life_GetPlayerRecord(void);
s32 Season_GetYearIndex(void);
void Life_KeepYearRecord(s32, void *);
void Life_AddHistoryEvent(s16, s16);
u8 *Life_GetRetirementData(void);
u8 Life_GetYearsWithTeam(void);
s32 Life_GetPlayerAge(void);
void LifeRetirement_SetYearsWithTeam(u8 *, u8);
void LifeRetirement_SetAge(void *, s32);
void LifeRetirement_SetYearIndex(u8 *, u8);
extern s32 fn_1_4A3D54(void);
extern s32 fn_1_4A3DD4(void);
extern s32 fn_1_4A3D94(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsStopDay(void *, s32, s32);
typedef struct Flag487 {
    u32 pad : 13;
    u32 f : 1;
    u32 rest : 18;
} Flag487;

typedef struct UnkBits_1_6E0 {
    u32 unk0;
    u32 unk4_0 : 1;
    u32 unk4_1 : 1;
    u32 unk4_2 : 8;
    s32 unk4_10 : 2;
    u32 unk4_12 : 20;
} UnkBits_1_6E0;

typedef struct UnkBits_1_460 {
    u32 unk0;
    u32 unk4_0 : 1;
    u32 unk4_1 : 3;
    u32 unk4_4 : 2;
    u32 unk4_6 : 26;
} UnkBits_1_460;

extern void *LifeProfileSheet_Create(void *);
extern void LifeProfileSheet_Build(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern void *Memory_New(u32);
extern s32 lbl_1_bss_1DA38;
extern s32 lbl_1_bss_1DA3C;
extern void Screen_Build(void *);
void SeasonSaveReader_Create(void *, int, int);
void *SeasonSaveReader_Get(void);
void SeasonSaveReader_StartCheck(void *, int);
extern s8 *gLifePlayer;
typedef struct Rec4A2D2C {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
} Rec4A2D2C;
typedef struct RecLog4A2D2C {
    u8 pad0[0x4ADC];
    u16 count;
    Rec4A2D2C recs[199];
} RecLog4A2D2C;
typedef struct Rec4A2BC4 {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
} Rec4A2BC4;
typedef struct RecLog4A2BC4 {
    u8 pad0[0x1290];
    u16 count;
    u16 pad1292;
    Rec4A2BC4 recs[399];
} RecLog4A2BC4;
typedef struct { u16 v; u16 pad; } E4A30;
typedef struct { u8 pad[0x5784]; struct { E4A30 e[10]; } rows[8]; } Obj4A30;
typedef struct { u32 a; u16 b, c, d, e; } Ent12;
typedef struct { u16 a, b; } U16Pair;
typedef struct { u8 pad[0x68BC]; u32 hi : 21; u32 fa : 1; u32 fb : 1; u32 lo : 9; } Fn4A3C34Bits;
typedef struct { u8 pad[0x68BC]; u32 p0 : 6; u32 f6 : 1; u32 pad7 : 1; u32 f8 : 1; u32 f9 : 1; u32 rest : 22; } Fn4A39Bits;
typedef struct { u8 pad[0x68BC]; u32 a : 17; u32 b : 1; u32 c : 1; u32 d : 1; u32 e : 1; u32 f : 11; } Fn4A3Flags;

typedef struct UnkBits_1_47B72C {
    u32 unk0_0 : 6;
    u32 unk0_6 : 1;
    u32 unk0_7 : 1;
    u32 unk0_8 : 24;
} UnkBits_1_47B72C;

typedef struct UnkBits_1_4A7300 {
    u32 unk0;
    u32 unk4_0 : 4;
    u32 unk4_4 : 1;
    u32 unk4_5 : 1;
    u32 unk4_6 : 1;
    u32 unk4_7 : 1;
    u32 unk4_8 : 24;
} UnkBits_1_4A7300;


extern void *memset(void *, int, u32);
void fn_1_4A56C4(u8* arg0);
void fn_1_4A570C(u8* arg0);

typedef struct Unk4B99F4 {
    u32 unk0_0 : 10;
    u32 unk0_10 : 10;
    u32 unk0_20 : 10;
    u32 unk0_30 : 2;
    u32 unk4_0 : 10;
    u32 unk4_10 : 10;
    u32 unk4_20 : 10;
    u32 unk4_30 : 2;
    u32 unk8_0 : 10;
    u32 unk8_10 : 10;
    u32 unk8_20 : 10;
    u32 unk8_30 : 2;
} Unk4B99F4;
extern Unk4B99F4 *LifeStats_GetSeason(s16);
extern Unk4B99F4 *LifeStats_GetAllStar(s16);
extern Unk4B99F4 *LifeStats_GetVersusClub(s16);
extern Unk4B99F4 *LifeStats_GetWorldSeries(s16);
extern int Stats_CalcRate(int, int);
extern int Stats_CalcCappedRate(int, int);
extern Unk4B99F4 *LifeStats_GetRecentMatch(u8);

typedef struct Unk4A6BB8 {
    u32 unk0_0 : 1;
    u32 unk0_1 : 1;
    u32 unk0_2 : 1;
    u32 unk0_3 : 1;
    u32 unk0_4 : 1;
    u32 unk0_5 : 1;
    u32 unk0_6 : 26;
} Unk4A6BB8;
extern void LifeGoal_AddOnce(s32, s32);

typedef struct Unk4A6D6C {
    u32 unk0_0 : 9;
    u32 unk0_9 : 1;
    u32 unk0_10 : 1;
    u32 unk0_11 : 21;
    u32 unk4_0 : 3;
    u32 unk4_3 : 1;
    u32 unk4_4 : 10;
    u32 unk4_14 : 18;
} Unk4A6D6C;
extern s32 Season_GetToday(void);
typedef struct Unk4A6F4C {
    u32 unk0_0 : 29;
    u32 unk0_29 : 1;
    u32 unk0_30 : 1;
    u32 unk0_31 : 1;
} Unk4A6F4C;
extern u16 Life_GetDebutDay(void);
extern s32 Life_GetBabyDueDay(void);
extern s32 Life_IsBabyExpected(void);
extern s32 Life_TryBaby(void);
extern void Life_MarkBabyExpected(void);
extern s32 Life_IsBabyDueToday(void);
extern void Life_MarkBirth(void);
extern s32 Life_IsDebutToday(void);
extern void Life_MarkDebut(void);
extern s32 fn_1_4A704C(void);
extern void Life_MarkWeddingDay(void);
extern s32 fn_1_4A70A8(void);
extern void fn_1_4A7104(void);
extern s32 fn_1_4A713C(void);
extern void fn_1_4A7140(void);
extern s32 fn_1_4A7168(void);
extern void fn_1_4A71C4(void);
extern void Life_MarkGirlNews(void);
extern void Life_MarkPurchaseNews(void);

void SceneList_Add(void *, void *);
extern void PlainScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
extern u8 lbl_1_bss_1DA28[8];
typedef struct Unk4A2C8C {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    u16 unk4;
    u8 unk6;
} Unk4A2C8C;
extern u16 Life_GetTitleCount(void);
extern Unk4A2C8C *Life_GetTitleEntry(s32);
typedef struct Rec4A2C3C {
    u32 unk0;
    u16 unk4;
    u8 unk6;
    u8 unk7;
    u8 unk8;
} Rec4A2C3C;
typedef struct RecLog4A2C3C {
    u8 pad0[0x2554];
    u16 count;
    u16 pad2556;
    Rec4A2C3C recs[399];
} RecLog4A2C3C;
typedef struct RecLog4A2CB4 {
    u8 pad0[0x3818];
    u16 count;
    u16 pad381A;
    Rec4A2BC4 recs[399];
} RecLog4A2CB4;
extern s32 Season_GetYear(void *);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetDayOfMonth(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
int LifeCareerCheck_HasCareer(void);

extern void* Memory_New(u32);
extern void *Season_GetState(void);
typedef struct { u32 pad : 26; s32 f26 : 3; u32 f29 : 1; u32 low : 2; } Fn5FF500Bits;
typedef struct { u32 pad : 24; s32 f24 : 2; u32 low : 6; } Fn5FF500Bits24;
extern u8 lbl_1_data_13CC38[];
extern void Pane_Create(void *);
extern void UpdateTask_Create(void *);
void LifePortraitSteps_Init(s32 *arg0);
extern u8 lbl_1_data_13CE50[];
extern void Pane_Destroy(void *, s32);
extern void PictureHolder_Init(void *, s32);
extern void PictureHolder_Destroy(void *, s32);
extern void ComposedPictureHolder_Init(void *, s32);
extern void ComposedPictureHolder_Destroy(void *, s32);
extern void NumberTextHolder_Init(void *, s32);
extern void NumberTextHolder_Destroy(void *, s32);
extern void *NumberRollHolder_Destroy(void *, s32);
extern void Screen_AttachNode(void *, void *);
void NumberRollHolder_Init(int *, int);
void *LifeMoneyBox_Create(void *);
#pragma cplusplus on
struct V499ED0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
struct V498FA8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(void *); };
struct V499050 { virtual void vf08(s32 flag); };
struct S499050 { u8 pad0[0xE0]; V499050 *obj; };
#pragma cplusplus reset
extern u8 lbl_1_data_13CBF8[64];
extern u8 lbl_1_data_13CA60[64];
extern u8 lbl_1_data_13C8E8[];
extern void *lbl_1_bss_1DA30;
void SceneList_Create(void *);
void *SceneList_Clear(void *);
typedef struct Unk498C58 {
    void *vtable;
    u8 unk4[0x18];
} Unk498C58;
void *LifeSceneQueue_Create(void *arg0);
extern void Task_Start(void*, void*, s32);
void* LifeCareerCheck_Create(void* arg0);

extern void PlainScreen_Create(void *);
extern u8 lbl_1_data_13C814[];
extern void *Engine_GetSound(void);
extern void Sound_FadeOutMusic(void *, s32);

void fn_1_78780(void *);
void SeasonSaveReader_Forget(void *);

typedef struct Obj4988 {
    struct {
        void *pad[0x30];
        void (*vfC0)(struct Obj4988 *, s32, s32);
    } *vtbl;
} Obj4988;
extern s32 SeasonSaveReader_IsOpen();
extern s32 SeasonSaveReader_IsDone();
extern s32 SeasonSaveReader_HasSucceeded();
s32 SeasonSaveLoader_HasPastFile(u8 *arg0);
void LifePastCheck_SetHasPlayers(u8 arg0);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_bss_1DA29[8];
extern void Screen_Build(void *);
void SeasonSaveReader_Create(void *, int, int);
void *SeasonSaveReader_Get(void);
void SeasonSaveReader_StartCheck(void *, int);
void LifePastFile_Open(void *, s32);
void *LifePastFile_Get(void);
void LifePastFile_StartLoad(void *, s32);

extern u8 lbl_1_bss_1DA29[8];
int LifePastCheck_HasPlayers(void);

void* LifePastCheck_Create(void* arg0);

extern u8 lbl_1_data_13C740[];

void LifePastFile_Forget(void *);

#pragma cplusplus on

#pragma cplusplus reset
extern void Life_AddCommonFiles(void *);
extern void *Scene_GetManager(void);
extern s32 Scene_GetCurrent(void *);
extern void *SeasonSceneConfig_Lookup(void);
extern void SeasonFileList_AddFileIds(void *, void *);
extern void *LifeMenu_GetBackdrop(void);
extern void *LifeBackdrop_GetFile(void *);
extern void SeasonFileList_AddFileId(void *, void *);
extern u8 lbl_1_rodata_2DA60[];
extern s32 SceneInfo_HasFlag(void *, s32, u32);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_13C8E8[];
extern void *lbl_1_bss_1DA30;
void SceneList_Create(void *);
void SceneList_Destroy(void *, s32);

#pragma cplusplus on
struct V498D80 { virtual ~V498D80(); };
#pragma cplusplus reset
extern void LifeSceneQueue_Close(void);

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
s32 fn_1_DA118(void *);

void *SceneList_Clear(void *);

void *SceneList_GetFront(void *);
void SceneList_PopFront(void *);
void *LifeSceneQueue_Clear(void *);
void LifeSceneQueue_Add(void *, void *);

extern u8 lbl_1_bss_81AC[];
#pragma cplusplus on
struct V498E6C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };

struct V498E9C { virtual void vf08(int); };

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on


#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

extern void* lbl_1_data_13C8F8[68];

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void* LifeSeason_GetSettings(void);

void* LifeSeason_GetDifficultyRecord(void);

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

class A49A39C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v4();
    virtual s32 v5();
};
class B49A39C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v4(s32);
};

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
struct VObjDel49CF90 { virtual ~VObjDel49CF90(); };
struct V49A47C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~V49A47C(); };
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *LifePrizeRow_Create(void *arg0);
extern void LifePrizeRow_Build(void *, void *, void *);
typedef struct Obj49AB64 { u8 pad0[0xE0]; u8 blk1[0xA0]; u8 blk2[0xA0]; s32 unk220; u8 pad224[0xC]; u8 unk230[0x100]; s32 a[10]; s32 b[10]; } Obj49AB64;
extern void *LifeYearRow_Create(void *);
extern void LifeYearRow_Build(void *, void *, void *);

extern u8 lbl_1_data_13CD08[];
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Screen_DetachNode(void *);
extern void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern u8 lbl_1_data_13CD60[];
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void UpdateTask_Destroy(void *, s32);

#pragma cplusplus on
extern "C" void UpdateTask_End_4B1C(void *);

#pragma cplusplus reset

#pragma cplusplus reset
void LifePortrait_RunSteps(void *);
void fn_1_32EB0(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Node_IsVisible(void*);

extern s32 Pane_SetRoot();

extern s32 Pane_SetPosXY(void*);

extern s32 Pane_SetPos();

extern s32 Pane_GetPos(void*);

extern s32 Pane_GetX(void*);

extern s32 Pane_GetY(void*);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern void LifePortraitSteps_Next(void *);

typedef struct S371C { int pad; int a[3]; int n; } S371C;
extern void LifePortraitSteps_NextOuter(void *);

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

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *lbl_1_data_13CEC8[];
void LifeTraitRowHolder_InitNull(int *);
void LifeYearRowHolder_InitNull(int *);
void LifePrizeRowHolder_InitNull(int *);
void LifeClubIconsHolder_Init(int *, int);
void LifeOriginBoxHolder_Init(int *, int);
#pragma cplusplus on
extern "C" void *LifeTraitRowHolder_Destroy(VObjDel44E4D4 **, int);
extern "C" void *LifeYearRowHolder_Destroy(VObjDel44E4D4 **, int);
extern "C" void *LifePrizeRowHolder_Destroy(void *, s32);
#pragma cplusplus reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void LifeTraitRowHolder_Init(int *, int);
extern void LifeYearRowHolder_Init(int *, int);
extern void LifePrizeRowHolder_Init(int *, int);
extern void *LifeProfileSheet_Create(void *);
extern void LifeProfileSheet_Build(void *, s32);
extern void *Memory_New(u32);
extern s32 lbl_1_bss_1DA38;
extern s32 lbl_1_bss_1DA3C;
extern void LifeYearRowHolder_Set(void *, void *);
extern void *LifeYearRowHolder_Access(void *);

#pragma cplusplus on
extern "C" void *LifeClubIconsHolder_Destroy(void *, s32);
extern "C" void *LifeOriginBoxHolder_Destroy(void *, s32);
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void LifeProfileSheet_BuildPrizeTitle(void *);

#pragma cplusplus on

extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void SurfBuilder_Clear(void *);
extern void *Picture_AddEmpty(void *);
#pragma cplusplus on
inline s32 Entry13CE90_x8(void **e) { return (s32)e[2]; }
typedef struct Entry13CE90 { s32 a; s32 b; s32 c[2]; } Entry13CE90;
inline s32 Entry13CE90_xC(void **e) { return (s32)e[3]; }
struct E13CE90 { s32 a, b, c, d; };
inline s32 Entry13CE90_f(E13CE90 *e) { return e->d; }

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
void *LifePrizeRow_New(void *arg0, void *arg1, void *arg2);
#pragma dont_inline on

extern void LifeYearRowHolder_Set(void *, void *);
extern void *LifeYearRowHolder_Access(void *);
#pragma cplusplus on
void *LifeYearRow_New(void *arg0, void *arg1, void *arg2);

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

extern void *LifeStats_GetSeasonAwards(s32);
extern int fn_1_18E314(void *, int);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

/* ids of the profile panel: packs, then positions and textures inside a pack (0x40000000 = offset in the pack) */
s32 lbl_1_data_13CF08 = 0x1052;
s32 layoutPack_49D90C = 0x1053;
s32 lbl_1_data_13CF10 = 0x1054;
s32 lbl_1_data_13CF14 = 0x1055;
s32 textPack_49D90C = 0xF95;
s32 lbl_1_data_13CF1C = 0x687;
s32 lbl_1_data_13CF20 = 0xBDD;
s32 formPack_49D90C = 0x104E;
s32 lbl_1_data_13CF28 = 0x104A;
s32 backTexture_49D90C = 0x40000140;
s32 handTextures_49D90C[3][3] = {
    { 0x400038B8, 0x40003900, 0x40003948 },
    { 0x40003990, 0x400039D8, 0x40003A20 },
    { 0x40004584, 0x400045CC, 0x40004614 }
};
s32 positionTextures_49D90C[20] = {
    0x40003D6C, 0x40003D6C, 0x40003DB4, 0x40003DFC, 0x40003E44, 0x40003E8C, 0x40003ED4, 0x40003F1C, 0x40003F64, 0x40003FAC,
    0x40003AA0, 0x40003AA0, 0x40003AE8, 0x40003B30, 0x40003B78, 0x40003BC0, 0x40003C08, 0x40003C50, 0x40003C98, 0x40003CE0
};
s32 yearsTexture_49D90C = 0x40004688;
s32 framePlace_49D90C[2] = { 0x400000A8, 0x400000AC };
s32 lbl_1_data_13CFB8 = 0x40000040;
s32 numberPlace_49D90C[2] = { 0x40000048, 0x40000044 };
s32 averagePlace_49D90C[3] = { 0x40000054, 0x40000050, 0x4000004C };
s32 agePlace_49D90C[2] = { 0x4000005C, 0x40000060 };
s32 ageTextPlace_49D90C[2] = { 0x40000064, 0x40000068 };
s32 birthPlace_49D90C[5] = { 0x40000088, 0x40000074, 0x4000007C, 0x40000080, 0x40000070 };
s32 positionPlace_49D90C = 0x40000058;
s32 handPlace_49D90C = 0x4000008C;
s32 formPlace_49D90C = 0x40000090;
s32 careerPlace_49D90C[2] = { 0x40000094, 0x40000098 };
s32 careerTextPlace_49D90C[2] = { 0x4000009C, 0x400000A0 };
/* makes the panel and hangs it from its parent */
void *LifeProfileFrame_New(void *arg0) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x710);
    if (p != 0) {
        p = LifeProfileFrame_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, arg0);
    LifeProfileFrame_BuildPanel(p);
    LifeProfileFrame_BuildPicture(p);
    LifeProfileFrame_BuildData(p);
    return p;
}

void *LifeProfileFrame_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13D018);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    Picture_Create((u8 *)arg0 + 0xE0);
    Picture_Create((u8 *)arg0 + 0x1E0);
    Picture_Create((u8 *)arg0 + 0x2E0);
    Picture_Create((u8 *)arg0 + 0x3E0);
    __construct_array((u8 *)arg0 + 0x4E0, Picture_Create, Picture_Destroy, 0x100, 2);
    *(s32 *)((u8 *)arg0 + 0x6E0) = 0;
    *(s32 *)((u8 *)arg0 + 0x6E4) = 0;
    *(s32 *)((u8 *)arg0 + 0x6E8) = 0;
    *(s32 *)((u8 *)arg0 + 0x6EC) = 0;
    *(s32 *)((u8 *)arg0 + 0x6F0) = 0;
    *(s32 *)((u8 *)arg0 + 0x6F4) = 0;
    *(s32 *)((u8 *)arg0 + 0x6F8) = 0;
    *(s32 *)((u8 *)arg0 + 0x6FC) = 0;
    *(s32 *)((u8 *)arg0 + 0x700) = 0;
    return arg0;
}
#pragma opt_common_subs off
#pragma cplusplus on
static inline void Del49D4FC(fn_1_49E8A0_child **p) {
    if (*p != 0) {
        if (*p != 0) (*p)->vf08(1);
        *p = 0;
    }
}
extern "C" void *LifeProfileFrame_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_49E8A0_child *obj = *(fn_1_49E8A0_child **)((char *)arg0 + 0xDC);
        u8 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_13D018);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xDC) = 0;
        }
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6E0));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6E4));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6E8));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6EC));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6F0));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6F4));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6F8));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6FC));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x700));
        Screen_DetachNode((void *)((u32)arg0 + 0xE0));
        Screen_DetachNode((void *)((u32)arg0 + 0x1E0));
        Screen_DetachNode((void *)((u32)arg0 + 0x2E0));
        Screen_DetachNode((void *)((u32)arg0 + 0x3E0));
        for (i = 0; i < 2; i++) {
            Screen_DetachNode((void *)((u8 *)arg0 + (i << 8) + 0x4E0));
        }
        __destroy_arr((void *)((u32)arg0 + 0x4E0), (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy((void *)((u32)arg0 + 0x3E0), -1);
        Picture_Destroy((void *)((u32)arg0 + 0x2E0), -1);
        Picture_Destroy((void *)((u32)arg0 + 0x1E0), -1);
        Picture_Destroy((void *)((u32)arg0 + 0xE0), -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma opt_common_subs reset


#pragma cplusplus on
extern "C" void LifeProfileFrame_BuildPanel(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *obj;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, layoutPack_49D90C, framePlace_49D90C[0]);
    Layout_LoadPoint(b, layoutPack_49D90C, framePlace_49D90C[1]);
    obj = Screen_CreatePanel(arg0, 0);
    M2C_FIELD(arg0, void **, 0xDC) = obj;
    Pane_SetRoot(obj, 0);
    M2C_FIELD(arg0, VObj49D7B0 **, 0xDC)->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPos(M2C_FIELD(arg0, void **, 0xDC), a);
    M2C_FIELD(arg0, VObj49D7B0 **, 0xDC)->vf10(1);
}

#pragma cplusplus on
extern "C" void LifeProfileFrame_BuildPicture(void *arg0) {
    Obj49D89C *w = (Obj49D89C *)arg0;
    Pane_SetRoot(&w->sub, 0);
    Screen_AttachNode(&w->sub, arg0);
    Picture_Load(&w->sub, layoutPack_49D90C, backTexture_49D90C);
    w->sub.vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
u8 PackedPlayer_GetMainPosition(void *);
u8 PackedPlayer_GetThrowingHand(void *);
u8 PackedPlayer_GetBattingSide(void *);
u8 PackedPlayer_GetProYears(void *);
u16 PackedPlayer_GetBattingForm(void *);
u16 PackedPlayer_GetPitchingForm(void *);
u16 PackedPlayer_GetBirthYear(void *);
u16 PackedPlayer_GetBirthMonth(void *);
u16 PackedPlayer_GetBirthDay(void *);
s32 ShopItem_GetNameIndex(void *);
s32 ShopItem_GetNamePicture(s32);
void *ShopItem_Get(s32);
s32 ShopItem_FindByPitchingForm(s32);
s32 ShopItem_FindByBattingForm(s32);
void NumberText_SetPlaces(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetUniformNumber(void *, s32, s32);
void NumberText_SetSymbol(void *, s32);
}
/* the profile panel (the names of its parts are guesses from the player data they show) */
struct Sprite_49D90C : public VObj49D7B0 {
    u8 pad4[0xFC];
};
struct Panel_49D90C {
    u8 pad0[0xDC];
    VObj49D7B0 *frame;          /* 0xDC */
    Sprite_49D90C back;         /* 0xE0 */
    Sprite_49D90C position;     /* 0x1E0 */
    Sprite_49D90C hands;        /* 0x2E0 */
    Sprite_49D90C form;         /* 0x3E0 */
    Sprite_49D90C ageText;      /* 0x4E0 */
    Sprite_49D90C careerText;   /* 0x5E0 */
    VObj49D7B0 *number;         /* 0x6E0 */
    VObj49D7B0 *average;        /* 0x6E4 */
    VObj49D7B0 *age;            /* 0x6E8 */
    VObj49D7B0 *birthYear;      /* 0x6EC */
    VObj49D7B0 *birthMonth;     /* 0x6F0 */
    VObj49D7B0 *birthDay;       /* 0x6F4 */
    VObj49D7B0 *birthDash0;     /* 0x6F8 */
    VObj49D7B0 *birthDash1;     /* 0x6FC */
    VObj49D7B0 *career;         /* 0x700 */
};
struct Point_49D90C { f32 x, y, z, w; } __attribute__((aligned(16)));
/* fills the profile panel: form, hands, position, age, years, number, average and birthday */
extern "C" void LifeProfileFrame_BuildData(void *arg0) {
    Point_49D90C pos;
    Point_49D90C shift;
    void *player;
    Panel_49D90C *self = (Panel_49D90C *)arg0;

    Math_ClearVec4(&pos);
    Math_ClearVec4(&shift);
    player = Life_GetPlayerRecord();

    Layout_LoadPoint(&pos.x, layoutPack_49D90C, formPlace_49D90C);
    Pane_SetRoot(&self->form, 0);
    Screen_AttachNode(&self->form, self);
    if (PackedPlayer_GetMainPosition(player) == 1) {
        Picture_Load(&self->form, formPack_49D90C, ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(ShopItem_FindByPitchingForm(PackedPlayer_GetPitchingForm(player))))));
    } else {
        Picture_Load(&self->form, formPack_49D90C, ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(ShopItem_FindByBattingForm(PackedPlayer_GetBattingForm(player))))));
    }
    Pane_SetPos(&self->form, &pos);
    self->form.vf10(1);

    Layout_LoadPoint(&pos.x, layoutPack_49D90C, handPlace_49D90C);
    Pane_SetRoot(&self->hands, 0);
    Screen_AttachNode(&self->hands, self);
    if (PackedPlayer_GetThrowingHand(player) != 2) {
        Picture_Load(&self->hands, textPack_49D90C, handTextures_49D90C[PackedPlayer_GetThrowingHand(player)][PackedPlayer_GetBattingSide(player)]);
        Pane_SetPos(&self->hands, &pos);
        self->hands.vf10(1);
    }

    Layout_LoadPoint(&pos.x, layoutPack_49D90C, positionPlace_49D90C);
    Pane_SetRoot(&self->position, 0);
    Screen_AttachNode(&self->position, self);
    Picture_Load(&self->position, textPack_49D90C, positionTextures_49D90C[PackedPlayer_GetMainPosition(player)]);
    Pane_SetPos(&self->position, &pos);
    self->position.vf10(1);

    u32 age = PackedPlayer_GetProYears(player);
    if (age < 10) {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, agePlace_49D90C[0]);
    } else {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, agePlace_49D90C[1]);
    }
    self->age = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->age, 0);
    NumberText_SetAlign(self->age, 1);
    NumberText_SetPlaces(self->age, 3);
    Pane_SetPos(self->age, &pos);
    NumberText_SetValue(self->age, age, 1, 0);
    self->age->vf10(1);

    if (age < 10) {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, ageTextPlace_49D90C[0]);
    } else {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, ageTextPlace_49D90C[1]);
    }
    Pane_SetRoot(&self->ageText, 0);
    Screen_AttachNode(&self->ageText, self);
    Picture_Load(&self->ageText, textPack_49D90C, yearsTexture_49D90C);
    Pane_SetPos(&self->ageText, &pos);
    self->ageText.vf10(1);

    u32 years = Life_GetYearsWithTeam();
    if (years < 10) {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, careerPlace_49D90C[0]);
    } else {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, careerPlace_49D90C[1]);
    }
    self->career = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->career, 0);
    NumberText_SetAlign(self->career, 1);
    NumberText_SetPlaces(self->career, 3);
    Pane_SetPos(self->career, &pos);
    NumberText_SetValue(self->career, years, 1, 0);
    self->career->vf10(1);

    if (years < 10) {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, careerTextPlace_49D90C[0]);
    } else {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, careerTextPlace_49D90C[1]);
    }
    Pane_SetRoot(&self->careerText, 0);
    Screen_AttachNode(&self->careerText, self);
    Picture_Load(&self->careerText, textPack_49D90C, yearsTexture_49D90C);
    Pane_SetPos(&self->careerText, &pos);
    self->careerText.vf10(1);

    u32 number = Life_GetPlayerAge();
    if (number < 10) {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, numberPlace_49D90C[0]);
    } else {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, numberPlace_49D90C[1]);
    }
    self->number = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->number, 0);
    NumberText_SetAlign(self->number, 1);
    NumberText_SetPlaces(self->number, 2);
    NumberText_SetValue(self->number, number, 1, 0);
    Pane_SetPos(self->number, &pos);
    self->number->vf10(1);

    u32 average = PackedPlayer_GetUniformNumber(player);
    if (average < 0x800) {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, averagePlace_49D90C[0]);
    } else if (0x800 <= average && average < 0xC00) {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, averagePlace_49D90C[1]);
    } else {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, averagePlace_49D90C[2]);
    }
    self->average = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->average, 0);
    NumberText_SetAlign(self->average, 1);
    NumberText_SetPlaces(self->average, 3);
    NumberText_SetUniformNumber(self->average, average, 0);
    Pane_SetPos(self->average, &pos);
    self->average->vf10(1);

    /* a month of two digits moves the rest of the birthday */
    Layout_LoadPoint(&pos.x, layoutPack_49D90C, birthPlace_49D90C[2]);
    self->birthMonth = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->birthMonth, 0);
    NumberText_SetAlign(self->birthMonth, 1);
    if (PackedPlayer_GetBirthMonth(player) > 9) {
        NumberText_SetValue(self->birthMonth, PackedPlayer_GetBirthMonth(player), 2, 0);
        shift.x = 10.0f;
        pos.x += shift.x;
    } else {
        NumberText_SetValue(self->birthMonth, PackedPlayer_GetBirthMonth(player), 1, 0);
    }
    Pane_SetPos(self->birthMonth, &pos);
    self->birthMonth->vf10(1);

    Layout_LoadPoint(&pos.x, layoutPack_49D90C, birthPlace_49D90C[0]);
    self->birthDay = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->birthDay, 0);
    NumberText_SetAlign(self->birthDay, 1);
    if (PackedPlayer_GetBirthDay(player) > 9) {
        NumberText_SetValue(self->birthDay, PackedPlayer_GetBirthDay(player), 2, 0);
    } else {
        NumberText_SetValue(self->birthDay, PackedPlayer_GetBirthDay(player), 1, 0);
    }
    pos.x += shift.x;
    Pane_SetPos(self->birthDay, &pos);
    self->birthDay->vf10(1);

    Layout_LoadPoint(&pos.x, layoutPack_49D90C, birthPlace_49D90C[1]);
    self->birthDash0 = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->birthDash0, 0);
    NumberText_SetAlign(self->birthDash0, 1);
    NumberText_SetPlaces(self->birthDash0, 1);
    NumberText_SetSymbol(self->birthDash0, 11);
    pos.x += shift.x;
    Pane_SetPos(self->birthDash0, &pos);
    self->birthDash0->vf10(1);

    Layout_LoadPoint(&pos.x, layoutPack_49D90C, birthPlace_49D90C[3]);
    self->birthDash1 = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->birthDash1, 0);
    NumberText_SetAlign(self->birthDash1, 1);
    NumberText_SetPlaces(self->birthDash1, 1);
    NumberText_SetSymbol(self->birthDash1, 11);
    pos.x += shift.x;
    Pane_SetPos(self->birthDash1, &pos);
    self->birthDash1->vf10(1);

    Layout_LoadPoint(&pos.x, layoutPack_49D90C, birthPlace_49D90C[4]);
    self->birthYear = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->birthYear, 0);
    NumberText_SetAlign(self->birthYear, 1);
    NumberText_SetPlaces(self->birthYear, 4);
    NumberText_SetValue(self->birthYear, PackedPlayer_GetBirthYear(player), 4, 0);
    pos.x += shift.x;
    Pane_SetPos(self->birthYear, &pos);
    self->birthYear->vf10(1);
}
#pragma cplusplus reset


extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_13D018[16] = {
    0, 0, (void *)LifeProfileFrame_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};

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
extern u8 lbl_1_data_13D018[];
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
extern s32 layoutPack_49D90C;
extern s32 backTexture_49D90C;
extern void Picture_Load(void *, s32, s32);
extern s32 Pane_SetPosXY(void*);
extern s32 framePlace_49D90C[2];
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
extern void *PackedPlayer_GetUniformNumber(void);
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
u8 Life_GetPlayerAge(void);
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
extern void *lbl_1_data_13CC38[];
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
extern void *lbl_1_data_13CBF8[];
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

/* Creates the box with the plan of the day. */
extern "C" void *LifeDayPlan_New(void *arg0) {
    void *p = Memory_New(0x2F0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_13CBF8);
        *(int *)((u8 *)p + 0xDC) = 0;
        Picture_Create((u8 *)p + 0xE0);
        Picture_Create((u8 *)p + 0x1E0);
        *(int *)((u8 *)p + 0x2E0) = 0;
    }
    if (p == 0) return 0;
    Screen_AttachNode(p, arg0);
    ((V499ED0 *)p)->vf3C();
    return p;
}

/* Deletes the box with the plan of the day and what it holds. */
extern "C" void *LifeDayPlan_Destroy(Unk499360 *p, s32 arg1) {
    if (p != 0) {
        p->m_2E0.~Ptr499360();
        Picture_Destroy((u8 *)p + 0x1E0, -1);
        Picture_Destroy((u8 *)p + 0xE0, -1);
        p->m_DC.~Ptr499360();
        Pane_Destroy(p, 0);
        if (arg1 > 0) {
            Memory_Delete(p);
        }
    }
    return p;
}

#pragma cplusplus on
extern "C" s16 *Layout_GetPlace(s32, s32);
/* Prepares the box with the plan of the day. */
extern "C" void LifeDayPlan_Build(void *arg0) {
    extern s16 *Layout_GetPlace(s32, s32);
    extern void *SeasonTeamCell_New(void *, s32, s32);
    u8 *p = (u8 *)arg0;
    fn_1_49E8A0_child *n;
    fn_1_49E8A0_child *old;
    s16 *pos;
    Pane_SetRoot(arg0, 0);
    Screen_AttachNode(p + 0xE0, arg0);
    Pane_SetRoot(p + 0xE0, 0);
    n = (fn_1_49E8A0_child *)SurfBuilder_Create(0x40);
    old = *(fn_1_49E8A0_child **)(p + 0xDC);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(fn_1_49E8A0_child **)(p + 0xDC) = n;
    n = (fn_1_49E8A0_child *)SeasonTeamCell_New(arg0, 0, 0);
    old = *(fn_1_49E8A0_child **)(p + 0x2E0);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(fn_1_49E8A0_child **)(p + 0x2E0) = n;
    Pane_SetRoot(n, 0);
    (*(VObj49D7B0 **)(p + 0x2E0))->vf10(0);
    Screen_AttachNode(p + 0x1E0, arg0);
    Pane_SetRoot(p + 0x1E0, 0);
    pos = Layout_GetPlace(0x10E7, 0x400000E4);
    Picture_Load(p + 0x1E0, 0x10E7, 0x40001FD8);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(p + 0x1E0, pos[0], pos[1]);
    ((VObj49D7B0 *)(p + 0x1E0))->vf10(0);
}
#pragma cplusplus reset
#pragma cplusplus on
class O4995C8 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { s32 x0, x4, x8, xc, x10; u8 x14; u8 pad[3]; s32 x18; } P4995C8;
s32 lbl_1_data_13CAA0[2] = { 0x4000192C, 0x40001660 };
s32 lbl_1_data_13CAA8[14] = { 0x40001968, 0x40001968, 0x40001A40, 0x40001A88, 0x40001AD0, 0x40001BA8, 0x40001B60, 0x40001B18, 0x40001BF0, 0x40001C38, 0x40001C80, 0x400019B0, 0x400019F8, 0x40001CC8 };
s32 lbl_1_data_13CAE0[3] = { 0x40001D64, 0x40001DF4, 0x40001DAC };
s32 lbl_1_data_13CAEC[27] = { 0x40000D28, 0x40000D70, 0x40000DB8, 0x40000E00, 0x40000E48, 0x40000E90, 0x40000ED8, 0x40000F20, 0x40000F68, 0x40000FB0, 0x40000FF8, 0x40001040, 0x40001088, 0x400010D0, 0x40001118, 0x40001160, 0x400011A8, 0x400011F0, 0x40001238, 0x40001280, 0x400012C8, 0x40001310, 0x40001358, 0x400013A0, 0x400013E8, 0x40001478, 0x400014C0 };
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s32, s32);
extern "C" void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
/* Shows what the day holds: match, rest or travel in each half, the rival, the weather and the city. */
extern "C" void LifeDayPlan_SetPlan(u8 *self, P4995C8 *p)
{
    s16 *pos;
    s32 flag;

    flag = 0;
    if (p->x0 != p->x4) {
        flag = 1;
    }
    SurfBuilder_AddGroup(*(void **)(self + 0xDC), 0x10E7, lbl_1_data_13CAA0[flag]);
    pos = Layout_GetPlace(0x10E7, 0x400000DC);
    SurfBuilder_AddFromFileAt(*(void **)(self + 0xDC), 0x10E7, lbl_1_data_13CAE0[p->x8], pos[0], pos[1]);
    pos = Layout_GetPlace(0x10E7, 0x400000E0);
    SurfBuilder_AddFromFileAt(*(void **)(self + 0xDC), 0x10E7, lbl_1_data_13CAEC[p->x18], pos[0], pos[1]);
    if (flag == 0) {
        pos = Layout_GetPlace(0x10E7, 0x400000C4);
        SurfBuilder_AddFromFileAt(*(void **)(self + 0xDC), 0x10E7, 0x40001EF8, pos[0], pos[1]);
        pos = Layout_GetPlace(0x10E7, 0x400000D0);
        SurfBuilder_AddFromFileAt(*(void **)(self + 0xDC), 0x10E7, lbl_1_data_13CAA8[p->x0], pos[0], pos[1]);
        pos = Layout_GetPlace(0x10E7, 0x400000B8);
        SurfBuilder_AddFromFileAt(*(void **)(self + 0xDC), 0x10E7, 0x40001F6C, pos[0], pos[1]);
    } else {
        pos = Layout_GetPlace(0x10E7, 0x400000BC);
        SurfBuilder_AddFromFileAt(*(void **)(self + 0xDC), 0x10E7, 0x40001E68, pos[0], pos[1]);
        pos = Layout_GetPlace(0x10E7, 0x400000C8);
        SurfBuilder_AddFromFileAt(*(void **)(self + 0xDC), 0x10E7, lbl_1_data_13CAA8[p->x0], pos[0], pos[1]);
        if (*(u32 *)&p->x0 <= 1) {
            if (p->x14 == 0) {
                SeasonTeamCell_SetTeam(*(void **)(self + 0x2E0), p->x10, 2, 0);
            } else {
                SeasonTeamCell_SetTeam(*(void **)(self + 0x2E0), p->x10, 2, 1);
            }
            pos = Layout_GetPlace(0x10E7, 0x400000D4);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(self + 0x2E0), (f32)pos[0], (f32)pos[1]);
            (*(O4995C8 **)(self + 0x2E0))->v10(1);
        }
        pos = Layout_GetPlace(0x10E7, 0x400000C0);
        SurfBuilder_AddFromFileAt(*(void **)(self + 0xDC), 0x10E7, 0x40001EB0, pos[0], pos[1]);
        pos = Layout_GetPlace(0x10E7, 0x400000CC);
        SurfBuilder_AddFromFileAt(*(void **)(self + 0xDC), 0x10E7, lbl_1_data_13CAA8[p->x4], pos[0], pos[1]);
        if (*(u32 *)&p->x4 <= 1) {
            if (p->x14 == 0) {
                SeasonTeamCell_SetTeam(*(void **)(self + 0x2E0), p->x10, 2, 0);
            } else {
                SeasonTeamCell_SetTeam(*(void **)(self + 0x2E0), p->x10, 2, 1);
            }
            pos = Layout_GetPlace(0x10E7, 0x400000D8);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(self + 0x2E0), (f32)pos[0], (f32)pos[1]);
            (*(O4995C8 **)(self + 0x2E0))->v10(1);
        }
        if (p->xc == 1) {
            ((O4995C8 *)(self + 0x1E0))->v10(1);
        }
        if (p->xc == 0) {
        pos = Layout_GetPlace(0x10E7, 0x400000B0);
        SurfBuilder_AddFromFileAt(*(void **)(self + 0xDC), 0x10E7, 0x40001F6C, pos[0], pos[1]);
        } else {
        pos = Layout_GetPlace(0x10E7, 0x400000B4);
        SurfBuilder_AddFromFileAt(*(void **)(self + 0xDC), 0x10E7, 0x40001F6C, pos[0], pos[1]);
        }
    }
    Picture_SetData(self + 0xE0, SurfBuilder_Build(*(void **)(self + 0xDC), 1));
}
#pragma cplusplus reset


/* Tells which picture of a city goes with a place of the trips. */
extern "C" s32 LifeDayPlan_GetCityPicture(u32 arg0) {
    switch (arg0) {
    case 1: return 0;
    case 2: return 1;
    case 3: return 2;
    case 4: return 3;
    case 5: return 4;
    case 6: return 5;
    case 7: return 6;
    case 8: return 7;
    case 9: return 8;
    case 10: return 9;
    case 11: return 0xA;
    case 12: return 0xB;
    case 13: return 0xC;
    case 14: return 0xD;
    case 15: return 0xE;
    case 16: return 0xF;
    case 17: return 2;
    case 18: return 0x10;
    case 19: return 0x11;
    case 20: return 5;
    case 21: return 0x12;
    case 22: return 0x13;
    case 23: return 0x14;
    case 24: return 0x15;
    case 25: return 0x16;
    case 26: return 0x17;
    case 27: return 0x18;
    case 28: return 0xA;
    case 29: return 0x19;
    case 30: return 0x1A;
    case 38: return 0xF;
    case 39: return 0x17;
    }
    return -1;
}

/* Sets the part of the day: morning, or the time of the match. */
extern "C" void LifeSeason_SetDayPart(s32 arg0) { ((Fn5FF500Bits24 *)((char *)Season_GetState() + 0xc))->f24 = arg0; }

/* Tells the part of the day: morning, or the time of the match. */
extern "C" s32 LifeSeason_GetDayPart(void) { return ((Fn5FF500Bits24 *)((char *)Season_GetState() + 0xc))->f24; }

/* Notes how the career was started: a real player, a new one or one already created. */
extern "C" void LifeSeason_SetStartKind(s32 arg0) { ((Fn5FF500Bits *)((char *)Season_GetState() + 0xc))->f26 = arg0; }

/* Tells how the career was started: a real player, a new one or one already created. */
s32 LifeSeason_GetStartKind(void) { return ((Fn5FF500Bits *)((char *)Season_GetState() + 0xc))->f26; }

/* Notes if the days are going by without playing them. */
extern "C" void LifeSeason_SetSkipping(u32 arg0) { ((Fn5FF500Bits *)((char *)Season_GetState() + 0xc))->f29 = arg0; }

/* Tells if the days are going by without playing them. */
extern "C" u32 LifeSeason_IsSkipping(void) { return ((Fn5FF500Bits *)((char *)Season_GetState() + 0xc))->f29; }

#pragma cplusplus reset

void* LifeSeason_GetSettings(void);
/* Gives the options of MLB Life. */
void* LifeSeason_GetSettings(void) { return (char*)Season_GetState() + 0x14; }

/* Notes which player is Oakley, the special friend, or nobody. */
void LifeSeason_SetOakley(u16 arg0) { *(u16 *)((char *)Season_GetState() + 0x20) = arg0; }

/* Tells which player is Oakley, the special friend. */
u16 LifeSeason_GetOakley(void) { return *(u16 *)((char *)Season_GetState() + 0x20); }

/* Tells if Oakley is no longer around. */
int LifeSeason_HasNoOakley(void) { return *(u16 *)((char *)Season_GetState() + 0x20) == 0; }

/* Gives the looks of the staff, the theme and the mood of the team. */
s32 LifeSeason_GetTeamState(void) { return (s32)((char *)Season_GetState() + 0x24); }

/* Gives the marks that say if the player can be moved, traded or hurt today. */
void *LifeSeason_GetMoveRules(void) { return (char *)Season_GetState() + 0x3c; }

void* LifeSeason_GetDifficultyRecord(void);
/* Gives the numbers the automatic difficulty looks at. */
void* LifeSeason_GetDifficultyRecord(void) { return (char*)Season_GetState() + 0x44; }

/* Keeps the number that decides what the shop sells this month. */
void LifeSeason_SetShopSeed(s32 arg0) { *(s32 *)((char *)Season_GetState() + 0x4c) = arg0; }

/* Gives the number that decides what the shop sells this month. */
s32 LifeSeason_GetShopSeed(void) {
    return ((s32 *)Season_GetState())[19];
}

/* Gives the box with the money in the shop its starting values. */
void *LifeMoneyBox_Create(void *arg0) {
    u8 *p = arg0;
    Pane_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_13CC38);
    PictureHolder_Init(p + 0xDC, 0);
    ComposedPictureHolder_Init(p + 0xE0, 0);
    NumberRollHolder_Init((int *)(p + 0xE4), 0);
    NumberTextHolder_Init(p + 0xE8, 0);
    *(s32 *)(p + 0xEC) = 0;
    p[0xF0] = 0;
    p[0xF1] = 0;
    PictureHolder_Init(p + 0xF4, 0);
    ComposedPictureHolder_Init(p + 0xF8, 0);
    return p;
}

/* Deletes the box with the money in the shop and what it holds. */
void *LifeMoneyBox_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        ComposedPictureHolder_Destroy((u8 *)arg0 + 0xF8, -1);
        PictureHolder_Destroy((u8 *)arg0 + 0xF4, -1);
        NumberTextHolder_Destroy((u8 *)arg0 + 0xE8, -1);
        NumberRollHolder_Destroy((u8 *)arg0 + 0xE4, -1);
        ComposedPictureHolder_Destroy((u8 *)arg0 + 0xE0, -1);
        PictureHolder_Destroy((u8 *)arg0 + 0xDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus on
/* Creates the box with the money in the shop. */
extern "C" void *LifeMoneyBox_New(void *arg0) {
    void *p = Memory_New(0x100);
    if (p != NULL) {
        p = LifeMoneyBox_Create(p);
    }
    if (p != NULL) {
        Screen_AttachNode(p, arg0);
        ((V499ED0 *)p)->vf3C();
    }
    return p;
}

#pragma cplusplus on
/* Prepares the box with the money: frame, number and the count that rolls. */
extern "C" void LifeMoneyBox_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_SetRoot(arg0, 0);
    ComposedPictureHolder_Set(p + 0xE0, SurfBuilder_Create(0x40));
    PictureHolder_Set(p + 0xDC, Picture_AddEmpty(arg0));
    ComposedPictureHolder_Set(p + 0xF8, SurfBuilder_Create(0x40));
    PictureHolder_Set(p + 0xF4, Picture_AddEmpty(arg0));
    NumberTextHolder_Set(p + 0xE8, NumberText_Create(arg0, 2, 0x10));
    Pane_SetRoot(NumberTextHolder_Access(p + 0xE8), 0);
    NumberText_SetAlign(NumberTextHolder_Access(p + 0xE8), 1);
    NumberText_SetColor(NumberTextHolder_Access(p + 0xE8), 4);
    NumberRollHolder_Set(p + 0xE4, MatchDisplayCounter_Create());
    MatchDisplayCounter_SetNumberText(NumberRollHolder_Access(p + 0xE4), NumberTextHolder_Get(p + 0xE8));
    MatchDisplayCounter_SetColors(NumberRollHolder_Access(p + 0xE4), 4, 4);
    MatchDisplayCounter_SetUsesCommas(NumberRollHolder_Access(p + 0xE4), 1);
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Gives the box of the money its pictures and the place of the number. */
extern "C" void LifeMoneyBox_SetPictures(u8 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    u8 buf[16] __attribute__((aligned(16)));
    void *r;
    SurfBuilder_Clear(ComposedPictureHolder_Get(arg0 + 0xE0));
    SurfBuilder_AddFromFile(ComposedPictureHolder_Get(arg0 + 0xE0), arg1, arg2[0]);
    r = SurfBuilder_Build(ComposedPictureHolder_Get(arg0 + 0xE0), 1);
    Picture_SetData(PictureHolder_Access(arg0 + 0xDC), r);
    SurfBuilder_Clear(ComposedPictureHolder_Get(arg0 + 0xF8));
    SurfBuilder_AddFromFileAtPlace(ComposedPictureHolder_Get(arg0 + 0xF8), arg1, arg2[1], arg1, arg3[1]);
    r = SurfBuilder_Build(ComposedPictureHolder_Get(arg0 + 0xF8), 1);
    Picture_SetData(PictureHolder_Access(arg0 + 0xF4), r);
    SeasonLayout_GetPicturePosition(buf, arg1, arg3[0]);
    Pane_SetPos(NumberTextHolder_Access(arg0 + 0xE8), buf);
}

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
/* Writes an amount of money, at once or rolling up or down to it. */
extern "C" void LifeMoneyBox_SetValue(u8 *self, s32 value, s32 res, u8 *r, s32 *ids, s32 anim) {
    s32 NumberText_SetWithCommas();
    s32 MatchDisplayCounter_StartCount();
    s32 SurfBuilder_AddFromFileAt();
    s16 *Layout_GetPlace(s32, s32);
    s16 *a;
    s16 *b;
    s16 w;
    s32 n;
    s32 p;
    s16 x;

    a = Layout_GetPlace(res, ids[1]);
    b = Layout_GetPlace(res, ids[2]);
    w = b[0] - a[0];
    n = 0;
    p = 1;
    while (n < 10) {
        n++;
        p *= 10;
        if (value > 0) {
            if (p > value) {
                break;
            }
        } else {
            if (p > -value) {
                break;
            }
        }
    }
    *(s8 *)(self + 0xf1) = n;
    x = (2 - (n - 1) / 3) * 9 + w * (9 - n);
    if (value < 0) {
        x -= w;
    }
    SurfBuilder_Clear(ComposedPictureHolder_Get(self + 0xf8));
    ((void (*)(void *, s32, s32, s16, s16))SurfBuilder_AddFromFileAt)(ComposedPictureHolder_Get(self + 0xf8), res, *(s32 *)(r + 4), a[0] + x, a[1]);
    res = (s32)SurfBuilder_Build(ComposedPictureHolder_Get(self + 0xf8), 1);
    Picture_SetData(PictureHolder_Access(self + 0xf4), (void *)res);
    if (anim != 0) {
        ((void (*)(void *, s32, s32, s32))MatchDisplayCounter_StartCount)(NumberRollHolder_Access(self + 0xe4), *(s32 *)(self + 0xec), value, 1);
        *(s32 *)(self + 0xec) = value;
        ((void (*)(void *, s32, s32))NumberText_SetWithCommas)(NumberTextHolder_Access(self + 0xe8), *(s32 *)(self + 0xec), 0);
    } else {
        *(s32 *)(self + 0xec) = value;
        ((void (*)(void *, s32, s32, s32))MatchDisplayCounter_StartCount)(NumberRollHolder_Access(self + 0xe4), value, value, 1);
        ((void (*)(void *, s32, s32))NumberText_SetWithCommas)(NumberTextHolder_Access(self + 0xe8), *(s32 *)(self + 0xec), 0);
    }
}

/* Rolls the number of the money and hides the sign until the count ends. */
extern "C" void LifeMoneyBox_Update(u8 *arg0) {
    Pane_Draw(arg0);
    ((A49A39C *)NumberRollHolder_Access(arg0 + 0xE4))->v4();
    if (((A49A39C *)NumberRollHolder_Access(arg0 + 0xE4))->v5() != 0) {
        if (arg0[0xF0] > arg0[0xF1]) {
            s32 r = ((A49A39C *)NumberRollHolder_Access(arg0 + 0xE4))->v5() == 0;
            ((B49A39C *)PictureHolder_Access(arg0 + 0xF4))->v4(r);
        }
    } else {
        arg0[0xF0] = arg0[0xF1];
        ((B49A39C *)PictureHolder_Access(arg0 + 0xF4))->v4(1);
    }
}

#pragma cplusplus reset
#pragma dont_inline reset

/* Sets what the holder of the count that rolls keeps. */
void NumberRollHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
struct VObjDel49CF90 { virtual ~VObjDel49CF90(); };
struct V49A47C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~V49A47C(); };
#pragma cplusplus on
/* Deletes the count that rolls that its holder keeps. */
extern "C" void *NumberRollHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        V49A47C *obj = *(V49A47C **)arg0;
        if (obj != NULL) {
            delete obj;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" struct V49A39C * NumberRollHolder_Get(void *p);
/* Gives the count that rolls that its holder keeps, to use it at once. */
extern "C" struct V49A39C * NumberRollHolder_Access(void *p) { return NumberRollHolder_Get(p); }
/* Gives the count that rolls that its holder keeps. */
extern "C" struct V49A39C *NumberRollHolder_Get(void *p) {
    return *(struct V49A39C **)p;
}

#pragma cplusplus reset
/* Changes the count that rolls that a holder keeps and deletes the one before. */
extern "C" void NumberRollHolder_Set(void *arg0, void *arg1) {
    V49A47C *obj = *(V49A47C **)arg0;
    if (obj != NULL && obj != arg1) {
        delete obj;
    }
    *(void **)arg0 = arg1;
}
#pragma cplusplus reset

extern void *LifePrizeRow_Create(void *arg0);
extern void LifePrizeRow_Build(void *, void *, void *);
typedef struct Obj49AB64 { u8 pad0[0xE0]; u8 blk1[0xA0]; u8 blk2[0xA0]; s32 unk220; u8 pad224[0xC]; u8 unk230[0x100]; s32 a[10]; s32 b[10]; } Obj49AB64;
extern void *LifeYearRow_Create(void *);
extern void LifeYearRow_Build(void *, void *, void *);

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
void *lbl_1_data_13CBF8[16] = {
    0, 0, (void *)LifeDayPlan_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeDayPlan_Build
};
void *lbl_1_data_13CC38[16] = {
    0, 0, (void *)LifeMoneyBox_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)LifeMoneyBox_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeMoneyBox_Build
};

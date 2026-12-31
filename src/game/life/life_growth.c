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

#pragma opt_common_subs off
#pragma cplusplus on
static inline void Del49D4FC(fn_1_49E8A0_child **p) {
    if (*p != 0) {
        if (*p != 0) (*p)->vf08(1);
        *p = 0;
    }
}

#pragma cplusplus reset
#pragma opt_common_subs reset


#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void Screen_DetachNode(void *);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void Screen_DetachNode(void *);
extern void __destroy_arr(void *, void *, s32, s32);
#pragma cplusplus on

#pragma cplusplus reset

extern s32 Life_IsPitcher(void);
extern void LifeMatchExp_AddPitching(void *);
extern void LifeMatchExp_AddBatting(void *);
extern void LifeClubIcons_Build(void *);
extern u8 lbl_1_data_13D388[];
extern void SeasonTeamCellHolder_InitNull(void);
extern void SeasonTeamCellHolder_Destroy(void);

extern u8 lbl_1_rodata_2DB60[];

extern u8 lbl_1_rodata_2DB68[];

extern u8 lbl_1_rodata_2DB50[][5];
extern u8 lbl_1_rodata_2DB70[][8];

extern void Life_StepCondition(void);
extern void Life_SetWasInjured(u32);
extern u8 Life_GetConditionSteps(void);
extern void *LifeProfileFrame_Create(void *);
extern void LifeProfileFrame_BuildPanel(void *);
extern void LifeProfileFrame_BuildPicture(void *);
extern void LifeProfileFrame_BuildData(void *);
extern u8 lbl_1_data_13D018[];

typedef struct S4A15E8 {
    u8 p0;
    u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1;
    u8 g0 : 1, g1 : 1, g2 : 6;
    u8 p3[5];
    u8 x;
    u8 p9;
    u8 a;
    u8 b;
    u8 pc[13];
    u8 c;
} S4A15E8;

u8 *Life_GetDayBatting(void);
extern u16 Stats_CalcAverage(u32, u32);
s32 Life_GetSeasonStat(s32, s16);

extern void Life_SetConditionDays(u8);
extern void Life_SetNextConditionDays(u8);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

extern s8 *gLifePlayer;

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma function_align 4

#pragma function_align reset

extern Fn4A2A60Obj gLifeNewPlayer;

extern void *memset(void *, int, unsigned long);
extern void PackedPlayer_SetPitchType(void *, u32, u32);

extern u32 *LifeStats_GetPastCareer(void);

void *Life_GetDayExp(void);
void Life_ClearDayExp();
void Life_ThrowWornItems(void);
extern void *memset(void *, int, u32);
extern void Life_UpdateTeamRole(void);
extern s32 LifeDay_GetFlags();
extern void LifeDayFlags_StartDay(void *);
extern u8 *Life_GetDayStats(void);
extern u32 *LifeStats_GetStreaks(void);
extern void Life_SetMedicineCount(s32);
extern void Life_StartDayCondition(void);
extern s32 LifeDayFlags_IsFormHeld(void);
extern void LifeDayFlags_SetFormHeld(void *, s32);
void LifeDayFlags_Clear(void *arg0);
void Life_CheckDayEvents(void);
void Life_ClearDayStats(u8 *arg0);
void fn_1_4A5784(u32 *arg0, s32 arg1);

extern s32 Life_CalcYearTax(void);
extern void LifeStats_ClearVersusPlayers(void);
extern void LifeStats_ClearMinors(void);
extern void LifeStats_ClearRecentMatches(void);
extern void fn_1_41770C(void);
extern void LifeGoal_AddMinorsGoal(void);
#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);
void fn_1_4A56C4(u8* arg0);
void fn_1_4A570C(u8* arg0);
s32 Math_GetSmallerU8(s32 a, s32 b);

typedef struct B4A5794 { s32 x[4]; } B4A5794;

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

s32 Math_GetSmallerU8(s32 a, s32 b);

void LifeGrowth_SlowNewSpecials(void);

extern s32 Life_GetPayToday(void);
extern s32 LifeHouse_IsRental(void);
extern s32 LifeHouse_GetRent(s32);
extern s32 Life_CalcLivingCosts(void);
extern void LifeShop_RefillMedicine(void);

extern s32 Season_IsEventDay(s32, s32, s32);
extern s32 Season_IsInPeriod(void *, s32, s32);
extern s8 PackedPlayer_GetInjuryTrait(void *);

u8 PackedPlayer_GetControl(void *);
u8 PackedPlayer_GetStamina(void *);
u8 PackedPlayer_GetContact(void *);
u8 PackedPlayer_GetPower(void *);
u8 PackedPlayer_GetArmStrength(void *);
u8 PackedPlayer_GetRunSpeed(void *);
u8 PackedPlayer_GetFielding(void *);
s32 PackedPlayer_GetPitchSpeed(void *);
s32 Ability_GetLetter(s32, u8);
void LifeRumor_AddOnce(s32, s32);
s32 LifeGrowth_GetPhase(u8, s32);
s32 Life_HasHistoryEvent(s32, u16);
s32 Life_IsAbilityAtLimit(s32);
void Life_CheckAwards(void);
void Life_CheckMatchFeats(void);

#pragma dont_inline on

#pragma dont_inline reset
extern s32 lbl_1_rodata_2DCD8[];
extern s32 LifeStats_GetTotalUpTo(s32, s32);
extern s32 Life_HasTitle(s32, s32);
extern void Life_AddTitleToday(s32, s32);
extern void Life_AddTitleToHistory(s32);

extern void *LifeSeason_GetMoveRules(void);
extern void LifeDayFlags_SetTradeOffered(void *, int);
extern u32 LifeMoveRules_IsOffered(void *);
extern u32 LifeMoveRules_IsTraded(u32 *);
extern void LifeDayFlags_SetTraded(void *, int);
extern u32 LifeMove_WasSentDown(UnkBits_1_6E0 *);
extern void LifeDayFlags_SetSentDown(Unk4A6D6C *, u32);
extern u32 LifeMove_WasCalledUp(UnkBits_1_460 *);
extern void LifeDayFlags_SetCalledUp(Unk4A6D6C *, u32);
extern void LifeMove_ClearNotes(Unk4A6D6C *);
extern void LifeMove_AskCallUp(void *, s32);
extern void Life_AddTransferToHistory(s32, u16);
extern void Life_JoinNewTeam(void);

void LifeDayFlags_SetBabyExpected(s32, s32);

void LifeDayFlags_SetDebut(s32, s32);

void fn_1_4A712C(s32, s32);

void fn_1_47013C(s32, s32);

void fn_1_4A71EC(s32, s32);

extern u32 fn_1_46C794(void *);
u32 fn_1_4A72F4(u32 *p);
void fn_1_4A7300(UnkBits_1_4A7300 *arg0, u32 arg1);
void fn_1_4A7310(UnkBits_1_4A7300 *arg0, u32 arg1);
void fn_1_4A7320(UnkBits_1_4A7300 *arg0, u32 arg1);
void fn_1_4A7330(UnkBits_1_4A7300 *arg0, u32 arg1);
void fn_1_4A7340(void *arg0, int arg1);
void fn_1_4A7350(void *arg0, int arg1);

int Life_TestFeatFlag(u32 *arg0, int arg1);
void LifeDayFlags_SetCar9Bought(u32 *arg0, s32 arg1);
void LifeDayFlags_SetCar10Bought(u32 *arg0, s32 arg1);
void LifeDayFlags_SetCar5Bought(u32 *arg0, s32 arg1);
void LifeDayFlags_SetHouse4Bought(u32 *arg0, s32 arg1);
void LifeDayFlags_SetHouse5Bought(void *arg0, int arg1);
void LifeDayFlags_SetCar9Sold(u32 *arg0, s32 arg1);
void LifeDayFlags_SetCar10Sold(u32 *arg0, s32 arg1);
void LifeDayFlags_SetCar5Sold(u32 *arg0, s32 arg1);
void LifeDayFlags_SetHouse4Sold(u32 *arg0, s32 arg1);
void LifeDayFlags_SetHouse5Sold(u32 *arg0, s32 arg1);
void LifeDayFlags_SetTvBought(u32 *arg0, s32 arg1);
void LifeDayFlags_SetPlaneBought(u32 *arg0, s32 arg1);

void LifeRetirement_SetAge(void *, s32);

extern u8 gLifeRecordBeforeDay[36];

u8 PackedPlayer_GetPitchType(void *, u8);
u8 PackedPlayer_GetPitchLevel(void *, u8);
u8 Life_SumPitchLevels(void);
void PackedPlayer_SetPitchLevel(void *, u8, u8);
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
/* the chances the batting AI works with: ten main ones, forty-nine more and one per fielding place */
typedef struct { s16 main[10]; s16 more[49]; s16 place[13]; } Chances_4A974C;
extern void *Life_GetEquippedItem(s32 arg0);
extern void *Life_GetDayExp(void);
/* Raises the experience won by the glove, bat and spikes worn: up to 30% more, half if they are worn out. */
void LifeGrowth_ApplyGearBonus(void) {
    u16 *second = (u16 *)Life_GetEquippedItem(1);
    u16 *first = (u16 *)Life_GetEquippedItem(0);
    u16 *third = (u16 *)Life_GetEquippedItem(2);
    f32 a = 1.0f;
    f32 b = 1.0f;
    f32 c = 1.0f;
    Chances_4A974C *p;
    switch (second[0]) {
    case 0x42:
        a = 1.0f;
        break;
    case 0x45:
        a = 1.1f;
        break;
    case 0x48:
        a = 1.2f;
        break;
    case 0x4B:
        a = 1.3f;
        break;
    case 0x4E:
        a = 0.5f;
        break;
    }
    switch (first[0]) {
    case 0x41:
        b = 1.0f;
        break;
    case 0x44:
        b = 1.1f;
        break;
    case 0x47:
        b = 1.2f;
        break;
    case 0x4A:
        b = 1.3f;
        break;
    case 0x4D:
        b = 0.5f;
        break;
    }
    switch (third[0]) {
    case 0x43:
        c = 1.0f;
        break;
    case 0x46:
        c = 1.1f;
        break;
    case 0x49:
        c = 1.2f;
        break;
    case 0x4C:
        c = 1.3f;
        break;
    case 0x4F:
        c = 0.5f;
        break;
    }
    p = (Chances_4A974C *)Life_GetDayExp();
    if (p->main[7] > 0) {
        p->main[7] = (f32)p->main[7] * a;
    }
    if (p->main[8] > 0) {
        p->main[8] = (f32)p->main[8] * a;
    }
    if (p->main[9] > 0) {
        p->main[9] = (f32)p->main[9] * a;
    }
    if (p->main[5] > 0) {
        p->main[5] = (f32)p->main[5] * a;
    }
    if (p->main[6] > 0) {
        p->main[6] = (f32)p->main[6] * a;
    }
    if (p->main[4] > 0) {
        p->main[4] = (f32)p->main[4] * a;
    }
    if (p->main[2] > 0) {
        p->main[2] = (f32)p->main[2] * b;
    }
    if (p->main[1] > 0) {
        p->main[1] = (f32)p->main[1] * b;
    }
    if (p->main[3] > 0) {
        p->main[3] = (f32)p->main[3] * c;
    }
}
extern u8 Life_GetPracticeBonusDays(s32 arg0);
#pragma opt_strength_reduction off
/* Raises the experience won while a protein or a finished book still works. */
void LifeGrowth_ApplyMedicineBonus(void) {
    Chances_4A974C *p = (Chances_4A974C *)Life_GetDayExp();
    s32 v;
    s32 i;
    for (i = 0; i < 10; i++) {
        v = p->main[i];
        if (Life_GetPracticeBonusDays(2)) {
            if (v < 0) {
                p->main[i] = 0;
            } else {
                p->main[i] = 1.1f * (f32)v;
            }
        } else if (Life_GetPracticeBonusDays(1)) {
            if (v > 0) {
                p->main[i] = 1.4f * (f32)v;
            }
        } else if (Life_GetPracticeBonusDays(0)) {
            if (v > 0) {
                p->main[i] = 1.3f * (f32)v;
            }
        }
    }
}
#pragma opt_strength_reduction reset



/* Gives 20% more experience in what the team works on this season. */
void LifeGrowth_ApplyTeamThemeBonus(void) {
    s16 *p = (s16 *)Life_GetDayExp();
    switch (*(s32 *)((u8 *)LifeSeason_GetTeamState() + 0x10)) {
    case 0:
        if (p[3] > 0) p[3] = (s16)(1.2f * (f32)p[3]);
        break;
    case 1:
        if (p[2] > 0) p[2] = (s16)(1.2f * (f32)p[2]);
        break;
    case 2:
        if (p[1] > 0) p[1] = (s16)(1.2f * (f32)p[1]);
        break;
    case 3:
        if (p[5] > 0) p[5] = (s16)(1.2f * (f32)p[5]);
        break;
    case 4:
        if (p[7] > 0) p[7] = (s16)(1.2f * (f32)p[7]);
        if (p[8] > 0) p[8] = (s16)(1.2f * (f32)p[8]);
        if (p[9] > 0) p[9] = (s16)(1.2f * (f32)p[9]);
        break;
    }
}
extern u8 Life_GetPlayerAge(void);
extern u8 Life_GetGrowthType(void);
extern f32 LifeGrowth_GetAgeRate(s32 arg0, s32 arg1);
#pragma function_align 4
/* Multiplies the experience won by what the age and the growth type of the player give. */
void LifeGrowth_ApplyAgeRate(void) {
    s32 age = Life_GetPlayerAge();
    f32 scale = LifeGrowth_GetAgeRate(age, ((s32 (*)(void))Life_GetGrowthType)());
    Chances_4A974C *p = (Chances_4A974C *)Life_GetDayExp();
    s32 i;
    for (i = 0; i < 10; i++) {
        if (p->main[i] > 0) {
            p->main[i] *= scale;
        }
    }
    for (i = 0; i < 49; i++) {
        if (p->more[i] > 0) {
            p->more[i] *= scale;
        }
    }
    for (i = 1; i < 13; i++) {
        if (p->place[(u8)i] > 0) {
            p->place[(u8)i] *= scale;
        }
    }
}
#pragma function_align reset
extern int Life_GetFatigue(void);
#pragma function_align 4
/* takes a percentage off every chance, 90 at most */
void LifeGrowth_ApplyFatigueCut(void) {
    u8 percent = Life_GetFatigue();
    Chances_4A974C *p;
    f32 cut;
    s32 i;
    if (percent) {
        cut = (f32)percent / 100.0f;
        if (cut > 0.9f) {
            cut = 0.9f;
        }
        p = (Chances_4A974C *)Life_GetDayExp();
        for (i = 0; i < 10; i++) {
            if (p->main[i] > 0) {
                p->main[i] *= (1.0f - cut);
            }
        }
        for (i = 0; i < 49; i++) {
            if (p->more[i] > 0) {
                p->more[i] *= (1.0f - cut);
            }
        }
        for (i = 1; i < 13; i++) {
            if (p->place[(u8)i] > 0) {
                p->place[(u8)i] *= (1.0f - cut);
            }
        }
    }
}
#pragma function_align reset
/* a player's abilities, packed in three words */
typedef struct {
    u8 pad00[0x68];
    u32 unk68a : 23; u32 trajectory : 4; u32 unk68b : 5;
    u32 power : 8; u32 run : 4; u32 arm : 4; u32 field : 4; u32 errors : 4; u32 unk6C : 8;
    u8 pad70[8];
    u32 unk78 : 6; u32 speed : 8; u32 control : 8; u32 stamina : 8; u32 unk78b : 2;
} Abilities_4AA3C4;
extern void *Life_GetPlayerRecord(void);
#pragma opt_lifetimes off
/* lowers the chance of raising what the player already has high */
void LifeGrowth_ApplyHighAbilityCut(void) {
    Abilities_4AA3C4 *player;
    u8 trajectory;
    u8 run;
    u8 power;
    u8 speed;
    u8 arm;
    u8 control;
    u8 field;
    u8 stamina;
    u8 errors;
    s32 chance;
    Chances_4A974C *p;
    player = (Abilities_4AA3C4 *)Life_GetPlayerRecord();
    trajectory = player->trajectory;
    power = player->power;
    run = player->run;
    arm = player->arm;
    field = player->field;
    errors = player->errors;
    speed = player->speed;
    control = player->control;
    stamina = player->stamina;
    p = (Chances_4A974C *)Life_GetDayExp();
    chance = p->main[1];
    if (chance > 0) {
        if (trajectory >= 14) {
            chance *= 0.5f;
        } else if (trajectory >= 12) {
            chance *= 0.7f;
        }
        p->main[1] = chance;
    }
    chance = p->main[2];
    if (chance > 0) {
        if (power >= 180) {
            chance *= 0.5f;
        } else if (power >= 140) {
            chance *= 0.7f;
        }
        p->main[2] = chance;
    }
    chance = p->main[3];
    if (chance > 0) {
        if (run >= 14) {
            chance *= 0.5f;
        } else if (run >= 12) {
            chance *= 0.7f;
        }
        p->main[3] = chance;
    }
    chance = p->main[4];
    if (chance > 0) {
        if (arm >= 14) {
            chance *= 0.5f;
        } else if (arm >= 12) {
            chance *= 0.7f;
        }
        p->main[4] = chance;
    }
    chance = p->main[5];
    if (chance > 0) {
        if (field >= 14) {
            chance *= 0.5f;
        } else if (field >= 12) {
            chance *= 0.7f;
        }
        p->main[5] = chance;
    }
    chance = p->main[6];
    if (chance > 0) {
        if (errors >= 14) {
            chance *= 0.5f;
        } else if (errors >= 12) {
            chance *= 0.7f;
        }
        p->main[6] = chance;
    }
    chance = p->main[7];
    if (chance > 0) {
        if (speed >= 160) {
            chance *= 0.3f;
        } else if (speed >= 155) {
            chance *= 0.5f;
        } else if (speed >= 145) {
            chance *= 0.7f;
        }
        p->main[7] = chance;
    }
    chance = p->main[8];
    if (chance > 0) {
        if (control >= 180) {
            chance *= 0.5f;
        } else if (control >= 140) {
            chance *= 0.7f;
        }
        p->main[8] = chance;
    }
    chance = p->main[9];
    if (chance > 0) {
        if (stamina >= 150) {
            chance *= 0.5f;
        } else if (stamina >= 110) {
            chance *= 0.7f;
        }
        p->main[9] = chance;
    }
}
#pragma opt_lifetimes reset
extern s32 Life_IsPitcher(void);
extern u8 PackedPlayer_GetPitchLevel(void *, u8);
#pragma dont_inline off
static inline void addTo_4AA884(s16 *chance, s16 amount) {
    *chance += amount;
}
/* how bad the player's condition is */
enum { GOOD_4AA884, TIRED_4AA884, EXHAUSTED_4AA884 };
/* Takes experience from the abilities of a player past his peak. */
void LifeGrowth_ApplyDecline(void) {
    s32 age = Life_GetPlayerAge();
    s32 change;
    s32 i;
    s32 level;
    s32 amount;
    f32 scale;
    Chances_4A974C *p;
    void *player;
    if (LifeGrowth_GetPhase(age, ((s32 (*)(void))Life_GetGrowthType)()) == 5) {
        scale = LifeGrowth_GetAgeRate(age, ((s32 (*)(void))Life_GetGrowthType)());
        level = scale <= 1.0f ? EXHAUSTED_4AA884 : scale <= 3.0f ? TIRED_4AA884 : GOOD_4AA884;
        amount = 40;
        amount = (f32)amount * (1.0f - scale);
        p = (Chances_4A974C *)Life_GetDayExp();
        player = Life_GetPlayerRecord();
        if (Life_IsPitcher()) {
            change = -(s16)amount;
            addTo_4AA884(&p->main[9], change * 15);
            addTo_4AA884(&p->main[7], change * 10);
            if (level != GOOD_4AA884) {
                addTo_4AA884(&p->main[8], change * 15);
                addTo_4AA884(&p->main[5], change);
                addTo_4AA884(&p->main[6], change);
                for (i = 1; i < 13; i++) {
                    if (PackedPlayer_GetPitchLevel(player, i) > 1) {
                        addTo_4AA884(&p->place[(u8)i], change);
                    }
                }
                if (level != TIRED_4AA884) {
                    addTo_4AA884(&p->more[30], change);
                    addTo_4AA884(&p->more[31], change);
                    addTo_4AA884(&p->more[33], change);
                    addTo_4AA884(&p->more[34], change);
                    addTo_4AA884(&p->more[40], change);
                    addTo_4AA884(&p->more[43], change);
                }
            }
        } else {
            change = -(s16)amount;
            addTo_4AA884(&p->main[0], change / 2);
            addTo_4AA884(&p->main[2], change * 15);
            addTo_4AA884(&p->main[3], change);
            addTo_4AA884(&p->main[4], change);
            if (level != GOOD_4AA884) {
                addTo_4AA884(&p->main[5], change);
                addTo_4AA884(&p->main[6], change);
                addTo_4AA884(&p->main[1], change);
                if (level != TIRED_4AA884) {
                    addTo_4AA884(&p->more[0], change);
                    addTo_4AA884(&p->more[1], change);
                    addTo_4AA884(&p->more[3], change);
                    addTo_4AA884(&p->more[4], change);
                    addTo_4AA884(&p->more[5], change);
                    addTo_4AA884(&p->more[22], change);
                }
            }
        }
    }
}
#pragma dont_inline reset





void Life_AddDayRankPoints(s8 arg0);

const u8 lbl_1_rodata_2DFEC[12] = { 0, 40, 0, 0, 63, 153, 153, 154, 0, 0, 0, 0 };

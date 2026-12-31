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
extern s32 lbl_1_data_13CE90[2] ;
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

void **LifeMatchExp_Create(void **arg0) {
    extern void *lbl_1_data_13D4B4[];
    *arg0 = ((unsigned char *)lbl_1_data_13D4B4);
    return arg0;
}

int LifeMatchExp_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void LifeMatchExp_Add(void *arg0) {
    if (Life_IsPitcher() != 0) {
        LifeMatchExp_AddPitching(arg0);
    } else {
        LifeMatchExp_AddBatting(arg0);
    }
}
#pragma cplusplus on
/* what one match did for the player (field names are guesses from how each number is used) */
typedef struct BatLog_49F048 {
    u8 pad0[6];
    u8 trips;           /* 0x06 */
    u8 hits;            /* 0x07 */
    u8 doubles;         /* 0x08 */
    u8 triples;         /* 0x09 */
    u8 homers;          /* 0x0A */
    u8 chances;         /* 0x0B */
    u8 runsIn;          /* 0x0C */
    u8 walks;           /* 0x0D */
    u8 flies;           /* 0x0E */
    u8 bunts;           /* 0x0F */
    u8 hitBy;           /* 0x10 */
    u8 strikeouts;      /* 0x11 */
    u8 pad12[4];
    u8 steals;          /* 0x16 */
    u8 stealTries;      /* 0x17 */
    u8 pad18;
    u8 putouts;         /* 0x19 */
    u8 errors;          /* 0x1A */
    u8 passed;          /* 0x1B */
    u8 pad1C[7];
    u8 caught;          /* 0x23 */
    u8 pad24[10];
    u8 pinch0;          /* 0x2E */
    u8 pinch1;          /* 0x2F */
    u8 pinch2;          /* 0x30 */
    u8 firstHits;       /* 0x31 */
    u8 pad32;
    u8 f33_0 : 1, f33_1 : 1, f33_2 : 1, f33_3 : 1, f33_4 : 1, f33_5 : 1, f33_6 : 1, f33_7 : 1;
    u8 pad34[2];
    u8 position;        /* 0x36, 0 = did not play */
    u8 order;           /* 0x37 */
    u8 pad38[8];
    u8 finePlays0;      /* 0x40 */
    u8 finePlays1;      /* 0x41 */
    u8 result[8];       /* 0x42, 0xFF = no more */
    u8 swing[8];        /* 0x4A */
} BatLog_49F048;
typedef struct PitchLog_49F048 {
    u8 pad0;
    u8 pitched : 1, starter : 1, f1_2 : 1, f1_3 : 1, won : 1, lost : 1, f1_6 : 1, f1_7 : 1;
    u8 f2_0 : 1, f2_1 : 1, f2_2 : 6;
    u8 pad3;
    u16 pitches;        /* 0x04 */
    u16 strikes;        /* 0x06 */
    u8 outs;            /* 0x08 */
    u8 pad9;
    u8 runs;            /* 0x0A */
    u8 scoringHits;     /* 0x0B */
    u8 scoringTrips;    /* 0x0C */
    u8 scoring0;        /* 0x0D */
    u8 scoring1;        /* 0x0E */
    u8 scoring2;        /* 0x0F */
    u8 strikeouts;      /* 0x10 */
    u8 walks;           /* 0x11 */
    u8 hitBatters;      /* 0x12 */
    u8 unk13;           /* 0x13 */
    u8 pad14[2];
    u8 pickoffs;        /* 0x16 */
    u8 stolen;          /* 0x17 */
    u8 pad18[3];
    u8 lateTrips;       /* 0x1B */
    u8 lateHits;        /* 0x1C */
    u8 lateHomers;      /* 0x1D */
    u8 lateOuts;        /* 0x1E */
    u8 leftTrips;       /* 0x1F */
    u8 leftHits;        /* 0x20 */
    u8 leftHomers;      /* 0x21 */
    u8 leftOuts;        /* 0x22 */
    u8 pad23;
    u8 lookingOuts;     /* 0x24 */
} PitchLog_49F048;
typedef struct MatchLog_49F048 {
    u8 pad0[0x8C];
    u8 thrown[13];      /* 0x8C, how many of each kind of pitch */
    u8 inside;          /* 0x99 */
    u8 wild;            /* 0x9A */
    s8 mood;            /* 0x9B */
    u8 pad9C;
    u8 zoneHits[9];     /* 0x9D */
    u8 zoneHomers[9];   /* 0xA6 */
    u8 zoneMisses[9];   /* 0xAF */
    u8 against[8];      /* 0xB8 */
    u8 padC0;
    u8 runsFor;         /* 0xC1 */
    u8 runsAgainst;     /* 0xC2 */
    u8 inning[21];      /* 0xC3 */
} MatchLog_49F048;
typedef struct Points_49F048 {
    s16 base[10];       /* 0-6 batter, 7-9 pitcher: speed, control, stamina */
    s16 special[49];    /* 0x14, the special abilities */
    s16 pitch[13];      /* 0x76, the breaking balls */
    s16 zone[9];        /* 0x90, the nine zones of the plate */
} Points_49F048;
extern "C" {
extern s32 Life_IsPlayerInMajors(void);
extern s32 LifeGrowth_GetPhase(u8, s32);
extern u16 Stats_CalcAverage(u32, u32);
extern s32 LifeSeason_IsSkipping(void);
extern u8 *Life_GetDayPitching(void);
extern u8 *Life_GetDayBatting(void);
extern u8 *Life_GetDayStats(void);
extern s32 Life_GetGrowthType(void);
extern s32 Life_GetBatterType(void);
extern s32 Life_GetPitcherType(void);
extern void *Life_GetDayExp(void);
extern void Life_AddEnergy(s8);
extern s32 Ability_GetLetter(s32, u32);
extern s32 LifeMatchExp_IsInfieldPlay(u32);
}

static inline void AddPitch_49F048(Points_49F048 *total, u8 kind, s16 points) { total->pitch[kind] += points; }
typedef struct PitcherAbility_49F048 {
    u8 pad0[0x78];
    u32 unk78_0 : 6;
    u32 speed : 8;
    u32 control : 8;
    u32 stamina : 8;
    u32 unk78_30 : 2;
} PitcherAbility_49F048;
static inline s16 BreakingBall_49F048(u8 thrown) {
    s16 v = 0;
    if (thrown != 0) v = thrown * 20 < 500 ? thrown * 20 : 500;
    return v;
}
#pragma function_align 4
#pragma opt_lifetimes off
/* growth points of a pitcher after a match */
extern "C" void LifeMatchExp_AddPitching(void *arg0) {
/*D0*/
    PitchLog_49F048 *log;
    s16 w;                      /* the points that need a call to work out */
    MatchLog_49F048 *match;
    u16 early;
    u16 late;
    s32 official;
    u16 leftAverage;
    u16 pitchesPerInning;
    u32 *player;
    u16 walkRate;
    u16 strikeoutRate;
    u8 speed;
    s32 stage;
    u16 innings;
    u8 stamina;
    u8 control;
    u16 fastRate;
    s32 i;
    u16 score;
    Points_49F048 *total;
    s32 longStart;
    s16 v2;
    /*D1*/
    log = (PitchLog_49F048 *)Life_GetDayPitching();
    if (log->pitched) {
        match = (MatchLog_49F048 *)Life_GetDayStats();
        player = (u32 *)Life_GetPlayerRecord();
        stage = LifeGrowth_GetPhase(Life_GetPlayerAge(), Life_GetGrowthType());
        s16 base[10] = { 0 };
        s16 special[49] = { 0 };
        s16 pitch[13] = { 0 };
        leftAverage = 0;
        early = 0;
        late = 0;
        pitchesPerInning = 0;
        walkRate = 0;
        strikeoutRate = 0;
        fastRate = 0;
        score = 0;
        longStart = 0;
        speed = ((PitcherAbility_49F048 *)player)->speed;
        control = ((PitcherAbility_49F048 *)player)->control;
        stamina = ((PitcherAbility_49F048 *)player)->stamina;
        innings = log->outs / 3;
        official = Life_IsPlayerInMajors();

        if (log->leftTrips != 0) leftAverage = Stats_CalcAverage(log->leftTrips, log->leftHits);
        if (log->outs != 0) {
            pitchesPerInning = log->pitches * 3 / log->outs;
            walkRate = log->walks * 27 / log->outs;
            strikeoutRate = log->strikeouts * 27 / log->outs;
        }
        if (innings >= 5 && log->starter) longStart = 1;
        for (i = 0; i < 21; i++) {
            if (i < 4) early = early + match->inning[i];
            if (i >= 4) late = late + match->inning[i];
        }
        if (log->pitches != 0) fastRate = match->thrown[1] * 100 / log->pitches;

        /* how good the outing was, 0 to 100 */
        if (log->starter) {
            if (longStart != 0) {
                score = 30;
                if (log->won) score = 60;
                if (log->runs <= 3) score = score + 20;
                if (log->f1_6) score = score + 30;
            }
        } else {
            if (log->f2_1) score = 20;
            if (log->f2_0) score = score + 50;
            if (log->runs == 0) score = score + log->outs * 5;
            if (log->scoringTrips == 0 && log->walks == 0 && log->hitBatters != 0) score = score + log->outs * 5;
            if (log->f2_0 && match->runsFor - match->runsAgainst <= 1) score = score + 10;
        }
        if (score > 100) score = 100;

        {
            w = log->pitches * 4;
            if (fastRate >= 70) w = log->pitches * 8;
            if (log->pitches != 0 && stage <= 2) {
                if (Life_GetPitcherType() == 0) {
                    if (speed < 140) w = w + 180;
                    else if (speed < 145) w = w + 120;
                    else if (speed < 150) w = w + 60;
                } else {
                    if (speed < 130) w = w + 120;
                    else if (speed < 140) w = w + 60;
                    else if (speed < 145) w = w + 30;
                }
            }
            base[7] = w;
        }

        {
            w = 0;
            if (log->outs != 0) {
                s32 strikeRate;
                if (walkRate < 3) w = log->outs * 100;
                else if (walkRate > 5) w = -(log->outs * 100);
                strikeRate = log->strikes * 100 / log->pitches;
                if (strikeRate >= 70) w = w + strikeRate;
            }
            w = w - log->walks * 100;
            w = w - log->hitBatters * 100;
            if (log->pitches != 0 && stage <= 2) {
                if (Life_GetPitcherType() == 2) {
                    if (control < 120) w = w + 180;
                    else if (control < 150) w = w + 120;
                    else if (control < 180) w = w + 60;
                } else {
                    if (control < 100) w = w + 120;
                    else if (control < 130) w = w + 60;
                    else if (control < 150) w = w + 30;
                }
            }
            base[8] = w;
        }

        {
            w = log->outs * 150;
            if (log->f1_6) w = w + 400;
            if (log->pitches != 0 && stage <= 2) {
                if (Life_GetPitcherType() == 3) {
                    if (stamina < 120) w = w + 180;
                    else if (stamina < 150) w = w + 120;
                    else if (stamina < 180) w = w + 60;
                } else {
                    if (stamina < 100) w = w + 120;
                    else if (stamina < 130) w = w + 60;
                    else if (stamina < 150) w = w + 30;
                }
            }
            base[9] = w;
        }

        {
            s16 v = 0;
            v += log->leftOuts * 200;
            v = v - log->leftHomers * 200;
            if (log->leftTrips > 3) {
                if (leftAverage < 200) v = v + log->leftTrips * 100;
                else if (leftAverage >= 400) v = v - log->leftHits * 100;
            }
            special[26] = v;
        }

        {
            s16 v = 0;
            v += log->lateOuts * 200;
            v = v - log->lateHomers * 200;
            if (log->lateTrips > 3) {
                u16 lateAverage = Stats_CalcAverage(log->lateTrips, log->lateHits);
                if (lateAverage < 200) v = v + log->lateTrips * 100;
                else if (lateAverage >= 400) v = v - log->lateHits * 100;
            }
            special[27] = v;
        }

        {
            s16 v = log->leftHits * 100;
            v = v + log->leftHomers * 100;
            if (log->leftTrips >= 3 && leftAverage <= 200) v = v - log->leftTrips * 100;
            special[28] = v;
        }

        {
            s16 v = 0;
            if (log->scoringTrips >= 5) {
                if (log->scoringTrips * 3 < log->scoringHits) v = 400;
                else if (log->scoringTrips / 2 < log->scoringHits) v = -200;
            }
            special[29] = v;
        }

        {
            s16 v = 0;
            if (score >= 50) {
                if (fastRate >= 70 && strikeoutRate > 9) {
                    if (Life_GetPitcherType() == 0) v = 300;
                    else v = 200;
                }
            } else if (log->strikeouts == 0) {
                v = -(innings * 50);
            }
            special[30] = v;
        }

        {
            s16 v = 0;
            if (score >= 50) {
                if (fastRate < 50 && strikeoutRate > 9) {
                    if (Life_GetPitcherType() == 1) v = 300;
                    else v = 200;
                }
            } else if (log->strikeouts == 0) {
                v = -(innings * 50);
            }
            special[31] = v;
        }

        {
            s16 v = 0;
            if (score >= 50 && log->stolen == 0 && Random_GetBelow(2) == 0) v = 200;
            if (log->stolen != 0) v = v - log->stolen * 100;
            special[32] = v;
        }

        {
            s16 v = 0;
            if (log->starter) {
                if (log->won) v = score * 4;
                else if (log->lost) v = -200;
            } else {
                if (log->f2_0 || log->f2_1) v = score * 3;
                else if (log->lost) v = -150;
            }
            special[33] = v;
        }

        {
            s16 v = 0;
            if (log->scoring2 == 0) {
                if (score >= 50) {
                    if (log->scoringTrips != 0) {
                        u16 rate = (log->scoring0 + log->scoring1 + log->scoring2) * 100 / log->scoringTrips;
                        if (rate <= 20) v = innings * 50;
                    } else {
                        v = score * 4;
                    }
                }
            } else {
                v = -(log->scoring2 * 100);
            }
            special[34] = v;
        }

        {
            s16 v = 0;
            if (match->wild > 20) {
                v = -(match->wild * 10);
            } else if (log->pitches > 20) {
                u16 rate = match->wild * 100 / log->pitches;
                if (rate < 5) v = log->pitches * 4;
            }
            special[35] = v;
        }

        {
            s16 v = 0;
            if (log->starter) {
                if (early == 0 && log->lost) v = 400;
                else if (log->won) v = -300;
            }
            special[36] = v;
        }

        {
            s16 v = 0;
            if (walkRate >= 4) v = log->walks * 80;
            else if (walkRate == 0) v = -(innings * 50);
            special[37] = v;
        }

        {
            s16 v = 0;
            if (longStart != 0) {
                if (early > late) {
                    if (late == 0) v = 150;
                } else if (early < late) {
                    v = -(late * 60);
                }
            }
            special[38] = v;
        }

        {
            s16 v = 0;
            if (longStart != 0) {
                if (early == 0) v = -100;
                else v = early * 60;
            }
            special[39] = v;
        }

        {
            s16 v = 0;
            if (strikeoutRate <= 2) {
                v = -(innings * 50);
            } else if (strikeoutRate >= 9) {
                v = log->strikeouts * 40;
                { s32 more = log->lookingOuts * 30; v += more; }
            }
            special[40] = v;
        }

        {
            s16 v = log->pickoffs * 500;
            v = v - log->stolen * 100;
            special[41] = v;
        }

        {
            s16 v = 0;
            if (score >= 60) v = Random_GetBelow(200) + 100;
            else if (score == 0 && log->lost) v = -200;
            special[42] = v;
        }

        {
            s16 v = match->mood * 200;
            special[43] = v;
        }

        {
            s16 v = 0;
            if (log->unk13 != 0) v = log->unk13 * 200;
            else if (score > 50) v = -(score * 3);
            special[44] = v;
        }

        {
            s16 v = 0;
            if (log->pitches != 0) {
                u16 slow = match->thrown[6] + match->thrown[12];
                u16 rate = slow * 100 / log->pitches;
                if (rate > 40) v = slow * 10;
                else if ((u32)rate > 40) v = -(rate * 10);
            }
            special[45] = v;
        }

        {
            s16 v = 0;
            if (longStart != 0) {
                if (pitchesPerInning <= 15) v = -300;
                else if (pitchesPerInning > 25) v = 300;
            }
            special[46] = v;
        }

        {
            s16 v = 0;
            if (Life_IsPlayerInMajors() != 0) {
                if (log->f1_7) {
                    v = 200;
                    if (log->scoringTrips == 0) v = 1200;
                    if (log->walks + log->hitBatters == 0) v = v + 500;
                } else if (log->f2_0 && score >= 80) {
                    v = 200;
                } else if (score <= 10 && log->lost) {
                    v = -300;
                }
            }
            special[47] = v;
        }

        {
            s16 v = 0;
            if (log->pitches != 0) {
                u16 rate = match->inside * 100 / log->pitches;
                if (rate > 50) v = rate * 4;
            }
            special[48] = v;
        }

        {
            s16 v;
            s32 k;
            for (k = 1; k < 13; k++) {
                v = 0;
                if (match->thrown[k ] != 0) v = match->thrown[k ] * 20 < 500 ? match->thrown[k ] * 20 : 500;
                pitch[k ] += v;
            }
        }

        total = (Points_49F048 *)Life_GetDayExp();
        for (i = 0; i < 10; i++) total->base[i] += base[i];
        for (i = 0; i < 49; i++) {
            if (official == 0) special[i] = special[i] / 2.0f;
            total->special[i] += special[i];
        }
        {
            for (i = 1; i < 13; i++) AddPitch_49F048(total, i, pitch[i]);
        }
        if (LifeSeason_IsSkipping() != 0) Life_AddEnergy(-(log->pitches + 5) * 0.7f);
        else Life_AddEnergy(-(log->pitches + 5));
    }
}
#pragma opt_lifetimes reset
#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
/* where a batted ball went, from the code of the play */
static inline s32 IsLeft_49FFA4(u8 play) {
    if (play == 4 || play == 5 || play == 6 || play == 13 || play == 14 || play == 15 || play == 22 || play == 23 || play == 24 || play == 27) return 1;
    return 0;
}
static inline s32 IsCentre_49FFA4(u8 play) {
    if (play == 0 || play == 1 || play == 7 || play == 9 || play == 10 || play == 16 || play == 18 || play == 19 || play == 25 || play == 28) return 1;
    return 0;
}
static inline s32 IsRight_49FFA4(u8 play) {
    if (play == 2 || play == 3 || play == 8 || play == 11 || play == 12 || play == 17 || play == 20 || play == 21 || play == 26 || play == 29) return 1;
    return 0;
}
extern "C" s32 Life_HasTrait(s32);

/* growth points of a batter after a match */
#pragma function_align 4
extern "C" void LifeMatchExp_AddBatting(void *arg0) {
    s16 v;
    s32 i;
    u16 atBats;
    u32 *player;
    s32 official;
    u8 power;
    s32 turn;
    Points_49F048 *total;
    u16 singles;
    u16 infield;
    u16 average;
    s32 stage;
    u8 pulled;
    u8 pushed;
    BatLog_49F048 *log = (BatLog_49F048 *)Life_GetDayBatting();
    if (log->position != 0) {
        MatchLog_49F048 *match = (MatchLog_49F048 *)Life_GetDayStats();
        player = (u32 *)Life_GetPlayerRecord();
        stage = LifeGrowth_GetPhase(Life_GetPlayerAge(), Life_GetGrowthType());
        s16 base[10] =  { 0 };
        s16 special[49] =  { 0 };
        s16 zone[9] =  { 0 };
        u16 sides[3] =  { 0 };
        atBats = log->trips - (log->hitBy + (log->bunts + (log->walks + log->flies)));
        average = infield = 0;
        singles = log->hits - (log->doubles + log->triples + log->homers);
        official = Life_IsPlayerInMajors();
        pushed = pulled = 0;
        if (atBats != 0) {
            average = Stats_CalcAverage(atBats, log->hits);
        }
        for (turn = 0; turn < 8; turn++) {
            u8 play = log->result[turn];
            if (play == 0xFF) {
                break;
            }
            if (IsLeft_49FFA4(play)) {
                sides[0]++;
                if (match->against[turn] == 1) {
                    pulled++;
                }
                if (match->against[turn] == 0) {
                    ++pushed;
                }
            } else if (IsCentre_49FFA4(play)) {
                sides[1]++;
            } else if (IsRight_49FFA4(play)) {
                sides[2]++;
                if (match->against[turn] == 0) {
                    pulled++;
                }
                if (match->against[turn] == 1) {
                    pushed++;
                }
            }
            if (LifeMatchExp_IsInfieldPlay(play)) {
                infield++;
            }
        }
        power = player[0x1B] >> 24;
        if (Life_HasTrait(0x15) == 0) {
            s16 v;
            v = log->homers * 30;
            v += log->flies * 10;
            if (Life_GetBatterType() != 1) {
                v *= 2;
            }
            v += log->doubles * 10;
            v += log->triples * 10;
            base[0] = v;
        }
        v = log->hits * 100;
        if (log->hits >= 2 && average >= 400) {
            v += 200;
        } else if (log->trips >= 2 && average == 0) {
            v -= 200;
        }
        base[1] = v;
        v = log->homers * 500;
        v += log->flies * 200;
        v += log->doubles * 200;
        v += log->triples * 300;
        if (power < 100) {
            v *= 2;
        }
        base[2] = v;
        v = log->steals * 200;
        v += log->doubles * 100;
        v += log->triples * 200;
        if (stage <= 2) {
            if (Life_GetBatterType() == 2) {
                if (log->trips >= 1 && (player[0x1B] >> 20 & 0xF) <= 12) {
                    v += Random_GetBelow(50);
                }
            } else {
                if (log->trips >= 1 && (player[0x1B] >> 20 & 0xF) <= 10) {
                    v += Random_GetBelow(30);
                }
            }
        }
        base[3] = v;
        v = log->putouts != 0 ? 60 : 0;
        v += 400 * log->caught;
        v += log->finePlays0 != 0 ? 300 : 0;
        if (Life_GetBatterType() == 3 && stage <= 2 && log->trips >= 1 && log->order != 10 && (player[0x1B] >> 16 & 0xF) <= 12) {
            v += Random_GetBelow(40);
        }
        base[4] = v;
        if (log->position == 2) {
            v = log->putouts * 20;
            v -= log->passed * 100;
        } else if (log->position == 3) {
            v = log->putouts * 20;
        } else {
            v = log->putouts * 30;
        }
        v += (log->finePlays0 != 0 ? 300 : 0);
        v += log->finePlays1 != 0 ? 300 : 0;
        v -= log->errors * 200;
        if (Life_GetBatterType() == 3 && stage <= 2 && log->trips >= 1 && log->errors == 0 && log->passed == 0 && 10 != log->order && (player[0x1B] >> 12 & 0xF) <= 12) {
            v += Random_GetBelow(100);
        }
        base[5] = v;
        v = log->putouts != 0 ? 200 : 0;
        v -= log->passed * 250;
        v -= log->errors * 250;
        if (Life_GetBatterType() == 3 && stage <= 2 && log->trips >= 1 && log->errors == 0 && log->passed == 0 && log->order != 10 && (player[0x1B] >> 8 & 0xF) <= 12) {
            v += Random_GetBelow(100);
        }
        base[6] = v;
        v = 200 * log->steals;
        if (log->stealTries != 0) {
            if (log->steals * 100 / log->stealTries >= 80) {
                v += log->steals * 100;
            } else if (log->steals * 100 / log->stealTries == 0) {
                v -= log->stealTries * 100;
            }
        }
        special[0] = v;
        v = log->steals * 100;
        v += log->doubles * 50;
        v += log->triples * 100;
        special[1] = v;
        v = 0;
        if (log->finePlays0 != 0) {
            v = Random_GetBelow(100) + 200;
        }
        special[2] = v;
        v = 0;
        if (log->hits >= 3) {
            if (average >= 500) {
                v = log->hits * 120;
            }
        } else if (atBats >= 3 && average == 0) {
            v = -(atBats * 100);
        }
        special[3] = v;
        v = log->homers * 150;
        special[4] = v;
        v = 0;
        if (sides[0] != 0 && sides[1] != 0 && sides[2] != 0) {
            v = log->hits * 150;
            v += log->homers * 150;
        }
        special[5] = v;
        v = 0;
        if (log->hits != 0) {
            i = pulled * 100 / log->hits;
            s32 pushedRate = 100 * pushed / log->hits;
            if (pulled >= 2 && i >= 75) {
                v = pulled * 200;
            }
            if (pushed >= 2 && pushedRate >= 75) {
                v -= pushed * 200;
            }
        }
        special[6] = v;
        v = 0;
        if (log->hits >= 3) {
            v = 100 * log->hits;
        }
        special[7] = v;
        v = 0;
        if (log->hits >= 2 && Random_GetBelow(2) == 0) {
            v = log->hits * 100;
        }
        special[8] = v;
        v = log->walks * 200;
        special[9] = v;
        v = infield * 200;
        special[10] = v;
        v = 0;
        for (i = 0; i < 8; i++) {
            if (log->result[i] == 0xFF) {
                break;
            }
            if (log->swing[i] != 0) {
                v += Random_GetBelow(2) == 0 ? 150 : 0;
            }
        }
        special[11] = v;
        v = log->firstHits * 150;
        special[12] = v;
        v = 0;
        if (!log->chances || log->chances * 2 < log->runsIn) {
            v = log->hits * 100;
            v += log->runsIn * 100;
        }
        special[13] = v;
        v = log->strikeouts * 150;
        if (log->trips >= 3 && log->strikeouts == 0) {
            v -= log->trips * 50;
        }
        special[14] = v;
        v = log->pinch0 * 80;
        v += log->pinch1 * 100;
        v += log->pinch2 * 80;
        special[15] = v;
        v = log->f33_1 ? 600 : 0;
        v += (log->f33_2 ? 400 : 0);
        special[16] = v;
        v = 0;
        if (log->f33_4) {
            v = 200;
        }
        if (log->f33_1) {
            v += 300;
        }
        special[17] = v;
        v = log->f33_4 ? 200 : 0;
        v += (log->f33_5 ? 300 : 0);
        special[18] = v;
        v = 0;
        if (log->steals != 0) {
            v = Random_GetBelow(4) == 0 ? 200 : 0;
        }
        if (log->doubles != 0) {
            v += (Random_GetBelow(3) == 0 ? 200 : 0);
        }
        if (log->triples != 0) {
            v += (Random_GetBelow(2) == 0 ? 300 : 0);
        }
        special[19] = v;
        v = 0;
        if (Life_IsPlayerInMajors() != 0) {
            if (log->homers >= 2) {
                v = log->homers * 200;
            } else if (atBats >= 3 && average == 0) {
                v = -(atBats * 50);
            }
        }
        special[20] = v;
        v = 0;
        if (Life_IsPlayerInMajors() != 0 && ((s32( *)(void))Life_GetPlayerAge)() >= 33 && log->strikeouts == 0) {
            v = singles * 200;
        }
        special[21] = v;
        v = 0;
        if (log->finePlays0 != 0) {
            v = Random_GetBelow(400) + 100;
        }
        special[22] = v;
        v = 0;
        if (log->finePlays0 != 0) {
            v = Random_GetBelow(300) + 100;
        }
        if (log->finePlays0 != 0) {
            v += (Random_GetBelow(300) + 100);
        }
        special[23] = v;
        v = 0;
        if (log->position == 2 && Ability_GetLetter(0, player[0x1B] >> 24) < 3 && match->runsAgainst < 2) {
            v = Random_GetBelow(300) + 100;
        }
        special[24] = v;
        v = 0;
        if (log->position == 2) {
            if (match->runsAgainst == 0) {
                v = 200;
            } else if (match->runsAgainst <= 1) {
                v = 100;
            }
            v += log->caught * 100;
        }
        for (special[25] = v, i = 0; i < 9; i++) {
            zone[i] += 100 * match->zoneHits[i];
            zone[i] += match->zoneHomers[i] * 200;
            zone[i] = zone[i] - match->zoneMisses[i] * 300;
        }
        for (i = 0, total = (Points_49F048 *)Life_GetDayExp(); i < 10; i++) {
            total->base[i] += base[i];
        }
        for (i = 0; i < 49; total->special[i] += special[i], i++) {
            if (official == 0) {
                special[i] /= 2.0f;
            }
        }
        for (i = 0; i < 9; i++) {
            total->zone[i] += zone[i];
        }
        if (LifeSeason_IsSkipping() != 0) {
            Life_AddEnergy(-(log->trips * 7));
        } else {
            Life_AddEnergy(-(log->trips * 10));
        }
    }
}
#pragma function_align reset
#pragma cplusplus reset



void *lbl_1_data_13D4B4[3] = { 0, 0, (void *)LifeMatchExp_Destroy };

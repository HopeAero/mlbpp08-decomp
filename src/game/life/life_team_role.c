/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern s32 Season_IsWinter(void *arg0);
extern u32 Roster_GetSlotPitcherRole(void *p);
extern s32 StatKind_GetSeasonValue(s32 arg0, void *arg1);
extern s32 Player_IsFitToPlay(u16 arg0);
extern s32 Season_GetYearIndex(void);
extern s32 Season_GetMonth(void *arg0);
extern s32 PlayerRanking_GetRankedCount(void *);
extern s32 PlayerRanking_GetPlayer(void *, s32);
extern void PlayerSearch_FillFromTeam(void *, s32, s32, s32, s32, s32);
extern void PerformanceScore_Open(void);
extern void *PerformanceScore_Get(void);
extern void PerformanceScore_Close(void);
extern void PlayerRanking_SetPlayers(void *, void *);
extern void PlayerRanking_SortByScore(void *, s32);
extern u32 LifeStatLine_GetAtBats(void *arg0);
extern u32 LifeStatLine_GetHits(void *arg0);
extern unsigned int LifeStatLine_GetRunsBattedIn(unsigned int* arg0);
extern void *Season_GetCalendar(void);
typedef struct { u16 id; u8 pad[0xA]; s32 val; u8 pad2[0x1C]; } Ent4C;
typedef struct { u8 pad0[0xF8]; Ent4C ent[40]; } Tbl4C4188;
extern void NumberTextList_Create(void *);
extern void PanelPictureList_Create(void *);
extern void PlayerNumberList_Create(void *);
extern void LifeStatsGrid_InitSetup(void *);
extern void *LifeStatsIconList_Create(void *);
extern void *LifeStatsClubList_Create(void *);
typedef struct { s32 u0; s32 u4; s32 u8; s32 key; } Ent4C81E4;
extern Ent4C81E4 gLifeBatterPractices[45];
typedef struct Link4D7978 { s32 unk0; s32 unk4; } Link4D7978;
#pragma cplusplus on
class VObj4D7978 {
public:
    virtual void vf08(s32);
};
struct Holder4D7978 {
    void *vtbl;
    VObj4D7978 *obj;
};
struct Obj4D7978 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder4D7978 holder;
    Link4D7978 *link;
};
#pragma cplusplus reset
typedef struct { s32 v[9]; } Tbl4C5184;
extern const Tbl4C5184 lbl_1_rodata_2EEFC;
extern u32 Life_RatePositionRival(void);
extern s32 Random_GetBelow(s32);
extern u8 lbl_1_data_140870[12];
extern u32 lbl_1_data_14087C[3];
extern u8 lbl_1_data_140888[12];
typedef struct { void (**vt)(void *, int); } VObj4DB;
typedef struct { s32 v[5]; } Tbl4CBFDC;
extern Tbl4CBFDC lbl_1_rodata_2F5E0;
extern s32 Life_GetSkillLevel(s32);
typedef struct { s32 v[5]; } Tbl4CBECC;
typedef struct { s32 v[4]; } Tbl4CBF58;
extern Tbl4CBECC lbl_1_rodata_2F5B8;
extern Tbl4CBF58 lbl_1_rodata_2F5D0;
extern void LifeShop_SetMedicineStock(s32, s32);
extern u8 LifeShop_GetMedicineStock(void);
extern void Random_Next(void);
extern void LifeSeason_SetShopSeed(void);
typedef struct { s32 v[85]; } Tbl4DACB8;
extern Tbl4DACB8 lbl_1_rodata_2F910;
typedef struct { u32 a : 8; u32 b : 4; u32 c : 4; u32 d : 4; u32 rest : 12; } Bits4D85;
typedef struct { u32 pad; u32 a : 16; u32 b : 4; u32 c : 4; u32 d : 4; u32 rest : 4; } Bits4D86;
typedef struct { u32 pad[2]; u32 hi : 4; u32 b0 : 4; u32 rest : 24; } Bits4D8750;
typedef struct { void (*f0)(void *); void (*f4)(void *); void (*f8)(void); s32 (*fC)(void *, void *); s32 (*f10)(void *); s32 (*f14)(void *); s32 (*f18)(void *); s32 (*f1C)(void *); s32 (*f20)(void *); s32 (*f24)(void *, void *); } Fn4D6610Ret;
extern Fn4D6610Ret gLifeStatReaders[];
extern Fn4D6610Ret LifeStats_GetReaders(void *);
typedef struct { u32 pad; u32 rest : 28; u32 low : 4; } Bits4D8708;
typedef struct { int pad[2]; void (*f8)(void); int pad2[5]; } Fn4D6610RetS;
typedef struct { int pad[7]; s32 (*f1C)(int); int pad2[2]; } Fn4D6610RetT;
typedef struct { u32 (*f0)(u8); int pad[9]; } Fn4D6610RetU;
extern void *LifeStats_GetSeason(s32);
extern s32 Stats_CalcRate(s32, s32);
typedef struct {
    u32 a0 : 4; u32 a4 : 8; u32 a12 : 4; u32 a16 : 4; u32 a20 : 4; u32 a24 : 4; u32 a28 : 4;
    u32 b0 : 4; u32 b4 : 4; u32 b8 : 4; u32 b12 : 8; u32 b20 : 4; u32 b24 : 4; u32 b28 : 4;
    u32 c0 : 8; u32 c8 : 1; u32 c9 : 23;
} Bits4D84DC;
extern void *SurfBuilder_Create(s32);
extern void LifePortraitFrameHolder_Get(void *);
extern void LifePortraitFrame_GetFacePlace(void);
extern void FieldScene_Create(void *);
extern void RecordedCamera_Create(void *);
extern u8 lbl_1_data_13EB10[];
extern void LifeItemList_Empty(void *);
s32 LifeRest_IsRelaxingItem(s32);
s32 *LifeItemList_FindEntry_4C3EC8(void *, u32);
extern s32 Life_CountHomeItems(void);
extern u16 *Life_GetHomeItem(s32);
extern u16 *Life_GetEquippedItem(s32);
extern void LifeRest_KeepBestItem(void *, void *);
extern void LifeStatsKeeper_ReviewDay(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4);
extern void LifeTrust_JudgeSpring(void);
extern u8 lbl_1_data_13EA88[64];
extern void *LifeStatsTitle_Create(void *);
extern void LifeStatsTitle_SetKind(void *, int);
extern u32 lbl_1_data_13E458[][4];
extern void DayGames_Create(void *);
extern u8 lbl_1_data_13ED28[48];
extern u8 lbl_1_data_13ED28[48];
struct Rod12_4BFE { u32 a, b, c; };
typedef struct { u32 pad : 16; u32 a : 4; u32 b : 4; u32 c : 4; u32 d : 4; } NibbleWord;
extern void *Life_GetNewPlayer(void);
extern s32 ListCursor_GetIndex(void *);
extern void PackedPlayer_SetSkinColor(void *, u8);
extern void LifeInputPanel_SetChanged(void *, int);
extern u8 PackedPlayer_GetSkinColor(void);
extern void ListCursor_SetIndex(void *, int);
extern s32 ListCursor_GetRow(void *);
extern const f32 lbl_1_rodata_2F5F8;
extern void LifeSkinPanel_StepCreateModels(void *);
extern void LifeSkinPanel_StartAtChoice(u8 *);
extern void LifeSkinPanel_ShowModels(void *);
extern void LifeSkinPanel_StepWaitModels(void *);
extern void LifeSkinPanel_StepPlaceModels(void *);
extern void fn_1_4CDF98(void *);
extern void *DaySimulator_Create(void *);
extern void Model_SetPosition(void *, void *);
extern u8 lbl_1_data_13EDE0[];
extern void *LifeDaySimulator_Create(void *);
typedef struct { void **vt; } Vt4C6068;
#pragma cplusplus on
class VObj4C6E44 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
extern u8 panelFile_4C61D0[];
extern u8 namePlace_4C61D0[];
extern u8 photoPlaces_4C61D0[];
extern u8 lbl_1_data_13860C[];
s32 Life_IsPitcher(void);
extern void *Life_GetPlayerSlot(void);
extern void Roster_SetSlotPitcherRole(void *, void *);
extern void Roster_RefreshTeam(int, s32);
extern void Layout_LoadPoint(void *, void *, void *);
extern void *portraitPlace_4C61D0;
extern const f32 lbl_1_rodata_2EF60[2];
extern s32 TeamCell_Create(void *, s32, s32);
extern void TeamCellHolder_Set(void *, s32);
extern void *TeamCellHolder_Get(void *);
extern void *PlayerPlate_New(void *, int);
#pragma cplusplus on
class Unk4CE03C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
};
static inline void Unk4CE03C_vf24(void *p) { ((Unk4CE03C *)p)->vf24(); }
class Unk4DC208 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
static inline void Unk4DC208_vf10(void *p, int a) { ((Unk4DC208 *)p)->vf10(a); }
struct Obj4C056C {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    u8 pad[0x126 - 4];
    u8 changed;
    u8 paused;
    s32 state;
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj4D06C0 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual int v3C();
};
struct Obj4CCFCC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
struct Obj4CD330 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct Slot4CD5E8 : public Obj4CD330 { u8 unk_004[0x228C]; };
struct Owner4CD5E8 { u8 unk_0000[0x88E0]; Slot4CD5E8 slot[6]; };
struct Pos4CD480 { f32 v[4]; };
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
struct ScrollMove {
    virtual void vf08(); virtual void vf0C(ScrollPos, s32); virtual void vf10(); virtual void vf14();
    virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
extern "C" Pos4CD480 *Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
#pragma cplusplus on
class VCls1C_4CC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(void *);
};
class VCls50_4CC {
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
    virtual void vf50(void *);
};
#pragma cplusplus reset
extern struct Rod12_4BFE lbl_1_rodata_2EB5C;
extern void *Scene_GetManager(void);
extern void Scene_SetFiles(void *, void *, s32);
void LoadingSign_Show(s32);
extern u8 lbl_1_data_13F1F4[12];
extern u8 lbl_1_data_13F1E8[12];
extern u8 lbl_1_data_13F16C[12];
extern f32 lbl_1_rodata_2F840[];
void Math_ClearVec4(void *);
extern u32 lbl_1_data_15AE4[3];
typedef struct Obj4D1C20 {
    u8 a;
    u8 b;
    f32 c;
} Obj4D1C20;
void *ColumnWidthList_Create(void *);
void *ColumnStyleList_Create(void *);
void *ColumnWidthList_Init(void *);
void *ColumnStyleList_Init(void *);
void *ScrollStepList_Init(void *);
extern u8 lbl_1_data_13EAC8[32];
extern u8 lbl_1_data_155658[32];
extern u8 lbl_1_data_13EAE8[12];
extern void *lbl_1_data_13EB78[];
void *PlayerScoreList_Init(void *);
int PlayerScoreList_Append(void *, void *);
void *LifeContactBook_Get(void);
extern void LifeSeason_SetOakley(u16);
u8 *LifeContactBook_FindPerson(void *, int);
void *Life_RollStart(void);
s32 Life_IsPlayingWell(void);
void *fn_1_4C3268(void *);
void *fn_1_4C32A4(void *);
void *fn_1_4C361C(void *);
extern void Screen_SetState(void *, int);
void LifeRivalMaker_OpenGenerator(void *);
void *Memory_NewInHeap(s32, s32);
void *LifeStatsIconList_Init(void *);
void *LifeStatsClubList_Init(void *);
void *LifeStatsGrid_Create(void *);
void LifeStatsGrid_SetLayout(void *, void *);
typedef struct Unk4D1F98 { s32 a; s32 b; u8 c0, c1, c2, c3, c4; s32 d, e, f, g, h, i, j, k, l, m, n; } Unk4D1F98;
void LifeStatsLayout_Copy(Unk4D1F98 *, Unk4D1F98 *);
extern u8 lbl_1_data_13F1C4[36];
extern u8 lbl_1_data_13F1B8[12];
#pragma cplusplus on
extern "C" void fn_1_14348(void *);
extern "C" void Screen_Update(void *);
extern "C" void LifeStartMenu_UpdateInput(void *);
extern "C" void LifeStartMenu_UpdateSlide(void *, u8);
class Unk4C0398 {
public:
    virtual void vf08(int);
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
    virtual void vf3C(f32, f32);
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    u8 pad4[0x11C];
    Unk4C0398 *frame;
};
class Unk4CE374 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(void *, int);
};
class Unk4CFD88 {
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
    virtual void vf30(void *);
};
class Unk4D8918 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
struct S4D89B0 {
    u8 pad[0xDC];
    Unk4D8918 *obj;
};
class Unk4DB3B8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
class Unk4BFD64 {
public:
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
    u8 pad_04[0x2D50 - 4];
    u8 m2D50[0x30];
    s32 m2D80;
};
extern "C" {
s32 Movie_UpdateLoad(void *, const char *);
void Movie_SetPlay(void *, s32);
void Movie_StopOnError(void *);
s32 Movie_IsPlaying(void *);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
extern const char lbl_1_rodata_2EB48[];
}
class Unk4BFEA0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
class Unk4C36EC {
public:
    virtual void vf08(int);
};
struct DCF0Obj {
    virtual void vf08(int);
    DCF0Obj *next;
    DCF0Obj *prev;
};
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
class Unk4CF644 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(int, int);
};
class Obj4DB21C {
public:
    virtual ~Obj4DB21C();
};
extern "C" void fn_1_32EB0(void *);
extern "C" s32 *LifeStatsSectionList_FindEntry(void *, u32);
extern "C" void MenuScreen_Init(void *);
extern "C" void fn_1_E4D14(void *, int);
extern "C" void fn_1_16070(void *, int);
extern "C" void fn_1_CC7C8(void *, int);
extern "C" void MenuScreen_SetHelpBarMark(u8 *, u8);
extern "C" void fn_1_E4D1C(void *);
extern "C" void Movie_Release(void *);
extern "C" void MenuScreen_Build(void *);
extern "C" void Movie_InitPlayer(void *);
extern "C" s32 Screen_GetLayer(void *, int);
extern "C" void Screen_AttachNode(void *, s32);
extern "C" void Camera_SetMode(void *, int);
extern "C" void MovieView_SetMovie(void *, void *);
extern "C" Unk4BFEA0 *fn_1_CC724(void *);
#pragma cplusplus reset
typedef struct UnkBits_1_FD0 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 8;
    u32 unk8_8 : 1;
    u32 unk8_9 : 23;
} UnkBits_1_FD0;

extern void *Memory_New(u32);
extern u32 lbl_1_data_140894[3];
extern u32 lbl_1_data_14087C[3];
extern u32 lbl_1_data_140908[16];
extern void NumberTextHolder_InitNull(void);
extern void NumberTextHolder_Destroy();
extern void LifePortraitFrameHolder_Destroy(void *, s32);
extern void ComposedPictureHolder_Destroy(void *, s32);
extern void NumberTextHolder_Init(void *, s32);
extern void ComposedPictureHolder_Init(void *, s32);
extern void LifePortraitFrameHolder_Init(void *, s32);
extern void *LifeStatsPanel_Create(void *);
extern void Pane_Create(void *);
#pragma cplusplus on
struct Unk4D7C68 {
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
    virtual void vf3C(void *);
};
#pragma cplusplus reset
extern void *Task_Start(void *, void *, s32);
extern s32 *LifeItemList_GetSlot(void *, u32);
extern void *LifeDebutScene_Create(void *, void *);
extern void *gLifeDebutScene[];
extern void LifeItemList_PopBack(void *);
extern void LifeItemList_GetEnd(void *, void *);
extern u8 lbl_1_data_13F064[12];
extern u8 gLifeBatterPracticeGains[44];
typedef struct Unk2F238 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    s32 unkC;
} Unk2F238;
extern Unk2F238 gLifePitcherPractices[38];
void *LifeStatsSectionList_Init(void *);
void LifeStatsIconListIter_Set(void *, s32, s32);
s32 *LifeStatsIconList_FindEntry(void *, u32);
void UpdateTask_End_4B1C(void *);
void LifeAbilityPlate_ShowSpecial(void *, u8, s32, u8, u8);
typedef struct Unk4D8724 {
    u32 unk0;
    u32 unk4;
    u32 pitchMark : 4;
    u32 unk8_4 : 4;
    u32 unk8_8 : 24;
} Unk4D8724;

typedef struct Unk4D8540 {
    u32 autoDifficulty : 4;
    u32 unk0_4 : 4;
    u32 unk0_8 : 4;
    u32 unk0_12 : 20;
} Unk4D8540;

typedef struct UnkFlags40A9 {
    u32 unk0_0 : 4;
    u32 mustGoUp : 1;
    u32 mustGoDown : 1;
    u32 unk0_6 : 26;
} UnkFlags40A9;

typedef struct Unk4A6BB8 {
    u32 unk0_0 : 1;
    u32 unk0_1 : 1;
    u32 unk0_2 : 1;
    u32 unk0_3 : 1;
    u32 unk0_4 : 1;
    u32 unk0_5 : 1;
    u32 unk0_6 : 26;
} Unk4A6BB8;

typedef struct Unk4D4358 {
    u32 unk0_0 : 10;
    u32 unk0_10 : 22;
    u32 unk4_0 : 20;
    u32 unk4_20 : 10;
    u32 unk4_30 : 2;
} Unk4D4358;

typedef struct Unk4D42DC {
    u8 unk0;
    u8 unk1_0 : 1;
    u8 unk1_1 : 1;
    u8 unk1_2 : 1;
    u8 unk1_3 : 1;
    u8 unk1_4 : 1;
    u8 unk1_5 : 1;
    u8 unk1_6 : 2;
    u8 unk2_0 : 1;
    u8 unk2_1 : 7;
    u8 unk3[5];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD[2];
    u8 unkF;
    u8 unk10;
    u8 unk11[9];
    u8 unk1A;
} Unk4D42DC;

int Math_GetSmallerUnsigned(int, int);
void LifeStatLine_AddRivalAtBats(void *, int);
void LifeStatLine_AddHitsAllowed(void *, int);
void LifeStatLine_AddHomersAllowed(void *, int);
void LifeStatLine_AddStrikeouts(void *, int);
void LifeStatLine_SetPlayed(void *, int);
void LifeStatLine_AddWins(void *, int);
void LifeStatLine_AddLosses(void *, int);
void LifeStatLine_AddSaves(void *, int);
void LifeStatLine_AddOuts(void *, int);
void LifeStatLine_AddEarnedRuns(void *, int);

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;


extern u8 lbl_1_data_13DF50[104];
extern void UpdateTask_Create(void*);
#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */
void LifeText_Get(s32 arg0, s32 arg1);

#pragma dont_inline reset

extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);

extern void PlayerGenerator_New(void *, int);

extern u8 lbl_1_data_13DF70[];
extern void MenuScreen_Create(void *);
extern void MenuScreen_Destroy(void *, s32);
extern void MovieView_Create(void *, void *);
extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void Movie_Create(void *);
extern void Movie_Destroy(void *, s32);
extern void Camera_Destroy(void *, s32);
extern void Scene_Destroy(void *, s32);
extern void MovieView_Destroy(void *, s32);
void *LifeOpeningMovie_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void* lbl_1_data_13E050[68];

extern void* lbl_1_data_13E090[68];

extern void* lbl_1_data_13E0B8[68];

extern void* lbl_1_data_13E0E0[68];

extern void* lbl_1_data_13E440[68];

void* LifeItem_GetBatColorLayer(void);
extern void* lbl_1_data_13E42C[];

void* LifeItem_GetGloveColorLayer(void);
extern void* lbl_1_data_13E430[];

void* LifeItem_GetSpikesLayer(void);
extern void* lbl_1_data_13E434[];

void* LifeItem_GetWristbandColorLayer(void);
extern void* lbl_1_data_13E438[];

extern void* lbl_1_data_13E5C0[68];

extern void* lbl_1_data_13E5D8[68];

void* LifeFace_GetDoctor(void);
extern void* lbl_1_data_13E5F0[];

void* LifeFace_GetJohn(void);
extern void* lbl_1_data_13E5F4[];

void* LifeFace_GetTeammate(void);
extern void* lbl_1_data_13E5F8[];

extern void* lbl_1_data_13E5FC[68];

extern void* lbl_1_data_13E618[68];

extern void* lbl_1_data_13E638[68];

s32 *FileData_GetAddress(s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

void Pane_Destroy(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Pane_SetRoot(void*);

extern s32 Pane_SetPosXY(void*);

extern s32 Pane_SetPos(void*);

extern s32 Pane_GetPos(void*);

extern s32 Pane_GetX(void*);

extern s32 Pane_GetY(void*);

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, s32);
extern "C" Unk4C0398 *Screen_CreatePanel(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus reset

extern void LifeInputPanel_KeepChoice(u8 *);
extern void PackedPlayer_SetMainPosition(void *, u8);
extern s32 Life_IsPlayerInMajors(void);
extern u8 gains0_4C11A0[];
extern f32 lbl_1_rodata_2ED70[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void PlayerTables_Destroy(void *, int);

extern u8 lbl_1_data_13E710[48];
extern void BracketScreen_Create(void*);

extern void BracketScreen_Destroy(void *, int);

#pragma cplusplus on
class Unk4C07BC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(void *);
};

#pragma cplusplus reset

extern u8 lbl_1_data_13E740[72];
extern void PostseasonCheck_Create(void*);

extern void PostseasonCheck_Destroy(void *, int);

extern void* LifeNews_AddWildCard(void*);

extern void* LifeNews_AddDivisionWinner(void*);

extern void Season_SetupPlayerTables(u32 *);
extern void PlayerTable_SetRecordsFrom9001(u32);
extern void Roster_SetTableFromTeam65(u32);

#pragma cplusplus on
class Unk4C092C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(void *);
};
static inline void Unk4C092C_vf3C(void *p) { ((Unk4C092C *)p)->vf3C(); }
extern "C" void *LifePositionPanel_Create(void *);
class Unk4C0ACC {
public:
    virtual void vf08(s32);
};

extern "C" {
extern void Picture_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern u8 lbl_1_data_13E7B0[112];
extern void Picture_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void ListCursor_Create(void *);
}

#pragma cplusplus reset

#pragma cplusplus on
class Vt3474C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *, int);
};
extern "C" void *Roster_GetManager(void);
extern "C" int Roster_RegisterCreatedPlayer(void *, void *, void *);
extern "C" int Roster_RegisterPlayer(void *, void *, void *, int);
extern "C" void Roster_PutPlayerInTeam(void *, void *, int, void *, int);
extern "C" Vt3474C *Season_GetMode(void);
#pragma cplusplus reset
void Screen_AttachNode(void *, s32);
void LifePositionPanel_PlaceCursor(u8 *);
s32 CursorFrame_New(s32, s32);
#pragma optimization_level 3
#pragma cplusplus on
class VA4C0B5C { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c(f32, f32);
};
class VB4C0B5C { public: virtual void vf08(); virtual void vf0c(); virtual void vf10(s32); };
struct Obj4C0B5C { u8 pad0[0x134]; VA4C0B5C *p134; u8 pad138[8]; u8 sub[0x100]; u8 s[9][0x100]; VB4C0B5C *pb40; u8 sub_b44[0x6C]; f32 x[2]; f32 y0[2]; u32 w; u32 h; };
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" u32 __cvt_fp2unsigned(f32);
extern "C" void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern "C" void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);

#pragma cplusplus reset
#pragma optimization_level reset

void LifeInputPanel_Open(void *);
void *Life_GetNewPlayer(void);
u8 PackedPlayer_GetMainPosition(void *);
void ListCursor_SetIndex(void *, int);
void fn_1_4C05E8(void *);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Obj4C0E90 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(int);
    virtual void vf48(); virtual void vf4C(int); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    u8 pad[0xB44 - 4];
    u8 mB44[1];
};
extern "C" {
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void LifePositionPanel_PlaceCursor(u8 *);
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);

extern u8 pitchGain_4C11A0[36];

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, s32);

#pragma cplusplus reset

void *fn_1_4C3670(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

extern void *fn_1_4C3338(void *, int);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern s32 LifeSeason_GetStartKind(void);
extern void *memset(void *, int, u32);
extern void *Life_GetNewPlayer(void);
extern s32 PackedPlayer_GetRecordTeam(void);
extern void *fn_1_5FEEF0(u8);
extern void Season_SetUserTeam(void *);
extern void Life_SetPlayerId(u16);
extern u16 Life_GetPlayerId(void);
extern s32 Player_GetTeam(u16);
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
extern void *fn_1_4C32E0(void *, int);
extern s32 Life_GetPlayerTeam(void);
extern void *Life_AddPlayerToTeam(void *, void *, s32, s32);
extern void LifeSeason_SetOakley(u16);
extern void Roster_SetPlayerTeam(void);
extern s32 Team_GetLeague(void *);
extern s32 Team_GetDivision(void *);
extern void Season_SetUserLeague(s32);
extern void Season_SetUserDivision(s32);

#pragma dont_inline reset

extern u8 lbl_1_data_13EAF4[12];
void *fn_1_4C361C(void *);
void fn_1_4C376C(void *);

int fn_1_4C36EC(void *);
void *fn_1_4C3784(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_13EB00[3];

#pragma cplusplus on

#pragma cplusplus reset
typedef struct { u8 cost; u8 gain; u8 chance; u8 pad3; s32 id; } CondEntry;
#pragma function_align 4
#pragma scheduling once
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset
#pragma function_align reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

void LifeItemList_RemoveAt(void *arg0, s32 arg1);
extern s32 fn_1_469FD0();
extern void LifeItemList_Add();

#pragma use_lmw_stmw on

void LifeItemListIter_Set(void *arg0, s32 arg1, s32 arg2);
void *LifeItemListIter_Copy(void *arg0, void *arg1);
void LifeItemList_Erase(void *arg0, void *arg1, int *arg2);

#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on
extern s32 fn_1_469FD0();
extern int fn_1_46A640(int *);
extern void LifeItemList_PopBack(void *);
extern void LifeItemList_GetEnd(void *, void *);
extern s32 *LifeItemList_GetSlot(void *, u32);
extern void *LifeDebutScene_Create(void *, void *);
extern void *gLifeDebutScene[];

int LifeItemList_DropBlock(void *);

s32 *LifeItemList_FindEntry_4C3EC8(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

extern void FieldScene_Create(void *);
extern void RecordedCamera_Create(void *);
extern void FieldScene_Release(void *);
extern void SceneMan_Destroy(void *, s32);
extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, s32);
extern void FileList_SetLoading(void *, s32);
extern u8 lbl_1_data_13EB10[];

extern u8 *gMatch;
extern void *MatchLooks_Get(void);
extern int MatchLooks_IsAllDone();
extern int MatchLooks_IsSceneDone();
extern void MatchLooks_StartForScene();
extern int Match_IsLifeMode(void);
extern int FileList_IsLoading();

#pragma dont_inline reset
typedef struct { f32 v; u32 b; } R4C429C;
extern R4C429C Ballpark_GetDugoutSpot(void *, s32);
extern void *gStadium;
extern void *SceneMan_Create(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

void FieldScene_Update(void *);
s32 RecordedCamera_Advance(void *);
s32 RecordedCamera_Start(void *, s32);
void RecordedCamera_Apply(void *, void *);
void SceneMan_Update(void *);
void CameraDirector_UseCamera(void *, void *);
void Fade_CoverWith(s32, s32, s32, s32);
extern void *Scene_GetCamera(void *, s32);
typedef struct { s32 id[7]; } SeqTex4C4438;
#pragma dont_inline off

#pragma dont_inline reset

/* Frees what the scene of the debut made and deletes it. */
u8 *LifeDebutScene_Delete(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        Scene_Destroy(arg0 + 0x1AA0, -1);
        RecordedCamera_Destroy(arg0 + 0x1A10, -1);
        if (arg0 != 0) {
            ModelSet_Destroy(arg0 + 0x70, -1);
            UpdateTask_Destroy(arg0, 0);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern s32 Life_IsFielder(void);
extern void Life_StoreWantedOrder(void *);
extern void *Life_GetPlayerRecord(void);
extern void PackedPlayer_SetRoleAptitude(void *, u8, s32);
extern u8 PackedPlayer_GetRoleAptitude(void *, u8);
/* Notes where in the order the fielder of MLB Life asked the coach to bat. */
void Life_SetWantedOrder(void *arg0) {
    if (Life_IsFielder() != 0) {
        Life_StoreWantedOrder(arg0);
    }
}

/* Sets which of the three pitcher roles the MLB Life player has. */
void Life_SetPitcherRole(u8 arg0) {
    void *p = Life_GetPlayerRecord();
    s32 i;
    for (i = 0; i < 3; i++) {
        PackedPlayer_SetRoleAptitude(p, i, 0);
    }
    PackedPlayer_SetRoleAptitude(p, arg0, 7);
}

/* Tells which pitcher role suits the MLB Life player best: starter, reliever or closer. */
u8 Life_FindBestPitcherRole(void) {
    void *p = Life_GetPlayerRecord();
    u8 best = 0;
    s32 max = -1;
    s32 i;
    for (i = 0; i < 3; i++) {
        if (max < PackedPlayer_GetRoleAptitude(p, i)) {
            max = PackedPlayer_GetRoleAptitude(p, i);
            best = i;
        }
    }
    return best;
}

/* Gives the MLB Life pitcher another role in his team. */
void Life_ChangeTeamRole(void *arg0) {
    if (Life_IsPitcher() != 0) {
        Roster_SetSlotPitcherRole(Life_GetPlayerSlot(), arg0);
        Roster_RefreshTeam(8, Life_GetPlayerTeam());
    }
}
s32 TeamRecord_GetGamesPlayed(s32);
typedef struct { u8 v; s32 th; } E4C4830;
/* Chooses the role of the pitcher in his team by how much the manager trusts him. */
void Life_UpdateTeamRole(void)
{
    s32 cur;
    s32 kind;
    E4C4830 *p;
    s32 n;
    s32 score;
    s32 i;
    u8 v;
    u8 *r;

    if (Life_IsPitcher() == 0) {
        return;
    }
    if (((s32 (*)(void *))Season_IsWinter)((void *)Season_GetCalendar()) != 0) {
        return;
    }
    cur = ((s32 (*)(void *))Roster_GetSlotPitcherRole)((void *)Life_GetPlayerSlot());
    kind = ((s32 (*)(void *))Life_FindBestPitcherRole)((void *)Life_GetPlayerRecord());
    if ((u8)kind > 2) {
        return;
    }
    if ((u8)cur == 0) {
        s32 level = TeamRecord_GetGamesPlayed(Life_GetPlayerTeam());
        s32 x = ((s32 (*)(s32, u16))StatKind_GetSeasonValue)(0x25, Life_GetPlayerId());
        if (level < 0x14) {
            if (x % 5 != 0) {
                return;
            }
        }
    } else {
        if (((s32 (*)(u16))Player_IsFitToPlay)(Life_GetPlayerId()) == 0) {
            return;
        }
    }
    {
        E4C4830 a[5] = { { 5, 0 }, { 3, 0x14 }, { 2, 0x1E }, { 1, 0x2D }, { 0, 0x3C } };
        E4C4830 b[3] = { { 5, 0 }, { 3, 0x1E }, { 6, 0x3C } };
        E4C4830 c[4] = { { 5, 0 }, { 3, 0x1E }, { 6, 0x32 }, { 7, 0x3C } };

        switch ((u8)kind) {
        case 0:
            p = a;
            n = 5;
            break;
        case 1:
            p = b;
            n = 3;
            break;
        case 2:
            p = c;
            n = 4;
            break;
        default:
            return;
        }
        r = (u8 *)LifeContactBook_FindPerson((void *)LifeContactBook_Get(), 0xC);
        score = 0;
        if (r != 0) {
            score = r[0x12];
        }
        if (LifeSeason_GetStartKind() == 0) {
            if (((s32 (*)(void))Season_GetYearIndex)() == 0) {
                s32 d = ((s32 (*)(void *))Season_GetMonth)((void *)Season_GetCalendar());
                if (d < 6) {
                    score += 0x14;
                } else if (d == 6) {
                    score += 10;
                }
            }
        }
        v = 5;
        for (i = 0; i < n; i++, p++) {
            if (score < p->th) {
                break;
            }
            v = p->v;
        }
        if ((u8)cur != v) {
            ((void (*)(u8))Life_ChangeTeamRole)(v);
        }
    }
}


/* Tells if the manager trusts the fielder enough to start, against the others of his position. */
s32 Life_CanStartToday(void) {
    extern const Tbl4C5184 lbl_1_rodata_2EED8;
    u8 *p;
    u32 idx;
    Tbl4C5184 t;
    s32 v;
    if (Life_IsPitcher() != 0) {
        return 0;
    }
    if (LifeContactBook_Get() == 0) {
        return 0;
    }
    p = LifeContactBook_FindPerson(LifeContactBook_Get(), 12);
    if (p == 0) {
        return 0;
    }
    idx = Life_RatePositionRival();
    t = lbl_1_rodata_2EED8;
    v = 50;
    if (idx < 9) {
        v = t.v[idx];
    }
    if (p[0x12] < v) {
        return 0;
    }
    return 1;
}
#pragma cplusplus on
extern "C" void PlayerRanking_Create(void *);
extern "C" void PlayerRanking_Destroy(void *, s32);
extern "C" void PlayerSearch_SetPositionFilter(void *, s32);
extern "C" s32 PlayerRanking_GetScore(void *, s32);
extern "C" s32 PerformanceScore_CalcLastSeasonBatterWithSteals(void *, s32);
extern "C" void PlayerScoreEntry_Init(void *, s32, s32);
extern "C" void *PlayerScoreList_Create(void *arg0);
extern "C" void *PlayerScoreList_Destroy(void *arg0, int arg1);
extern "C" int PlayerScoreList_Add(void *arg0, void *arg1);
class PlayerTable4C4B98 {
public:
    virtual s32 count();
    u8 pad4[0x1AD4];
};
#pragma dont_inline off
static inline s32 listKind4C4B98(u8 mode)
{
    s32 kind = 0xE;
    switch (mode) {
    case 0: break;
    case 2: kind = 1; break;
    case 3: kind = 2; break;
    case 4: kind = 3; break;
    case 5: kind = 4; break;
    case 6: kind = 5; break;
    case 7: kind = 6; break;
    case 8: kind = 7; break;
    case 9: kind = 8; break;
    }
    return kind;
}
static inline s32 scoreOf4C4B98(void *table, u16 player)
{
    s32 k;
    s32 score = 0;
    for (k = 0; k < PlayerRanking_GetRankedCount(table); k++) {
        u16 other = PlayerRanking_GetPlayer(table, k);
        if (other == player) {
            score = PlayerRanking_GetScore(table, k);
            break;
        }
    }
    return score;
}
/* position of the player among the team's results of one kind: 8 = no list, 0 = the best, 1..7 = by the best one's value */
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
class V4C4B98 { public: virtual s32 count(); };
#pragma dont_inline off
struct Results4C4B98 {
    u8 b[0x1AE0];
    Results4C4B98() { PlayerRanking_Create(this); }
    ~Results4C4B98() { PlayerRanking_Destroy(this, -1); }
    s32 count() { return ((V4C4B98 *)this)->count(); }
};
struct List4C4B98 {
    u8 b[0x520];
    List4C4B98() { PlayerScoreList_Create(this); }
    ~List4C4B98() { PlayerScoreList_Destroy(this, -1); }
};
/* Tells how much better the best player of his position is than the MLB Life player, 0 to 7. */
extern "C" u32 Life_RatePositionRival(void) {
    Results4C4B98 obj;
    s32 team;
    s32 kind;
    s32 n;
    s32 i;
    s32 player;
    s32 best;
    s32 mine;
    s32 id;
    s32 j;

    team = Life_GetPlayerTeam();
    u8 mode = PackedPlayer_GetMainPosition(Life_GetPlayerRecord());
    kind = 0xE;
    switch (mode) {
    case 0: break;
    case 2: kind = 1; break;
    case 3: kind = 2; break;
    case 4: kind = 3; break;
    case 5: kind = 4; break;
    case 6: kind = 5; break;
    case 7: kind = 6; break;
    case 8: kind = 7; break;
    case 9: kind = 8; break;
    }
    if (kind == 0xE) return 8;
    PlayerSearch_FillFromTeam(&obj, team, 4, 0, 1, 1);
    PlayerSearch_SetPositionFilter(&obj, kind);
    n = obj.count();
    if (n == 0) return 8;
    PerformanceScore_Open();
    List4C4B98 list;
    for (i = 0; i < n; i++) {
        u8 entry[0x18];
        player = PlayerRanking_GetPlayer(&obj, i);
        PlayerScoreList_Add(&list, ((void *(*)(void *, s32, s32))PlayerScoreEntry_Init)(entry, (u16)player, PerformanceScore_CalcLastSeasonBatterWithSteals(PerformanceScore_Get(), (u16)player)));
    }
    PerformanceScore_Close();
    PlayerRanking_SetPlayers(&obj, &list);
    PlayerRanking_SortByScore(&obj, 0);
    id = ((s32 (*)(void))Life_GetPlayerId)();
    best = PlayerRanking_GetScore(&obj, 0);
    mine = 0;
    for (j = 0; j < PlayerRanking_GetRankedCount(&obj); j++) {
        u16 other = PlayerRanking_GetPlayer(&obj, j);
        if (other == (u16)id) {
            mine = PlayerRanking_GetScore(&obj, j);
            break;
        }
    }
    if (mine >= best) return 0;
    if (best >= 200) return 7;
    if (best >= 180) return 6;
    if (best >= 150) return 5;
    if (best >= 125) return 4;
    if (best >= 100) return 3;
    if (best >= 80) return 2;
    return 1;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset
#pragma cplusplus reset


void *PlayerScoreList_Create(void *arg0) {
    *(u8 **)((char *)arg0 + 0x51C) = ((u8 *)lbl_1_data_13EB78);
    PlayerScoreList_Init(arg0);
    return arg0;
}

void *PlayerScoreList_DestroyBase(void *, int);
void *PlayerScoreList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        PlayerScoreList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int PlayerScoreList_Add(void *arg0, void *arg1) {
    return PlayerScoreList_Append(arg0, arg1);
}

/* Decides, partly by chance, if the manager puts the MLB Life player in the starting line-up. */
void *Life_IsPickedToStart(void) {
    void *result = 0;
    u8 *p = LifeContactBook_FindPerson(LifeContactBook_Get(), 12);
    if (p != 0) {
        if (p[0x12] >= 30) {
            result = Life_RollStart();
        }
        if (result == 0) {
            result = (void *)Life_IsPlayingWell();
        }
    }
    return result;
}
void *LifeStats_GetRecentMatch(s32);
s32 LifeStatLine_GetHomersOrSaves(void *);
u8 LifeContact_GetTrust(void *);
/* form of the last five games: decides whether the good result shows up */
s32 Life_IsPlayingWell(void)
{
    s32 atBats = 0;
    s32 played = 0;
    s32 score = 0;
    s32 run = 0;
    s32 best = 0;
    s32 i;
    void *game;
    s32 ok;
    u8 *item;
    s32 chance;

    for (i = 4; i >= 0; i--) {
        game = LifeStats_GetRecentMatch(i);
        if (LifeStatLine_IsPlayed(game) != 0) {
            atBats += LifeStatLine_GetAtBats(game);
            score += LifeStatLine_GetHits(game) * 2;
            score += LifeStatLine_GetHomersOrSaves(game) * 2;
            score += LifeStatLine_GetRunsBattedIn(game);
            if (LifeStatLine_GetHits(game) != 0 || LifeStatLine_GetAtBats(game) == 0) {
                run++;
                if (run > best) {
                    best = run;
                }
            }
            if (LifeStatLine_GetHits(game) == 0 && LifeStatLine_GetAtBats(game) != 0) {
                run = 0;
            }
            played++;
        }
    }
    score += best >> 1;
    ok = 0;
    if (atBats <= 6 && played >= 2 && (best >= 3 || score >= 6)) {
        ok = 1;
    }
    item = LifeContactBook_FindPerson(LifeContactBook_Get(), 0xE);
    if (item != 0) {
        chance = 0;
        if (LifeContact_GetTrust(item) > 0x3C) {
            chance = (LifeContact_GetTrust(item) - 0x3C) >> 1;
        }
        if ((u32)Random_GetBelow(100) < chance) {
            ok = 1;
        }
    }
    return ok;
}


int LifeStatLine_IsPlayed(void *arg0) {
    return ((*(u32 *)((char *)arg0 + 4) >> 2) & 0x3FF) != 0;
}

extern u32 LifeStatLine_GetAtBats(void*);
u32 LifeStatLine_GetAtBats(void *arg0) { return *(u32 *)arg0 >> 22; }

extern u32 LifeStatLine_GetHits(void*);
u32 LifeStatLine_GetHits(void *arg0) { return (*(u32 *)arg0 >> 12) & 0x3FF; }

unsigned int LifeStatLine_GetRunsBattedIn(unsigned int* arg0);
unsigned int LifeStatLine_GetRunsBattedIn(unsigned int* arg0) {
    return arg0[1] >> 22;
}

extern int Math_LimitRange(int, int, int);
/* Decides by chance if the fielder starts, up to 75%, by the manager's trust and his rivals. */
void *Life_RollStart(void) {
    u32 idx = Life_RatePositionRival();
    Tbl4C5184 t = lbl_1_rodata_2EEFC;
    s32 v = 0x46;
    u8 *p;
    s32 d;
    u32 r;
    if (idx < 9) {
        v = t.v[idx];
    }
    p = LifeContactBook_FindPerson(LifeContactBook_Get(), 12);
    if (p != 0) {
        d = p[0x12] - 30;
        if (d > 0) {
            v += d;
        }
    }
    r = Math_LimitRange(0, v, 0x4B);
    return (void *)(r > (u32)Random_GetBelow(100));
}

int Math_LimitTop(int a, int b);
int Math_LimitBottom(int a, int b);
/* Keeps a number between two limits. */
int Math_LimitRange(int lo, int hi, int v) {
    return Math_LimitBottom(Math_LimitTop(v, hi), lo);
}

int Math_LimitBottom(int a, int b) {
    if (a > b) {
        b = a;
    }
    return b;
}
s32 Life_GetWantedOrder(void);
void PlayerRanking_Create(void *);
void PlayerSearch_FillFromTeam(void *, s32, s32, s32, s32, s32);
void PerformanceScore_Open(void);
s32 PlayerRanking_GetPlayer(void *, s32);
void *PerformanceScore_Get(void);
s32 PerformanceScore_CalcRawBatter(void *, u16);
s32 PerformanceScore_CalcLastSeasonBatter(void *, u16);
s32 TeamRecord_GetGamesPlayed(s32);
void PerformanceScore_Close(void);
void PlayerRanking_SetPlayers(void *, void *);
void PlayerRanking_SortByScore(void *, s32);
s32 PlayerRanking_GetRankedCount(void *);
void PlayerRanking_Destroy(void *, s32);
void PlayerScoreEntry_Init(void *, s32, s32);
#pragma cplusplus on
class Big4C52AC { public: virtual s32 vf08(); };
extern "C" void *PlayerScoreList_DestroyBlock(void *, s32);
const Tbl4C5184 lbl_1_rodata_2EED8 = { { 50, 50, 55, 60, 65, 70, 75, 80, 50 } };
const Tbl4C5184 lbl_1_rodata_2EEFC = { { 70, 70, 60, 50, 40, 30, 20, 10, 70 } };

/* Chooses where the MLB Life player bats, by his ability, the manager's trust and what he asked for. */
extern "C" u32 Life_ChooseBattingOrder(void *self) {
    s32 id = ((s32 (*)(void))Life_GetPlayerId)();
    s32 m = ((s32 (*)(void))Life_GetPlayerTeam)();
    u8 big[0x1AD8];
    u8 list[0x520];
    u8 buf[0x14];
    s32 n;
    s32 i;
    PlayerRanking_Create(big);
    PlayerSearch_FillFromTeam(big, m, 4, 0, 1, 1);
    n = ((Big4C52AC *)big)->vf08();
    PerformanceScore_Open();
    ((void (*)(void *))PlayerScoreList_Create)(list);
    for (i = 0; i < n; i++) {
        s32 p = PlayerRanking_GetPlayer(big, i);
        s32 a = PerformanceScore_CalcRawBatter(PerformanceScore_Get(), (u16)p);
        s32 b = PerformanceScore_CalcLastSeasonBatter(PerformanceScore_Get(), (u16)p);
        s32 bonus = 0;
        s32 v;
        s32 q;
        if ((u16)p == (u16)id && ((void *(*)(void))LifeContactBook_Get)()) {
            u8 *e = ((u8 *(*)(void *, s32))LifeContactBook_FindPerson)(((void *(*)(void))LifeContactBook_Get)(), 0xC);
            if (e) {
                bonus = e[0x12] - 0x46;
            }
        }
        {
            s32 c = TeamRecord_GetGamesPlayed(m);
            v = 100;
            if (c <= 100) {
                v = c;
            }
        }
        q = (a * v + b * (100 - v)) / 100;
        ((void (*)(void *, void *))PlayerScoreList_Add)(list, ((void *(*)(void *, s32, s32))PlayerScoreEntry_Init)(buf, (u16)p, q += bonus));
    }
    PerformanceScore_Close();
    PlayerRanking_SetPlayers(big, list);
    PlayerRanking_SortByScore(big, 0);
    {
        s32 tbl[9] = { 4, 3, 5, 6, 1, 2, 7, 8, 9 };
        u32 r; s32 limit; s32 k;
        r = 8;
        limit = 9;
        if (self == 0) {
            limit = 8;
        }
        for (k = 0; k < PlayerRanking_GetRankedCount(big); k++) {
            {
            u16 cur = PlayerRanking_GetPlayer(big, k);
            if (cur == (u16)id) {
                s32 x;
                if (k < limit) {
                    r = tbl[k];
                }
                x = Life_GetWantedOrder();
                if (x == 1) {
                    if (k < 5) {
                        r = 1;
                    }
                } else if (x == 2) {
                    if ((u32)(k - 3) <= 1) {
                        r = 5;
                    }
                }
            }
            }
        }
        ((void (*)(void *, s32))PlayerScoreList_Destroy)(list, -1);
        PlayerRanking_Destroy(big, -1);
        return r;
    }
}
#pragma cplusplus reset


extern void *lbl_1_data_13EB84[];
void *PlayerScoreList_Init(void *);
void *PlayerScoreList_InitBlock(void *);
void *PlayerScoreList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13EB84);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    PlayerScoreList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int PlayerScoreList_Clear(void *);
void *PlayerScoreList_DestroyBlock(void *, s32);
void *PlayerScoreList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13EB84);
        PlayerScoreList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        PlayerScoreList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

typedef struct Elem4C5768 {
    u32 a;
    u32 b;
    u16 c;
    u32 d;
    u8 e;
} Elem4C5768;
void PlayerScoreEntry_Copy(Elem4C5768 *dst, Elem4C5768 *src);
int PlayerScoreList_AddBlock(void *arg0);

int PlayerScoreList_Append(void *arg0, void *arg1) {
    PlayerScoreEntry_Copy((Elem4C5768 *)((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 0x14 + 12), (Elem4C5768 *)arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        PlayerScoreList_AddBlock(arg0);
    }
    return 1;
}

#pragma cplusplus on
extern "C" int PlayerScoreList_Clear(void *arg0) {
    Unk4C0398 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Unk4C0398 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int PlayerScoreList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x50c, 1);
    if (node != 0) {
        node = PlayerScoreList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

void PlayerScoreEntry_Copy(Elem4C5768 *__restrict dst, Elem4C5768 *__restrict src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
}

extern void *lbl_1_data_13EB90[];
extern void *LifeSaveCard_Create(void *);
extern void LifeSaveCard_InitValues(void *, void *);
extern void LifeSaveCard_BuildParts(void *);
extern void PlayerScoreEntry_Init(void *, s32, s32);
void *PlayerScoreList_InitBlock(void *arg0) {
    char *end = (char *)arg0 + 0x50c;
    char *p = (char *)arg0 + 0xc;
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13EB90);
    do {
        PlayerScoreEntry_Init(p, 0, 0);
        p += 0x14;
    } while (p < end);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *PlayerScoreList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C0398 *obj = *(Unk4C0398 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_13EB90);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Unk4C0398 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *LifeSaveCard_New(void *arg0, void *arg1) {
    void *p;
    if (arg1 == NULL) return NULL;
    p = Memory_New(0xC60);
    if (p != NULL) p = LifeSaveCard_Create(p);
    if (p == NULL) return NULL;
    Screen_AttachNode(p, (s32)arg1);
    LifeSaveCard_InitValues(p, arg0);
    LifeSaveCard_BuildParts(p);
    return p;
}

void *LifeSaveCard_Create(void *arg0) {
    extern void Pane_Create(void *);
    extern void Picture_Create(void *);
    extern void TeamCellHolder_Init(void *, s32);
    extern u8 lbl_1_data_13ECE8[];
    u8 *p = arg0;
    Pane_Create(arg0);
    *(void **)arg0 = lbl_1_data_13ECE8;
    *(u32 *)(p + 0x110) = 0;
    *(u32 *)(p + 0x114) = 0;
    *(u32 *)(p + 0x118) = 0;
    *(u32 *)(p + 0x11C) = 0;
    *(u32 *)(p + 0x120) = 0;
    *(u32 *)(p + 0x124) = 0;
    *(u32 *)(p + 0x128) = 0;
    *(u32 *)(p + 0x12C) = 0;
    *(u32 *)(p + 0x130) = 0;
    *(u32 *)(p + 0x134) = 0;
    *(u32 *)(p + 0x138) = 0;
    *(u32 *)(p + 0x14C) = 0;
    Picture_Create(p + 0x150);
    Picture_Create(p + 0x250);
    Picture_Create(p + 0x350);
    Picture_Create(p + 0x450);
    Picture_Create(p + 0x550);
    Picture_Create(p + 0x650);
    Picture_Create(p + 0x750);
    Picture_Create(p + 0x850);
    Picture_Create(p + 0x950);
    Picture_Create(p + 0xA50);
    Picture_Create(p + 0xB50);
    TeamCellHolder_Init(p + 0xC5C, 0);
    *(u32 *)(p + 0x13C) = 0;
    *(u32 *)(p + 0x140) = 0;
    *(u32 *)(p + 0x144) = 0;
    *(u32 *)(p + 0x148) = 0;
    return arg0;
}
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
class V4C5A1C { public: virtual ~V4C5A1C(); };
struct S4C5A1C {
    u8 *vt;
    u8 pad0[0x110 - 4];
    V4C5A1C *p[11];
    V4C5A1C *q[4];
    V4C5A1C *r;
};
extern "C" {
extern u8 lbl_1_data_13ECE8[];
void TeamCellHolder_Destroy(void *, s32);
void Pane_Destroy(void *, s32);
}
#define KILL(x) if (x) { delete x; x = 0; }
extern "C" void *LifeSaveCard_Destroy(S4C5A1C *self, s32 arg1) {
    s32 k; u32 i;
    if (self != 0) {
        self->vt = lbl_1_data_13ECE8;
        KILL(self->p[0])
        KILL(self->p[1])
        KILL(self->p[2])
        KILL(self->p[3])
        KILL(self->p[4])
        KILL(self->p[5])
        KILL(self->p[6])
        KILL(self->p[7])
        KILL(self->p[8])
        KILL(self->p[9])
        KILL(self->p[10])
        KILL(self->r)
        for (i = 0; i < 4; i++) { k = (u16)i * 4; KILL(*(V4C5A1C **)((u8 *)self + k + 0x13c)) }
        TeamCellHolder_Destroy((u8 *)self + 0xc5c, -1);
        Picture_Destroy((u8 *)self + 0xb50, -1);
        Picture_Destroy((u8 *)self + 0xa50, -1);
        Picture_Destroy((u8 *)self + 0x950, -1);
        Picture_Destroy((u8 *)self + 0x850, -1);
        Picture_Destroy((u8 *)self + 0x750, -1);
        Picture_Destroy((u8 *)self + 0x650, -1);
        Picture_Destroy((u8 *)self + 0x550, -1);
        Picture_Destroy((u8 *)self + 0x450, -1);
        Picture_Destroy((u8 *)self + 0x350, -1);
        Picture_Destroy((u8 *)self + 0x250, -1);
        Picture_Destroy((u8 *)self + 0x150, -1);
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset


typedef struct { u16 v[10]; } Pad4C5D68;
extern const u16 lbl_1_rodata_2EF48[10];
extern void *memcpy(void *, const void *, unsigned long);
void LifeSaveCard_InitValues(void *p, void *q) {
    u8 *arg0 = (u8 *)p;
    u16 arg1 = (u16)(s32)q;
    u16 buf[10];
    u16 *d = buf;
    const u16 *s = lbl_1_rodata_2EF48;
    d[0] = *s++;
    d[1] = *s++;
    d[2] = *s++;
    d[3] = *s++;
    d[4] = *s++;
    d[5] = *s++;
    d[6] = *s++;
    d[7] = *s++;
    d[8] = *s++;
    d[9] = *s++;
    memcpy(arg0 + 0xE0, buf, 20);
    *(u16 *)(arg0 + 0xDE) = arg1;
    arg0[0xDD] = 0;
    arg0[0xDC] = 1;
    *(u16 *)(arg0 + 0xF4) = 0;
    *(u16 *)(arg0 + 0xF6) = 0;
    *(u16 *)(arg0 + 0xF8) = 0;
    *(u16 *)(arg0 + 0xFC) = 0;
    *(u16 *)(arg0 + 0xFA) = 0;
    *(u16 *)(arg0 + 0xFE) = 0;
    *(u16 *)(arg0 + 0x100) = 0;
    *(u16 *)(arg0 + 0x102) = 0;
    *(u16 *)(arg0 + 0x104) = 0;
    *(u16 *)(arg0 + 0x106) = 0;
    *(u16 *)(arg0 + 0x108) = 0;
    *(u16 *)(arg0 + 0x10A) = 0;
    *(u16 *)(arg0 + 0x10C) = 0;
    *(u16 *)(arg0 + 0x10E) = 0;
}
typedef struct {
    u32 f0a : 12, f0b : 10, f0c : 10;
    u32 f4p : 11, f4a : 7, f4b : 7, f4c : 7;
    u32 f8a : 7, f8p : 7, f8b : 3, f8c : 3, f8d : 1, f8q : 3, f8e : 8;
    u8 name[1];
} D4C5E44;
typedef struct {
    u8 pad0[0xDC];
    u8 vdc, vdd;
    u16 vde;
    u8 name[0x14];
    u16 vf4, vf6, vf8, vfa, vfc, vfe, v100, v102, v104, v106, v108, v10a, v10c, v10e;
} S4C5E44;
extern s32 PackedPlayer_IsUsed(void *);
extern void *Season_GetCalendar(void);
extern u16 Season_CalcWeekday(void *, s32, s32, s32);
extern char *PackedPlayer_GetSavedName(void *);
extern u8 PackedPlayer_GetMainPosition(void *);
extern u16 PackedPlayer_GetPlateBack(void *);
void LifeSaveCard_SetSave(S4C5E44 *self, u16 id, D4C5E44 *d, s32 flag) {
    void LifeSaveCard_Refresh(void *);
    self->vde = id;
    if (d == 0) {
        self->vdd = 0;
        self->vdc = 1;
        ((s32 (*)())LifeSaveCard_Refresh)(self);
        return;
    }
    if (flag == 0) {
        self->vdd = 1;
        self->vdc = 0;
    } else if (!PackedPlayer_IsUsed(d->name) && d != 0) {
        self->vdd = 0;
        self->vdc = 1;
    } else {
        self->vdd = 0;
        self->vdc = 0;
        self->vf4 = d->f0a;
        self->vf6 = d->f0b;
        self->vf8 = d->f0c;
        self->vfa = d->f8d;
        self->vfc = Season_CalcWeekday(Season_GetCalendar(), d->f0a, d->f0b, d->f0c);
        self->vfe = d->f8a;
        self->v100 = d->f4c;
        self->v102 = d->f4b;
        self->v104 = d->f4a;
        self->v108 = d->f8b;
        self->v10a = d->f8c;
        memcpy(self->name, PackedPlayer_GetSavedName(d->name), 0x14);
        self->v106 = PackedPlayer_GetMainPosition(d->name);
        self->v10c = d->f8e;
        self->v10e = PackedPlayer_GetPlateBack(d->name);
    }
    ((s32 (*)())LifeSaveCard_Refresh)(self);
}


int LifeSaveCard_HasSave(u8 *arg0) {
    if (arg0[0xDC] == 0 && arg0[0xDD] == 0) return 1;
    return 0;
}

extern void LifeSaveCard_BuildPanel(void *);
extern void fn_1_4C6C6C(void *);
extern void LifeSaveCard_BuildEmptyPicture(void *);
extern void LifeSaveCard_BuildBack(void *);
extern void LifeSaveCard_BuildNamePlate(void *);
extern void LifeSaveCard_BuildMarks(void *);
extern void LifeSaveCard_BuildDate(void *);
extern void LifeSaveCard_BuildNumbers(void *);
extern void LifeSaveCard_BuildTeamCell(void *);
extern void LifeSaveCard_Refresh(void *);
void LifeSaveCard_BuildParts(void *arg0) {
    LifeSaveCard_BuildPanel(arg0);
    fn_1_4C6C6C(arg0);
    LifeSaveCard_BuildEmptyPicture(arg0);
    LifeSaveCard_BuildBack(arg0);
    LifeSaveCard_BuildNamePlate(arg0);
    LifeSaveCard_BuildMarks(arg0);
    LifeSaveCard_BuildDate(arg0);
    LifeSaveCard_BuildNumbers(arg0);
    LifeSaveCard_BuildTeamCell(arg0);
    LifeSaveCard_Refresh(arg0);
}

#pragma cplusplus on
struct Obj4C6068 { virtual void v08(); virtual void v0C(); virtual void v10(int); };

const s32 lbl_1_rodata_2EF44[1] = { 60 };
void *lbl_1_data_13EB78[3] = { 0, 0, (void *)PlayerScoreList_Destroy };
void *lbl_1_data_13EB84[3] = { 0, 0, (void *)PlayerScoreList_DestroyBase };
void *lbl_1_data_13EB90[4] = { 0, 0, (void *)PlayerScoreList_DestroyBlock, 0 };

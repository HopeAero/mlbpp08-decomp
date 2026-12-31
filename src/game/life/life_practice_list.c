/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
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
extern Tbl4C5184 lbl_1_rodata_2EEFC;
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
extern u8 lbl_1_data_13EB78[12];
void *PlayerScoreList_Init(void *);
int PlayerScoreList_Append(void *, void *);
void *LifeContactBook_Get(void);
extern void LifeSeason_SetOakley(u16);
u8 *LifeContactBook_FindPerson(void *, int);
void *Life_RollStart(void);
void *Life_IsPlayingWell(void);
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
    u32 unk8_0 : 4;
    u32 unk8_4 : 4;
    u32 unk8_8 : 24;
} Unk4D8724;

typedef struct Unk4D8540 {
    u32 unk0_0 : 4;
    u32 unk0_4 : 4;
    u32 unk0_8 : 4;
    u32 unk0_12 : 20;
} Unk4D8540;

typedef struct UnkFlags40A9 {
    u32 unk0_0 : 4;
    u32 unk0_4 : 1;
    u32 unk0_5 : 1;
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
/* One training session of the player: raises his abilities, tires him, and gives him a new pitch. */
typedef struct { u16 experience; u8 level; u8 pad3; } Training_4C1238;
typedef struct {
    s16 unk0;
    s16 trajectory;     /* 0x02: raised by gains[0] */
    s16 b;              /* 0x04 */
    s16 c;              /* 0x06 */
    s16 g;              /* 0x08 */
    s16 h;              /* 0x0A */
    s16 i;              /* 0x0C */
    s16 d;              /* 0x0E */
    s16 e;              /* 0x10 */
    s16 f;              /* 0x12 */
    u8 pad14[0x76 - 0x14];
    s16 pitches[13];    /* 0x76: one per place */
} Points_4C1238;
void Life_AddEnergy(s8);
void Life_SetConditionSteps(s8);
void *Life_GetPracticeRecord(s32);
void *Life_GetDayExp(void);
u8 Life_GetEnergy(void);
u8 Life_GetFatigue(void);
void *LifeDay_GetFlags(void);
const u8 *LifePractice_GetDrillGains(u32, s32);
f32 LifePractice_GetCoachRate(s32);
s32 LifePractice_TryLearnPitch(s32, s32);
u8 LifePractice_TrainPitch(s32, s32, u32);
static inline s32 isAbility_4C1238(s32 training) {
    s32 found = 0;
    if (0 <= training && training <= 8) found = 1;
    return found;
}
static inline s32 isPitch_4C1238(s32 training) {
    s32 found = 0;
    if (9 <= training && training <= 32) found = 1;
    return found;
}
static inline void raise_4C1238(s16 *value, f32 rate, u8 gain) {
    s16 add = (s16)(rate * (s16)(gain * 10));
    *value += add;
}
s32 LifePractice_RunDrill(s32 training, s32 mode, u32 times) {
    s32 tired = 0;
    f32 rate = 1.0f;
    Training_4C1238 *state;
    Points_4C1238 *points;
    const u8 *gains;
    s32 n;
    switch (mode) {
    case 0: rate = 1.0f; break;
    case 1: rate = 3.0f; break;
    default: break;
    }
    rate *= LifePractice_GetCoachRate(training);
    rate *= times;
    switch (training) {
    case 0x23:
        Life_AddEnergy(30);
        return 0;
    case 0x22:
        Life_AddEnergy(-1);
        Life_SetConditionSteps(1);
        return 0;
    case 0x21:
        Life_AddEnergy(-2);
        Life_SetConditionSteps(4);
        return 0;
    }
    Life_SetConditionSteps(2);
    state = Life_GetPracticeRecord(training);
    points = Life_GetDayExp();
    if (isAbility_4C1238(training)) {
        gains = LifePractice_GetDrillGains(training, state->level);
        raise_4C1238(&points->trajectory, rate, gains[0]);
        raise_4C1238(&points->b, rate, gains[1]);
        raise_4C1238(&points->c, rate, gains[2]);
        raise_4C1238(&points->d, rate, gains[3]);
        raise_4C1238(&points->e, rate, gains[4]);
        raise_4C1238(&points->f, rate, gains[5]);
        raise_4C1238(&points->g, rate, gains[6]);
        raise_4C1238(&points->h, rate, gains[7]);
        raise_4C1238(&points->i, rate, gains[8]);
        tired = gains[9];
        n = state->experience + gains[10];
        state->experience = n < 5000 ? n : 5000;
        n = (u8)(state->experience / 1000);
        state->level = n < 5 ? n : 5;
    } else if (isPitch_4C1238(training)) {
        if (state->level == 0) {
            if (LifePractice_TryLearnPitch(training, mode)) state->level = 1;
        } else if (state->level == 1) {
            tired = LifePractice_TrainPitch(training, mode, times);
        }
    }
    Life_AddEnergy(-tired);
    if (!Life_GetEnergy() && Life_GetFatigue()) {
        *(u32 *)((u8 *)LifeDay_GetFlags() + 4) |= 0x10000000;
    }
    return tired;
}
/* Pitches 9..32 of the training list: the number of the pitch, and the two places where it can be learned. */
typedef struct { s32 pitch; u8 a; u8 b; } PitchEntry_4C167C;
typedef struct { PitchEntry_4C167C e[24]; } PitchTable_4C167C;
extern PitchTable_4C167C pitchKinds_4C167C;
extern PitchTable_4C167C pitchSlots_4C167C;
void *Life_GetPlayerRecord(void);
u8 PackedPlayer_GetPitchType(void *, u8);
void PackedPlayer_SetPitchType(void *, u8, u8);
void PackedPlayer_SetPitchLevel(void *, u8, u8);
u8 *Life_GetGrowthLimits(void);
u8 Life_SumPitchLevels(void);
s32 Random_GetBelow(s32);
s32 Life_GetPitcherType(void);
static inline u8 firstOf_4C167C(PitchTable_4C167C table, s32 pitch) {
    s32 i;
    for (i = 0; i < 24; i++) {
        if (pitch == table.e[i].pitch) return table.e[i].a;
    }
    return 0;
}
static inline u8 secondOf_4C167C(PitchTable_4C167C table, s32 pitch) {
    s32 i;
    for (i = 0; i < 24; i++) {
        if (pitch == table.e[i].pitch) return table.e[i].b;
    }
    return 0;
}
#pragma use_lmw_stmw on
#pragma function_align 4
/* Tries to learn a new pitch: 1 when it works. */
s32 LifePractice_TryLearnPitch(s32 pitch, s32 mode) {
    u8 kind, slotA, slotB, heldA, heldB;
    void *player;
    u8 chance;
    PitchTable_4C167C table;
    kind = firstOf_4C167C(pitchKinds_4C167C, pitch);
    table = pitchSlots_4C167C;
    slotA = firstOf_4C167C(table, pitch);
    slotB = secondOf_4C167C(table, pitch);
    if (kind == 0 || slotA == 0) return 0;
    player = Life_GetPlayerRecord();
    heldA = PackedPlayer_GetPitchType(player, slotA);
    heldB = PackedPlayer_GetPitchType(player, slotB);
    if (heldA == kind || heldB == kind) return 0;
    if (Life_SumPitchLevels() >= Life_GetGrowthLimits()[0x14]) return 0;     /* no room for another pitch */
    if (heldA == 0) {
        chance = 50;
    } else if (heldB == 0) {
        chance = 20;
    } else {
        return 0;
    }
    switch (Life_GetPitcherType()) {
    case 1: chance = (u8)(chance + 20); break;
    case 2: chance = (u8)(chance + 10); break;
    case 3: chance = (u8)(chance + 5); break;
    }
    if (chance > 100) chance = 100;
    if ((u32)Random_GetBelow(100) <= chance) {
        if (heldA == 0) {
            PackedPlayer_SetPitchType(player, slotA, kind);
            PackedPlayer_SetPitchLevel(player, slotA, 1);
        } else if (heldB == 0) {
            PackedPlayer_SetPitchType(player, slotB, kind);
            PackedPlayer_SetPitchLevel(player, slotB, 1);
        }
        return 1;
    }
    return 0;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
/* One more session for a pitch the player already throws. */
u8 *LifePractice_GetPitchGains(void);
#pragma function_align 4
u8 LifePractice_TrainPitch(s32 pitch, s32 mode, u32 times) {
    f32 rate = 1.0f;
    Points_4C1238 *points;
    const u8 *gain;
    u8 kind, slotA;
    s32 tired;
    s32 learned;
    u8 slotB;
    void *player;
    u16 *experience;
    s32 n;
    PitchTable_4C167C table;
    tired = 0;
    learned = 0;
    switch (mode) {
    case 0: rate = 1.0f; break;
    case 1: rate = 3.0f; break;
    default: break;
    }
    rate *= LifePractice_GetCoachRate(pitch);
    rate *= times;
    kind = firstOf_4C167C(pitchKinds_4C167C, pitch);
    table = pitchSlots_4C167C;
    slotA = firstOf_4C167C(table, pitch);
    slotB = secondOf_4C167C(table, pitch);
    player = Life_GetPlayerRecord();
    points = Life_GetDayExp();
    gain = LifePractice_GetPitchGains();
    if (kind == PackedPlayer_GetPitchType(player, slotA)) {
        raise_4C1238(&points->pitches[slotA], rate, gain[0]);
        learned = 10;
        tired = gain[1];
    } else if (kind == PackedPlayer_GetPitchType(player, slotB)) {
        raise_4C1238(&points->pitches[slotB], rate, gain[0]);
        learned = 10;
        tired = gain[1];
    }
    experience = Life_GetPracticeRecord(pitch);
    n = *experience + learned;
    *experience = n < 5000 ? n : 5000;
    return tired;
}
#pragma function_align reset
/* List of the trainings the player can choose, kept in blocks of 64. */
typedef struct TrainingBlock_4C1C6C {
    void *vtable;
    struct TrainingBlock_4C1C6C *next;
    struct TrainingBlock_4C1C6C *prev;
    s32 items[64];
} TrainingBlock_4C1C6C;
typedef struct {
    void *vtable;
    s32 count;
    s32 blocks;
    s32 used;                       /* items in the last block */
    void *firstVtable;              /* 0x10: the first block starts here */
    TrainingBlock_4C1C6C *next;
    TrainingBlock_4C1C6C *last;     /* 0x18 */
    s32 items[64];
} TrainingList_4C1C6C;
#pragma cplusplus on
class Block_4C1C6C { public: virtual void destroy(s32); };
#pragma cplusplus reset
extern u32 lbl_1_data_1330D0[3];
void *Memory_NewInHeap(s32, s32);
s32 Life_IsPitcher(void);
void LifePracticeList_AddPitchDrills(TrainingList_4C1C6C *);
static inline TrainingBlock_4C1C6C *initBlock_4C1C6C(TrainingBlock_4C1C6C *block) {
    block->vtable = lbl_1_data_1330D0;
    block->prev = block;
    block->next = block;
    return block;
}
static inline s32 addBlock_4C1C6C(TrainingList_4C1C6C *list) {
    TrainingBlock_4C1C6C *block = Memory_NewInHeap(sizeof(TrainingBlock_4C1C6C), 1);
    if (block != 0) block = initBlock_4C1C6C(block);
    if (block == 0) return 0;
    block->prev = list->last;
    block->next = (TrainingBlock_4C1C6C *)&list->firstVtable;
    list->last->next = block;
    list->last = block;
    list->blocks += 1;
    list->used = 0;
    return 1;
}
static inline s32 add_4C1C6C(TrainingList_4C1C6C *list, s32 training) {
    s32 n, count;
    list->last->items[list->used] = training;
    n = list->used;
    count = list->count;
    list->used = n + 1;
    list->count = count + 1;
    if (list->used >= 64) addBlock_4C1C6C(list);
    return 1;
}
#pragma cplusplus on
static inline s32 clear_4C1C6C(TrainingList_4C1C6C *list) {
    TrainingBlock_4C1C6C *block;
    list->last->next = 0;
    list->last = 0;
    block = list->next;
    if (block != 0) ((Block_4C1C6C *)block)->destroy(1);
    list->last = (TrainingBlock_4C1C6C *)&list->firstVtable;
    list->next = (TrainingBlock_4C1C6C *)&list->firstVtable;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
    return 1;
}
#pragma cplusplus reset
/* Fills the list of drills of MLB Life, different for pitchers and batters. */
void LifePracticeList_FillDrills(TrainingList_4C1C6C *list) {
    clear_4C1C6C(list);
    if (Life_IsPitcher()) {
        add_4C1C6C(list, 5);
        add_4C1C6C(list, 6);
        add_4C1C6C(list, 7);
        add_4C1C6C(list, 8);
        LifePracticeList_AddPitchDrills(list);
    } else {
        add_4C1C6C(list, 0);
        add_4C1C6C(list, 1);
        add_4C1C6C(list, 2);
        add_4C1C6C(list, 3);
        add_4C1C6C(list, 4);
        add_4C1C6C(list, 8);
    }
    add_4C1C6C(list, 0x21);
    add_4C1C6C(list, 0x22);
    add_4C1C6C(list, 0x23);
}
/* Adds the pitches to the list: first the ones he throws, then the ones open to him. */
s32 Life_IsPlayerInMinors(void);
void *Season_GetCalendar(void);
s32 Season_IsCampTime(void *);
s32 Life_HasItem(s32, s32, s32);
#pragma use_lmw_stmw on
#pragma function_align 4
void LifePracticeList_AddPitchDrills(TrainingList_4C1C6C *list) {
    if (Life_IsPlayerInMinors() || Season_IsCampTime(Season_GetCalendar())) {
        void *player = Life_GetPlayerRecord();
        s32 i;
        for (i = 9; i <= 32; i++) {
            u8 kind, slotA, slotB;
            PitchTable_4C167C table;
            kind = firstOf_4C167C(pitchKinds_4C167C, i);
            table = pitchSlots_4C167C;
            slotA = firstOf_4C167C(table, i);
            slotB = secondOf_4C167C(table, i);
            if (kind == PackedPlayer_GetPitchType(player, slotA) || kind == PackedPlayer_GetPitchType(player, slotB)) add_4C1C6C(list, i);
        }
        for (i = 0; i < 24; i++) {
            if (Life_HasItem(i + 0x1F, 0, 1)) {
                s32 pitch;
                u8 kind, slotA, slotB;
                PitchTable_4C167C table;
                pitch = i + 9;
                kind = firstOf_4C167C(pitchKinds_4C167C, pitch);
                table = pitchSlots_4C167C;
                slotA = firstOf_4C167C(table, pitch);
                slotB = secondOf_4C167C(table, pitch);
                if (kind != PackedPlayer_GetPitchType(player, slotA) && kind != PackedPlayer_GetPitchType(player, slotB)) add_4C1C6C(list, pitch);
            }
        }
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset






extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);

extern u8 pitchGain_4C11A0[36];

f32 LifePractice_GetCoachRate(s32 training) {
    u8 *p;
    if (Life_IsPlayerInMajors() != 0) {
        p = LifeContactBook_FindPerson(LifeContactBook_Get(), 13);
    } else {
        p = LifeContactBook_FindPerson(LifeContactBook_Get(), 15);
    }
    if (p != 0) {
        u8 v = p[0x12];
        if (v <= 20) return 1.0f;
        if (v <= 40) return 1.2f;
        if (v <= 60) return 1.3f;
        if (v <= 80) return 1.4f;
        return 1.5f;
    }
    return 1.0f;
}
/* Marks the pitches he already throws as learned. */
#pragma use_lmw_stmw on
#pragma function_align 4
void LifePractice_MarkKnownPitches(void) {
    void *player = Life_GetPlayerRecord();
    if (Life_IsPitcher()) {
        s32 pitch;
        for (pitch = 9; pitch <= 32; pitch++) {
            u8 kind, slotA, slotB;
            PitchTable_4C167C table;
            kind = firstOf_4C167C(pitchKinds_4C167C, pitch);
            table = pitchSlots_4C167C;
            slotA = firstOf_4C167C(table, pitch);
            slotB = secondOf_4C167C(table, pitch);
            if (kind == PackedPlayer_GetPitchType(player, slotA) || kind == PackedPlayer_GetPitchType(player, slotB)) {
                ((Training_4C1238 *)Life_GetPracticeRecord(pitch))->level = 1;
            }
        }
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
PitchTable_4C167C pitchKinds_4C167C = {
    { { 9, 2, 0 }, { 10, 3, 0 }, { 11, 4, 0 }, { 12, 5, 0 }, { 13, 6, 0 }, { 14, 7, 0 }, { 15, 8, 0 }, { 16, 9, 0 }, { 17, 10, 0 }, { 18, 11, 0 }, { 19, 12, 0 }, { 20, 13, 0 }, { 21, 14, 0 }, { 22, 15, 0 }, { 23, 16, 0 }, { 24, 17, 0 }, { 25, 18, 0 }, { 26, 19, 0 }, { 27, 20, 0 }, { 28, 21, 0 }, { 29, 22, 0 }, { 30, 23, 0 }, { 31, 24, 0 }, { 32, 25, 0 } }
};
PitchTable_4C167C pitchSlots_4C167C = {
    { { 9, 1, 7 }, { 10, 2, 8 }, { 11, 2, 8 }, { 12, 2, 8 }, { 13, 3, 9 }, { 14, 3, 9 }, { 15, 3, 9 }, { 16, 3, 9 }, { 17, 3, 9 }, { 18, 3, 9 }, { 19, 4, 10 }, { 20, 4, 10 }, { 21, 4, 10 }, { 22, 4, 10 }, { 23, 4, 10 }, { 24, 4, 10 }, { 25, 4, 10 }, { 26, 4, 10 }, { 27, 5, 11 }, { 28, 5, 11 }, { 29, 5, 11 }, { 30, 6, 12 }, { 31, 6, 12 }, { 32, 6, 12 } }
};



s32 LifePractice_GetDrillAbility(u32 arg0) {
    s32 ret = 0xFF;
    switch (arg0) {
    case 0: ret = 1; break;
    case 1: ret = 2; break;
    case 2: ret = 4; break;
    case 3: ret = 3; break;
    case 4: ret = 5; break;
    case 5: ret = 7; break;
    case 6: ret = 8; break;
    case 7: ret = 9; break;
    case 8: ret = 5; break;
    }
    return ret;
}

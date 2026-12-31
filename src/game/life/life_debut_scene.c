/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void FieldScene_CreateNodes();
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
extern void *lbl_1_data_13EB10[];
extern void LifeItemList_Empty(void *);
s32 LifeRest_IsRelaxingItem(s32);
s32 *LifeItemList_FindEntry_4C3EC8(void *, u32);
extern s32 Life_CountHomeItems(void);
extern u16 *Life_GetHomeItem(s32);
extern u16 *Life_GetEquippedItem(s32);
extern void LifeRest_KeepBestItem(void *, void *);
extern void LifeStatsKeeper_ReviewDay(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4);
extern void LifeTrust_JudgeSpring(void);
extern void *lbl_1_data_13EA88[];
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
extern void *lbl_1_data_13EAC8[];
extern u8 lbl_1_data_155658[32];
extern void *lbl_1_data_13EAE8[];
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

void *LifeStatsTitle_New(void *arg0, int arg1) {
    void *p = Memory_New(0x600);
    if (p != 0) {
        p = LifeStatsTitle_Create(p);
    }
    Screen_AttachNode(p, (s32)arg0);
    LifeStatsTitle_SetKind(p, arg1);
    Unk4C092C_vf3C(p);
    return p;
}

void *LifeStatsTitle_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13EA88);
    Picture_Create((u8 *)arg0 + 0xE0);
    Picture_Create((u8 *)arg0 + 0x1E0);
    *(u32 *)((u8 *)arg0 + 0x2E0) = 0;
    Picture_Create((u8 *)arg0 + 0x2F0);
    __construct_array((u8 *)arg0 + 0x3F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    *(u32 *)((u8 *)arg0 + 0x5F8) = 0;
    *(u32 *)((u8 *)arg0 + 0x5FC) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, s32);
extern "C" void *LifeStatsTitle_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj4D7978 *obj = *(VObj4D7978 **)((char *)arg0 + 0x2E0);
        *(void **)arg0 = ((u8 *)lbl_1_data_13EA88);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(VObj4D7978 **)((char *)arg0 + 0x2E0) = 0;
        }
        __destroy_arr((char *)arg0 + 0x3F0, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy((char *)arg0 + 0x2F0, -1);
        Picture_Destroy((char *)arg0 + 0x1E0, -1);
        Picture_Destroy((char *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}


#pragma cplusplus reset
#pragma cplusplus on
extern "C" int FileData_LoadPalette(...);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" int SurfBuilder_AddFromFile(...);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" int SurfBuilder_Build(...);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" int Picture_LoadPalettes(...);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void* LifePitchingStatsMenu_GetReturnScene(void);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void* LifeBattingStatsMenu_GetReturnScene(void);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Season_GetLastSeasonIndex(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void* Season_GetCalendar(void);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" u8 LifeRetirement_GetYearIndex(u8* arg0);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" u8 *Life_GetRetirementData(void);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" int Vec_Add(...);
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4C2E40;
s32 lbl_1_data_13E9F0[12] = { 0x400329A0, 0x400329E8, 0x400329E8, 0x40032AC0, 0x40032B08, 0x40032B50, 0x40032B98, 0x40032C70, 0x40032DD8, 0x40032CB8, 0x40032D00, 0x40032E20 };
static s32 B4C2E40[3] = { 0x400332E8, 0x40033330, 0x40033378 };
static s32 C4C2E40[3] = { 0x400333EC, 0x40033434, 0x4003347C };
static s32 D4C2E40[2] = { 0x40032F60, 0x0 };
static s32 E4C2E40[10] = { 0x40032FD0, 0x40033018, 0x40033060, 0x400330A8, 0x400330F0, 0x40033138, 0x40033180, 0x400331C8, 0x40033210, 0x40033258 };
static s32 F4C2E40[2] = { 0x400321E8, 0x400321E4 };
static s32 G4C2E40[1] = { 0x40032F18 };
static s32 H4C2E40[1] = { 0x400321E0 };
static s32 I4C2E40[1] = { 0x400321EC };
static s32 J4C2E40[1] = { 0x400321F0 };
static s32 K4C2E40[1] = { 0x40096080 };
#pragma ppc_iro_level 1
/* Builds the label with a two-digit year on a panel of MLB Life. */
extern "C" void Life_BuildYearLabel(void *arg0)
{
    V4C2E40 v0;
    u32 where;
    u32 year;
    u32 i;
    u32 k;
    u8 *self = (u8 *)arg0;

    Math_ClearVec4(&v0);
    *(s32 *)(self + 0x5F8) = ((s32 (*)(s32, s32))FileData_LoadPalette)(0xF67, K4C2E40[0]);
    *(u8 **)(self + 0x5F4) = self + 0x5F8;
    *(s32 *)(self + 0x5F0) = 1;
    *(void **)(self + 0x2E0) = SurfBuilder_Create(0x40);
    if (Life_IsPitcher() != 0) {
        for (k = 0; k < 3; k++) {
            ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(*(void **)(self + 0x2E0), 0xF67, B4C2E40[(u8)k]);
        }
    } else {
        for (k = 0; k < 3; k++) {
            ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(*(void **)(self + 0x2E0), 0xF67, C4C2E40[(u8)k]);
        }
    }
    Screen_AttachNode((void *)(self + 0x1E0), (s32)self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x1E0, 0);
    Picture_Load(self + 0x1E0, 0xF67, ((s32 (*)(void *, s32))SurfBuilder_Build)(*(void **)(self + 0x2E0), 1));
    V4C2E40 v1;
    Screen_AttachNode((void *)(self + 0xE0), (s32)self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0xE0, 0);
    Picture_Load(self + 0xE0, 0xF67, lbl_1_data_13E9F0[*(s32 *)(self + 0x5FC)]);
    SeasonLayout_GetPicturePosition(&v1, 0xF67, H4C2E40[0]);
    Math_CopyVec4_F118(&v0, &v1);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0xE0, v0.x, v0.y);
    if (Life_IsPitcher() == 0) {
        ((void (*)(void *, s32, void *))Picture_LoadPalettes)(self + 0xE0, 0xF67, self + 0x5F0);
    }
    if (*(s32 *)(self + 0x5FC) == 2) {
        V4C2E40 v2;
        Screen_AttachNode((void *)(self + 0x2F0), (s32)self);
        ((void (*)(void *, s32))Pane_SetRoot)(self + 0x2F0, 0);
        Picture_Load(self + 0x2F0, 0xF67, G4C2E40[0]);
        SeasonLayout_GetPicturePosition(&v2, 0xF67, J4C2E40[0]);
        Math_CopyVec4_F118(&v0, &v2);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0x2F0, v0.x, v0.y);
        if (Life_IsPitcher() == 0) {
            ((void (*)(void *, s32, void *))Picture_LoadPalettes)(self + 0x2F0, 0xF67, self + 0x5F0);
        }
    } else if (1 <= *(s32 *)(self + 0x5FC) && *(s32 *)(self + 0x5FC) <= 6) {
        V4C2E40 v3;
        if (*(s32 *)(self + 0x5FC) == 1) {
            where = J4C2E40[0];
        } else {
            where = I4C2E40[0];
        }
        Screen_AttachNode((void *)(self + 0x2F0), (s32)self);
        ((void (*)(void *, s32))Pane_SetRoot)(self + 0x2F0, 0);
        Picture_Load(self + 0x2F0, 0xF67, D4C2E40[0]);
        SeasonLayout_GetPicturePosition(&v3, 0xF67, where);
        Math_CopyVec4_F118(&v0, &v3);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0x2F0, v0.x, v0.y);
        if (Life_IsPitcher() == 0) {
            ((void (*)(void *, s32, void *))Picture_LoadPalettes)(self + 0x2F0, 0xF67, self + 0x5F0);
        }
        if ((Life_IsPitcher() ? ((s32 (*)(void))LifePitchingStatsMenu_GetReturnScene)() : ((s32 (*)(void))LifeBattingStatsMenu_GetReturnScene)()) == 0x14F) {
            void *who = (void *)Season_GetCalendar();
            year = ((s32 (*)(void *))Season_GetLastSeasonIndex)(who) + 8;
        } else {
            year = (u8)((s32 (*)(s32))LifeRetirement_GetYearIndex)(((s32 (*)(void))Life_GetRetirementData)()) + 8;
        }
        for (i = 0; i < 2; i++) {
            V4C2E40 c;
            V4C2E40 b;
            V4C2E40 a;
            Screen_AttachNode((void *)(self + (u8)i * 0x100 + 0x3F0), (s32)self);
            ((void (*)(void *, s32))Pane_SetRoot)(self + (u8)i * 0x100 + 0x3F0, 0);
            u32 digit = (u8)i == 0 ? year % 10 : year / 10;
            Picture_Load((u8 *)self + 0x3F0 + (u8)i * 0x100, 0xF67, E4C2E40[digit]);
            SeasonLayout_GetPicturePosition(&a, 0xF67, where);
            SeasonLayout_GetPicturePosition(&b, 0xF67, F4C2E40[(u8)i]);
            ((void (*)(V4C2E40 *, V4C2E40 *, V4C2E40 *))Vec_Add)(&c, &b, &a);
            Math_CopyVec4_F118(&v0, &c);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + (u8)i * 0x100 + 0x3F0, v0.x, v0.y);
            if (Life_IsPitcher() == 0) {
                ((void (*)(void *, s32, void *))Picture_LoadPalettes)(self + (u8)i * 0x100 + 0x3F0, 0xF67, self + 0x5F0);
            }
        }
    }
}
#pragma ppc_iro_level reset
#pragma cplusplus reset


void LifeStatsTitle_SetKind(void *arg0, int arg1) {
    *(int *)((char *)arg0 + 0x5FC) = arg1;
}

void *fn_1_4C322C(void *arg0) {
    fn_1_4C3268(arg0);
    *(void **)((char *)arg0 + 0x34D0) = ((u8 *)lbl_1_data_13EAC8);
    return arg0;
}

void *fn_1_4C3268(void *arg0) {
    *(void **)((char *)arg0 + 0x34D0) = lbl_1_data_155658;
    fn_1_4C32A4(arg0);
    return arg0;
}

void *fn_1_4C32A4(void *arg0) {
    *(void **)((char *)arg0 + 0x34CC) = ((u8 *)lbl_1_data_13EAE8);
    fn_1_4C361C(arg0);
    return arg0;
}

void *fn_1_4C3670(void *, int);
void *fn_1_4C32E0(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        fn_1_4C3670(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void *fn_1_4C3338(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        fn_1_4C32E0(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

extern void *fn_1_4C3338(void *, int);
s32 fn_1_4C3390(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_4C3338((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Adds a new player to a team of the MLB Life league. */
extern "C" void *Life_AddPlayerToTeam(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    int r = 0;
    int flag = 1;
    if (arg3 == 0) {
        r = Roster_RegisterCreatedPlayer(Roster_GetManager(), arg1, arg0);
    } else if (arg3 == 1) {
        flag = 0;
        r = Roster_RegisterPlayer(Roster_GetManager(), arg1, arg0, 0);
    }
    Roster_PutPlayerInTeam(Roster_GetManager(), (void *)arg2, (u16)r, arg1, flag);
    Season_GetMode()->vf3C((void *)arg2, (u16)r);
    return (void *)r;
}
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
/* Puts the new player of MLB Life in the team that takes him. */
void Life_PlaceNewPlayer(void) {
    u8 buf[8];
    void *a;
    void *b;
    int flag;
    if (LifeSeason_GetStartKind() != 0) {
        memset(buf, 0, 8);
        a = Life_GetNewPlayer();
        b = fn_1_5FEEF0((u8)PackedPlayer_GetRecordTeam());
        flag = 0;
        if (LifeSeason_GetStartKind() == 2) {
            flag = 1;
        }
        Season_SetUserTeam(b);
        Life_SetPlayerId((u16)(u32)Life_AddPlayerToTeam(a, buf, (s32)b, flag));
    }
    Season_SetUserTeam((void *)Player_GetTeam(Life_GetPlayerId()));
}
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
/* Adds a made-up player to the team and keeps him as Oakley, the friend and rival. */
void *Life_AddTeammate(void *arg0, void *arg1) {
    void *r = Life_AddPlayerToTeam(arg0, arg1, Life_GetPlayerTeam(), 0);
    LifeSeason_SetOakley((u16)(u32)r);
    return r;
}

/* When the MLB Life player changes club, makes the new one the user's team. */
void Life_FollowPlayerMove(void *arg0, void *arg1, u16 arg2) {
    Roster_SetPlayerTeam();
    if (arg2 == Life_GetPlayerId()) {
        Season_SetUserTeam(arg1);
        Season_SetUserLeague(Team_GetLeague(arg1));
        Season_SetUserDivision(Team_GetDivision(arg1));
    }
}

void fn_1_4C3610(void) {}

void fn_1_4C3614(void) {
}

void fn_1_4C3618(void) {
}

#pragma dont_inline reset

extern void *lbl_1_data_13EAF4[];
void *fn_1_4C361C(void *);
void fn_1_4C376C(void *);
void *fn_1_4C361C(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13EAF4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    fn_1_4C376C((char *)arg0 + 0x10);
    return arg0;
}

int fn_1_4C36EC(void *);
void *fn_1_4C3784(void *, s32);
void *fn_1_4C3670(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13EAF4);
        fn_1_4C36EC(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        fn_1_4C3784((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int fn_1_4C36EC(void *arg0) {
    Unk4C36EC *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Unk4C36EC **)((char *)arg0 + 0x14);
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

extern void *lbl_1_data_13EB00[];
void fn_1_4C376C(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13EB00);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *fn_1_4C3784(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C36EC *obj = *(Unk4C36EC **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_13EB00);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Unk4C36EC **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
typedef struct { u8 cost; u8 gain; u8 chance; u8 pad3; s32 id; } CondEntry;
extern const CondEntry condTable[20] ;
#pragma function_align 4
#pragma scheduling once
#pragma dont_inline on
/* Finds the row of the articles that help to rest. */
s32 LifeRest_FindItem(s32 id)
{
    s32 i;
    for (i = 0; i < 20; i++) {
        const CondEntry *e = &condTable[i];
        if (e->id == id) {
            return (s32)e;
        }
    }
    return 0;
}
#pragma dont_inline reset
#pragma scheduling reset
#pragma function_align reset


#pragma dont_inline on
int fn_1_4C3924(int arg0) { return 0x73 <= arg0 && arg0 <= 0x7b; }

int fn_1_4C3944(int arg0) { return 0x86 <= arg0 && arg0 <= 0x8e; }
#pragma dont_inline reset
typedef struct { u16 id; u8 pad; u8 cnt; } E4C3964;
typedef struct { u8 a, b, c; } Q4C3964;
typedef struct { u8 pad[0x28]; u16 v[40]; } O4C3964;
extern u8 Life_CalcDailyEnergy(void);
extern u16 *LifeText_GetName(s32, u16);
#pragma use_lmw_stmw on
#pragma cplusplus on
class V4C3964 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual O4C3964 *v18(s32, s32);
};
#pragma cplusplus reset
extern void *SeasonMessage_GetQueue(void);
extern void Life_AddEnergy(s8);
extern u8 Life_GetFatigue(void);
extern void Life_AddFatigue(s8);
extern s32 fn_1_469FD0();
extern s32 *LifeRest_GetListedItem(void *, u32);
extern s32 LifeRest_FindItem();
#pragma cplusplus on
/* Gives the energy of a rest and takes fatigue off, helped by the relaxing articles, which may break. */
extern "C" u32 LifeRest_Apply(void *self) {
    u8 sumA;
    u8 sumB;
    s32 n;
    s32 i;
    u32 r;
    sumB = 0;
    sumA = Life_CalcDailyEnergy();
    n = fn_1_469FD0(self);
    for (i = 0; i < n; i++) {
        E4C3964 *e = *(E4C3964 **)LifeRest_GetListedItem(self, i);
        u16 id = e->id;
        Q4C3964 *q = (Q4C3964 *)LifeRest_FindItem(id);
        if (q) {
            u8 roll;
            sumA += q->a;
            sumB += q->b;
            roll = Random_GetBelow(100);
            if (roll < q->c && e->cnt != 0) {
                e->cnt--;
                if (e->cnt == 0) {
                    O4C3964 *o = ((V4C3964 *)SeasonMessage_GetQueue())->v18(0x19, 0);
                    u16 *src = LifeText_GetName(6, id);
                    s32 k;
                    for (k = 0; k < 40; k++) {
                        o->v[k] = src[k];
                        if (src[k] == 0xFFFF) {
                            break;
                        }
                    }
                }
            }
        }
    }
    Life_AddEnergy(sumA);
    if (Life_GetFatigue()) {
        Life_AddFatigue(-sumB);
    }
    r = 0;
    if (sumA) {
        r |= 1;
    }
    if (sumB) {
        r |= 2;
    }
    return r;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset


s32 *LifeRest_GetListedItem(void *arg0, u32 arg1) {
    return LifeItemList_FindEntry_4C3EC8(arg0, arg1);
}

/* Lists the articles that help to rest, at home or in the bag. */
void LifeRest_ListItems(void *arg0, int arg1) {
    int i;
    int n;
    u16 *p;
    LifeItemList_Empty(arg0);
    if (arg1) {
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            p = Life_GetHomeItem(i);
            if (LifeRest_IsRelaxingItem(*p)) {
                LifeRest_KeepBestItem(arg0, p);
            }
        }
    }
    for (i = 5; i <= 8; i++) {
        p = Life_GetEquippedItem(i);
        if (LifeRest_IsRelaxingItem(*p)) {
            LifeRest_KeepBestItem(arg0, p);
        }
    }
}

#pragma cplusplus reset

void LifeItemList_RemoveAt(void *arg0, s32 arg1);
extern s32 fn_1_469FD0();
extern void LifeItemList_Add();
s32 LifeRest_IsRelaxingItem(s32 arg0) {
    s32 LifeRest_FindItem();
    return LifeRest_FindItem() != 0;
}

#pragma use_lmw_stmw on
/* Adds a relaxing article to the list, keeping only the best of the same family. */
void LifeRest_KeepBestItem(void *arg0, void *arg1) {
    s32 a = *(u16 *)arg1;
    s32 n = fn_1_469FD0();
    s32 i;
    s32 b;
    for (i = 0; i < n; i++) {
        b = *(u16 *)*(void **)LifeItemList_GetSlot(arg0, i);
        if (a != b && !(fn_1_4C3924(a) != 0 && fn_1_4C3924(b) != 0) && (fn_1_4C3944(a) == 0 || fn_1_4C3944(b) == 0)) {
            continue;
        }
        if (a <= b) {
            return;
        }
        LifeItemList_RemoveAt(arg0, i);
        break;
    }
    LifeItemList_Add(arg0, &arg1);
}
void LifeItemListIter_Set(void *arg0, s32 arg1, s32 arg2);
void *LifeItemListIter_Copy(void *arg0, void *arg1);
void LifeItemList_Erase(void *arg0, void *arg1, int *arg2);
void LifeItemList_RemoveAt(void *arg0, s32 arg1) {
    D7CF0_Pair c;
    D7CF0_Pair a;
    D7CF0_Pair b;

    LifeItemListIter_Set(&c, arg1, (s32)arg0);
    LifeItemList_Erase(&a, arg0, LifeItemListIter_Copy(&b, &c));
}

void LifeItemListIter_Set(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

#pragma scheduling off
void *LifeItemListIter_Copy(void *arg0, void *arg1) { *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1; return arg0; }
#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)
void LifeItemList_Erase(void *arg0, void *arg1, int *arg2) {
    u32 i;
    u32 n;

    n = fn_1_46A640(arg1);
    i = LifeItemListIter_GetIndex(arg2);
    if (fn_1_46A640(arg1) != 0) {
        while (i < n - 1) {
            *LifeItemList_GetSlot(arg1, i) = *LifeItemList_GetSlot(arg1, i + 1);
            i++;
        }
        LifeItemList_PopBack(arg1);
        LifeItemListIter_Copy(arg0, arg2);
    } else {
        LifeItemList_GetEnd(arg0, arg1);
    }
}
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
int LifeItemListIter_GetIndex(int* arg0) { return *arg0; }

#pragma dont_inline on
void LifeItemList_PopBack(void *arg0) { LifeItemList_RemoveLast(arg0); }

#pragma dont_inline on
extern s32 fn_1_469FD0();
extern int fn_1_46A640(int *);
extern void LifeItemList_PopBack(void *);
extern void LifeItemList_GetEnd(void *, void *);
extern s32 *LifeItemList_GetSlot(void *, u32);
extern void *LifeDebutScene_Create(void *, void *);
extern void *gLifeDebutScene[];
void LifeItemList_GetEnd(void *arg0, void *arg1) {
    LifeItemListIter_Set(arg0, fn_1_469FD0(arg1), (s32)arg1);
}

int LifeItemList_DropBlock(void *);
int LifeItemList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        LifeItemList_DropBlock(arg0);
    }
    return 1;
}

s32 *LifeItemList_FindEntry_4C3EC8(void *, u32);
s32 *LifeItemList_FindEntry_4C3EC8(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

#pragma cplusplus on
extern "C" int LifeItemList_DropBlock(void *arg0) {
    DCF0Obj *node = M2C_FIELD(arg0, DCF0Obj **, 0x18);
    if ((void *)node == (char *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    M2C_FIELD(arg0, s32 *, 0xc) = 0x3f;
    M2C_FIELD(arg0, s32 *, 8) -= 1;
    return 1;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Creates the scene of the first match in the Majors. */
void *LifeDebutScene_Open(void *arg0, void *arg1) {
    void *p;
    if (gLifeDebutScene[0] != 0) {
        return gLifeDebutScene[0];
    }
    p = Memory_New(0x1BC0);
    if (p != 0) {
        p = LifeDebutScene_Create(p, arg1);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    gLifeDebutScene[0] = p;
    return p;
}

/* Starts the scene of the first match in the Majors. */
void *LifeDebutScene_Create(void *a, void *b) {
    u8 *arg0 = (u8 *)a;
    FieldScene_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13EB10);
    RecordedCamera_Create(arg0 + 0x1A10);
    *(s32 *)(arg0 + 0x1A90) = 0;
    *(s32 *)(arg0 + 0x1A9C) = 0;
    Scene_Init(arg0 + 0x1AA0);
    *(s32 *)(arg0 + 0x1BA0) = 0;
    *(s32 *)(arg0 + 0x1BA4) = 0;
    *(s32 *)(arg0 + 0x1BAC) = 0;
    *(u8 *)(arg0 + 0x1BB0) = 0;
    *(s32 *)(arg0 + 0x38) = 1;
    *(s32 *)(arg0 + 0x1A94) = 0;
    *(s32 *)(arg0 + 0x1A98) = 0;
    return a;
}

extern void FieldScene_Create(void *);
extern void RecordedCamera_Create(void *);
extern void FieldScene_Release(void *);
extern void SceneMan_Destroy(void *, s32);
extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, s32);
extern void FileList_SetLoading(void *, s32);
extern void *lbl_1_data_13EB10[];
/* Deletes the scene of the first match in the Majors. */
void LifeDebutScene_Destroy(u8 *arg0) {
    FieldScene_Release(arg0);
    if (*(void **)(arg0 + 0x1A90) != 0) {
        SceneMan_Destroy(*(void **)(arg0 + 0x1A90), 1);
        *(s32 *)(arg0 + 0x1A90) = 0;
    }
    gLifeDebutScene[0] = 0;
}

/* Asks for the files of the scene of the debut. */
void LifeDebutScene_RequestFiles(u8 *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(*(void **)(arg0 + 0x1A04), 0xFD6);
    FileList_AddFile(*(void **)(arg0 + 0x1A04), 0xED0);
    FileList_SetLoading(*(void **)(arg0 + 0x1A04), 1);
}

extern u8 *gMatch;
extern void *MatchLooks_Get(void);
extern int MatchLooks_IsAllDone();
extern int MatchLooks_IsSceneDone();
extern void MatchLooks_StartForScene();
extern int Match_IsLifeMode(void);
extern int FileList_IsLoading();
/* Waits for the files and the look of the player in the scene of the debut. */
void LifeDebutScene_WaitFiles(u8 *arg0) {
    Tbl4C4188 *s;
    Ent4C *e;
    int id;
    int i;
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0 && MatchLooks_IsSceneDone(MatchLooks_Get()) != 0) {
        if (*(s32 *)(arg0 + 0x1A94) == 0) {
            e = 0;
            s = (Tbl4C4188 *)(gMatch + 0x6D8);
            if (Match_IsLifeMode() != 0) {
                id = Life_GetPlayerId();
                for (i = 0; i < 40; i++) {
                    if (id == s->ent[i].id) {
                        e = &s->ent[i];
                        break;
                    }
                }
                *(s32 *)(arg0 + 0x1A94) = e->val;
            } else {
                *(s32 *)(arg0 + 0x1A94) = *(s32 *)(gMatch + 0x20000 - 0x6078);
            }
            MatchLooks_StartForScene(MatchLooks_Get(), arg0 + 0x1A94, (u8 *)s, 0, 0);
        }
        if (FileList_IsLoading(*(void **)(arg0 + 0x1A04)) == 0) {
            *(s32 *)(arg0 + 0x38) = 3;
        }
    }
}

#pragma dont_inline reset
typedef struct { f32 v; u32 b; } R4C429C;
extern R4C429C Ballpark_GetDugoutSpot(void *, s32);
extern void *gStadium;
extern void *SceneMan_Create(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Screen_AttachNodeAt(void);
extern void fn_1_61FB30(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
const CondEntry condTable[20] = {
    { 10, 2, 20, 0, 115 },
    { 11, 2, 20, 0, 116 },
    { 12, 2, 30, 0, 117 },
    { 13, 3, 30, 0, 118 },
    { 14, 3, 30, 0, 119 },
    { 15, 4, 40, 0, 120 },
    { 16, 4, 40, 0, 121 },
    { 17, 5, 30, 0, 122 },
    { 18, 5, 30, 0, 123 },
    { 3, 0, 50, 0, 132 },
    { 8, 1, 50, 0, 133 },
    { 5, 1, 40, 0, 134 },
    { 7, 2, 30, 0, 135 },
    { 8, 3, 20, 0, 136 },
    { 7, 2, 70, 0, 137 },
    { 8, 3, 50, 0, 138 },
    { 9, 3, 30, 0, 139 },
    { 10, 4, 20, 0, 140 },
    { 9, 3, 70, 0, 141 },
    { 10, 4, 50, 0, 142 }
};

/* Sets up the stadium and the player and starts the scene of the debut. */
void LifeDebutScene_Start(u8 *self) {
    u8 *team;
    void *p;
    R4C429C r;
    LoadingSign_Show(0);
    team = gMatch + 0x6D8;
    FieldScene_Build(self);
    FieldScene_CreateNodes(self, 0);
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    Ballpark_SetFieldView(gStadium, 0);
    Stadium_ShowOutside(Ballpark_GetStadium());
    RecordedCamera_Load(self + 0x1A10, 0xFD6, 0x40011324);
    ModelSet_Init(self + 0x70, *(s32 *)(self + 0x48), 0);
    p = Memory_New(0x70);
    if (p != 0) p = SceneMan_Create(p);
    *(void **)(self + 0x1A90) = p;
    SceneMan_CreateModel(*(void **)(self + 0x1A90), self + 0x70, 1);
    SceneMan_SetVisible(*(void **)(self + 0x1A90), 1);
    SceneMan_Dress(*(void **)(self + 0x1A90), 5, team, *(s32 *)(self + 0x1A94));
    Model_SetGloveShape(*(void **)(*(u8 **)(self + 0x1A90) + 0x18), 0);
    *(u8 *)(*(u8 **)(self + 0x1A90) + 0x60) = 0;
    SceneMan_StartClip(*(void **)(self + 0x1A90), 0xFD6, 0x40000024, 0);
    *(s32 *)(self + 0x1BA4) = 0;
    r = Ballpark_GetDugoutSpot(gStadium, 0);
    if (r.v < 0.0f) {
        *(u8 *)(self + 0x1BB0) = 1;
        *(u8 *)(self + 0x1A4C) = 1;
        fn_1_319FE8(*(void **)(*(u8 **)(self + 0x1A90) + 0x18), 1);
    }
        Fade_UncoverFrom(0x1E, 0, 0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x3C2D);
        Sound_PlayEffect(Engine_GetSound(), 0x20D3);
}
void FieldScene_Update(void *);
s32 RecordedCamera_Advance(void *);
s32 RecordedCamera_Start(void *, s32);
void RecordedCamera_Apply(void *, void *);
void SceneMan_Update(void *);
void CameraDirector_UseCamera(void *, void *);
void Fade_CoverWith(s32, s32, s32, s32);
extern void *Scene_GetCamera(void *, s32);
typedef struct { s32 id[7]; } SeqTex4C4438;
__declspec(section ".rodata") static SeqTex4C4438 seqTexA4C4438 = { 0x40000024, 0x4000A784, 0x40000CA4, 0x400031A4, 0x400051A4, 0x40007164, 0x40007FA4 };
__declspec(section ".rodata") static SeqTex4C4438 seqTexB4C4438 = { 0x40000024, 0x4000A784, 0x40001F04, 0x40003FA4, 0x40005FC4, 0x40007164, 0x40007FA4 };
#pragma dont_inline off
static inline void setSequenceTex4C4438(u8 *self, u32 n)
{
    SeqTex4C4438 texA = seqTexA4C4438;
    SeqTex4C4438 texB = seqTexB4C4438;
    if (n < 7) {
        s32 kind = *(s32 *)((u8 *)gStadium + 0x44);
        if (kind == 9 || kind == 0x11) {
            SceneMan_StartClip(*(void **)(self + 0x1A90), 0xFD6, texB.id[n], 0);
        } else {
            SceneMan_StartClip(*(void **)(self + 0x1A90), 0xFD6, texA.id[n], 0);
        }
    }
}
/* Moves the scene of the debut from shot to shot until it ends. */
void LifeDebutScene_Update(u8 *self)
{
    s32 done;
    void *player;

    if (*(s32 *)(self + 0x38) != 5) {
        return;
    }
    done = 0;
    FieldScene_Update(self);
    if (RecordedCamera_Advance(self + 0x1A10) == 0) {
        if (*(s32 *)(self + 0x1BA0) >= 6) {
            done = 1;
        } else {
            RecordedCamera_Start(self + 0x1A10, ++*(s32 *)(self + 0x1BA0));
            setSequenceTex4C4438(self, ++*(s32 *)(self + 0x1BA4));
            fn_1_319FE8(*(void **)(*(u8 **)(self + 0x1A90) + 0x18), *(u8 *)(self + 0x1BB0));
        }
    }
    RecordedCamera_Apply(self + 0x1A10, Scene_GetCamera(*(void **)(self + 0x54), 0));
    SceneMan_Update(*(void **)(self + 0x1A90));
    player = gStadium;
    if (player != 0) {
        CameraDirector_UseCamera(player, Scene_GetCamera(*(void **)(self + 0x54), 0));
    }
    if (done) {
        Fade_CoverWith(0xA, 0, 0, 0);
        *(s32 *)(self + 0x38) = 6;
        Sound_PlayEffect(Engine_GetSound(), 0x40F);
    }
    *(s32 *)(self + 0x1A9C) = *(s32 *)(self + 0x1A9C) + 1;
}
#pragma dont_inline reset

void *lbl_1_data_13EA88[16] = {
    0, 0, (void *)LifeStatsTitle_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)Life_BuildYearLabel
};
void *lbl_1_data_13EAC8[8] = {
    0, 0, (void *)fn_1_61FB30, (void *)Life_FollowPlayerMove, (void *)fn_1_4C3618, (void *)fn_1_4C3614,
    (void *)fn_1_4C3610, (void *)fn_1_4C3390
};
void *lbl_1_data_13EAE8[3] = { 0, 0, (void *)fn_1_4C32E0 };
void *lbl_1_data_13EAF4[3] = { 0, 0, (void *)fn_1_4C3670 };
void *lbl_1_data_13EB00[4] = { 0, 0, (void *)fn_1_4C3784, 0 };

extern void LifeDebutScene_Delete(void);
extern void FieldScene_RunState(void);
extern void FieldScene_CreateCamera(void);
extern void FieldScene_CreateLights(void);
extern void FieldScene_UpdateLeave(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_13EB10[16] = {
    0, 0, (void *)LifeDebutScene_Delete, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)LifeDebutScene_Destroy, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights,
    (void *)LifeDebutScene_Start, (void *)LifeDebutScene_RequestFiles, (void *)LifeDebutScene_WaitFiles,
    (void *)LifeDebutScene_Update, (void *)FieldScene_UpdateLeave, 0
};

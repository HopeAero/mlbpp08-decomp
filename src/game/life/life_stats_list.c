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
extern void *lbl_1_data_13F064[];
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

extern s32 Life_IsFielder(void);
extern void Life_StoreWantedOrder(void *);
extern void *Life_GetPlayerRecord(void);
extern void PackedPlayer_SetRoleAptitude(void *, u8, s32);
extern u8 PackedPlayer_GetRoleAptitude(void *, u8);

void *PlayerScoreList_DestroyBase(void *, int);

extern u32 LifeStatLine_GetAtBats(void*);

extern u32 LifeStatLine_GetHits(void*);

unsigned int LifeStatLine_GetRunsBattedIn(unsigned int* arg0);

extern int Math_LimitRange(int, int, int);

int Math_LimitTop(int a, int b);
int Math_LimitBottom(int a, int b);

extern u8 lbl_1_data_13EB84[12];
void *PlayerScoreList_Init(void *);
void *PlayerScoreList_InitBlock(void *);

int PlayerScoreList_Clear(void *);
void *PlayerScoreList_DestroyBlock(void *, s32);

typedef struct Elem4C5768 {
    u32 a;
    u32 b;
    u16 c;
    u32 d;
    u8 e;
} Elem4C5768;
void PlayerScoreEntry_Copy(Elem4C5768 *dst, Elem4C5768 *src);
int PlayerScoreList_AddBlock(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_13EB90[4];
extern void *LifeSaveCard_Create(void *);
extern void LifeSaveCard_InitValues(void *, void *);
extern void LifeSaveCard_BuildParts(void *);
extern void PlayerScoreEntry_Init(void *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

typedef struct { u16 v[10]; } Pad4C5D68;
extern const u16 lbl_1_rodata_2EF48[10];
extern void *memcpy(void *, const void *, unsigned long);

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

#pragma cplusplus on
struct Obj4C6068 { virtual void v08(); virtual void v0C(); virtual void v10(int); };

#pragma cplusplus on
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" s32 backNames_4C61D0[36];

#pragma cplusplus on
extern "C" void Picture_Load(void *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

s32 LifePlan_GetDetail(void *arg0);

extern u8 lbl_1_bss_1DFD8[8];
int fn_1_4C797C(void);

#pragma cplusplus on
extern "C" void *Season_GetToday(void);
struct V4C80AC { virtual s32 vf08(s32); };
#pragma cplusplus reset
#pragma cplusplus on
struct V4C7F20 { virtual s32 vf08(); virtual s32 vf0C(); virtual s32 vf10(u16 id); };
extern "C" s32 Life_IsPlayerInMinors(void);
extern "C" s32 Life_GetPlayerTeam(void);
extern "C" u16 Life_GetLastPitchDay(void);
extern "C" void *Season_GetToday(void);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_IsInPeriod(void *, s32, s32);
extern "C" s32 Schedule_HasTeamGame(s32, s32);
extern "C" s32 Season_GetNextDay(void *, s32);
extern "C" u16 Life_GetPlayerId(void);
extern "C" V4C7F20 *fn_1_CD824(void);
extern "C" s32 LifeSeason_GetDayPart(void);
extern "C" s32 Season_IsSpringTraining(void *);
extern "C" V4C80AC *fn_1_62B6A4(void);
extern "C" s32 Life_IsPlayerInMajors(void);
#pragma push
#pragma dont_inline off
static inline s32 L4C7F20_CountDays(void) {
    if (Life_IsPlayerInMinors() != 0) {
        s32 day;
        s32 limit;
        s32 team;
        s32 count;
        team = Life_GetPlayerTeam();
        limit = Life_GetLastPitchDay() + 4;
        day = (s32)Season_GetToday();
        count = 0;
        while (1) {
            if (Season_IsInPeriod(Season_GetCalendar(), 8, day) == 0) {
                return -1;
            }
            if (day >= limit && Schedule_HasTeamGame(day, team) != 0) {
                return count;
            }
            count++;
            day = Season_GetNextDay(Season_GetCalendar(), day);
        }
    }
    return fn_1_CD824()->vf10(Life_GetPlayerId());
}

#pragma pop
#pragma cplusplus reset
s32 Life_IsDebutPlanned(void);
u16 Life_GetDebutDay(void);

#pragma cplusplus on
extern "C" u16 Life_GetPlayerId(void);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_IsWinter(void *);
extern "C" s32 Season_IsCampTime(void *);
extern "C" s32 Player_GetCondition(s32);
extern "C" void *LifeDay_GetFlags(void);
extern "C" s32 LifeDayFlags_IsDebut(void *);
extern "C" int Life_IsDebutWithinWeek(void);
extern "C" s32 Season_IsRuleDay(void *, s32, void *);
extern "C" s32 AllStar_IsPlayerSelected(u16);
extern "C" s32 Life_GetDaysToStart(s32);
extern "C" V4C80AC *fn_1_62B6A4(void);
extern "C" s32 LifeSeason_GetDayPart(void);

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

#pragma function_align 4

#pragma function_align reset

extern u8 gLifePitcherPracticeGains[44];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
s32 Math_GetSmallerU8_4C8A24(s32 a, s32 b);

s32 LifePractice_CanUseItem(s32);
s32 Life_IsPitcher(void);
s32 Life_HasComputer(s32);
int LifeItem_IsForPractice(void *arg0);
extern void LifePractice_KeepBestItem(void *, void *);

extern u32 Life_IsPasswordItemUsed(void);
extern s32 Life_HasItem(s32 arg0, s32 arg1, s32 arg2);

extern void DayGames_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset
extern void DayGames_Build(void);
extern void *LifeDaySimulator_New(void *);
extern void *LifeSkinPanel_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void LifeInputPanel_Release(Unk4C0398 *self);

#pragma cplusplus reset
void LifeSkinPanel_RunModelSteps(void *);
#pragma cplusplus on
extern "C" void LifeInputPanel_Update(Unk4C0398 *self);

extern "C" void LifeSkinPanel_PlaceCursor(u8 *arg0);
extern "C" s32 ScrollBar_SetPos(...);
extern "C" s32 ScrollBar_Add(...);
extern "C" s32 CursorFrame_FitPictureFromFile(...);
extern "C" s32 CursorFrame_New(...);
extern "C" s32 ListCursor_InitGrid(...);
extern "C" s32 __cvt_fp2unsigned(...);
extern "C" s32 Math_CopyVec4_F118(...);
extern "C" s32 Pane_SetRectTransformed(...);
extern "C" s32 Pane_SetClipping(...);
extern "C" s32 Math_SetRect(...);
extern "C" s32 Pane_SetRect(...);
extern "C" s32 LifeInputPanel_GetGroup(...);
extern "C" s32 LifeInputPanel_Build(...);
#pragma opt_common_subs off
#pragma opt_lifetimes off
class O4CCA9C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4CCA9C;
typedef struct { u8 b[0x100]; } E4CCA9C;
typedef struct { u8 p0[0x134]; O4CCA9C *x134; u8 p1[0xA84 - 0x138]; void *xa84; void *xa88; u8 p2[0xB00 - 0xA8C]; f32 xb00, xb04; u8 p3[8]; u32 xb10, xb14; } S4CCA9C;

#pragma opt_common_subs reset
#pragma opt_lifetimes reset


extern "C" void LifeSkinPanel_ShowModels(void *);
extern "C" const double lbl_1_rodata_2F608;

void LifeInputPanel_SetState(char *p, int v);

class Obj4CD028A00 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual s32 vf1C();
};
extern "C" void LifeSkinPanel_StartScroll(u8 *);
extern "C" void LifeSkinPanel_KeepChoice(u8 *);
extern "C" void LifeSkinPanel_PlaceCursor(u8 *);
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
void fn_1_4C05E4(void);
#pragma dont_inline on

#pragma dont_inline reset

extern "C" {

#pragma cplusplus on
#pragma push
#pragma dont_inline off

#pragma pop
#pragma cplusplus reset

extern void *lbl_1_data_13ED58[];
void Model_SetSkinColor(void *, void *);
#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma auto_inline on
#pragma ppc_iro_level 0
#pragma fp_contract off
#pragma opt_common_subs off
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4CD708;
typedef struct { u8 d[0xE0]; } A4CD708;
typedef struct { u8 d[0x100]; } B4CD708;
typedef struct { u8 d[0x2C0]; } C4CD708;
typedef struct { u8 d[0x40]; } D4CD708;
typedef struct { u8 d[0x40]; u8 x40[0x20]; } E4CD708;
typedef struct { u8 d[0x1990]; } H4CD708;
typedef struct { void *m[2]; void (*f8)(void *, s32); void *m3; void (*f10)(void *, s32); void *m5[17]; void (*f58)(void *, void *); } Vt4CD708;
typedef struct { Vt4CD708 *vt; u8 d[0x228C]; } O4CD708;
typedef struct {
    u8 pad[0xB20];
    A4CD708 a[4];
    B4CD708 b[4];
    C4CD708 c[4];
    D4CD708 d[4];
    E4CD708 e[8];
    D4CD708 g[4];
    H4CD708 h[4];
    O4CD708 o[4];
} S4CD708;
static inline s32 b_4CD708(u8 v) { if (!v) return 0; return 1; }
extern void Camera_SetMode(void *, int);
extern void *Math_SetVec4(void *, f32, f32, f32);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Camera_SetEye(void *, void *);
extern void Camera_SetTarget(void *, void *);
extern void Camera_SetUp(void *, void *);
extern void Camera_SetFov(void *, f32);
extern void Camera_SetOffset(void *, f32, f32);
extern void Math_CopyPoint(void *, s32);
extern void *Pane_GetRect(void *);
extern void Math_CopyRect(void *, void *);
extern s32 Layout_GetWidth(void);
extern s32 Layout_GetHeight(void);
extern void *Engine_GetGraphics(void);
extern s32 Screen_GetPixelWidth(void *);
extern s32 Screen_GetPixelHeight(void *);
extern void Node_SetColor(void *, void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Vec_NormalizeSelf(void *);
extern void ModelSet_Init(void *, void *, s32);
extern void PackedPlayer_SetRecordTeam(void *, s32);
extern void Model_SetLoadsOwnFiles(void *, s32);
extern void Model_SetPosition(void *, void *);
extern void Model_SetFieldRole(void *, s32);
extern s32 PackedPlayer_GetUniformNumber(void *);
extern void *Uniform_GetClubUniform(s32, s32);
extern void Model_SetUniform(void *, void *);
extern void Model_SetSkinColor(void *, void *);
extern void Model_SetFace(void *, s32);
extern void Model_SetExpression(void *, s32);
extern void Model_SetAccessory1(void *, s32);
extern void Model_SetAccessory2(void *, s32);
extern void MenuBatterModel_SetBatType(void *, s32);
extern s32 PackedPlayer_GetBattingSide(void *);
extern void MenuBatterModel_SetSide(void *, s32);
extern void *fn_1_B9BD0(void *);
extern void Anim_StartMotion(void *, s32, s32, s32, s32);
extern void Anim_UpdateBlend(void *, s32);

#pragma cplusplus on
struct C4CD708V { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(void *); };
static inline void call58_4CD708(void *o, void *h) { ((C4CD708V *)o)->v58(h); }
static inline void call10_4CD708(void *o, int a) { ((C4CD708V *)o)->v10(a); }
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma auto_inline reset
#pragma dont_inline reset
#pragma ppc_iro_level reset


extern s32 Model_IsFaceSet(void *);
extern s32 Model_IsUniformSet(void *);

}

#pragma cplusplus reset

extern void DaySimulator_Destroy(void *, int);
extern void fn_1_62EBE4(void *);

#pragma cplusplus on
extern "C" void DaySimulator_AdvanceGameIndex(void *);
extern "C" void DaySimulator_UpdateStandings(void *);

extern "C" void fn_1_62EB1C(void *);
extern "C" void fn_1_62EBE4(void *);
extern "C" void *LifeMatch_New(void *);

extern "C" void DaySimulator_Start(void *);
extern "C" s32 Life_HasMinorsMatchToday(s32);
extern "C" s32 LifeMatch_IsReady(void *);
extern "C" void DaySimulator_StepStart(void *);
extern "C" s32 DaySimulator_HasMark(u8 *, u32);

extern "C" void *DaySimulator_FindNextGame(void);
extern "C" void *Season_GetUserTeam(void);
extern "C" void *Season_GetToday(void);
extern "C" void *Schedule_FindTeamGame(void *, void *);
extern "C" void *Schedule_GetGameTeam(void *, s32);
extern "C" void fn_1_62F084(void);
extern "C" void *DaySimulator_SetupTeams(void);
extern "C" void LifeMatch_SetupGame(void *, void *, void *, void *);
extern "C" void *LifeAbilityPlate_Create(void *);
extern "C" void *Memory_NewInHeap(s32, s32);
static inline void *Get4CE1F8(void *arg0) {
    if (*((u8 *)arg0 + 0x78) != 0) {
        return DaySimulator_FindNextGame();
    }
    return Season_GetUserTeam();
}

extern "C" void DaySimulator_AdvanceGameIndex(void *);

extern "C" void DaySimulator_AdvanceGameIndex(void *);
extern "C" void DaySimulator_UpdateStandings(void *);
extern "C" void LifeDaySimulator_CountGame(void *);

#pragma cplusplus reset
extern void *DaySimulator_GetGameCount(void *);
extern s32 fn_1_4CE2FC(void *);

#pragma cplusplus on

extern "C" void AbilityPlate_Create(void *);
extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void Pane_Create(void *);
extern "C" void Picture_Create(void *);
extern "C" u8 lbl_1_data_13EFCC[];

extern "C" void AbilityPlate_Destroy(void *, s32);

#pragma cplusplus reset

void LifeAbilityPlate_ShowPitch(void *arg0, u8 arg1, u8 arg2, s32 arg3, u8 arg4);

#pragma cplusplus on

#pragma cplusplus reset
void SeasonGauge_SetValue(void*);

void SeasonChangeGauge_StartChange(void*);

s32 SeasonChangeGauge_IsIdle(void*);

extern void fn_1_62FA60(void *, int);

void *LifeStatsList_Create(void *);
void LifeStatsList_SetPlace(void *, s32);
#pragma cplusplus on
class Obj4CEDF8 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void v30(s32);
};
#pragma cplusplus reset

#pragma cplusplus on

/* Creates the long list with all the tables of statistics. */
extern "C" void *LifeStatsList_New(void *arg0, s32 arg1, s32 arg2) {
    Obj4CEDF8 *obj = (Obj4CEDF8 *)Memory_New(0x260);
    if (obj != NULL) {
        obj = (Obj4CEDF8 *)LifeStatsList_Create(obj);
    }
    Task_Start(obj, arg0, -1);
    LifeStatsList_SetPlace(obj, arg2);
    obj->v30(arg1);
    return obj;
}
#pragma cplusplus reset
/* Gives the long list with all the tables of statistics its starting values. */
void *LifeStatsList_Create(void *arg0) {
    extern void *lbl_1_data_13F030[];
    extern void UpdateTask_Create(void *);
    extern void Pane_Create(void *);
    extern void *LifeStatsSectionList_Create(void *);
    extern void Vec2_InitZero(void *);
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_13F030);
    Pane_Create((u8 *)arg0 + 0x40);
    LifeStatsSectionList_Create((u8 *)arg0 + 0x120);
    M2C_FIELD(arg0, s32 *, 0x248) = 0;
    M2C_FIELD(arg0, u8 *, 0x24C) = 0;
    Vec2_InitZero((u8 *)arg0 + 0x250);
    M2C_FIELD(arg0, s32 *, 0x240) = 0;
    M2C_FIELD(arg0, s32 *, 0x244) = 0;
    return arg0;
}

/* Prepares the list of tables that are shown, still empty. */
void *LifeStatsSectionList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_13F064);
    LifeStatsSectionList_Init(arg0);
    return arg0;
}

void *LifeStatsSectionList_DestroyBase(void *, int);
/* Deletes the list of tables that are shown. */
void *LifeStatsSectionList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeStatsSectionList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Deletes the long list with all the tables of statistics and what it holds. */
void *LifeStatsList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeStatsSectionList_Destroy((u8 *)arg0 + 0x120, -1);
        Pane_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_4CF00C(void *arg0) {
    UpdateTask_End_4B1C(arg0);
}

#pragma cplusplus on
/* Shows or hides the list of tables of statistics. */
extern "C" void LifeStatsList_SetVisible(void *arg0, s32 arg1) {
    ((Obj4CD330 *)((u8 *)arg0 + 0x40))->vf10(arg1);
}
#pragma cplusplus reset

/* Sets over or under what the list of tables is drawn. */
s32 LifeStatsList_SetLevel(void* arg0) {
    return Pane_SetRoot((u8*)arg0 + 0x40);
}

/* Moves the list of tables to a place. */
s32 LifeStatsList_SetPos(void* arg0) {
    return Pane_SetPosXY((u8*)arg0 + 0x40);
}

/* Moves the list of tables to a point already prepared. */
s32 LifeStatsList_SetPoint(void* arg0) {
    return Pane_SetPos((u8*)arg0 + 0x40);
}

/* Stops the list of tables from reading the buttons. */
void LifeStatsList_SetStill(void *arg0, u8 arg1) {
    *((u8 *)arg0 + 0x24C) = arg1;
}
#pragma cplusplus on
extern "C" s32 *LifeStatsSectionList_GetAt(void *arg0, u32 arg1);
extern "C" int LifeStatsSectionList_GetCount(int *arg0);
extern "C" int LifeStatsSectionList_Add(void *arg0);
#pragma opt_common_subs off
#pragma opt_loop_invariants off
struct O4CF040 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24(); virtual void v28(f32, f32); };
struct R4CF040 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(void *); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(s32, s32); };
struct V4CF040 { f32 v[4]; } __attribute__((aligned(16)));
struct P4CF040 { s32 x0; s32 x4; };
struct S4CF040 { u8 pad[0x240]; R4CF040 *x240; R4CF040 *x244; u32 x248; };
extern "C" void *PageScrollList_New(void *, void *, s32);
extern "C" void LifeStatsKind_Clear(void *);
extern "C" s32 LifePitchingStatsMenu_GetReturnScene(void);
extern "C" s32 LifeBattingStatsMenu_GetReturnScene(void);
extern "C" s32 LifeStatsList_HasSection(void *, s32);
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);
extern "C" O4CF040 *LifeStatsTable_New(void *, void *, void *);
extern "C" u32 LifeStatsTable_GetLineCount(void *);
extern "C" u32 LifeStatsTable_GetHeight(void *);
extern "C" void *LifeStatsTable_GetLine(void *, s32, u32);
extern "C" void ScrollListBase_AddRowNode(void *, void *, s32);
extern "C" void PageScrollList_Init(void *, u8, u32, void *);
extern "C" void ScrollListBase_SetExtraRows(void *, s32);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void PageScrollList_SetWrapFade(void *, s32);
extern "C" void Math_ClearRect(void *);
extern "C" s32 Layout_GetWidth(void);
extern "C" void PageScrollList_SetClipRect(void *, void *);
extern "C" void PageScrollList_UpdateVisibleRows(void *, f32);
#pragma dont_inline off
#pragma auto_inline on
static inline u8 skip_4CF040(u32 n, u32 t) {
    u32 h = n * 0x49 + (t - n * 2) * 0x1C;
    u8 skip = 0;
    if (h > 0x150 && t <= 0xC) {
        u8 q = (h - 0x150) / 0x1C;
        skip = q ? q : 1;
    }
    return skip;
}
/* Sections of the list, by order. */
const s32 sectionsA_4CF040[10] = { 0, 7, 8, 9, 10, 1, 2, 3, 5 };
const s32 sectionsB_4CF040[9] = { 7, 8, 9, 10, 1, 2, 4, 6, 12 };
extern s32 listPlace_4CF040[2] ;
/* a point at the origin: the weak copy of the header's constructor */
#pragma dont_inline on
extern "C" __declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline off
/* Builds the list with every table that has something to show, one under the other. */
extern "C" void LifeStatsList_Build(void *arg0, s32 arg1) {
    S4CF040 *s = (S4CF040 *)arg0;
    u8 k2;
    u8 k;
    s32 mode;
    u32 total;
    u32 height;
    u32 i;
    P4CF040 p;
    V4CF040 vA0;
    V4CF040 r90;
    u32 n;
    ((void (*)(void *))Math_ClearVec4)(&vA0);
    Screen_AttachNode((u8 *)arg0 + 0x40, arg1);
    ((void (*)(void *, s32))Pane_SetRoot)((u8 *)arg0 + 0x40, 0);
    for (i = 0; i < 2; i++) {
        (&s->x240)[i] = (R4CF040 *)PageScrollList_New(s, (u8 *)arg0 + 0x40, 0);
    }
    total = 0;
    height = 0;
    LifeStatsKind_Clear(&p);
    if (Life_IsPitcher()) {
        mode = LifePitchingStatsMenu_GetReturnScene();
    } else {
        mode = LifeBattingStatsMenu_GetReturnScene();
    }
    if (Life_IsPitcher()) {
        n = 6;
        if (mode == 0x14F) {
            n = 8;
        }
        for (k = 0; k < n; k++) {
            p.x4 = total;
            p.x0 = sectionsB_4CF040[k];
            if (LifeStatsList_HasSection(s, p.x0)) {
                O4CF040 *o = LifeStatsTable_New(s, ScrollListBase_GetLayerNode(s->x240, 3), &p);
                o->v1C(0);
                o->v28(0.0f, (f32)height);
                total += LifeStatsTable_GetLineCount(o);
                height += LifeStatsTable_GetHeight(o);
                ((void (*)(void *, void *))LifeStatsSectionList_Add)((u8 *)s + 0x120, &o);
            }
        }
    } else {
        n = 7;
        if (mode == 0x14F) {
            n = 9;
        }
        for (k2 = 0; k2 < n; k2++) {
            p.x4 = total;
            p.x0 = sectionsA_4CF040[k2];
            if (LifeStatsList_HasSection(s, p.x0)) {
                O4CF040 *o = LifeStatsTable_New(s, ScrollListBase_GetLayerNode(s->x240, 3), &p);
                o->v1C(0);
                o->v28(0.0f, (f32)height);
                total += LifeStatsTable_GetLineCount(o);
                height += LifeStatsTable_GetHeight(o);
                ((void (*)(void *, void *))LifeStatsSectionList_Add)((u8 *)s + 0x120, &o);
            }
        }
    }
    n = ((u32 (*)(void *))LifeStatsSectionList_GetCount)((u8 *)s + 0x120);
    for (u32 q = 0; q < n; q++) {
        s->x248 += LifeStatsTable_GetLineCount((void *)*LifeStatsSectionList_GetAt((u8 *)s + 0x120, q));
    }
    {
        u8 base = 0xC - skip_4CF040(n, s->x248);
        u32 y;
        u32 k;
        u32 a;
        u32 j;
        y = 0;
        k = 0;
        for (a = 0; a < n; a++) {
            u32 m = LifeStatsTable_GetLineCount((void *)*LifeStatsSectionList_GetAt((u8 *)s + 0x120, a));
            for (j = 0; j < m; j++) {
                V4CF040 t80, t70, t60, t50;
                if (s->x248 - 1 - base == k + j) {
                    s->x240->v1C(Math_SetPoint(&t80, 0.0f, (f32)(height - 0x16C - y)));
                } else if (j == 0) {
                    s->x240->v1C(Math_SetPoint(&t70, 0.0f, 41.0f));
                    y += 0x29;
                } else if (j == 1) {
                    s->x240->v1C(Math_SetPoint(&t60, 0.0f, 32.0f));
                    y += 0x20;
                } else {
                    s->x240->v1C(Math_SetPoint(&t50, 0.0f, 28.0f));
                    y += 0x1C;
                }
                ScrollListBase_AddRowNode(s->x240, LifeStatsTable_GetLine((void *)*LifeStatsSectionList_GetAt((u8 *)s + 0x120, a), 0, j), 0);
                ScrollListBase_AddRowNode(s->x244, LifeStatsTable_GetLine((void *)*LifeStatsSectionList_GetAt((u8 *)s + 0x120, a), 1, j), 0);
            }
            k += m;
        }
        for (u32 i = 0; i < 2; i++) {
            V4CF040 t40, t30, t20;
            PageScrollList_Init((&s->x240)[i], base, s->x248, ((void *(*)(void *))Math_ClearVec4)(&t40));
            ScrollListBase_SetExtraRows((&s->x240)[i], 1);
            ScrollListBase_AddScrollBarByIds((&s->x240)[i], 0xF67, listPlace_4CF040, 1);
            SeasonLayout_GetPicturePosition(&t20, 0xF67, listPlace_4CF040[0]);
            Vec_Subtract(&t30, &t20, (u8 *)s + 0x250);
            ((void (*)(void *, void *))Pane_SetPos)(ScrollListBase_GetLayerNode((&s->x240)[i], 6), &t30);
            PageScrollList_SetWrapFade((&s->x240)[i], 0);
            Math_ClearRect(&r90);
            r90.v[0] = 0.0f;
            r90.v[1] = 0.0f;
            r90.v[2] = (f32)Layout_GetWidth();
            r90.v[3] = 336.0f;
            PageScrollList_SetClipRect((&s->x240)[i], &r90);
            PageScrollList_UpdateVisibleRows((&s->x240)[i], 1.0f);
            (&s->x240)[i]->v50(1, 1);
        }
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma cplusplus reset


/* Adds one entry to the list of tables that are shown. */
int LifeStatsSectionList_Add(void *arg0) {
    int LifeStatsSectionList_Append();
    return LifeStatsSectionList_Append(arg0);
}

/* Tells how many entries the list of tables that are shown has. */
int LifeStatsSectionList_GetCount(int *arg0) {
    int LifeStatsSectionList_ReadCount(int *);
    return LifeStatsSectionList_ReadCount(arg0);
}

/* Gives one entry of the list of tables that are shown. */
s32 *LifeStatsSectionList_GetAt(void *arg0, u32 arg1) {
    return LifeStatsSectionList_FindEntry(arg0, arg1);
}

#pragma cplusplus on
/* Runs one frame of the list of tables of statistics. */
extern "C" void LifeStatsList_Update(u8 *arg0) {
    u32 i;
    fn_1_32EB0(arg0);
    if (arg0[0x24C] == 0) {
        for (i = 0; i < 2; i++) {
            (*(Unk4CF644 **)(arg0 + 0x240))->vf50(1, 1);
            arg0 += 4;
        }
    } else {
        for (i = 0; i < 2; i++) {
            (*(Unk4CF644 **)(arg0 + 0x240))->vf50(0, 1);
            arg0 += 4;
        }
    }
}

extern "C" void LifeStatsList_CopyPlace(void *__restrict arg0, s32 arg1);
/* Keeps where the list of tables begins. */
extern "C" void LifeStatsList_SetPlace(void *__restrict arg0, s32 arg1) {
    LifeStatsList_CopyPlace((u8 *)arg0 + 0x250, arg1);
}
/* Copies the four numbers of a place. */
extern "C" void LifeStatsList_CopyPlace(void *__restrict arg0, s32 arg1) {
    u32 *__restrict d = (u32 *)arg0;
    const u32 *__restrict s = (const u32 *)arg1;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
}


#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
s32 LifePitchingStatsMenu_GetReturnScene(void);
s32 LifeBattingStatsMenu_GetReturnScene(void);
void *Life_GetRetirementData(void);
u8 LifeRetirement_GetYearIndex(void *);
u32 Season_GetLastSeasonIndex(void *);
s32 Life_FindClubIndex(u8);
void *LifeStats_GetVersusClub(u32, s32);
void *LifeStats_GetAllStar(u8);
void *LifeStats_GetPostseason(u8);
void *LifeStats_GetWorldSeries(u8);
s32 LifeStatLine_IsPlayed(void *);
void LifeStats_FindEasyBatters(void *);
void LifeStats_FindToughBatters(void *);
void LifeStats_FindEasyPitchers(void *);
void LifeStats_FindToughPitchers(void *);
void IdList_Create(void *);
void IdList_Destroy(void *, s32);
s32 fn_1_873A4(void *);
s32 IdList_Assign(s32 arg0);
}
#pragma function_align 4
/* Does the list have anything to show in this section? */
extern "C" s32 LifeStatsList_HasSection(void *self, s32 kind) {
    u8 all[0xA0]; u8 part4[0xA0]; u8 part6[0xA0]; u8 part3[0xA0]; u8 part5[0xA0];
    u32 any = 0;
    u32 n;
    IdList_Create(all);
    u32 order[30] = { 2, 3, 5, 1, 4, 7, 8, 10, 6, 9, 11, 13, 12, 14, 18, 17, 15, 19, 16, 20, 23, 25, 22, 21, 24, 26, 27, 29, 28, 30 };
    if ((Life_IsPitcher() ? LifePitchingStatsMenu_GetReturnScene() : LifeBattingStatsMenu_GetReturnScene()) == 0x14F) {
        n = Season_GetLastSeasonIndex((void *)Season_GetCalendar());
    } else {
        n = LifeRetirement_GetYearIndex(Life_GetRetirementData());
    }
    if (kind == 1 || kind == 2) {
        for (u32 i = 0; i < 30; i++) {
            any = (any | LifeStatLine_IsPlayed(LifeStats_GetVersusClub(n, Life_FindClubIndex(order[(u8)i])))) != 0;
        }
    } else if (kind == 7) {
        for (u8 i = 0; i <= n; i++) {
            any = (any | LifeStatLine_IsPlayed(LifeStats_GetAllStar(i))) != 0;
        }
    } else if (kind == 9) {
        for (u8 i = 0; i <= n; i++) {
            any = (any | LifeStatLine_IsPlayed(LifeStats_GetPostseason(i))) != 0;
        }
    } else if (kind == 8) {
        for (u8 i = 0; i <= n; i++) {
            any = (any | LifeStatLine_IsPlayed(LifeStats_GetWorldSeries(i))) != 0;
        }
    } else if (kind == 4) {
        LifeStats_FindEasyBatters(part4);
        ((void (*)(void *, void *))IdList_Assign)(all, part4);
        IdList_Destroy(part4, -1);
        if (fn_1_873A4(all)) any = 1;
    } else if (kind == 6) {
        LifeStats_FindToughBatters(part6);
        ((void (*)(void *, void *))IdList_Assign)(all, part6);
        IdList_Destroy(part6, -1);
        if (fn_1_873A4(all)) any = 1;
    } else if (kind == 3) {
        LifeStats_FindEasyPitchers(part3);
        ((void (*)(void *, void *))IdList_Assign)(all, part3);
        IdList_Destroy(part3, -1);
        if (fn_1_873A4(all)) any = 1;
    } else if (kind == 5) {
        LifeStats_FindToughPitchers(part5);
        ((void (*)(void *, void *))IdList_Assign)(all, part5);
        IdList_Destroy(part5, -1);
        if (fn_1_873A4(all)) any = 1;
    } else {
        any = 1;
    }
    IdList_Destroy(all, -1);
    return any;
}
#pragma cplusplus reset
#pragma function_align reset


/* Empties a list of player numbers, copies another into it and gives it back. */
s32 IdList_Assign(s32 arg0) {
    M2C_UNK IdList_CopyFrom();
    IdList_CopyFrom();
    return arg0;
}

extern void *lbl_1_data_13F070[];
void *LifeStatsSectionList_Init(void *);
void *LifeStatsSectionList_InitBlock(void *);
/* Prepares the first part of the list of tables that are shown. */
void *LifeStatsSectionList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13F070);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeStatsSectionList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int LifeStatsSectionList_Clear(void *);
void *LifeStatsSectionList_DestroyBlock(void *, s32);
/* Empties the list of tables that are shown and deletes it. */
void *LifeStatsSectionList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13F070);
        LifeStatsSectionList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeStatsSectionList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes one entry at the end of the list of tables that are shown. */
int LifeStatsSectionList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifeStatsSectionList_AddBlock(arg0);
    }
    return 1;
}

s32 *LifeStatsSectionList_FindEntry(void *, u32);
/* Finds where one entry of the list of tables that are shown is kept. */
s32 *LifeStatsSectionList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

/* Reads how many entries the list of tables that are shown has. */
int LifeStatsSectionList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Empties the list of tables that are shown. */
extern "C" int LifeStatsSectionList_Clear(void *arg0) {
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

/* Makes room for more entries in the list of tables that are shown. */
int LifeStatsSectionList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node = LifeStatsSectionList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xC) = 0;
    return 1;
}

extern void *lbl_1_data_13F07C[];
/* Prepares a new part of the list of tables that are shown. */
void *LifeStatsSectionList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13F07C);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Deletes one part of the list of tables that are shown and the parts after it. */
extern "C" void *LifeStatsSectionList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C36EC *obj = *(Unk4C36EC **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_13F07C);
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

#pragma cplusplus on

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
s32 listPlace_4CF040[2] = { 0x40021b70, 0x40021b74 };
void *lbl_1_data_13F030[13] = {
    0, 0, (void *)LifeStatsList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeStatsList_Update,
    (void *)fn_1_4CF00C, (void *)LifeStatsList_SetLevel, (void *)LifeStatsList_SetVisible,
    (void *)LifeStatsList_SetPoint, (void *)LifeStatsList_SetPos, (void *)LifeStatsList_SetStill,
    (void *)LifeStatsList_Build
};
void *lbl_1_data_13F064[3] = { 0, 0, (void *)LifeStatsSectionList_Destroy };
void *lbl_1_data_13F070[3] = { 0, 0, (void *)LifeStatsSectionList_DestroyBase };
void *lbl_1_data_13F07C[3] = { 0, 0, (void *)LifeStatsSectionList_DestroyBlock };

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
typedef struct { s8 gain[11]; s32 key; } Ent4C81E4;
extern const Ent4C81E4 gLifeBatterPractices[45];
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
extern const s8 gLifeBatterPracticeGains[4][11];
typedef struct Unk2F238 {
    s8 gain[11];
    s32 unkC;
} Unk2F238;
extern const Unk2F238 gLifePitcherPractices[38];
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

/* What each article gives in Practice Alone: ten experiences and the energy it costs, then the article. */
const Ent4C81E4 gLifeBatterPractices[45] = {
    { { 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 81 },
    { { 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 2 }, 82 },
    { { 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 3 }, 83 },
    { { 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 84 },
    { { 0, 30, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 85 },
    { { 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 2 }, 86 },
    { { 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 2 }, 87 },
    { { 0, 30, 0, 0, 0, 0, 0, 0, 0, 0, 2 }, 88 },
    { { 0, 40, 0, 0, 0, 0, 0, 0, 0, 0, 3 }, 89 },
    { { 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 3 }, 90 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 91 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 92 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 93 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 94 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 2 }, 95 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 30, 0, 2 }, 96 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 1 }, 97 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 1 }, 98 },
    { { 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 1 }, 99 },
    { { 0, 0, 50, 0, 0, 0, 0, 0, 0, 0, 2 }, 100 },
    { { 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 101 },
    { { 25, 5, 0, 0, 0, 0, 0, 0, 0, 0, 2 }, 102 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 103 },
    { { 25, 10, 0, 0, 0, 0, 0, 0, 0, 0, 2 }, 104 },
    { { 30, 20, 0, 0, 0, 0, 0, 0, 0, 0, 6 }, 105 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 106 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 107 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 108 },
    { { 0, 15, 20, 0, 0, 0, 0, 0, 0, 0, 2 }, 109 },
    { { 0, 20, 30, 0, 0, 0, 0, 0, 0, 0, 2 }, 110 },
    { { 0, 0, 0, 0, 0, 0, 0, 30, 0, 0, 3 }, 111 },
    { { 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 4 }, 112 },
    { { 0, 15, 20, 0, 0, 0, 0, 0, 0, 0, 3 }, 113 },
    { { 0, 25, 25, 0, 0, 0, 0, 0, 0, 0, 5 }, 114 },
    { { 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 124 },
    { { 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 125 },
    { { 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 126 },
    { { 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 127 },
    { { 30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 128 },
    { { 35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 129 },
    { { 45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 130 },
    { { 10, 10, 10, 0, 0, 0, 0, 10, 10, 10, 1 }, 131 },
    { { 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 1 }, 143 },
    { { 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 144 },
    { { 20, 20, 20, 0, 0, 0, 0, 20, 20, 20, 8 }, 145 }
};
const Unk2F238 gLifePitcherPractices[38] = {
    { { 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 1 }, 81 },
    { { 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 2 }, 82 },
    { { 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 3 }, 83 },
    { { 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 1 }, 84 },
    { { 0, 0, 0, 0, 0, 30, 0, 0, 0, 0, 1 }, 85 },
    { { 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 2 }, 86 },
    { { 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 2 }, 87 },
    { { 0, 0, 0, 0, 0, 30, 0, 0, 0, 0, 2 }, 88 },
    { { 0, 0, 0, 0, 0, 35, 0, 0, 0, 0, 3 }, 89 },
    { { 0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 3 }, 90 },
    { { 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 2 }, 91 },
    { { 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 3 }, 92 },
    { { 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 1 }, 93 },
    { { 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 2 }, 94 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 2 }, 95 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 30, 0, 3 }, 96 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 1 }, 97 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 30, 0, 2 }, 98 },
    { { 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 1 }, 99 },
    { { 0, 0, 30, 0, 0, 0, 0, 0, 0, 0, 2 }, 100 },
    { { 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4 }, 101 },
    { { 15, 15, 0, 0, 0, 0, 0, 0, 0, 0, 6 }, 102 },
    { { 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 1 }, 103 },
    { { 25, 15, 0, 0, 0, 0, 0, 0, 0, 0, 5 }, 104 },
    { { 30, 15, 0, 0, 0, 0, 0, 0, 0, 0, 9 }, 105 },
    { { 0, 0, 0, 0, 25, 10, 0, 0, 0, 0, 2 }, 106 },
    { { 0, 0, 0, 0, 30, 15, 0, 0, 0, 0, 3 }, 107 },
    { { 0, 0, 0, 0, 25, 25, 0, 0, 0, 0, 1 }, 108 },
    { { 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 2 }, 109 },
    { { 0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 4 }, 110 },
    { { 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 3 }, 111 },
    { { 0, 0, 0, 40, 0, 0, 0, 0, 0, 0, 6 }, 112 },
    { { 0, 0, 20, 0, 0, 10, 0, 0, 0, 0, 4 }, 113 },
    { { 0, 0, 30, 0, 0, 15, 0, 0, 0, 0, 7 }, 114 },
    { { 0, 0, 10, 10, 10, 10, 10, 10, 10, 10, 3 }, 131 },
    { { 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 1 }, 143 },
    { { 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 1 }, 144 },
    { { 0, 0, 0, 20, 20, 20, 20, 0, 20, 0, 8 }, 145 }
};

/* What Practice Alone gives without articles, by type of player: pitchers, then batters. */
const s8 gLifePitcherPracticeGains[4][11] = {
    { 0, 0, 0, 20, 5, 5, 0, 0, 0, 0, 3 },
    { 0, 0, 0, 5, 5, 5, 10, 0, 0, 0, 3 },
    { 0, 0, 0, 5, 20, 5, 0, 0, 0, 0, 3 },
    { 0, 0, 0, 5, 5, 20, 0, 0, 0, 0, 3 }
};
const s8 gLifeBatterPracticeGains[4][11] = {
    { 10, 10, 5, 0, 0, 0, 0, 5, 5, 0, 3 },
    { 5, 20, 5, 0, 0, 0, 0, 0, 0, 0, 3 },
    { 5, 5, 20, 0, 0, 0, 0, 0, 5, 0, 3 },
    { 0, 0, 5, 0, 0, 0, 0, 10, 10, 5, 3 }
};
/* Finds what an article gives a batter in Practice Alone. */
Ent4C81E4 *LifePractice_FindBatterItem(s32 key) {
    Ent4C81E4 *p = (Ent4C81E4 *)gLifeBatterPractices;
    s32 i;
    for (i = 0; i < 45; i++) {
        if (p->key == key) {
            return p;
        }
        p++;
    }
    return 0;
}
#pragma function_align reset

#pragma function_align 4
/* Finds what an article gives a pitcher in Practice Alone. */
Unk2F238 *LifePractice_FindPitcherItem(s32 arg0) {
    Unk2F238 *p = (Unk2F238 *)gLifePitcherPractices;
    s32 i;
    for (i = 0; i < 38; p++, i++) {
        if (p->unkC == arg0) {
            return p;
        }
    }
    return NULL;
}
#pragma function_align reset

void *LifePractice_GetBatterOwnGain(s32 arg0) {
    return (u8 *)gLifeBatterPracticeGains + arg0 * 11;
}

void *LifePractice_GetPitcherOwnGain(s32 arg0) {
    return (u8 *)gLifePitcherPracticeGains + arg0 * 11;
}

int fn_1_4C835C(int arg0) { return 81 <= arg0 && arg0 <= 90; }

int fn_1_4C837C(int arg0) { return 109 <= arg0 && arg0 <= 114; }

int fn_1_4C839C(int arg0) { return 91 <= arg0 && arg0 <= 92; }

int fn_1_4C83BC(int arg0) { return 93 <= arg0 && arg0 <= 94; }

int fn_1_4C83DC(int arg0) { return 0x5F <= arg0 && arg0 <= 0x60; }

int fn_1_4C83FC(int arg0) { return 0x61 <= arg0 && arg0 <= 0x62; }

int fn_1_4C841C(int arg0) { return 0x63 <= arg0 && arg0 <= 0x64; }

int fn_1_4C843C(int arg0) { return 0x68 <= arg0 && arg0 <= 0x69; }

int fn_1_4C845C(int arg0) { return 0x6A <= arg0 && arg0 <= 0x6B; }

int fn_1_4C847C(int arg0) { return 115 <= arg0 && arg0 <= 119; }

int LifePractice_NeedsComputer(int arg0) { return 124 <= arg0 && arg0 <= 130; }

s16 LifePractice_CalcGainExp(int arg0) { return arg0 * 10; }

#pragma use_lmw_stmw on
/* Adds up what Practice Alone gives with every article and takes the energy it costs. */
int LifePractice_TrainAlone(void *arg0, int arg1) {
    int sum = 0;
    int n = fn_1_469FD0();
    int i;
    for (i = 0; i < n; i++) {
        sum += LifePractice_UseItem(*(int *)LifeRest_GetListedItem(arg0, i), arg1);
    }
    sum += LifePractice_AddOwnGain(arg1);
    Life_AddEnergy((s8)-sum);
    return sum;
}
extern void* SeasonMessage_GetQueue(void);
extern void LifePractice_AddAbilityExp(s16 *arg0, s32 arg1, s16 arg2);
extern void LifePractice_AddPitchExp(u8 *arg0, u8 arg1, s16 arg2);
extern s32 Math_GetSmallerU8_4C8A24(s32 a, s32 b);
#pragma cplusplus on
class O4C854C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void *v18(s32, s32);
};
static inline void *call4C854C(void *o) { return ((O4C854C *)o)->v18(0x19, 0); }
#pragma cplusplus reset
#pragma opt_lifetimes off
#pragma fp_contract off
#pragma dont_inline off
#pragma inline_depth(8)
/* Adds the experience an article gives in Practice Alone and takes one use from it. */
int LifePractice_UseItem(u16 *arg0, u32 arg1) {
    f32 scale;
    u16 key;
    s32 r;
    s32 i;
    u8 *e;
    void *p;
    u16 *d;

    scale = (f32)arg1;
    key = arg0[0];
    r = 0;
    if (Life_IsPitcher() != 0) {
        e = (u8 *)LifePractice_FindPitcherItem(key);
    } else {
        e = (u8 *)LifePractice_FindBatterItem(key);
    }
    if (e != 0) {
        r = (s32)Life_GetDayExp();
        LifePractice_AddAbilityExp((s16 *)r, 1, (s16)((f32)LifePractice_CalcGainExp(e[0]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 2, (s16)((f32)LifePractice_CalcGainExp(e[1]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 3, (s16)((f32)LifePractice_CalcGainExp(e[2]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 7, (s16)((f32)LifePractice_CalcGainExp(e[3]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 8, (s16)((f32)LifePractice_CalcGainExp(e[4]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 9, (s16)((f32)LifePractice_CalcGainExp(e[5]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 4, (s16)((f32)LifePractice_CalcGainExp(e[7]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 5, (s16)((f32)LifePractice_CalcGainExp(e[8]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 6, (s16)((f32)LifePractice_CalcGainExp(e[9]) * scale));
        if (((s8 *)e)[6] > 0) {
            p = Life_GetPlayerRecord();
            for (i = 1; i < 0xd; i++) {
                if ((u8)PackedPlayer_GetPitchType(p, (u8)i) != 0 && (u8)PackedPlayer_GetPitchLevel(p, (u8)i) < 7) {
                    LifePractice_AddPitchExp((u8 *)r, i, ((s8 *)e)[6]);
                }
            }
        }
        {
            u32 base = 0;
            r = (s32)((f32)base + (f32)((s8 *)e)[10] * scale);
        }
        r = Math_GetSmallerU8_4C8A24((u8)r, 100);
        {
            u8 c = ((u8 *)arg0)[3];
            if (c != 0) {
                c--;
                ((u8 *)arg0)[3] = c;
                if (c == 0) {
                    u16 *s;
                    s32 k;
                    d = (u16 *)call4C854C(((void *(*)())SeasonMessage_GetQueue)());
                    s = (u16 *)LifeText_GetName(6, key);
                    for (k = 0; k < 0x28; s++, d++, k++) {
                        d[0x14] = *s;
                        if (*s == 0xffff) {
                            break;
                        }
                    }
                }
            }
        }
    }
    return r;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma fp_contract reset
#pragma opt_lifetimes reset


void LifePractice_AddAbilityExp(s16 *arg0, s32 arg1, s16 arg2) {
    arg0[arg1] += arg2;
}

void LifePractice_AddPitchExp(u8 *arg0, u8 arg1, s16 arg2) {
    s16 *p = (s16 *)(arg0 + arg1 * 2);
    p[0x3B] += arg2;
}

#pragma use_lmw_stmw reset
s32 Math_GetSmallerU8_4C8A24(s32 a, s32 b);
s32 Math_GetSmallerU8_4C8A24(s32 a, s32 b) {
    return a < b ? a : (u8)b;
}
#pragma opt_lifetimes off
int Life_GetBatterType(); int Life_GetPitcherType(); int Life_GetDayExp(); int PackedPlayer_GetPitchType(); int PackedPlayer_GetPitchLevel();
#pragma fp_contract off
#pragma opt_propagation off
/* Adds what Practice Alone gives without articles, by the type of player. */
int LifePractice_AddOwnGain(int arg0) {
    f32 rate = (u32)arg0;
    u8 *p;
    s32 r = 0;
    s32 i;
    if (Life_IsPitcher()) {
        p = LifePractice_GetPitcherOwnGain(Life_GetPitcherType());
    } else {
        p = LifePractice_GetBatterOwnGain(Life_GetBatterType());
    }
    if (p != 0) {
        r = Life_GetDayExp();
        LifePractice_AddAbilityExp((s16 *)r, 1, LifePractice_CalcGainExp(p[0]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 2, LifePractice_CalcGainExp(p[1]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 3, LifePractice_CalcGainExp(p[2]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 7, LifePractice_CalcGainExp(p[3]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 8, LifePractice_CalcGainExp(p[4]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 9, LifePractice_CalcGainExp(p[5]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 4, LifePractice_CalcGainExp(p[7]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 5, LifePractice_CalcGainExp(p[8]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 6, LifePractice_CalcGainExp(p[9]) * rate);
        if ((s8)p[6] > 0) {
            void *o = Life_GetPlayerRecord();
            for (i = 1; i < 13; i++) {
                if ((u8)PackedPlayer_GetPitchType(o, (u8)i) && (u8)PackedPlayer_GetPitchLevel(o, (u8)i) < 7) {
                    LifePractice_AddPitchExp((u8 *)r, i, ((s8 *)p)[6]);
                }
            }
        }
        {
            u32 base = 0;
            r = base + (s8)p[10] * rate;
        }
        r = Math_GetSmallerU8_4C8A24((u8)r, 100);
    }
    return r;
}
#pragma opt_propagation reset
#pragma fp_contract reset
#pragma opt_lifetimes reset


s32 LifePractice_CanUseItem(s32);
s32 Life_IsPitcher(void);
s32 Life_HasComputer(s32);
int LifeItem_IsForPractice(void *arg0);
extern void LifePractice_KeepBestItem(void *, void *);
/* Lists the training articles that can be used today, at home or in the bag. */
void LifePractice_ListItems(void *arg0, int arg1) {
    int i;
    int n;
    u16 *p;
    LifeItemList_Empty(arg0);
    if (arg1) {
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            p = Life_GetHomeItem(i);
            if (LifePractice_CanUseItem(*p)) {
                LifePractice_KeepBestItem(arg0, p);
            }
        }
    }
    for (i = 5; i <= 8; i++) {
        p = Life_GetEquippedItem(i);
        if (LifePractice_CanUseItem(*p)) {
            LifePractice_KeepBestItem(arg0, p);
        }
    }
}

/* Tells if an article serves in Practice Alone for this player. */
s32 LifePractice_CanUseItem(s32 arg0) {
    if (LifeItem_IsForPractice((void *)arg0) == 0) {
        return 0;
    }
    Life_GetPlayerRecord();
    if (LifePractice_NeedsComputer(arg0) != 0) {
        if (Life_IsPitcher() != 0) {
            return 0;
        }
        if (Life_HasComputer(0) == 0) {
            return 0;
        }
    }
    return 1;
}

int LifeItem_IsForPractice(void *arg0) {
    return (LifeItem_GetFlags(arg0) >> 2) & 1;
}
#pragma use_lmw_stmw on
#define BOTH(f) (f(a) && f(e))
/* Adds a training article to the list, keeping only the best of the same family. */
void LifePractice_KeepBestItem(void * self, void * item_) {
    u16 * item = (u16 *)item_;
    s32 a = *item;
    s32 n = fn_1_469FD0(self);
    s32 i;
    s32 e;
    for (i = 0; i < n; i++) {
        e = *(u16 *)*LifeItemList_GetSlot(self, i);
        if (a == e || BOTH(fn_1_4C835C) || BOTH(fn_1_4C837C) || BOTH(fn_1_4C839C) || BOTH(fn_1_4C83BC) || BOTH(fn_1_4C83DC) || BOTH(fn_1_4C83FC) || BOTH(fn_1_4C841C) || BOTH(fn_1_4C843C) || BOTH(fn_1_4C845C) || BOTH(fn_1_4C847C) || BOTH(LifePractice_NeedsComputer)) {
            if (a <= e) return;
            LifeItemList_RemoveAt(self, i);
            break;
        }
    }
    LifeItemList_Add(self, &item);
}
#pragma use_lmw_stmw reset


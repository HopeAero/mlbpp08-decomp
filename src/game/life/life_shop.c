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
extern s32 Life_GetSkillLevel(s32);
typedef struct { s32 v[5]; } Tbl4CBECC;
typedef struct { s32 v[4]; } Tbl4CBF58;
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
#pragma cplusplus on
extern "C" u8 lbl_1_data_1385AC[];
extern "C" u8 lbl_1_data_138600[];
extern "C" void *Memory_NewInHeap(s32, s32);
extern "C" s32 LifeSeason_GetShopSeed(void);
extern "C" void Random_SetSecondSeed(s32);
extern "C" s32 Season_GetYearIndex(void);
extern "C" s8 LifeItem_GetShopRank(s32);
/* a list of numbers kept in blocks of 64; the first block is inside the list and the others hang from it in a ring */
struct Deleted_4C9148 { virtual void remove(s32); };
struct Block_4C9148 {
    void *vt;
    Block_4C9148 *next;
    Block_4C9148 *prev;
    s32 item[64];
    ~Block_4C9148();
};
struct Blocks_4C9148 {
    void *vt;
    s32 count;
    s32 blocks;
    s32 used;            /* of the last block */
    Block_4C9148 first;  /* 0x10 */
    ~Blocks_4C9148();
};
struct List_4C9148 : Blocks_4C9148 {
    void *order;         /* 0x11C */
    ~List_4C9148() {}
};
#pragma push
#pragma dont_inline off
static inline void initBlock_4C9148(Block_4C9148 *block) {
    block->vt = lbl_1_data_13860C;
    block->prev = block;
    block->next = block;
}
static inline void initList_4C9148(List_4C9148 *list) {
    list->order = lbl_1_data_1385AC;
    list->vt = lbl_1_data_138600;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
    initBlock_4C9148(&list->first);
}
static inline void clear_4C9148(Blocks_4C9148 *list) {
    Deleted_4C9148 *rest;
    list->first.prev->next = 0;
    list->first.prev = 0;
    rest = (Deleted_4C9148 *)list->first.next;
    if (rest) {
        rest->remove(1);
    }
    list->first.prev = &list->first;
    list->first.next = &list->first;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
}
inline Block_4C9148::~Block_4C9148() {
    vt = lbl_1_data_13860C;
    if (next) {
        Deleted_4C9148 *rest = (Deleted_4C9148 *)next;
        if (rest) {
            rest->remove(1);
        }
        next = 0;
    }
}
inline Blocks_4C9148::~Blocks_4C9148() {
    vt = lbl_1_data_138600;
    clear_4C9148(this);
    first.prev->next = 0;
    first.prev = 0;
}
static inline void add_4C9148(List_4C9148 *list, s32 value) {
    list->first.prev->item[list->used] = value;
    list->count++;
    list->used++;
    if (list->used >= 64) {
        Block_4C9148 *block = (Block_4C9148 *)Memory_NewInHeap(0x10C, 1);
        if (block) {
            initBlock_4C9148(block);
        }
        if (block) {
            block->prev = list->first.prev;
            block->next = &list->first;
            list->first.prev->next = block;
            list->first.prev = block;
            list->blocks++;
            list->used = 0;
        }
    }
}
/* adds the number if its rank is not above the limit */
static inline void addRanked_4C9148(List_4C9148 *list, s32 value, s32 limit) {
    s8 rank = LifeItem_GetShopRank(value);
    if (rank >= 0 && rank <= limit) {
        add_4C9148(list, value);
    }
}
#pragma pop
extern "C" void LifeShop_PickSome(List_4C9148 *self, List_4C9148 *from, s32 wanted);
extern "C" void LifeShop_AddGear(List_4C9148 *self);
extern "C" void LifeShop_AddTraining(List_4C9148 *self);
extern "C" void LifeShop_AddManuals(List_4C9148 *self);
extern "C" void LifeShop_AddLuxury(List_4C9148 *self);
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* fills the list again: some numbers at random out of every group */
extern "C" void LifeShop_FillStock(List_4C9148 *self) {
    Random_SetSecondSeed(LifeSeason_GetShopSeed());
    clear_4C9148(self);
    {
        List_4C9148 group;
        initList_4C9148(&group);
        clear_4C9148(&group);
        {
            s32 limit = Season_GetYearIndex();
            for (s32 i = 1; i <= 6; i++) {
                addRanked_4C9148(&group, i, limit);
            }
        }
        LifeShop_PickSome(self, &group, 1);
        clear_4C9148(&group);
        {
            s32 limit = Season_GetYearIndex();
            for (s32 i = 7; i <= 0x11; i++) {
                addRanked_4C9148(&group, i, limit);
            }
        }
        LifeShop_PickSome(self, &group, 2);
    }
    LifeShop_AddGear(self);
    LifeShop_AddTraining(self);
    LifeShop_AddManuals(self);
    LifeShop_AddLuxury(self);
}
#pragma pop
#pragma cplusplus reset

s32 Math_GetSmallerU8_4C8A24(s32 a, s32 b);

s32 LifePractice_CanUseItem(s32);
s32 Life_IsPitcher(void);
s32 Life_HasComputer(s32);
int LifeItem_IsForPractice(void *arg0);
extern void LifePractice_KeepBestItem(void *, void *);

void LifeShopItemList_Add(s32 *arg0, s32 arg1) {
    s32 *n;
    ((s32 *) arg0[6])[arg0[3] + 3] = arg1;
    arg0[1] = arg0[1] + 1;
    arg0[3] = arg0[3] + 1;
    if (arg0[3] >= 0x40) {
        n = Memory_NewInHeap(0x10c, 1);
        if (n != NULL) {
            n[0] = (s32) lbl_1_data_13860C;
            n[2] = (s32) n;
            n[1] = (s32) n;
        }
        if (n != NULL) {
            n[2] = arg0[6];
            n[1] = (s32) (arg0 + 4);
            ((s32 *) arg0[6])[1] = (s32) n;
            arg0[6] = (s32) n;
            arg0[2] = arg0[2] + 1;
            arg0[3] = 0;
        }
    }
}
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma opt_common_subs off
/* one number out of each of three groups, and always 0x50 */
extern "C" void LifeShop_AddGear(List_4C9148 *self) {
    s32 limit = Season_GetYearIndex();
    List_4C9148 group;
    initList_4C9148(&group);
    clear_4C9148(&group);
    addRanked_4C9148(&group, 0x41, limit);
    addRanked_4C9148(&group, 0x44, limit);
    addRanked_4C9148(&group, 0x47, limit);
    addRanked_4C9148(&group, 0x4A, limit);
    LifeShop_PickSome(self, &group, 1);
    clear_4C9148(&group);
    addRanked_4C9148(&group, 0x42, limit);
    addRanked_4C9148(&group, 0x45, limit);
    addRanked_4C9148(&group, 0x48, limit);
    addRanked_4C9148(&group, 0x4B, limit);
    LifeShop_PickSome(self, &group, 1);
    clear_4C9148(&group);
    addRanked_4C9148(&group, 0x43, limit);
    addRanked_4C9148(&group, 0x46, limit);
    addRanked_4C9148(&group, 0x49, limit);
    addRanked_4C9148(&group, 0x4C, limit);
    LifeShop_PickSome(self, &group, 1);
    add_4C9148(self, 0x50);
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *LifeShopItemList_Create(void *list);
extern "C" void LifeShopItemList_Clear(void *list);
extern "C" void *LifeShopItemList_Destroy(void *list, s32 mode);
extern "C" void LifeShopItemList_Add(s32 *list, s32 id);
extern "C" void LifeShop_AddRange(s32 *list, s32 from, s32 to, s32 limit);
extern "C" void LifeShop_AddIfRanked(s32 *list, s32 id, s32 limit);
/* the same list, with its methods called instead of written in place */
struct Group_4CA074 { s32 words[0x48]; };
/* the groups 0x51 to 0x91: one number of each, and two of the last */
extern "C" void LifeShop_AddTraining(List_4C9148 *self) {
    s32 limit = Season_GetYearIndex();
    Group_4CA074 group;
    LifeShopItemList_Create(&group);
    LifeShopItemList_Clear(&group);
    LifeShop_AddIfRanked(group.words, 0x51, limit);
    LifeShop_AddIfRanked(group.words, 0x52, limit);
    LifeShop_AddIfRanked(group.words, 0x53, limit);
    LifeShop_AddIfRanked(group.words, 0x54, limit);
    LifeShop_AddIfRanked(group.words, 0x55, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    LifeShop_AddIfRanked(group.words, 0x56, limit);
    LifeShop_AddIfRanked(group.words, 0x57, limit);
    LifeShop_AddIfRanked(group.words, 0x58, limit);
    LifeShop_AddIfRanked(group.words, 0x59, limit);
    LifeShop_AddIfRanked(group.words, 0x5A, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    LifeShop_AddIfRanked(group.words, 0x6D, limit);
    LifeShop_AddIfRanked(group.words, 0x6E, limit);
    LifeShop_AddIfRanked(group.words, 0x6F, limit);
    LifeShop_AddIfRanked(group.words, 0x70, limit);
    LifeShop_AddIfRanked(group.words, 0x71, limit);
    LifeShop_AddIfRanked(group.words, 0x72, limit);
    LifeShop_AddIfRanked(group.words, 0x63, limit);
    LifeShop_AddIfRanked(group.words, 0x64, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    LifeShop_AddIfRanked(group.words, 0x61, limit);
    LifeShop_AddIfRanked(group.words, 0x62, limit);
    LifeShop_AddIfRanked(group.words, 0x5F, limit);
    LifeShop_AddIfRanked(group.words, 0x60, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    if (Life_IsPitcher()) {
        LifeShopItemList_Clear(&group);
        LifeShop_AddIfRanked(group.words, 0x5B, limit);
        LifeShop_AddIfRanked(group.words, 0x5C, limit);
        LifeShop_AddIfRanked(group.words, 0x5D, limit);
        LifeShop_AddIfRanked(group.words, 0x5E, limit);
        LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
        LifeShopItemList_Clear(&group);
        LifeShop_AddIfRanked(group.words, 0x67, limit);
        LifeShop_AddIfRanked(group.words, 0x6A, limit);
        LifeShop_AddIfRanked(group.words, 0x6B, limit);
        LifeShop_AddIfRanked(group.words, 0x6C, limit);
        LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    } else {
        LifeShopItemList_Clear(&group);
        LifeShop_AddIfRanked(group.words, 0x65, limit);
        LifeShop_AddIfRanked(group.words, 0x66, limit);
        LifeShop_AddIfRanked(group.words, 0x68, limit);
        LifeShop_AddIfRanked(group.words, 0x69, limit);
        LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
        LifeShopItemList_Clear(&group);
        LifeShop_AddRange(group.words, 0x7C, 0x82, limit);
        LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    }
    LifeShopItemList_Clear(&group);
    LifeShop_AddRange(group.words, 0x73, 0x7B, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    LifeShop_AddRange(group.words, 0x86, 0x91, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 2);
    LifeShopItemList_Destroy(&group, -1);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 LifeShop_PickGolfClubs(void);
extern "C" s32 LifeShop_PickFishingRod(void);
extern "C" s32 LifeShop_PickDarts(void);
extern "C" s32 fn_1_4A3E2C(void);
extern "C" s32 Life_GetSpouse(void);
extern "C" s32 Life_GetFiancee(void);
extern "C" s32 Life_HasItem(s32, s32, s32);
extern "C" s32 Season_CalcDayOfYear(void *, s32, s32);
extern "C" s32 Random_GetSecondBelow(s32);
/* the groups that depend on what was reached before, and the last days of the year */
extern "C" void LifeShop_AddLuxury(List_4C9148 *self) {
    s32 limit = Season_GetYearIndex();
    Group_4CA074 group;
    LifeShopItemList_Create(&group);
    LifeShopItemList_Clear(&group);
    LifeShop_AddRange(group.words, 0x92, 0xAB, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 2);
    LifeShopItemList_Add((s32 *)self, LifeShop_PickGolfClubs());
    LifeShopItemList_Add((s32 *)self, LifeShop_PickFishingRod());
    LifeShopItemList_Add((s32 *)self, LifeShop_PickDarts());
    LifeShop_AddIfRanked((s32 *)self, 0xBC, limit);
    LifeShopItemList_Clear(&group);
    LifeShop_AddIfRanked(group.words, 0xBA, limit);
    LifeShop_AddIfRanked(group.words, 0xBB, limit);
    LifeShop_AddIfRanked(group.words, 0xBD, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    LifeShop_AddRange(group.words, 0xBE, 0xC3, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    LifeShop_AddRange(group.words, 0xC4, 0xCA, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 2);
    LifeShopItemList_Add((s32 *)self, 0x3C);
    LifeShopItemList_Clear(&group);
    LifeShop_AddRange(group.words, 0x3D, 0x40, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    if (limit == 0) {
        LifeShopItemList_Add((s32 *)self, 0x3B);
        LifeShop_AddRange(group.words, 0x37, 0x3A, limit);
    } else {
        LifeShop_AddRange(group.words, 0x37, 0x3B, limit);
    }
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    LifeShop_AddIfRanked(group.words, 0xCC, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    if (fn_1_4A3E2C()) {
        if (Random_GetSecondBelow(2) == 0) {
            LifeShopItemList_Add((s32 *)self, 0xD1);
        } else {
            LifeShopItemList_Add((s32 *)self, 0xD2);
        }
    }
    if (Life_GetSpouse() == 0 && Life_GetFiancee() == 0 && Life_HasItem(0xCD, 1, 1) == 0 && Life_HasItem(0xCE, 1, 1) == 0
        && Life_HasItem(0xCF, 1, 1) == 0 && Life_HasItem(0xD0, 1, 1) == 0) {
        LifeShopItemList_Clear(&group);
        s32 christmas = Season_CalcDayOfYear(Season_GetCalendar(), 12, 25);
        if (christmas == (s32)Season_GetToday()) {
            LifeShopItemList_Add((s32 *)self, 0xD0);
        } else {
            LifeShop_AddRange(group.words, 0xCD, 0xCF, limit);
            LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
        }
    }
    LifeShopItemList_Destroy(&group, -1);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 PackedPlayer_HasPitch(void *, u8);
struct Offer_4CA740 { s32 id; u8 place; };
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma function_align 4
/* the numbers that depend on the season: those of the places not visited yet, or those of three fixed groups */
extern "C" void LifeShop_AddManuals(List_4C9148 *self) {
    void *season = Life_GetPlayerRecord();
    s32 limit = Season_GetYearIndex();
    List_4C9148 group;
    initList_4C9148(&group);
    if (Life_IsPitcher()) {
        Offer_4CA740 offers[23] = {
            { 0x1F, 2 }, { 0x20, 3 }, { 0x21, 4 }, { 0x22, 5 },
            { 0x23, 6 }, { 0x24, 7 }, { 0x26, 9 }, { 0x27, 10 },
            { 0x28, 11 }, { 0x29, 12 }, { 0x2A, 13 }, { 0x2B, 14 },
            { 0x2C, 15 }, { 0x2D, 16 }, { 0x2E, 17 }, { 0x2F, 18 },
            { 0x30, 19 }, { 0x31, 20 }, { 0x32, 21 }, { 0x33, 22 },
            { 0x34, 23 }, { 0x35, 24 }, { 0x36, 25 },
        };
        clear_4C9148(&group);
        for (u32 i = 0; i < 23; i++) {
            if (PackedPlayer_HasPitch(season, offers[i].place) == 0) {
                addRanked_4C9148(&group, offers[i].id, limit);
            }
        }
        LifeShop_PickSome(self, &group, 1);
        clear_4C9148(&group);
        addRanked_4C9148(&group, 0x15, limit);
        addRanked_4C9148(&group, 0x16, limit);
        addRanked_4C9148(&group, 0x17, limit);
        addRanked_4C9148(&group, 0x1E, limit);
        LifeShop_PickSome(self, &group, 1);
    } else {
        clear_4C9148(&group);
        addRanked_4C9148(&group, 0x12, limit);
        addRanked_4C9148(&group, 0x13, limit);
        addRanked_4C9148(&group, 0x14, limit);
        LifeShop_PickSome(self, &group, 1);
        clear_4C9148(&group);
        addRanked_4C9148(&group, 0x18, limit);
        addRanked_4C9148(&group, 0x19, limit);
        addRanked_4C9148(&group, 0x1A, limit);
        LifeShop_PickSome(self, &group, 1);
        clear_4C9148(&group);
        addRanked_4C9148(&group, 0x1B, limit);
        addRanked_4C9148(&group, 0x1C, limit);
        addRanked_4C9148(&group, 0x1D, limit);
        LifeShop_PickSome(self, &group, 1);
    }
}
#pragma pop
#pragma cplusplus reset





extern u32 Life_IsPasswordItemUsed(void);
extern s32 Life_HasItem(s32 arg0, s32 arg1, s32 arg2);
/* Tells if an article can still be bought: medicines have a monthly stock and the rest is sold once. */
s32 LifeShop_CanBuyItem(s32 arg0) {
    s32 r = 1;
    if (1 <= arg0 && arg0 <= 0x11) {
        if (LifeShop_GetMedicineStock() == 0) {
            r = 0;
        }
    } else if ((LifeItem_GetFlags((void *)arg0) & 0x10) || (LifeItem_GetFlags((void *)arg0) & 0x20) ||
               (LifeItem_GetFlags((void *)arg0) & 0x40) || (LifeItem_GetFlags((void *)arg0) & 0x80)) {
        r = 1;
    } else if (arg0 == 0xD1 || arg0 == 0xD2) {
        if (Life_IsPasswordItemUsed() != 0) {
            r = 0;
        }
        if (Life_HasItem(arg0, 1, 1) != 0) {
            r = 0;
        }
    } else {
        if (Life_HasItem(arg0, 1, 1) != 0) {
            r = 0;
        }
    }
    return r;
}

/* Puts five of each medicine in the shop again, every payday. */
void LifeShop_RefillMedicine(void) {
    s32 i;
    for (i = 1; i <= 0x11; i++) {
        LifeShop_SetMedicineStock(i, 5);
    }
    Random_Next();
    LifeSeason_SetShopSeed();
}

/* Takes one from the stock of a medicine when it is bought. */
void LifeShop_TakeMedicine(s32 arg0) {
    u8 r;
    if (1 <= arg0 && arg0 <= 0x11) {
        r = LifeShop_GetMedicineStock();
        if (r != 0) {
            LifeShop_SetMedicineStock(arg0, (u8)(r - 1));
        }
    }
}

/* Adds to a list every article between two numbers that the shop may already sell. */
void LifeShop_AddRange(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *n;
    s32 i;
    for (i = arg1; i <= arg2; i++) {
        s8 r = LifeItem_GetShopRank(i);
        if (r >= 0 && r <= arg3) {
            ((s32 *) arg0[6])[arg0[3] + 3] = i;
            arg0[1] = arg0[1] + 1;
            arg0[3] = arg0[3] + 1;
            if (arg0[3] >= 0x40) {
                n = Memory_NewInHeap(0x10c, 1);
                if (n != NULL) {
                    n[0] = (s32) lbl_1_data_13860C;
                    n[2] = (s32) n;
                    n[1] = (s32) n;
                }
                if (n != NULL) {
                    n[2] = arg0[6];
                    n[1] = (s32) (arg0 + 4);
                    ((s32 *) arg0[6])[1] = (s32) n;
                    arg0[6] = (s32) n;
                    arg0[2] = arg0[2] + 1;
                    arg0[3] = 0;
                }
            }
        }
    }
}

/* Adds an article to a list if the shop may already sell it. */
void LifeShop_AddIfRanked(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *n;
    s8 r = LifeItem_GetShopRank(arg1);
    if (r >= 0 && r <= arg2) {
        ((s32 *) arg0[6])[arg0[3] + 3] = arg1;
        arg0[1] = arg0[1] + 1;
        arg0[3] = arg0[3] + 1;
        if (arg0[3] >= 0x40) {
            n = Memory_NewInHeap(0x10c, 1);
            if (n != NULL) {
                n[0] = (s32) lbl_1_data_13860C;
                n[2] = (s32) n;
                n[1] = (s32) n;
            }
            if (n != NULL) {
                n[2] = arg0[6];
                n[1] = (s32) (arg0 + 4);
                ((s32 *) arg0[6])[1] = (s32) n;
                arg0[6] = (s32) n;
                arg0[2] = arg0[2] + 1;
                arg0[3] = 0;
            }
        }
    }
}
#pragma cplusplus on
extern "C" s32 Random_GetSecondBelow(s32);
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma function_align 4
#pragma opt_strength_reduction off
/* the number at a position, to read it */
static inline s32 &at_4CB7AC(Blocks_4C9148 *list, u32 index) {
    u32 block = index >> 6;
    u32 place = index & 63;
    Block_4C9148 *in = &list->first;
    for (u32 i = 0; i < block; i++) {
        in = in->next;
    }
    return in->item[place];
}
/* the same, to change it */
static inline s32 &slot_4CB7AC(Blocks_4C9148 *list, u32 index) {
    u32 i;
    Block_4C9148 *in;
    u32 place;
    u32 block;
    block = index >> 6;
    place = index & 63;
    in = &list->first;
    for (i = 0; i < block; i++) {
        in = in->next;
    }
    return in->item[place];
}
static inline void removeAt_4CB7AC(Blocks_4C9148 *list, u32 index) {
    u32 last = list->count;
    if (last) {
        for (last--; index < last; index++) {
            slot_4CB7AC(list, index) = slot_4CB7AC(list, index + 1);
        }
        list->count--;
        list->used--;
        if (list->used < 0) {
            Block_4C9148 *block = list->first.prev;
            if (block != &list->first) {
                block->prev->next = block->next;
                block->next->prev = block->prev;
                block->prev = 0;
                block->next = 0;
                if (block) {
                    ((Deleted_4C9148 *)block)->remove(1);
                }
                list->blocks--;
                list->used = 63;
            }
        }
    }
}
/* makes a copy of a list */
static inline void copyList_4CB7AC(List_4C9148 *list, List_4C9148 *from) {
    list->order = lbl_1_data_1385AC;
    list->vt = lbl_1_data_138600;
    initBlock_4C9148(&list->first);
    clear_4C9148(list);
    for (u32 i = 0; i < from->count; i++) {
        add_4C9148(list, at_4CB7AC(from, i));
    }
}
/* moves `wanted` numbers taken at random from one list to the other, or all of them if there are not that many */
extern "C" void LifeShop_PickSome(List_4C9148 *self, List_4C9148 *from, s32 wanted) {
    List_4C9148 rest;
    s32 i;
    s32 count;
    copyList_4CB7AC(&rest, from);
    count = rest.count;
    if (count == 0) {
        return;
    }
    if (count > wanted) {
        i = 0;
        if (wanted > 0) {
            for (; i < wanted; i++) {
                u32 index = Random_GetSecondBelow(rest.count);
                add_4C9148(self, at_4CB7AC(&rest, index));
                removeAt_4CB7AC(&rest, index);
            }
        }
    } else {
        for (i = 0; i < count; i++) {
            add_4C9148(self, at_4CB7AC(&rest, i));
        }
    }
}
#pragma pop
#pragma cplusplus reset


__declspec(section ".rodata") static Tbl4CBECC lbl_1_rodata_2F5B8 = { { 0, 2, 3, 5, 6 } };   // size 24 but this is 20
/* Chooses the best golf clubs the shop offers for the player's golf level. */
s32 LifeShop_PickGolfClubs(void) {
    Tbl4CBECC tbl = lbl_1_rodata_2F5B8;
    s32 i;
    for (i = 4; i >= 0; i--) {
        if (tbl.v[i] <= Life_GetSkillLevel(0)) {
            return i + 0xAC;
        }
    }
    return 0xAC;
}

__declspec(section ".rodata") static Tbl4CBF58 lbl_1_rodata_2F5D0 = { { 0, 2, 3, 5 } };
/* Chooses the best fishing rod the shop offers for the player's fishing level. */
s32 LifeShop_PickFishingRod(void) {
    Tbl4CBF58 tbl = lbl_1_rodata_2F5D0;
    s32 i;
    for (i = 3; i >= 0; i--) {
        if (tbl.v[i] <= Life_GetSkillLevel(1)) {
            return i + 0xB1;
        }
    }
    return 0xB1;
}

__declspec(section ".rodata") static Tbl4CBFDC lbl_1_rodata_2F5E0 = { { 0, 2, 3, 5, 6 } };   // size 24 but this is 20
/* Chooses the best darts the shop offers for the player's darts level. */
s32 LifeShop_PickDarts(void) {
    Tbl4CBFDC tbl = lbl_1_rodata_2F5E0;
    s32 i;
    for (i = 4; i >= 0; i--) {
        if (tbl.v[i] <= Life_GetSkillLevel(4)) {
            return i + 0xB5;
        }
    }
    return 0xB5;
}

extern void DayGames_Destroy(void *, int);

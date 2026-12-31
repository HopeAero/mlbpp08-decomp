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
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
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


extern u32 lbl_1_data_13EB00[3];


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


extern u32 lbl_1_data_13EB90[4];
extern void *LifeSaveCard_Create(void *);
extern void LifeSaveCard_InitValues(void *, void *);
extern void LifeSaveCard_BuildParts(void *);
extern void PlayerScoreEntry_Init(void *, s32, s32);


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

extern void DayGames_Build(void);
extern void *LifeDaySimulator_New(void *);
extern void *LifeSkinPanel_Create(void *);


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

extern "C" void *LifeAbilityPlate_New(void *arg0) {
    Unk4CE374 *p = (Unk4CE374 *)Memory_NewInHeap(0xCC0, 1);
    if (p != 0) {
        p = (Unk4CE374 *)LifeAbilityPlate_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    p->vf20(arg0, -1);
    return p;
}

extern "C" void AbilityPlate_Create(void *);
extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void Pane_Create(void *);
extern "C" void Picture_Create(void *);
extern "C" void *lbl_1_data_13EFCC[];
extern "C" void *LifeAbilityPlate_Create(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 off;
    u8 *p;
    s32 i;
    AbilityPlate_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_13EFCC);
    __construct_array(self + 0x6E0, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    Picture_Create(self + 0x8A0);
    Picture_Create(self + 0x9A0);
    Picture_Create(self + 0xAA0);
    Picture_Create(self + 0xBA0);
    *(s32 *)(self + 0xCAC) = 0;
    self[0xCB0] = 0;
    self[0xCB1] = 0;
    self[0xCB2] = 0;
    i = 0;
    off = 0;
    for (; i < 2; i++) {
        p = self + 0x6E0 + off;
        Screen_AttachNode(p, (s32)self);
        ((void (*)(void *, s32))Pane_SetRoot)(p, 0);
        off += 0xE0;
    }
    return arg0;
}

extern "C" void AbilityPlate_Destroy(void *, s32);
extern "C" void *LifeAbilityPlate_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj4D7978 *obj = *(VObj4D7978 **)((char *)arg0 + 0xCAC);
        *(void **)arg0 = ((u8 *)lbl_1_data_13EFCC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(VObj4D7978 **)((char *)arg0 + 0xCAC) = 0;
        }
        Picture_Destroy((char *)arg0 + 0xBA0, -1);
        Picture_Destroy((char *)arg0 + 0xAA0, -1);
        Picture_Destroy((char *)arg0 + 0x9A0, -1);
        Picture_Destroy((char *)arg0 + 0x8A0, -1);
        __destroy_arr((char *)arg0 + 0x6E0, (void *)Pane_Destroy, 0xE0, 2);
        AbilityPlate_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
extern void SeasonGauge_SetValue(void*);
extern s32 SeasonLayout_GetMarkerWidthByPair();
extern s32 SeasonLayout_GetMarkerHeightByPair();
extern void *SeasonChangeGauge_New();
extern void SeasonGauge_SetWidthByPictures();
extern void AbilityPlate_Show();

/* Pictures of the skill line. */
static u32 lineLayout = 0x4009CE00;
static u32 backPicture = 0x4003DF10;
static u32 skillPicture[30] = { 0x4003DE38, 0x4003DA48, 0x4003D808, 0x4003DBF8, 0x4003D6A0, 0x4003DA90, 0x4003DDA8, 0x4003DC40,
    0x4003D850, 0x4003D898, 0x4003D8E0, 0x4003DCD0, 0x4003DB20, 0x4003D778, 0x4003DB68, 0x4003D7C0,
    0x4003DBB0, 0x4003DA00, 0x4003DDF0, 0x4003D9B8, 0x4003D928, 0x4003DD18, 0x4003D970, 0x4003D6E8,
    0x4003DAD8, 0x4003D730, 0x4003DD60, 0x4003DA48, 0x4003DD60, 0 };
static u32 levelPicture[12] = { 0x4003E364, 0x4003E31C, 0x4003E2D4, 0x4003E28C, 0x4003E244, 0x4003E1FC, 0x4003E514, 0x4003E4CC,
    0x4003E484, 0x4003E43C, 0x4003E3F4, 0x4003E3AC };
static u32 rankPicture[8] = { 0x4003DF7C, 0x4003DFC4, 0x4003E00C, 0x4003E054, 0x4003E09C, 0x4003E0E4, 0x4003E12C, 0x4003E174 };
static u32 levelPlace = 0x4003CD14;
static u32 rankPlace = 0x4003CD10;
static u32 markPlace[2] = { 0x400002C0, 0x4000028C };
static u32 markPicture[2] = { 0x4000028C, 0x40000290 };
extern void SeasonGauge_SetValue(void*);
extern s32 SeasonLayout_GetMarkerWidthByPair();
extern s32 SeasonLayout_GetMarkerHeightByPair();
extern void *SeasonChangeGauge_New();
extern void SeasonGauge_SetWidthByPictures();
extern void AbilityPlate_Show();

void LifeAbilityPlate_ShowSpecial(u8 *self, u32 kind, u32 team, u8 b, s32 c) {
    
    int alt = 0;
    s32 dir = 0;
    s32 flag = 0;
    s32 type;

    switch (kind) {
    case 0: type = 5; break;
    case 1: type = 6; break;
    case 2: type = 7; break;
    case 3: type = 0x12; break;
    case 4: type = 0x13; break;
    case 5: type = 0x14; break;
    case 6: type = 0x15; break;
    case 7: type = 0x16; break;
    case 8: type = 0x17; break;
    case 9: type = 0x18; dir = 1; alt = 0x19; break;
    case 10: type = 0x1a; dir = 1; alt = 0x1b; break;
    case 11: type = 0x1c; break;
    case 12: type = 0x1d; break;
    case 13: type = 0x1e; break;
    case 14: type = 0x1f; break;
    case 15: type = 0x20; break;
    case 16: type = 0x21; break;
    case 17: type = 0x22; break;
    case 18: type = 0x23; break;
    case 19: type = 0x2d; break;
    case 20: type = 0x24; break;
    case 21: type = 0x26; break;
    case 22: type = 0x2b; break;
    case 23: type = 0x27; break;
    case 24: type = 0x31; break;
    case 25: type = 0x32; flag = 1; alt = 0x33; break;
    case 26: type = 0xa; break;
    case 27: type = 0xb; break;
    case 28: type = 0xc; break;
    case 29: type = 0xd; break;
    case 30: type = 0xe; break;
    case 31: type = 0xf; break;
    case 32: type = 0x10; break;
    case 33: type = 0x11; break;
    case 34: type = 0x35; dir = -1; alt = 0x36; break;
    case 35: type = 0x37; dir = -1; alt = 0x38; break;
    case 36: type = 0x39; break;
    case 37: type = 0x3a; break;
    case 38: type = 0x3b; break;
    case 39: type = 0x3c; break;
    case 40: type = 0x3d; break;
    case 41: type = 0x3e; break;
    case 42: type = 0x3f; break;
    case 43: type = 0x40; break;
    case 44: type = 0x43; break;
    case 45: type = 0x48; break;
    case 46: type = 0x49; break;
    case 47: type = 0x46; break;
    case 48: type = 0x34; break;
    }
    if (b == 0) {
        if (flag) {
            if ((u32)team <= 3) {
                team = 0;
            } else if ((u32)team == 5) {
                type = alt;
            }
        } else if ((u32)team == 3) {
            team = 0;
        } else if (alt != 0) {
            if ((dir < 0 && (u32)team == 2) || (dir > 0 && (u32)team == 5)) {
                type = alt;
            }
        }
    }
    AbilityPlate_Show(self, type, team, b, 0);
    if (c != 0 && self[0xcb2] == 0) {
        *(void **)(self + 0xcac) = SeasonChangeGauge_New(self, 2);
        ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(self + 0xcac), 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(self + 0xcac),
            (f32)SeasonLayout_GetMarkerWidthByPair(0xf7c, markPlace), (f32)SeasonLayout_GetMarkerHeightByPair(0xf7c, markPlace));
        SeasonGauge_SetWidthByPictures(*(void **)(self + 0xcac), 0xf7c, markPicture);
        ((void (*)(void *, f32))SeasonGauge_SetValue)(*(void **)(self + 0xcac), 0.0f);
        self[0xcb2] = 1;
    }
    self[0x6d3] = kind;
    self[0x6d4] = team;
    self[0x6d5] = b;
    self[0x6d6] = c;
}


void LifeAbilityPlate_SetSpecialLevel(void *arg0, s32 arg1) {
    LifeAbilityPlate_ShowSpecial(arg0, *((u8 *)arg0 + 0x6D3), arg1, *((u8 *)arg0 + 0x6D5), *((u8 *)arg0 + 0x6D6));
}
#pragma cplusplus on
extern "C" void Picture_SetPalettes(void *, void *);
extern "C" s32 FileData_LoadPalette(s32, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
typedef struct { f32 v[4]; } Vec4CE938 __attribute__((aligned(16)));
class Part4CE938 {
public:
    virtual void v08(); virtual void v0C(); virtual void show(s32);
    u8 pad4[0xFC];
};
struct Skill4CE938 {
    u8 pad0[0x6D2];
    u8 level, kind, team, rank, marked;
    u8 pad6D7[0x6E0 - 0x6D7];
    u8 iconStyle[0xE0];
    u8 textStyle[0xE0];
    Part4CE938 back, rankMark, levelMark, name;
    s32 layoutCount;
    s32 *layouts;
    s32 layout;
    void *mark;
    u8 hasBack, hasName, hasMark;
};
extern "C" void LifeAbilityPlate_ShowPitch(Skill4CE938 *self, u8 kind, u8 a, s32 b, u8 c) {
    
    if (self->hasBack == 0) {
        Screen_AttachNode(&self->back, (s32)self->iconStyle);
        ((void (*)(void *, s32))Pane_SetRoot)(&self->back, 0);
        Picture_SetAutoPos(&self->back, 0);
        Picture_Load(&self->back, 0xf7c, backPicture);
        Screen_AttachNode(&self->rankMark, (s32)self->iconStyle);
        ((void (*)(void *, s32))Pane_SetRoot)(&self->rankMark, 0);
        Screen_AttachNode(&self->levelMark, (s32)self->iconStyle);
        ((void (*)(void *, s32))Pane_SetRoot)(&self->levelMark, 0);
        self->hasBack = 1;
    }
    self->back.show(1);
    if (self->hasName == 0) {
        Screen_AttachNode(&self->name, (s32)self->textStyle);
        ((void (*)(void *, s32))Pane_SetRoot)(&self->name, 0);
        Picture_SetAutoPos(&self->name, 0);
        self->hasName = 1;
    }
    Picture_Load(&self->name, 0xf7c, skillPicture[ kind ]);
    if (kind == 0 || b == 0) {
        self->rankMark.show(0);
        self->levelMark.show(0);
        self->layout = FileData_LoadPalette(0x7bf, lineLayout);
        self->layouts = &self->layout;
        self->layoutCount = 1;
        Picture_SetPalettes(&self->back, &self->layoutCount);
        Picture_SetPalettes(&self->name, &self->layoutCount);
    } else {
        Vec4CE938 v0;
        Vec4CE938 v1;
        Picture_Load(&self->rankMark, 0xf7c, rankPicture[ (u8)b ]);
        SeasonLayout_GetPicturePosition(&v0, 0xf7c, rankPlace);
        ((void (*)(void *, void *))Pane_SetPos)(&self->rankMark, &v0);
        Picture_Load(&self->levelMark, 0xf7c, levelPicture[a - 1]);
        SeasonLayout_GetPicturePosition(&v1, 0xf7c, levelPlace);
        ((void (*)(void *, void *))Pane_SetPos)(&self->levelMark, &v1);
        self->rankMark.show(1);
        self->levelMark.show(1);
    }
    if (c != 0 && self->hasMark == 0) {
        self->mark = SeasonChangeGauge_New(self, 2);
        ((void (*)(void *, s32))Pane_SetRoot)(self->mark, 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->mark,
            (f32)SeasonLayout_GetMarkerWidthByPair(0xf7c, markPlace), (f32)SeasonLayout_GetMarkerHeightByPair(0xf7c, markPlace));
        SeasonGauge_SetWidthByPictures(self->mark, 0xf7c, markPicture);
        ((void (*)(void *, f32))SeasonGauge_SetValue)(self->mark, 0.0f);
        self->hasMark = 1;
    }
    self->level = a;
    self->kind = kind;
    self->team = b;
    self->marked = c;
}
#pragma cplusplus reset


void LifeAbilityPlate_SetPitchLevel(void *arg0, s32 arg1) {
    LifeAbilityPlate_ShowPitch(arg0, *((u8 *)arg0 + 0x6D3), *((u8 *)arg0 + 0x6D2), arg1, *((u8 *)arg0 + 0x6D6));
}

#pragma cplusplus on
extern "C" void LifeAbilityPlate_ShowGauge(void *arg0) {
    if (*((u8 *)arg0 + 0xCB2) != 0) {
        (*(Obj4CCFCC **)((u8 *)arg0 + 0xCAC))->vf10();
    }
}
#pragma cplusplus reset
void SeasonGauge_SetValue(void*);
void LifeAbilityPlate_SetGauge(void* arg0) {
    if (*((u8*)arg0 + 0xCB2) == 0) {
        return;
    }
    SeasonGauge_SetValue(*(void**)((u8*)arg0 + 0xCAC));
}

void LifeAbilityPlate_SetGaugeChange(void *arg0) {
    void SeasonChangeGauge_SetChange(void *);
    if (M2C_FIELD(arg0, u8 *, 0xCB2) != 0) {
        SeasonChangeGauge_SetChange(M2C_FIELD(arg0, void **, 0xCAC));
    }
}
void SeasonChangeGauge_StartChange(void*);
void LifeAbilityPlate_StartGauge(void* arg0) {
    if (*((u8*)arg0 + 0xCB2) != 0) {
        SeasonChangeGauge_StartChange(*(void**)((u8*)arg0 + 0xCAC));
    }
}

void LifeAbilityPlate_PauseGauge(void* arg0) {
    extern void SeasonChangeGauge_Pause(void*);
    if (*((u8*)arg0 + 0xCB2) != 0) {
        SeasonChangeGauge_Pause(*(void**)((u8*)arg0 + 0xCAC));
    }
}

void LifeAbilityPlate_ResumeGauge(void *arg0) {
    void SeasonChangeGauge_Resume(void *);
    if (*((u8 *)arg0 + 0xCB2) == 0) {
        return;
    }
    SeasonChangeGauge_Resume(*(void **)((u8 *)arg0 + 0xCAC));
}

s32 SeasonChangeGauge_IsIdle(void*);
s32 LifeAbilityPlate_IsGaugeDone(void* arg0) {
    if (*((u8*)arg0 + 0xCB2) != 0) {
        return SeasonChangeGauge_IsIdle(*(void**)((u8*)arg0 + 0xCAC));
    }
    return 0;
}

extern void fn_1_62FA60(void *, int);
s32 fn_1_4CED28(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_62FA60((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *fn_1_4CED80(void *arg0) {
    extern void *lbl_1_data_13F008[];
    extern void *Memory_New(u32);
    extern void fn_1_62FA00(void *);
    extern void fn_1_62FAB8(void *);
    void *obj = Memory_New(0x48);
    if (obj != NULL) {
        fn_1_62FA00(obj);
        M2C_FIELD(obj, void **, 0) = ((u8 *)lbl_1_data_13F008);
    }
    if (obj != NULL) {
        Task_Start(obj, arg0, -1);
        fn_1_62FAB8(obj);
    }
    return obj;
}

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

extern "C" void Screen_AttachNodeAt(void);
extern "C" void fn_1_62FABC(void);
extern "C" void fn_1_62FAE4(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_13EFCC[15] = {
    0, 0, (void *)LifeAbilityPlate_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
void *lbl_1_data_13F008[8] = {
    0, 0, (void *)fn_1_4CED28, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_62FABC, (void *)fn_1_62FAE4, 0
};

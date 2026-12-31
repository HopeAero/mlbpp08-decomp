/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"


extern void NumberTextList_Create(void *);
extern void PanelPictureList_Create(void *);
extern void PlayerNumberList_Create(void *);
#pragma cplusplus on
extern "C" inline void *LifeStatsGrid_InitSetup(void *);
#pragma cplusplus reset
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
static inline s32 getStat4D63C0(s32 mode, s32 idx) {
    u32 a = *(u32 *)((u8 *)LifeStats_GetSeason(idx) + 0x60) >> 22;
    u32 b = (*(u32 *)((u8 *)LifeStats_GetSeason(idx) + 0x60) >> 12) & 0x3FF;
    if (mode == 15) {
        return Stats_CalcRate(b, a);
    }
    if (mode == 1) {
        return a;
    }
    return mode == 3 ? b : 0;
}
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
typedef struct Unk4D1F98 { s32 a; s32 b; u8 c0, c1, c2, c3, c4; s32 d, e, f, g, h, i, j, k, l, m, n, o; } Unk4D1F98;
void LifeStatsLayout_Copy(Unk4D1F98 *, Unk4D1F98 *__restrict);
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
class Menu4D1E38 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual s32 vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(s32, s32);
};
struct Self4D1E38 {
    u8 pad0[0x970];
    Menu4D1E38 *f970;
    Menu4D1E38 *f974;
    Menu4D1E38 *f978;
    u8 f97C;
    u8 f97D;
    u8 pad97E[0x16];
    u8 f994;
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
extern u16 lbl_1_bss_1DFE0[44];
extern u16 gNumberText[32];
extern char numberFormatB3CD8[];
extern char lbl_1_data_EC24[];
extern int sprintf(char *, const char *, ...);
extern u32 strlen(const char *);
extern char *strcpy(char *, const char *);
extern void LifeGoalEntry_GetName(u16 *);
extern void LifeText_GetName(s32, s32);

extern u16 digitCodes4D8C90_2F8C0[];
extern u16 minusCodes4D8C90_2F8D8[];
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
extern "C" s32 Life_GetSpouse(void);
extern "C" u8 *Life_GetFamilyMember(s32);
extern "C" s32 lbl_1_data_140948[33][5]; /* message ids: [kind][variant] */
extern "C" s32 lbl_1_data_140BE0[6][5];
extern "C" s32 backNames_4C61D0[36];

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
#pragma cplusplus reset
s32 Life_IsDebutPlanned(void);
u16 Life_GetDebutDay(void);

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

#pragma cplusplus reset
void LifeSkinPanel_RunModelSteps(void *);
#pragma cplusplus on

extern "C" void LifeSkinPanel_ShowModels(void *);
extern "C" const double lbl_1_rodata_2F608;

extern "C" {

extern void *lbl_1_data_13ED58[];
void Model_SetSkinColor(void *, void *);
#pragma use_lmw_stmw on
#pragma push
#pragma opt_common_subs off

#pragma pop
#pragma use_lmw_stmw reset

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

#pragma cplusplus reset

void *LifeStatsSectionList_DestroyBase(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_13F070[12];
void *LifeStatsSectionList_Init(void *);
void *LifeStatsSectionList_InitBlock(void *);

int LifeStatsSectionList_Clear(void *);
void *LifeStatsSectionList_DestroyBlock(void *, s32);

s32 *LifeStatsSectionList_FindEntry(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_13F07C[3];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Math_ClearRect(void *);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Math_CopyVec4(void *, void *);

extern "C" inline void *LifeStatsGrid_InitSetup(void *arg0) {
    Unk4D1F98 *p = (Unk4D1F98 *)arg0;
    u8 *rects = (u8 *)arg0 + 0x10;
    f32 screen[4], first[4], second[4];

    p->a = 0;
    p->b = 1;
    p->c0 = 0;
    p->c1 = 0;
    p->c2 = 0;
    p->c3 = 0;
    p->c4 = 0;
    Math_ClearRect(rects);
    Math_ClearRect(rects + 0x10);
    Math_ClearRect(rects + 0x20);
    Math_CopyVec4(rects, Math_SetRect(screen, 0.0f, 0.0f, Layout_GetWidth(), Layout_GetHeight()));
    Math_CopyVec4(rects + 0x10, Math_SetRect(first, 0.0f, 0.0f, 0.0f, 0.0f));
    Math_CopyVec4(rects + 0x20, Math_SetRect(second, 0.0f, 0.0f, 0.0f, 0.0f));
    return arg0;
}

extern "C" u8 lbl_1_data_13F178[];

#pragma cplusplus reset

void *LifeStatsIconList_DestroyBase(void *, int);

void *LifeStatsClubList_DestroyBase(void *, int);

extern void PlayerNumberList_Destroy(void *, s32);
extern void fn_1_D8B7C(void *, s32);
extern void NumberTextList_Destroy(void *, s32);

#pragma cplusplus on
extern "C" int LifeStatsIconListIter_NotEqual(void);
extern "C" void LifeStatsIconList_GetEnd(void *arg0, int *arg1);
extern "C" void LifeStatsIconListIter_Next(s32 *arg0);
extern "C" s32 *LifeStatsIconListIter_GetValue(void *arg0);
extern "C" void LifeStatsIconListIter_Copy(s32 *arg0, const s32 *arg1);
extern "C" void LifeStatsIconList_GetBegin(void *arg0, u32 arg1);
extern "C" void LifeStatsIconListIter_InitNull(void *arg0);
extern "C" s32 PanelPictureIter_NotEqual(...);
extern "C" s32 PanelPictureList_End(...);
extern "C" s32 PanelPictureIter_Next(...);
extern "C" s32 PanelPictureIter_Get(...);
extern "C" s32 PanelPictureIter_Copy(...);
extern "C" s32 PanelPictureList_Begin(...);
extern "C" s32 PanelPictureIter_Clear(...);
extern "C" s32 NumberTextIter_NotEqual(...);
extern "C" s32 NumberTextList_End(...);
extern "C" s32 NumberTextIter_Next(...);
extern "C" s32 NumberTextIter_Get(...);
extern "C" s32 NumberTextIter_Copy(...);
extern "C" s32 NumberTextList_Begin(...);
extern "C" s32 NumberTextIter_Clear(...);
class Obj4D00F4 { public: virtual ~Obj4D00F4(); };
typedef struct { u32 a, b; } It4D00F4;
#define D4D00F4(p) (*(Obj4D00F4 **)(p))

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

int LifeStatsIconList_ReadCount(int *);
int LifeStatsIconList_GetCount(int *);

#pragma cplusplus on

#pragma cplusplus reset

extern void *LifeStatsCells_GetHeader(void *);
extern void *LifeStatsCells_GetRow(void *, u8);

#pragma cplusplus on

extern "C" s32 LifePitchingStatsMenu_GetReturnScene(void);
extern "C" s32 LifeBattingStatsMenu_GetReturnScene(void);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_GetLastSeasonIndex(void *);
extern "C" void *Life_GetRetirementData(void);
extern "C" u8 LifeRetirement_GetYearIndex(void *);
extern "C" void LifeStatsGrid_FillClubs(void *, s16);
extern "C" void LifeStatsGrid_FillYears(void *, s16);
extern "C" s32 LifeStatsGrid_CountRows(void *);
struct Vec4D0774 {
    f32 x, y, z, w;
} __attribute__((aligned(16)));

struct Layout4D0774 {
    u8 columns, rows;
    f32 width, height;
    u8 widths[0x120];
    u8 styles[0x120];
    s32 style;
    Vec4D0774 offset;
    s32 flags;
};

struct Field4D0774 {
    u32 key;
    s32 unk4;
    u8 align;
    s32 format;
    s32 label;
};

struct Table4D0774 {
    u8 pad0[0x40];
    u8 root[0xE0];
    u8 *left;
    u8 *right;
    u8 cells[0x120];
    Obj4CD330 *cursor;
    u8 labels[0x120];
    u8 names[0x240];
    u8 headings[0x120];
    u8 icons[0x120];
    u8 entries[0x120];
    u8 indices[0x60];
    Obj4CD330 *marker;
    VCls1C_4CC *scroll;
    Unk4CF644 *first;
    Unk4CF644 *second;
    u8 pad97C[8];
    u32 rows, columns;
    u8 pad98C[0xC];
    Unk4D1F98 params;
};
extern "C" s32 LifeStatsGrid_GetColumnCount(s32);
extern "C" void *ScrollStepList_Create(void *);
extern "C" void *TableLayout_Create(u8 *);
extern "C" void *ScrollStepList_Add(void *, void *);
extern "C" void Math_CopyVec4_F118(void *);
struct Lookup4D0774 : VCls1C_4CC {
    virtual void vf20();
    virtual void *vf24(u16);
};

extern "C" Unk4CF644 *PageScrollList_New(void *, void *, int);
extern "C" s32 LifeStatsGrid_CanScroll(void *);
extern "C" void PageScrollList_Init(void *, int, u32, void *);
extern "C" void ScrollListBase_SetExtraRows(void *, int);
extern "C" void ScrollListBase_AddScrollBar(void *, int);
extern "C" void *ScrollListBase_GetLayerNode(void *, int);
extern "C" void ScrollListBase_SetScrollBarVisible(void *, int);
extern "C" void PageScrollList_SetWrapFade(void *, int);
extern "C" void *ScrollStepList_GetPoint(void *, void *);
extern "C" int ColumnWidthList_Add(void *, f32 *);
extern "C" void ColumnStyleList_Add(void *);
extern "C" u8 *LifeStatsCells_New(void *, Layout4D0774 *);
extern "C" void ScrollListBase_AddRowNode(void *, void *, int);
extern "C" void *Math_SetPoint(void *, f32, f32);
extern "C" void PageScrollList_SetClipRect(void *, void *);
extern "C" void PageScrollList_UpdateVisibleRows(void *, f32);
extern "C" VCls1C_4CC *ScrollList_New(void *, void *, int);
extern "C" void ScrollListBase_SetCullAxes(void *, int);
extern "C" void ColumnWidthList_ClearAll(void *);
extern "C" void ColumnStyleList_ClearAll(void *);
extern "C" void *fn_1_4D7970(u8 *);
extern "C" void ColumnWidthList_GetAt(void *, u32);
extern "C" void Pane_SetClipping(void *, int);
extern "C" Obj4CD330 *CursorFrame_New(void *, int);
extern "C" void CursorFrame_SetKind(void *, int);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void ScrollList_Init(void *, void *, void *, void *, u8, u32, int);
extern "C" void ScrollList_SetCursorStill(void *, int);
extern "C" void ScrollList_SetAutoRefresh(void *, int);
extern "C" void ScrollListBase_SetClipRect(void *, void *, int);
extern "C" void ScrollList_ShowScrollBar(void *, int);
extern "C" void *Picture_AddEmpty(s32);
extern "C" s32 *LifeStatsClubList_GetAt(void *, u32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void PanelPictureList_Append(void *, void **);
extern "C" int LifeStatsClubList_GetCount(int *);
extern "C" void *LifeStats_CopyMatchupList(void *, s32);
extern "C" u16 *fn_1_87ED4(void *, u32);
extern "C" u16 *LifeStats_GetVersusPlayer(u16);
extern "C" void *PlayerNameCard_New(void *);
extern "C" void PlayerNameCard_ShowPlayer(void *, u16);
extern "C" void PlayerNameCard_ShowTeam(void *, void *);
extern "C" void PlayerNameCard_PlaceParts(void *, int, s32 *);
extern "C" void LifeStatsIconList_Add(void);
extern "C" s32 fn_1_873A4(void *);
extern "C" void *IdList_Destroy(void *, int);
extern "C" u8 *PlayerNumberList_GetSlot(void *, u32);
extern "C" int PlayerNumberList_GetCount(int *);
extern "C" s32 LifeStatsGrid_HasTotalRow(void *);
extern "C" s32 LifeStatsGrid_HasCareerRow(void *);
extern "C" void *LifeStatsGrid_GetColumn(void *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Math_CopyPoint(void *, s32);
extern "C" void Pane_AddPosXY(void *, f32, f32);
extern "C" void *NumberText_Create(void *, int, int);
extern "C" void NumberText_SetAlign(void *, int);
extern "C" void Life_GetSeasonStat(void *, void *);
extern "C" void LifeStats_GetTotalUpTo(void *, void *);
extern "C" s32 LifeStats_IsStatKnown(u32, int);
extern "C" void Life_GetMinorsStat(void *);
extern "C" s32 LifeStats_GetScoringRunnersStat(s32, s32);
extern "C" s32 LifeStats_GetScoringRunnersStatUpTo(u32, s16);
extern "C" void *Life_FindClubIndex(u8);
extern "C" s32 LifeStats_GetVersusClubStat(u32, void *, void *);
extern "C" s32 LifeStats_GetVersusClubStatUpTo(u32, void *, void *);
extern "C" s32 LifeStats_GetVersusPlayerStat(u32, void *);
extern "C" s32 LifeStats_GetAllStarStat(u32, void *);
extern "C" s32 LifeStats_GetWorldSeriesStat(u32, void *);
extern "C" s32 LifeStats_GetPostseasonStat(u32, void *);
extern "C" s32 LifeStats_GetLastFiveStat(u32);
extern "C" void LifeStatsTable_WriteNumber(void *, s32, s32);
extern "C" void NumberTextList_Add(void);
extern "C" void RowWidget_PlaceNumber(void *, u32, void *, u8);
extern "C" void Vec_SubtractSelf(void *, void *);
extern "C" void *LifeTextFrame_New(void *, s32, s32, s32);
extern "C" void LifeTextFrame_SetLineCount(void *, s32);
extern "C" void LifeStatsGrid_ShowVisibleCells(void *);
extern "C" void LifeStatsGrid_ShowColumnHelp(void *);
extern "C" void *TableLayout_Destroy(void *, int);
extern "C" void fn_1_D8C84(void *, int);

typedef int (*AppendWidth4D0774)(void *, const f32 &);
typedef f32 *(*ColumnWidth4D0774)(void *, u32);
typedef void (*SetNode4D0774)(void *, int);
typedef int (*GetMode4D0774)(void *);
typedef void (*SetPosition4D0774)(void *, f32, f32);
typedef void (*CopyPoint4D0774)(void *, void *);

#pragma cplusplus reset

void *ColumnWidthList_DestroyBase(void *, int);

void *ColumnStyleList_DestroyBase(void *, int);

void *ScrollStepList_Append(void *, void *);
void *ScrollStepList_FindEntry(void *, void *);
int ColumnWidthList_Append(void *, f32 *);

int ColumnStyleList_Append();
s32 *ColumnWidthList_FindEntry(void *, u32);

s32 *LifeStatsClubList_FindEntry(void *, u32);

int LifeStatsIconList_Append();
int NumberTextList_Append();

#pragma cplusplus on

#pragma cplusplus reset

extern void *LifeStats_CopyMatchupList(void *, s32);
extern s32 fn_1_873A4(void *);
extern void *IdList_Destroy(void *, int);
extern int PlayerNumberList_GetCount(int *);
extern int LifeStatsClubList_GetCount(int *);

#pragma cplusplus on
extern "C" void NumberTextList_GetAt(void *arg0);
#pragma fp_contract off
#pragma dont_inline on
class V4D2130 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct S4D2130 {
    u8 pad0[0x120];
    void *col[2];
    u8 list[0x5AC - 0x128];
    u8 list2[0x970 - 0x5AC];
    void *first;
    void *unk974;
    void *second;
    u8 u97C, u97D, u97E, u97F;
    u8 pad980[4];
    u32 rows;
    u32 cols;
    s32 unk98C;
    u8 pad990[0x13];
    u8 m;
    u8 n;
};
extern "C" {
}
#define W4D2130(g, j) (((f32 *(*)(void *, u32))ColumnWidthList_GetAt)((u8 *)((void *(*)(void *))fn_1_4D7970)(g) + 0xC, j))
static inline void Vis4D2130(void **o, s32 v) { ((V4D2130 *)*o)->v10(v); }
void *ScrollListBase_GetIndex(void *);
extern void *ScrollListBase_GetPrevIndex(void *arg0);
extern s32 ScrollList_GetVisibleSlot(void *arg0);
extern void Math_CopyRect(f32 *__restrict arg0, f32 *__restrict arg1);
extern void ScrollListBase_GetClipRect(void *arg0);
extern s32 PageScrollList_CalcScrollDistance(void *arg0, s32 arg1);
extern int NumberTextList_GetSize(void *arg0);
extern void *PanelPictureList_At(void *arg0, void *arg1);

#undef W4D2130
#pragma dont_inline reset
#pragma fp_contract reset
#pragma cplusplus reset


void NumberTextList_GetSlot(void *);
int LifeStatsClubList_Append();
void *ScrollListBase_GetIndex(void *);
void *LifeStatsGrid_GetColumn(void *, void *);
void *StatText_Get(int, void *);
void LifeTextFrame_SetLine(void *, void *, int);
void Math_CopyVec4_F118(void *);
int ScrollStepList_AddBlock(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma switch_tables off
extern void *LifeStats_GetAllStar(s32);
extern void *LifeStats_GetPostseason(s32);
extern void *LifeStats_GetWorldSeries(s32);
extern s32 LifeStatLine_IsPlayed(void *);

#pragma switch_tables reset

extern u8 lbl_1_data_15AD8[12];
void *ScrollStepList_Init(void *);
void *ScrollStepList_InitBlock(void *);

extern u8 lbl_1_data_13F278[12];
void *LifeStatsClubList_Init(void *);
void *LifeStatsClubList_InitBlock(void *);

int LifeStatsClubList_Clear(void *);
void *LifeStatsClubList_DestroyBlock(void *, s32);

s32 *LifeStatsClubList_FindEntry(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_13F290[12];
void *LifeStatsIconList_Init(void *);
void *LifeStatsIconList_InitBlock(void *);

int LifeStatsIconList_Clear(void *);
void *LifeStatsIconList_DestroyBlock(void *, s32);

s32 *LifeStatsIconList_FindEntry(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

void *Memory_NewInHeap(s32, s32);
void *NumberTextChunk_Create(void *);
int NumberTextList_AddBlock(void *arg0);

extern u8 lbl_1_data_13F2D8[12];
void *ColumnStyleList_Init(void *);
void *ColumnStyleList_InitBlock(void *);

int ColumnStyleList_Clear(void *);
void *ColumnStyleList_DestroyBlock(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_13F2F0[12];
void *ColumnWidthList_Init(void *);
void *ColumnWidthList_InitBlock(void *);

int ColumnWidthList_Clear(void *);
void *ColumnWidthList_DestroyBlock(void *, s32);

int ColumnWidthList_AddBlock(void *);
#pragma cplusplus on
struct Ring4D358C {
    s32 pad0;
    s32 count;
    s32 pad8;
    s32 pos;
    s32 pad10;
    s32 pad14;
    f32 *buf;
};

#pragma cplusplus reset
s32 *ColumnWidthList_FindEntry(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_13F2FC[3];

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_13F2E4[3];

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_13F29C[3];

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_13F284[3];

s32 Match_GetSideOf(void *);
s32 Match_GetSide(s32);

extern s32 Season_GetYearIndex(void);
s32 Life_IsPitcher(void);
void LifeStatsKeeper_AddPitching(void *, char *, void *, s32);
void LifeStatsKeeper_AddBatting(void *, char *, const u8 *, s32);
s32 Life_GetSeasonStats(void);
void LifeStats_SetSeason(s32, s32);
s32 LifeSeason_IsSkipping(void);
void LifeDifficulty_AddMatch(void *, u8 *, u8 *);
void LifeStats_UpdateStreaks(void *, void *, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Season_GetYearIndex(void);
extern s32 LifeStatPair_Create(s32 arg0);
extern void *LifeStats_GetAllStar(s32);
extern void LifeStats_SetAllStar(s32, void *);
s32 Life_IsPitcher(void);
void LifeStatLine_Load(void *arg0, void *arg1);
void LifeStatLine_AddPitchingCounts(void *arg0, void *arg1, const Unk4D42DC *arg2);
void LifeStatLine_AddPitchingResult(void *arg0, void *arg1, const Unk4D42DC *arg2);
extern void *LifeStats_GetPostseason(s32);
extern void LifeStats_SetPostseason(s32, void *);
void LifeStatLine_AddBatting(void *arg0, void *arg1, const u8 *arg2);
extern void LifeStatsKeeper_ReviewDay(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma scheduling off

extern void *LifeStats_GetWorldSeries(s32);
extern void LifeStats_SetWorldSeries(s32, void *);
#pragma scheduling on

extern void *MatchTeam_GetSeasonTeam(void *);
extern s32 Player_IsUsed(void *);
extern void *LifeStats_GetMinors(void);
extern void SeasonStats_StorePlayer(void *, void *);
extern void LifeStats_SetMinors(void *);
extern void Life_AddMinorsMatches(s32);
extern void *LifeStats_GetVersusClub(s32, void *);
extern void LifeStats_SetVersusClub(s32, void *, void *);
extern void LifeStatPair_Clear(void *);
extern void LifeStats_AddRecentMatch(void *);
extern u16 *Match_GetPlayer(s32, s32);
extern u8 *LifeStats_FindVersusPlayer(u32);
extern void LifeStatsKeeper_AddOwnTurn(void *, void *, int, int);
extern s32 Match_CountPlateAppearances(s32);
extern u8 *Match_GetPlateAppearance(s32, s32);
void LifeStatsKeeper_AddRivalTurn(void *arg0, void *arg1, int arg2);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling off

int Math_GetSmallerUnsigned(int, int);
void LifeStatLine_AddAtBats(void *, int);
void LifeStatLine_AddHits(void *, int);
void LifeStatLine_AddHomers(void *, int);
void LifeStatLine_AddRunsBattedIn(void *, int);
void LifeStatLine_SetPlayed(void *, int);
int AtBatResult_IsAtBat(u8);
int AtBatResult_IsHit(u8);
int AtBatResult_IsHomeRun(u8);
int AtBatResult_IsStrikeout(u8);
void LifeStatLine_AddRivalAtBats(void *, int);
void LifeStatLine_AddHitsAllowed(void *, int);
void LifeStatLine_AddHomersAllowed(void *, int);
void LifeStatLine_AddStrikeouts(void *, int);

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

void LifeStatLine_AddLosses(void *, int);

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
typedef struct { u8 pad0[1]; u8 p : 4; u8 x : 1; u8 q : 2; u8 y : 1; } B4D4AAC;
typedef struct { u8 a; u8 pad1; u8 c; u8 pad3[2]; u8 e; u16 code; f32 f8; f32 fc; } R4D4AAC;

#pragma function_align 4
/* Keeps what the MLB Life player did in today's match, with the score and where his pitches went. */
void Life_KeepDayStats(void * self, void * a, void * b_, void * c_, s32 d) {
    void fn_1_4D4F18(u8 *arg0, s8 arg1);
    void fn_1_4D4EDC(u8 *arg0, s32 arg1);
    void fn_1_4D4E9C(u8 *arg0, s32 arg1);
    void fn_1_4D4E40(u8 *arg0, s32 arg1, s32 arg2);
    void fn_1_4D4ED8(void);
    extern u8 gMatch[];
    s32 Life_GetDayStats();
    u8 *t;
    u8 *g;
    s32 team;
    s32 i;
    s32 n;
    s32 cnt;

    g = ((u8 *(*)(void *))Life_GetDayStats)(self);
    team = Match_GetSideOf(((u8 *)c_));
    t = (u8 *)Match_GetSide(team != 1);
    if (*(u8 **)(*(u8 **)gMatch + 0x78) == ((u8 *)c_)) {
        g[0xc0] = 1;
    } else if (*(u8 **)(*(u8 **)gMatch + 0x7c) == ((u8 *)c_)) {
        g[0xc0] = 0;
    } else {
        g[0xc0] = 2;
    }
    g[0xc1] = ((u8 *)c_)[0x803];
    g[0xc2] = t[0x803];
    for (i = 0; i < 21; i++) {
        if (t[0x806 + i] == 0xff) {
            break;
        }
        g[0xc3 + i] = t[0x806 + i];
    }
    Stats_CopyBatting(g, a);
    Stats_CopyPitching(g + 0x5c, ((u8 *)b_));
    n = Match_CountPlateAppearances(team);
    cnt = 0;
    for (i = 0; i < n; i++) {
        u8 *p = Match_GetPlateAppearance(team, i);
        if (p[5] == 0xff) {
            break;
        }
        if (p[0] == d) {
            g[0xb8 + cnt] = p[2];
            cnt++;
        }
    }
    if (LifeSeason_IsSkipping() == 0) {
        u8 *e = g + 0x8c;
        if (Life_IsPitcher()) {
            if (((B4D4AAC *)((u8 *)b_))->x && ((B4D4AAC *)((u8 *)b_))->y && ((u8 *)b_)[0xc] == 0 && t[0x886] == 0) {
                g[0x9c] = 1;
            }
            n = Match_CountPitchLog(team);
            for (i = 1; i <= (u16)n; i++) {
                R4D4AAC *r = (R4D4AAC *)Match_GetPitchLogEntry(team, i);
                if (r->a == d) {
                    fn_1_4D4E40(e, r->c, 1);
                    if (4.3173904f <= r->fc && r->fc <= 6.3173904f) {
                        fn_1_4D4E9C(e, 1);
                    }
                    if (((f32 (*)(f32))fn_1_4D4ED8)(r->f8) < 1.5f && ((f32 (*)(f32))fn_1_4D4ED8)(r->fc - 10.26739f) < 1.5f) {
                        fn_1_4D4EDC(e, 1);
                    }
                    switch (r->code) {
                    case 0:
                    case 9:
                    case 0x12:
                    case 0x6f:
                        fn_1_4D4F18(e, -1);
                        break;
                    case 0x64:
                        fn_1_4D4F18(e, 1);
                        break;
                    }
                }
            }
        }
    }
}
#pragma function_align reset


extern void Math_GetAbsoluteFloat(void);

void fn_1_4D4E40(u8 *arg0, s32 arg1, s32 arg2) {
    arg0[arg1] = Math_GetSmallerInt(arg0[arg1] + arg2, 255);
}

#pragma dont_inline reset
#pragma dont_inline on
int Math_GetSmallerInt(int a, int b);
int Math_GetSmallerInt(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}

void fn_1_4D4E9C(u8 *arg0, s32 arg1) {
    arg0[0xD] = Math_GetSmallerInt(arg0[0xD] + arg1, 255);
}

void fn_1_4D4ED8(void) {
    Math_GetAbsoluteFloat();
}

void fn_1_4D4EDC(u8 *arg0, s32 arg1) {
    arg0[0xE] = Math_GetSmallerInt(arg0[0xE] + arg1, 255);
}

void fn_1_4D4F18(u8 *arg0, s8 arg1) {
    arg0[0xF] = Math_ClampIntInRange(-128, (s8)arg0[0xF] + arg1, 128);
}

int Math_GetLargerInt_4B87CC(int a, int b);
int Math_ClampIntInRange(int lo, int hi, int v) {
    return Math_GetLargerInt_4B87CC(Math_GetSmallerInt(v, hi), lo);
}

#pragma dont_inline reset
#pragma dont_inline on
void fn_1_4A5784();
int LifeStats_GetStreaks();
s32 Life_IsPitcher(void);
int fn_1_4BA8B0();
void fn_1_4D52A8(Unk4A6BB8* arg0, s32 arg1);
void LifeStreaks_AddWinStreak(unsigned int *arg0, int arg1);
void LifeStreaks_SetLossStreak(unsigned int *arg0, int arg1);
void LifeStreaks_SetWinStreak(unsigned int *arg0, int arg1);
void LifeStreaks_AddLossStreak(unsigned int *arg0, int arg1);
void fn_1_4D5368(unsigned int *arg0, int arg1);
void fn_1_4D53B0(unsigned int *arg0, int arg1);
void fn_1_4D53F8(unsigned int *arg0, int arg1);
void LifeStreaks_SetHomerStreak(unsigned int *arg0, int arg1);
void LifeStreaks_AddHomerStreak(unsigned int *arg0, int arg1);
void LifeStreaks_AddTwoHomerGames(void *arg0, int arg1);
void LifeStreaks_AddThreeHomerGames(unsigned int *arg0, int arg1);
void fn_1_4D5528(unsigned int *arg0, int arg1);
void fn_1_4D5570(unsigned int *arg0, int arg1);
void LifeStreaks_AddMultiHitGames(unsigned int *arg0, int arg1);
void LifeStreaks_Copy(s32 *__restrict arg0, s32 *__restrict arg1);
typedef struct F4D4F98 { u8 f80 : 1; u8 x : 3; u8 f08 : 1; u8 f04 : 1; u8 f02 : 1; u8 f01 : 1; } F4D4F98;
#define Q4D4F98 ((F4D4F98 *)(q + 1))
/* Updates the streaks and counts of the career: wins, homers, matches with two homers, perfect innings. */
void LifeStats_UpdateStreaks(void * unused_, void * p_, void * q_) {
    extern u8 gMatch[];
    s32 unused = (s32)unused_;
    u8 * p = (u8 *)p_;
    u8 * q = (u8 *)q_;
    void *x = (void *)LifeStats_GetStreaks();
    LifeStreaks_Copy((s32 *)fn_1_4BA8B0(), x);
    if (*(s32 *)(*(u8 **)gMatch + 0x78) != 0) {
        fn_1_4A5784(x, 0);
    } else {
        fn_1_4A5784(x, 1);
        return;
    }
    if (Life_IsPitcher() != 0) {
        fn_1_4D52A8(x, Q4D4F98->f80 != 0);
        if (Q4D4F98->f08) {
            LifeStreaks_AddWinStreak(x, 1);
            LifeStreaks_SetLossStreak(x, 0);
        } else if (Q4D4F98->f04) {
            LifeStreaks_SetWinStreak(x, 0);
            LifeStreaks_AddLossStreak(x, 0);
        }
        if (Q4D4F98->f08 && Q4D4F98->f02 && q[0xB] == 0 && q[0xC] == 0) {
            fn_1_4D5368(x, 1);
        }
        if (Q4D4F98->f08 && Q4D4F98->f02) {
            s32 i;
            s32 mask = 0;
            for (i = 0; i < *(u8 *)*(u8 **)gMatch; i++) {
                mask |= 1 << i;
            }
            if (*(u32 *)(q + 0x2C) == (u32)(mask << 1)) {
                fn_1_4D53B0(x, 1);
                fn_1_4D53F8(x, 1);
            }
        }
    } else {
        fn_1_4D52A8(x, p[0x36] != 0);
        if (p[0xA] == 0) {
            LifeStreaks_SetHomerStreak(x, 0);
        } else {
            LifeStreaks_AddHomerStreak(x, 1);
        }
        if (p[0xA] >= 2) LifeStreaks_AddTwoHomerGames(x, 1);
        if (p[0xA] >= 3) LifeStreaks_AddThreeHomerGames(x, 1);
        if (((F4D4F98 *)(p + 0x33))->f80) {
            fn_1_4D5528(x, 1);
            fn_1_4D5570(x, 1);
        }
        if (p[7] >= 2) LifeStreaks_AddMultiHitGames(x, 1);
    }
}
#pragma dont_inline reset


void *LifeSeason_GetDifficultyRecord(void);
s32 Life_IsPitcher(void);
s32 Life_GetPlayerTeam(void);
s32 Season_HasGamesNow(void *);
void *Season_GetCalendar(void);
void Schedule_StoreMatchScore(void);
void Life_UpdateTeamMood(void *, void *, void *);
typedef int Amt;
void LifeDifficulty_AddOuts(u16 *p, Amt d);
void LifeDifficulty_AddEarnedRuns(u16 *p, Amt d);
void LifeDifficulty_AddAtBats(void *, u16);
void LifeDifficulty_AddHits(void *, u8);

void fn_1_4D52A8(Unk4A6BB8* arg0, s32 arg1) {
    arg0->unk0_0 = arg1;
}

void LifeStreaks_AddWinStreak(unsigned int *arg0, int arg1) { struct { unsigned int pre:20; unsigned int a:7; unsigned int rest:5; } *p = (void *)(arg0 + 2); p->a = Math_GetSmallerUnsigned(p->a + arg1, 99); }

extern int Math_GetSmallerUnsigned(int, int);
void LifeStreaks_SetLossStreak(unsigned int *arg0, int arg1) { struct { unsigned int a:7; unsigned int rest:25; } *p = (void *)(arg0 + 3); p->a = arg1; }

void LifeStreaks_SetWinStreak(unsigned int *arg0, int arg1) { struct { unsigned int pre:20; unsigned int a:7; unsigned int rest:5; } *p = (void *)(arg0 + 2); p->a = arg1; }

void LifeStreaks_AddLossStreak(unsigned int *arg0, int arg1) { struct { unsigned int a:7; unsigned int rest:25; } *p = (void *)(arg0 + 3); p->a = Math_GetSmallerUnsigned(p->a + arg1, 99); }

void fn_1_4D5368(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 4); p->b = Math_GetSmallerUnsigned(p->a + arg1, 999); }

void fn_1_4D53B0(unsigned int *arg0, int arg1) { struct { unsigned int a:7; unsigned int b:7; unsigned int c:18; } *p = (void *)(arg0 + 3); p->b = Math_GetSmallerUnsigned(p->b + arg1, 99); }

void fn_1_4D53F8(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)(arg0 + 4); p->b = Math_GetSmallerUnsigned(p->b + arg1, 999); }

void LifeStreaks_SetHomerStreak(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 1); p->a = arg1; }

void LifeStreaks_AddHomerStreak(unsigned int *, int);
void LifeStreaks_AddHomerStreak(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 1); p->a = Math_GetSmallerUnsigned(p->a + arg1, 999); }

void LifeStreaks_AddTwoHomerGames(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)((u32 *)arg0 + 1);
    p->b = Math_GetSmallerUnsigned(p->b + arg1, 999);
}

void LifeStreaks_AddThreeHomerGames(unsigned int *, int);
void LifeStreaks_AddThreeHomerGames(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)(arg0 + 1); p->b = Math_GetSmallerUnsigned(p->b + arg1, 999); }

void fn_1_4D5528(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 2); p->a = Math_GetSmallerUnsigned(p->a + arg1, 999); }

void fn_1_4D5570(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 4); p->a = Math_GetSmallerUnsigned(p->a + arg1, 999); }

void LifeStreaks_AddMultiHitGames(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 2); p->b = Math_GetSmallerUnsigned(p->b + arg1, 999); }

void LifeStreaks_Copy(s32 *__restrict arg0, s32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
    arg0[4] = arg1[4];
    arg0[5] = arg1[5];
    arg0[6] = arg1[6];
    arg0[7] = arg1[7];
    arg0[8] = arg1[8];
}

/* After each match of his team, changes the mood of the team. */
void Life_NoteTeamMatch(void *a, u8 *b, u8 *c, void *d) {
    s32 t;
    Schedule_StoreMatchScore();
    if (Season_HasGamesNow(Season_GetCalendar()) != 0) {
        t = Life_GetPlayerTeam();
        if (t == b[3]) {
            Life_UpdateTeamMood(b, c, d);
        } else if (t == c[3]) {
            Life_UpdateTeamMood(b, c, d);
        }
    }
}

/* Adds the match to the numbers that decide the automatic difficulty. */
void LifeDifficulty_AddMatch(void *a, u8 *b, u8 *c) {
    if (Life_IsPitcher() != 0) {
        LifeDifficulty_AddOuts(LifeSeason_GetDifficultyRecord(), c[8]);
        LifeDifficulty_AddEarnedRuns(LifeSeason_GetDifficultyRecord(), c[10]);
    } else {
        LifeDifficulty_AddAtBats(LifeSeason_GetDifficultyRecord(), (u16)(b[6] - (b[16] + b[15] + (b[13] + b[14]))));
        LifeDifficulty_AddHits(LifeSeason_GetDifficultyRecord(), b[7]);
    }
}

void *LifeSeason_GetDifficultyRecord(void);
s32 Life_IsPitcher(void);
s32 Life_GetPlayerTeam(void);
s32 Season_HasGamesNow(void *);
void *Season_GetCalendar(void);
void Schedule_StoreMatchScore(void);
void Life_UpdateTeamMood(void *, void *, void *);
void LifeDifficulty_AddOuts(u16 *p, Amt d);
void LifeDifficulty_AddEarnedRuns(u16 *p, Amt d);
void LifeDifficulty_AddAtBats(void *, u16);
void LifeDifficulty_AddHits(void *, u8);
void LifeDifficulty_AddOuts(u16 *p, Amt d) {
    p[2] = Math_GetSmallerInt(p[2] + d, 999);
}

void LifeDifficulty_AddEarnedRuns(u16 *p, Amt d) {
    p[3] = Math_GetSmallerInt(p[3] + d, 999);
}

void LifeDifficulty_AddAtBats(void *p, u16 d) {
    ((u16 *)p)[2] = Math_GetSmallerInt(((u16 *)p)[2] + d, 999);
}

void LifeDifficulty_AddHits(void *p, u8 d) {
    ((u16 *)p)[3] = Math_GetSmallerInt(((u16 *)p)[3] + d, 999);
}
typedef struct { u8 pad0; u8 p0 : 4; u8 f4 : 1; u8 f5 : 1; u8 f6 : 1; u8 p7 : 1; u8 g0 : 1; u8 g1 : 1; u8 g2 : 6; } A4D5868;
extern s32 Random_GetBelow(s32);
extern s32 Life_IsPitcher(void);
extern s32 Life_IsPlayerInMinors(void);
/* Gives or takes fans by how he played today; half in the minors. */
void Life_WinFans(void * arg0, void * a_, void * b_) {
    s32 Life_AddFans();
    s32 Life_GetDayStats();
    A4D5868 * a = (A4D5868 *)a_;
    u8 * b = (u8 *)b_;
    s32 x = Random_GetBelow(10);
    if (Life_IsPitcher() != 0) {
        if (a->f4) {
            x += 500;
        }
        if (a->f5) {
            x -= 300;
        }
        if (a->g1) {
            x += 200;
        }
        if (a->g0) {
            x += 400;
        }
        if (a->f6) {
            x += 300;
        }
        x += ((u8 *)a)[0x10] * 20;
        x -= (((u8 *)a)[0x11] + ((u8 *)a)[0x12]) * 20;
        x += ((u8 *)a)[8] * 10;
        x -= ((u8 *)a)[0xA] * 10;
    } else {
        u8 c = b[7];
        u16 n;
        x += c * 50;
        x += b[0xB] * 50;
        x += b[0xA] * 100;
        n = b[6] - ((b[0x10] + b[0xF]) + (b[0xD] + b[0xE]));
        if (n != 0) {
            u16 t = (u16)Stats_CalcAverage(n, c);
            if (t < 1) {
                x -= n * 30;
            } else if (t < 250) {
                x -= n * 10;
            } else if (t < 300) {
            } else if (t < 501) {
                x += c * 20;
            } else if (t < 1000) {
                x += c * 40;
            } else if (t == 1000) {
                x += c * 80;
            }
        }
    }
    if (Life_IsPlayerInMinors() != 0) {
        x /= 2;
    }
    *(s32 *)(((u8 *(*)(s32))Life_GetDayStats)(((s32 (*)(s32))Life_AddFans)(x)) + 0xD8) = x;
}

#pragma opt_optimizecontrolflow off
extern s32 LifeSeason_IsSkipping(void);
extern void *LifeSeason_GetDifficultyRecord(void);
extern s32 Life_IsPitcher(void);
extern s32 Life_IsPlayerInMinors(void);
extern s32 Season_GetMonth(void *);
extern void *Season_GetCalendar(void);
extern u32 LifeSettings_GetAutoDifficulty(u32 *);
extern void LifeDifficulty_AddMatchCount(u8 *, s32);
extern u8 LifeDifficulty_GetMatchCount(u8 *);
extern void LifeDifficulty_SetMatchCount(u8 *, s32);
extern u16 LifeDifficulty_GetOuts(u16 *);
extern u16 LifeDifficulty_GetEarnedRuns(u16 *);
extern u16 LifeDifficulty_GetAtBats(u16 *);
extern u16 LifeDifficulty_GetHits(u16 *);
extern void LifeDifficulty_AddLevel(u8 *, s8);
/* Makes the matches harder or easier by themselves, looking at his last matches. */
void LifeDifficulty_Adjust(void * unused0) {
    void LifeDifficulty_ResetCounts(u8 *arg0);
    void LifeDayFlags_SetDifficultyDown(Unk4A6BB8* arg0, s32 arg1);
    s32 LifeDay_GetFlags();
    void LifeDayFlags_SetDifficultyUp(UnkFlags40A9 *arg0, s32 arg1);
    void LifeDifficulty_Apply(void *arg0, s32 side, s32 level);
    s32 LifeSeason_GetSettings();

    u32 a;
    u32 r;
    s32 need;
    s32 delta;
    u32 *list;
    u8 *p;
    s32 day;

    delta = 0;
    list = (u32 *)LifeSettings_GetAutoDifficulty(((u32 *(*)(void))LifeSeason_GetSettings)());
    if (list != 0 && LifeSeason_IsSkipping() == 0 && Life_IsPlayerInMinors() == 0) {
        day = Season_GetMonth(Season_GetCalendar());
        if (day < 4 || day > 9) {
            return;
        }
        p = LifeSeason_GetDifficultyRecord();
        {
            s32 hit = Life_IsPitcher();
            need = 25;
            if (hit != 0) {
                need = 10;
            }
        }
        LifeDifficulty_AddMatchCount(LifeSeason_GetDifficultyRecord(), 1);
        if (LifeDifficulty_GetMatchCount(LifeSeason_GetDifficultyRecord()) >= need) {
            LifeDifficulty_SetMatchCount(LifeSeason_GetDifficultyRecord(), 0);
            need = LifeDifficulty_GetLevel(p);
            if (Life_IsPitcher() != 0) {
                r = (u16)Stats_CalcEra(LifeDifficulty_GetOuts((u16 *)p), LifeDifficulty_GetEarnedRuns((u16 *)p));
                if (r > 400) {
                    delta = -1;
                } else if (r < 300) {
                    delta = 1;
                }
            } else {
                r = 0;
                if (LifeDifficulty_GetAtBats((u16 *)p) != 0) {
                    a = LifeDifficulty_GetHits((u16 *)p);
                    r = Stats_CalcAverage(LifeDifficulty_GetAtBats((u16 *)p), a);
                }
                if ((u16)r < 250) {
                    delta = -1;
                } else if ((u16)r > 350) {
                    delta = 1;
                }
            }
            if (delta != 0) {
                LifeDifficulty_AddLevel(p, delta);
                if ((u8)need < (u8)LifeDifficulty_GetLevel(p)) {
                    ((s32 (*)())LifeDayFlags_SetDifficultyUp)(((s32 (*)())LifeDay_GetFlags)(), 1);
                } else if ((u8)need > (u8)LifeDifficulty_GetLevel(p)) {
                    ((s32 (*)())LifeDayFlags_SetDifficultyDown)(((s32 (*)())LifeDay_GetFlags)(), 1);
                }
                {
                    u32 lv = LifeDifficulty_GetLevel(p);
                    ((void (*)(void *, void *, u8))LifeDifficulty_Apply)(((void *(*)(void))LifeSeason_GetSettings)(), list, lv);
                }
            }
            LifeDifficulty_ResetCounts(p);
        }
    }
}
#pragma opt_optimizecontrolflow reset


void LifeDifficulty_AddMatchCount(u8 *arg0, s32 arg1) {
    arg0[1] = Math_GetSmallerInt(arg0[1] + arg1, 255);
}

u8 LifeDifficulty_GetMatchCount(u8 *arg0) {
    return arg0[1];
}

s32 Math_GetSmallerU8_4BC620(s32 a, s32 b);
int Math_ClampIntInRange_4D5D10(int lo, int hi, int v);

void LifeDifficulty_SetMatchCount(u8 *arg0, s32 arg1) {
    arg0[1] = Math_GetSmallerU8_4BC620(arg1, 255);
}

u16 LifeDifficulty_GetOuts(u16 *arg0) {
    return arg0[2];
}

u16 LifeDifficulty_GetEarnedRuns(u16 *arg0) {
    return arg0[3];
}

u16 LifeDifficulty_GetAtBats(u16 *arg0) {
    return arg0[2];
}

u16 LifeDifficulty_GetHits(u16 *arg0) {
    return arg0[3];
}

void LifeDifficulty_AddLevel(u8 *arg0, s8 arg1) {
    arg0[0] = Math_ClampIntInRange_4D5D10(0, arg0[0] + arg1, 5);
}

int Math_GetLargerInt(int a, int b);
int Math_ClampIntInRange_4D5D10(int lo, int hi, int v) {
    return Math_GetLargerInt(Math_GetSmallerInt_4D5D5C(v, hi), lo);
}

int Math_GetLargerInt(int a, int b) {
    if (a > b) {
        b = a;
    }
    return b;
}

int Math_GetSmallerInt_4D5D5C(int a, int b);
int Math_GetSmallerInt_4D5D5C(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}

void LifeDayFlags_SetDifficultyUp(UnkFlags40A9 *arg0, s32 arg1) {
    arg0->unk0_4 = arg1;
}

void LifeDayFlags_SetDifficultyDown(Unk4A6BB8* arg0, s32 arg1) {
    arg0->unk0_5 = arg1;
}

void LifeDifficulty_ResetCounts(u8 *arg0) {
    arg0[1] = 0;
    ((u16 *)arg0)[2] = 0;
    ((u16 *)arg0)[3] = 0;
}
#pragma use_lmw_stmw on
typedef struct { u8 pad[0x114]; u16 *a; u16 *b; u8 pad2[0x2C - 8]; } S4D5DA4;
/* Writes the career totals of the MLB Life player in the numbers used by the match. */
void Life_FillCareerLine(void *arg0, void *arg1) {
    extern s32 MatchTeam_GetPlayerId(void *, s32);
    s32 i;
    if (((s32 (*)(void *))MatchTeam_GetSeasonTeam)(arg1) != 44) {
        for (i = 0; i < 40; i++) {
            s32 id = MatchTeam_GetPlayerId(arg1, i);
            u16 *a = *(u16 **)((u8 *)arg1 + i * 0x2C + 0x114);
            u16 *b = *(u16 **)((u8 *)arg1 + i * 0x2C + 0x118);
            if ((u16)id == (u16)((s32 (*)())Life_GetPlayerId)()) {
                if (a != 0) {
                    a[0] = ((s32 (*)())Life_GetMinorsStat)(21);
                    a[1] = ((s32 (*)())Life_GetMinorsStat)(3);
                    a[4] = ((s32 (*)())Life_GetMinorsStat)(6);
                    a[5] = ((s32 (*)())Life_GetMinorsStat)(7);
                    a[7] = ((s32 (*)())Life_GetMinorsStat)(17);
                    a[8] = ((s32 (*)())Life_GetMinorsStat)(16);
                    a[9] = ((s32 (*)())Life_GetMinorsStat)(9);
                    a[10] = ((s32 (*)())Life_GetMinorsStat)(18);
                }
                if (b != 0) {
                    b[0] = ((s32 (*)())Life_GetMinorsStat)(42);
                    b[1] = ((s32 (*)())Life_GetMinorsStat)(49);
                    b[2] = ((s32 (*)())Life_GetMinorsStat)(33);
                    b[3] = ((s32 (*)())Life_GetMinorsStat)(34);
                    b[4] = ((s32 (*)())Life_GetMinorsStat)(40);
                    b[10] = ((s32 (*)())Life_GetMinorsStat)(45);
                    b[11] = ((s32 (*)())Life_GetMinorsStat)(44);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset


extern void fn_1_49307C(void *, int);
s32 fn_1_4D5EE4(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_49307C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Gives one of the MLB Life player's numbers for a given season. */
void Life_GetSeasonStat(void *arg0, void *arg1) {
    LifeStats_GetReaders(arg0).f0(arg1);
}

/* Gives one of the MLB Life player's numbers added up to a season. */
void LifeStats_GetTotalUpTo(void *arg0, void *arg1) {
    LifeStats_GetReaders(arg0).f4(arg1);
}

/* Gives one of the MLB Life player's numbers in the minors. */
void Life_GetMinorsStat(void *arg0) {
    ((Fn4D6610RetS (*)(void *))LifeStats_GetReaders)(arg0).f8();
}

/* Gives one of his numbers against a club. */
s32 LifeStats_GetVersusClubStat(u32 arg0, void *arg1, void *arg2) {
    switch (arg0) {
    case 1: case 3: case 6: case 7: case 15: case 33: case 34: case 35: case 40: case 42:
    case 43: case 45: case 46: case 49: case 60: case 61:
        return LifeStats_GetReaders((void *)arg0).fC(arg1, arg2);
    default:
        return 0;
    }
}

s32 LifeStats_GetVersusClubStatUpTo(u32 arg0, void *arg1, void *arg2) {
    switch (arg0) {
    case 1: case 3: case 6: case 7: case 15: case 33: case 34: case 35: case 40: case 42:
    case 43: case 45: case 46: case 49: case 60: case 61:
        return LifeStats_GetReaders((void *)arg0).f24(arg1, arg2);
    default:
        return 0;
    }
}

s32 LifeStats_GetAllStarStat(u32 arg0, void *arg1) {
    switch (arg0) {
    case 1: case 3: case 6: case 7: case 15: case 33: case 34: case 35: case 40: case 42:
    case 43: case 45: case 46: case 49: case 60: case 61:
        return LifeStats_GetReaders((void *)arg0).f10(arg1);
    default:
        return 0;
    }
}

s32 LifeStats_GetPostseasonStat(u32 arg0, void *arg1) {
    switch (arg0) {
    case 1: case 3: case 6: case 7: case 15: case 33: case 34: case 35: case 40: case 42:
    case 43: case 45: case 46: case 49: case 60: case 61:
        return LifeStats_GetReaders((void *)arg0).f14(arg1);
    default:
        return 0;
    }
}

s32 LifeStats_GetWorldSeriesStat(u32 arg0, void *arg1) {
    switch (arg0) {
    case 1: case 3: case 6: case 7: case 15: case 33: case 34: case 35: case 40: case 42:
    case 43: case 45: case 46: case 49: case 60: case 61:
        return LifeStats_GetReaders((void *)arg0).f18(arg1);
    default:
        return 0;
    }
}

/* Gives one of his numbers in the last five matches. */
s32 LifeStats_GetLastFiveStat(u32 arg0) {
    switch (arg0) {
    case 1: case 3: case 6: case 7: case 15: case 33: case 34: case 35: case 40: case 42:
    case 43: case 45: case 46: case 49: case 60: case 61:
        return ((Fn4D6610RetT (*)(void *))LifeStats_GetReaders)((void *)arg0).f1C(5);
    default:
        return 0;
    }
}

extern void LifeTrust_JudgeSpring(void);
extern u8 *LifeStats_GetRecentMatch(u8);
s32 fn_1_4D6294(u32 arg0) {
    switch (arg0) {
    case 1: case 3: case 6: case 7: case 15: case 33: case 34: case 35: case 40: case 42:
    case 43: case 45: case 46: case 49: case 60: case 61: {
        s32 ret = 0;
        u8 i;
        for (i = 0; i < 5; i++) {
            u8 *p = LifeStats_GetRecentMatch(i);
            if (((*(u32 *)(p + 4) >> 2) & 0x3FF) == 0) {
                if (i != 0) {
                    ret = ((Fn4D6610RetT (*)(void *))LifeStats_GetReaders)((void *)arg0).f1C((s16)(i - 1));
                }
                break;
            }
        }
        return ret;
    }
    default:
        return 0;
    }
}

/* Gives one of his numbers against a player. */
s32 LifeStats_GetVersusPlayerStat(u32 arg0, void *arg1) {
    switch (arg0) {
    case 1: case 3: case 6: case 7: case 15: case 33: case 34: case 35: case 40: case 42:
    case 43: case 45: case 46: case 49: case 60: case 61:
        return LifeStats_GetReaders((void *)arg0).f20(arg1);
    default:
        return 0;
    }
}

s32 LifeStats_GetScoringRunnersStat(s32 arg0, s32 arg1) {
    u32 a = *(u32 *)((u8 *)LifeStats_GetSeason(arg1) + 0x60) >> 22;
    u32 b = (*(u32 *)((u8 *)LifeStats_GetSeason(arg1) + 0x60) >> 12) & 0x3FF;
    if (arg0 == 15) {
        return Stats_CalcRate(b, a);
    }
    if (arg0 == 1) {
        return a;
    }
    if (arg0 == 3) {
        return b;
    }
    return 0;
}

#pragma use_lmw_stmw on
#pragma dont_inline off
s32 LifeStats_GetScoringRunnersStatUpTo(u32 arg0, s16 arg1) {
    s32 sum = 0;
    s32 a = 0;
    s32 b = 0;
    if ((s32)arg0 == 15) {
        u8 i;
        for (i = 0; i <= arg1; i++) {
            a += getStat4D63C0(1, i);
            b += getStat4D63C0(3, i);
        }
        sum = Stats_CalcRate(b, a);
    } else {
        u8 i;
        for (i = 0; i <= arg1; i++) {
            sum += getStat4D63C0(arg0, i);
        }
    }
    return sum;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

/* Gives the best number he had in a season so far. */
u32 LifeStats_GetBestSeason(void *arg0, s32 arg1) {
    u32 max = 0;
    u8 i;
    for (i = 0; i <= arg1; i++) {
        if (max < ((Fn4D6610RetU (*)(void *))LifeStats_GetReaders)(arg0).f0(i)) {
            max = ((Fn4D6610RetU (*)(void *))LifeStats_GetReaders)(arg0).f0(i);
        }
    }
    return max;
}

/* Gives the functions that read one kind of number. */
Fn4D6610Ret LifeStats_GetReaders(void *arg0) {
    return gLifeStatReaders[(s32)arg0];
}
#pragma ppc_iro_level 1
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma inline_max_total_size(10000)
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4D6674;
/* colours of the rows, two per style */
extern const s32 rowColors4D6674[10] ;
#pragma cplusplus on
extern "C" extern u8 lbl_1_data_140818[];
extern "C" extern u8 lbl_1_data_140858[];
extern "C" extern u8 lbl_1_data_140864[];
extern "C" extern u8 lbl_1_data_13F1F4[12];
extern "C" extern u8 lbl_1_data_13F1E8[12];
extern "C" void Screen_AttachNode(void *, s32);
extern "C" void Pane_Create(void *);
class Thing4D6674 { public: virtual ~Thing4D6674(); };
/* list of things in linked blocks of 64 */
#define LIST_4D6674(NAME, T, VT, BLOCKVT, OUTERVT) \
struct Block##NAME { \
    void *vt; Block##NAME *next; Block##NAME *prev; T items[64]; \
    void init() { vt = BLOCKVT; prev = this; next = this; } \
}; \
struct Inner##NAME { \
    void *vt; u32 count; s32 blocks; s32 last; Block##NAME head; \
    void init() { vt = VT; count = 0; blocks = 1; last = 0; head.init(); } \
    void clear() { \
        head.prev->next = 0; \
        head.prev = 0; \
        delete (Thing4D6674 *)head.next; \
        head.prev = &head; \
        head.next = &head; \
        count = 0; \
        blocks = 1; \
        last = 0; \
    } \
    bool push(T const &x) { \
        Block##NAME *tail = head.prev; \
        tail->items[last] = x; \
        count++; \
        last++; \
        if (last >= 64) { \
            Block##NAME *b = (Block##NAME *)Memory_NewInHeap(sizeof(Block##NAME), 1); \
            if (b != 0) { \
                b->init(); \
            } \
            if (b == 0) { \
                return false; \
            } \
            b->prev = head.prev; \
            b->next = &head; \
            head.prev->next = b; \
            head.prev = b; \
            blocks++; \
            last = 0; \
        } \
        return true; \
    } \
    T const &at(u32 index) const { \
        const Block##NAME *p; \
        u32 slot = index & 0x3F; \
        u32 block = index >> 6; \
        u32 k; \
        p = &head; \
        for (k = 0; k < block; k++) { \
            p = p->next; \
        } \
        return p->items[slot]; \
    } \
    void copy(const Inner##NAME &other) { \
        clear(); \
        for (u32 i = 0; i < other.count; i++) { \
            push(other.at(i)); \
        } \
    } \
}; \
struct NAME { Inner##NAME list; void *vt; NAME() { vt = OUTERVT; list.init(); } };
LIST_4D6674(Texts4D6674, void *, lbl_1_data_140870, lbl_1_data_14087C, lbl_1_data_140858)
LIST_4D6674(Rows4D6674, void *, lbl_1_data_140888, lbl_1_data_140894, lbl_1_data_140864)
LIST_4D6674(Widths4D6674, f32, lbl_1_data_13F2F0, lbl_1_data_13F2FC, lbl_1_data_13F1F4)
LIST_4D6674(Styles4D6674, s32, lbl_1_data_13F2D8, lbl_1_data_13F2E4, lbl_1_data_13F1E8)
struct Layout4D6674 {
    u8 columns;
    u8 rows;
    f32 width;
    f32 height;
    Widths4D6674 widths;
    Styles4D6674 styles;
    s32 style;
    Vec4D6674 offset;
    s32 flags;
    Layout4D6674() : columns(0), rows(0), height(0.0f) {
        offset.x = offset.y = offset.z = 0.0f;
        offset.w = 1.0f;
    }
    void copy(const Layout4D6674 &o) {
        columns = o.columns;
        rows = o.rows;
        width = o.width;
        height = o.height;
        widths.list.copy(o.widths.list);
        styles.list.copy(o.styles.list);
        style = o.style;
        offset = o.offset;
        flags = o.flags;
    }
};
struct Part4D6674 { void *vt; u8 pad4[0xD8]; Part4D6674(void *table) { Pane_Create(this); vt = table; } };
struct Grid4D6674 : Part4D6674 {
    Rows4D6674 rows;
    void *frame;
    Texts4D6674 texts;
    Layout4D6674 layout;
    Grid4D6674() : Part4D6674(lbl_1_data_140818), frame(0) {}
    static void *operator new(u32 n) { return Memory_NewInHeap(n, 1); }
};
/* makes a grid of rows and columns from its description */

extern "C" void LifeStats_GetSeasonWins(void);
extern "C" void LifeStats_GetSeasonLosses(void);
extern "C" void LifeStats_GetSeasonPitchingGames(void);
extern "C" void LifeStats_GetSeasonStarts(void);
extern "C" void LifeStats_GetSeasonCompleteGames(void);
extern "C" void LifeStats_GetSeasonShutouts(void);
extern "C" void LifeStats_GetSeasonSaves(void);
extern "C" void LifeStats_GetSeasonSaveChances(void);
extern "C" void LifeStats_GetSeasonOuts(void);
extern "C" void LifeStats_GetSeasonHitsAllowed(void);
extern "C" void LifeStats_GetSeasonGamesFinished(void);
extern "C" void LifeStats_GetSeasonEarnedRuns(void);
extern "C" void LifeStats_GetSeasonWalksAllowed(void);
extern "C" void LifeStats_GetSeasonRunnersCaught(void);
extern "C" void LifeStats_GetSeasonPitchingGrounders(void);
extern "C" void LifeStats_GetSeasonPitchingFlies(void);
extern "C" void LifeStats_GetSeasonStrikeouts(void);
extern "C" void LifeStats_GetSeasonHolds(void);
extern "C" void LifeStats_GetSeasonStealsAllowed(void);
extern "C" void LifeStats_GetSeasonHomeRunsAllowed(void);
extern "C" void LifeStats_GetSeasonRunsAllowed(void);
extern "C" void LifeStats_GetSeasonQualityStarts(void);
extern "C" void LifeStats_GetSeasonHitBatters(void);
extern "C" void LifeStats_GetSeasonWildPitches(void);
extern "C" void LifeStats_GetSeasonTotalBasesAllowed(void);
extern "C" void LifeStats_GetSeasonBattersFaced(void);
extern "C" void LifeStats_GetSeasonPitches(void);
extern "C" void LifeStats_GetSeasonLongestSaveStreak(void);
extern "C" void LifeStats_GetSeasonLongestOutRun(void);
extern "C" void LifeStats_GetSeasonGames(void);
extern "C" void LifeStats_GetSeasonRuns(void);
extern "C" void LifeStats_GetSeasonHits(void);
extern "C" void LifeStats_GetSeasonDoubles(void);
extern "C" void LifeStats_GetSeasonTriples(void);
extern "C" void LifeStats_GetSeasonHomeRuns(void);
extern "C" void LifeStats_GetSeasonRunsBattedIn(void);
extern "C" void LifeStats_GetSeasonWalks(void);
extern "C" void LifeStats_GetSeasonSteals(void);
extern "C" void LifeStats_GetSeasonCaughtStealing(void);
extern "C" void LifeStats_GetSeasonBatterStrikeouts(void);
extern "C" void LifeStats_GetSeasonSacrificeFlies(void);
extern "C" void LifeStats_GetSeasonHitByPitch(void);
extern "C" void LifeStats_GetSeasonPitchesSeen(void);
extern "C" void LifeStats_GetSeasonSacrificeBunts(void);
extern "C" void LifeStats_GetSeasonDoublePlays(void);
extern "C" void LifeStats_GetSeasonPlateAppearances(void);
extern "C" void LifeStats_GetSeasonGrounders(void);
extern "C" void LifeStats_GetSeasonFlies(void);
extern "C" void LifeStats_GetSeasonIntentionalWalks(void);
extern "C" void LifeStats_GetSeasonDesignatedHitterStarts(void);
extern "C" void LifeStats_GetSeasonLongestHittingStreak(void);
extern "C" void LifeStats_GetSeasonLongestOnBaseStreak(void);
extern "C" void LifeStats_GetSeasonLongestHitlessRun(void);
extern "C" void LifeStats_GetSeasonFieldingGames(void);
extern "C" void LifeStats_GetSeasonErrors(void);
extern "C" void LifeStats_GetSeasonPutouts(void);
extern "C" void LifeStats_GetSeasonAssists(void);
extern "C" void LifeStats_GetSeasonPassedBalls(void);
extern "C" void LifeStats_GetSeasonFieldStarts(void);
extern "C" void LifeStats_GetSeasonOutsInField(void);
extern "C" void LifeStats_GetSeasonGamesInField(void);
extern "C" void LifeStats_GetSeasonTotalBases(void);
extern "C" void LifeStats_GetSeasonAtBats(void);
extern "C" void LifeStats_CalcSeasonOnBase(void);
extern "C" void LifeStats_CalcSeasonSlugging(void);
extern "C" void LifeStats_CalcSeasonAverage(void);
extern "C" void LifeStats_GetSeasonExtraBaseHits(void);
extern "C" void LifeStats_CalcSeasonStealRate(void);
extern "C" void LifeStats_CalcSeasonGroundFlyRatio(void);
extern "C" void LifeStats_CalcSeasonOps(void);
extern "C" void LifeStats_CalcSeasonEra(void);
extern "C" void LifeStats_CalcSeasonWinRate(void);
extern "C" void LifeStats_CalcSeasonPitchingGroundFlyRatio(void);
extern "C" void LifeStats_CalcSeasonSluggingAgainst(void);
extern "C" void LifeStats_CalcSeasonOnBaseAgainst(void);
extern "C" void LifeStats_CalcSeasonAverageAgainst(void);
extern "C" void LifeStats_CalcSeasonStrikeoutWalkRatio(void);
extern "C" void LifeStats_CalcSeasonWhip(void);
extern "C" void LifeStats_CalcSeasonWalksPerNine(void);
extern "C" void LifeStats_CalcSeasonStrikeoutsPerNine(void);
extern "C" void LifeStats_CalcSeasonHomeRunsPerNine(void);
extern "C" void LifeStats_CalcSeasonQualityStartRate(void);
extern "C" void LifeStats_CalcSeasonRangeFactor(void);
extern "C" void LifeStats_CalcSeasonFieldingPercentage(void);
extern "C" void LifeStats_GetWinsUpTo(void);
extern "C" void LifeStats_GetLossesUpTo(void);
extern "C" void LifeStats_GetPitchingGamesUpTo(void);
extern "C" void LifeStats_GetStartsUpTo(void);
extern "C" void LifeStats_GetCompleteGamesUpTo(void);
extern "C" void LifeStats_GetShutoutsUpTo(void);
extern "C" void LifeStats_GetSavesUpTo(void);
extern "C" void LifeStats_GetSaveChancesUpTo(void);
extern "C" void LifeStats_GetOutsUpTo(void);
extern "C" void LifeStats_GetHitsAllowedUpTo(void);
extern "C" void LifeStats_GetGamesFinishedUpTo(void);
extern "C" void LifeStats_GetEarnedRunsUpTo(void);
extern "C" void LifeStats_GetWalksAllowedUpTo(void);
extern "C" void LifeStats_GetRunnersCaughtUpTo(void);
extern "C" void LifeStats_GetPitchingGroundersUpTo(void);
extern "C" void LifeStats_GetPitchingFliesUpTo(void);
extern "C" void LifeStats_GetStrikeoutsUpTo(void);
extern "C" void LifeStats_GetHoldsUpTo(void);
extern "C" void LifeStats_GetStealsAllowedUpTo(void);
extern "C" void LifeStats_GetHomeRunsAllowedUpTo(void);
extern "C" void LifeStats_GetRunsAllowedUpTo(void);
extern "C" void LifeStats_GetQualityStartsUpTo(void);
extern "C" void LifeStats_GetHitBattersUpTo(void);
extern "C" void LifeStats_GetWildPitchesUpTo(void);
extern "C" void LifeStats_GetTotalBasesAllowedUpTo(void);
extern "C" void LifeStats_GetBattersFacedUpTo(void);
extern "C" void LifeStats_GetPitchesUpTo(void);
extern "C" void LifeStats_GetLongestSaveStreakUpTo(void);
extern "C" void LifeStats_GetLongestOutRunUpTo(void);
extern "C" void LifeStats_GetGamesUpTo(void);
extern "C" void LifeStats_GetRunsUpTo(void);
extern "C" void LifeStats_GetHitsUpTo(void);
extern "C" void LifeStats_GetDoublesUpTo(void);
extern "C" void LifeStats_GetTriplesUpTo(void);
extern "C" void LifeStats_GetHomeRunsUpTo(void);
extern "C" void LifeStats_GetRunsBattedInUpTo(void);
extern "C" void LifeStats_GetWalksUpTo(void);
extern "C" void LifeStats_GetStealsUpTo(void);
extern "C" void LifeStats_GetCaughtStealingUpTo(void);
extern "C" void LifeStats_GetBatterStrikeoutsUpTo(void);
extern "C" void LifeStats_GetSacrificeFliesUpTo(void);
extern "C" void LifeStats_GetHitByPitchUpTo(void);
extern "C" void LifeStats_GetPitchesSeenUpTo(void);
extern "C" void LifeStats_GetSacrificeBuntsUpTo(void);
extern "C" void LifeStats_GetDoublePlaysUpTo(void);
extern "C" void LifeStats_GetPlateAppearancesUpTo(void);
extern "C" void LifeStats_GetGroundersUpTo(void);
extern "C" void LifeStats_GetFliesUpTo(void);
extern "C" void LifeStats_GetIntentionalWalksUpTo(void);
extern "C" void LifeStats_GetDesignatedHitterStartsUpTo(void);
extern "C" void LifeStats_GetLongestHittingStreakUpTo(void);
extern "C" void LifeStats_GetLongestOnBaseStreakUpTo(void);
extern "C" void LifeStats_GetLongestHitlessRunUpTo(void);
extern "C" void LifeStats_GetFieldingGamesUpTo(void);
extern "C" void LifeStats_GetErrorsUpTo(void);
extern "C" void LifeStats_GetPutoutsUpTo(void);
extern "C" void LifeStats_GetAssistsUpTo(void);
extern "C" void LifeStats_GetPassedBallsUpTo(void);
extern "C" void LifeStats_GetFieldStartsUpTo(void);
extern "C" void LifeStats_GetOutsInFieldUpTo(void);
extern "C" void LifeStats_GetGamesInFieldUpTo(void);
extern "C" void LifeStats_GetTotalBasesUpTo(void);
extern "C" void LifeStats_GetAtBatsUpTo(void);
extern "C" void LifeStats_CalcOnBaseUpTo(void);
extern "C" void LifeStats_CalcSluggingUpTo(void);
extern "C" void LifeStats_CalcAverageUpTo(void);
extern "C" void LifeStats_GetExtraBaseHitsUpTo(void);
extern "C" void LifeStats_CalcStealRateUpTo(void);
extern "C" void LifeStats_CalcGroundFlyRatioUpTo(void);
extern "C" void LifeStats_CalcOpsUpTo(void);
extern "C" void LifeStats_CalcEraUpTo(void);
extern "C" void LifeStats_CalcWinRateUpTo(void);
extern "C" void LifeStats_CalcPitchingGroundFlyRatioUpTo(void);
extern "C" void LifeStats_CalcSluggingAgainstUpTo(void);
extern "C" void LifeStats_CalcOnBaseAgainstUpTo(void);
extern "C" void LifeStats_CalcAverageAgainstUpTo(void);
extern "C" void LifeStats_CalcStrikeoutWalkRatioUpTo(void);
extern "C" void LifeStats_CalcWhipUpTo(void);
extern "C" void LifeStats_CalcWalksPerNineUpTo(void);
extern "C" void LifeStats_CalcStrikeoutsPerNineUpTo(void);
extern "C" void LifeStats_CalcHomeRunsPerNineUpTo(void);
extern "C" void LifeStats_CalcQualityStartRateUpTo(void);
extern "C" void LifeStats_CalcRangeFactorUpTo(void);
extern "C" void LifeStats_CalcFieldingPercentageUpTo(void);
extern "C" void LifeStats_GetMinorsWins(void);
extern "C" void LifeStats_GetMinorsLosses(void);
extern "C" void LifeStats_GetMinorsPitchingGames(void);
extern "C" void LifeStats_GetMinorsStarts(void);
extern "C" void LifeStats_GetMinorsCompleteGames(void);
extern "C" void LifeStats_GetMinorsShutouts(void);
extern "C" void LifeStats_GetMinorsSaves(void);
extern "C" void LifeStats_GetMinorsSaveChances(void);
extern "C" void LifeStats_GetMinorsOuts(void);
extern "C" void LifeStats_GetMinorsHitsAllowed(void);
extern "C" void LifeStats_GetMinorsGamesFinished(void);
extern "C" void LifeStats_GetMinorsEarnedRuns(void);
extern "C" void LifeStats_GetMinorsWalksAllowed(void);
extern "C" void LifeStats_GetMinorsRunnersCaught(void);
extern "C" void LifeStats_GetMinorsPitchingGrounders(void);
extern "C" void LifeStats_GetMinorsPitchingFlies(void);
extern "C" void LifeStats_GetMinorsStrikeouts(void);
extern "C" void LifeStats_GetMinorsHolds(void);
extern "C" void LifeStats_GetMinorsStealsAllowed(void);
extern "C" void LifeStats_GetMinorsHomeRunsAllowed(void);
extern "C" void LifeStats_GetMinorsRunsAllowed(void);
extern "C" void LifeStats_GetMinorsQualityStarts(void);
extern "C" void LifeStats_GetMinorsHitBatters(void);
extern "C" void LifeStats_GetMinorsWildPitches(void);
extern "C" void LifeStats_GetMinorsTotalBasesAllowed(void);
extern "C" void LifeStats_GetMinorsBattersFaced(void);
extern "C" void LifeStats_GetMinorsPitches(void);
extern "C" void LifeStats_GetMinorsLongestSaveStreak(void);
extern "C" void LifeStats_GetMinorsLongestOutRun(void);
extern "C" void LifeStats_GetMinorsGames(void);
extern "C" void LifeStats_GetMinorsRuns(void);
extern "C" void LifeStats_GetMinorsHits(void);
extern "C" void LifeStats_GetMinorsDoubles(void);
extern "C" void LifeStats_GetMinorsTriples(void);
extern "C" void LifeStats_GetMinorsHomeRuns(void);
extern "C" void LifeStats_GetMinorsRunsBattedIn(void);
extern "C" void LifeStats_GetMinorsWalks(void);
extern "C" void LifeStats_GetMinorsSteals(void);
extern "C" void LifeStats_GetMinorsCaughtStealing(void);
extern "C" void LifeStats_GetMinorsBatterStrikeouts(void);
extern "C" void LifeStats_GetMinorsSacrificeFlies(void);
extern "C" void LifeStats_GetMinorsHitByPitch(void);
extern "C" void LifeStats_GetMinorsPitchesSeen(void);
extern "C" void LifeStats_GetMinorsSacrificeBunts(void);
extern "C" void LifeStats_GetMinorsDoublePlays(void);
extern "C" void LifeStats_GetMinorsPlateAppearances(void);
extern "C" void LifeStats_GetMinorsGrounders(void);
extern "C" void LifeStats_GetMinorsFlies(void);
extern "C" void LifeStats_GetMinorsIntentionalWalks(void);
extern "C" void LifeStats_GetMinorsDesignatedHitterStarts(void);
extern "C" void LifeStats_GetMinorsLongestHittingStreak(void);
extern "C" void LifeStats_GetMinorsLongestOnBaseStreak(void);
extern "C" void LifeStats_GetMinorsLongestHitlessRun(void);
extern "C" void LifeStats_GetMinorsFieldingGames(void);
extern "C" void LifeStats_GetMinorsErrors(void);
extern "C" void LifeStats_GetMinorsPutouts(void);
extern "C" void LifeStats_GetMinorsAssists(void);
extern "C" void LifeStats_GetMinorsPassedBalls(void);
extern "C" void LifeStats_GetMinorsFieldStarts(void);
extern "C" void LifeStats_GetMinorsOutsInField(void);
extern "C" void LifeStats_GetMinorsGamesInField(void);
extern "C" void LifeStats_GetMinorsTotalBases(void);
extern "C" void LifeStats_GetMinorsAtBats(void);
extern "C" void LifeStats_CalcMinorsOnBase(void);
extern "C" void LifeStats_CalcMinorsSlugging(void);
extern "C" void LifeStats_CalcMinorsAverage(void);
extern "C" void LifeStats_GetMinorsExtraBaseHits(void);
extern "C" void LifeStats_CalcMinorsStealRate(void);
extern "C" void LifeStats_CalcMinorsGroundFlyRatio(void);
extern "C" void LifeStats_CalcMinorsOps(void);
extern "C" void LifeStats_CalcMinorsEra(void);
extern "C" void LifeStats_CalcMinorsWinRate(void);
extern "C" void LifeStats_CalcMinorsPitchingGroundFlyRatio(void);
extern "C" void LifeStats_CalcMinorsSluggingAgainst(void);
extern "C" void LifeStats_CalcMinorsOnBaseAgainst(void);
extern "C" void LifeStats_CalcMinorsAverageAgainst(void);
extern "C" void LifeStats_CalcMinorsStrikeoutWalkRatio(void);
extern "C" void LifeStats_CalcMinorsWhip(void);
extern "C" void LifeStats_CalcMinorsWalksPerNine(void);
extern "C" void LifeStats_CalcMinorsStrikeoutsPerNine(void);
extern "C" void LifeStats_CalcMinorsHomeRunsPerNine(void);
extern "C" void LifeStats_CalcMinorsQualityStartRate(void);
extern "C" void LifeStats_CalcMinorsRangeFactor(void);
extern "C" void LifeStats_CalcMinorsFieldingPercentage(void);
extern "C" void LifeStats_CalcVersusClubEra(void);
extern "C" void LifeStats_GetVersusClubWins(void);
extern "C" void LifeStats_GetVersusClubLosses(void);
extern "C" void LifeStats_GetVersusClubSaves(void);
extern "C" void LifeStats_GetVersusClubOuts(void);
extern "C" void LifeStats_GetVersusClubEarnedRuns(void);
extern "C" void LifeStats_CalcVersusClubAverageAgainst(void);
extern "C" void LifeStats_GetVersusClubAtBatsAgainst(void);
extern "C" void LifeStats_GetVersusClubHitsAllowed(void);
extern "C" void LifeStats_GetVersusClubHomeRunsAllowed(void);
extern "C" void LifeStats_GetVersusClubStrikeouts(void);
extern "C" void LifeStats_CalcVersusClubAverage(void);
extern "C" void LifeStats_GetVersusClubAtBats(void);
extern "C" void LifeStats_GetVersusClubHits(void);
extern "C" void LifeStats_GetVersusClubHomeRuns(void);
extern "C" void LifeStats_GetVersusClubRunsBattedIn(void);
extern "C" void LifeStats_CalcVersusClubEraUpTo(void);
extern "C" void LifeStats_GetVersusClubWinsUpTo(void);
extern "C" void LifeStats_GetVersusClubLossesUpTo(void);
extern "C" void LifeStats_GetVersusClubSavesUpTo(void);
extern "C" void LifeStats_GetVersusClubOutsUpTo(void);
extern "C" void LifeStats_CalcVersusClubAverageAgainstUpTo(void);
extern "C" void LifeStats_GetVersusClubAtBatsAgainstUpTo(void);
extern "C" void LifeStats_GetVersusClubHitsAllowedUpTo(void);
extern "C" void LifeStats_GetVersusClubHomeRunsAllowedUpTo(void);
extern "C" void LifeStats_GetVersusClubStrikeoutsUpTo(void);
extern "C" void LifeStats_CalcVersusClubAverageUpTo(void);
extern "C" void LifeStats_GetVersusClubAtBatsUpTo(void);
extern "C" void LifeStats_GetVersusClubHitsUpTo(void);
extern "C" void LifeStats_GetVersusClubHomeRunsUpTo(void);
extern "C" void LifeStats_GetVersusClubRunsBattedInUpTo(void);
extern "C" void LifeStats_CalcAllStarEra(void);
extern "C" void LifeStats_GetAllStarWins(void);
extern "C" void LifeStats_GetAllStarLosses(void);
extern "C" void LifeStats_GetAllStarSaves(void);
extern "C" void LifeStats_GetAllStarOuts(void);
extern "C" void LifeStats_GetAllStarEarnedRuns(void);
extern "C" void LifeStats_CalcAllStarAverageAgainst(void);
extern "C" void LifeStats_GetAllStarAtBatsAgainst(void);
extern "C" void LifeStats_GetAllStarHitsAllowed(void);
extern "C" void LifeStats_GetAllStarHomeRunsAllowed(void);
extern "C" void LifeStats_GetAllStarStrikeouts(void);
extern "C" void LifeStats_CalcAllStarAverage(void);
extern "C" void LifeStats_GetAllStarAtBats(void);
extern "C" void LifeStats_GetAllStarHits(void);
extern "C" void LifeStats_GetAllStarHomeRuns(void);
extern "C" void LifeStats_GetAllStarRunsBattedIn(void);
extern "C" void LifeStats_CalcPostseasonEra(void);
extern "C" void LifeStats_GetPostseasonWins(void);
extern "C" void LifeStats_GetPostseasonLosses(void);
extern "C" void LifeStats_GetPostseasonSaves(void);
extern "C" void LifeStats_GetPostseasonOuts(void);
extern "C" void LifeStats_GetPostseasonEarnedRuns(void);
extern "C" void LifeStats_CalcPostseasonAverageAgainst(void);
extern "C" void LifeStats_GetPostseasonAtBatsAgainst(void);
extern "C" void LifeStats_GetPostseasonHitsAllowed(void);
extern "C" void LifeStats_GetPostseasonHomeRunsAllowed(void);
extern "C" void LifeStats_GetPostseasonStrikeouts(void);
extern "C" void LifeStats_CalcPostseasonAverage(void);
extern "C" void LifeStats_GetPostseasonAtBats(void);
extern "C" void LifeStats_GetPostseasonHits(void);
extern "C" void LifeStats_GetPostseasonHomeRuns(void);
extern "C" void LifeStats_GetPostseasonRunsBattedIn(void);
extern "C" void LifeStats_CalcWorldSeriesEra(void);
extern "C" void LifeStats_GetWorldSeriesWins(void);
extern "C" void LifeStats_GetWorldSeriesLosses(void);
extern "C" void LifeStats_GetWorldSeriesSaves(void);
extern "C" void LifeStats_GetWorldSeriesOuts(void);
extern "C" void LifeStats_GetWorldSeriesEarnedRuns(void);
extern "C" void LifeStats_CalcWorldSeriesAverageAgainst(void);
extern "C" void LifeStats_GetWorldSeriesAtBatsAgainst(void);
extern "C" void LifeStats_GetWorldSeriesHitsAllowed(void);
extern "C" void LifeStats_GetWorldSeriesHomeRunsAllowed(void);
extern "C" void LifeStats_GetWorldSeriesStrikeouts(void);
extern "C" void LifeStats_CalcWorldSeriesAverage(void);
extern "C" void LifeStats_GetWorldSeriesAtBats(void);
extern "C" void LifeStats_GetWorldSeriesHits(void);
extern "C" void LifeStats_GetWorldSeriesHomeRuns(void);
extern "C" void LifeStats_GetWorldSeriesRunsBattedIn(void);
extern "C" void LifeStats_CalcRecentEra(void);
extern "C" void LifeStats_GetRecentWins(void);
extern "C" void LifeStats_GetRecentLosses(void);
extern "C" void LifeStats_GetRecentSaves(void);
extern "C" void LifeStats_GetRecentOuts(void);
extern "C" void LifeStats_GetRecentEarnedRuns(void);
extern "C" void LifeStats_CalcRecentAverageAgainst(void);
extern "C" void LifeStats_GetRecentAtBatsAgainst(void);
extern "C" void LifeStats_GetRecentHitsAllowed(void);
extern "C" void LifeStats_GetRecentHomeRunsAllowed(void);
extern "C" void LifeStats_GetRecentStrikeouts(void);
extern "C" void LifeStats_CalcRecentAverage(void);
extern "C" void LifeStats_GetRecentAtBats(void);
extern "C" void LifeStats_GetRecentHits(void);
extern "C" void LifeStats_GetRecentHomeRuns(void);
extern "C" void LifeStats_GetRecentRunsBattedIn(void);
extern "C" void LifeStats_CalcVersusPlayerEra(void);
extern "C" void LifeStats_GetVersusPlayerWins(void);
extern "C" void LifeStats_GetVersusPlayerLosses(void);
extern "C" void LifeStats_GetVersusPlayerSaves(void);
extern "C" void LifeStats_GetVersusPlayerOuts(void);
extern "C" void LifeStats_GetVersusPlayerEarnedRuns(void);
extern "C" void LifeStats_CalcVersusPlayerAverageAgainst(void);
extern "C" void LifeStats_GetVersusPlayerAtBatsAgainst(void);
extern "C" void LifeStats_GetVersusPlayerHitsAllowed(void);
extern "C" void LifeStats_GetVersusPlayerHomeRunsAllowed(void);
extern "C" void LifeStats_GetVersusPlayerStrikeouts(void);
extern "C" void LifeStats_CalcVersusPlayerAverage(void);
extern "C" void LifeStats_GetVersusPlayerAtBats(void);
extern "C" void LifeStats_GetVersusPlayerHits(void);
extern "C" void LifeStats_GetVersusPlayerHomeRuns(void);
extern "C" void LifeStats_GetVersusPlayerRunsBattedIn(void);
Fn4D6610Ret gLifeStatReaders[84] = {
    { (void (*)(void *))LifeStats_GetSeasonGames, (void (*)(void *))LifeStats_GetGamesUpTo, (void (*)(void))LifeStats_GetMinorsGames, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonAtBats, (void (*)(void *))LifeStats_GetAtBatsUpTo, (void (*)(void))LifeStats_GetMinorsAtBats, (s32 (*)(void *, void *))LifeStats_GetVersusClubAtBats, (s32 (*)(void *))LifeStats_GetAllStarAtBats, (s32 (*)(void *))LifeStats_GetPostseasonAtBats, (s32 (*)(void *))LifeStats_GetWorldSeriesAtBats, (s32 (*)(void *))LifeStats_GetRecentAtBats, (s32 (*)(void *))LifeStats_GetVersusPlayerAtBats, (s32 (*)(void *, void *))LifeStats_GetVersusClubAtBatsUpTo },
    { (void (*)(void *))LifeStats_GetSeasonRuns, (void (*)(void *))LifeStats_GetRunsUpTo, (void (*)(void))LifeStats_GetMinorsRuns, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonHits, (void (*)(void *))LifeStats_GetHitsUpTo, (void (*)(void))LifeStats_GetMinorsHits, (s32 (*)(void *, void *))LifeStats_GetVersusClubHits, (s32 (*)(void *))LifeStats_GetAllStarHits, (s32 (*)(void *))LifeStats_GetPostseasonHits, (s32 (*)(void *))LifeStats_GetWorldSeriesHits, (s32 (*)(void *))LifeStats_GetRecentHits, (s32 (*)(void *))LifeStats_GetVersusPlayerHits, (s32 (*)(void *, void *))LifeStats_GetVersusClubHitsUpTo },
    { (void (*)(void *))LifeStats_GetSeasonDoubles, (void (*)(void *))LifeStats_GetDoublesUpTo, (void (*)(void))LifeStats_GetMinorsDoubles, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonTriples, (void (*)(void *))LifeStats_GetTriplesUpTo, (void (*)(void))LifeStats_GetMinorsTriples, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonHomeRuns, (void (*)(void *))LifeStats_GetHomeRunsUpTo, (void (*)(void))LifeStats_GetMinorsHomeRuns, (s32 (*)(void *, void *))LifeStats_GetVersusClubHomeRuns, (s32 (*)(void *))LifeStats_GetAllStarHomeRuns, (s32 (*)(void *))LifeStats_GetPostseasonHomeRuns, (s32 (*)(void *))LifeStats_GetWorldSeriesHomeRuns, (s32 (*)(void *))LifeStats_GetRecentHomeRuns, (s32 (*)(void *))LifeStats_GetVersusPlayerHomeRuns, (s32 (*)(void *, void *))LifeStats_GetVersusClubHomeRunsUpTo },
    { (void (*)(void *))LifeStats_GetSeasonRunsBattedIn, (void (*)(void *))LifeStats_GetRunsBattedInUpTo, (void (*)(void))LifeStats_GetMinorsRunsBattedIn, (s32 (*)(void *, void *))LifeStats_GetVersusClubRunsBattedIn, (s32 (*)(void *))LifeStats_GetAllStarRunsBattedIn, (s32 (*)(void *))LifeStats_GetPostseasonRunsBattedIn, (s32 (*)(void *))LifeStats_GetWorldSeriesRunsBattedIn, (s32 (*)(void *))LifeStats_GetRecentRunsBattedIn, (s32 (*)(void *))LifeStats_GetVersusPlayerRunsBattedIn, (s32 (*)(void *, void *))LifeStats_GetVersusClubRunsBattedInUpTo },
    { (void (*)(void *))LifeStats_GetSeasonTotalBases, (void (*)(void *))LifeStats_GetTotalBasesUpTo, (void (*)(void))LifeStats_GetMinorsTotalBases, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonWalks, (void (*)(void *))LifeStats_GetWalksUpTo, (void (*)(void))LifeStats_GetMinorsWalks, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonBatterStrikeouts, (void (*)(void *))LifeStats_GetBatterStrikeoutsUpTo, (void (*)(void))LifeStats_GetMinorsBatterStrikeouts, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonSteals, (void (*)(void *))LifeStats_GetStealsUpTo, (void (*)(void))LifeStats_GetMinorsSteals, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonCaughtStealing, (void (*)(void *))LifeStats_GetCaughtStealingUpTo, (void (*)(void))LifeStats_GetMinorsCaughtStealing, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonOnBase, (void (*)(void *))LifeStats_CalcOnBaseUpTo, (void (*)(void))LifeStats_CalcMinorsOnBase, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonSlugging, (void (*)(void *))LifeStats_CalcSluggingUpTo, (void (*)(void))LifeStats_CalcMinorsSlugging, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonAverage, (void (*)(void *))LifeStats_CalcAverageUpTo, (void (*)(void))LifeStats_CalcMinorsAverage, (s32 (*)(void *, void *))LifeStats_CalcVersusClubAverage, (s32 (*)(void *))LifeStats_CalcAllStarAverage, (s32 (*)(void *))LifeStats_CalcPostseasonAverage, (s32 (*)(void *))LifeStats_CalcWorldSeriesAverage, (s32 (*)(void *))LifeStats_CalcRecentAverage, (s32 (*)(void *))LifeStats_CalcVersusPlayerAverage, (s32 (*)(void *, void *))LifeStats_CalcVersusClubAverageUpTo },
    { (void (*)(void *))LifeStats_GetSeasonSacrificeFlies, (void (*)(void *))LifeStats_GetSacrificeFliesUpTo, (void (*)(void))LifeStats_GetMinorsSacrificeFlies, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonSacrificeBunts, (void (*)(void *))LifeStats_GetSacrificeBuntsUpTo, (void (*)(void))LifeStats_GetMinorsSacrificeBunts, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonHitByPitch, (void (*)(void *))LifeStats_GetHitByPitchUpTo, (void (*)(void))LifeStats_GetMinorsHitByPitch, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonIntentionalWalks, (void (*)(void *))LifeStats_GetIntentionalWalksUpTo, (void (*)(void))LifeStats_GetMinorsIntentionalWalks, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonDoublePlays, (void (*)(void *))LifeStats_GetDoublePlaysUpTo, (void (*)(void))LifeStats_GetMinorsDoublePlays, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonPlateAppearances, (void (*)(void *))LifeStats_GetPlateAppearancesUpTo, (void (*)(void))LifeStats_GetMinorsPlateAppearances, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonPitchesSeen, (void (*)(void *))LifeStats_GetPitchesSeenUpTo, (void (*)(void))LifeStats_GetMinorsPitchesSeen, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonExtraBaseHits, (void (*)(void *))LifeStats_GetExtraBaseHitsUpTo, (void (*)(void))LifeStats_GetMinorsExtraBaseHits, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonStealRate, (void (*)(void *))LifeStats_CalcStealRateUpTo, (void (*)(void))LifeStats_CalcMinorsStealRate, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonGrounders, (void (*)(void *))LifeStats_GetGroundersUpTo, (void (*)(void))LifeStats_GetMinorsGrounders, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonFlies, (void (*)(void *))LifeStats_GetFliesUpTo, (void (*)(void))LifeStats_GetMinorsFlies, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonGroundFlyRatio, (void (*)(void *))LifeStats_CalcGroundFlyRatioUpTo, (void (*)(void))LifeStats_CalcMinorsGroundFlyRatio, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonOps, (void (*)(void *))LifeStats_CalcOpsUpTo, (void (*)(void))LifeStats_CalcMinorsOps, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonLongestHittingStreak, (void (*)(void *))LifeStats_GetLongestHittingStreakUpTo, (void (*)(void))LifeStats_GetMinorsLongestHittingStreak, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonLongestOnBaseStreak, (void (*)(void *))LifeStats_GetLongestOnBaseStreakUpTo, (void (*)(void))LifeStats_GetMinorsLongestOnBaseStreak, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonLongestHitlessRun, (void (*)(void *))LifeStats_GetLongestHitlessRunUpTo, (void (*)(void))LifeStats_GetMinorsLongestHitlessRun, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonDesignatedHitterStarts, (void (*)(void *))LifeStats_GetDesignatedHitterStartsUpTo, (void (*)(void))LifeStats_GetMinorsDesignatedHitterStarts, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonWins, (void (*)(void *))LifeStats_GetWinsUpTo, (void (*)(void))LifeStats_GetMinorsWins, (s32 (*)(void *, void *))LifeStats_GetVersusClubWins, (s32 (*)(void *))LifeStats_GetAllStarWins, (s32 (*)(void *))LifeStats_GetPostseasonWins, (s32 (*)(void *))LifeStats_GetWorldSeriesWins, (s32 (*)(void *))LifeStats_GetRecentWins, (s32 (*)(void *))LifeStats_GetVersusPlayerWins, (s32 (*)(void *, void *))LifeStats_GetVersusClubWinsUpTo },
    { (void (*)(void *))LifeStats_GetSeasonLosses, (void (*)(void *))LifeStats_GetLossesUpTo, (void (*)(void))LifeStats_GetMinorsLosses, (s32 (*)(void *, void *))LifeStats_GetVersusClubLosses, (s32 (*)(void *))LifeStats_GetAllStarLosses, (s32 (*)(void *))LifeStats_GetPostseasonLosses, (s32 (*)(void *))LifeStats_GetWorldSeriesLosses, (s32 (*)(void *))LifeStats_GetRecentLosses, (s32 (*)(void *))LifeStats_GetVersusPlayerLosses, (s32 (*)(void *, void *))LifeStats_GetVersusClubLossesUpTo },
    { (void (*)(void *))LifeStats_CalcSeasonEra, (void (*)(void *))LifeStats_CalcEraUpTo, (void (*)(void))LifeStats_CalcMinorsEra, (s32 (*)(void *, void *))LifeStats_CalcVersusClubEra, (s32 (*)(void *))LifeStats_CalcAllStarEra, (s32 (*)(void *))LifeStats_CalcPostseasonEra, (s32 (*)(void *))LifeStats_CalcWorldSeriesEra, (s32 (*)(void *))LifeStats_CalcRecentEra, (s32 (*)(void *))LifeStats_CalcVersusPlayerEra, (s32 (*)(void *, void *))LifeStats_CalcVersusClubEraUpTo },
    { (void (*)(void *))LifeStats_GetSeasonPitchingGames, (void (*)(void *))LifeStats_GetPitchingGamesUpTo, (void (*)(void))LifeStats_GetMinorsPitchingGames, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonStarts, (void (*)(void *))LifeStats_GetStartsUpTo, (void (*)(void))LifeStats_GetMinorsStarts, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonCompleteGames, (void (*)(void *))LifeStats_GetCompleteGamesUpTo, (void (*)(void))LifeStats_GetMinorsCompleteGames, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonShutouts, (void (*)(void *))LifeStats_GetShutoutsUpTo, (void (*)(void))LifeStats_GetMinorsShutouts, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonSaves, (void (*)(void *))LifeStats_GetSavesUpTo, (void (*)(void))LifeStats_GetMinorsSaves, (s32 (*)(void *, void *))LifeStats_GetVersusClubSaves, (s32 (*)(void *))LifeStats_GetAllStarSaves, (s32 (*)(void *))LifeStats_GetPostseasonSaves, (s32 (*)(void *))LifeStats_GetWorldSeriesSaves, (s32 (*)(void *))LifeStats_GetRecentSaves, (s32 (*)(void *))LifeStats_GetVersusPlayerSaves, (s32 (*)(void *, void *))LifeStats_GetVersusClubSavesUpTo },
    { (void (*)(void *))LifeStats_GetSeasonSaveChances, (void (*)(void *))LifeStats_GetSaveChancesUpTo, (void (*)(void))LifeStats_GetMinorsSaveChances, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonOuts, (void (*)(void *))LifeStats_GetOutsUpTo, (void (*)(void))LifeStats_GetMinorsOuts, (s32 (*)(void *, void *))LifeStats_GetVersusClubOuts, (s32 (*)(void *))LifeStats_GetAllStarOuts, (s32 (*)(void *))LifeStats_GetPostseasonOuts, (s32 (*)(void *))LifeStats_GetWorldSeriesOuts, (s32 (*)(void *))LifeStats_GetRecentOuts, (s32 (*)(void *))LifeStats_GetVersusPlayerOuts, (s32 (*)(void *, void *))LifeStats_GetVersusClubOutsUpTo },
    { (void (*)(void *))LifeStats_GetSeasonHitsAllowed, (void (*)(void *))LifeStats_GetHitsAllowedUpTo, (void (*)(void))LifeStats_GetMinorsHitsAllowed, (s32 (*)(void *, void *))LifeStats_GetVersusClubHitsAllowed, (s32 (*)(void *))LifeStats_GetAllStarHitsAllowed, (s32 (*)(void *))LifeStats_GetPostseasonHitsAllowed, (s32 (*)(void *))LifeStats_GetWorldSeriesHitsAllowed, (s32 (*)(void *))LifeStats_GetRecentHitsAllowed, (s32 (*)(void *))LifeStats_GetVersusPlayerHitsAllowed, (s32 (*)(void *, void *))LifeStats_GetVersusClubHitsAllowedUpTo },
    { (void (*)(void *))LifeStats_GetSeasonRunsAllowed, (void (*)(void *))LifeStats_GetRunsAllowedUpTo, (void (*)(void))LifeStats_GetMinorsRunsAllowed, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonEarnedRuns, (void (*)(void *))LifeStats_GetEarnedRunsUpTo, (void (*)(void))LifeStats_GetMinorsEarnedRuns, (s32 (*)(void *, void *))LifeStats_GetVersusClubEarnedRuns, (s32 (*)(void *))LifeStats_GetAllStarEarnedRuns, (s32 (*)(void *))LifeStats_GetPostseasonEarnedRuns, (s32 (*)(void *))LifeStats_GetWorldSeriesEarnedRuns, (s32 (*)(void *))LifeStats_GetRecentEarnedRuns, (s32 (*)(void *))LifeStats_GetVersusPlayerEarnedRuns, (s32 (*)(void *, void *))LifeStats_GetVersusClubEarnedRuns },
    { (void (*)(void *))LifeStats_GetSeasonHomeRunsAllowed, (void (*)(void *))LifeStats_GetHomeRunsAllowedUpTo, (void (*)(void))LifeStats_GetMinorsHomeRunsAllowed, (s32 (*)(void *, void *))LifeStats_GetVersusClubHomeRunsAllowed, (s32 (*)(void *))LifeStats_GetAllStarHomeRunsAllowed, (s32 (*)(void *))LifeStats_GetPostseasonHomeRunsAllowed, (s32 (*)(void *))LifeStats_GetWorldSeriesHomeRunsAllowed, (s32 (*)(void *))LifeStats_GetRecentHomeRunsAllowed, (s32 (*)(void *))LifeStats_GetVersusPlayerHomeRunsAllowed, (s32 (*)(void *, void *))LifeStats_GetVersusClubHomeRunsAllowedUpTo },
    { (void (*)(void *))LifeStats_GetSeasonHitBatters, (void (*)(void *))LifeStats_GetHitBattersUpTo, (void (*)(void))LifeStats_GetMinorsHitBatters, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonWalksAllowed, (void (*)(void *))LifeStats_GetWalksAllowedUpTo, (void (*)(void))LifeStats_GetMinorsWalksAllowed, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonStrikeouts, (void (*)(void *))LifeStats_GetStrikeoutsUpTo, (void (*)(void))LifeStats_GetMinorsStrikeouts, (s32 (*)(void *, void *))LifeStats_GetVersusClubStrikeouts, (s32 (*)(void *))LifeStats_GetAllStarStrikeouts, (s32 (*)(void *))LifeStats_GetPostseasonStrikeouts, (s32 (*)(void *))LifeStats_GetWorldSeriesStrikeouts, (s32 (*)(void *))LifeStats_GetRecentStrikeouts, (s32 (*)(void *))LifeStats_GetVersusPlayerStrikeouts, (s32 (*)(void *, void *))LifeStats_GetVersusClubStrikeoutsUpTo },
    { (void (*)(void *))LifeStats_CalcSeasonWinRate, (void (*)(void *))LifeStats_CalcWinRateUpTo, (void (*)(void))LifeStats_CalcMinorsWinRate, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonTotalBasesAllowed, (void (*)(void *))LifeStats_GetTotalBasesAllowedUpTo, (void (*)(void))LifeStats_GetMinorsTotalBasesAllowed, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonWildPitches, (void (*)(void *))LifeStats_GetWildPitchesUpTo, (void (*)(void))LifeStats_GetMinorsWildPitches, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonStealsAllowed, (void (*)(void *))LifeStats_GetStealsAllowedUpTo, (void (*)(void))LifeStats_GetMinorsStealsAllowed, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonRunnersCaught, (void (*)(void *))LifeStats_GetRunnersCaughtUpTo, (void (*)(void))LifeStats_GetMinorsRunnersCaught, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonPitchingGrounders, (void (*)(void *))LifeStats_GetPitchingGroundersUpTo, (void (*)(void))LifeStats_GetMinorsPitchingGrounders, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonPitchingFlies, (void (*)(void *))LifeStats_GetPitchingFliesUpTo, (void (*)(void))LifeStats_GetMinorsPitchingFlies, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonPitchingGroundFlyRatio, (void (*)(void *))LifeStats_CalcPitchingGroundFlyRatioUpTo, (void (*)(void))LifeStats_CalcMinorsPitchingGroundFlyRatio, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonSluggingAgainst, (void (*)(void *))LifeStats_CalcSluggingAgainstUpTo, (void (*)(void))LifeStats_CalcMinorsSluggingAgainst, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonOnBaseAgainst, (void (*)(void *))LifeStats_CalcOnBaseAgainstUpTo, (void (*)(void))LifeStats_CalcMinorsOnBaseAgainst, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonAverageAgainst, (void (*)(void *))LifeStats_CalcAverageAgainstUpTo, (void (*)(void))LifeStats_CalcMinorsAverageAgainst, (s32 (*)(void *, void *))LifeStats_CalcVersusClubAverageAgainst, (s32 (*)(void *))LifeStats_CalcAllStarAverageAgainst, (s32 (*)(void *))LifeStats_CalcPostseasonAverageAgainst, (s32 (*)(void *))LifeStats_CalcWorldSeriesAverageAgainst, (s32 (*)(void *))LifeStats_CalcRecentAverageAgainst, (s32 (*)(void *))LifeStats_CalcVersusPlayerAverageAgainst, (s32 (*)(void *, void *))LifeStats_CalcVersusClubAverageAgainstUpTo },
    { (void (*)(void *))LifeStats_GetSeasonBattersFaced, (void (*)(void *))LifeStats_GetBattersFacedUpTo, (void (*)(void))LifeStats_GetMinorsBattersFaced, (s32 (*)(void *, void *))LifeStats_GetVersusClubAtBatsAgainst, (s32 (*)(void *))LifeStats_GetAllStarAtBatsAgainst, (s32 (*)(void *))LifeStats_GetPostseasonAtBatsAgainst, (s32 (*)(void *))LifeStats_GetWorldSeriesAtBatsAgainst, (s32 (*)(void *))LifeStats_GetRecentAtBatsAgainst, (s32 (*)(void *))LifeStats_GetVersusPlayerAtBatsAgainst, (s32 (*)(void *, void *))LifeStats_GetVersusClubAtBatsAgainstUpTo },
    { (void (*)(void *))LifeStats_GetSeasonPitches, (void (*)(void *))LifeStats_GetPitchesUpTo, (void (*)(void))LifeStats_GetMinorsPitches, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonHolds, (void (*)(void *))LifeStats_GetHoldsUpTo, (void (*)(void))LifeStats_GetMinorsHolds, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonGamesFinished, (void (*)(void *))LifeStats_GetGamesFinishedUpTo, (void (*)(void))LifeStats_GetMinorsGamesFinished, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonStrikeoutWalkRatio, (void (*)(void *))LifeStats_CalcStrikeoutWalkRatioUpTo, (void (*)(void))LifeStats_CalcMinorsStrikeoutWalkRatio, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonQualityStarts, (void (*)(void *))LifeStats_GetQualityStartsUpTo, (void (*)(void))LifeStats_GetMinorsQualityStarts, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonQualityStartRate, (void (*)(void *))LifeStats_CalcQualityStartRateUpTo, (void (*)(void))LifeStats_CalcMinorsQualityStartRate, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonLongestOutRun, (void (*)(void *))LifeStats_GetLongestOutRunUpTo, (void (*)(void))LifeStats_GetMinorsLongestOutRun, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonLongestSaveStreak, (void (*)(void *))LifeStats_GetLongestSaveStreakUpTo, (void (*)(void))LifeStats_GetMinorsLongestSaveStreak, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonWhip, (void (*)(void *))LifeStats_CalcWhipUpTo, (void (*)(void))LifeStats_CalcMinorsWhip, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonWalksPerNine, (void (*)(void *))LifeStats_CalcWalksPerNineUpTo, (void (*)(void))LifeStats_CalcMinorsWalksPerNine, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonHomeRunsPerNine, (void (*)(void *))LifeStats_CalcHomeRunsPerNineUpTo, (void (*)(void))LifeStats_CalcMinorsHomeRunsPerNine, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonStrikeoutsPerNine, (void (*)(void *))LifeStats_CalcStrikeoutsPerNineUpTo, (void (*)(void))LifeStats_CalcMinorsStrikeoutsPerNine, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonFieldingGames, (void (*)(void *))LifeStats_GetFieldingGamesUpTo, (void (*)(void))LifeStats_GetMinorsFieldingGames, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonFieldStarts, (void (*)(void *))LifeStats_GetFieldStartsUpTo, (void (*)(void))LifeStats_GetMinorsFieldStarts, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonOutsInField, (void (*)(void *))LifeStats_GetOutsInFieldUpTo, (void (*)(void))LifeStats_GetMinorsOutsInField, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonGamesInField, (void (*)(void *))LifeStats_GetGamesInFieldUpTo, (void (*)(void))LifeStats_GetMinorsGamesInField, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonPutouts, (void (*)(void *))LifeStats_GetPutoutsUpTo, (void (*)(void))LifeStats_GetMinorsPutouts, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonAssists, (void (*)(void *))LifeStats_GetAssistsUpTo, (void (*)(void))LifeStats_GetMinorsAssists, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonErrors, (void (*)(void *))LifeStats_GetErrorsUpTo, (void (*)(void))LifeStats_GetMinorsErrors, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_GetSeasonPassedBalls, (void (*)(void *))LifeStats_GetPassedBallsUpTo, (void (*)(void))LifeStats_GetMinorsPassedBalls, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonRangeFactor, (void (*)(void *))LifeStats_CalcRangeFactorUpTo, (void (*)(void))LifeStats_CalcMinorsRangeFactor, 0, 0, 0, 0, 0, 0, 0 },
    { (void (*)(void *))LifeStats_CalcSeasonFieldingPercentage, (void (*)(void *))LifeStats_CalcFieldingPercentageUpTo, (void (*)(void))LifeStats_CalcMinorsFieldingPercentage, 0, 0, 0, 0, 0, 0, 0 }
};

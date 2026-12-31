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

extern void Math_GetAbsoluteFloat(void);

#pragma dont_inline reset
#pragma dont_inline on
int Math_GetSmallerInt(int a, int b);

int Math_GetLargerInt_4B87CC(int a, int b);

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

extern int Math_GetSmallerUnsigned(int, int);

void LifeStreaks_AddHomerStreak(unsigned int *, int);

void LifeStreaks_AddThreeHomerGames(unsigned int *, int);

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

s32 Math_GetSmallerU8_4BC620(s32 a, s32 b);
int Math_ClampIntInRange_4D5D10(int lo, int hi, int v);

int Math_GetLargerInt(int a, int b);

int Math_GetSmallerInt_4D5D5C(int a, int b);

#pragma use_lmw_stmw on
typedef struct { u8 pad[0x114]; u16 *a; u16 *b; u8 pad2[0x2C - 8]; } S4D5DA4;

#pragma use_lmw_stmw reset


extern void fn_1_49307C(void *, int);

extern void LifeTrust_JudgeSpring(void);
extern u8 *LifeStats_GetRecentMatch(u8);

#pragma use_lmw_stmw on
#pragma dont_inline off

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma ppc_iro_level 1
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma inline_max_total_size(10000)
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4D6674;
/* colours of the rows, two per style */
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

#pragma cplusplus reset
#pragma inline_max_size(256)
#pragma inline_max_total_size(10000)
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma ppc_iro_level reset


#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma inline_max_total_size(10000)
#pragma cplusplus on
/* list in blocks of 64 things; each block frees the next one */
class Thing4D6D0C { public: virtual ~Thing4D6D0C(); };
struct Block4D6D0C { void *vt; Block4D6D0C *next; Block4D6D0C *prev; Thing4D6D0C *items[64]; };
struct List4D6D0C { void *vt; u32 count; s32 blocks; s32 last; Block4D6D0C head; void *vtOuter; };
struct Iter4D6D0C { List4D6D0C *list; u32 index; };
static inline Thing4D6D0C **at_4D6D0C(Iter4D6D0C *it) {
    u32 k;
    u32 block = it->index >> 6;
    u32 slot = it->index & 0x3F;
    Block4D6D0C *p = &it->list->head;
    for (k = 0; k < block; k++) {
        p = p->next;
    }
    return &p->items[slot];
}
static inline bool same_4D6D0C(Iter4D6D0C *a, List4D6D0C *list, u32 index) {
    return a->list == list && a->index == index;
}
static inline void deleteAll_4D6D0C(List4D6D0C *l) {
    Iter4D6D0C it;
    it.index = 0;
    it.list = l;
    while (!same_4D6D0C(&it, l, l->count)) {
        if (*at_4D6D0C(&it) != 0) {
            delete *at_4D6D0C(&it);
            *at_4D6D0C(&it) = 0;
        }
        it.index++;
    }
}
extern "C" extern u8 lbl_1_data_140818[];
/* what the destructor of one kind of list does, blocks included */
#define LIST_4D6D0C(NAME, VT, BLOCKVT) \
struct Block##NAME : Block4D6D0C { \
}; \
struct Inner##NAME { \
    void *vt; u32 count; s32 blocks; s32 last; Block##NAME head; \
    ~Inner##NAME() { \
        vt = VT; \
        head.prev->next = 0; \
        head.prev = 0; \
        delete (Thing4D6D0C *)head.next; \
        Block4D6D0C *h = &head; \
        count = 0; \
        blocks = 1; \
        last = 0; \
        h->next = 0; \
        head.prev = 0; \
        if (h != 0) { \
            head.vt = BLOCKVT; \
            if (head.next != 0) { \
                delete (Thing4D6D0C *)head.next; \
                head.next = 0; \
            } \
        } \
    } \
}; \
struct NAME { Inner##NAME list; void *vt; ~NAME() {} };
LIST_4D6D0C(Labels4D6D0C, lbl_1_data_140870, lbl_1_data_14087C)
LIST_4D6D0C(Lines4D6D0C, lbl_1_data_140888, lbl_1_data_140894)
LIST_4D6D0C(Marks4D6D0C, lbl_1_data_13F2F0, lbl_1_data_13F2FC)
LIST_4D6D0C(Values4D6D0C, lbl_1_data_13F2D8, lbl_1_data_13F2E4)
struct Setup4D6D0C { u8 points; u8 lines; f32 x4; f32 x8; Marks4D6D0C a; Values4D6D0C b; s32 rest[9]; ~Setup4D6D0C() {} };
struct Base4D6D0C { void *vt; u8 pad4[0xD8]; };
struct Self4D6D0C : Base4D6D0C { Lines4D6D0C lines; Thing4D6D0C *axis; Labels4D6D0C labels; Setup4D6D0C setup; };
extern "C" void Pane_Destroy(void *, s32);

#pragma cplusplus reset
#pragma inline_max_size(256)
#pragma inline_max_total_size(10000)
#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma dont_inline off
#pragma auto_inline on
typedef struct Block4D78E4 { void *vt; struct Block4D78E4 *next; struct Block4D78E4 *prev; void *items[64]; } Block4D78E4;
typedef struct { void *vt; u32 count; s32 blocks; s32 last; Block4D78E4 head; } Texts4D78E4;
static inline void *at_4D78E4(Texts4D78E4 *list, u32 index) {
    u32 k;
    Block4D78E4 *p;
    u32 slot = index & 0x3F;
    u32 block = index >> 6;
    p = &list->head;
    for (k = 0; k < block; k++) {
        p = p->next;
    }
    return p->items[slot];
}
/* the text of a row of the grid */

#pragma auto_inline reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

typedef struct {
    u8 p0[0xdc]; s32 mode; void *items[7]; void *item; u8 win[0x100]; u8 text[4]; u8 sub[4]; s32 x208; u8 p1[4];
    u8 win2[0x100]; s16 pos[2];
} S4D7E38;

#pragma cplusplus on
extern "C" {


void NumberTextHolder_Set(void *, void *);
void *NumberTextHolder_Access(void *);
void ComposedPictureHolder_Set(void *, void *);
void *ComposedPictureHolder_Get(void *);
void *LifePortraitFrame_New(void *, s32, s32);

void LifePortraitFrameHolder_Set(void *, void *);
void fn_1_71920(void *, void *);

void NumberText_SetColor(void *, s32);
void NumberText_SetSymbol(void *, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void *Layout_GetPlace(s32, s32);
void Picture_Load(void *, s32, s32);
void Picture_SetData(void *, void *);


}
#define ATTACH4D7(p, layer) ((void (*)(void *, s32))Pane_SetRoot)(p, layer)
#define PLACE4D7(p, x, y) ((void (*)(void *, f32, f32))Pane_SetPosXY)(p, x, y)

#pragma cplusplus reset

extern "C" s32 NumberText_SetAverage(...);
extern "C" s32 NumberText_SetValue(...);
extern "C" s32 NumberText_SetEra(...);
extern "C" s32 NumberText_SetWithCommas(...);
#pragma function_align 4
#pragma dont_inline on
void *NumberTextHolder_Access(void *);
#pragma cplusplus on
struct V4D81FC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

#pragma cplusplus reset
#pragma dont_inline reset
#pragma function_align reset

#pragma cplusplus reset

#pragma cplusplus reset

void LifeSettings_Reset(Bits4D84DC *);

typedef struct { u32 x : 20; u32 f20 : 4; u32 f24 : 4; u32 f28 : 4; u32 h0 : 4; u32 y : 8; u32 c12 : 4; u32 z : 8; u32 c24 : 4; u32 w : 4; } S4D875C;

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int sprintf(char *, const char *, ...);
extern "C" void *Label_Add(void *, s32, s32);
/* 16-bit text ends in 0xFFFF */
typedef struct { u16 code[11]; } Digits4D8C90;
typedef struct { u16 code[2]; } Codes4D8C90;
/* the same, on a word boundary */
typedef struct { Digits4D8C90 text; } __attribute__((aligned(4))) DigitsCell4D8C90;
typedef struct { Codes4D8C90 text; } __attribute__((aligned(4))) CodesCell4D8C90;
typedef struct { u16 code[32]; } __attribute__((aligned(8))) Text4D8C90;
typedef struct { char c[128]; } __attribute__((aligned(8))) Chars4D8C90;
extern Digits4D8C90 digitCodes4D8C90;
extern CodesCell4D8C90 minusCodes4D8C90;
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma inline_max_total_size(10000)
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma legacy_struct_alignment on
static inline s32 textLen4D8C90(const u16 *s) {
    s32 n = 0;
    while (s[n] != 0xFFFF) {
        n++;
    }
    return n;
}
static inline void textCopy4D8C90(u16 *to, const u16 *src) {
    u16 *dst = to;
    while (*src != 0xFFFF) {
        *dst++ = *src++;
    }
    *dst = 0xFFFF;
}
static inline u16 *textAdd4D8C90(u16 *dst, const u16 *src) {
    s32 n = 0;
    while (dst[n] != 0xFFFF) {
        n++;
    }
    while (*src != 0xFFFF) {
        dst[n++] = *src++;
    }
    dst[n] = 0xFFFF;
    return dst;
}
static inline u16 *textCat4D8C90(u16 *dst, const u16 *from, s32 limit) {
    const u16 *src = from;
    s32 cnt = limit;
    s32 n = 0;
    while (dst[n] != 0xFFFF) {
        n++;
    }
    while (*src != 0xFFFF) {
        dst[n++] = *src++;
        if (--cnt <= 0) {
            break;
        }
    }
    dst[n] = 0xFFFF;
    return dst;
}
static inline u16 *textNumber4D8C90(s32 n) {
    DigitsCell4D8C90 digits;
    Text4D8C90 rev;
    s32 len;
    digits.text = digitCodes4D8C90;
    memset(gNumberText, 0xFFFF, 32);
    memset(rev.code, 0xFFFF, 32);
    if (n < 0) {
        Codes4D8C90 minus = minusCodes4D8C90.text;
        textCopy4D8C90(gNumberText, minus.code);
        n = -n;
    }
    {
        Chars4D8C90 buf = { { 0 } };
        sprintf(buf.c, numberFormatB3CD8, n);
        len = strlen(buf.c);
        strcpy(buf.c, lbl_1_data_EC24);
    }
    for (s32 i = 0; i < len; i++) {
        textCat4D8C90(rev.code, &digits.text.code[n % 10], 1);
        n /= 10;
    }
    for (s32 i = len - 1; i >= 0; i--) {
        textCat4D8C90(gNumberText, &rev.code[i], 1);
    }
    return gNumberText;
}
/* what the line is about */
struct Entry4D8C90 { u8 pad0[4]; u16 kind; u8 pad6[2]; u16 count; };
/* name of the entry, its number and what is counted */
static inline u16 *countText4D8C90(Entry4D8C90 *entry) {
    memset(lbl_1_bss_1DFE0, 0xFFFF, 44);
    u16 *number = textNumber4D8C90(entry->count);
    textCopy4D8C90(lbl_1_bss_1DFE0, ((u16 *(*)(void *))LifeGoalEntry_GetName)(entry));
    textAdd4D8C90(lbl_1_bss_1DFE0, number);
    textAdd4D8C90(lbl_1_bss_1DFE0, ((u16 *(*)(s32, s32))LifeText_GetName)(23, 0));
    return lbl_1_bss_1DFE0;
}
/* for the kinds that are counted one by one */
static inline void setCountText4D8C90(Entry4D8C90 *entry, u16 *&text) {
    text = countText4D8C90(entry);
}
static inline void entryText4D8C90(Entry4D8C90 *entry, u16 *&text) {
    switch (entry->kind) {
    case 43:
    case 62 ... 64:
        setCountText4D8C90(entry, text);
        break;
    case 65 ... 67:
        text = countText4D8C90(entry);
        break;
    default:
        text = ((u16 *(*)(void *))LifeGoalEntry_GetName)(entry);
        break;
    }
}
class Label4D8C90 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void setText(u16 *);
};
class Line4D8C90 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void attach(void *, s32);
    u8 pad4[0xFC];
    u8 node[0xE0];
    u16 *text;
    Entry4D8C90 *entry;
    Label4D8C90 *label;
};
extern "C" extern u8 lbl_1_data_140D54[60];
extern "C" void Screen_AttachNode(void *, s32);
static inline Line4D8C90 *newLine4D8C90(void) {
    Line4D8C90 *line = (Line4D8C90 *)Memory_New(0x1F0);
    if (line != 0) {
        Picture_Create(line);
        *(void **)line = lbl_1_data_140D54;
        Pane_Create(line->node);
        line->label = 0;
        line->text = 0;
    }
    return line;
}
/* a line of the list with the text of an entry */

#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma inline_max_size(256)
#pragma inline_max_total_size(10000)
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma inline_max_total_size(10000)
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma legacy_struct_alignment on
/* the text of a line: some kinds have a fixed one */

#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma inline_max_size(256)
#pragma inline_max_total_size(10000)
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

typedef struct Unk4D9E20 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    u16 kind;
    u16 state;
    u16 count;
} Unk4D9E20;
s32 Season_GetYear(void *);
s32 Season_GetMonth(void *);
s32 Season_GetDayOfMonth(void *);
u16 Life_GetGoalCount(void);
Unk4D9E20 *Life_GetGoalEntry(s32);
void Life_AddGoalEntry(Unk4D9E20 *);
s32 LifeGoalEntry_Create(s32);
void LifeGoal_Add(s32, s32);
s32 LifeGoal_Has(s32, u32);
void LifeGoalEntry_SetToday(Unk4D9E20 *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void fn_1_4D9D8C_dummy(void);
void LifeGoal_Check();
s32 Season_GetEventDate(void *, s32);
s32 Postseason_GetWins(s32, s32);

extern s32 fn_1_4A3A94();
extern s32 LifeGoal_GetTestKind(s32);
extern void LifeGoal_CheckAward(void *);
extern void LifeGoal_CheckLeader(void *);
extern void LifeGoal_CheckProgress(void *);
extern void LifeGoal_CheckSeasonEnd(void *);
void LifeGoal_CheckMvp(u16 *arg0);

extern s32 Season_IsEventDay(void *, s32, void *);
void *Season_GetToday(void);
extern s32 Life_GetPlayerLeague(void);
extern s32 Awards_IsWinner(s32, s32, u16);

#pragma opt_optimizecontrolflow off
typedef struct { s32 a; s32 b; } P4DA420;
#define ST(x, id) ((u32 (*)(s32, s16))Life_GetSeasonStat)(x, id)

#undef ST
#pragma opt_optimizecontrolflow reset

#define F4DA9A0(k) (((u32 (*)(s32, s32))Life_GetSeasonStat)((k), (s16)y))

#pragma push
#pragma optimize_for_size on

#pragma pop
#pragma dont_inline on
void *Life_GetPlayerRecord(void);
s32 Season_GetYearIndex(void);
s32 LifeSeason_GetStartKind(void);
int PackedPlayer_GetPopularBatterTrait();
s32 Life_IsPitcher(void);
s32 Life_IsPlayerInMajors(void);
u8 PackedPlayer_GetRoleAptitude(void *, u8);
void LifeGoal_AddOnce(s32 arg0, s32 arg1);
void LifeStats_GetTotalUpTo(void *arg0, void *arg1);
#define G4DAD04(a, b) ((s32 (*)(s32, s16))LifeStats_GetTotalUpTo)(a, b)

#pragma dont_inline reset

extern s32 Life_IsPlayerInMinors(void);
extern void LifeGoal_AddOnce(s32, s32);

extern void LifeText_GetName(s32, s32);
extern void SeasonScreen_Destroy(void *, s32);
#pragma push
#pragma opt_propagation off

void LifeGoalEntry_GetName(u16 *arg0) {
    u16 id = arg0[2];
    LifeText_GetName(0x15, id);
}
#pragma pop
void *LifeStartMenu_Create(u8 *arg0);
/* Creates the first menu of MLB Life. */
void *LifeStartMenu_New(void *arg0) {
    void *p = Memory_New(0x2D10);
    if (p != 0) {
        p = LifeStartMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_141000[];
extern void *SeasonScreen_Create();
/* Gives the first menu of MLB Life its starting values. */
void *LifeStartMenu_Create(u8 *arg0) {
    u8 *end;
    u8 *p;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_141000);
    ListCursor_Create(arg0 + 0x2BA4);
    p = arg0 + 0x2C10;
    end = arg0 + 0x2C70;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < end);
    p = end;
    end = arg0 + 0x2CD0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < end);
    M2C_FIELD(arg0, s32 *, 0x2CD0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CD4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D04) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B98) = 1;
    M2C_FIELD(arg0, s32 *, 0x2CD8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CDC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CE0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CE4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CE8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CEC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CF0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CF8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D00) = 0;
    return arg0;
}

/* Deletes the first menu of MLB Life and what it holds. */
void *LifeStartMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2BA4, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void SeasonScreen_Init(void *);
extern void *Scene_GetManager(void);
extern s32 Scene_GetPrevious(void *);
extern s32 LifeCareerCheck_HasCareer(void);
extern s32 LifePastCheck_HasPlayers(void);
extern void Life_ClearNewPlayer(void);
extern s32 Scene_HasCursor(void *, s32);
extern void Scene_LoadCursor(void *, s32, s32);
extern void Scene_SetFiles(void *, void *, s32);
/* Prepares the first menu of MLB Life by what is saved and by the screen it comes from. */
void LifeStartMenu_Init(u8 *arg0) {
    s32 id;
    SeasonScreen_Init(arg0);
    id = Scene_GetPrevious(Scene_GetManager());
    if (id == 0x141 || id == 0x14B || id == 0x140) {
        arg0[0x2B9C] = 0;
    } else {
        arg0[0x2B9C] = 1;
    }
    arg0[0x2B9D] = 0;
    arg0[0x2B9E] = 0;
    if (LifeCareerCheck_HasCareer() != 0) {
        arg0[0x2B9D] = 1;
    }
    if (LifePastCheck_HasPlayers() != 0) {
        arg0[0x2B9E] = 1;
    }
    Life_ClearNewPlayer();
    if (Scene_HasCursor(Scene_GetManager(), 0x14F) != 0) {
        Scene_LoadCursor(Scene_GetManager(), 0x14F, 1);
    }
}

#pragma cplusplus on
/* Frees what the first menu of MLB Life made. */
extern "C" void LifeStartMenu_Release(u8 *arg0) {
    u8 i;
    if (*(Obj4DB21C **)(arg0 + 0x2CD0) != 0) {
        delete *(Obj4DB21C **)(arg0 + 0x2CD0);
        *(Obj4DB21C **)(arg0 + 0x2CD0) = 0;
    }
    if (*(Obj4DB21C **)(arg0 + 0x2CD4) != 0) {
        delete *(Obj4DB21C **)(arg0 + 0x2CD4);
        *(Obj4DB21C **)(arg0 + 0x2CD4) = 0;
    }
    if (*(Obj4DB21C **)(arg0 + 0x2BA0) != 0) {
        delete *(Obj4DB21C **)(arg0 + 0x2BA0);
        *(Obj4DB21C **)(arg0 + 0x2BA0) = 0;
    }
    for (i = 0; i < 2; i++) {
        if (*(Obj4DB21C **)(arg0 + i * 4 + 0x2CD8) != 0) {
            delete *(Obj4DB21C **)(arg0 + i * 4 + 0x2CD8);
            *(Obj4DB21C **)(arg0 + i * 4 + 0x2CD8) = 0;
        }
    }
    for (i = 0; i < 6; i++) {
        if (*(Obj4DB21C **)(arg0 + i * 4 + 0x2CE0) != 0) {
            delete *(Obj4DB21C **)(arg0 + i * 4 + 0x2CE0);
            *(Obj4DB21C **)(arg0 + i * 4 + 0x2CE0) = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        if (*(Obj4DB21C **)(arg0 + i * 4 + 0x2CF8) != 0) {
            delete *(Obj4DB21C **)(arg0 + i * 4 + 0x2CF8);
            *(Obj4DB21C **)(arg0 + i * 4 + 0x2CF8) = 0;
        }
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts bringing in the first menu, with the mark hidden. */
extern "C" void LifeStartMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(Unk4DB3B8 **)(arg0 + 0x2CD0))->vf10(0);
}

extern "C" void SeasonScreen_Refresh(void *);
/* Finishes bringing in the first menu, with the mark hidden. */
extern "C" void LifeStartMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Unk4DB3B8 **)(arg0 + 0x2CD0))->vf10(0);
}

extern "C" void fn_1_17308(void *);
/* Starts taking the first menu away and hides the mark. */
extern "C" void LifeStartMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(Unk4DB3B8 **)(arg0 + 0x2CD0))->vf10(0);
}

#pragma cplusplus reset

extern s32 titleIds4DB678[3];
extern s32 lbl_1_data_140FA0[6];
extern s32 lbl_1_data_140FB8;
extern s32 lbl_1_data_140FBC;
extern s32 lbl_1_data_140FC0[2];
extern s32 lbl_1_data_140FC8[4];
extern s32 lbl_1_data_140FD8[6];
extern s32 lbl_1_data_140FF0[2];
/* Asks for the files of the first menu of MLB Life. */
void LifeStartMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_data_140FA0, 1);
    Screen_SetState(arg0, 2);
    LoadingSign_Show(1);
}

void Screen_StartBuild(void);
s32 LoadingSign_IsMade(void);
void LoadingSign_Show(s32);
/* Starts building the first menu and takes the loading sign away. */
void LifeStartMenu_StartBuild(void) {
    Screen_StartBuild();
    if (LoadingSign_IsMade() != 0) {
        LoadingSign_Show(0);
    }
}

extern void Screen_SetState(void *, int);
extern void SeasonScreen_Build(void *);
extern void LifeStartMenu_BuildParts(void *);
/* Builds the first menu of MLB Life. */
void LifeStartMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    LifeStartMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
/* Handles the first menu, or waits while its buttons come in. */
extern "C" void LifeStartMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    if (*(s32 *)(arg0 + 0x2B98) == 0) {
        (*(Unk4DB3B8 **)(arg0 + 0x2CD0))->vf10(1);
        LifeStartMenu_UpdateInput(arg0);
    } else if (*(s32 *)(arg0 + 0x2B98) == 1) {
        (*(Unk4DB3B8 **)(arg0 + 0x2CD0))->vf10(0);
        LifeStartMenu_UpdateSlide(arg0, arg0[0x2B9C]);
    }
}
#pragma cplusplus reset

void LifeStartMenu_BuildBackground(void *);
extern void LifeStartMenu_BuildCursor(void *);
extern void LifeStartMenu_BuildPanels(void *);
extern void LifeStartMenu_BuildMark(void *);
extern void LifeStartMenu_BuildButtons(void *);
extern void LifeStartMenu_BuildShades(void *);
extern void LifeStartMenu_BuildText(void *);
#pragma cplusplus on
struct VObj4DBB4C {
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
    virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
extern void *LifeTextFrame_New(void *, s32, s32, s32);
extern void LifeTextFrame_SetLineCount(void *, s32);
/* Builds the parts of the first menu one by one. */
void LifeStartMenu_BuildParts(void *arg0) {
    LifeStartMenu_BuildBackground(arg0);
    LifeStartMenu_BuildCursor(arg0);
    LifeStartMenu_BuildPanels(arg0);
    LifeStartMenu_BuildMark(arg0);
    LifeStartMenu_BuildButtons(arg0);
    LifeStartMenu_BuildShades(arg0);
    LifeStartMenu_BuildText(arg0);
}

extern void *Picture_AddEmpty(s32);
extern void Picture_Load(void *, s32, s32);
extern void ListCursor_SetOrientation(void *, int);
extern void fn_1_C7D24(void *, int);
extern void fn_1_C7D2C(void *, int);
extern void ListCursor_SetCount(void *, int);
extern void ListCursor_SetColumns(void *, int);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_Start(void *, void *, int, int, int, int);
extern void *Screen_GetTransitions(void *);
/* Puts the background picture of the first menu. */
void LifeStartMenu_BuildBackground(void *arg0) {
    *(void **)((u8 *)arg0 + 0x2CD4) = Picture_AddEmpty(Screen_GetLayer(arg0, 1));
    Picture_Load(*(void **)((u8 *)arg0 + 0x2CD4), titleIds4DB678[0], lbl_1_data_140FB8);
}

#pragma cplusplus on
struct V4DB870 {
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#pragma dont_inline on
struct Obj4DB678 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" {
extern "C" void PaletteCycler_BindPicture(void *, void *);
extern "C" void PaletteCycler_SetPalette(void *, s32, s32);
extern "C" s32 Screen_GetLayer(void *, int);
extern "C" void *Picture_AddEmpty(s32);
extern "C" void PaletteCycler_SetActive(void *, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void *PaletteCycler_New(void *, s32);
extern "C" s32 FileData_LoadPalette(s32, s32);
extern "C" s32 Pane_SetPos(void *);
extern "C" s32 Pane_SetRoot(void *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Layout_LoadPoint(void *, void *, void *);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
}
s32 titleIds4DB678[3] = { 0xF6D, 0xF9A, 0x10B7 };
s32 lbl_1_data_140FA0[6] = { 0x1F, 0x647, 0, 0, 0, 0 };
s32 lbl_1_data_140FB8 = 0x4000079C;
s32 lbl_1_data_140FBC = 0x40000808;
s32 lbl_1_data_140FC0[2] = { 0x40000490, 0x400004D8 };
s32 lbl_1_data_140FC8[4] = { 0x40000874, 0x400008BC, 0x40000904, 0 };
s32 lbl_1_data_140FD8[6] = { 0x40000594, 0x400005DC, 0x40000624, 0x40000698, 0x400006E0, 0x40000728 };
s32 lbl_1_data_140FF0[2] = { 0x40000090, 0x40000094 };
u32 lbl_1_data_140FF8[2] = { 0x40000098, 0x4000009C };
#pragma use_lmw_stmw on
/* Prepares the mark that blinks over the chosen button and its places. */
void LifeStartMenu_BuildMark(void * self_) {
    u8 * self = (u8 *)self_;
    s32 k;
    u32 i;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 t[4] __attribute__((aligned(16)));
    f32 u[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Math_ClearVec4(c);
    ((void (*)(void *, s32, s32))Layout_LoadPoint)(a, titleIds4DB678[0], lbl_1_data_140FF0[0]);
    ((void (*)(void *, s32, s32))Layout_LoadPoint)(b, titleIds4DB678[0], lbl_1_data_140FF0[1]);
    {
        Vec_Subtract(t, b, a);
        ((void (*)(void *, void *))Math_CopyVec4_F118)(c, t);
    }
    for (i = 0; i < 6; i++) {
        k = (u8)i % 3;
        if (k == 0) {
            ((void (*)(void *, void *))Math_CopyVec4_F118)(self + 0x2C10 + (u8)i * 16, a);
        }
        if (k == 1) {
            ((void (*)(void *, void *))Math_CopyVec4_F118)(self + 0x2C10 + (u8)i * 16, b);
        }
        if (k == 2) {
            Vec_Add(u, b, c);
            ((void (*)(void *, void *))Math_CopyVec4_F118)(self + 0x2C10 + (u8)i * 16, u);
        }
    }
    *(void **)(self + 0x2CD0) = Picture_AddEmpty(Screen_GetLayer(self, 9));
    ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(self + 0x2CD0), 0);
    Picture_Load(*(void **)(self + 0x2CD0), titleIds4DB678[0], lbl_1_data_140FBC);
    *(void **)(self + 0x2D04) = PaletteCycler_New(self, 2);
    s32 r = FileData_LoadPalette(titleIds4DB678[0], 0x40062EE0);
    PaletteCycler_SetPalette(*(void **)(self + 0x2D04), 0, r);
    r = FileData_LoadPalette(titleIds4DB678[0], 0x40062EA0);
    PaletteCycler_SetPalette(*(void **)(self + 0x2D04), 1, r);
    PaletteCycler_BindPicture(*(void **)(self + 0x2D04), *(void **)(self + 0x2CD0));
    PaletteCycler_SetActive(*(void **)(self + 0x2D04), 1);
    if (self[0x2B9D] == 0) {
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x2CD0), self + 0x2C10);
    } else {
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x2CD0), self + 0x2C20);
    }
    (*(Obj4DB678 **)(self + 0x2CD0))->v10(0);
}
#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
/* Puts the three pictures behind the buttons. */
extern "C" void LifeStartMenu_BuildPanels(void *arg0) {
    u8 *p;
    u16 i;
    for (i = 0; i < 3; i++) {
        p = (u8 *)arg0 + i * 4;
        *(void **)(p + 0x2CF8) = Picture_AddEmpty(Screen_GetLayer(arg0, 9));
        Picture_Load(*(void **)(p + 0x2CF8), titleIds4DB678[0], *(s32 *)((u8 *)lbl_1_data_140FC8 + i * 4));
        (*(V4DB870 **)(p + 0x2CF8))->v10(1);
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Puts the six buttons: new, continue and retired, and the three ways to start. */
extern "C" void LifeStartMenu_BuildButtons(void *arg0) {
    s32 n = Scene_GetPrevious(Scene_GetManager());
    u8 *p;
    u16 i;

    for (i = 0; i < 6; i++) {
        p = (u8 *)arg0 + i * 4;
        *(void **)(p + 0x2CE0) = Picture_AddEmpty(Screen_GetLayer(arg0, 9));
        Picture_Load(*(void **)(p + 0x2CE0), titleIds4DB678[0], *(s32 *)((u8 *)lbl_1_data_140FD8 + i * 4));
        ((void (*)(void *, s32))Math_CopyVec4_F118)((u8 *)arg0 + i * 16 + 0x2C70, Pane_GetPos(*(void **)(p + 0x2CE0)));
    }
    if (n == 0x141 || n == 0x14B || n == 0x140) {
        for (u8 j = 0; j < 3; j++) {
            (*(V4DB870 **)((u8 *)arg0 + j * 4 + 0x2CE0))->v10(0);
        }
        for (u8 j = 3; j < 6; j++) {
            (*(V4DB870 **)((u8 *)arg0 + j * 4 + 0x2CE0))->v10(1);
        }
    } else {
        for (u8 j = 0; j < 3; j++) {
            (*(V4DB870 **)((u8 *)arg0 + j * 4 + 0x2CE0))->v10(1);
        }
        for (u8 j = 3; j < 6; j++) {
            (*(V4DB870 **)((u8 *)arg0 + j * 4 + 0x2CE0))->v10(0);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Darkens the buttons that cannot be chosen, when nothing is saved. */
extern "C" void LifeStartMenu_BuildShades(void *arg0) {
    u8 *p;
    u8 i;
    for (i = 0; i < 2; i++) {
        p = (u8 *)arg0 + i * 4;
        *(void **)(p + 0x2CD8) = Picture_AddEmpty(Screen_GetLayer(arg0, 9));
        Picture_Load(*(void **)(p + 0x2CD8), titleIds4DB678[0], *(s32 *)((u8 *)lbl_1_data_140FC0 + i * 4));
    }
    (*(V4DB870 **)((u8 *)arg0 + 0x2CD8))->v10(*((u8 *)arg0 + 0x2B9D) == 0);
    (*(V4DB870 **)((u8 *)arg0 + 0x2CDC))->v10(*((u8 *)arg0 + 0x2B9E) == 0);
    if (*((u8 *)arg0 + 0x2B9C) == 0) {
        (*(V4DB870 **)((u8 *)arg0 + 0x2CD8))->v10(0);
        (*(V4DB870 **)((u8 *)arg0 + 0x2CDC))->v10(0);
    }
}

#pragma cplusplus on
/* Puts the frame that explains the chosen button. */
extern "C" void LifeStartMenu_BuildText(void *p) {
    u8 *arg0 = (u8 *)p;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *obj;
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, (void *)titleIds4DB678[0], (void *)lbl_1_data_140FF8[0]);
    Layout_LoadPoint(b, (void *)titleIds4DB678[0], (void *)lbl_1_data_140FF8[1]);
    obj = LifeTextFrame_New((void *)Screen_GetLayer(arg0, 0xB), 0, 0x100, 0x40);
    *(void **)(arg0 + 0x2BA0) = obj;
    ((void (*)(void *, s32))Pane_SetRoot)(obj, 0);
    ((void (*)(void *, void *))Pane_SetPos)(*(void **)(arg0 + 0x2BA0), a);
    (*(VObj4DBB4C **)(arg0 + 0x2BA0))->vf3C(b[0] - a[0], b[1] - a[1]);
    if (arg0[0x2B9D] == 0) {
        LifeTextFrame_SetLine(*(void **)(arg0 + 0x2BA0), ((void *(*)(s32, s32))LifeText_Get)(0x1A, 0), 0);
    } else {
        LifeTextFrame_SetLine(*(void **)(arg0 + 0x2BA0), ((void *(*)(s32, s32))LifeText_Get)(0x1A, 1), 0);
    }
    LifeTextFrame_SetLineCount(*(void **)(arg0 + 0x2BA0), 2);
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Prepares the cursor of the three buttons. */
void LifeStartMenu_BuildCursor(void *arg0) {
    u8 *p = (u8 *)arg0;
    ListCursor_SetOrientation(p + 0x2BA4, 1);
    fn_1_C7D24(p + 0x2BA4, 0);
    fn_1_C7D2C(p + 0x2BA4, 0);
    ListCursor_SetCount(p + 0x2BA4, 3);
    ListCursor_SetColumns(p + 0x2BA4, 3);
    if (p[0x2B9D] != 0 && p[0x2B9C] != 0) {
        ListCursor_SetIndex(p + 0x2BA4, 1);
    } else {
        ListCursor_SetIndex(p + 0x2BA4, 0);
    }
}
#pragma cplusplus on
extern "C" void LifeStartMenu_ShowHelp(u8 *arg0);
extern "C" void LifeStartMenu_PlaceMark(u8 *arg0);
extern "C" s32 LifeSeason_SetStartKind(...);
extern "C" void LifeStartMenu_StartSlide(void *arg0);
class O4DBD1C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
class V4DBD1C { public:
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u30();
    virtual void u31();
    virtual void u32();
    virtual void u33();
    virtual void u34();
    virtual void u35();
    virtual void u36();
    virtual void u37();
    virtual void u38();
    virtual void u39();
    virtual void u40();
    virtual void u41();
    virtual void u42();
    virtual void u43();
    virtual void u44();
    virtual void u45();
    virtual void msg(s32, s32);
};
#define OK() Sound_PlayEffect(Engine_GetSound(), 0x1001)
#define NG() Sound_PlayEffect(Engine_GetSound(), 0x1003)
/* Handles the first menu: new career, continue, retired players, and how to start. */
void LifeStartMenu_UpdateInput(void * self_) {
    u8 * self = (u8 *)self_;
    if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(self + 0x2ba4) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(self + 0x2ba4) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        if (self[0x2b9c] != 0) {
            ((V4DBD1C *)self)->msg(0x1a1, 0);
            Screen_SetState(self, 7);
        } else {
            self[0x2b9c] = 1;
            (*(O4DBD1C **)(self + 0x2cd8))->v10(!self[0x2b9d]);
            (*(O4DBD1C **)(self + 0x2cdc))->v10(!self[0x2b9e]);
            LifeStartMenu_StartSlide(self);
            ListCursor_SetIndex(self + 0x2ba4, 0);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (self[0x2b9c] != 0) {
            if (ListCursor_GetIndex(self + 0x2ba4) == 0) {
                self[0x2b9c] = 0;
                (*(O4DBD1C **)(self + 0x2cd8))->v10(0);
                (*(O4DBD1C **)(self + 0x2cdc))->v10(0);
                LifeStartMenu_StartSlide(self);
                OK();
            } else if (ListCursor_GetIndex(self + 0x2ba4) == 1) {
                if (self[0x2b9d] != 0) {
                    OK();
                    ((V4DBD1C *)self)->msg(0x169, 0);
                    Screen_SetState(self, 7);
                } else {
                    NG();
                }
            } else if (ListCursor_GetIndex(self + 0x2ba4) == 2) {
                if (self[0x2b9e] != 0) {
                    OK();
                    ((V4DBD1C *)self)->msg(0x184, 0);
                    Screen_SetState(self, 7);
                } else {
                    NG();
                }
            }
        } else {
            if (ListCursor_GetIndex(self + 0x2ba4) == 0) {
                OK();
                ((void (*)(s32))LifeSeason_SetStartKind)(0);
                ((V4DBD1C *)self)->msg(0x141, 0);
                Screen_SetState(self, 7);
            } else if (ListCursor_GetIndex(self + 0x2ba4) == 1) {
                OK();
                ((void (*)(s32))LifeSeason_SetStartKind)(1);
                ((V4DBD1C *)self)->msg(0x14b, 0);
                Screen_SetState(self, 7);
            } else if (ListCursor_GetIndex(self + 0x2ba4) == 2) {
                OK();
                ((void (*)(s32))LifeSeason_SetStartKind)(2);
                ((V4DBD1C *)self)->msg(0x140, 0);
                Screen_SetState(self, 7);
            }
        }
    }
    LifeStartMenu_PlaceMark(self);
    LifeStartMenu_ShowHelp(self);
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void SlideGroup_Update(void *);
extern "C" s32 SlideGroup_IsOver(void *);
extern "C" void SlideGroup_Clear(void *);
/* Moves the buttons that come in and then leaves only those of the page. */
extern "C" void LifeStartMenu_UpdateSlide(void *arg0, u8 arg1) {
    u8 i;
    u8 j;
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
        SlideGroup_Clear(Screen_GetTransitions(arg0));
        *(s32 *)((u8 *)arg0 + 0x2B98) = 0;
        for (i = 0; i <= 2; i++) {
            (*(Unk4DB3B8 **)((u8 *)arg0 + i * 4 + 0x2CE0))->vf10(arg1);
        }
        for (j = 3; j <= 5; j++) {
            (*(Unk4DB3B8 **)((u8 *)arg0 + j * 4 + 0x2CE0))->vf10(!arg1);
        }
    }
}
#pragma cplusplus reset

/* Starts changing between the two pages of buttons. */
void LifeStartMenu_StartSlide(void *arg0) {
    u8 *p;
    u8 i;
    for (i = 0; i < 6; i++) {
        p = (u8 *)arg0 + i * 4;
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(p + 0x2CE0), (u8 *)arg0 + i * 16 + 0x2C70);
        SlideGroup_Add(Screen_GetTransitions(arg0), *(void **)(p + 0x2CE0));
        SlideGroup_Start(Screen_GetTransitions(arg0), *(void **)(p + 0x2CE0), 1, 3, 0, 5);
    }
    *(s32 *)((u8 *)arg0 + 0x2B98) = 1;
}

#pragma cplusplus on
/* Puts the mark over the chosen button. */
extern "C" void LifeStartMenu_PlaceMark(u8 *arg0) {
    ((void (*)(void *, void *))Pane_SetPos)(*(void **)(arg0 + 0x2CD0), arg0 + ListCursor_GetIndex(arg0 + 0x2BA4) * 16 + 0x2C10);
    ((Unk4DC208 *)*(void **)(arg0 + 0x2CD0))->vf10(1);
}

/* Writes what the chosen button does. */
extern "C" void LifeStartMenu_ShowHelp(u8 *arg0) {
    switch (ListCursor_GetIndex(arg0 + 0x2BA4)) {
    case 0:
        if (arg0[0x2B9C] != 0) {
            LifeTextFrame_SetLine(*(void **)(arg0 + 0x2BA0), ((void *(*)(s32, s32))LifeText_Get)(0x1A, 0), 0);
        } else {
            LifeTextFrame_SetLine(*(void **)(arg0 + 0x2BA0), ((void *(*)(s32, s32))LifeText_Get)(0x1A, 3), 0);
        }
        break;
    case 1:
        if (arg0[0x2B9C] != 0) {
            LifeTextFrame_SetLine(*(void **)(arg0 + 0x2BA0), ((void *(*)(s32, s32))LifeText_Get)(0x1A, 1), 0);
        } else {
            LifeTextFrame_SetLine(*(void **)(arg0 + 0x2BA0), ((void *(*)(s32, s32))LifeText_Get)(0x1A, 4), 0);
        }
        break;
    case 2:
        if (arg0[0x2B9C] != 0) {
            LifeTextFrame_SetLine(*(void **)(arg0 + 0x2BA0), ((void *(*)(s32, s32))LifeText_Get)(0x1A, 2), 0);
        } else {
            LifeTextFrame_SetLine(*(void **)(arg0 + 0x2BA0), ((void *(*)(s32, s32))LifeText_Get)(0x1A, 5), 0);
        }
        break;
    }
}

#pragma cplusplus reset
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_141000[60] = {
    0, 0, (void *)LifeStartMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeStartMenu_Release, (void *)LifeStartMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeStartMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)LifeStartMenu_StartBuild,
    (void *)LifeStartMenu_Build, (void *)Screen_UpdateEnter, (void *)LifeStartMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)LifeStartMenu_StartEnter, (void *)fn_1_14344, (void *)LifeStartMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeStartMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode
};

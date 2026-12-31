/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"

const D7CF0_Pair lbl_1_rodata_2F750[30] = {
    { 2, 0x40000AC8 }, { 3, 0x40000B10 }, { 5, 0x40000BA0 },
    { 1, 0x40000A80 }, { 4, 0x40000B58 }, { 7, 0x40000C30 },
    { 8, 0x40000C78 }, { 10, 0x40000D08 }, { 6, 0x40000BE8 },
    { 9, 0x40000CC0 }, { 11, 0x40000D50 }, { 13, 0x40000DE0 },
    { 12, 0x40000D98 }, { 14, 0x40000E28 }, { 18, 0x40000F48 },
    { 17, 0x40000F00 }, { 15, 0x40000E70 }, { 19, 0x40000F90 },
    { 16, 0x40000EB8 }, { 20, 0x40000FD8 }, { 23, 0x400010B0 },
    { 25, 0x40001140 }, { 22, 0x40001068 }, { 21, 0x40001020 },
    { 24, 0x400010F8 }, { 26, 0x40001188 }, { 27, 0x400011D0 },
    { 29, 0x40001260 }, { 28, 0x40001218 }, { 30, 0x400012A8 }
};

s32 lbl_1_data_13F088[20] = {
    0x40001388, 0x400013D0, 0x40001418, 0x40001460, 0x400014A8,
    0x400014F0, 0x40001538, 0x40001580, 0x400015C8, 0x40001610,
    0x40001658, 0x400016A0, 0x400016E8, 0x40001730, 0x40001778,
    0x400017C0, 0x40001808, 0x40001850, 0x40001898, 0x400018E0
};
s32 s_table4D0774_extraA_13F0D8 = 0x400019E4;
s32 s_table4D0774_extraB_13F0DC = 0x40001A50;
s32 s_table4D0774_position_13F0E0 = 0x40000070;
s32 s_table4D0774_icon_13F0E4[3] = { 0x40000074, 0x40000078, 0 };
s32 s_table4D0774_pointsA_13F0F0[7] = {
    0x40073960, 0x40073964, 0x40073968, 0x4007396C, 0x40073970,
    0x40073974, 0x40073978
};
s32 s_table4D0774_pointsB_13F10C[7] = {
    0x4007397C, 0x40073980, 0x40073984, 0x40073988, 0x4007398C,
    0x40073990, 0x40073994
};
s32 s_table4D0774_pointsC_13F128[3] = { 0x40073998, 0x4007399C, 0x400739A0 };
s32 s_table4D0774_headsA_13F134[5] = { 0x400739A4, 0x400739A8, 0x400739AC, 0x400739B0, 0x400739B4 };
s32 s_table4D0774_headsB_13F148[6] = {
    0x400739B8, 0x400739BC, 0x400739C0, 0x400739C4, 0x400739C8,
    0
};
s32 s_table4D0774_headsC_13F160[2] = { 0x400739CC, 0x400739D0 };
s32 s_table4D0774_style_13F168 = 1;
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
extern void *lbl_1_data_13F1F4[];
extern void *lbl_1_data_13F1E8[];
extern void *lbl_1_data_13F16C[];
const f32 lbl_1_rodata_2F840[] = { 0.0f };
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
extern void *lbl_1_data_13F1C4[];
extern void *lbl_1_data_13F1B8[];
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

/* Creates the grid with the numbers of a table of statistics. */
extern "C" Unk4CFD88 *LifeStatsGrid_New(void *arg0, void *arg1, void *arg2) {
    Unk4CFD88 *p = (Unk4CFD88 *)Memory_NewInHeap(0x9E0, 1);
    if (p != 0) {
        p = (Unk4CFD88 *)LifeStatsGrid_Create(p);
    }
    Task_Start(p, arg0, -1);
    LifeStatsGrid_SetLayout(p, arg2);
    p->vf30(arg1);
    return p;
}

extern "C" void *lbl_1_data_13F178[];
/* Gives the grid with the numbers of a table of statistics its starting values. */
extern "C" void *LifeStatsGrid_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(arg0);
    *(u32 *)p = (u32)((u8 *)lbl_1_data_13F178);
    Pane_Create(p + 0x40);
    NumberTextList_Create(p + 0x128);
    *(s32 *)(p + 0x248) = 0;
    PanelPictureList_Create(p + 0x24C);
    PanelPictureList_Create(p + 0x36C);
    PanelPictureList_Create(p + 0x48C);
    PanelPictureList_Create(p + 0x5AC);
    LifeStatsIconList_Create(p + 0x6CC);
    LifeStatsClubList_Create(p + 0x7EC);
    PlayerNumberList_Create(p + 0x90C);
    *(s32 *)(p + 0x96C) = 0;
    *(s32 *)(p + 0x970) = 0;
    *(s32 *)(p + 0x974) = 0;
    *(s32 *)(p + 0x978) = 0;
    *(u8 *)(p + 0x980) = 0;
    *(s32 *)(p + 0x984) = 0;
    *(s32 *)(p + 0x988) = 0;
    *(s32 *)(p + 0x98C) = 0;
    *(s32 *)(p + 0x990) = 0;
    *(u8 *)(p + 0x994) = 0;
    LifeStatsGrid_InitSetup(p + 0x998);
    *(s32 *)(p + 0x120) = 0;
    *(s32 *)(p + 0x124) = 0;
    *(u8 *)(p + 0x97C) = 0;
    *(u8 *)(p + 0x97E) = 0;
    *(u8 *)(p + 0x97D) = 0;
    *(u8 *)(p + 0x97F) = 0;
    return arg0;
}

#pragma cplusplus reset

/* Prepares the list of pictures of the rivals, still empty. */
void *LifeStatsIconList_Create(void *arg0) {
    *(u32 *)((char *)arg0 + 0x11C) = (u32)((u8 *)lbl_1_data_13F1C4);
    LifeStatsIconList_Init(arg0);
    return arg0;
}

void *LifeStatsIconList_DestroyBase(void *, int);
/* Deletes the list of pictures of the rivals. */
void *LifeStatsIconList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeStatsIconList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Prepares the list of clubs of a table, still empty. */
void *LifeStatsClubList_Create(void *arg0) {
    *(u32 *)((char *)arg0 + 0x11C) = (u32)((u8 *)lbl_1_data_13F1B8);
    LifeStatsClubList_Init(arg0);
    return arg0;
}

void *LifeStatsClubList_DestroyBase(void *, int);
/* Deletes the list of clubs of a table. */
void *LifeStatsClubList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeStatsClubList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void PlayerNumberList_Destroy(void *, s32);
extern void fn_1_D8B7C(void *, s32);
extern void NumberTextList_Destroy(void *, s32);
/* Deletes the grid with the numbers of a table of statistics and what it holds. */
void *LifeStatsGrid_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PlayerNumberList_Destroy((char *)arg0 + 0x90C, -1);
        LifeStatsClubList_Destroy((char *)arg0 + 0x7EC, -1);
        LifeStatsIconList_Destroy((char *)arg0 + 0x6CC, -1);
        fn_1_D8B7C((char *)arg0 + 0x5AC, -1);
        fn_1_D8B7C((char *)arg0 + 0x48C, -1);
        fn_1_D8B7C((char *)arg0 + 0x36C, -1);
        fn_1_D8B7C((char *)arg0 + 0x24C, -1);
        NumberTextList_Destroy((char *)arg0 + 0x128, -1);
        Pane_Destroy((char *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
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
/* Frees everything a table of statistics made. */
extern "C" void LifeStatsGrid_Release(u8 *self) {
    It4D00F4 it0, it1, it2;
    It4D00F4 t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, ta, tb;
    u8 *slot;
    u32 i;

    ((s32 (*)(s32))NumberTextIter_Clear)((s32)(&it0));
    ((s32 (*)(s32, s32))NumberTextList_Begin)((s32)(&t0), (s32)(self + 0x128));
    ((s32 (*)(s32, s32))NumberTextIter_Copy)((s32)(&it0), (s32)(&t0));
    for (; ((s32 (*)(s32, s32))NumberTextList_End)((s32)(&t1), (s32)(self + 0x128)), ((s32 (*)(s32, s32))NumberTextIter_NotEqual)((s32)(&it0), (s32)(&t1)); ((s32 (*)(s32))NumberTextIter_Next)((s32)(&it0))) {
        if (*(s32 *)((s32 (*)(s32))NumberTextIter_Get)((s32)(&it0)) != 0) {
            delete D4D00F4(((s32 (*)(s32))NumberTextIter_Get)((s32)(&it0)));
            D4D00F4(((s32 (*)(s32))NumberTextIter_Get)((s32)(&it0))) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        slot = self + (u8)i * 4;

        if (D4D00F4(slot + 0x120)) {
            delete D4D00F4(slot + 0x120);
            D4D00F4(slot + 0x120) = 0;
        }
    }
    ((s32 (*)(s32))PanelPictureIter_Clear)((s32)(&it1));
    ((s32 (*)(s32, s32))PanelPictureList_Begin)((s32)(&t2), (s32)(self + 0x36c));
    ((s32 (*)(s32, s32))PanelPictureIter_Copy)((s32)(&it1), (s32)(&t2));
    for (; ((s32 (*)(s32, s32))PanelPictureList_End)((s32)(&t3), (s32)(self + 0x36c)), ((s32 (*)(s32, s32))PanelPictureIter_NotEqual)((s32)(&it1), (s32)(&t3)); ((s32 (*)(s32))PanelPictureIter_Next)((s32)(&it1))) {
        if (*(s32 *)((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)) != 0) {
            delete D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)));
            D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1))) = 0;
        }
    }
    ((s32 (*)(s32, s32))PanelPictureList_Begin)((s32)(&t4), (s32)(self + 0x48c));
    ((s32 (*)(s32, s32))PanelPictureIter_Copy)((s32)(&it1), (s32)(&t4));
    for (; ((s32 (*)(s32, s32))PanelPictureList_End)((s32)(&t5), (s32)(self + 0x48c)), ((s32 (*)(s32, s32))PanelPictureIter_NotEqual)((s32)(&it1), (s32)(&t5)); ((s32 (*)(s32))PanelPictureIter_Next)((s32)(&it1))) {
        if (*(s32 *)((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)) != 0) {
            delete D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)));
            D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1))) = 0;
        }
    }
    ((s32 (*)(s32, s32))PanelPictureList_Begin)((s32)(&t6), (s32)(self + 0x24c));
    ((s32 (*)(s32, s32))PanelPictureIter_Copy)((s32)(&it1), (s32)(&t6));
    for (; ((s32 (*)(s32, s32))PanelPictureList_End)((s32)(&t7), (s32)(self + 0x24c)), ((s32 (*)(s32, s32))PanelPictureIter_NotEqual)((s32)(&it1), (s32)(&t7)); ((s32 (*)(s32))PanelPictureIter_Next)((s32)(&it1))) {
        if (*(s32 *)((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)) != 0) {
            delete D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)));
            D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1))) = 0;
        }
    }
    ((s32 (*)(s32, s32))PanelPictureList_Begin)((s32)(&t8), (s32)(self + 0x5ac));
    ((s32 (*)(s32, s32))PanelPictureIter_Copy)((s32)(&it1), (s32)(&t8));
    for (; ((s32 (*)(s32, s32))PanelPictureList_End)((s32)(&t9), (s32)(self + 0x5ac)), ((s32 (*)(s32, s32))PanelPictureIter_NotEqual)((s32)(&it1), (s32)(&t9)); ((s32 (*)(s32))PanelPictureIter_Next)((s32)(&it1))) {
        if (*(s32 *)((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)) != 0) {
            delete D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)));
            D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1))) = 0;
        }
    }
    LifeStatsIconListIter_InitNull(&it2);
    ((void (*)(void *, void *))LifeStatsIconList_GetBegin)(&ta, self + 0x6cc);
    ((void (*)(void *, void *))LifeStatsIconListIter_Copy)(&it2, &ta);
    for (; ((void (*)(void *, void *))LifeStatsIconList_GetEnd)(&tb, self + 0x6cc), ((int (*)(void *, void *))LifeStatsIconListIter_NotEqual)(&it2, &tb); ((void (*)(void *))LifeStatsIconListIter_Next)(&it2)) {
        if (*(s32 *)LifeStatsIconListIter_GetValue(&it2) != 0) {
            delete D4D00F4(LifeStatsIconListIter_GetValue(&it2));
            D4D00F4(LifeStatsIconListIter_GetValue(&it2)) = 0;
        }
    }
    if (D4D00F4(self + 0x248)) {
        delete D4D00F4(self + 0x248);
        D4D00F4(self + 0x248) = 0;
    }
    if (D4D00F4(self + 0x96c)) {
        delete D4D00F4(self + 0x96c);
        D4D00F4(self + 0x96c) = 0;
    }
    UpdateTask_End_4B1C(self);
}
#pragma cplusplus reset


/* Tells if two places of the list of pictures are different. */
int LifeStatsIconListIter_NotEqual(void) {
    return !LifeStatsIconListIter_IsEqual();
}

/* Tells if two places of the list of pictures are the same. */
int LifeStatsIconListIter_IsEqual(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

/* Leaves a place of the list of pictures pointing at nothing. */
void LifeStatsIconListIter_InitNull(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

#pragma dont_inline on
/* Gives the first place of the list of pictures. */
void LifeStatsIconList_GetBegin(void *arg0, u32 arg1) {
    LifeStatsIconListIter_Set(arg0, 0, arg1);
}

/* Points at one place of the list of pictures. */
void LifeStatsIconListIter_Set(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

/* Copies one place of the list of pictures. */
void LifeStatsIconListIter_Copy(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

/* Gives the picture kept at one place of the list. */
s32 *LifeStatsIconListIter_GetValue(void *arg0) {
    return LifeStatsIconList_FindEntry(*(void **)((u8 *)arg0 + 4), *(u32 *)arg0);
}

/* Moves on to the next picture of the list. */
void LifeStatsIconListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

/* Gives the place after the last picture of the list. */
void LifeStatsIconList_GetEnd(void *arg0, int *arg1) {
    LifeStatsIconListIter_Set(arg0, LifeStatsIconList_GetCount(arg1), (s32)arg1);
}
#pragma dont_inline reset

int LifeStatsIconList_ReadCount(int *);
int LifeStatsIconList_GetCount(int *);
/* Tells how many entries the list of pictures of the rivals has. */
int LifeStatsIconList_GetCount(int *arg0) {
    return LifeStatsIconList_ReadCount(arg0);
}

#pragma cplusplus on
/* Shows or hides a table of statistics. */
extern "C" void LifeStatsGrid_SetVisible(void *arg0, s32 arg1) {
    ((Obj4CD330 *)((u8 *)arg0 + 0x40))->vf10(arg1);
}
#pragma cplusplus reset

/* Sets over or under what a table of statistics is drawn. */
s32 LifeStatsGrid_SetLevel(void* arg0) {
    return Pane_SetRoot((u8*)arg0 + 0x40);
}

/* Moves a table of statistics to a place. */
s32 LifeStatsGrid_SetPos(void* arg0) {
    return Pane_SetPosXY((u8*)arg0 + 0x40);
}

/* Moves a table of statistics to a point already prepared. */
s32 LifeStatsGrid_SetPoint(void* arg0) {
    return Pane_SetPos((u8*)arg0 + 0x40);
}

extern void *LifeStatsCells_GetHeader(void *);
extern void *LifeStatsCells_GetRow(void *, u8);
/* Stops a table of statistics from reading the buttons. */
void LifeStatsGrid_SetStill(void *arg0, u8 arg1) {
    *(u8 *)((char *)arg0 + 0x994) = arg1;
}

/* Tells how many lines a table takes, with its headings. */
int LifeStatsGrid_GetLineCount(void *arg0) {
    return *(int *)((char *)arg0 + 0x984) + 1;
}

/* Gives one line of the table to move it with the others: the headings or a row. */
void *LifeStatsGrid_GetLine(void *arg0, int arg1, int arg2) {
    void *p;
    if (arg2 == 0) {
        p = *(void **)((char *)arg0 + 0x120 + arg1 * 4);
        return LifeStatsCells_GetHeader(p);
    }
    p = *(void **)((char *)arg0 + 0x120 + arg1 * 4);
    return LifeStatsCells_GetRow(p, arg2 - 1);
}

#pragma cplusplus on
/* Tells if any part of the table is still moving. */
extern "C" int LifeStatsGrid_IsMoving(void *arg0) {
    Obj4D06C0 *p;
    p = *(Obj4D06C0 **)((char *)arg0 + 0x970);
    if (p != 0 && p->v3C() != 0) {
        return 1;
    }
    p = *(Obj4D06C0 **)((char *)arg0 + 0x974);
    if (p != 0 && p->v3C() != 0) {
        return 1;
    }
    p = *(Obj4D06C0 **)((char *)arg0 + 0x978);
    if (p != 0 && p->v3C() != 0) {
        return 1;
    }
    return 0;
}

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

/* Builds a table of statistics: names of the rows, headings, numbers, cursor and bars. */
extern "C" void LifeStatsGrid_Build(Table4D0774 *self, s32 arg1) {
    enum { rowHeight = 28, columnWidth = 32 };
    s32 mode;
    u32 count;
    u8 list[0x430] __attribute__((aligned(16)));
    Layout4D0774 config;
    u8 items[0xA0];
    u8 values[0xA0];
    Vec4D0774 point, rect, pos;
    Unk4D1F98 *p = &self->params;

    if (Life_IsPitcher()) {
        mode = LifePitchingStatsMenu_GetReturnScene();
    } else {
        mode = LifeBattingStatsMenu_GetReturnScene();
    }
    if (mode == 0x14F) {
        count = Season_GetLastSeasonIndex(Season_GetCalendar()) + 1;
    } else {
        count = LifeRetirement_GetYearIndex(Life_GetRetirementData()) + 1;
    }
    LifeStatsGrid_FillClubs(self, count);
    LifeStatsGrid_FillYears(self, count);
    self->rows = ((s32 (*)(void *, s32))LifeStatsGrid_CountRows)(self, p->a);
    self->columns = LifeStatsGrid_GetColumnCount(p->a);

    /* Load the column boundaries for this table type. */
    ScrollStepList_Create(list);
    Math_ClearVec4(&point);
    TableLayout_Create((u8 *)&config);
    if ((p->a >= 11 && p->a <= 19) || p->a == 5 || p->a == 6 || p->a == 20 || p->a == 21) {
        for (u8 i = 0; i < 7; i++) {
            Vec4D0774 tmp;
            SeasonLayout_GetPicturePosition(&tmp, 0xF67, s_table4D0774_pointsA_13F0F0[i]);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            ScrollStepList_Add(list, &point);
        }
    } else if (p->a >= 3 && p->a <= 10) {
        for (u8 i = 0; i < 7; i++) {
            Vec4D0774 tmp;
            SeasonLayout_GetPicturePosition(&tmp, 0xF67, s_table4D0774_pointsB_13F10C[i]);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            ScrollStepList_Add(list, &point);
        }
    } else {
        for (u8 i = 0; i < 3; i++) {
            Vec4D0774 tmp;
            SeasonLayout_GetPicturePosition(&tmp, 0xF67, s_table4D0774_pointsC_13F128[i]);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            ScrollStepList_Add(list, &point);
        }
    }
    Screen_AttachNode(self->root, arg1);
    ((SetNode4D0774)Pane_SetRoot)(self->root, 0);

    /* The fixed column and scrolling columns share the same row spacing. */
    self->first = PageScrollList_New(self, self->root, 0);
    self->first->vf50(((GetMode4D0774)LifeStatsGrid_CanScroll)(self), 1);
    {
        Vec4D0774 tmp;
        PageScrollList_Init(self->first, p->c4 - 1, self->rows, ((void *(*)(void *))Math_ClearVec4)(&tmp));
    }
    ScrollListBase_SetExtraRows(self->first, 1);
    ScrollListBase_AddScrollBar(self->first, (int)(*(f32 *)&p->k - *(f32 *)&p->i));
    ((SetPosition4D0774)Pane_SetPosXY)(ScrollListBase_GetLayerNode(self->first, 6), *(f32 *)&p->h, *(f32 *)&p->i);
    ScrollListBase_SetScrollBarVisible(self->first, ((GetMode4D0774)LifeStatsGrid_CanScroll)(self));
    PageScrollList_SetWrapFade(self->first, 0);

    config.columns = 1;
    config.rows = self->rows;
    config.style = 5;
    config.height = rowHeight;
    config.width = columnWidth;
    config.flags = 1;
    for (u8 i = 0; i < self->columns; i++) {
        if (p->a == 1 || p->a == 2) {
            ((AppendWidth4D0774)ColumnWidthList_Add)(config.widths, i == 0 ?
                *(f32 *)ScrollStepList_GetPoint(list, (void *)1) - *(f32 *)ScrollStepList_GetPoint(list, (void *)0) :
                *(f32 *)ScrollStepList_GetPoint(list, (void *)2) - *(f32 *)ScrollStepList_GetPoint(list, (void *)1));
        } else {
            ((AppendWidth4D0774)ColumnWidthList_Add)(config.widths,
                *(f32 *)ScrollStepList_GetPoint(list, (void *)(i + 1)) - *(f32 *)ScrollStepList_GetPoint(list, (void *)i));
        }
        ((void (*)(void *, s32 *))ColumnStyleList_Add)(config.styles, &s_table4D0774_style_13F168);
    }
    if (((GetMode4D0774)LifeStatsGrid_CanScroll)(self)) {
        self->left = LifeStatsCells_New(ScrollListBase_GetLayerNode(self->first, 3), &config);
        Screen_AttachNode(LifeStatsCells_GetHeader(self->left), (s32)self->root);
    } else {
        self->left = LifeStatsCells_New(self->root, &config);
    }
    ((SetNode4D0774)Pane_SetRoot)(self->left, 0);
    for (u8 i = 0; i < self->rows; i++) {
        Vec4D0774 step;
        if (((GetMode4D0774)LifeStatsGrid_CanScroll)(self)) {
            ScrollListBase_AddRowNode(self->first, LifeStatsCells_GetRow(self->left, i), 0);
        }
        ((VCls1C_4CC *)self->first)->vf1C(Math_SetPoint(&step, lbl_1_rodata_2F840[0], config.height));
    }
    self->first->vf50(((GetMode4D0774)LifeStatsGrid_CanScroll)(self), 1);
    Math_ClearRect(&rect);
    rect.x = 1.0f;
    rect.y = columnWidth;
    rect.z = Layout_GetWidth();
    rect.w = p->c4 * rowHeight + 2;
    PageScrollList_SetClipRect(self->first, &rect);
    PageScrollList_UpdateVisibleRows(self->first, 1.0f);

    self->scroll = ScrollList_New(self, self->root, 1);
    ((SetNode4D0774)Pane_SetRoot)(ScrollListBase_GetLayerNode(self->scroll, 3), 0);
    self->second = PageScrollList_New(self, ScrollListBase_GetLayerNode(self->scroll, 3), 0);
    self->second->vf50(((GetMode4D0774)LifeStatsGrid_CanScroll)(self), 1);
    {
        Vec4D0774 tmp;
        PageScrollList_Init(self->second, p->c4 - 1, self->rows, ((void *(*)(void *))Math_ClearVec4)(&tmp));
    }
    ScrollListBase_SetExtraRows(self->second, 1);
    ScrollListBase_AddScrollBar(self->second, 100);
    ScrollListBase_SetScrollBarVisible(self->second, 0);
    PageScrollList_SetWrapFade(self->second, 0);
    ScrollListBase_SetCullAxes(self->second, 4);
    ColumnWidthList_ClearAll(config.widths);
    ColumnStyleList_ClearAll(config.styles);
    config.columns = LifeStatsGrid_GetColumnCount(p->a);
    p->c3 = p->c3 > self->columns ? self->columns : p->c3;
    config.style = p->b;
    config.flags = 0;
    for (u8 i = 1; i <= self->columns; i++) {
        if (p->a == 1 || p->a == 2) {
            ((AppendWidth4D0774)ColumnWidthList_Add)(config.widths,
                *(f32 *)ScrollStepList_GetPoint(list, (void *)2) - *(f32 *)ScrollStepList_GetPoint(list, (void *)1));
        } else {
            ((AppendWidth4D0774)ColumnWidthList_Add)(config.widths,
                *(f32 *)ScrollStepList_GetPoint(list, (void *)(i + 1)) - *(f32 *)ScrollStepList_GetPoint(list, (void *)i));
        }
        ((void (*)(void *, s32 *))ColumnStyleList_Add)(config.styles, &p->b);
    }
    if (((GetMode4D0774)LifeStatsGrid_CanScroll)(self)) {
        self->right = LifeStatsCells_New(ScrollListBase_GetLayerNode(self->second, 3), &config);
        Screen_AttachNode(LifeStatsCells_GetHeader(self->right), (s32)ScrollListBase_GetLayerNode(self->scroll, 3));
        ((SetPosition4D0774)Pane_SetPosXY)(LifeStatsCells_GetHeader(self->right),
            *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->left) + 0xC, 0), lbl_1_rodata_2F840[0]);
    } else {
        self->right = LifeStatsCells_New(self->root, &config);
    }
    ((SetNode4D0774)Pane_SetRoot)(self->right, 0);
    ((SetPosition4D0774)Pane_SetPosXY)(self->right,
        *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->left) + 0xC, 0), lbl_1_rodata_2F840[0]);
    for (u8 i = 0; i < self->rows; i++) {
        Vec4D0774 step;
        ScrollListBase_AddRowNode(self->second, LifeStatsCells_GetRow(self->right, i), 0);
        ((VCls1C_4CC *)self->second)->vf1C(Math_SetPoint(&step, lbl_1_rodata_2F840[0], config.height));
    }
    self->second->vf50(((GetMode4D0774)LifeStatsGrid_CanScroll)(self), 1);
    rect.x = lbl_1_rodata_2F840[0];
    rect.y = lbl_1_rodata_2F840[0];
    rect.z = Layout_GetWidth();
    rect.w = p->c4 * rowHeight + 2;
    PageScrollList_SetClipRect(self->second, &rect);
    Pane_SetClipping(ScrollListBase_GetLayerNode(self->second, 2), 0);
    PageScrollList_UpdateVisibleRows(self->second, 1.0f);

    self->cursor = CursorFrame_New(ScrollListBase_GetLayerNode(self->scroll, 0), 0);
    ((SetNode4D0774)Pane_SetRoot)(self->cursor, 0);
    CursorFrame_SetKind(self->cursor, 2);
    CursorFrame_SetSize(self->cursor,
        *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->right) + 0xC, 0),
               ((f32 *)fn_1_4D7970(self->right))[1]);
    self->cursor->vf10(((GetMode4D0774)LifeStatsGrid_CanScroll)(self));
    {
        Vec4D0774 step, origin;
        ScrollList_Init(self->scroll, self->cursor,
                   Math_SetPoint(&step,
            *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->right) + 0xC, 0), lbl_1_rodata_2F840[0]),
                   Math_SetPoint(&origin, ((f32 (*)(void *))Pane_GetX)(self->right), lbl_1_rodata_2F840[0]),
                   p->c3, self->columns, -1);
    }
    ScrollList_SetCursorStill(self->scroll, !((GetMode4D0774)LifeStatsGrid_CanScroll)(self));
    ScrollList_SetAutoRefresh(self->scroll, 0);
    for (u8 i = 0; i < self->columns; i++) {
        Vec4D0774 step;
        self->scroll->vf1C(Math_SetPoint(&step,
            *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->right) + 0xC, i), lbl_1_rodata_2F840[0]));
    }
    rect.x = *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->left) + 0xC, 0);
    rect.y = 1.0f;
    rect.z = rect.x;
    for (u8 i = 0; i < p->c3; i++) {
        rect.z += *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->right) + 0xC, i);
    }
    rect.w = 2.0f + (rect.y + p->c4 * rowHeight);
    ScrollListBase_SetClipRect(self->scroll, &rect, 1);
    ScrollListBase_AddScrollBar(self->scroll, (int)(*(f32 *)&p->n - *(f32 *)&p->l));
    ((SetPosition4D0774)Pane_SetPosXY)(ScrollListBase_GetLayerNode(self->scroll, 6), *(f32 *)&p->l, *(f32 *)&p->m);
    ScrollList_ShowScrollBar(self->scroll, ((GetMode4D0774)LifeStatsGrid_CanScroll)(self));

    /* Populate row labels or icons, followed by any optional rows. */
    if (p->a == 3 || p->a == 12 || p->a == 4 || p->a == 13) {
        for (u8 i = 0; i < (u32)LifeStatsClubList_GetCount((int *)self->entries); i++) {
            Vec4D0774 tmp;
            void *label = Picture_AddEmpty((s32)LifeStatsCells_GetRow(self->left, i));
            ((SetNode4D0774)Pane_SetRoot)(label, 0);
            Picture_Load(label, 0xF67, (*(s32 **)LifeStatsClubList_GetAt(self->entries, i))[1]);
            SeasonLayout_GetPicturePosition(&tmp, 0xF67, s_table4D0774_position_13F0E0);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            ((void (*)(void *, void *))Pane_SetPos)(label, &point);
            PanelPictureList_Append(self->names, &label);
        }
    } else if (p->a == 5 || p->a == 6 || p->a == 14 || p->a == 15) {
        LifeStats_CopyMatchupList(items, p->a);
        for (u8 i = 0; i < (u32)fn_1_873A4(items); i++) {
            u16 id = LifeStats_GetVersusPlayer(*fn_1_87ED4(items, i))[4];
            void *icon = PlayerNameCard_New(LifeStatsCells_GetRow(self->left, i));
            ((SetNode4D0774)Pane_SetRoot)(icon, 0);
            PlayerNameCard_ShowPlayer(icon, id);
            PlayerNameCard_ShowTeam(icon, ((Lookup4D0774 *)Season_GetMode())->vf24(id));
            PlayerNameCard_PlaceParts(icon, 0xF67, s_table4D0774_icon_13F0E4);
            ((void (*)(void *, void **))LifeStatsIconList_Add)(self->icons, &icon);
        }
        IdList_Destroy(items, -1);
    } else {
        for (u8 i = 0; i < (u32)PlayerNumberList_GetCount((int *)self->indices); i++) {
            Vec4D0774 tmp;
            void *label = Picture_AddEmpty((s32)LifeStatsCells_GetRow(self->left, i));
            ((SetNode4D0774)Pane_SetRoot)(label, 0);
            Picture_Load(label, 0xF67, lbl_1_data_13F088[*PlayerNumberList_GetSlot(self->indices, i)]);
            SeasonLayout_GetPicturePosition(&tmp, 0xF67, s_table4D0774_position_13F0E0);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            ((void (*)(void *, void *))Pane_SetPos)(label, &point);
            PanelPictureList_Append(self->labels, &label);
        }
    }
    if (LifeStatsGrid_HasTotalRow(self)) {
        Vec4D0774 tmp;
        void *label = Picture_AddEmpty((s32)LifeStatsCells_GetRow(self->left, self->rows - LifeStatsGrid_HasTotalRow(self) - LifeStatsGrid_HasCareerRow(self)));
        ((SetNode4D0774)Pane_SetRoot)(label, 0);
        Picture_Load(label, 0xF67, s_table4D0774_extraA_13F0D8);
        SeasonLayout_GetPicturePosition(&tmp, 0xF67, s_table4D0774_position_13F0E0);
        ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
        ((void (*)(void *, void *))Pane_SetPos)(label, &point);
        PanelPictureList_Append(self->labels, &label);
    }
    if (LifeStatsGrid_HasCareerRow(self)) {
        Vec4D0774 tmp;
        void *label = Picture_AddEmpty((s32)LifeStatsCells_GetRow(self->left, self->rows - LifeStatsGrid_HasCareerRow(self)));
        ((SetNode4D0774)Pane_SetRoot)(label, 0);
        Picture_Load(label, 0xF67, s_table4D0774_extraB_13F0DC);
        SeasonLayout_GetPicturePosition(&tmp, 0xF67, s_table4D0774_position_13F0E0);
        ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
        ((void (*)(void *, void *))Pane_SetPos)(label, &point);
        PanelPictureList_Append(self->labels, &label);
    }

    /* Position the column headings. */
    for (u8 i = 0; i < LifeStatsGrid_GetColumnCount(p->a); i++) {
        void *heading;
        if (((GetMode4D0774)LifeStatsGrid_CanScroll)(self)) {
            heading = Picture_AddEmpty((s32)ScrollListBase_GetLayerNode(self->scroll, 3));
        } else {
            heading = Picture_AddEmpty((s32)LifeStatsCells_GetHeader(self->right));
        }
        ((SetNode4D0774)Pane_SetRoot)(heading, 0);
        Picture_Load(heading, 0xF67, ((Field4D0774 *)LifeStatsGrid_GetColumn((void *)p->a, (void *)i))->label);
        if ((p->a >= 11 && p->a <= 19) || p->a == 5 || p->a == 6 || p->a == 20 || p->a == 21) {
            Vec4D0774 tmp;
            SeasonLayout_GetPicturePosition(&tmp, 0xF67, s_table4D0774_headsA_13F134[i]);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            ((void (*)(void *, void *))Pane_SetPos)(heading, &point);
        } else if (p->a >= 3 && p->a <= 10) {
            Vec4D0774 tmp;
            SeasonLayout_GetPicturePosition(&tmp, 0xF67, s_table4D0774_headsB_13F148[i]);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            ((void (*)(void *, void *))Pane_SetPos)(heading, &point);
        } else {
            Vec4D0774 tmp, diff, end;
            SeasonLayout_GetPicturePosition(&tmp, 0xF67, s_table4D0774_headsC_13F160[0]);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            SeasonLayout_GetPicturePosition(&end, 0xF67, s_table4D0774_headsC_13F160[1]);
            Vec_Subtract(&diff, &end, &point);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &diff);
            f32 left = *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->left) + 0xC, 0);
            f32 x = i * point.x;
            ((SetPosition4D0774)Pane_SetPosXY)(heading, x + left, point.y);
        }
        if (!((GetMode4D0774)LifeStatsGrid_CanScroll)(self)) {
            Math_CopyPoint(&pos, Pane_GetPos(self->right));
            Pane_AddPosXY(heading, -pos.x, -pos.y);
        }
        PanelPictureList_Append(self->headings, &heading);
    }

    {
        /* Each column specifies how to fetch and format its cells. */
        u32 rows = self->rows;
        u32 columns = self->columns;
        u32 row;
        for (row = 0; row < rows; row++) {
            void *line = LifeStatsCells_GetRow(self->right, row);
            for (u32 col = 0; col < columns; col++) {
                void *cell = NumberText_Create(line, 0, 6);
                ((SetNode4D0774)Pane_SetRoot)(cell, 0);
                NumberText_SetAlign(cell, 1);
                Field4D0774 *field = (Field4D0774 *)LifeStatsGrid_GetColumn((void *)p->a, (void *)col);
                s32 value = 0;
                s32 valid = 1;
                if (p->a <= 2) {
                    if (row < count) {
                        value = ((s32 (*)(u32, s16))Life_GetSeasonStat)(field->key, row);
                    } else if (LifeStatsGrid_HasTotalRow(self) && row == count) {
                        value = ((s32 (*)(u32, s16))LifeStats_GetTotalUpTo)(field->key, count - 1);
                        valid = LifeStats_IsStatKnown(field->key, mode == 0x14F ? 0 : 1);
                    } else if (LifeStatsGrid_HasCareerRow(self) && row == count + 1) {
                        value = ((s32 (*)(u32))Life_GetMinorsStat)(field->key);
                    }
                } else if (p->a == 11) {
                    if (row < count) {
                        value = LifeStats_GetScoringRunnersStat(field->key, (s16)row);
                    } else {
                        value = LifeStats_GetScoringRunnersStatUpTo(field->key, count - 1);
                    }
                } else if (p->a == 3 || p->a == 12) {
                    void *entry = Life_FindClubIndex(**(u32 **)LifeStatsClubList_GetAt(self->entries, row));
                    value = LifeStats_GetVersusClubStat(field->key, (void *)(s16)(count - 1), entry);
                } else if (p->a == 4 || p->a == 13) {
                    void *entry = Life_FindClubIndex(**(u32 **)LifeStatsClubList_GetAt(self->entries, row));
                    value = LifeStats_GetVersusClubStatUpTo(field->key, (void *)(s16)count, entry);
                } else if (p->a == 5 || p->a == 6 || p->a == 14 || p->a == 15) {
                    LifeStats_CopyMatchupList(values, p->a);
                    value = ((s32 (*)(u32, u16))LifeStats_GetVersusPlayerStat)(field->key, *fn_1_87ED4(values, row));
                    IdList_Destroy(values, -1);
                } else if (p->a == 7 || p->a == 16) {
                    value = LifeStats_GetAllStarStat(field->key, (void *)(s16)row);
                } else if (p->a == 8 || p->a == 17) {
                    value = LifeStats_GetWorldSeriesStat(field->key, (void *)(s16)row);
                } else if (p->a == 9 || p->a == 18) {
                    value = LifeStats_GetPostseasonStat(field->key, (void *)(s16)row);
                } else if (p->a == 20 || p->a == 21) {
                    if (row < count) {
                        value = ((s32 (*)(u32, s16))Life_GetSeasonStat)(field->key, row);
                    } else if (LifeStatsGrid_HasTotalRow(self) && row == count) {
                        value = ((s32 (*)(u32, s16))LifeStats_GetTotalUpTo)(field->key, row);
                    }
                } else {
                    value = LifeStats_GetLastFiveStat(field->key);
                }
                if (valid) {
                    LifeStatsTable_WriteNumber(cell, field->format, value);
                } else {
                    LifeStatsTable_WriteNumber(cell, 10, value);
                }
                ((void (*)(void *, void **))NumberTextList_Add)(self->cells, &cell);
                RowWidget_PlaceNumber(line, col, cell, field->align);
            }
        }
    }
    {
        Vec4D0774 tmp, offset;
        SeasonLayout_GetPicturePosition(&tmp, 0xF67, 0x40021B94);
        ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
        SeasonLayout_GetPicturePosition(&offset, 0xF67, 0x40021B6C);
        Vec_SubtractSelf(&point, &offset);
    }
    if (((GetMode4D0774)LifeStatsGrid_CanScroll)(self)) {
        if (p->a <= 2) {
            self->marker = (Obj4CD330 *)LifeTextFrame_New(self->root, 0, 0x100, 0x40);
            ((SetNode4D0774)Pane_SetRoot)(self->marker, 0);
            self->marker->vf10(1);
            ((SetPosition4D0774)Pane_SetPosXY)(self->marker, point.x, point.y);
            LifeTextFrame_SetLineCount(self->marker, 2);
        }
        LifeStatsGrid_ShowVisibleCells(self);
    }
    TableLayout_Destroy(&config, -1);
    fn_1_D8C84(list, -1);
}

#pragma cplusplus reset

/* Prepares a list of points, still empty. */
void *ScrollStepList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x420) = (u32)((u8 *)lbl_1_data_13F16C);
    ScrollStepList_Init(arg0);
    return arg0;
}

/* Gives the description of a grid its starting values. */
void *TableLayout_Create(u8 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    {
        f32 v = lbl_1_rodata_2F840[0];
        *(f32 *)(arg0 + 8) = v;
    }
    ColumnWidthList_Create(arg0 + 0xC);
    ColumnStyleList_Create(arg0 + 0x12C);
    Math_ClearVec4(arg0 + 0x250);
    return arg0;
}

/* Prepares the list with the widths of the columns, still empty. */
void *ColumnWidthList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_13F1F4);
    ColumnWidthList_Init(arg0);
    return arg0;
}

void *ColumnWidthList_DestroyBase(void *, int);
/* Deletes the list with the widths of the columns. */
void *ColumnWidthList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        ColumnWidthList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Prepares the list with the look of the columns, still empty. */
void *ColumnStyleList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_13F1E8);
    ColumnStyleList_Init(arg0);
    return arg0;
}

void *ColumnStyleList_DestroyBase(void *, int);
/* Deletes the list with the look of the columns. */
void *ColumnStyleList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        ColumnStyleList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *ScrollStepList_Append(void *, void *);
void *ScrollStepList_FindEntry(void *, void *);
int ColumnWidthList_Append(void *, f32 *);
/* Adds one entry to a list of points. */
void *ScrollStepList_Add(void *arg0, void *arg1) {
    return ScrollStepList_Append(arg0, arg1);
}

/* Gives one point of a list of points. */
void *ScrollStepList_GetPoint(void *arg0, void *arg1) {
    return ScrollStepList_FindEntry(arg0, arg1);
}

/* Deletes the description of a grid and what it holds. */
void *TableLayout_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ColumnStyleList_Destroy((u8 *)arg0 + 0x12c, -1);
        ColumnWidthList_Destroy((u8 *)arg0 + 0xc, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Adds one entry to the list with the widths of the columns. */
int ColumnWidthList_Add(void *arg0, f32 *arg1) {
    return ColumnWidthList_Append(arg0, arg1);
}

int ColumnStyleList_Append();
s32 *ColumnWidthList_FindEntry(void *, u32);
/* Adds one entry to the list with the look of the columns. */
void ColumnStyleList_Add(void *arg0) {
    ColumnStyleList_Append(arg0);
}

/* Empties the list with the widths of the columns before filling it again. */
void ColumnWidthList_ClearAll(void *arg0) {
    ColumnWidthList_Clear(arg0);
}

/* Empties the list with the look of the columns before filling it again. */
void ColumnStyleList_ClearAll(void *arg0) {
    ColumnStyleList_Clear(arg0);
}

/* Gives one entry of the list with the widths of the columns. */
void ColumnWidthList_GetAt(void *arg0, u32 arg1) {
    ColumnWidthList_FindEntry(arg0, arg1);
}

s32 *LifeStatsClubList_FindEntry(void *, u32);
/* Gives one entry of the list of clubs of a table. */
s32 *LifeStatsClubList_GetAt(void *arg0, u32 arg1) {
    return LifeStatsClubList_FindEntry(arg0, arg1);
}

/* Tells how many entries the list of clubs of a table has. */
int LifeStatsClubList_GetCount(int *arg0) {
    return LifeStatsClubList_ReadCount(arg0);
}

int LifeStatsIconList_Append();
int NumberTextList_Append();
/* Adds one entry to the list of pictures of the rivals. */
void LifeStatsIconList_Add(void) {
    LifeStatsIconList_Append();
}

/* Adds one entry to the list of numbers of a table. */
void NumberTextList_Add(void) {
    NumberTextList_Append();
}

#pragma cplusplus on
/* Runs one frame of a table: sideways by columns, up and down by rows. */
extern "C" void LifeStatsGrid_Update(Self4D1E38 *self) {
    fn_1_32EB0(self);
    if (self->f994 == 0) {
        if (LifeStatsGrid_CanScroll(self) != 0) {
            self->f97D = self->f970->vf3C();
            self->f97C = self->f974->vf3C();
            ScrollList_SetCursorStill(self->f970, self->f974->vf3C());
            self->f974->vf50(self->f970->vf3C() == 0, 1);
            self->f978->vf50(self->f970->vf3C() == 0, 1);
            LifeStatsGrid_ShowColumnHelp(self);
            LifeStatsGrid_ShowVisibleCells(self);
        }
    } else {
        ScrollList_SetCursorStill(self->f970, 1);
        self->f974->vf50(0, 1);
        self->f978->vf50(0, 1);
    }
}
#pragma cplusplus reset

/* Tells a table what to show and how large it is. */
void LifeStatsGrid_SetLayout(void *arg0, void *arg1) {
    LifeStatsLayout_Copy((Unk4D1F98 *)((char *)arg0 + 0x998), (Unk4D1F98 *)arg1);
}

extern void *LifeStats_CopyMatchupList(void *, s32);
extern s32 fn_1_873A4(void *);
extern void *IdList_Destroy(void *, int);
extern int PlayerNumberList_GetCount(int *);
extern int LifeStatsClubList_GetCount(int *);
/* Tells if a table ends with the total of these seasons. */
s32 LifeStatsGrid_HasTotalRow(void *arg0) {
    return *(u8 *)((char *)arg0 + 0x9A0);
}

/* Tells if a table ends with the total of the whole career. */
s32 LifeStatsGrid_HasCareerRow(void *arg0) {
    return *(u8 *)((char *)arg0 + 0x9A1);
}
/* Copies the description of a table of statistics. */
void LifeStatsLayout_Copy(Unk4D1F98 *d, Unk4D1F98 *__restrict s) {
    d->a = s->a;
    d->b = s->b;
    d->c0 = s->c0;
    d->c1 = s->c1;
    d->c2 = s->c2;
    d->c3 = s->c3;
    d->c4 = s->c4;
    d->d = s->d;
    d->e = s->e;
    d->f = s->f;
    d->g = s->g;
    d->h = s->h;
    d->i = s->i;
    d->j = s->j;
    d->k = s->k;
    d->l = s->l;
    d->m = s->m;
    d->n = s->n;
    d->o = s->o;
}


/* Counts the rows of a table: seasons, clubs or rivals, and the totals. */
s32 LifeStatsGrid_CountRows(void *arg0) {
    u8 buf[0x9C];
    s32 n, a, b;

    switch (*(s32 *)((char *)arg0 + 0x998)) {
    case 3: case 4: case 0xC: case 0xD:
        return LifeStatsClubList_GetCount((int *)((char *)arg0 + 0x7EC));
    case 5: case 6: case 0xE: case 0xF:
        LifeStats_CopyMatchupList(buf, *(u32 *)((char *)arg0 + 0x998));
        n = fn_1_873A4(buf);
        IdList_Destroy(buf, -1);
        return n;
    default:
        a = LifeStatsGrid_HasTotalRow(arg0);
        b = PlayerNumberList_GetCount((int *)((char *)arg0 + 0x90C));
        return LifeStatsGrid_HasCareerRow(arg0) + (b + a);
    }
}

/* Tells if a table moves with its own cursor. */
s32 LifeStatsGrid_CanScroll(void *arg0) {
    return *(u8 *)((char *)arg0 + 0x9A2);
}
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
/* Shows only the numbers that are in view and hides the others, to save work. */
extern "C" void LifeStatsGrid_ShowVisibleCells(void *self_) {
    S4D2130 *self = (S4D2130 *)self_;
    s32 a;
    s32 b;
    s32 c;
    s32 end;
    s32 d;
    s32 e;
    s32 start;
    a = ((s32 (*)(void *))ScrollListBase_GetIndex)(self->first);
    b = ((s32 (*)(void *))ScrollListBase_GetPrevIndex)(self->first);
    c = ((s32 (*)(void *))ScrollList_GetVisibleSlot)(self->first);
    d = ((s32 (*)(void *))ScrollListBase_GetIndex)(self->second);
    e = ((s32 (*)(void *))ScrollListBase_GetPrevIndex)(self->second);
    f32 p[4];
    f32 q[4];
    ((f32 (*)(void *))Pane_GetY)(ScrollListBase_GetLayerNode(self->second, 3));
    ((void (*)(f32 *, f32 *))Math_CopyRect)(p, ((f32 *(*)(void *))ScrollListBase_GetClipRect)(self->second));
    ((f32 (*)(void *))Pane_GetX)(ScrollListBase_GetLayerNode(self->first, 3));
    ((void (*)(f32 *, f32 *))Math_CopyRect)(q, ((f32 *(*)(void *))ScrollListBase_GetClipRect)(self->first));
    start = d;
    if (d - 1 >= 0) start = d - 1;
    end = self->rows;
    if ((u32)(d + self->n) <= (u32)end) end = d + self->n;
    if (__abs(a - b) >= 2) self->u97F = 1;
    if (__abs(d - e) >= 2) {
        self->u97E = 1;
        s32 k = ((s32 (*)(void *, s32))PageScrollList_CalcScrollDistance)(self->second, -1) / 8;
        self->unk98C = k;
        if (d != 0) self->unk98C = k - k * 2;
    }
    s32 m = self->m;
    s32 last = self->cols;
    if ((u32)a > (u32)(last - m)) {
        s32 t = a - m - 1;
        a = t > 0 ? t : 0;
    } else if (a < m) {
        s32 t = a + m + 1;
        a = 0;
        last = (u32)t > (u32)last ? last : t;
    } else {
        s32 o = a - c;
        s32 s = o - 1;
        s32 t = m + o + 1;
        a = s > 0 ? s : 0;
        last = (u32)t > (u32)last ? last : t;
    }
    if (self->u97F != 0 && self->u97D != 0) {
        ((s32 (*)(void *))NumberTextList_GetSize)(self->list);
        s32 j;
        s32 i;
        for (i = start; i < end; i++) {
            s32 x = (s32)((f32 (*)(void *))Pane_GetX)(ScrollListBase_GetLayerNode(self->first, 3));
            for (j = 0; (u32)j < self->cols; j++) {
                if ((f32)x + 5.0f * *W4D2130(self->col[0], j) < lbl_1_rodata_2F840[0]
                    || 220.0f < (f32)x - 5.0f * *W4D2130(self->col[0], j)) {
                    ((V4D2130 *)*((void **(*)(void *, s32))NumberTextList_GetAt)(self->list, j + i * self->cols))->v10(0);
                } else {
                    ((V4D2130 *)*((void **(*)(void *, s32))NumberTextList_GetAt)(self->list, j + i * self->cols))->v10(1);
                }
                x = (s32)((f32)x + *W4D2130(self->col[1], j));
            }
        }
        for (s32 j = 0; (u32)j < self->cols; j++) {
            ((V4D2130 *)*((void **(*)(void *, s32))PanelPictureList_At)(self->list2, j))->v10(1);
        }
    } else if (self->u97E != 0 && self->u97C != 0) {
        ((s32 (*)(void *))NumberTextList_GetSize)(self->list);
        for (s32 i = 0; (u32)i < self->rows; i++) {
            for (s32 j = a; j < last; j++) {
                ((V4D2130 *)*((void **(*)(void *, s32))NumberTextList_GetAt)(self->list, j + i * self->cols))->v10(1);
            }
        }
    } else {
        for (s32 j = 0; (u32)j < self->cols; j++) {
            ((V4D2130 *)*((void **(*)(void *, s32))PanelPictureList_At)(self->list2, j))->v10(0);
        }
        for (s32 j = a; j < last; j++) {
            ((V4D2130 *)*((void **(*)(void *, s32))PanelPictureList_At)(self->list2, j))->v10(1);
        }
        for (s32 j = 0; (u32)j < self->rows; j++) {
            ((V4D2130 *)((void **(*)(void *, u8))LifeStatsCells_GetRow)(self->col[1], (u8)j))->v10(0);
        }
        for (s32 j = start; j < end; j++) {
            ((V4D2130 *)((void **(*)(void *, u8))LifeStatsCells_GetRow)(self->col[1], (u8)j))->v10(1);
        }
        s32 count = ((s32 (*)(void *))NumberTextList_GetSize)(self->list);
        for (s32 j = 0; j < count; j++) {
            ((V4D2130 *)*((void **(*)(void *, s32))NumberTextList_GetAt)(self->list, j))->v10(0);
        }
        for (s32 i = start; i < end; i++) {
            for (s32 j = a; j < last; j++) {
                ((V4D2130 *)*((void **(*)(void *, s32))NumberTextList_GetAt)(self->list, j + i * self->cols))->v10(1);
            }
        }
    }
    if (self->u97D == 0 && self->u97C == 0) goto clear;
    return;
clear:
    self->u97E = 0;
    self->u97F = 0;
}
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
/* Gives one entry of the list of numbers of a table. */
void NumberTextList_GetAt(void *arg0) {
    NumberTextList_GetSlot(arg0);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_loop_invariants off
/* Finds the clubs he has numbers against, in this season or in any. */
extern "C" void LifeStatsGrid_FillClubs(void *self, s16 count) {
    void *Life_FindClubIndex(u8);
    void *LifeStats_GetVersusClub(s32, void *);
    s32 LifeStatLine_IsPlayed(void *);
    void LifeStatsClubList_Add(void *);
    s32 last = count - 1;
    u32 k;
    s32 found = 0;
    u32 i;
    u8 j;

    for (i = 0; i < 30; i++) {
        if (*(s32 *)((u8 *)self + 0x998) == 3 || *(s32 *)((u8 *)self + 0x998) == 0xC) {
            if (LifeStatLine_IsPlayed(LifeStats_GetVersusClub(last, Life_FindClubIndex(lbl_1_rodata_2F750[(u8)i].unk0))) != 0) {
                const D7CF0_Pair *entry = &lbl_1_rodata_2F750[(u8)i];
                ((void (*)(void *, const D7CF0_Pair **))LifeStatsClubList_Add)((u8 *)self + 0x7EC, &entry);
            }
        } else {
            k = (u8)i * sizeof(D7CF0_Pair);
            for (j = 0; j < count; j++) {
                if (LifeStatLine_IsPlayed(LifeStats_GetVersusClub(j, Life_FindClubIndex(*(s32 *)((u8 *)lbl_1_rodata_2F750 + k)))) != 0) {
                    found = 1;
                }
            }
            if (found != 0) {
                const D7CF0_Pair *entry = (const D7CF0_Pair *)((u8 *)lbl_1_rodata_2F750 + k);
                ((void (*)(void *, const D7CF0_Pair **))LifeStatsClubList_Add)((u8 *)self + 0x7EC, &entry);
            }
            found = 0;
        }
    }
}
#pragma opt_loop_invariants reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Adds one entry to the list of clubs of a table. */
void LifeStatsClubList_Add(void *arg0) {
    LifeStatsClubList_Append(arg0);
}
#pragma switch_tables off
extern void *LifeStats_GetAllStar(s32);
extern void *LifeStats_GetPostseason(s32);
extern void *LifeStats_GetWorldSeries(s32);
extern s32 LifeStatLine_IsPlayed(void *);
/* Finds the seasons that have a row in the table. */
void LifeStatsGrid_FillYears(void * self_, s16 n_) {
    u8 * self = (u8 *)self_;
    s32 n = (s32)n_;
    switch (*(s32 *)(self + 0x998)) {
    case (-2147483647 - 1) ... 0:
    case 1:
    case 2:
    case 11:
    case 20:
    case 21: {
        u8 i;
        for (i = 0; i < n; i++) {
            PlayerNumberList_Add(self + 0x90C, &i);
        }
        break;
    }
    case 7:
    case 16: {
        u8 j;
        for (j = 0; j < n; j++) {
            if (LifeStatLine_IsPlayed(LifeStats_GetAllStar(j)) != 0) {
                PlayerNumberList_Add(self + 0x90C, &j);
            }
        }
        break;
    }
    case 8:
    case 17: {
        u8 k;
        for (k = 0; k < n; k++) {
            if (LifeStatLine_IsPlayed(LifeStats_GetWorldSeries(k)) != 0) {
                PlayerNumberList_Add(self + 0x90C, &k);
            }
        }
        break;
    }
    case 9:
    case 18: {
        u8 m;
        for (m = 0; m < n; m++) {
            if (LifeStatLine_IsPlayed(LifeStats_GetPostseason(m)) != 0) {
                PlayerNumberList_Add(self + 0x90C, &m);
            }
        }
        break;
    }
    default: {
        u8 x = n - 1;
        PlayerNumberList_Add(self + 0x90C, &x);
        break;
    }
    }
}
#pragma switch_tables reset


/* Writes what the chosen column means. */
void LifeStatsGrid_ShowColumnHelp(void *arg0) {
    void *r = ScrollListBase_GetIndex(*(void **)((char *)arg0 + 0x970));
    r = LifeStatsGrid_GetColumn(*(void **)((char *)arg0 + 0x998), r);
    r = StatText_Get(1, *(void **)((char *)r + 4));
    LifeTextFrame_SetLine(*(void **)((char *)arg0 + 0x96c), r, 0);
}

extern u8 lbl_1_data_15AD8[12];
void *ScrollStepList_Init(void *);
void *ScrollStepList_InitBlock(void *);
/* Prepares the first part of a list of points. */
void *ScrollStepList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)lbl_1_data_15AD8;
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ScrollStepList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

/* Writes one entry at the end of a list of points. */
void *ScrollStepList_Append(void *arg0, void *arg1) {
    Math_CopyVec4_F118(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 16 + 0x10);
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        ScrollStepList_AddBlock(arg0);
    }
    return (void *)1;
}

/* Finds where one entry of a list of points is kept. */
void *ScrollStepList_FindEntry(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + off * 0x10 + 0x10;
}

/* Makes room for more entries in a list of points. */
int ScrollStepList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x410, 1);
    if (node != 0) {
        node = ScrollStepList_InitBlock(node);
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

extern void *lbl_1_data_13F278[];
void *LifeStatsClubList_Init(void *);
void *LifeStatsClubList_InitBlock(void *);
/* Prepares the first part of the list of clubs of a table. */
void *LifeStatsClubList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13F278);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeStatsClubList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int LifeStatsClubList_Clear(void *);
void *LifeStatsClubList_DestroyBlock(void *, s32);
/* Empties the list of clubs of a table and deletes it. */
void *LifeStatsClubList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13F278);
        LifeStatsClubList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeStatsClubList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes one entry at the end of the list of clubs of a table. */
int LifeStatsClubList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifeStatsClubList_AddBlock(arg0);
    }
    return 1;
}

s32 *LifeStatsClubList_FindEntry(void *, u32);
/* Finds where one entry of the list of clubs of a table is kept. */
s32 *LifeStatsClubList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

/* Reads how many entries the list of clubs of a table has. */
int LifeStatsClubList_ReadCount(int* arg0) {
    return arg0[1];
}

#pragma cplusplus on
/* Empties the list of clubs of a table. */
extern "C" int LifeStatsClubList_Clear(void *arg0) {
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

/* Makes room for more entries in the list of clubs of a table. */
int LifeStatsClubList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = LifeStatsClubList_InitBlock(node);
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

extern void *lbl_1_data_13F290[];
void *LifeStatsIconList_Init(void *);
void *LifeStatsIconList_InitBlock(void *);
/* Prepares the first part of the list of pictures of the rivals. */
void *LifeStatsIconList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13F290);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeStatsIconList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int LifeStatsIconList_Clear(void *);
void *LifeStatsIconList_DestroyBlock(void *, s32);
/* Empties the list of pictures of the rivals and deletes it. */
void *LifeStatsIconList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13F290);
        LifeStatsIconList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeStatsIconList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes one entry at the end of the list of pictures of the rivals. */
int LifeStatsIconList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifeStatsIconList_AddBlock(arg0);
    }
    return 1;
}

s32 *LifeStatsIconList_FindEntry(void *, u32);
/* Finds where one entry of the list of pictures of the rivals is kept. */
s32 *LifeStatsIconList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

/* Reads how many entries the list of pictures of the rivals has. */
int LifeStatsIconList_ReadCount(int* arg0) {
    return arg0[1];
}

#pragma cplusplus on
/* Empties the list of pictures of the rivals. */
extern "C" int LifeStatsIconList_Clear(void *arg0) {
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

/* Makes room for more entries in the list of pictures of the rivals. */
int LifeStatsIconList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = LifeStatsIconList_InitBlock(node);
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

/* Writes one entry at the end of the list of numbers of a table. */
int NumberTextList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        NumberTextList_AddBlock(arg0);
    }
    return 1;
}

void *Memory_NewInHeap(s32, s32);
void *NumberTextChunk_Create(void *);
int NumberTextList_AddBlock(void *arg0);
/* Makes room for more entries in the list of numbers of a table. */
int NumberTextList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = NumberTextChunk_Create(node);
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

extern void *lbl_1_data_13F2D8[];
void *ColumnStyleList_Init(void *);
void *ColumnStyleList_InitBlock(void *);
/* Prepares the first part of the list with the look of the columns. */
void *ColumnStyleList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13F2D8);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ColumnStyleList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int ColumnStyleList_Clear(void *);
void *ColumnStyleList_DestroyBlock(void *, s32);
/* Empties the list with the look of the columns and deletes it. */
void *ColumnStyleList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13F2D8);
        ColumnStyleList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        ColumnStyleList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes one entry at the end of the list with the look of the columns. */
int ColumnStyleList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        ColumnStyleList_AddBlock(arg0);
    }
    return 1;
}

#pragma cplusplus on
/* Empties the list with the look of the columns. */
extern "C" int ColumnStyleList_Clear(void *arg0) {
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

/* Makes room for more entries in the list with the look of the columns. */
int ColumnStyleList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ColumnStyleList_InitBlock(node);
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

extern void *lbl_1_data_13F2F0[];
void *ColumnWidthList_Init(void *);
void *ColumnWidthList_InitBlock(void *);
/* Prepares the first part of the list with the widths of the columns. */
void *ColumnWidthList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13F2F0);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ColumnWidthList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int ColumnWidthList_Clear(void *);
void *ColumnWidthList_DestroyBlock(void *, s32);
/* Empties the list with the widths of the columns and deletes it. */
void *ColumnWidthList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13F2F0);
        ColumnWidthList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        ColumnWidthList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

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
/* Writes one entry at the end of the list with the widths of the columns. */
int ColumnWidthList_Append(void *__restrict a0, f32 *__restrict arg1) {
    s32 *__restrict arg0 = (s32 *)a0;
    s32 n;
    s32 t;
    ((f32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        ColumnWidthList_AddBlock(arg0);
    }
    return 1;
}
#pragma cplusplus reset
s32 *ColumnWidthList_FindEntry(void *, u32);
/* Finds where one entry of the list with the widths of the columns is kept. */
s32 *ColumnWidthList_FindEntry(void *arg0, u32 arg1) {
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
/* Empties the list with the widths of the columns. */
extern "C" int ColumnWidthList_Clear(void *arg0) {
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

/* Makes room for more entries in the list with the widths of the columns. */
int ColumnWidthList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ColumnWidthList_InitBlock(node);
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

extern void *lbl_1_data_13F2FC[];
/* Prepares a new part of the list with the widths of the columns. */
void *ColumnWidthList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13F2FC);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Deletes one part of the list with the widths of the columns and the parts after it. */
extern "C" void *ColumnWidthList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C0398 *obj = *(Unk4C0398 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_13F2FC);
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

extern void *lbl_1_data_13F2E4[];
/* Prepares a new part of the list with the look of the columns. */
void *ColumnStyleList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13F2E4);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Deletes one part of the list with the look of the columns and the parts after it. */
extern "C" void *ColumnStyleList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C0398 *obj = *(Unk4C0398 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_13F2E4);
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

extern void *lbl_1_data_13F29C[];
/* Prepares a new part of the list of pictures of the rivals. */
void *LifeStatsIconList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13F29C);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Deletes one part of the list of pictures of the rivals and the parts after it. */
extern "C" void *LifeStatsIconList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C0398 *obj = *(Unk4C0398 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_13F29C);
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

extern void *lbl_1_data_13F284[];
/* Prepares a new part of the list of clubs of a table. */
void *LifeStatsClubList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13F284);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

/* Prepares a new part of a list of points. */
void *ScrollStepList_InitBlock(void *arg0) {
    char *end = (char *)arg0 + 0x410;
    char *p = (char *)arg0 + 0x10;
    M2C_FIELD(arg0, void **, 0) = lbl_1_data_15AE4;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < end);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

/* Tells if what happened at the plate counts as an at-bat. */
int AtBatResult_IsAtBat(u8 arg0) {
    if (arg0 == 0x1F || arg0 == 0x20 || arg0 == 0x23 || arg0 == 0x24 || arg0 == 0x78 || arg0 == 0x83 || arg0 == 0x84 || arg0 == 0x85 || arg0 == 0x88
        || (arg0 >= 0x2E && arg0 <= 0x3C) || (arg0 >= 0x79 && arg0 <= 0x82)) {
        return 0;
    }
    return 1;
}

/* Tells if what happened at the plate was a hit. */
int AtBatResult_IsHit(u8 arg0) {
    return arg0 < 30;
}

/* Tells if what happened at the plate was a home run. */
int AtBatResult_IsHomeRun(u8 arg0) {
    return (u8)(arg0 + 0xE5) <= 3;
}

/* Tells if what happened at the plate was a strikeout. */
int AtBatResult_IsStrikeout(u8 arg0) {
    if (arg0 == 0x21 || arg0 == 0x22 || (u8)(arg0 + 0x93) <= 1) {
        return 1;
    }
    return 0;
}

s32 Match_GetSideOf(void *);
s32 Match_GetSide(s32);
/* Gives the other team of a match. */
s32 LifeStatsKeeper_GetRivalSide(void *arg0) {
    return Match_GetSide(Match_GetSideOf(arg0) != 1);
}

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
/* Notes a match of the regular season: his numbers, the club, the rivals, the difficulty and his streaks. */
void LifeStatsKeeper_StoreRegular(void *arg0, char *arg1) {
    char *p;
    s32 i;
    p = arg1 + 0xF8;
    for (i = 0; i < 0x28; i++, p += 0x2C) {
        if (*(u16 *)p == Life_GetPlayerId()) {
            if (Life_IsPitcher() != 0) {
                LifeStatsKeeper_AddPitching(arg0, arg1, *(void **)(p + 0x18), i);
            } else {
                LifeStatsKeeper_AddBatting(arg0, arg1, *(void **)(p + 0x14), i);
            }
            LifeStats_SetSeason(Season_GetYearIndex(), Life_GetSeasonStats());
            if (LifeSeason_IsSkipping() == 0) {
                LifeDifficulty_AddMatch(arg0, *(u8 **)(p + 0x14), *(u8 **)(p + 0x18));
            }
            LifeStatsKeeper_ReviewDay(arg0, *(void **)(p + 0x14), *(void **)(p + 0x18), arg1, i);
            LifeStats_UpdateStreaks(arg0, *(void **)(p + 0x14), *(void **)(p + 0x18));
        }
    }
}
#pragma use_lmw_stmw reset

/* Notes a spring match and what the manager thought of it. */
void LifeStatsKeeper_StoreSpring(void *arg0, char *arg1) {
    char *p;
    s32 i;
    p = arg1 + 0xF8;
    for (i = 0; i < 0x28; i++, p += 0x2C) {
        if (*(u16 *)p == Life_GetPlayerId()) {
            LifeStatsKeeper_ReviewDay(arg0, *(void **)(p + 0x14), *(void **)(p + 0x18), arg1, i);
            LifeTrust_JudgeSpring();
        }
    }
}

#pragma cplusplus on
/* Deletes one part of the list of clubs of a table and the parts after it. */
extern "C" void *LifeStatsClubList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C0398 *obj = *(Unk4C0398 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_13F284);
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
/* Notes his numbers in the All-Star Game. */
void LifeStatsKeeper_StoreAllStar(void *arg0, char *arg1) {
    D7CF0_Pair buf;
    char *p;
    s32 id = Season_GetYearIndex();
    s32 i;

    p = arg1 + 0xF8;
    for (i = 0; i < 0x28; i++, p += 0x2C) {
        if (*(u16 *)p == Life_GetPlayerId()) {
            LifeStatPair_Create((s32)&buf);
            LifeStatLine_Load(&buf, LifeStats_GetAllStar(id));
            if (Life_IsPitcher() != 0) {
                LifeStatLine_AddPitchingCounts(arg0, &buf, *(const Unk4D42DC **)(p + 0x18));
            } else {
                LifeStatLine_AddBatting(arg0, &buf, *(const u8 **)(p + 0x14));
            }
            LifeStats_SetAllStar(id, &buf);
            LifeStatsKeeper_ReviewDay(arg0, *(void **)(p + 0x14), *(void **)(p + 0x18), arg1, i);
        }
    }
}
#pragma use_lmw_stmw reset

#pragma scheduling off
/* Takes a short line of statistics to add to it. */
void LifeStatLine_Load(void *arg0, void *arg1)
{
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}

extern void *LifeStats_GetWorldSeries(s32);
extern void LifeStats_SetWorldSeries(s32, void *);
#pragma scheduling on
/* Notes his numbers in a match of the World Series. */
void LifeStatsKeeper_StoreWorldSeries(void *arg0, char *arg1) {
    D7CF0_Pair buf;
    char *p;
    s32 id = Season_GetYearIndex();
    s32 i;

    p = arg1 + 0xF8;
    for (i = 0; i < 0x28; i++, p += 0x2C) {
        if (*(u16 *)p == Life_GetPlayerId()) {
            LifeStatPair_Create((s32)&buf);
            LifeStatLine_Load(&buf, LifeStats_GetWorldSeries(id));
            if (Life_IsPitcher() != 0) {
                LifeStatLine_AddPitchingResult(arg0, &buf, *(const Unk4D42DC **)(p + 0x18));
            } else {
                LifeStatLine_AddBatting(arg0, &buf, *(const u8 **)(p + 0x14));
            }
            LifeStats_SetWorldSeries(id, &buf);
        }
    }
}
/* Notes his numbers in a match of the postseason. */
void LifeStatsKeeper_StorePostseason(void *arg0, char *arg1) {
    D7CF0_Pair buf;
    char *p;
    s32 id = Season_GetYearIndex();
    s32 i;

    p = arg1 + 0xF8;
    for (i = 0; i < 0x28; i++, p += 0x2C) {
        if (*(u16 *)p == Life_GetPlayerId()) {
            LifeStatPair_Create((s32)&buf);
            LifeStatLine_Load(&buf, LifeStats_GetPostseason(id));
            if (Life_IsPitcher() != 0) {
                LifeStatLine_AddPitchingResult(arg0, &buf, *(const Unk4D42DC **)(p + 0x18));
            } else {
                LifeStatLine_AddBatting(arg0, &buf, *(const u8 **)(p + 0x14));
            }
            LifeStats_SetPostseason(id, &buf);
            LifeStatsKeeper_ReviewDay(arg0, *(void **)(p + 0x14), *(void **)(p + 0x18), arg1, i);
        }
    }
}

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
/* Notes a match in the minors, without touching the numbers of the majors. */
void LifeStatsKeeper_StoreMinors(void *arg0, char *arg1) {
    u8 buf[0xA0];
    char *q;
    char *p;
    void *id;
    s32 i;
    id = MatchTeam_GetSeasonTeam(arg1);
    q = arg1;
    p = arg1 + 0xF8;
    for (i = 0; i < 0x28; i++, q += 0x2C, p += 0x2C) {
        if (Player_IsUsed(*(void **)(q + 0x104)) != 0 && *(u16 *)p == (u16)Life_GetPlayerId()) {
            void *obj = (void *)Life_GetSeasonStats();
            memcpy(buf, obj, 0xA0);
            memcpy(obj, LifeStats_GetMinors(), 0xA0);
            SeasonStats_StorePlayer(p, id);
            LifeStats_SetMinors(obj);
            memcpy(obj, buf, 0xA0);
            Life_AddMinorsMatches(1);
            LifeStatsKeeper_ReviewDay(arg0, *(void **)(p + 0x14), *(void **)(p + 0x18), arg1, i);
        }
    }
}

/* Adds a match of the pitcher: against the club, among the last five and against each batter. */
void LifeStatsKeeper_AddPitching(void *arg0, char *arg1, void *arg2, s32 arg3) {
    D7CF0_Pair buf;
    s32 count;
    s32 i;
    void *team;
    s32 id;
    s32 side;

    LifeStatPair_Create((s32)&buf);
    team = MatchTeam_GetSeasonTeam((void *)LifeStatsKeeper_GetRivalSide(arg1));
    id = Season_GetYearIndex();
    LifeStatLine_Load(&buf, LifeStats_GetVersusClub(id, team));
    LifeStatLine_AddPitchingResult(arg0, &buf, arg2);
    LifeStats_SetVersusClub(id, team, &buf);
    LifeStatPair_Clear(&buf);
    LifeStatLine_AddPitchingResult(arg0, &buf, arg2);
    LifeStats_AddRecentMatch(&buf);
    side = Match_GetSideOf(arg1) != 1;
    count = Match_CountPlateAppearances(side);
    for (i = 0; i <= count; i++) {
        u16 *player;
        u8 *entry;
        u8 *slot = Match_GetPlateAppearance(side, i);
        if (slot == NULL) {
            continue;
        }
        if (slot[5] == 0xFF) {
            break;
        }
        if (slot[1] != arg3) {
            continue;
        }
        player = Match_GetPlayer(Match_GetSide(side), slot[0]);
        entry = LifeStats_FindVersusPlayer(*player);
        if (entry != NULL) {
            LifeStatsKeeper_AddRivalTurn(arg0, entry, slot[5]);
            *(u16 *)(entry + 8) = *player;
        }
    }
}

#pragma use_lmw_stmw on
/* Adds a match of the batter: against the club, among the last five and against each pitcher. */
void LifeStatsKeeper_AddBatting(void *arg0, char *arg1, const u8 *arg2, s32 arg3) {
    D7CF0_Pair buf;
    s32 i;
    void *team;
    s32 id;
    s32 side;

    LifeStatPair_Create((s32)&buf);
    team = MatchTeam_GetSeasonTeam((void *)LifeStatsKeeper_GetRivalSide(arg1));
    id = Season_GetYearIndex();
    LifeStatLine_Load(&buf, LifeStats_GetVersusClub(id, team));
    LifeStatLine_AddBatting(arg0, &buf, arg2);
    LifeStats_SetVersusClub(id, team, &buf);
    LifeStatPair_Clear(&buf);
    LifeStatLine_AddBatting(arg0, &buf, arg2);
    LifeStats_AddRecentMatch(&buf);
    side = Match_GetSideOf(arg1) != 1;
    for (i = 0; i < 8; i++) {
        u16 *player;
        u8 *entry;
        u8 no = (arg2 + i)[0x52];
        if (no == 0xFF) {
            break;
        }
        player = Match_GetPlayer(Match_GetSide(side), no);
        entry = LifeStats_FindVersusPlayer(*player);
        if (entry != NULL) {
            LifeStatsKeeper_AddOwnTurn(arg0, entry, (arg2 + i)[0x42], (arg2 + i)[0x4A]);
            *(u16 *)(entry + 8) = *player;
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

/* Adds what the batters did to him: at-bats, hits, home runs and strikeouts. */
void LifeStatLine_AddPitchingCounts(void *arg0, void *arg1, const Unk4D42DC *arg2) {
    LifeStatLine_AddRivalAtBats(arg1, arg2->unk1A);
    LifeStatLine_AddHitsAllowed(arg1, arg2->unkC);
    LifeStatLine_AddHomersAllowed(arg1, arg2->unkF);
    LifeStatLine_AddStrikeouts(arg1, arg2->unk10);
    if (arg2->unk1_0) {
        LifeStatLine_SetPlayed(arg1, 1);
    }
}

#pragma scheduling off
/* Adds the at-bats of the batters who faced him. */
void LifeStatLine_AddRivalAtBats(void *arg0, int arg1) {
    Unk4D4358 *p = arg0;
    p->unk0_0 = Math_GetSmallerUnsigned(p->unk0_0 + arg1, 999);
}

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
/* Adds the hits he allowed. */
void LifeStatLine_AddHitsAllowed(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = arg0;
    p->b = Math_GetSmallerUnsigned(p->b + arg1, 999);
}

/* Adds the home runs he allowed. */
void LifeStatLine_AddHomersAllowed(void *arg0, int arg1) {
    struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = arg0;
    p->b = Math_GetSmallerUnsigned(p->b + arg1, 999);
}

/* Adds the batters he struck out. */
void LifeStatLine_AddStrikeouts(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:22; } *p = (void *)((u32 *)arg0 + 1);
    p->a = Math_GetSmallerUnsigned(p->a + arg1, 999);
}

/* Notes that he played in the match. */
void LifeStatLine_SetPlayed(void *arg0, int arg1) {
    Unk4D4358 *p = arg0;
    p->unk4_20 = arg1;
}

#pragma scheduling on
#pragma dont_inline on
/* Adds his results as a pitcher: wins, losses, saves, innings and earned runs. */
void LifeStatLine_AddPitchingResult(void *arg0, void *arg1, const Unk4D42DC *arg2) {
    LifeStatLine_AddWins(arg1, arg2->unk1_4);
    LifeStatLine_AddLosses(arg1, arg2->unk1_5);
    LifeStatLine_AddSaves(arg1, arg2->unk2_0);
    LifeStatLine_AddOuts(arg1, arg2->unk8);
    LifeStatLine_AddEarnedRuns(arg1, arg2->unkA);
    if (arg2->unk1_0) {
        LifeStatLine_SetPlayed(arg1, 1);
    }
}
#pragma dont_inline reset
#pragma scheduling reset

/* Adds a win of the pitcher. */
void LifeStatLine_AddWins(void *arg0, int arg1) {
    Unk4D4358 *p = arg0;
    p->unk0_0 = Math_GetSmallerUnsigned(p->unk0_0 + arg1, 999);
}

void LifeStatLine_AddLosses(void *, int);
/* Adds a loss of the pitcher. */
void LifeStatLine_AddLosses(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = arg0;
    p->b = Math_GetSmallerUnsigned(p->b + arg1, 999);
}

/* Adds a save of the pitcher. */
void LifeStatLine_AddSaves(void *arg0, int arg1) {
    struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = arg0;
    p->b = Math_GetSmallerUnsigned(p->b + arg1, 999);
}

/* Adds the outs he got, which make his innings. */
void LifeStatLine_AddOuts(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:22; } *p = (void *)((u32 *)arg0 + 1);
    p->a = Math_GetSmallerUnsigned(p->a + arg1, 999);
}

/* Adds the earned runs he allowed. */
void LifeStatLine_AddEarnedRuns(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)((u32 *)arg0 + 1);
    p->b = Math_GetSmallerUnsigned(p->b + arg1, 999);
}

#pragma scheduling reset

#pragma dont_inline on
/* Adds his numbers as a batter: at-bats, hits, home runs and runs batted in. */
void LifeStatLine_AddBatting(void *arg0, void *arg1, const u8 *arg2) {
    u32 a = arg2[0x10] + arg2[0xf];
    u32 b = arg2[0xd] + arg2[0xe];
    LifeStatLine_AddAtBats(arg1, arg2[6] - (a + b));
    LifeStatLine_AddHits(arg1, arg2[7]);
    LifeStatLine_AddHomers(arg1, arg2[0xa]);
    LifeStatLine_AddRunsBattedIn(arg1, arg2[0xb]);
    if (arg2[0x36] != 0) {
        LifeStatLine_SetPlayed(arg1, 1);
    }
}
#pragma dont_inline reset
/* Adds his at-bats. */
void LifeStatLine_AddAtBats(void *arg0, int arg1) {
    Unk4D4358 *p = arg0;
    p->unk0_0 = Math_GetSmallerUnsigned(p->unk0_0 + arg1, 999);
}

/* Adds his hits. */
void LifeStatLine_AddHits(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = arg0;
    p->b = Math_GetSmallerUnsigned(p->b + arg1, 999);
}

/* Adds his home runs. */
void LifeStatLine_AddHomers(void *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = arg0; p->b = Math_GetSmallerUnsigned(p->b + arg1, 999); }

/* Adds his runs batted in. */
void LifeStatLine_AddRunsBattedIn(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)((unsigned int *)arg0 + 1); p->a = Math_GetSmallerUnsigned(p->a + arg1, 999); }

#pragma dont_inline on
/* Adds one turn of a batter to what the pitcher has against him. */
void LifeStatsKeeper_AddRivalTurn(void *arg0, void *arg1, int arg2) {
    if (AtBatResult_IsAtBat(arg2)) {
        LifeStatLine_AddRivalAtBats(arg1, 1);
    }
    if (AtBatResult_IsHit(arg2)) {
        LifeStatLine_AddHitsAllowed(arg1, 1);
    }
    if (AtBatResult_IsHomeRun(arg2)) {
        LifeStatLine_AddHomersAllowed(arg1, 1);
    }
    if (AtBatResult_IsStrikeout(arg2)) {
        LifeStatLine_AddStrikeouts(arg1, 1);
    }
}

/* Adds one turn of the batter to what he has against that pitcher. */
void LifeStatsKeeper_AddOwnTurn(void *arg0, void *arg1, int arg2, int arg3) {
    if (AtBatResult_IsAtBat(arg2)) {
        LifeStatLine_AddAtBats(arg1, 1);
    }
    if (AtBatResult_IsHit(arg2)) {
        LifeStatLine_AddHits(arg1, 1);
    }
    if (AtBatResult_IsHomeRun(arg2)) {
        LifeStatLine_AddHomers(arg1, 1);
    }
    LifeStatLine_AddRunsBattedIn(arg1, arg3);
}

#pragma use_lmw_stmw on
/* After a match reviews everything it changes: energy, trust, difficulty, goals and fans. */
void LifeStatsKeeper_ReviewDay(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4) {
    extern int Season_IsRuleDay();
    extern s32 Season_GetEventDate(void *, s32);
    extern void *Season_GetToday(void);
    extern void *Season_GetCalendar(void);
    extern void Life_KeepDayStats(void *, void *, void *, void *, s32);
    extern void **LifeMatchExp_Create(void **);
    extern int LifeMatchExp_Destroy(void **, int);
    extern void LifeMatchExp_Add(void *);
    extern void LifeTrust_ReviewMatch(void);
    extern void LifeDifficulty_Adjust(void *);
    extern void Life_SetLastPitchDay(u16);
    extern void LifeGoal_CheckAll(void);
    extern void LifeRank_RunDailyChecks(void);
    extern void Life_WinFans(void *, void *, void *);
    void *obj[2];
    s32 inRange = 0;
    s32 today = 0;
    void *day = Season_GetToday();
    s32 limit;

    if (Season_IsRuleDay(Season_GetCalendar(), 1, day) != 0) {
        today = 1;
    }
    limit = Season_GetEventDate(Season_GetCalendar(), 0x20);
    if ((s32)Season_GetToday() >= limit) {
        limit = Season_GetEventDate(Season_GetCalendar(), 0x21);
        if ((s32)Season_GetToday() <= limit) {
            inRange = 1;
        }
    }
    Life_KeepDayStats(arg0, arg1, arg2, arg3, arg4);
    LifeMatchExp_Create(obj);
    LifeMatchExp_Add(obj);
    if (today == 0) {
        LifeTrust_ReviewMatch();
    }
    if (inRange == 0 && today == 0) {
        LifeDifficulty_Adjust(arg0);
        if (((Unk4D42DC *)arg2)->unk1_1) {
            Life_SetLastPitchDay((u16)(s32)Season_GetToday());
        }
    }
    LifeGoal_CheckAll();
    LifeRank_RunDailyChecks();
    Life_WinFans(arg0, arg2, arg1);
    LifeMatchExp_Destroy(obj, -1);
}
#pragma use_lmw_stmw reset

extern void Math_GetAbsoluteFloat(void);

extern void Life_FillCareerLine(void);
extern void Life_NoteTeamMatch(void);
extern void fn_1_4D5EE4(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_13F16C[3] = { 0, 0, (void *)fn_1_D8C84 };
void *lbl_1_data_13F178[16] = {
    0, 0, (void *)LifeStatsGrid_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeStatsGrid_Update,
    (void *)LifeStatsGrid_Release, (void *)LifeStatsGrid_SetLevel, (void *)LifeStatsGrid_SetVisible,
    (void *)LifeStatsGrid_SetPoint, (void *)LifeStatsGrid_SetPos, (void *)LifeStatsGrid_SetStill,
    (void *)LifeStatsGrid_Build, 0, 0, 0
};
void *lbl_1_data_13F1B8[3] = { 0, 0, (void *)LifeStatsClubList_Destroy };
void *lbl_1_data_13F1C4[9] = { 0, 0, (void *)LifeStatsIconList_Destroy, 0, 0, 0, 0, 0, 0 };
void *lbl_1_data_13F1E8[3] = { 0, 0, (void *)ColumnStyleList_Destroy };
void *lbl_1_data_13F1F4[33] = {
    0, 0, (void *)ColumnWidthList_Destroy, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0
};
void *lbl_1_data_13F278[3] = { 0, 0, (void *)LifeStatsClubList_DestroyBase };
void *lbl_1_data_13F284[3] = { 0, 0, (void *)LifeStatsClubList_DestroyBlock };
void *lbl_1_data_13F290[3] = { 0, 0, (void *)LifeStatsIconList_DestroyBase };
void *lbl_1_data_13F29C[15] = { 0, 0, (void *)LifeStatsIconList_DestroyBlock, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
void *lbl_1_data_13F2D8[3] = { 0, 0, (void *)ColumnStyleList_DestroyBase };
void *lbl_1_data_13F2E4[3] = { 0, 0, (void *)ColumnStyleList_DestroyBlock };
void *lbl_1_data_13F2F0[3] = { 0, 0, (void *)ColumnWidthList_DestroyBase };
void *lbl_1_data_13F2FC[3] = { 0, 0, (void *)ColumnWidthList_DestroyBlock };
void *lbl_1_data_13F308[12] = {
    0, 0, (void *)fn_1_4D5EE4, (void *)Life_NoteTeamMatch, (void *)Life_FillCareerLine,
    (void *)LifeStatsKeeper_StoreRegular, (void *)LifeStatsKeeper_StoreSpring, (void *)LifeStatsKeeper_StoreAllStar,
    (void *)LifeStatsKeeper_StoreWorldSeries, (void *)LifeStatsKeeper_StorePostseason,
    (void *)LifeStatsKeeper_StoreMinors, 0
};

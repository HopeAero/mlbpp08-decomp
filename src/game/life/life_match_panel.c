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
/* files, picture names and places of the panel */
s32 panelFile_4C61D0 = 4288;
s32 frameFile_4C61D0 = 3988;
s32 markFile_4C61D0 = 3989;
s32 inningFile_4C61D0 = 4245;
s32 lbl_1_data_13EBB0 = 1671;
s32 lbl_1_data_13EBB4 = 3037;
s32 formNames_4C61D0[7] = { 0x400003B0, 0x40000200, 0x40000248, 0x40000290, 0x400002D8, 0x40000320, 0x40000368 };
s32 inningNames_4C61D0[2] = { 0x40000434, 0x4000047C };
s32 lbl_1_data_13EBE0[3] = { 0x400021C8, 0x40002210, 0x40002258 };
s32 awayNames_4C61D0[3] = { 0x40002570, 0x40002628, 0x400026E0 };
s32 homeNames_4C61D0[3] = { 0x40002348, 0x40002400, 0x400024B8 };
s32 backNames_4C61D0[6] = { 0x400012A8, 0x40001338, 0x400012F0, 0x400013AC, 0x4000168C, 0x40001620 };
s32 markNamesB_4C61D0[3] = { 0x40001418, 0x400014A8, 0x40001460 };
s32 markNamesC_4C61D0[3] = { 0x4000151C, 0x40001564, 0x400015AC };
s32 lbl_1_data_13EC38[10] = { 0x40003AA0, 0x40003AA0, 0x40003AE8, 0x40003B30, 0x40003B78, 0x40003BC0, 0x40003C08, 0x40003C50, 0x40003C98, 0x40003CE0 };
s32 markNamesA_4C61D0[10] = { 0x40003D6C, 0x40003D6C, 0x40003DB4, 0x40003DFC, 0x40003E44, 0x40003E8C, 0x40003ED4, 0x40003F1C, 0x40003F64, 0x40003FAC };
s32 sideNames_4C61D0[2] = { 0x4000271C, 0x40002764 };
s32 lbl_1_data_13EC90 = 0x40000120;
s32 lbl_1_data_13EC94 = 0x40000124;
s32 namePlace_4C61D0 = 0x40000128;
s32 photoPlaces_4C61D0[2] = { 0x40000120, 0x40000124 };
s32 hitPlaces_4C61D0[3] = { 0x40000140, 0x40000148, 0x4000014C };
s32 numberPlaces_4C61D0[6] = { 0x40000154, 0x4000015C, 0x40000160, 0x40000164, 0x4000016C, 0x40000170 };
s32 inningPlace_4C61D0 = 0x40000174;
s32 formPlace_4C61D0 = 0x40000134;
s32 markPlaceA_4C61D0 = 0x4000013C;
s32 markPlaceB_4C61D0 = 0x40000130;
s32 markPlaceC_4C61D0 = 0x40000138;
s32 portraitPlace_4C61D0 = 0x4000012C;
extern u8 lbl_1_data_13860C[];
s32 Life_IsPitcher(void);
extern void *Life_GetPlayerSlot(void);
extern void Roster_SetSlotPitcherRole(void *, void *);
extern void Roster_RefreshTeam(int, s32);
extern void Layout_LoadPoint(void *, void *, void *);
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
typedef struct { f32 v; u32 b; } R4C429C;
extern R4C429C Ballpark_GetDugoutSpot(void *, s32);
extern void *gStadium;
extern void *SceneMan_Create(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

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

extern "C" void LifeSaveCard_BuildNamePlate(void *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    Obj4C6068 *obj;
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)namePlace_4C61D0);
    obj = (Obj4C6068 *)PlayerPlate_New(arg0, 1);
    *(Obj4C6068 **)((u8 *)arg0 + 0x14c) = obj;
    ((void (*)(void *, s32))Pane_SetRoot)(obj, 0);
    ((void (*)(void *, void *))Pane_SetPos)(*(Obj4C6068 **)((u8 *)arg0 + 0x14c), buf);
    (*(Obj4C6068 **)((u8 *)arg0 + 0x14c))->v10(0);
}

#pragma cplusplus on
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void LifeSaveCard_BuildBack(void *arg0) {
    u8 *p = (u8 *)arg0;
    u16 i;
    *(void **)(p + 0x11C) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(p + 0x11C), panelFile_4C61D0, 0x4000218C);
    for (i = 0; i < 6; i++) {
        SurfBuilder_AddFromFile(*(void **)(p + 0x11C), panelFile_4C61D0, backNames_4C61D0[i]);
    }
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0x150, 0);
    Screen_AttachNode(p + 0x150, (s32)arg0);
    Picture_SetData(p + 0x150, SurfBuilder_Build(*(void **)(p + 0x11C), 1));
    ((Unk4DC208 *)(p + 0x150))->vf10(0);
}
/* Panel of one player: photo, name, position, form and the ability marks. */
#pragma cplusplus on
#pragma opt_common_subs off
struct Drawn_4C61D0 {
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);     /* 0x10 */
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void setKind(s32);  /* 0x44 */
};
struct Vec_4C61D0 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Panel_4C61D0 {
    u8 pad0[0xDC];
    u8 empty;                    /* 0xDC */
    u8 unkDD;
    u16 slot;
    u8 name[0x14];              /* 0xE0 */
    u16 date[3];                /* 0xF4 */
    u16 side;                   /* 0xFA */
    u16 weekday;
    u16 order;                  /* 0xFE */
    u16 hour;                /* 0x100 */
    u16 runs;
    u16 outs;
    u16 mark[3];                /* 0x106 */
    u16 team;                   /* 0x10C */
    u16 nameStyle;
    Drawn_4C61D0 *photo;        /* 0x110 */
    u8 pad114[0x120 - 0x114];
    Drawn_4C61D0 *hitA;         /* 0x120: numbers */
    Drawn_4C61D0 *hitB;
    Drawn_4C61D0 *hitC;
    Drawn_4C61D0 *orderNumber;  /* 0x12C */
    Drawn_4C61D0 *inningNumber;
    Drawn_4C61D0 *runNumber;
    Drawn_4C61D0 *outNumber;    /* 0x138 */
    Drawn_4C61D0 *orderSign;
    Drawn_4C61D0 *runSign;
    Drawn_4C61D0 *hitSignA;     /* 0x144 */
    Drawn_4C61D0 *hitSignB;
    Drawn_4C61D0 *nameText;     /* 0x14C */
    u8 back[0x100];             /* 0x150: pictures inside the panel */
    u8 frameHome[0x100];
    u8 frameAway[0x100];        /* 0x350 */
    u8 pad450[0x200];
    u8 markA[0x100];            /* 0x650 */
    u8 markB[0x100];
    u8 markC[0x100];
    u8 formPicture[0x100];      /* 0x950 */
    u8 inningPicture[0x100];
    u8 sidePicture[0x100];      /* 0xB50 */
    void *inningTexture;        /* 0xC50 */
    s32 textureCount;
    void **textures;
    u8 portrait[1];             /* 0xC5C */
};
extern "C" {
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, u32);
void NumberText_SetPlaces(void *, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetSymbol(void *, s32);
void *FileData_LoadPalette(s32, s32);
void Picture_LoadPalettes(void *, s32, void *);
void Picture_Load(void *, s32, s32);
}
#define PICTURE_4C61D0(p) ((Drawn_4C61D0 *)(p))
#define ENABLE_4C61D0(p) ((void (*)(void *, s32))Pane_SetRoot)(p, 0)
#define PLACE_4C61D0(p, at) ((void (*)(void *, void *))Pane_SetPos)(p, at)
#define PLACE_XY_4C61D0(p, x, y) ((void (*)(void *, f32, f32))Pane_SetPosXY)(p, x, y)
#define FIND_4C61D0(at, file, name) Layout_LoadPoint(at, (void *)(file), (void *)(name))
extern "C" void Screen_AttachNodeAt(void);
extern "C" void LifeSaveCard_Destroy(void);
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
const u16 lbl_1_rodata_2EF48[10] = { 3850, 3851, 3852, 3853, 3854, 0, 65535, 0, 0, 0 };

/* numbers of the panel: order, hour, runs and outs, with their signs */
extern "C" void LifeSaveCard_BuildNumbers(void *arg0) {
    Panel_4C61D0 *self = (Panel_4C61D0 *)arg0;
    Vec_4C61D0 at;
    Math_ClearVec4(&at);
    FIND_4C61D0(&at, panelFile_4C61D0, numberPlaces_4C61D0[0]);
    self->orderNumber = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->orderNumber);
    NumberText_SetAlign(self->orderNumber, 1);
    NumberText_SetPlaces(self->orderNumber, 2);
    NumberText_SetColor(self->orderNumber, 1);
    PLACE_4C61D0(self->orderNumber, &at);
    NumberText_SetValue(self->orderNumber, self->order, 2, 0);
    self->orderNumber->show(0);
    FIND_4C61D0(&at, panelFile_4C61D0, numberPlaces_4C61D0[1]);
    self->orderSign = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->orderSign);
    NumberText_SetAlign(self->orderSign, 1);
    NumberText_SetPlaces(self->orderSign, 1);
    NumberText_SetColor(self->orderSign, 1);
    PLACE_4C61D0(self->orderSign, &at);
    NumberText_SetSymbol(self->orderSign, 11);
    self->orderSign->show(0);
    FIND_4C61D0(&at, panelFile_4C61D0, numberPlaces_4C61D0[2]);
    self->inningNumber = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->inningNumber);
    NumberText_SetAlign(self->inningNumber, 1);
    NumberText_SetPlaces(self->inningNumber, 2);
    NumberText_SetColor(self->inningNumber, 1);
    PLACE_4C61D0(self->inningNumber, &at);
    if (self->hour == 0) {
        NumberText_SetValue(self->inningNumber, 12, 2, 0);
    } else if (self->hour < 13 && self->hour != 0) {
        NumberText_SetValue(self->inningNumber, self->hour, 2, 0);
    } else {
        NumberText_SetValue(self->inningNumber, self->hour % 13 + 1, 2, 0);
    }
    self->inningNumber->show(0);
    FIND_4C61D0(&at, panelFile_4C61D0, inningPlace_4C61D0);
    ENABLE_4C61D0(self->inningPicture);
    Screen_AttachNode(self->inningPicture, (s32)self);
    self->inningTexture = FileData_LoadPalette(inningFile_4C61D0, 0x40004940);
    self->textures = &self->inningTexture;
    self->textureCount = 1;
    if (self->hour < 12) {
        Picture_Load(self->inningPicture, inningFile_4C61D0, inningNames_4C61D0[0]);
    } else {
        Picture_Load(self->inningPicture, inningFile_4C61D0, inningNames_4C61D0[1]);
    }
    Picture_LoadPalettes(self->inningPicture, inningFile_4C61D0, &self->textureCount);
    PLACE_XY_4C61D0(self->inningPicture, at.x, at.y - 2.0f);
    PICTURE_4C61D0(self->inningPicture)->show(0);
    FIND_4C61D0(&at, panelFile_4C61D0, numberPlaces_4C61D0[3]);
    self->runNumber = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->runNumber);
    NumberText_SetAlign(self->runNumber, 1);
    NumberText_SetColor(self->runNumber, 1);
    PLACE_4C61D0(self->runNumber, &at);
    NumberText_SetValue(self->runNumber, self->runs, 1, 0);
    self->runNumber->show(0);
    FIND_4C61D0(&at, panelFile_4C61D0, numberPlaces_4C61D0[4]);
    self->runSign = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->runSign);
    NumberText_SetAlign(self->runSign, 1);
    NumberText_SetPlaces(self->runSign, 1);
    NumberText_SetColor(self->runSign, 1);
    PLACE_4C61D0(self->runSign, &at);
    NumberText_SetSymbol(self->runSign, 10);
    self->runSign->show(0);
    FIND_4C61D0(&at, panelFile_4C61D0, numberPlaces_4C61D0[5]);
    self->outNumber = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->outNumber);
    NumberText_SetAlign(self->outNumber, 1);
    NumberText_SetColor(self->outNumber, 1);
    PLACE_4C61D0(self->outNumber, &at);
    NumberText_SetValue(self->outNumber, self->outs, 1, 0);
    self->outNumber->show(0);
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void Math_CopyVec4_F118(Vec_4C61D0 &, const Vec_4C61D0 &);
Vec_4C61D0 Vec_Subtract(const Vec_4C61D0 &, const Vec_4C61D0 &);
Vec_4C61D0 Vec_Scale(const Vec_4C61D0 &, f32);
}
/* the three hit numbers with a sign between them; the places are worked out from each other */
extern "C" void LifeSaveCard_BuildDate(void *arg0) {
    Panel_4C61D0 *self = (Panel_4C61D0 *)arg0;
    Vec_4C61D0 signAt;
    Vec_4C61D0 at;
    Vec_4C61D0 numberAt;
    Vec_4C61D0 gap;
    Math_ClearVec4(&signAt);
    Math_ClearVec4(&at);
    Math_ClearVec4(&numberAt);
    Math_ClearVec4(&gap);
    FIND_4C61D0(&numberAt, panelFile_4C61D0, hitPlaces_4C61D0[0]);
    self->hitA = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->hitA);
    NumberText_SetAlign(self->hitA, 1);
    PLACE_4C61D0(self->hitA, &numberAt);
    NumberText_SetValue(self->hitA, self->date[0], 1, 0);
    self->hitA->show(0);
    FIND_4C61D0(&signAt, panelFile_4C61D0, hitPlaces_4C61D0[1]);
    self->hitSignA = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->hitSignA);
    NumberText_SetAlign(self->hitSignA, 1);
    NumberText_SetPlaces(self->hitSignA, 1);
    PLACE_4C61D0(self->hitSignA, &signAt);
    NumberText_SetSymbol(self->hitSignA, 10);
    self->hitSignA->show(0);
    FIND_4C61D0(&at, panelFile_4C61D0, hitPlaces_4C61D0[2]);
    self->hitC = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->hitC);
    NumberText_SetAlign(self->hitC, 1);
    PLACE_4C61D0(self->hitC, &at);
    NumberText_SetValue(self->hitC, self->date[2], 1, 0);
    self->hitC->show(0);
    Math_CopyVec4_F118(gap, Vec_Subtract(signAt, at));
    Math_CopyVec4_F118(numberAt, Vec_Subtract(at, Vec_Scale(gap, 2.0f)));
    self->hitSignB = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->hitSignB);
    NumberText_SetAlign(self->hitSignB, 1);
    NumberText_SetPlaces(self->hitSignB, 1);
    FIND_4C61D0(&at, panelFile_4C61D0, 0x40000150);
    PLACE_4C61D0(self->hitSignB, &at);
    NumberText_SetSymbol(self->hitSignB, 10);
    self->hitSignB->show(0);
    Math_CopyVec4_F118(numberAt, Vec_Subtract(at, gap));
    self->hitB = (Drawn_4C61D0 *)NumberText_Create(self, 13, 16);
    ENABLE_4C61D0(self->hitB);
    NumberText_SetAlign(self->hitB, 1);
    PLACE_4C61D0(self->hitB, &numberAt);
    NumberText_SetValue(self->hitB, self->date[1], 1, 0);
    self->hitB->show(0);
    ENABLE_4C61D0(self->sidePicture);
    Screen_AttachNode(self->sidePicture, (s32)self);
    Picture_Load(self->sidePicture, panelFile_4C61D0, sideNames_4C61D0[self->side]);
    PICTURE_4C61D0(self->sidePicture)->show(0);
}
#pragma cplusplus reset



#pragma cplusplus on
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void LifeSaveCard_BuildMarks(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 buf[16] __attribute__((aligned(16)));
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)markPlaceA_4C61D0);
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0x650, 0);
    Screen_AttachNode(p + 0x650, (s32)arg0);
    ((void (*)(void *, void *))Pane_SetPos)(p + 0x650, buf);
    {
        s32 *names = markNamesA_4C61D0;
        Picture_Load(p + 0x650, markFile_4C61D0, names[*(u16 *)(p + 0x106)]);
    }
    ((Unk4DC208 *)(p + 0x650))->vf10(0);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)markPlaceB_4C61D0);
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0x750, 0);
    Screen_AttachNode(p + 0x750, (s32)arg0);
    ((void (*)(void *, void *))Pane_SetPos)(p + 0x750, buf);
    {
        s32 *names = markNamesB_4C61D0;
        Picture_Load(p + 0x750, panelFile_4C61D0, names[*(u16 *)(p + 0x108)]);
    }
    ((Unk4DC208 *)(p + 0x750))->vf10(0);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)markPlaceC_4C61D0);
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0x850, 0);
    Screen_AttachNode(p + 0x850, (s32)arg0);
    ((void (*)(void *, void *))Pane_SetPos)(p + 0x850, buf);
    {
        s32 *names = markNamesC_4C61D0;
        Picture_Load(p + 0x850, panelFile_4C61D0, names[*(u16 *)(p + 0x10A)]);
    }
    ((Unk4DC208 *)(p + 0x850))->vf10(0);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)formPlace_4C61D0);
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0x950, 0);
    Screen_AttachNode(p + 0x950, (s32)arg0);
    ((void (*)(void *, void *))Pane_SetPos)(p + 0x950, buf);
    {
        s32 *names = formNames_4C61D0;
        Picture_Load(p + 0x950, inningFile_4C61D0, names[*(u16 *)(p + 0xFC)]);
    }
    ((Unk4DC208 *)(p + 0x950))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LifeSaveCard_BuildTeamCell(void *self) {
    u8 *arg0 = (u8 *)self;
    u8 buf[16] __attribute__((aligned(16)));
    Obj4C6068 *obj;
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)portraitPlace_4C61D0);
    ((f32 *)buf)[1] += 4.0f;
    TeamCellHolder_Set(arg0 + 0xC5C, TeamCell_Create(arg0, *(u16 *)(arg0 + 0x10C), 0));
    obj = (Obj4C6068 *)TeamCellHolder_Get(arg0 + 0xC5C);
    ((void (*)(void *, s32))Pane_SetRoot)(obj, 0);
    ((void (*)(void *, void *))Pane_SetPos)(TeamCellHolder_Get(arg0 + 0xC5C), buf);
    ((Obj4C6068 *)TeamCellHolder_Get(arg0 + 0xC5C))->v10(0);
}

extern "C" void fn_1_4C6C6C(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 buf[16] __attribute__((aligned(16)));
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)photoPlaces_4C61D0[0]);
    *(void **)(p + 0x118) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(p + 0x118), frameFile_4C61D0, 0x4000263C);
    {
        s32 *names = awayNames_4C61D0;
        SurfBuilder_AddGroup(*(void **)(p + 0x118), panelFile_4C61D0, names[*(u16 *)(p + 0xDE)]);
    }
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0x350, 0);
    Screen_AttachNode(p + 0x350, (s32)arg0);
    Picture_SetData(p + 0x350, SurfBuilder_Build(*(void **)(p + 0x118), 1));
    ((void (*)(void *, void *))Pane_SetPos)(p + 0x350, buf);
    ((Unk4DC208 *)(p + 0x350))->vf10(0);
}

extern "C" void LifeSaveCard_BuildEmptyPicture(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 buf[16] __attribute__((aligned(16)));
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (void *)panelFile_4C61D0, (void *)photoPlaces_4C61D0[0]);
    *(void **)(p + 0x114) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(p + 0x114), frameFile_4C61D0, 0x4000263C);
    {
        s32 *names = homeNames_4C61D0;
        SurfBuilder_AddGroup(*(void **)(p + 0x114), panelFile_4C61D0, names[*(u16 *)(p + 0xDE)]);
    }
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0x250, 0);
    Screen_AttachNode(p + 0x250, (s32)arg0);
    Picture_SetData(p + 0x250, SurfBuilder_Build(*(void **)(p + 0x114), 1));
    ((void (*)(void *, void *))Pane_SetPos)(p + 0x250, buf);
    ((Unk4DC208 *)(p + 0x250))->vf10(0);
}

#pragma cplusplus on
extern "C" void LifeSaveCard_BuildPanel(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *obj;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, (void *)panelFile_4C61D0, (void *)photoPlaces_4C61D0[0]);
    Layout_LoadPoint(b, (void *)panelFile_4C61D0, (void *)photoPlaces_4C61D0[1]);
    obj = Screen_CreatePanel(arg0, 0);
    *(void **)((u8 *)arg0 + 0x110) = obj;
    ((void (*)(void *, s32))Pane_SetRoot)(obj, 0);
    (*(VObj4C6E44 **)((u8 *)arg0 + 0x110))->vf3C(b[0] - a[0], b[1] - a[1]);
    ((void (*)(void *, void *))Pane_SetPos)(*(void **)((u8 *)arg0 + 0x110), a);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" {
void Panel_SetPalette(void *, s32);
void PlayerPlate_SetName(void *, void *);
void PlayerPlate_SetBack(void *, s32);
}
/* Shows the saved-game card again: the +DD picture, the empty slot picture, or the whole card. */
extern "C" void LifeSaveCard_Refresh(void *arg0) {
    Panel_4C61D0 *self = (Panel_4C61D0 *)arg0;
    Vec_4C61D0 at;
    Math_ClearVec4(&at);
    if (self->unkDD) {
        Panel_SetPalette(self->photo, 2);
        self->photo->show(1);
        PICTURE_4C61D0(self->frameAway)->show(1);
        PICTURE_4C61D0(self->frameHome)->show(0);
        self->nameText->show(0);
        PICTURE_4C61D0(self->back)->show(0);
        self->orderNumber->show(0);
        self->orderSign->show(0);
        self->inningNumber->show(0);
        self->runNumber->show(0);
        self->runSign->show(0);
        self->outNumber->show(0);
        self->hitC->show(0);
        self->hitSignA->show(0);
        self->hitB->show(0);
        self->hitSignB->show(0);
        self->hitA->show(0);
        PICTURE_4C61D0(self->markA)->show(0);
        PICTURE_4C61D0(self->markB)->show(0);
        PICTURE_4C61D0(self->markC)->show(0);
        PICTURE_4C61D0(self->formPicture)->show(0);
        ((Drawn_4C61D0 *)TeamCellHolder_Get(self->portrait))->show(0);
        PICTURE_4C61D0(self->inningPicture)->show(0);
        PICTURE_4C61D0(self->sidePicture)->show(0);
    } else if (self->empty) {
        Panel_SetPalette(self->photo, 0);
        self->photo->show(1);
        PICTURE_4C61D0(self->frameHome)->show(1);
        PICTURE_4C61D0(self->frameAway)->show(0);
        self->nameText->show(0);
        PICTURE_4C61D0(self->back)->show(0);
        self->orderNumber->show(0);
        self->orderSign->show(0);
        self->inningNumber->show(0);
        self->runNumber->show(0);
        self->runSign->show(0);
        self->outNumber->show(0);
        self->hitC->show(0);
        self->hitSignA->show(0);
        self->hitB->show(0);
        self->hitSignB->show(0);
        self->hitA->show(0);
        PICTURE_4C61D0(self->markA)->show(0);
        PICTURE_4C61D0(self->markB)->show(0);
        PICTURE_4C61D0(self->markC)->show(0);
        PICTURE_4C61D0(self->formPicture)->show(0);
        ((Drawn_4C61D0 *)TeamCellHolder_Get(self->portrait))->show(0);
        PICTURE_4C61D0(self->inningPicture)->show(0);
        PICTURE_4C61D0(self->sidePicture)->show(0);
    } else {
        Panel_SetPalette(self->photo, 0);
        self->photo->show(1);
        PICTURE_4C61D0(self->frameHome)->show(0);
        PICTURE_4C61D0(self->frameAway)->show(0);
        PlayerPlate_SetName(self->nameText, self->name);
        PlayerPlate_SetBack(self->nameText, self->nameStyle);
        self->nameText->show(1);
        PICTURE_4C61D0(self->back)->show(1);
        NumberText_SetPlaces(self->orderNumber, 2);
        NumberText_SetPlaces(self->inningNumber, 2);
        NumberText_SetValue(self->orderNumber, self->order, 2, 0);
        NumberText_SetSymbol(self->orderSign, 11);
        if (self->hour == 0) {
            NumberText_SetValue(self->inningNumber, 12, 2, 0);
        } else if (self->hour < 13 && self->hour != 0) {
            NumberText_SetValue(self->inningNumber, self->hour, 2, 0);
        } else {
            NumberText_SetValue(self->inningNumber, self->hour % 13 + 1, 2, 0);
        }
        NumberText_SetValue(self->runNumber, self->runs, 1, 0);
        NumberText_SetSymbol(self->runSign, 10);
        NumberText_SetValue(self->outNumber, self->outs, 1, 0);
        self->inningNumber->show(1);
        self->orderSign->show(1);
        self->orderNumber->show(1);
        self->runNumber->show(1);
        self->runSign->show(1);
        self->outNumber->show(1);
        FIND_4C61D0(&at, panelFile_4C61D0, inningPlace_4C61D0);
        self->inningTexture = FileData_LoadPalette(inningFile_4C61D0, 0x40004940);
        self->textures = &self->inningTexture;
        self->textureCount = 1;
        if (self->hour < 12) {
            Picture_Load(self->inningPicture, inningFile_4C61D0, inningNames_4C61D0[0]);
        } else {
            Picture_Load(self->inningPicture, inningFile_4C61D0, inningNames_4C61D0[1]);
        }
        Picture_LoadPalettes(self->inningPicture, inningFile_4C61D0, &self->textureCount);
        PLACE_XY_4C61D0(self->inningPicture, at.x, at.y - 2.0f);
        PICTURE_4C61D0(self->inningPicture)->show(1);
        NumberText_SetValue(self->hitC, self->date[2], 1, 0);
        self->hitC->show(1);
        NumberText_SetSymbol(self->hitSignA, 10);
        self->hitSignA->show(1);
        NumberText_SetValue(self->hitB, self->date[1], 1, 0);
        self->hitB->show(1);
        NumberText_SetSymbol(self->hitSignB, 10);
        self->hitSignB->show(1);
        NumberText_SetValue(self->hitA, self->date[0], 1, 0);
        self->hitA->show(1);
        FIND_4C61D0(&at, panelFile_4C61D0, markPlaceA_4C61D0);
        Picture_Load(self->markA, markFile_4C61D0, markNamesA_4C61D0[self->mark[0]]);
        PLACE_4C61D0(self->markA, &at);
        PICTURE_4C61D0(self->markA)->show(1);
        FIND_4C61D0(&at, panelFile_4C61D0, markPlaceB_4C61D0);
        Picture_Load(self->markB, panelFile_4C61D0, markNamesB_4C61D0[self->mark[1]]);
        PLACE_4C61D0(self->markB, &at);
        PICTURE_4C61D0(self->markB)->show(1);
        FIND_4C61D0(&at, panelFile_4C61D0, markPlaceC_4C61D0);
        Picture_Load(self->markC, panelFile_4C61D0, markNamesC_4C61D0[self->mark[2]]);
        PLACE_4C61D0(self->markC, &at);
        PICTURE_4C61D0(self->markC)->show(1);
        FIND_4C61D0(&at, panelFile_4C61D0, formPlace_4C61D0);
        Picture_Load(self->formPicture, inningFile_4C61D0, formNames_4C61D0[self->weekday]);
        PLACE_4C61D0(self->formPicture, &at);
        PICTURE_4C61D0(self->formPicture)->show(1);
        Picture_Load(self->sidePicture, panelFile_4C61D0, sideNames_4C61D0[self->side]);
        PICTURE_4C61D0(self->sidePicture)->show(1);
        FIND_4C61D0(&at, panelFile_4C61D0, portraitPlace_4C61D0);
        at.x += 4.0f;
        ((Drawn_4C61D0 *)TeamCellHolder_Get(self->portrait))->setKind(self->team);
        PLACE_4C61D0(TeamCellHolder_Get(self->portrait), &at);
        ((Drawn_4C61D0 *)TeamCellHolder_Get(self->portrait))->show(1);
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset


s32 LifePlan_GetDetail(void *arg0);

void *lbl_1_data_13ECE8[16] = {
    0, 0, (void *)LifeSaveCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
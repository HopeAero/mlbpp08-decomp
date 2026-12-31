/* Functions from 0x00433024 to 0x00437210 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct S371C { int pad; int a[3]; int n; } S371C;
/* A screen position packed as x in the high half and y in the low half. */
typedef struct PackedPos {
    s16 x;
    s16 y;
} PackedPos;
typedef struct Rod433284 { s32 unk0[16]; s32 unk40; void *unk44; s32 unk48; } Rod433284;
extern const Rod433284 lbl_1_rodata_2A770;
void *Memory_New(u32);
void Task_Start(void *, void *, s32);
void *LifeMenu_Create(void *);
s32 LifeMenu_GetBackdrop(void);
void *LifeBackdrop_GetFile(s32);
s32 LifeChoiceList_GetPictureFile(s32);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void Screen_SetState(void *, s32);
void *LifeCommandBarHolder_Get(void *);
s32 LifeCommandBar_GetLevel(void *);
void *LifeCommandBar_Draw(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void LifeMenuSteps_GoNextOuter(void *);
extern u8 lbl_1_data_135CE8[272];
void SeasonScreen_Create(void *);
void LifeCommandBarHolder_Init(int *, int);
void LifeStatsPanelHolder_Init(int *, int);
void LifeDayPlanHolder_Init(int *, int);
void YesNoWindowHolder_Init(int *, int);
void LifeNoticeListHolder_Init(int *, int);
void LifeChoiceListHolder_Init(int *, int);
void LifeMenuSteps_SetOwner(int *, int);
void LifePlayerBoxHolder_Init(void *, int);
void LifeBackdropHolder_Init(void *, int);
void Pane_Create(void *);
void LifeMenuSteps_Create(s32 *);
void SlideGroup_Create(void *);
s32 CharacterViews_WaitFiles(void *);
void CharacterViews_LoadFiles(void *);
void LifeCareerSheetMenu_Release(u8 *);

#pragma cplusplus on
struct Widget433320 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

struct Info433320 {
    s32 first, second, value, side, other;
    bool flag;
    s32 unk18;
};

struct Entry433320 {
    s32 type, value;
};

class VObj434248 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual s32 vf28();
    virtual void vf2C();
    virtual s32 vf30(u16);
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44(void *);
};
struct D6A40_Del { virtual ~D6A40_Del(); };
struct D890C_Holder { D6A40_Del *object; };
struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
typedef struct SeqStep6D37BC { SeqFn6D37BC fn; s32 unkC; } SeqStep6D37BC;
typedef struct SeqSm6D37BC {
    SeqOwner6D37BC *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep6D37BC *steps[3];
    s32 mode[3];
} SeqSm6D37BC;
#pragma cplusplus reset


extern void Memory_Delete(void *);

typedef struct Unk435214 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk435214;

typedef struct Unk435214Tbl {
    Unk435214 e[2];
} Unk435214Tbl;

extern u8 lbl_1_rodata_2A7C8[24];

typedef struct Unk43545C {
    Unk435214 unk0;
    void *unkC;
} Unk43545C;

extern u8 jumptable_1_data_135C18[];
extern u8 lbl_1_rodata_2A830[48];
extern s32 lbl_1_data_135CB8;
extern s32 lbl_1_data_135CBC;
extern s32 lbl_1_data_135CC0;
typedef struct J43532C { u8 pad[0x64]; Unk435214 e[5]; } J43532C;
extern s32 lbl_1_data_135C68;
extern s32 lbl_1_data_135C6C;
extern s32 lbl_1_data_135C70;
extern s32 lbl_1_data_135C74;
extern s32 lbl_1_data_135C78;

void LifeMenu_Choose(u8 *);

/* The switch table and five sequence labels share the data pool with the
 * callbacks. The switch in LifeMenu_Choose will supply the table once recovered. */

void LifeMenu_CreateFigure(u8 *);
void LifeMenu_LoadFigureFiles(u8 *);
void LifeMenu_BuildFigure(u8 *);
void fn_1_4356EC(void);
void fn_1_4356F0(void);


void* SeasonScreen_Init(void);
extern void fn_1_4C7988(void*);

#pragma optimize_for_size on

#pragma optimize_for_size reset

void Screen_StartBuild(void *);
s32 LifeChoiceList_GetPictureFile(s32);
void *LifeBackdrop_GetFile(s32);
void *LifeMenu_Create(void *);
void *Season_GetMode(void);

#pragma cplusplus on
struct V434E34 {
    virtual s32 v08(s32);
};
extern "C" V434E34 *fn_1_62B6A4(void);
#pragma cplusplus reset
s32 fn_1_DA32C(void *);
void Scene_ShowBackground(void *);
void *Screen_GetLayer(void *, s32);
void *LifePlayerBox_New(void *, void *);
void LifePlayerBoxHolder_Set(void *, void *);
void *LifePlayerBoxHolder_Get(void *);
extern s32 Life_GetPlayerId(void);
s32 PlayerTable_GetById(u16);
s32 Season_GetTeamOfPlayer(u16);
s32 Life_GetShownCondition(void);
s32 Life_GetConditionTrend(void);
extern s32 Roster_IsPlayerInMajors(u16);
u8 Life_GetEnergy(void);
u8 Life_GetFatigue(void);
s32 Life_GetMoney(void);
extern void *Season_GetCalendar(void);
s32 Season_GetYear(void *);
s32 Season_GetMonth(void *);
s32 Season_GetDayOfMonth(void *);
s32 Season_GetWeekday(void *);
void LifePlayerBox_SetValues(void *, void *);
s16 *Layout_GetPlace(s32, u32);
void Pane_SetPosXY(void *, f32, f32);
u8 PackedPlayer_GetMainPosition(s32);
void *LifeStatsPanel_New(void *, s32);
void LifeMenu_SetStatsPanel(void *, void *);
void *LifeMenu_GetStatsPanel(void *);
s32 Life_GetSalary(void);
s32 Life_GetFanCount(void);
s16 Season_GetYearIndex(void);
s32 Life_GetSeasonStat(s32, s32);
s32 Life_GetMinorsStat(s32);
void LifeStatsPanel_SetValues(void *, void *);
extern s32 LifeSeason_GetDayPart(void);
void Life_PlanToday(void *);
s32 LifePlan_GetAct(void *, s32);
s32 LifePlan_IsSplit(void *);
s32 fn_1_4A3A3C(void);
u32 *LifeDay_GetFlags(void);
u32 LifeDayFlags_IsWeddingDay(u32 *);
u32 fn_1_434230(u32 *);
s32 Season_GetToday(void);
s32 Season_IsInPeriod(void *, s32, s32);
void *LifeDayPlan_New(void *);
void LifeDayPlanHolder_Set(void *, void *);
s32 Season_IsAllStarDay(void *);
s32 Season_GetTodaysRival(void);
s32 Schedule_HasTeamGame(s32, s32);
s32 Schedule_GetWeather(s32, s32);
s32 Travel_GetPlace(void);
s32 LifeDayPlan_GetCityPicture(s32);
void *LifeDayPlanHolder_Get(void *);
void *LifeCommandBar_New(void *, void *);
void LifeCommandBarHolder_Set(void *, void *);
void Pane_SetRoot(void *, s32);
void LifeCommandBar_FillMain(void *, s32);
s32 Scene_HasCursor(void *, s32);
void *Scene_LoadCursor(void *, s32, s32);
void LifeCommandBar_SelectOption(void *, void *);
void LifeCommandBar_PlaceMark(void *);
void *LifeBackdrop_New(void *, s32);
void LifeBackdropHolder_Set(void *, void *);
void *LifeBackdropHolder_Get(void *);
void *LifeNoticeList_New(void *);
void LifeNoticeListHolder_Set(void *, void *);
void *LifeNoticeListHolder_Get(void *);
s32 Life_IsDebutPlanned(void);
s32 LifeDayFlags_IsDebut(void *);
s32 Season_IsRegularSeason(void *);
u16 Life_GetDebutDay(void);
s32 Life_IsPitcher(void);
s32 Life_HasNextStart(void);
s32 Life_GetDaysToStart(s32);
s32 Team_IsMagicNumberLit(s32);
s32 Team_GetMagicNumber(s32);
u32 *Player_GetConditionData(u16);
void fn_1_434248(void *);
void Screen_AttachNode(void *, void *);
void *LifeChoiceList_New(void *, void *, s32);
void LifeChoiceListHolder_Set(void *, void *);
void SlideGroup_Add(void *, void *);
void *LifeChoiceListHolder_Get(void *);
void *YesNoWindow_Add(void *, s32, s32, s32, s32);
void YesNoWindowHolder_Set(void *, void *);
void *YesNoWindowHolder_Get(void *);
void fn_1_4C488(void *, s32);
void LifeMenu_SetState(void *, int);
extern void SeasonScreen_Build(void *);
#pragma cplusplus on
extern "C" void LifeDayPlan_SetPlan(void *, Info433320);
extern "C" void LifeNoticeList_SetNotice(void *, Entry433320);

#pragma cplusplus reset

extern u32 fn_1_434230(u32 *);

void LifeMenu_LoadFigure(void *);
void Screen_RunState(void *);
void SeasonScreen_Refresh(void *);
void *TalkLog_Get(void);
void TalkLog_SetActive(void *, s32);
s32 TalkLog_IsVisible(void *);
void *CharacterViews_GetView(void *, s32);
void CharacterView_SetVisible(void *, s32);
void Screen_Update(void *);
void fn_1_E4D1C(void *);

#pragma cplusplus on
class Obj434334 {
public:
    u8 pad0[0x2B98];
    void (Obj434334::*pmf)();
    u8 pad1[0x2CD4 - 0x2BA4];
    void *unk2CD4;
    u8 pad2[0x2D10 - 0x2CD8];
    u8 unk2D10;
    u8 unk2D11;
    u8 unk2D12;
};
class VObj4343CC {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC();
};
#pragma cplusplus reset
void LifeMenu_UpdateExit(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsDeletePressed(s32);
void LifeCommandBar_MoveRight(void *);
void LifeCommandBar_MoveLeft(void *);
s32 LifeCommandBar_GetMainOption(void *);
void LifeCommandBar_OpenFirstGroup(void *, s32);
void LifeCommandBar_OpenSecondGroup(void *, s32);
void LifeCommandBar_SetLevel(void *, s32);

extern s32 LifeDayFlags_IsDebut(void*);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *LifeSceneQueue_Get(void);
void LifeSceneQueue_Add(void *, s32);
void *Season_GetCalendar(void);
s32 Season_IsPostseason(void *);
#pragma cplusplus on
#pragma cplusplus reset
void fn_1_17308(void *);

#pragma cplusplus on
struct VDel436128 { virtual void vf08(int); };
#pragma cplusplus reset

void *YesNoWindowHolder_Get(void *arg0);
void *LifeText_Get();
void YesNoWindow_SetText();
void YesNoWindow_Open();
void *TalkLog_Get(void);
void TalkLog_SetEnabled();
s32 YesNoWindow_IsWaiting();
s32 YesNoWindow_ReadAnswer();
void Screen_SetState(void *, s32);
void LifeMenu_UpdateExit(void *self);
#pragma cplusplus on
class Obj434BF0 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual void fB8();
    virtual void fBC();
    virtual void fC0(s32 a, s32 b);
    virtual void fC4();
    virtual void fC8();
    virtual void fCC();
    virtual void fD0();
    virtual void fD4();
    virtual void fD8();
    virtual void fDC();
    virtual void fE0();
    virtual void fE4();
    virtual void fE8();
    virtual void fEC();
    virtual void fF0();
    virtual void fF4();
    virtual void fF8();
    virtual void fFC();
    virtual void f100(s32 a);
    virtual void f104();
    virtual void f108();
};
#pragma opt_common_subs off
class V4345F0 {
public:
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void p14();
    virtual void p15();
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual void p19();
    virtual void p20();
    virtual void p21();
    virtual void p22();
    virtual void p23();
    virtual void p24();
    virtual void p25();
    virtual void p26();
    virtual void p27();
    virtual void p28();
    virtual void p29();
    virtual void p30();
    virtual void p31();
    virtual void p32();
    virtual void p33();
    virtual void p34();
    virtual void p35();
    virtual void p36();
    virtual void p37();
    virtual void p38();
    virtual void p39();
    virtual void p40();
    virtual void p41();
    virtual void p42();
    virtual void p43();
    virtual void p44();
    virtual void p45();
    virtual void vC0(s32, s32);
    virtual void p47();
    virtual void p48();
    virtual void p49();
    virtual void p50();
    virtual void p51();
    virtual void p52();
    virtual void p53();
    virtual void p54();
    virtual void p55();
    virtual void p56();
    virtual void p57();
    virtual void p58();
    virtual void p59();
    virtual void p60();
    virtual void p61();
    virtual void v100(s32);
    virtual void v104();
    virtual void v108();
};

#pragma opt_common_subs reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
void Screen_SetState(void *, s32);
void SlideGroup_Update();
void SlideGroup_StartAll();
s32 SlideGroup_IsOver();
void LifeMenu_SetState(void *arg0, int arg1);
void *LifeChoiceListHolder_Get(void *arg0);
void LifeTalk_StartHobbyAlone();
void LifeChoiceList_MoveUp();
void LifeChoiceList_MoveDown();
s32 LifeChoiceList_Accept();
s32 LifeChoiceList_UpdateScroll();
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void LifeMenu_UpdateHobbyList(u8 *self);
#pragma cplusplus on
class Obj434FE4 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual void fB8();
    virtual void fBC();
    virtual void fC0(s32 a, s32 b);
    virtual void fC4();
    virtual void fC8();
    virtual void fCC();
    virtual void fD0();
    virtual void fD4();
    virtual void fD8();
    virtual void fDC();
    virtual void fE0();
    virtual void fE4();
    virtual void fE8();
    virtual void fEC();
    virtual void fF0();
    virtual void fF4();
    virtual void fF8();
    virtual void fFC();
    virtual void f100(s32 a);
    virtual void f104();
    virtual void f108();
};
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

void LifeMenu_SetHandler(void *arg0, Unk435214 arg1);
s32 Life_IsAtHome(void);
void *Season_GetCalendar(void);
s32 Season_IsCampTime(void);
s32 Life_GetPlayerId(void);
s32 Roster_IsPlayerInMajors(u16);
s32 LifeSeason_GetDayPart(void);
void *Life_GetHouse(void);
s32 LifeBackdrop_FindHouse(void *, s32);
s32 CharacterViews_Create(void *, s32);
void LifeMenuSteps_Run(void *, void *, s32);
void LifeMenuSteps_GoNext(void *);

#pragma c99 on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void *LifeCommandBarHolder_Get(void *);
s32 LifeCommandBar_GetLevel(void *);
void *LifeCommandBar_Draw(void *);
void Sound_PlayEffect(void *, s32);
s32 CharacterViews_WaitFiles(void *);
void CharacterViews_LoadFiles(void *);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma c99 off

extern void LifeMenuSteps_GoNext(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_135E30[240];
void SeasonScreen_Create(void *);
void fn_1_17308(void *);
void SeasonScreen_Build(void *);
void LifeCareerSheetMenu_BuildButtons(void *);
void SeasonLayout_GetPicturePosition(f32 *, s32, s32);
void Screen_AddTitleAt(void *, s32, s32, f32, f32);
void Screen_SetState(void *, s32);
void *Memory_New(u32);
void Task_Start(void *, void *, s32);
void *LifeCareerSheetMenu_Create(void *);
void *LifeRumorsMenu_Create(void *);
u16 Life_GetRumorCount(void);
typedef struct S436C08 S436C08;
void LifeRumorsMenu_Build(S436C08 *);

#pragma cplusplus on

extern "C" void * LifeChoiceListHolder_Access(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *fn_1_435BE0_target(void *);
extern "C" void * LifeNoticeListHolder_Access(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void * YesNoWindowHolder_Access(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void * LifeDayPlanHolder_Access(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void * LifeStatsPanelHolder_Access(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void * LifeCommandBarHolder_Access(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus reset


extern u8 gLifeCareerSheetFiles[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

void Screen_Update(void *);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Screen_SetState(void *, s32);
s32 Scene_GetCurrent();
void *Scene_GetManager(void);
void *Pane_GetPos();
void Pane_SetPos();
void LifeCareerSheetMenu_Update(void *self);
#pragma cplusplus on
class Obj4362D8 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual void fB8();
    virtual void fBC();
    virtual void fC0(s32 a, s32 b);
    virtual void fC4();
    virtual void fC8();
    virtual void fCC();
    virtual void fD0();
    virtual void fD4();
    virtual void fD8();
    virtual void fDC();
    virtual void fE0();
    virtual void fE4();
    virtual void fE8();
    virtual void fEC();
    virtual void fF0();
    virtual void fF4();
    virtual void fF8();
    virtual void fFC();
    virtual void f100(s32 a);
    virtual void f104();
    virtual void f108();
};
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset
#pragma cplusplus on
class V436504 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec436504;
typedef struct { u8 pad[0x2b9c]; V436504 *arr[4]; } Obj436504;

#pragma cplusplus reset

extern void *lbl_1_data_135F68[];
#pragma dont_inline on
#pragma function_align 4

void *LifeRumorsMenu_Create(void *arg0) {
    int *q;
    char *row;
    int *p;
    int i, j, k;
    LifeCareerSheetMenu_Create(arg0);
    *(void **)arg0 = &(*(void * *)lbl_1_data_135F68);
    *(int *)((char *)arg0 + 0x2BBC) = 0;
    q = (int *)arg0;
    row = (char *)arg0;
    i = 0;
    do {
        q[0x2BC0 / 4] = 0;
        p = (int *)row;
        for (j = 0; j < 5; j++) {
            for (k = 0; k < 16; k++) {
                p[0x2BE8 / 4 + k] = 0;
                p[0x3894 / 4 + k] = 0;
            }
            p += 16;
        }
        q[0x3240 / 4] = 0;
        row += 0x140;
        q[0x3228 / 4] = 0;
        q++;
        i++;
    } while (i < 5);
    return arg0;
}
#pragma function_align reset
#pragma dont_inline reset
s32 LifeRumorsMenu_Destroy(register s32 arg0, register int arg1) {
    if (arg0 != 0) {
        LifeCareerSheetMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void LifeRumorsMenu_Release(u8 *arg0) {
    u8 *row;
    u8 *q;
    s32 i;
    s32 j;
    VDel436128 *p;
    LifeCareerSheetMenu_Release(arg0);
    p = *(VDel436128 **)(arg0 + 0x2BBC);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2BBC) = 0;
    }
    row = arg0;
    for (i = 0; i < 5; i++, row += 0x140) {
        p = *(VDel436128 **)(arg0 + 0x2BC0);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + 0x2BC0) = 0;
        }
        q = row;
        for (j = 0; j < 0x50; j++) {
            p = *(VDel436128 **)(q + 0x2BE8);
            if (p != 0) {
                if (p != 0) p->vf08(1);
                *(void **)(q + 0x2BE8) = 0;
            }
            p = *(VDel436128 **)(q + 0x3894);
            if (p != 0) {
                if (p != 0) p->vf08(1);
                *(void **)(q + 0x3894) = 0;
            }
            q += 4;
        }
        arg0 += 4;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
class V436AF0 {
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
    virtual void vf30(s32);
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
};
#pragma cplusplus reset
extern const s32 gLifeRumorsFiles[];
void LifeRumorsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)gLifeRumorsFiles), 1);
    Screen_SetState(arg0, 2);
}

#pragma dont_inline on
void LifeRumorsMenu_BuildStep(void *arg0) {
    LifeCareerSheetMenu_BuildStep(arg0);
    *(s32 *)((u8 *)arg0 + 0x323C) = Life_GetRumorCount();
    LifeRumorsMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}

void LifeCareerSheetMenu_Update(void *);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
s32 PageArrows_GetPreviousIndex(void *);
s32 PageArrows_GetIndex(void *);
typedef void (*VFn436AF0)(void *);
typedef void (*VFnI436AF0)(void *, s32);
#pragma cplusplus on
extern "C" void LifeCareerSheetMenu_Update(void *);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 PageArrows_GetPreviousIndex(void *);
extern "C" s32 PageArrows_GetIndex(void *);
extern "C" void LifeRumorsMenu_Update(u8 *arg0) {
    LifeCareerSheetMenu_Update(arg0);
    if (Input_IsNextTabPressed(0) != 0) {
        (*(V436AF0 **)(arg0 + 0x2BBC))->vf48();
        ((V436AF0 **)(arg0 + 0x2BD4))[PageArrows_GetPreviousIndex(*(V436AF0 **)(arg0 + 0x2BBC))]->vf30(0);
        ((V436AF0 **)(arg0 + 0x2BD4))[PageArrows_GetIndex(*(V436AF0 **)(arg0 + 0x2BBC))]->vf30(1);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        (*(V436AF0 **)(arg0 + 0x2BBC))->vf44();
        ((V436AF0 **)(arg0 + 0x2BD4))[PageArrows_GetPreviousIndex(*(V436AF0 **)(arg0 + 0x2BBC))]->vf30(0);
        ((V436AF0 **)(arg0 + 0x2BD4))[PageArrows_GetIndex(*(V436AF0 **)(arg0 + 0x2BBC))]->vf30(1);
    }
}
#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma push
#pragma cplusplus  on
class V436C08 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(s32); virtual void v28(); virtual void v2C(); virtual void v30(s32); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(s32); };
static inline void v2443(void *p, s32 a) { ((V436C08 *)p)->v24(a); }
static inline void v3043(void *p, s32 a) { ((V436C08 *)p)->v30(a); }
static inline void v4043(void *p, s32 a) { ((V436C08 *)p)->v40(a); }
#pragma cplusplus off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec436C08;
struct S436C08 {
    u8 pad0[0x2BBC];
    void *window;
    void *titles[5];
    void *lists[5];
    void *labels[5][80];
    s32 lines[5];
    s32 total;
    s32 counts[5];
    void *records[5][80];
    void *rows[5][80];
};
s32 windowSpot436C08 = 0x40000070;
s32 places436C08[2] = { 0x40000108, 0x4000010C };
s32 lbl_1_data_135F30[2] = { 0x40000110, 0x40000114 };
s32 titleSpot436C08[2] = { 0x40000120, 0x40000124 };
s32 lineText436C08 = 0x40001420;
s32 rowSpot436C08[2] = { 0x40000100, 0x40000104 };
s32 textSpot436C08[2] = { 0x40000130, 0x40000134 };
s32 barSpot436C08[2] = { 0x40000128, 0x4000012C };
s32 rowWidth436C08 = 48;
s32 rowLimit436C08 = 9;
#pragma ppc_iro_level 1
extern void LifeCareerSheetMenu_EndEnter(void);
extern void LifeCareerSheetMenu_OnLeave(void);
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
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 gLifeRumorsFiles[4] = { 4183, 4178, 3994, 0 };
const s32 gLifeRumorsTabTexts[5][4] = {
    { 0x400024cc, 0x40001768, 0x400010e8, 0x40001284 },
    { 0x400025d0, 0x40001a80, 0x40001130, 0x400012cc },
    { 0x400026d4, 0x40001d98, 0x40001178, 0x40001314 },
    { 0x400027d8, 0x400020b0, 0x400011c0, 0x4000135c },
    { 0x400028dc, 0x400023c8, 0x40001208, 0x400013a4 }
};

void LifeRumorsMenu_Build(S436C08 *self) {
    u16 Label_GetLineCount(void *arg0);
    extern int SeasonLayout_GetMarkerHeightByPair();
    extern int TabPanel_New();
    u16 cnt;
    extern int SeasonHelpArrows_SetButtonPositions();
    extern int PageArrows_MoveIconsToLayout();
    extern int Life_GetRumorEntry();
    extern int LifeRumor_GetKind();
    extern int TabPanel_SetTabTexts();
    extern int TabPanel_GetPage();
    extern int Window_New();
    extern int Window_AddPanelByPair();
    extern int PageScrollList_New();
    extern int ScrollListBase_GetLayerNode();
    extern int ScrollListBase_SetExtraRows();
    extern int LifeRumor_GetText();
    extern int Label_Add();
    extern int Window_SetImmediateDraw();
    extern int Window_AddPictureAtXY();
    extern int Window_FlushBatch();
    extern int Math_ClearRect();
    extern int PageScrollList_InitByIds();
    extern int ScrollListBase_AddScrollBarByIds();
    extern int PageScrollList_SetClipRect();
    extern const s32 gLifeRumorsTabTexts[5][4];
    extern s32 lbl_1_bss_1D5B0;
    Vec436C08 a;
    Vec436C08 b;
    Vec436C08 c;
    Vec436C08 d;
    Vec436C08 e;
    Vec436C08 f;
    int i;
    int j;
    s16 step;
    s32 n;
    SeasonLayout_GetPicturePosition((f32 *)&a, 0x1052, windowSpot436C08);
    SeasonLayout_GetPicturePosition((f32 *)&b, 0x1057, textSpot436C08[0]);
    SeasonLayout_GetPicturePosition((f32 *)&c, 0x1057, rowSpot436C08[0]);
    step = SeasonLayout_GetMarkerHeightByPair(0x1057, rowSpot436C08);
    c.y += 2.0f;
    self->window = (void *)TabPanel_New(Screen_GetLayer(self, 0xb), 5, 0);
    Pane_SetRoot(self->window, 0);
    SeasonHelpArrows_SetButtonPositions(self->window, 0x1057, lbl_1_data_135F30);
    PageArrows_MoveIconsToLayout(self->window, 0x1057, places436C08);
    Pane_SetPos(self->window, &a);
    v4043(self->window, 0);
    for (i = 0; i < self->total; i++) {
        u8 *rec = (u8 *)Life_GetRumorEntry(i);
        u8 kind = LifeRumor_GetKind(*(u16 *)(rec + 4));
        ((void **)self->records[kind])[self->counts[kind]] = rec;
        self->counts[kind]++;
    }
    for (i = 0; i < 5; i++) {
        TabPanel_SetTabTexts(self->window, 0x1057, gLifeRumorsTabTexts[i]);
        self->titles[i] = (void *)Window_New(TabPanel_GetPage(self->window, i));
        Pane_SetRoot(self->titles[i], 0);
        Window_AddPanelByPair(self->titles[i], 0x1057, titleSpot436C08, 1, 0);
        self->lists[i] = (void *)PageScrollList_New(self, TabPanel_GetPage(self->window, i), 0);
        Pane_SetPos((void *)ScrollListBase_GetLayerNode(self->lists[i], 3), Pane_GetPos(self->titles[i]));
        ScrollListBase_SetExtraRows(self->lists[i], 1);
        v2443(self->lists[i], 1);
        for (j = 0; j < self->counts[i]; j++) {
            s16 off = step * self->lines[i];
            S436C08 *t0 = self;
            void *h = (void *)LifeRumor_GetText(t0->records[i][j]);
            ((void **)self->rows[i])[j] = (void *)Label_Add(ScrollListBase_GetLayerNode(self->lists[i], 3), lbl_1_bss_1D5B0, (u16)rowWidth436C08);
            Pane_SetRoot(((void **)self->rows[i])[j], 0);
            Pane_SetPosXY(((void **)self->rows[i])[j], b.x, b.y + off);
            v4043(((void **)self->rows[i])[j], (s32)h);
            cnt = Label_GetLineCount(((void **)self->rows[i])[j]);
            ((void **)self->labels[i])[j] = (void *)Window_New(ScrollListBase_GetLayerNode(self->lists[i], 3));
            Pane_SetRoot(((void **)self->labels[i])[j], 0);
            Window_SetImmediateDraw(((void **)self->labels[i])[j], 0);
            Window_AddPictureAtXY(((void **)self->labels[i])[j], 0x1057, lineText436C08, (s16)c.x, (s16)((s32)c.y + off));
            if (cnt > 1) {
                for (n = 1; n < cnt; n++) {
                    s16 down = step * (n + self->lines[i]);
                    Window_AddPictureAtXY(((void **)self->labels[i])[j], 0x1057, lineText436C08, (s16)c.x, (s16)((s32)c.y + down));
                }
            }
            Window_FlushBatch(((void **)self->labels[i])[j]);
            self->lines[i] += cnt;
        }
        if (self->lines[i] < rowLimit436C08) {
            for (j = self->lines[i]; j < rowLimit436C08; j++) {
                s16 off = step * j;
                ((void **)self->labels[i])[j] = (void *)Window_New(ScrollListBase_GetLayerNode(self->lists[i], 3));
                Pane_SetRoot(((void **)self->labels[i])[j], 0);
                Window_SetImmediateDraw(((void **)self->labels[i])[j], 0);
                Window_AddPictureAtXY(((void **)self->labels[i])[j], 0x1057, lineText436C08, (s16)(s32)c.x, (s16)((s32)c.y + off));
                Window_FlushBatch(((void **)self->labels[i])[j]);
            }
            self->lines[i] = rowLimit436C08;
        }
    }
    Math_ClearRect(&d);
    SeasonLayout_GetPicturePosition((f32 *)&e, 0x1057, titleSpot436C08[0]);
    SeasonLayout_GetPicturePosition((f32 *)&f, 0x1057, titleSpot436C08[1]);
    d.x = e.x;
    d.y = e.y;
    d.z = f.x;
    for (d.w = f.y, i = 0; i < 5; i++) {
        if (self->lines[i] > 0) {
            PageScrollList_InitByIds(self->lists[i], 0xa, self->lines[i], 0x1057, rowSpot436C08);
            ScrollListBase_AddScrollBarByIds(self->lists[i], 0x1057, barSpot436C08, 1);
            PageScrollList_SetClipRect(self->lists[i], &d);
            v3043(self->lists[i], 0);
        }
    }
    v3043(self->lists[PageArrows_GetIndex(self->window)], 1);
}
#pragma ppc_iro_level reset
#pragma ppc_iro_level reset
#pragma pop
#pragma inline_depth(smart)
#pragma dont_inline reset

u16 Label_GetLineCount(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x18C);
}
void *lbl_1_data_135F68[90] = {
    0, 0, (void *)LifeRumorsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeRumorsMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LifeRumorsMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeRumorsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeRumorsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344,
    (void *)LifeCareerSheetMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifeCareerSheetMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

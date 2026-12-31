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

extern void *lbl_1_data_135E30[];
static s32 lbl_1_data_135DF8[4] = { 0x400002B0, 0x40000340, 0x400002F8, 0x40000388 };
static s32 lbl_1_data_135E08[2] = { 0x40000060, 0 };
s32 lbl_1_data_135E10[4] = { 0x40000400, 0x40000490, 0x40000448, 0x400004D8 };
s32 lbl_1_data_135E20[2] = { 0x40000550, 0 };
s32 lbl_1_data_135E28[2] = { 0x40000064, 0x40000068 };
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
void LifeRumorsMenu_Build(void *);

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


extern const s32 gLifeCareerSheetFiles[];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

void LifeCareerSheetMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)gLifeCareerSheetFiles), 1);
    Screen_SetState(arg0, 2);
}

void LifeCareerSheetMenu_BuildStep(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    SeasonScreen_Build(arg0);
    LifeCareerSheetMenu_BuildButtons(arg0);
    SeasonLayout_GetPicturePosition(v, 0x1052, lbl_1_data_135E08[0]);
    Screen_AddTitleAt(arg0, 0x1052, lbl_1_data_135DF8[*(s32 *)((u8 *)arg0 + 0x2B98)], v[0], v[1]);
    Screen_SetState(arg0, 5);
}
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
void LifeCareerSheetMenu_Update(void *p) {
    s32 id;
    u8 *self = (u8 *)p;

    Screen_Update(self);
    if (self[0x2BB4] != 0) {
        if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            ((Obj4362D8 *)self)->fC0(0x186, 0);
            Screen_SetState(self, 7);
        }
        return;
    }
    if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (++*(s32 *)(self + 0x2B98) == 4) {
            *(s32 *)(self + 0x2B98) = 0;
        }
        Pane_SetPos(*(void **)(self + 0x2BB0), Pane_GetPos(((void **)(self + 0x2B9C))[*(s32 *)(self + 0x2B98)]));
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (--*(s32 *)(self + 0x2B98) < 0) {
            *(s32 *)(self + 0x2B98) = 3;
        }
        Pane_SetPos(*(void **)(self + 0x2BB0), Pane_GetPos(((void **)(self + 0x2B9C))[*(s32 *)(self + 0x2B98)]));
    }
    if (Input_IsAcceptPressed(0) != 0) {
        {
            s32 n = *(s32 *)(self + 0x2B98);
            if (n == 0) goto k0;
            if (n == 1) goto k1;
            if (n == 2) goto k2;
            if (n == 3) goto k3;
            goto kd;
        }
        k0: id = 0x17E; goto done;
        k1: id = 0x17B; goto done;
        k2: id = 0x17C; goto done;
        k3: id = 0x17D; goto done;
        kd: id = 0x17E;
        done:
        if (id != Scene_GetCurrent(Scene_GetManager())) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((Obj4362D8 *)self)->fC0(id, 0);
            Screen_SetState(self, 7);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    }
    if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((Obj4362D8 *)self)->fC0(0x14F, 0);
        Screen_SetState(self, 7);
    }
}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset
#pragma cplusplus on
class V436504 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec436504;
typedef struct { u8 pad[0x2b9c]; V436504 *arr[4]; } Obj436504;
extern "C" void LifeCareerSheetMenu_Destroy(void);
extern "C" void LifeCareerSheetMenu_EndEnter(void);
extern "C" void LifeCareerSheetMenu_OnLeave(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 gLifeCareerSheetFiles[2] = { 4178, 0 };

extern "C" void LifeCareerSheetMenu_BuildButtons(void *self_) {
    u8 *self = (u8 *)self_;
    extern s32 SeasonLayout_GetMarkerWidthByPair(s32, s32 *);
    extern V436504 *Picture_AddFromFile(void *, s32, s32, s32);
    extern V436504 *CursorFrame_New(void *, s32);
    extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
    extern void Pane_AddX(void *, f32);
    Vec436504 v;
    s32 width;
    s32 ofs;
    s32 i;
    switch (Scene_GetCurrent(Scene_GetManager())) {
    case 0x187:
        self[0x2bb4] = 1;
    case 0x159:
    case 0x17e:
        *(s32 *)(self + 0x2b98) = 0;
        break;
    case 0x188:
        self[0x2bb4] = 1;
    case 0x17b:
        *(s32 *)(self + 0x2b98) = 1;
        break;
    case 0x18a:
        self[0x2bb4] = 1;
    case 0x17c:
        *(s32 *)(self + 0x2b98) = 2;
        break;
    case 0x18b:
        self[0x2bb4] = 1;
    case 0x17d:
        *(s32 *)(self + 0x2b98) = 3;
        break;
    }
    if (self[0x2bb4] != 0) return;
    width = SeasonLayout_GetMarkerWidthByPair(0x1052, &lbl_1_data_135E28[0]);
    
    for (i = 0, ofs = 0; i < 4; i++, ofs += width) {
        ((Obj436504 *)self)->arr[i] = Picture_AddFromFile(Screen_GetLayer(self, 0xc), 0x1052, lbl_1_data_135E10[i], 0);
        Pane_SetRoot(((Obj436504 *)self)->arr[i], 0);
        SeasonLayout_GetPicturePosition((f32 *)&v, 0x1052, lbl_1_data_135E28[0]);
        Pane_SetPos(((Obj436504 *)self)->arr[i], &v);
        Pane_AddX(((Obj436504 *)self)->arr[i], (f32)ofs);
        ((Obj436504 *)self)->arr[i]->v10(1);
    }
    *(V436504 **)(self + 0x2bac) = Picture_AddFromFile(Screen_GetLayer(self, 0xc), 0x1052, lbl_1_data_135E20[0], 0);
    Pane_SetRoot(*(void **)(self + 0x2bac), 0);
    (*(V436504 **)(self + 0x2bac))->v10(1);
    *(V436504 **)(self + 0x2bb0) = CursorFrame_New(Screen_GetLayer(self, 0xc), 0);
    Pane_SetRoot(*(void **)(self + 0x2bb0), 0);
    CursorFrame_FitPictureFromFile(*(void **)(self + 0x2bb0), 0x1052, lbl_1_data_135E10[0], 1);
    (*(V436504 **)(self + 0x2bb0))->v10(1);
    Pane_SetPos(*(void **)(self + 0x2bac), Pane_GetPos(((V436504 **)(self + 0x2b9c))[*(s32 *)(self + 0x2b98)]));
    Pane_SetPos(*(void **)(self + 0x2bb0), Pane_GetPos(*(void **)(self + 0x2bac)));
}
#pragma cplusplus reset



void *LifeRumorsMenu_New(void *arg0) {
    void *p = Memory_New(0x3EE0);
    if (p != 0) {
        p = LifeRumorsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_135F68;
#pragma dont_inline on
#pragma function_align 4

void *lbl_1_data_135E30[60] = {
    0, 0, (void *)LifeCareerSheetMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeCareerSheetMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeCareerSheetMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeCareerSheetMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeCareerSheetMenu_Update, (void *)SeasonScreen_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LifeCareerSheetMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifeCareerSheetMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};

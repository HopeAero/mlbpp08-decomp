/* Functions from 0x00575228 to 0x0057C3AC of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern u8 lbl_1_data_14B238[];
#define L57B958_DEFINED
typedef struct L57B958_Ptmf { int this_delta; int vtbl_offset; void (*func)(void *); } L57B958_Ptmf;
typedef struct L57B958_Tbl { L57B958_Ptmf e[2]; } L57B958_Tbl;
extern u8 lbl_1_rodata_3A8E0[];
extern void SeasonNumberSpinner_InstallStepMethod(void *, L57B958_Ptmf *);
#pragma cplusplus on
typedef struct T577C04 { s32 a, b; } T577C04;
typedef struct T577C04x3 { T577C04 e[3]; } T577C04x3;
extern T577C04x3 lbl_1_rodata_3A7F8;
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void *Screen_GetTransitions(void *);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
class VObj57979C {
public:
    virtual ~VObj57979C();
};
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct O57979C { u8 pad[0xDC]; VObj57979C *objs[2][4]; };
/* Deletes the object a slot points at and clears the slot. */
static inline void SafeDelete57979C(VObj57979C *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
#pragma cplusplus reset
extern void Pane_Create(void *);
extern void NodeHolder_Init(void *, int);
extern void fn_1_D8974(int *, int);
extern void WindowHolder_Init(void *, s32);
extern void SeasonMessagePanel_InitPromptHolder(int *, int);
extern void SeasonMessagePanel_InitDetailHolder(int *, int);
extern void Math_ClearVec4(void *);
extern u8 lbl_1_data_14B130[];
extern void UpdateTask_Create(void *);
extern void ListCursor_Create(void *);
extern u8 lbl_1_data_14B630[];
typedef struct S57B4F8 { char pad[0x18]; void *f18; void *f1c; void *f20; s32 f24; u8 f28; } S57B4F8;
#pragma cplusplus on
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
class V57B5B8 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void vf1c(s32); };
#pragma cplusplus reset
extern void *SeasonNumberSpinner_Create(void *, s32, s32, s32);
extern void *TimedValue_Create(void *);
extern s32 TimedValue_Advance(void *);
extern void NumberText_SetWithCommas(void *, s32, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetColor(void *, void *);
extern u8 lbl_1_data_14B608[];
extern void SeasonAnimatedPicture_Build(void *, int, int, int);
typedef struct W57B000 { s32 a, b, c; } W57B000;
extern W57B000 lbl_1_data_14B56C;
extern W57B000 lbl_1_data_14B578;
struct Obj57AF60 { u8 pad[0xFC]; W57B000 v; };
extern f32 lbl_1_rodata_3A888[4];
#pragma cplusplus on
struct V57B000 { virtual void vf08(f32, f32, f32); virtual void vf0C(f32); virtual int vf10(); virtual int vf14(); };
extern "C" V57B000 *SeasonAnimatedPicture_GetTimer(void *);
#pragma cplusplus reset
extern const f32 lbl_1_rodata_3A898;
extern const s32 lbl_1_rodata_3A790[23];
extern W57B000 lbl_1_data_14B584;
extern W57B000 lbl_1_data_14B590;
extern u32 lbl_1_data_14B490[];
extern void PlayerPlate_Create(void *);
extern void PlayerPlate_Destroy(void *, int);
extern void SeasonAnimatedPicture_Finish(void *);
extern void *SeasonRosterNameRow_Create(void *);
extern void SeasonPlayerRecord_SetPlayerId(void *, void *);
extern void SeasonAnimatedPicture_Update(void *);
extern void SeasonAnimatedBanner_ApplyAnimatedScale(void *);
#pragma cplusplus on
struct Ptmf57AF20 { u8 pad[0xFC]; void (Ptmf57AF20::*pmf)(); };
struct V57B094 { virtual void v0(); virtual void vf0C(f32, int); virtual void v2(); virtual void v3(); virtual void v4(); virtual void vf1C(); virtual void v6(); virtual void v7(); virtual s32 vf28(); };
struct V57A6FC { virtual void vf08(int); };
struct V57A794 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void vf3c(void *); };
extern "C" V57B094 *SeasonAnimatedPicture_GetFader(void *);
struct V57AC84 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void *vf24(void *); virtual void v8(); virtual void v9(); virtual void v10(); virtual void vf34(void *, void *, void *); };
extern "C" V57AC84 *Season_GetMode(void);
#pragma cplusplus reset
extern W57B000 lbl_1_data_14B59C;
extern f32 lbl_1_rodata_3A888_big[];
extern void SeasonAnimatedPicture_StartAnimation(void *);
#pragma cplusplus on
struct V57B1A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void vf14(f32); virtual void vf18(void *); };
struct V57B1A0B { virtual void v0(); virtual void v1(); virtual void vf10(s32); };
struct V57B1A0C { virtual void v0(); virtual void vf08(f32, f32, f32); };
extern "C" void *SeasonAnimatedPicture_GetPicture(void *);
#pragma cplusplus reset
typedef struct W578 { s32 a, b, c; } W578;
extern W578 lbl_1_data_14B100;
extern W578 lbl_1_data_14B10C;
extern W578 lbl_1_data_14B118;
extern const f32 lbl_1_rodata_3A880;
extern void Pane_SetPos(void *, void *);
extern void Vec_Scale(void *, void *, f32);
#pragma cplusplus on
class V578A { public: virtual void v0(); virtual void vf0c(void *, int); virtual void v2(); virtual void v3(); virtual void vf18(void *); virtual s32 vf1c(); virtual void v6(); virtual void v7(); virtual void vf28(); };
class V578B { public: virtual void v0(); virtual void v1(); virtual void vf10(int); };
struct C578 {
    char pad[0xdc];
    W578 w;
};
struct C578P {
    char pad[0xdc];
    void (C578P::*fn)();
};
extern "C" V578A *fn_1_D8A78(void *);
extern "C" V578B *NodeHolder_Access(void *);
extern "C" void *NodeHolder_Get(void *);
extern W578 lbl_1_data_14B124;
typedef struct S578Pt { s32 a, b; } S578Pt;
typedef struct S578Rect { S578Pt p, q; } __attribute__((aligned(16))) S578Rect;
extern "C" void Pane_Draw(void *);
#pragma cplusplus reset
typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;
/* list refreshed by RosterEventList_DrawVisibleEvents: eleven visible rows, picture ids in pack 0x6AA */
s32 flaggedPics_14AE18[3] = { 0x400217C8, 0x40021810, 0x40021984 };
s32 plainPics_14AE24[3] = { 0x40021810, 0x400217C8, 0x40021984 };
s32 mode0Pics_14AE30[2] = { 0x40021910, 0x400218C8 };
s32 mode1Pics_14AE38[2] = { 0x400218C8, 0x40021880 };
s32 places_14AE40[3] = { 0x400215F0, 0x400215F4, 0x400215EC };
s32 mode0Places_14AE50[2] = { 0x400215E0, 0x400215E4 };
s32 mode1Places_14AE58[2] = { 0x400215E4, 0x400215E8 };
void MonthIcon_SetMonth(O3A *, s32);
extern void TabbedRowList_DrawVisibleRows(void *);
extern void *ScrollList_BuildVisibleRange(void *);
extern void ScrollRangeList_Begin(void *, void *);
extern void ScrollRangeList_End(void *, void *);
extern s32 ScrollRangeListIter_NotEqual(void *, void *);
extern s32 *ScrollRangeListIter_Deref(void *);
extern void ScrollRangeListIter_Next(void *);
extern void PlayerNameCard_ShowRecord(void *, void *);
extern void PlayerNameCard_ShowTeam(void *, s32);
extern void PlayerNameCard_ShowEmpty(void *);
extern void Window_Clear(void *);
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_FlushBatch(void *);
extern void Window_AddPictureArray(void *, s32, s32 *, s32, s32, s32 *);
#pragma cplusplus on
struct Row576AA4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Info576AA4 { u8 pad0[0x21]; u8 kind; u8 number; u8 flag; };
struct Entry576AA4 { Info576AA4 *info; s32 unk4; };
struct Obj576AA4 {
    u8 pad0[0xE14];
    Entry576AA4 entries[30];
    s32 mode;
    s32 count;
    s32 unkF0C;
    Row576AA4 *rows[11];
    void *names[11];
    void *frames[11];
    Row576AA4 *numbers[11][2];
    O3A *icons[11];
};
#pragma cplusplus reset


#pragma cplusplus on
struct V57A264 { virtual void v0(); virtual void v1(); virtual void vf10(int); };
struct V57A264A { virtual void v0(); virtual void v1(); virtual void vf10(); };
#pragma cplusplus reset
extern s32 AwardEntry_HasTeam(void *);
extern void *AwardEntry_InitPlayerEntry(void *);
extern void *PlayerTable_GetById(void *);
extern void *PlayerTable_GetSavedName(void *);
extern u8 PackedPlayer_GetPlateBack(void *);
extern u8 PackedPlayer_GetOriginIcon(void *);
extern void PlayerPlate_Build(void *);
extern void PlayerPlate_ShowInfo(void *, void *, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void SeasonPlayerRecord_LoadIdentity(void *, void *);
extern void MonthlyAwardDisplay_DrawPitchingFigures(void *, void *);
extern void MonthlyAwardDisplay_DrawBattingFigures(void *, void *);
extern void MonthlyAwardDisplay_ShowWinnerPlate(void *);
extern void *Team_GetLeague(void *);
extern void Window_AddText(void *, s32, u32, s32, s32);
extern u32 lbl_1_data_14B2F0[];
typedef struct { u32 a[2]; u32 b[4]; u32 c[6]; } T14B2F0;
extern void MonthlyAwardDisplay_SetAwardHeading(u8 *, s32, s32);
extern void MonthlyAwardDisplay_SetWinnerVisible(u8 *, int);
extern void *MonthlyAward_GetReliever(void *);
extern void *MonthlyAward_GetRookie(void *, s32);
extern void *MonthlyAward_GetPlayer(void *, s32, s32);
extern void MonthlyAwardDisplay_HideUnavailableMonth(u8 *, s32);
extern void MonthlyAwardDisplay_DrawCategoryWinner(u8 *, s32, u8 *);
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
typedef struct VObj { struct VTbl *vt; } VObj;
struct VTbl { void *pad[16]; void (*vf40)(VObj *, s32); };
extern void Memory_Delete(void *);
#pragma cplusplus on
struct V57A1A4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void *SeasonMessagePanel_DestroyDetailHolder(void *, s32);
extern void *SeasonMessagePanel_DestroyPromptHolder(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void fn_1_D89B4(void *, s32);
extern void Memory_DestroyHolder(void *, s32);
extern s32 WeeklyAward_Get(s32, s32, s32);
extern s32 MonthlyAwardDisplay_DrawWinnerByRole(void *, s32);
extern s32 WeeklyAward_GetWeekNumber(void);
extern void *Memory_New(u32);
extern void *Task_Start(void *, s32, s32);
extern void *RosterEventList_Create(void *, void *);
extern void *Engine_GetSound(void);
typedef struct VT3C { void *pad[15]; void (*vf3c)(void *); } VT3C;
typedef struct VO3C { VT3C *vt; } VO3C;
#pragma cplusplus on
struct V3C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void vf3c(); };
struct V575F18 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void vf4c(); };
#pragma cplusplus reset
extern void Screen_AttachNode(void *, void *);
typedef struct VT578 { void *pad[15]; void (*vf3c)(void *, void *); } VT578;
typedef struct VT2C { void *pad[11]; void (*vf2c)(void *); } VT2C;
#pragma cplusplus on
struct V2C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void vf2c(); };
struct V3C2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void vf3c(void *); };
#pragma cplusplus reset
extern void *fn_1_D8A7C(void *);
extern void *SeasonMessagePanel_Create(void *);
extern void *SeasonMessagePanel_GetCharacter(void *);
extern void SeasonCharacter_SetKindAndFace(void *, void *, s32);
extern void SeasonCharacter_SetFace(void *, void *);
extern u8 lbl_1_data_14B348[];
extern u32 lbl_1_data_14B278[];
extern u32 lbl_1_data_14B2A8[];
extern u8 lbl_1_data_14B2B0[];
extern void Window_AddPicture(void *, s32, u32, s32, s32);
extern void PaletteWindow_SetPalette(void *, s32, u32);
extern void Sound_PlayEffect(void *, s32);
extern s32 SeasonScreen_HasQueuedSeasonScene(void *);
extern void *SeasonModeTask_Get(void);
extern void *LifeMode_Get(void);
extern s32 LifeMode_IsBusy(void *);
extern s32 fn_80020318(void *);
extern s32 Screen_AreFilesReady(void *);
extern void Math_CopyFourFloats(void *);
extern void Quad_SetCornerColor(void *, s32, void *);
typedef struct { s32 x, y, z; } T3A;
typedef struct { T3A e[2]; } T3ATbl;
extern u8 lbl_1_rodata_3A810[];
void ScreenBase_UpdateHelpOverlay(void *);
void __ptmf_scall(void *, void *);
void SeasonScreen_InstallHelpOverlayMethod(void *, void *);

void *SeasonScreenSlotStorage_Init(void *);
void *SeasonScreenSlotStorage_Destroy(void *, int);
void *SeasonScreenSlotStorage_InitWrapper(void *);
void *SeasonScreenSlotStorage_DestroyWrapper(void *, int);
void SeasonPictureList_GetBeginPosition(void *, u32);
s32 *SeasonPictureList_GetPictureAtPosition(void *);
void SeasonPictureList_AdvancePosition(s32 *);
void SeasonPictureList_GetEndPosition(void *, void *);
int SeasonPictureList_ArePositionsDifferent(void *, void *);
extern u8 lbl_1_data_14B0B8[12];
extern u8 lbl_1_data_14AFC8[240];
extern void MenuScreen_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void MenuScreen_CompilePictures(void *);
extern void MenuScreen_Refresh(void *);
extern void *IconHolder_Access(void *);
extern void Pane_AddPos(void *, void *);
extern void ButtonPicture_SetButton(void *, void *, void *);
extern void PageArrows_InitCount(void *, s32);
extern u32 lbl_1_rodata_3A598[][2];
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetRoot(void *, s32);
#pragma cplusplus on
struct VObj575 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct VDelObj575 { virtual void vf08(int); };
#pragma cplusplus reset
extern void Task_Kill(void *);
extern void MenuScreen_Destroy(void *, s32);
void* LeaderSnapshot_Get(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 Match_IsLeagueMode(void);
extern void *Memory_NewInHeap(s32, s32);
void LeaderSnapshot_ReleaseFirstSeasonLeagueList(u8 *self);
void LeaderSnapshot_ReleaseSecondSeasonLeagueList(u8 *self);
void LeaderSnapshot_ReleaseLeagueModeList(u8 *self);
void LeaderSnapshot_CreateFirstSeasonLeagueList(u8 *self);
void LeaderSnapshot_CreateSecondSeasonLeagueList(u8 *self);
void LeaderSnapshot_CreateLeagueModeList(u8 *self);
void LeaderSnapshot_FillCategories(u8 *self);
void LeaderSnapshot_Load(u8 *self);
void *LeaderSnapshot_Destroy(u8 *self, s32 arg1);
extern void *memset(void *, int, unsigned long);
extern void* lbl_1_bss_1EA40[];
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

extern u32 LeaderSnapshot_GetCategorySortKey(void *, s32);
extern void LeaderSnapshot_SortCategory(void *, s32);
extern void LeaderSnapshot_StoreTopFive(void *, s32, s32);

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 Match_IsLeagueMode(void);
void *LeaderSnapshot_GetFirstSeasonLeagueList(u8 *self);
void *LeaderSnapshot_GetSecondSeasonLeagueList(u8 *self);
void *LeaderSnapshot_GetLeagueModeList(u8 *self);
void LeaderSnapshot_SortSourceList(void *self, void *arg1, s32 arg2);

extern void PlayerRanking_SortByStat(void *, s32, s32, s32);
extern s32 LeaderSnapshot_FindCategoryIndex();
extern void PageArrows_Create(void *);
extern u8 lbl_1_data_14ADA8[88];
extern void IconHolder_Clear(void *);
extern void IconHolder_Destroy(void *);
#pragma cplusplus on
class V575C38_vf10 { public: virtual void vf8(); virtual void vfc(); virtual void vf10(s32); };
#pragma cplusplus reset
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern u16 PlayerRanking_GetPlayer(void *, s32);
extern s32 PlayerRanking_GetScore(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

extern void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
class V578DtorObj { public: virtual ~V578DtorObj(); };
class V578Obj { public: virtual void vf8(int); };
#pragma cplusplus reset
extern void *PlayerRanking_Create();
extern void PlayerRanking_FillFromLeague(void *, s32);
extern void PlayerRanking_FillFromLeagueModeTeams(void *);
#pragma cplusplus on
class V575C38 { public: virtual void vf8(); virtual void vfc(); virtual ~V575C38(); };
#pragma cplusplus reset
typedef struct VObj10 { struct VTbl10 *vt; } VObj10;
struct VTbl10 { void *pad[4]; void (*vf10)(VObj10 *, s32); };
typedef struct Tbl3A570 { u32 v[10]; } Tbl3A570;
extern Tbl3A570 lbl_1_rodata_3A570;

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void PageArrows_Create(void *);
extern u8 lbl_1_data_14ADA8[88];
extern void IconHolder_Clear(void *);
extern void IconHolder_Destroy(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void PageArrows_Destroy(void *, s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline reset

extern void *Memory_New(u32);
extern void *Task_Start(void *, s32, s32);
extern void *RosterEventList_Create(void *, void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern u8 *SeasonScreen_GetCommonFileList(void);
extern u8 *SeasonScreen_GetExtraFileList(void);
extern void *Scene_GetManager(void);
extern void Scene_GetCurrent(void);
extern void *SeasonSceneConfig_GetHelpButtons(void);
typedef struct S577880 { s32 type; u8 id; } S577880;
extern void SeasonScreen_AddConfiguredHelpButtons(void *, s32 **);
extern void fn_1_DA864(void *, void *);
extern void Scene_AddFile(void *, s32);
extern s32 SeasonCharacter_GetFile(void *);
extern void Screen_SetState(void *, s32);
extern void fn_1_5779A8();
extern u8 *SeasonScreen_GetRosterFileList(void);
extern void SeasonPictureList_AppendPicture(void *, void *);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void *SeasonModeTask_GetSceneQueue(void *);
extern void *SeasonSceneQueue_PopScene(void *);
extern void *LifeSceneQueue_Get(void);
extern void *Life_PopNextScene(void *);
#pragma cplusplus on
struct VObj577 {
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
    virtual s32 vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0(void *, s32);
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
};
#pragma cplusplus reset
#pragma cplusplus on
struct V57A948 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(void *, u8, u8); };
struct V57A948B { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void *PageArrows_Refresh(void);
extern void SeasonHelpArrows_SetIconsVisible(void *, void *);

extern void* gSeasonTuning[68];

#pragma cplusplus on
class VObjC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(s32); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32);
};

#pragma cplusplus reset

extern void TabbedRowList_Create(void *);
extern void *memset(void *, int, unsigned long);
extern s32 ScrollListBase_GetIndex(void *);
extern u8 lbl_1_data_14AE68[];

extern void TabbedRowList_Destroy(void *, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
class VObj5740D8_576440 {
public:
    virtual ~VObj5740D8_576440();
};
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

typedef struct Node576CD8 { void *prev; struct Node576CD8 *next; s32 unk8; void *items[64]; } Node576CD8;
typedef struct List576CD8 { void *vt; u32 count; u8 pad8[8]; Node576CD8 first; } List576CD8;

static inline void *Node576CD8_At(Node576CD8 *node, u32 i) {
    u32 chunk = i >> 6;
    u32 idx = i & 0x3F;
    u32 j;
    for (j = 0; j < chunk; j++) {
        node = node->next;
    }
    return node->items[idx];
}

static inline BOOL List576CD8_IsEnd(List576CD8 *list, u32 i) {
    BOOL end = FALSE;
    if (i == list->count) {
        end = TRUE;
    }
    return end;
}

extern void *RenderState_Create(void);
extern void RenderState_SetColorWrite(void *, s32);
extern void RenderState_SetDepthTest(void *, s32);
extern void RenderState_SetDepthCompare(void *, s32);
extern void RenderState_SetDepthWrite(void *, s32);
extern void RenderState_SetBlend(void *, s32);
extern void RenderState_SetBlendMode(void *, s32);
extern void RenderState_SetAlphaTest(void *, s32);
extern void RenderState_SetAlphaCompare(void *, s32);
extern void RenderState_SetAlphaReference(void *, f32);
extern void Picture_SetRenderState(void *, void *);
extern void Pane_SetZ(void *, f32);
extern const f32 lbl_1_rodata_3A788;
extern const f32 lbl_1_rodata_3A78C;

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct V577130 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void *vfD0(); };
#pragma cplusplus reset
extern void MenuScreen_Init(void *);
extern void *MatchLoad_CreateNode(void *);
extern void PitchChart_Detach(void);
extern void fn_1_10C98(void *, s32);
extern s32 SeasonSceneConfig_GetScreenFlags(void);
extern void fn_1_16070(void *, s32);
extern void fn_1_CC7C8(void *, s32);
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 Roster_FindPlayer(void *, s32);
extern void *Roster_GetSlot(void *, s32);
extern s32 Contract_GetYearsWithTeam(u16);
extern void *fn_1_E4E08(void *);
extern void PlayerSheet_SetPlayer(void *, void *, void *, s32);
extern void PlayerSheet_ShowPackedPlayer(void *, void *, void *);
extern void *Player_GetConditionData(u16);
extern u8 Condition_GetInjury(void);
extern void PlayerSheet_SetInjury(void *, u8);
extern void MenuScreen_OpenSheet(void *);
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus on
extern "C" void MenuScreen_Build(void *self);
extern "C" void *ScreenShade_Add(void *self);
extern "C" void *Math_SetFourFloats(void *out, f32 r, f32 g, f32 b, f32 a);
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" void *SeasonScreen_GetOverlayAnchor(void *self);
extern "C" void ScreenShade_SetColor(s32 self, void *color);
extern "C" s32 Screen_GetOverlayTasks(void *self);
extern "C" void *HelpTextWindow_New(s32 a, void *b);
extern "C" void *LifeHelpTextWindow_New(s32 a, void *b);
extern "C" void SeasonHelpWindow_SetVisible(void *p, s32 n);
extern "C" void Node_SetChildrenDrawPass(void *p, s32 n);
extern "C" void SeasonScreen_SetHelpOverlayStep(void *p, s32 n);
extern "C" const float lbl_1_rodata_3A7EC;
extern "C" const float lbl_1_rodata_3A7F0;
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
int SeasonPictureList_ArePositionsEqual(void *, void *);

void SeasonPictureList_SetPosition(void *arg0, s32 arg1, s32 arg2);

s32 *SeasonPictureList_GetIndexedSlot(void *, u32);
#pragma dont_inline on

void SeasonPictureList_GetEndPosition(void *arg0, void *arg1);

#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

extern void SeasonSceneAudio_UpdateCurrentScene(void);
extern void Screen_UpdateLeave(void *);
extern void MenuScreen_Refresh(void *);
extern s32 SeasonSceneConfig_GetTransitionCode(void);
extern void Scene_GetCurrent(void);

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

extern void Screen_AddHelpLabel(void *, s32, s32, s32);
extern void Screen_AddHelpButton(void *, s32, s32);
extern void *SeasonSceneConfig_GetHelpButtons(void);
#pragma cplusplus on
extern "C" void SeasonScreen_GoBack(VObj577 *);
extern "C" void SeasonScreen_GoToQueuedScene(VObj577 *);
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset
extern u8 *SeasonScreen_GetCommonFileList(void);
extern u8 *SeasonScreen_GetExtraFileList(void);
extern void *Scene_GetManager(void);
extern void fn_1_DA864(void *, void *);
extern void Scene_AddFile(void *, s32);
extern s32 SeasonCharacter_GetFile(void *);
extern void Screen_SetState(void *, s32);
extern void fn_1_5779A8(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset

int SeasonPictureList_AppendToChunk();

void *Scene_GetManager(void);
void Scene_GetCurrent(void);
s32 SeasonSceneConfig_GetTransitionCode(void);

#pragma cplusplus on
extern "C" f32 lbl_1_data_14AFC0;
extern "C" void ScreenShade_Fade(void *p, s32 n, f32 a, f32 b);
extern "C" s32 SeasonHelpWindow_GetNode(void *p);
extern "C" void SeasonHelpWindow_ShowTopic(void *p, s32 n);
extern "C" void *Screen_GetFader(void *p);
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma cplusplus reset

extern f32 lbl_1_data_14AFC0;
extern const f32 lbl_1_rodata_3A7EC;
extern const f32 lbl_1_rodata_3A7F0;
extern void ScreenShade_Fade(void *, s32, f32, f32);
extern s32 SeasonHelpWindow_GetNode(void *);
#pragma cplusplus on
struct V577EF8 {
    virtual void vf08(); virtual void vf0C(s32, f32); virtual void vf10(); virtual void vf14(f32);
    virtual void vf18(s32); virtual void vf1C(); virtual void vf20(); virtual void vf24();
};
struct V577EF8S : V577130 {
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4(); virtual int vfE8(); virtual s32 vfEC();
};
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void SeasonScreen_SetHelpOverlayStep(void *arg0, s32 arg1);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
struct Ptmf578018 {
    u8 pad[0x2B78];
    void (Ptmf578018::*pmf)();
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
extern void SeasonHelpWindow_SetVisible(void *, s32);
extern s32 ScreenShade_IsFading(u8 *);
#pragma cplusplus on
struct VObj57817Cb {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual int vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78();
};
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma cplusplus reset

extern u8 lbl_1_data_14B0C4[12];
void *SeasonScreenSlotStorage_Init(void *);
void SeasonScreenSlotStorage_InitBlock(void *);

void *SeasonScreenSlotStorage_Destroy(void *, int);
int SeasonScreenSlotStorage_Clear(void *);
void *SeasonScreenSlotStorage_DestroyBlockChain(void *, s32);

s32 *SeasonPictureList_GetIndexedSlot(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_14B0D0[3];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_3A828[36];

extern u8 lbl_1_rodata_3A838[36];

extern u8 lbl_1_rodata_3A848[36];

extern W578 lbl_1_data_14B0F4;
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *TextWindow_SetText(void *, void *, s32, s32, s32);
extern const f32 lbl_1_rodata_3A860;
#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void WindowHolder_Destroy(void *, s32);
extern void NumberTextHolder_Destroy(void *, s32);
extern void NumberRollHolder_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void Pane_Create(void *);
extern void NumberRollHolder_Init(void *, s32);
extern void NumberTextHolder_Init(void *, s32);
extern void WindowHolder_Init(void *, s32);
extern void *NumberRollHolder_Access(void *);
#pragma cplusplus on
struct V5794F0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
#pragma cplusplus reset
extern void MatchDisplayCounter_StartCount(void *, void *, void *, s32);
extern u8 lbl_1_data_14B1B8[];

extern void Pane_SetRoot(void *, s32);
extern void *Window_New(void *);
extern void WindowHolder_Set(void *, void *);
extern void Window_SetImmediateDraw(void *, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberTextHolder_Set(void *, void *);
extern void NumberText_SetAlign(void *, s32);
extern void NumberRollHolder_Set(void *, void *);
extern s32 NumberTextHolder_Get(void *);
extern void *WindowHolder_Access(void *);
extern void *NumberTextHolder_Access(void *);
#pragma cplusplus on
struct V578A;
extern "C" V578A *MatchDisplayCounter_Create(void);
#pragma cplusplus reset
void MatchDisplayCounter_SetColors(void *arg0, s32 arg1, s32 arg2);
void MatchDisplayCounter_SetNumberText(void *arg0, s32 arg1);
void SeasonValueDisplay_SetTargetValue(O3A *arg0, void *arg1);
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

extern void *WindowHolder_Access(void *);
extern void Window_Clear(void *);
extern void Window_AddTextArray(void *, s32, s32, s32, s32, s32);
extern void Window_FlushBatch(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *NumberTextHolder_Access(void *);
extern void Pane_SetPos(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset
extern void UpdateTask_Destroy(void *, int);

void MonthlyAwardsPage_FillAwardWinners(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_propagation off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

extern u8 lbl_1_data_14B1F8[];
void *SeasonMatchNumberGrid_Create(void *);
extern void Pane_SetRoot(void *, s32);
#pragma cplusplus on
struct V57958C { virtual void v08(); virtual void v0C(); virtual void vf10(s32); };
struct O57958C { u8 pad[0x38]; V57958C *objs[6]; };

#pragma cplusplus reset
extern u8 lbl_1_data_14B238[];
extern s32 lbl_1_data_14B218[2][4];
extern void MonthlyAwardDisplay_ShowLeagueWinner(void *, void *, s32, s32);
extern void MonthlyAwardDisplay_ShowRookie(void *, void *, s32);
extern void MonthlyAwardDisplay_ShowReliever(void *, void *, s32);
void *MonthlyAwardDisplay_New(void *);
void Pane_SetRoot(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern void *PaletteWindow_New(void *);
extern void *Node_AddChild(void *);
extern void *PlayerNameCard_New(void *);
extern void PlayerNameCard_PlaceParts(void *, s32, u32 *);
extern void SeasonLayout_GetPictureSpanByPair(void *, s32, u32 *);
void MonthIcon_Build(O3A *);
void Pane_SetRoot(void *, s32);

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *MonthlyAward_GetReliever(void *);
extern void *MonthlyAward_GetRookie(void *, s32);
extern void *MonthlyAward_GetPlayer(void *, s32, s32);
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
extern void MonthlyAwardDisplay_HideUnavailableMonth(u8 *, void *);

#pragma cplusplus on

#pragma cplusplus reset

extern "C" u32 MonthlyAwardDisplay_IsPitchingAward(u8 *arg0);

extern "C" void NumberText_SetEra(void *, s32, s32);
extern s32 lbl_1_data_14B320[];
#pragma cplusplus on

#pragma cplusplus reset
extern "C" void NumberText_SetAverage(void *, s32, s32);

#pragma cplusplus reset

void PlayerNameCard_ShowRecordWithPosition(void *);

static s32 openIds_14B2F0[2] = { 0x40000EB8, 0x40000E70 };
static s32 closeIds_14B2F8[4] = { 0x400018E0, 0x40001790, 0x4000194C, 0 };
static s32 textIds_14B308[6] = {
    0x40092D40, 0x40041BC0, 0x400000EC, 0x400000F0, 0x400000F4, 0,
};

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void PlayerPlate_ShowInfo(void *, void *, int, int);
#pragma cplusplus on
struct V57A85C { virtual void v0(); virtual void v1(); virtual void vf10(int); };
extern "C" s32 Node_IsVisible(void *);
extern "C" V57A85C *Picture_AddEmpty(void);

#pragma cplusplus on
extern "C" s32 fn_1_61B3A8(void *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" s32 lbl_1_data_14B3D0[];

#pragma cplusplus reset

#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonAnimatedPicture_Init(void *);
extern void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
extern void SeasonFloatEffect_Build(void);
extern void SeasonFloatEffect_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern u32 lbl_1_data_14B5A8[24];
extern u32 lbl_1_data_14B560[3];
extern u32 lbl_1_data_14B4E8[2];
extern u32 lbl_1_data_14B4E0[2];
extern u32 lbl_1_data_14B4F0[24];
struct Rod12 { u32 a, b, c; };
#pragma cplusplus on
struct V4C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void vf4c(); };
#pragma cplusplus reset
typedef struct VT4C { void *pad[19]; void (*vf4c)(void *); } VT4C;
typedef struct VO4C { VT4C *vt; } VO4C;
extern void SeasonFloatEffect_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void SeasonAnimatedPicture_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonAnimatedPicture_UpdateIdle(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern f32 TimedValue_GetCurrentValue();
extern void Pane_SetScaleXY(f32, f32);

extern s32 SeasonAnimatedPicture_GetPlaceIndex(void *);
extern s32 lbl_1_data_14B558[];
extern s32 lbl_1_data_14B550[];

#pragma dont_inline on

#pragma dont_inline reset

extern void TimedValue_Destroy(void *, int);

extern void *MatchDisplayCounter_Init(void *);
extern void TimedValue_Start(void *, f32, f32, f32);
extern const s32 lbl_1_rodata_3A8A0[];

extern void *MatchDisplayCounter_Init(void *);
#pragma cplusplus on

#pragma cplusplus reset
const s32 lbl_1_rodata_3A8A0[2] = { 60, 30 };

void MatchDisplayCounter_StartCount(void * self_, void * x_, void * y_, s32 i) {
    u8 * self = (u8 *)self_;
    s32 x = (s32)x_;
    s32 y = (s32)y_;
    f32 a = x;
    f32 b = y;
    f32 c = lbl_1_rodata_3A8A0[i];
    *(s32 *)(self + 0x24) = y;
    TimedValue_Start(self, a, b, c);
}


void MatchDisplayCounter_SetUsesCommas(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x28) = arg1;
}

s32 MatchDisplayCounter_Advance(S57B4F8 *arg0) {
    s32 r = TimedValue_Advance(arg0);
    s32 n = arg0->f24;
    if (r != 0) {
        n = (s32)TimedValue_GetCurrentValue(arg0);
    }
    if (arg0->f28 != 0) {
        NumberText_SetWithCommas(arg0->f18, n, 0);
    } else {
        NumberText_SetValue(arg0->f18, n, 1, 0);
    }
    if (n >= 0) {
        NumberText_SetColor(arg0->f18, arg0->f1c);
    } else {
        NumberText_SetColor(arg0->f18, arg0->f20);
    }
    return r;
}

extern void TimedValue_IsRunning(void);
void MatchDisplayCounter_IsRunning(void) {
    TimedValue_IsRunning();
}

#pragma use_lmw_stmw on
#pragma cplusplus on
/* Makes a box with a number that arrows raise and lower. */
extern "C" void *NumberSpinner_New(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *p = Memory_New(0x100);
    V57B5B8 *q;
    if (p != 0) {
        p = SeasonNumberSpinner_Create(p, arg2, arg3, arg4);
    }
    q = (V57B5B8 *)p;
    if (q != 0) {
        q = (V57B5B8 *)Task_Start(q, arg0, -1);
        if (q != 0) {
            q->vf1c(arg1);
        }
    }
    return q;
}

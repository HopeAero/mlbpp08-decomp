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
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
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
extern void *lbl_1_data_14B608[];
extern void SeasonAnimatedPicture_Build(void *, int, int, int);
typedef struct W57B000 { s32 a, b, c; } W57B000;
extern void *lbl_1_data_14B56C[];
extern void *lbl_1_data_14B578[];
struct Obj57AF60 { u8 pad[0xFC]; W57B000 v; };
#pragma cplusplus on
struct V57B000 { virtual void vf08(f32, f32, f32); virtual void vf0C(f32); virtual int vf10(); virtual int vf14(); };
extern "C" V57B000 *SeasonAnimatedPicture_GetTimer(void *);
#pragma cplusplus reset
extern const f32 lbl_1_rodata_3A898[];
extern const s32 lbl_1_rodata_3A790[23];
extern void *lbl_1_data_14B584[];
extern void *lbl_1_data_14B590[];
extern void *lbl_1_data_14B490[];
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
extern void *lbl_1_data_14B59C[];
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
extern void *lbl_1_data_14B348[];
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
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V578864;
#pragma dont_inline off
#pragma auto_inline on
struct C578864 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(int); };
static inline void c_578864(void *o, int a) { ((C578864 *)o)->v3C(a); }
 extern "C" void Math_SetRect(void *, f32, f32, f32, f32);
 extern "C" s32 Layout_GetWidth(void);
 extern "C" s32 Slide_New(void);
 extern "C" void fn_1_D8AA4(void *, s32);
 extern "C" void NodeHolder_Set(void *, void *);
 extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, s32);
 extern "C" void *SeasonCharacter_New(void *);
 extern "C" void SeasonCharacter_ResetPosition(void *);
 extern "C" f32 Pane_GetY(void *);
 extern "C" void Pane_SetRectTransformed(void *, s32);
 extern "C" void Pane_SetClipping(void *, s32);
 extern "C" void Pane_SetRect(void *, void *);
 extern "C" void *SpeechBalloon_New(void *);
 extern "C" void *SeasonMessage_Add(void *, void *, s32, s32, s32);
 extern "C" void TextWindow_SetPos(void *, void *);
 extern "C" void TextWindow_SetWaitMarkEnabled(void *, s32);
 extern "C" void SpeechBalloon_SetMessage(void *, void *);

extern "C" void *SeasonMessagePanel_GetCharacter(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void *Node_AddChild(void *);
extern "C" void *Window_New(void *);
extern "C" void WindowHolder_Set(void *, void *);
extern "C" void *WindowHolder_Access(void *);
extern "C" void SeasonMessagePanel_ReplaceCharacter(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void Pane_SetScaleXY(f32, f32);
extern "C" void SeasonMessagePanel_ReplaceDetailWidget(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" s32 SeasonMessagePanel_GetDetailWidget(s32 *p);
extern "C" void SeasonMessagePanel_SetChildVisibilityMode(u8 *arg0, int arg1);
#pragma fp_contract off
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma auto_inline reset
#pragma dont_inline reset
#undef self
#pragma fp_contract reset
#pragma opt_common_subs reset


extern void *TextWindow_SetText(void *, void *, s32, s32, s32);
extern const f32 lbl_1_rodata_3A860;
#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 SeasonMessagePanel_AccessDetailWidget(s32 *p);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void * SeasonMessagePanel_AccessPromptWidget(void *p);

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

/* Initializes the match panel with four number displays and empty child references. */
void *MonthlyAwardDisplay_Create(void *p) {
    O3A *arg0 = (O3A *)p;
    Pane_Create(arg0);
    arg0->vt = (u32 *)((u8 *)lbl_1_data_14B348);
    arg0->f_dc = 0;
    arg0->f_e0 = 0;
    arg0->f_e4 = 0;
    arg0->f_e8 = 0;
    *(s32 *)((u8 *)arg0 + 0xEC) = 0;
    *(s32 *)((u8 *)arg0 + 0xF0) = 0;
    *(s32 *)((u8 *)arg0 + 0xF4) = 0;
    *(s32 *)((u8 *)arg0 + 0xF8) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Destroys the match number panel and releases its child references. */
extern "C" void *MonthlyAwardDisplay_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        *(void **)arg0 = (void *)((u8 *)lbl_1_data_14B348);
        for (i = 0, off = 0; i < 4; i++, off += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + off + 0xEC)) {
                delete *(VObjDel44E4D4 **)(arg0 + off + 0xEC);
                *(VObjDel44E4D4 **)(arg0 + off + 0xEC) = 0;
            }
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE8)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE8);
            *(VObjDel44E4D4 **)(arg0 + 0xE8) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE4)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE4);
            *(VObjDel44E4D4 **)(arg0 + 0xE4) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE0)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE0);
            *(VObjDel44E4D4 **)(arg0 + 0xE0) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xDC)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xDC);
            *(VObjDel44E4D4 **)(arg0 + 0xDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Allocates and attaches the match number panel to its parent screen. */
extern "C" void *MonthlyAwardDisplay_New(void *arg0) {
    void *p = Memory_New(0x100);
    if (p != 0) {
        p = MonthlyAwardDisplay_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V3C *)p)->vf3c();
    }
    return p;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Builds the match panel artwork, text window and four aligned numbers. */
extern "C" void MonthlyAwardDisplay_Build(O3A *arg0) {
    u8 pos[16] __attribute__((aligned(16)));
    u32 *ids = lbl_1_data_14B2F0;
    void **p;
    s32 i;
    void *obj;
    arg0->f_dc = Node_AddChild(arg0);
    ((V57A264 *)arg0->f_dc)->vf10(0);
    arg0->f_e4 = PaletteWindow_New(arg0->f_dc);
    Pane_SetRoot(arg0->f_e4, 0);
    arg0->f_e8 = PlayerNameCard_New(arg0->f_dc);
    Pane_SetRoot(arg0->f_e8, 0);
    PlayerNameCard_PlaceParts(arg0->f_e8, 0x93C, &ids[8]);
    p = (void **)arg0;
    for (i = 0; i < 4; i++) {
        obj = NumberText_Create(arg0->f_dc, 2, 0x10);
        p[0xEC / 4] = obj;
        Pane_SetRoot(obj, 0);
        NumberText_SetAlign(obj, 1);
        NumberText_SetColor(obj, (void *)3);
        NumberText_SetValue(obj, 0, 1, 0);
        p++;
    }
    arg0->f_e0 = Window_New(arg0);
    Pane_SetRoot(arg0->f_e0, 0);
    Window_AddText(arg0->f_e0, 0x93C, ids[4], 0, 0);
    ((V57A264 *)arg0->f_e0)->vf10(0);
    SeasonLayout_GetPictureSpanByPair(pos, 0x93C, &ids[20]);
    Pane_SetPos(arg0->f_e0, pos);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Displays the monthly relief pitcher award. */
extern "C" void MonthlyAwardDisplay_ShowReliever(void *arg0, void *arg1, s32 arg2) {
    u8 *p = (u8 *)MonthlyAward_GetReliever(arg1);
    s32 n = (s32)Team_GetLeague(*(void **)(p + 0x18));
    if (n == arg2 || arg2 == 2) {
        MonthlyAwardDisplay_DrawCategoryWinner((u8 *)arg0, 0, p);
    } else {
        MonthlyAwardDisplay_SetWinnerVisible((u8 *)arg0, 0);
    }
    MonthlyAwardDisplay_HideUnavailableMonth((u8 *)arg0, (s32)arg1);
}

/* Displays the selected league’s rookie of the month. */
extern "C" void MonthlyAwardDisplay_ShowRookie(void *arg0, void *arg1, s32 arg2) {
    MonthlyAwardDisplay_DrawWinnerByRole(arg0, (s32)MonthlyAward_GetRookie(arg1, arg2));
    MonthlyAwardDisplay_HideUnavailableMonth((u8 *)arg0, (s32)arg1);
}

/* Displays the selected league’s monthly batting or pitching winner. */
extern "C" void MonthlyAwardDisplay_ShowLeagueWinner(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    MonthlyAwardDisplay_DrawCategoryWinner((u8 *)arg0, arg2, (u8 *)MonthlyAward_GetPlayer(arg1, arg2, arg3));
    MonthlyAwardDisplay_HideUnavailableMonth((u8 *)arg0, (s32)arg1);
}

extern void *MonthlyAward_GetReliever(void *);
extern void *MonthlyAward_GetRookie(void *, s32);
extern void *MonthlyAward_GetPlayer(void *, s32, s32);
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
extern void MonthlyAwardDisplay_HideUnavailableMonth(u8 *, void *);
/* Hides the award display when the selected month is too recent. */
extern "C" void MonthlyAwardDisplay_HideUnavailableMonth(u8 *arg0, s32 arg1) {
    s32 n = Season_GetMonth(Season_GetCalendar());
    if (n >= 4 && arg1 >= n - 4) {
        (*(V57A1A4 **)(arg0 + 0xE0))->vf10(0);
    }
}

#pragma cplusplus on
/* Shows a weekly award winner and the award's week. */
extern "C" s32 WeeklyAwardDisplay_ShowWinner(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = MonthlyAwardDisplay_DrawWinnerByRole(arg0, WeeklyAward_Get(arg1, arg2, arg3));
    if (r == 0 && arg2 == 1) {
        (*(V57A1A4 **)(arg0 + 0xE0))->vf10(0);
    }
    s32 n = WeeklyAward_GetWeekNumber();
    if (arg1 >= n || n == 0x19) {
        (*(V57A1A4 **)(arg0 + 0xE0))->vf10(0);
    }
    return r;
}
#pragma cplusplus reset
/* Shows or hides the award’s winner details. */
extern "C" void MonthlyAwardDisplay_SetWinnerVisible(u8 *arg0, int arg1) {
    (*(V57A264A **)(arg0 + 0xDC))->vf10();
    (*(V57A264 **)(arg0 + 0xE0))->vf10(arg1 == 0);
}

/* Shows the winner’s details and figures for the chosen category. */
extern "C" void MonthlyAwardDisplay_DrawCategoryWinner(u8 *arg0, s32 arg1, u8 *arg2) {
    if (AwardEntry_HasTeam(arg2) == 0) {
        MonthlyAwardDisplay_SetWinnerVisible(arg0, 0);
    } else {
        MonthlyAwardDisplay_SetWinnerVisible(arg0, 1);
        MonthlyAwardDisplay_SetAwardHeading(arg0, arg1, (s32)Team_GetLeague(*(void **)(arg2 + 0x18)));
        if (arg1 == 0) {
            MonthlyAwardDisplay_DrawPitchingFigures(arg0, arg2);
        } else if (arg1 == 1) {
            MonthlyAwardDisplay_DrawBattingFigures(arg0, arg2);
        }
        ((void (*)(void *, void *))MonthlyAwardDisplay_ShowWinnerPlate)(arg0, arg2);
    }
}

extern "C" u32 MonthlyAwardDisplay_IsPitchingAward(u8 *arg0);
/* Draws the winner using the figures for a batter or pitcher. */
extern "C" s32 MonthlyAwardDisplay_DrawWinnerByRole(void *a0, s32 a1) {
    s32 n;
    u8 *arg1 = (u8 *)a1;
    u8 *arg0 = (u8 *)a0;
    if (AwardEntry_HasTeam(arg1) == 0) {
        MonthlyAwardDisplay_SetWinnerVisible(arg0, 0);
        return 0;
    }
    MonthlyAwardDisplay_SetWinnerVisible(arg0, 1);
    n = MonthlyAwardDisplay_IsPitchingAward(arg1) == 0;
    MonthlyAwardDisplay_SetAwardHeading(arg0, n, (s32)Team_GetLeague(*(void **)(arg1 + 0x18)));
    if (MonthlyAwardDisplay_IsPitchingAward(arg1) != 0) {
        MonthlyAwardDisplay_DrawPitchingFigures(arg0, arg1);
    } else {
        MonthlyAwardDisplay_DrawBattingFigures(arg0, arg1);
    }
    ((void (*)(void *, void *))MonthlyAwardDisplay_ShowWinnerPlate)(arg0, arg1);
    return 1;
}

/* Checks whether the award uses pitching figures. */
extern "C" u32 MonthlyAwardDisplay_IsPitchingAward(u8 *arg0) {
    return (arg0[0x27] >> 7) & 1;
}

extern "C" void NumberText_SetEra(void *, s32, s32);
extern s32 lbl_1_data_14B320[];
#pragma cplusplus on
/* Shows the pitching figures on the award card. */
void MonthlyAwardDisplay_DrawPitchingFigures(void *__restrict arg0, void *__restrict arg1) {
    f32 tmp[4] __attribute__((aligned(16)));
    s32 *t;
    s32 i;
    register u8 *p;
    u8 *q;
    p = (u8 *)arg0;
    q = (u8 *)arg1;
    NumberText_SetEra(*(void **)(p + 0xEC), *(u16 *)(q + 0x1E), 0);
    NumberText_SetValue(*(void **)(p + 0xF0), *(u16 *)(q + 0x20), 1, 0);
    NumberText_SetValue(*(void **)(p + 0xF4), *(u16 *)(q + 0x22), 1, 0);
    NumberText_SetValue(*(void **)(p + 0xF8), *(u16 *)(q + 0x24), 1, 0);
    t = lbl_1_data_14B320;
    for (i = 0; i < 4; i++) {
        SeasonLayout_GetPicturePosition(tmp, 0x93C, *t);
        Pane_SetPos(*(void **)(p + 0xEC), tmp);
        t++;
        p += 4;
    }
}
#pragma cplusplus reset
extern "C" void NumberText_SetAverage(void *, s32, s32);
/* Shows the batting figures on the award card. */
extern "C" void MonthlyAwardDisplay_DrawBattingFigures(void *__restrict arg0, void *__restrict arg1) {
    f32 tmp[4] __attribute__((aligned(16)));
    s32 *t;
    s32 i;
    u8 *p;
    u8 *q;
    p = (u8 *)arg0;
    q = (u8 *)arg1;
    NumberText_SetAverage(*(void **)(p + 0xEC), *(u16 *)(q + 0x1E), 0);
    NumberText_SetValue(*(void **)(p + 0xF0), *(u16 *)(q + 0x20), 1, 0);
    NumberText_SetValue(*(void **)(p + 0xF4), *(u16 *)(q + 0x22), 1, 0);
    (*(V57A1A4 **)(p + 0xF8))->vf10(0);
    t = lbl_1_data_14B320 + 4;
    for (i = 0; (short)i < 3; i++) {
        SeasonLayout_GetPicturePosition(tmp, 0x93C, *t);
        Pane_SetPos(*(void **)(p + 0xEC), tmp);
        p += 4;
        t++;
    }
}
#pragma cplusplus reset

void PlayerNameCard_ShowRecordWithPosition(void *);
void MonthlyAwardDisplay_ShowWinnerPlate(void* arg0) {
    PlayerNameCard_ShowRecordWithPosition(*(void**)((u8*)arg0 + 0xE8));
}

static s32 openIds_14B2F0[2] = { 0x40000EB8, 0x40000E70 };
s32 closeIds_14B2F8_14B2F8[4] = { 0x400018E0, 0x40001790, 0x4000194C, 0 };
s32 textIds_14B308_14B308[6] = {
    0x40092D40, 0x40041BC0, 0x400000EC, 0x400000F0, 0x400000F4, 0,
};
/* Changes the heading for the award’s league and category. */
void MonthlyAwardDisplay_SetAwardHeading(u8 *arg0, s32 arg1, s32 arg2) {
    Window_AddPicture(*(void **)(arg0 + 0xE4), 0x93C, openIds_14B2F0[arg1], 0, 0);
    PaletteWindow_SetPalette(*(void **)(arg0 + 0xE4), 0x93C, textIds_14B308_14B308[arg2]);
    Window_AddText(*(void **)(arg0 + 0xE4), 0x93C, closeIds_14B2F8_14B2F8[arg1], 0, 0);
}

#pragma dont_inline on
/* Prepares a roster row for displaying a player’s name. */
void *SeasonRosterNameRow_Create(void *arg0) {
    PlayerPlate_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_14B490);
    *(s32 *)((u8 *)arg0 + 0x3E8) = 0;
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
/* Disposes of the roster row and its extra display. */
extern "C" void *SeasonRosterNameRow_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        V57A6FC *obj = *(V57A6FC **)((u8 *)arg0 + 0x3E8);
        *(void **)arg0 = ((u32 *)lbl_1_data_14B490);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x3E8) = 0;
        }
        PlayerPlate_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Adds a player name row to a roster list. */
extern "C" void *SeasonRosterNameRow_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x3F0);
    if (obj != 0) {
        obj = SeasonRosterNameRow_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((V57A794 *)obj)->vf3c(arg1);
    }
    return obj;
}
#pragma cplusplus reset

/* Prepares the roster row’s initial name style. */
void SeasonRosterNameRow_InitNameStyle(void *arg0) {
    PlayerPlate_Build(arg0);
    PlayerPlate_ShowInfo(arg0, 0, 0, 6);
}

extern void PlayerPlate_ShowInfo(void *, void *, int, int);
#pragma cplusplus on
struct V57A85C { virtual void v0(); virtual void v1(); virtual void vf10(int); };
extern "C" s32 Node_IsVisible(void *);
extern "C" V57A85C *Picture_AddEmpty(void);
/* Creates the initially hidden picture beside the player name. */
extern "C" void SeasonRosterNameRow_BuildExtraPicture(void *arg0) {
    V57A85C *p = Picture_AddEmpty();
    *(V57A85C **)((u8 *)arg0 + 0x3E8) = p;
    p->vf10(0);
}
/* Shows the record holder's face when player or fallback artwork is available. */
extern "C" void RecordPlayerFace_ShowPlayer(void *arg0, u16 *arg1) {
    V57A85C *p = (V57A85C *)arg0;
    if (arg1[0] == 0xFFFF && Node_IsVisible(*(void **)((u8 *)arg0 + 0x3E8)) == 0) {
        p->vf10(0);
    } else {
        p->vf10(1);
        PlayerPlate_ShowInfo(arg0, arg1, ((u8 *)arg1)[0x14], ((u8 *)arg1)[0x15]);
    }
}
/* Shows the row style used when there is no player. */
extern "C" void SeasonRosterNameRow_ShowEmptyRow(void *arg0) {
    PlayerPlate_ShowInfo(arg0, 0, 0x11, 6);
}

#pragma cplusplus on
extern "C" s32 fn_1_61B3A8(void *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" s32 lbl_1_data_14B3D0[];
/* Fills the record holder's portrait or shows the fallback club artwork. */
extern "C" void RecordPlayerFace_ShowRecordHolder(void *arg0, u8 *arg1) {
    if (fn_1_61B3A8(arg1) != 0) {
        ((V57A948 *)arg0)->vf4C(0, arg1[0x28], arg1[0x29]);
        Picture_Load(*(void **)((u8 *)arg0 + 0x3E8), 0xD4A, lbl_1_data_14B3D0[((s32)((*(s32 *)(arg1 + 0x28) << 20) & 0xFF800000)) >> 24]);
        (*(V57A948B **)((u8 *)arg0 + 0x3E8))->vf10(1);
    } else {
        ((V57A948 *)arg0)->vf4C(arg1 + 4, arg1[0x28], arg1[0x29]);
        (*(V57A948B **)((u8 *)arg0 + 0x3E8))->vf10(0);
    }
}
#pragma cplusplus reset

/* Initializes a blank player identity record with invalid IDs. */
extern "C" void *SeasonPlayerRecord_InitBlank(void *arg0) {
    ((u8 *)arg0)[0x14] = 0;
    ((u8 *)arg0)[0x15] = 0;
    memset(arg0, 0xFFFF, 0x14);
    return arg0;
}

/* Copies identity and appearance fields from the player table. */
void SeasonPlayerRecord_LoadIdentity(void *arg0, void *arg1) {
    void *a = PlayerTable_GetById(arg1);
    memcpy(arg0, PlayerTable_GetSavedName(arg1), 0x14);
    *(u8 *)((char *)arg0 + 0x14) = PackedPlayer_GetPlateBack(a);
    *(u8 *)((char *)arg0 + 0x15) = PackedPlayer_GetOriginIcon(a);
}

#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);
void SeasonPlayerRecord_MarkCleared(u8 *arg0) {
    arg0[0x15] = 2;
}

int SeasonPlayerRecord_IsMarkedCleared(u8 *arg0) {
    return arg0[0x15] == 2;
}

#pragma dont_inline on
/* Prepares an entry with no team assigned. */
void *AwardEntry_InitTeamEntry(void *arg0) {
    SeasonPlayerRecord_InitBlank(arg0);
    *(s32 *)((u8 *)arg0 + 0x18) = 0x2C;
    return arg0;
}

/* Loads a player’s display name and team for the entry. */
void AwardEntry_LoadPlayerAndTeam(void *arg0, void *arg1) {
    *(void **)((u8 *)arg0 + 0x18) = Season_GetMode()->vf24(arg1);
    SeasonPlayerRecord_LoadIdentity(arg0, arg1);
}

/* Checks whether the entry belongs to a team. */
s32 AwardEntry_HasTeam(void *arg0) {
    return *(s32 *)((char *)arg0 + 0x18) != 0x2c;
}

#pragma dont_inline on
/* Prepares an empty player award entry. */
void *AwardEntry_InitPlayerEntry(void *arg0) {
    AwardEntry_InitTeamEntry(arg0);
    *(u16 *)((u8 *)arg0 + 0x1C) = 0;
    *(u16 *)((u8 *)arg0 + 0x1E) = 0;
    return arg0;
}

#pragma dont_inline on
/* Stores the player ID and populates the associated record. */
void SeasonPlayerRecord_SetPlayerId(void *arg0, void *arg1) {
    *(u16 *)((u8 *)arg0 + 0x1E) = (u16)arg1;
    AwardEntry_LoadPlayerAndTeam(arg0, (void *)(u16)arg1);
}
/* Checks whether this award entry belongs to a given player. */
s32 SeasonAwardEntry_IsForPlayer(void *arg0, u16 arg1) {
    return *(u16 *)((u8 *)arg0 + 0x1E) == arg1;
}

/* Clears the player from the entry. */
void AwardEntry_ClearPlayer(void *arg0) {
    SeasonPlayerRecord_MarkCleared(arg0);
    *(u16 *)((u8 *)arg0 + 0x1E) = 0;
}

/* Prepares an award entry with its extra club fields cleared. */
void *AwardEntry_InitExtendedEntry(void *arg0) {
    AwardEntry_InitPlayerEntry(arg0);
    *(u8 *)((char *)arg0 + 0x20) = 0;
    *(u8 *)((char *)arg0 + 0x21) = 0;
    *(u8 *)((char *)arg0 + 0x22) = 0;
    return arg0;
}

#pragma dont_inline reset

#pragma cplusplus on
/* Loads the extra club details alongside the player’s identity. */
extern "C" void AwardEntry_LoadPlayerClubDetails(void *arg0, void *arg1) {
    Season_GetMode()->vf34((u8 *)arg0 + 0x20, (u8 *)arg0 + 0x21, (u8 *)arg0 + 0x22);
    SeasonPlayerRecord_SetPlayerId(arg0, arg1);
}
#pragma cplusplus reset

extern void SeasonAnimatedPicture_Init(void *);
extern void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
extern void SeasonFloatEffect_Build(void);
extern void SeasonFloatEffect_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *lbl_1_data_14B5A8[];
extern void *lbl_1_data_14B560[];
extern u32 lbl_1_data_14B4E8[2];
extern u32 lbl_1_data_14B4E0[2];
extern void *lbl_1_data_14B4F0[];
struct Rod12 { u32 a, b, c; };
#pragma cplusplus on
struct V4C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void vf4c(); };
#pragma cplusplus reset
typedef struct VT4C { void *pad[19]; void (*vf4c)(void *); } VT4C;
typedef struct VO4C { VT4C *vt; } VO4C;
extern void SeasonFloatEffect_Destroy(void *, int);
s32 fn_1_57ACE4(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonFloatEffect_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_1_57AD3C(void *arg0) {
    V4C *p = (V4C *)Memory_New(0x110);
    if (p != 0) {
        SeasonFloatEffect_Create(p);
        *(void **)p = ((u32 *)lbl_1_data_14B4F0);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf4c();
    }
    return p;
}
#pragma cplusplus reset
void fn_1_57ADBC(void) {
    SeasonFloatEffect_Build();
}

void fn_1_57ADC0(void *arg0) {
    SeasonAnimatedPicture_PlacePicture(arg0, 0xD43, lbl_1_data_14B4E0[0], lbl_1_data_14B4E8[*(s32 *)((u8 *)arg0 + 0xF4)]);
}

#pragma dont_inline on
/* Initializes the animated banner with its default phase. */
void *SeasonAnimatedBanner_Create(void *arg0) {
    SeasonAnimatedPicture_Init(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_14B5A8);
    *(struct Rod12 *)((u8 *)arg0 + 0xFC) = *(struct Rod12 *)((u32 *)lbl_1_data_14B560);
    return arg0;
}
#pragma dont_inline reset

extern void SeasonAnimatedPicture_Destroy(void *, int);
/* Destroys the animated banner. */
s32 SeasonAnimatedBanner_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonAnimatedPicture_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Creates and attaches the animated banner to its screen. */
extern "C" void *SeasonAnimatedBanner_New(void *arg0) {
    V4C *p = (V4C *)Memory_New(0x110);
    if (p != 0) {
        p = (V4C *)SeasonAnimatedBanner_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf4c();
    }
    return p;
}
#pragma cplusplus reset

/* Creates the banner picture and animation controls. */
void SeasonAnimatedBanner_Build(void *arg0) {
    SeasonAnimatedPicture_Build(arg0, 0xD43, 0, 0);
}

extern void SeasonAnimatedPicture_UpdateIdle(void *);
void fn_1_57AF1C(void *arg0) {
    SeasonAnimatedPicture_UpdateIdle(arg0);
}

#pragma cplusplus on
/* Updates the banner and runs the active animation phase. */
extern "C" void SeasonAnimatedBanner_Update(Ptmf57AF20 *arg0) {
    SeasonAnimatedPicture_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset
void SeasonAnimatedBanner_StepIdle(void) {
}

#pragma cplusplus on
__declspec(section ".rodata") static f32 lbl_1_rodata_3A888[4] = { 5.0f, 1.2f, 1.0f, 4.0f };
extern "C" void SeasonAnimatedBanner_StepGrow(void *arg0) {
    SeasonAnimatedPicture_GetTimer(arg0)->vf10();
    SeasonAnimatedBanner_ApplyAnimatedScale(arg0);
    if (SeasonAnimatedPicture_GetTimer(arg0)->vf14() == 0) {
        SeasonAnimatedPicture_GetTimer(arg0)->vf0C(lbl_1_rodata_3A888[0]);
        ((Obj57AF60 *)arg0)->v = (*(W57B000 *)lbl_1_data_14B56C);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonAnimatedBanner_StepHold(void *arg0) {
    f32 *c = lbl_1_rodata_3A888;
    if (SeasonAnimatedPicture_GetTimer(arg0)->vf10() == 0) {
        SeasonAnimatedPicture_GetTimer(arg0)->vf08(c[1], c[2], c[3]);
        *(W57B000 *)((u8 *)arg0 + 0xFC) = (*(W57B000 *)lbl_1_data_14B578);
    }
}

#pragma cplusplus on
extern "C" void SeasonAnimatedBanner_StepShrink(void *arg0) {
    if (SeasonAnimatedPicture_GetTimer(arg0)->vf10() == 0) {
        SeasonAnimatedPicture_GetFader(arg0)->vf0C((*(const f32 *)lbl_1_rodata_3A898), 8);
        *(W57B000 *)((u8 *)arg0 + 0xFC) = (*(W57B000 *)lbl_1_data_14B584);
    }
    SeasonAnimatedBanner_ApplyAnimatedScale(arg0);
}

#pragma cplusplus on
extern "C" void SeasonAnimatedBanner_StepFadeOut(void *arg0) {
    SeasonAnimatedPicture_GetFader(arg0)->vf1C();
    if (SeasonAnimatedPicture_GetFader(arg0)->vf28() == 0) {
        *(W57B000 *)((u8 *)arg0 + 0xFC) = (*(W57B000 *)lbl_1_data_14B590);
        SeasonAnimatedPicture_Finish(arg0);
    }
}

#pragma cplusplus on
/* Shows the banner picture and starts its animation effects. */
extern "C" void SeasonAnimatedBanner_StartAnimation(void *arg0) {
    u8 *c = (u8 *)lbl_1_rodata_3A888;
    SeasonAnimatedPicture_StartAnimation(arg0);
    ((V57B1A0B *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(1);
    SeasonAnimatedPicture_GetTimer(arg0)->vf08(*(f32 *)(c + 8), *(f32 *)(c + 4), *(f32 *)(c + 0x14));
    ((V57B1A0 *)SeasonAnimatedPicture_GetFader(arg0))->vf18(SeasonAnimatedPicture_GetPicture(arg0));
    ((V57B1A0 *)SeasonAnimatedPicture_GetFader(arg0))->vf14(*(f32 *)(c + 8));
    SeasonAnimatedBanner_ApplyAnimatedScale(arg0);
    *(W57B000 *)((u8 *)arg0 + 0xFC) = (*(W57B000 *)lbl_1_data_14B59C);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern f32 TimedValue_GetCurrentValue();
extern void Pane_SetScaleXY(f32, f32);
/* Applies the current animation scale to both axes of the banner picture. */
void SeasonAnimatedBanner_ApplyAnimatedScale(void *arg0) {
    f32 f;
    SeasonAnimatedPicture_GetTimer(arg0);
    f = TimedValue_GetCurrentValue();
    SeasonAnimatedPicture_GetPicture(arg0);
    Pane_SetScaleXY(f, f);
}

extern s32 SeasonAnimatedPicture_GetPlaceIndex(void *);
extern s32 lbl_1_data_14B558[];
extern s32 lbl_1_data_14B550[];
/* Selects banner artwork and placement for the current display type. */
void SeasonAnimatedBanner_PlaceSelectedArtwork(void *arg0) {
    SeasonAnimatedPicture_PlacePicture(arg0, 0xD43, lbl_1_data_14B550[SeasonAnimatedPicture_GetPlaceIndex(arg0)], lbl_1_data_14B558[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
}

#pragma dont_inline on
/* Initializes the counter with a zero value and a step of one. */
void *MatchDisplayCounter_Init(void *arg0) {
    TimedValue_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14B608);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, u8 *, 0x28) = 0;
    return arg0;
}
#pragma dont_inline reset

extern void TimedValue_Destroy(void *, int);
/* Destroys the match display counter. */
s32 MatchDisplayCounter_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TimedValue_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *MatchDisplayCounter_Init(void *);
extern void TimedValue_Start(void *, f32, f32, f32);
extern s32 lbl_1_rodata_3A8A0[];
void fn_1_57B45C(void) {
}

/* Stores the range and step used by the match display counter. */
void MatchDisplayCounter_SetColors(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
}

void MatchDisplayCounter_SetNumberText(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}

extern void *MatchDisplayCounter_Init(void *);
#pragma cplusplus on
/* Allocates and starts a match display counter. */
extern "C" V578A *MatchDisplayCounter_Create(void) {
    V578A *p = (V578A *)Memory_New(0x2C);
    if (p != 0) {
        p = (V578A *)MatchDisplayCounter_Init(p);
    }
    if (p != 0) {
        p->vf1c();
    }
    return p;
}
#pragma cplusplus reset

extern void PlayerPlate_ShowPackedPlayer(void);
extern void PlayerPlate_ShowPlayer(void);
extern void Screen_AttachNodeAt(void);
extern void TimedValue_StartTimer(void);
extern void SeasonAnimatedPicture_Draw(void);
extern void SeasonAnimatedPicture_IsPlaying(void);
extern void SeasonFloatEffect_UpdateIdle(void);
extern void SeasonFloatEffect_Update(void);
extern void SeasonFloatEffect_StartAnimation(void);
extern void MatchDisplayCounter_Advance(void);
extern void MatchDisplayCounter_IsRunning(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
const f32 lbl_1_rodata_3A898[2] = { 0.0f, 3.0f };
s32 lbl_1_data_14B320[10] = {
    0x400000e0, 0x400000e8, 0x400000e4, 0x400000dc, 0x400000d8, 0x400000d4, 0x400000d0, 0, 0x400000f8, 0x40000138
};
void *lbl_1_data_14B348[34] = {
    0, 0, (void *)MonthlyAwardDisplay_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)MonthlyAwardDisplay_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
s32 lbl_1_data_14B3D0[48] = {
    0x400011a8, 0x40000c50, 0x400011f0, 0x40001088, 0x40001358, 0x40000e00, 0x40000f68, 0x40000b78, 0x40000c08,
    0x40000fb0, 0x40000c98, 0x40000a58, 0x40001310, 0x40000e90, 0x40000ed8, 0x40001118, 0x400013e8, 0x40000d28,
    0x40000ce0, 0x40000db8, 0x40000aa0, 0x40001238, 0x40001040, 0x400013a0, 0x40000d70, 0x400010d0, 0x40000ae8,
    0x40000bc0, 0x40000ff8, 0x40001160, 0x40000f20, 0x400012c8, 0x40000e48, 0x40000b30, 0x40001280, 0x40001430,
    0x40001478, 0x400014c0, 0x40001508, 0x40001550, 0x40001598, 0x400015e0, 0x40001628, 0x40001670, 0x400016b8,
    0x40001700, 0x40001748, 0x40001790
};
void *lbl_1_data_14B490[20] = {
    0, 0, (void *)SeasonRosterNameRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)SeasonRosterNameRow_InitNameStyle, (void *)SeasonRosterNameRow_BuildExtraPicture,
    (void *)PlayerPlate_ShowPlayer, (void *)PlayerPlate_ShowPackedPlayer, (void *)PlayerPlate_ShowInfo
};
u32 lbl_1_data_14B4E0[2] = { 0x400004cc, 0 };
u32 lbl_1_data_14B4E8[2] = { 0x40000044, 0x40000054 };
void *lbl_1_data_14B4F0[24] = {
    0, 0, (void *)fn_1_57ACE4, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonFloatEffect_UpdateIdle, (void *)SeasonFloatEffect_Update,
    (void *)SeasonFloatEffect_StartAnimation, (void *)SeasonAnimatedPicture_IsPlaying, (void *)fn_1_57ADBC, (void *)SeasonAnimatedPicture_Build,
    (void *)fn_1_57ADC0, (void *)SeasonAnimatedPicture_PlacePicture, 0
};
s32 lbl_1_data_14B550[2] = { 0x4000067c, 0x400006c4 };
s32 lbl_1_data_14B558[2] = { 0x40000044, 0x40000054 };
void *lbl_1_data_14B560[3] = { 0, (void *)0xffffffff, (void *)SeasonAnimatedBanner_StepIdle };
void *lbl_1_data_14B56C[3] = { 0, (void *)0xffffffff, (void *)SeasonAnimatedBanner_StepHold };
void *lbl_1_data_14B578[3] = { 0, (void *)0xffffffff, (void *)SeasonAnimatedBanner_StepShrink };
void *lbl_1_data_14B584[3] = { 0, (void *)0xffffffff, (void *)SeasonAnimatedBanner_StepFadeOut };
void *lbl_1_data_14B590[3] = { 0, (void *)0xffffffff, (void *)SeasonAnimatedBanner_StepIdle };
void *lbl_1_data_14B59C[3] = { 0, (void *)0xffffffff, (void *)SeasonAnimatedBanner_StepGrow };
void *lbl_1_data_14B5A8[24] = {
    0, 0, (void *)SeasonAnimatedBanner_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_57AF1C,
    (void *)SeasonAnimatedBanner_Update, (void *)SeasonAnimatedBanner_StartAnimation, (void *)SeasonAnimatedPicture_IsPlaying,
    (void *)SeasonAnimatedBanner_Build, (void *)SeasonAnimatedPicture_Build,
    (void *)SeasonAnimatedBanner_PlaceSelectedArtwork, (void *)SeasonAnimatedPicture_PlacePicture, 0
};
void *lbl_1_data_14B608[8] = {
    0, 0, (void *)TimedValue_Start, (void *)TimedValue_StartTimer, (void *)MatchDisplayCounter_Advance, (void *)MatchDisplayCounter_IsRunning,
    (void *)MatchDisplayCounter_Destroy, (void *)fn_1_57B45C
};

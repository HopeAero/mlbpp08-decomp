/* Functions from 0x00575228 to 0x0057C3AC of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *lbl_1_data_14B238[];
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
extern void *lbl_1_data_14B130[];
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
extern void *lbl_1_data_14B100[];
extern void *lbl_1_data_14B10C[];
extern void *lbl_1_data_14B118[];
extern const f32 lbl_1_rodata_3A880[];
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
extern void *lbl_1_data_14B124[];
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
extern u8 lbl_1_data_14B348[];
extern u32 lbl_1_data_14B278[];
extern u32 lbl_1_data_14B2A8[];
extern void *lbl_1_data_14B2B0[];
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

extern void *lbl_1_data_14B0F4[];
#pragma dont_inline on

/* Prepares the sliding message panel. */
void *SeasonMessagePanel_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14B130);
    *(W578 *)((u8 *)arg0 + 0xDC) = (*(W578 *)lbl_1_data_14B0F4);
    NodeHolder_Init((u8 *)arg0 + 0xE8, 0);
    fn_1_D8974((int *)((u8 *)arg0 + 0xEC), 0);
    WindowHolder_Init((u8 *)arg0 + 0xF0, 0);
    SeasonMessagePanel_InitPromptHolder((int *)((u8 *)arg0 + 0xF4), 0);
    SeasonMessagePanel_InitDetailHolder((int *)((u8 *)arg0 + 0xF8), 0);
    *(s32 *)((u8 *)arg0 + 0xFC) = 0;
    Math_ClearVec4((u8 *)arg0 + 0x100);
    return arg0;
}
#pragma dont_inline reset

/* Cleans up the sliding message panel. */
void *SeasonMessagePanel_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonMessagePanel_DestroyDetailHolder(arg0 + 0xF8, -1);
        SeasonMessagePanel_DestroyPromptHolder(arg0 + 0xF4, -1);
        WindowHolder_Destroy(arg0 + 0xF0, -1);
        fn_1_D89B4(arg0 + 0xEC, -1);
        Memory_DestroyHolder(arg0 + 0xE8, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Adds a sliding message panel to a Season screen. */
extern "C" void *SeasonMessagePanel_New(void *arg0, void *arg1) {
    V3C2 *p = (V3C2 *)Memory_New(0x110);
    if (p != 0) {
        p = (V3C2 *)SeasonMessagePanel_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg1);
        p->vf3c(arg0);
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V578864;
#pragma dont_inline off
#pragma auto_inline on
struct C578864 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(int); };
static inline void c_578864(void *o, int a) { ((C578864 *)o)->v3C(a); }
s32 titleTex578864 = 0x40020E0C;
s32 lbl_1_data_14B0E4 = 0x40020E10;
s32 listPos578864 = 0x40020E04;
s32 listEnd578864 = 0x40020E08;
s32 cursorPos578864 = 0x40000078;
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
/* Creates a message panel that can slide in and out of the screen. */
extern "C" void SeasonMessagePanel_Build(void *arg0, void *arg1) {
#define self ((u8 *)arg0)
    V578864 v40;

    Pane_SetRoot(self, 0);
    *(f32 *)(self + 0x100) = Layout_GetWidth();
    fn_1_D8AA4(self + 0xEC, Slide_New());
    NodeHolder_Set(self + 0xE8, (void *)Node_AddChild(self));
    WindowHolder_Set(self + 0xF0, (void *)Window_New((void *)NodeHolder_Get(self + 0xE8)));
    Pane_SetRoot((void *)WindowHolder_Access(self + 0xF0), 0);
    Window_AddPanelByPair((void *)WindowHolder_Access(self + 0xF0), 0xD47, &titleTex578864, 0, 0);
    ((void (*)(void *, void *))SeasonMessagePanel_ReplaceCharacter)((void *)(self + 0xF4), (void *)SeasonCharacter_New((void *)NodeHolder_Get(self + 0xE8)));
    Pane_SetRoot((void *)SeasonMessagePanel_GetCharacter(self + 0xF4), 0);
    SeasonCharacter_ResetPosition((void *)SeasonMessagePanel_GetCharacter(self + 0xF4));
    Pane_SetPos((void *)SeasonMessagePanel_GetCharacter(self + 0xF4), &((V578864 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD47, listPos578864));
    ((void (*)(void *, f32, f32))Pane_SetScaleXY)((void *)SeasonMessagePanel_GetCharacter(self + 0xF4), 0.7f, 0.7f);
    {
        Math_SetRect(&v40, 0.0f, -50.0f, (f32)Layout_GetWidth(), ((V578864 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD47, listEnd578864).v[1] - 2.0f * Pane_GetY((void *)SeasonMessagePanel_GetCharacter(self + 0xF4)));
    }
    Pane_SetRectTransformed((void *)SeasonMessagePanel_GetCharacter(self + 0xF4), 1);
    Pane_SetClipping((void *)SeasonMessagePanel_GetCharacter(self + 0xF4), 1);
    Pane_SetRect((void *)SeasonMessagePanel_GetCharacter(self + 0xF4), &v40);
    ((void (*)(void *, void *))SeasonMessagePanel_ReplaceDetailWidget)((void *)(self + 0xF8), (void *)SpeechBalloon_New((void *)NodeHolder_Get(self + 0xE8)));
    Pane_SetRoot((void *)SeasonMessagePanel_GetDetailWidget((s32 *)(self + 0xF8)), 0);
    c_578864((void *)SeasonMessagePanel_GetDetailWidget((s32 *)(self + 0xF8)), 3);
    *(void **)(self + 0xFC) = SeasonMessage_Add(arg1, (void *)NodeHolder_Get(self + 0xE8), 2, 1, 0);
    TextWindow_SetPos(*(void **)(self + 0xFC), &((V578864 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xA69, cursorPos578864));
    TextWindow_SetWaitMarkEnabled(*(void **)(self + 0xFC), 0);
    SpeechBalloon_SetMessage((void *)SeasonMessagePanel_GetDetailWidget((s32 *)(self + 0xF8)), *(void **)(self + 0xFC));
    SeasonMessagePanel_SetChildVisibilityMode((u8 *)self, 0);
}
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
/* Updates the sliding message panel. */
extern "C" void SeasonMessagePanel_Update(C578P *arg0) {
    (arg0->*(arg0->fn))();
    Pane_Draw(arg0);
}

extern "C" void SeasonMessagePanel_UpdateIdle(void) {
}

/* Finishes opening the message panel once the slide ends. */
extern "C" void SeasonMessagePanel_FinishOpen(C578 *arg0) {
    if (fn_1_D8A78((u8 *)arg0 + 0xec)->vf1c() != 0) {
        arg0->w = (*(W578 *)lbl_1_data_14B100);
    }
}

/* Hides the message panel after its closing slide. */
extern "C" void SeasonMessagePanel_FinishClose(C578 *arg0) {
    if (fn_1_D8A78((u8 *)arg0 + 0xec)->vf1c() != 0) {
        NodeHolder_Access((u8 *)arg0 + 0xe8)->vf10(0);
        arg0->w = (*(W578 *)lbl_1_data_14B10C);
    }
}

#pragma cplusplus on
/* Slides the message panel into view. */
extern "C" void SeasonMessagePanel_StartOpen(u8 *arg0) {
    S578Rect r;
    S578Rect t;
    NodeHolder_Access(arg0 + 0xe8)->vf10(1);
    Pane_SetPos(NodeHolder_Access(arg0 + 0xe8), arg0 + 0x100);
    fn_1_D8A78(arg0 + 0xec)->vf28();
    void *v = NodeHolder_Get(arg0 + 0xe8);
    fn_1_D8A78(arg0 + 0xec)->vf18(v);
    Vec_Scale(&t, arg0 + 0x100, (*(const f32 *)lbl_1_rodata_3A880));
    r = t;
    fn_1_D8A78(arg0 + 0xec)->vf0c(&r, 8);
    Sound_PlayEffect(Engine_GetSound(), 0x100f);
    *(W578 *)(arg0 + 0xdc) = (*(W578 *)lbl_1_data_14B118);
}
#pragma cplusplus reset

/* Slides the message panel out of view. */
extern "C" void SeasonMessagePanel_StartClose(u8 *arg0) {
    S578Rect r;
    NodeHolder_Access(arg0 + 0xe8)->vf10(1);
    Pane_SetPosXY(NodeHolder_Access(arg0 + 0xe8), lbl_1_rodata_3A860, lbl_1_rodata_3A860);
    fn_1_D8A78(arg0 + 0xec)->vf28();
    void *v = NodeHolder_Get(arg0 + 0xe8);
    fn_1_D8A78(arg0 + 0xec)->vf18(v);
    r = *(S578Rect *)(arg0 + 0x100);
    fn_1_D8A78(arg0 + 0xec)->vf0c(&r, 8);
    Sound_PlayEffect(Engine_GetSound(), 0x1010);
    *(W578 *)(arg0 + 0xdc) = (*(W578 *)lbl_1_data_14B124);
}

/* Checks whether the message panel is still moving. */
extern "C" void SeasonMessagePanel_IsMoving(u8 *arg0) {
    ((V2C *)fn_1_D8A7C(arg0 + 0xEC))->vf2c();
}

/* Changes the character of the message panel. */
extern "C" void SeasonMessagePanel_SetCharacter(u8 *arg0, void *arg1) {
    SeasonCharacter_SetKindAndFace(SeasonMessagePanel_GetCharacter(arg0 + 0xF4), arg1, 0);
}

/* Updates the selection in the message panel. */
extern "C" void SeasonMessagePanel_SetCharacterFace(u8 *arg0, void *arg1) {
    SeasonCharacter_SetFace(SeasonMessagePanel_GetCharacter(arg0 + 0xF4), arg1);
}

/* Sets the text in the sliding message panel. */
extern "C" void *SeasonMessagePanel_SetMessageText(u8 *arg0, void *arg1) {
    return TextWindow_SetText(*(void **)(arg0 + 0xFC), arg1, 0x21, 0, 1);
}

/* Shows or hides the main season message panel child. */
extern "C" void SeasonMessagePanel_SetChildVisibilityMode(u8 *arg0, int arg1) {
    if (arg1 == 0) {
        NodeHolder_Access(arg0 + 0xE8)->vf10(1);
        Pane_SetPosXY(NodeHolder_Access(arg0 + 0xE8), lbl_1_rodata_3A860, lbl_1_rodata_3A860);
    } else if (arg1 == 1) {
        NodeHolder_Access(arg0 + 0xE8)->vf10(0);
    }
}
#pragma cplusplus reset

void SeasonMessagePanel_InitDetailHolder(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the detail control owned by the season message panel. */
extern "C" void *SeasonMessagePanel_DestroyDetailHolder(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" s32 SeasonMessagePanel_AccessDetailWidget(s32 *p);
extern "C" s32 SeasonMessagePanel_GetDetailWidget(s32 *p) { return SeasonMessagePanel_AccessDetailWidget(p); }
extern "C" s32 SeasonMessagePanel_AccessDetailWidget(s32 *p) {
    for (;;) {
        goto done;
    }
done:
    return *p;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the season message panel's owned detail control. */
extern "C" void SeasonMessagePanel_ReplaceDetailWidget(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonMessagePanel_InitPromptHolder(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the message panel's prompt control. */
extern "C" void *SeasonMessagePanel_DestroyPromptHolder(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * SeasonMessagePanel_AccessPromptWidget(void *p);
extern "C" void * SeasonMessagePanel_GetCharacter(void *p) { return SeasonMessagePanel_AccessPromptWidget(p); }
extern "C" void *SeasonMessagePanel_AccessPromptWidget(void *p) {
    return *(void **)p;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the message panel's owned prompt control. */
extern "C" void SeasonMessagePanel_ReplaceCharacter(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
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
extern void *lbl_1_data_14B1B8[];
/* Prepares a display for a Season total. */
O3A *SeasonValueDisplay_Create(O3A *arg0) {
    Pane_Create(arg0);
    arg0->vt = (u32 *)((u8 *)lbl_1_data_14B1B8);
    NumberRollHolder_Init((u8 *)arg0 + 0xDC, 0);
    NumberTextHolder_Init((u8 *)arg0 + 0xE0, 0);
    WindowHolder_Init((u8 *)arg0 + 0xE4, 0);
    arg0->f_e8 = 0;
    return arg0;
}

/* Releases the display for a Season total. */
u8 *SeasonValueDisplay_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        WindowHolder_Destroy(arg0 + 0xE4, -1);
        NumberTextHolder_Destroy(arg0 + 0xE0, -1);
        NumberRollHolder_Destroy(arg0 + 0xDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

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
/* Attaches the total display to the screen. */
extern "C" void *SeasonValueDisplay_New(void *arg0) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = SeasonValueDisplay_Create((O3A *)p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V3C *)p)->vf3c();
    }
    return p;
}

/* Creates a label, number display and animated counter for a total. */
extern "C" void SeasonValueDisplay_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_SetRoot(arg0, 0);
    WindowHolder_Set(p + 0xE4, Window_New(arg0));
    Pane_SetRoot(WindowHolder_Access(p + 0xE4), 0);
    Window_SetImmediateDraw(WindowHolder_Access(p + 0xE4), 0);
    NumberTextHolder_Set(p + 0xE0, NumberText_Create(arg0, 2, 0x10));
    Pane_SetRoot(NumberTextHolder_Access(p + 0xE0), 0);
    NumberText_SetAlign(NumberTextHolder_Access(p + 0xE0), 1);
    NumberRollHolder_Set(p + 0xDC, MatchDisplayCounter_Create());
    MatchDisplayCounter_SetNumberText(NumberRollHolder_Access(p + 0xDC), NumberTextHolder_Get(p + 0xE0));
    MatchDisplayCounter_SetColors(NumberRollHolder_Access(p + 0xDC), 4, 1);
    SeasonValueDisplay_SetTargetValue((O3A *)arg0, 0);
}

#pragma cplusplus reset
#pragma dont_inline reset

extern void *WindowHolder_Access(void *);
extern void Window_Clear(void *);
extern void Window_AddTextArray(void *, s32, s32, s32, s32, s32);
extern void Window_FlushBatch(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *NumberTextHolder_Access(void *);
extern void Pane_SetPos(void *, void *);
/* Sets the total’s label and places its number on the screen. */
void SeasonValueDisplay_SetLabelAndPosition(O3A *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 tmp[16] __attribute__((aligned(16)));
    Window_Clear(WindowHolder_Access(&arg0->f_e4));
    Window_AddTextArray(WindowHolder_Access(&arg0->f_e4), arg1, arg2, 2, 0, 0);
    Window_FlushBatch(WindowHolder_Access(&arg0->f_e4));
    SeasonLayout_GetPicturePosition(tmp, arg1, arg3);
    Pane_SetPos(NumberTextHolder_Access(&arg0->f_e0), tmp);
}

/* Updates the total to the requested value. */
void SeasonValueDisplay_SetTargetValue(O3A *arg0, void *arg1) {
    MatchDisplayCounter_StartCount(NumberRollHolder_Access((u8 *)arg0 + 0xDC), arg0->f_e8, arg1, 1);
    arg0->f_e8 = arg1;
}

/* Reads the total that the display is moving toward. */
s32 SeasonValueDisplay_GetTargetValue(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE8);
}

#pragma cplusplus on
/* Advances the animated total display. */
extern "C" void SeasonValueDisplay_Update(void *arg0) {
    Pane_Draw(arg0);
    ((V5794F0 *)NumberRollHolder_Access((u8 *)arg0 + 0xDC))->vf10();
}
#pragma cplusplus reset
extern void UpdateTask_Destroy(void *, int);
s32 MonthlyAwardsTabs_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void MonthlyAwardsPage_FillAwardWinners(void *, void *);
void MonthlyAwardsTabs_Update(void) {
}

#pragma cplusplus on
/* Shows just the selected month’s awards panel. */
extern "C" void MonthlyAwardsTabs_ShowMonth(void *arg0, int arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 6; i++) {
        (*(V578B **)(p + 0x38))->vf10(i == arg1);
        p += 4;
    }
}

extern "C" void MonthlyAwardsTabs_Release(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 6; i++) {
        V578DtorObj *obj = *(V578DtorObj **)(p + 0x38);
        if (obj != 0) {
            delete obj;
            *(V578DtorObj **)(p + 0x38) = 0;
        }
        p += 4;
    }
}
#pragma cplusplus reset

/* Loads the awards for each of the six monthly views. */
void MonthlyAwardsTabs_FillMonths(void *arg0) {
    u8 i;
    for (i = 0; i < 6; i++) {
        MonthlyAwardsPage_FillAwardWinners(*(void **)((u8 *)arg0 + i * 4 + 0x38), (void *)i);
    }
}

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
extern "C" void *SeasonMatchNumberGrid_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *row;
    VObj57979C *none;
    s32 off;
    s32 off2;
    s32 i;
    s32 j;
        *(void **)arg0 = ((u8 *)lbl_1_data_14B238);
        for (i = 0, off = 0, none = 0; i < 2; i++, off += 16) {
            row = (u8 *)(off + (u32)arg0);
            for (j = 0, off2 = 0; j < 4; j++, off2 += 4) {
                if (*(VObj57979C **)((u8 *)(off2 + (u32)row) + 0xDC) != 0) {
                    delete *(VObj57979C **)((u8 *)(off2 + (u32)row) + 0xDC);
                    *(VObj57979C **)((u8 *)(off2 + (u32)row) + 0xDC) = none;
                }
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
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

extern void *lbl_1_data_14B1F8[];
void *SeasonMatchNumberGrid_Create(void *);
extern void Pane_SetRoot(void *, s32);
#pragma cplusplus on
struct V57958C { virtual void v08(); virtual void v0C(); virtual void vf10(s32); };
struct O57958C { u8 pad[0x38]; V57958C *objs[6]; };
/* Creates the six-month awards display. */
extern "C" void *MonthlyAwardsTabs_New(void *arg0, void *arg1) {
    O57958C *p = (O57958C *)Memory_New(0x50);
    V57958C *o;
    s32 i;
    u8 *w;
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_14B1F8);
        for (i = 0; i < 6; i++) {
            p->objs[i] = 0;
        }
    }
    if (p != 0) {
        Task_Start(p, (s32)arg0, -1);
        w = (u8 *)p;
        for (i = 0; i < 6; i++) {
            o = (V57958C *)SeasonMatchNumberGrid_Create(arg1);
            *(V57958C **)(w + 0x38) = o;
            Pane_SetRoot(o, 0);
            o->vf10(0);
            w += 4;
        }
    }
    return p;
}
#pragma cplusplus reset
extern void *lbl_1_data_14B238[];
extern s32 lbl_1_data_14B218[2][4];
extern void MonthlyAwardDisplay_ShowLeagueWinner(void *, void *, s32, s32);
extern void MonthlyAwardDisplay_ShowRookie(void *, void *, s32);
extern void MonthlyAwardDisplay_ShowReliever(void *, void *, s32);
void *MonthlyAwardDisplay_New(void *);
void Pane_SetRoot(void *, s32);
#pragma cplusplus on
/* Creates the grid containing the number panels. */
extern "C" void *SeasonMatchNumberGrid_Create(void *arg0) {
    O3A *p = (O3A *)Memory_New(0x100);
    if (p != 0) {
        Pane_Create(p);
        p->vt = (u32 *)((u8 *)lbl_1_data_14B238);
        p->f_dc = 0;
        p->f_e0 = 0;
        p->f_e4 = 0;
        p->f_e8 = 0;
        *(s32 *)((u8 *)p + 0xEC) = 0;
        *(s32 *)((u8 *)p + 0xF0) = 0;
        *(s32 *)((u8 *)p + 0xF4) = 0;
        *(s32 *)((u8 *)p + 0xF8) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V3C *)p)->vf3c();
    }
    return p;
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Places the number panel children in the grid at their layout positions. */
void SeasonMatchNumberGrid_Build(void *arg0) {
    u8 tmp[16] __attribute__((aligned(16)));
    s32 *t;
    u8 *p;
    s32 *tt;
    u8 *pp;
    s32 i;
    s32 j;
    void *obj;
    i = 0;
    p = (u8 *)arg0;
    t = lbl_1_data_14B218[0];
    for (; i < 2; i++) {
        tt = t;
        pp = p;
        j = 0;
        for (; j < 4; j++) {
            if (*tt != 0) {
                obj = MonthlyAwardDisplay_New(arg0);
                *(void **)(pp + 0xDC) = obj;
                Pane_SetRoot(obj, 0);
                SeasonLayout_GetPicturePosition(tmp, 0x93C, *tt);
                Pane_SetPos(obj, tmp);
            }
            tt++;
            pp += 4;
        }
        t += 4;
        p += 0x10;
    }
}
#pragma use_lmw_stmw reset
/* Shows the month’s batting, pitching, rookie and reliever winners. */
void MonthlyAwardsPage_FillAwardWinners(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0;
    s32 i = 0;
    for (; i < 2; i++) {
        MonthlyAwardDisplay_ShowLeagueWinner(*(void **)(p + 0xDC), arg1, 1, i);
        MonthlyAwardDisplay_ShowLeagueWinner(*(void **)(p + 0xE0), arg1, 0, i);
        MonthlyAwardDisplay_ShowRookie(*(void **)(p + 0xE4), arg1, i);
        p += 0x10;
    }
    MonthlyAwardDisplay_ShowReliever(*(void **)((u8 *)arg0 + 0xE8), arg1, 2);
}

#pragma cplusplus on
/* Destroys the window displaying player kind artwork. */
extern "C" void *MonthIcon_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        V578DtorObj *obj = *(V578DtorObj **)((u8 *)arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_14B2B0);
        if (obj != 0) {
            delete obj;
            *(void **)((u8 *)arg0 + 0xDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Creates the player kind icon window with the selected style. */
extern "C" void *MonthIcon_New(void *arg0, s32 arg1) {
    O3A *p = (O3A *)Memory_New(0xF0);
    if (p != 0) {
        Pane_Create(p);
        p->vt = (u32 *)((u8 *)lbl_1_data_14B2B0);
        p->f_dc = 0;
        p->f_e0 = (void *)arg1;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V3C *)p)->vf3c();
    }
    return p;
}
#pragma cplusplus reset
extern void *PaletteWindow_New(void *);
extern void *Node_AddChild(void *);
extern void *PlayerNameCard_New(void *);
extern void PlayerNameCard_PlaceParts(void *, s32, u32 *);
extern void SeasonLayout_GetPictureSpanByPair(void *, s32, u32 *);
void MonthIcon_Build(O3A *);
void Pane_SetRoot(void *, s32);
/* Creates the hidden window that will show a player kind icon. */
void MonthIcon_Build(O3A *arg0) {
    arg0->f_dc = PaletteWindow_New(arg0);
    Pane_SetRoot(arg0->f_dc, 0);
}

/* Updates the icon for the player kind and current style. */
void MonthIcon_SetMonth(O3A *arg0, s32 arg1) {
    Window_Clear(arg0->f_dc);
    Window_AddPicture(arg0->f_dc, 0x29, *(u32 *)((u8 *)lbl_1_data_14B278 + (arg1 - 1) * 4), 0, 0);
    PaletteWindow_SetPalette(arg0->f_dc, 0x29, lbl_1_data_14B2A8[(s32)arg0->f_e0]);
}

extern void Screen_AttachNodeAt(void);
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
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const f32 lbl_1_rodata_3A880[2] = { -1.0f, 0.0f };
void *lbl_1_data_14B0F4[3] = { 0, (void *)0xffffffff, (void *)SeasonMessagePanel_UpdateIdle };
void *lbl_1_data_14B100[3] = { 0, (void *)0xffffffff, (void *)SeasonMessagePanel_UpdateIdle };
void *lbl_1_data_14B10C[3] = { 0, (void *)0xffffffff, (void *)SeasonMessagePanel_UpdateIdle };
void *lbl_1_data_14B118[3] = { 0, (void *)0xffffffff, (void *)SeasonMessagePanel_FinishOpen };
void *lbl_1_data_14B124[3] = { 0, (void *)0xffffffff, (void *)SeasonMessagePanel_FinishClose };
void *lbl_1_data_14B130[34] = {
    0, 0, (void *)SeasonMessagePanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible,
    (void *)SeasonMessagePanel_Update, (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip,
    (void *)Pane_GetLocalRect, (void *)SeasonMessagePanel_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_14B1B8[16] = {
    0, 0, (void *)SeasonValueDisplay_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible,
    (void *)SeasonValueDisplay_Update, (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip,
    (void *)Pane_GetLocalRect, (void *)SeasonValueDisplay_Build
};
void *lbl_1_data_14B1F8[8] = {
    0, 0, (void *)MonthlyAwardsTabs_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)MonthlyAwardsTabs_Update, (void *)MonthlyAwardsTabs_Release, 0
};
s32 lbl_1_data_14B218[2][4] = {
    { 0x400000f8, 0x40000100, 0x40000108, 0x40000110 },
    { 0x400000fc, 0x40000104, 0x4000010c, 0 }
};
void *lbl_1_data_14B238[16] = {
    0, 0, (void *)SeasonMatchNumberGrid_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonMatchNumberGrid_Build
};
u32 lbl_1_data_14B278[12] = {
    0x4004705c, 0x400470a4, 0x400470ec, 0x40047134, 0x4004717c, 0x400471c4, 0x4004720c, 0x40047254, 0x4004729c,
    0x400472e4, 0x4004732c, 0x40047374
};
u32 lbl_1_data_14B2A8[2] = { 0x4004b460, 0x4004b4a0 };
void *lbl_1_data_14B2B0[16] = {
    0, 0, (void *)MonthIcon_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)MonthIcon_Build
};

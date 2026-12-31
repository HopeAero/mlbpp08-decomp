/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef void (*MenuCallback)(void);

struct Unk8 { s32 a; s32 b; };
void *fn_1_246094(void *);

int Season_GetUserLeague();

/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */
typedef struct OptionsValues {
    u8 pad0[0x2B98];
    s32 cur[3][18];  /* 0x2B98 */
    u8 pad1[0x2C84 - 0x2C70];
    s32 help[18];    /* 0x2C84 */
    s32 orig[3][18]; /* 0x2CCC */
    s32 padBackup[17]; /* 0x2DA4: Controller Setup values kept when a row becomes 3 */
    u8 pad3[0x2DEC - 0x2DE8];
    u8 linked;        /* 0x2DEC: Season rows 4-5 follow row 3 unless set */
    u8 pad4[3];
    void *cursor;     /* 0x2DF0: the list cursor */
    void *buttons[2]; /* 0x2DF4: OK, CANCEL */
    void *arrows[2];  /* 0x2DFC: L/R tab arrows */
    void *tabs;       /* 0x2E04: the 3-tab control */
    void *rows[18];   /* 0x2E08: row widgets */
} OptionsValues;

/* One tab of option values (2 columns x 9 rows), copied as a whole. */
typedef struct OptionsTab {
    u32 v[2][9];
} OptionsTab;
/* Controller Setup value names per controller: [value][row] (3 = the value as it is). */
extern s32 lbl_1_data_158288[4][17];
/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
void Math_ClearVec4(void *);
extern int ScrollListBase_GetIndex();
#define VCALL670C34(o, off) ((*(int (**)(void *))(*(u8 **)(o) + (off)))(o))
#pragma cplusplus on
struct C680420 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual int vf14(s32); };
struct VObj670C34 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual int vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual int vf4C();
};
static inline int fn670C34_v3C(void *o) { return ((VObj670C34 *)o)->vf3C(); }
static inline int fn670C34_v4C(void *o) { return ((VObj670C34 *)o)->vf4C(); }
#pragma cplusplus reset
void OptionRow_SetValue(void *, s32);
s32 OptionRow_IsLocked(void *);
void Task_Kill(void *);
#pragma cplusplus on
extern "C" void CursorFrame_SetKind(void *, s32);
struct Ptmf655A20 {
    u8 pad[0x2B98];
    void (Ptmf655A20::*pmf)();
};
extern "C" void Screen_Update(void *);
extern "C" void *SeasonShop_DestroyMoneyHolder(void *, int);
extern "C" void *PointsTotalHolder_Destroy(void *, int);
struct VObjDel649A74 { virtual ~VObjDel649A74(); };
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct D6A40_Del { virtual ~D6A40_Del(); };
struct Del68105CA { virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual ~Del68105CA(); };
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
struct Unk68105C { char pad[0xDC]; Ptr68105CB m_DC; Ptr68105CB m_E0; Ptr68105CB m_E4; Ptr68105CA m_E8; };
#pragma cplusplus reset
typedef struct Unk435214 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk435214;
typedef struct Unk435214Tbl {
    Unk435214 e[2];
} Unk435214Tbl;

typedef struct VObj668EF4 {
    struct {
        void *pad[4];
        void (*fn)(struct VObj668EF4 *, s32);
    } *vt;
} VObj668EF4;
extern s32 Growth_MirrorPitchForLefty(u16, s32);
extern u32 Player_GetConditionData(u32);
extern void SearchSession_Get(void);
extern void *Player_GetTeam(void *);
extern s32 Condition_IsMoveLocked(void);
extern s32 TradeOffer_IsToUser(void *);
extern s32 TradeOffer_HasPlayer(void *);
extern s32 SeasonTradeState_HasPlayer(void *, void *);
extern s32 TradeOffer_IsUserPending(void);
extern s32 Season_IsTradeTime(void);
extern void TalkScreen_Build();
extern void *OfficeStadiumPicture_New();
extern void *OfficeHeader_Create();
extern void Math_SetPoint();
extern void OfficeStadiumPicture_ShowCurrent();
extern void OfficeHeader_Refresh();
extern void SpeechBalloon_SetMessage();
extern const f32 lbl_1_rodata_3FD30;
extern s32 Growth_GetValueKey(void);
extern f32 PlayerRatingDisplay_CalcRatingFraction(void *, void *, s32);
extern void SeasonGauge_SetValue(f32);
extern void *PlayerRatingDisplay_Create(void *);
extern void Picture_Load(void *, int, int);
typedef struct {
    u8 pad0[0x40];
    s32 suffix[0x22];
    s32 unkC8;
    s32 unkCC;
} Data15B558;
extern Data15B558 background669520;
typedef struct Obj685244 {
    void *vtbl;
    u16 arr[27];
    u16 unk3A;
    u16 unk3C;
    u8 unk3E;
} Obj685244;
extern s32 lbl_1_bss_22958[29];
extern char lbl_1_data_15E0B4[];
#pragma cplusplus on
class Obj682878 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); };
struct Ptmf646A48 {
    u8 pad[0x2B98];
    void (Ptmf646A48::*pmf)();
};
#pragma cplusplus reset
extern void UniformPainter_Create(void *);
extern void *SeasonOptionsTabHolder_Destroy(void *, int);
extern void *SeasonOptionsRowHolder_Destroy(void *, int);
extern void YesNoWindowHolder_Destroy(void *, int);
extern void LevelsMenu_Destroy(void *, int);
extern void ModelFiles_CreateMemory(void *, s32, s32);
extern u8 lbl_1_data_157BC0[];
extern u8 lbl_1_data_15B018[];
extern void SeasonShop_Say(u8 *, s32);
extern void SeasonShop_GetMoneyPanel(void *);
extern s32 SeasonValueDisplay_GetTargetValue(void);
extern void SeasonShopList_SavePurchases(void *);
extern s32 SeasonShopList_HasPurchases(void *);
extern void Scene_HideBackground(void);
extern void ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void *DraftMenu_Create(void *);
extern void SlideGroup_Create(void);
extern void SlideGroup_Destroy(void);
extern u8 lbl_1_data_157058[];
extern void Draft_New(void);
extern void Draft_Begin(s32, s32);
extern s32 Input_IsDataPressed(s32);
extern s32 PlayerCard_ShowById(void *, u16);
extern s32 SeasonOwnPartPanel_IsReleased(void *);
extern s32 SeasonOwnPartPanel_HasMoved(void *);
extern s32 SeasonOwnPartPanel_IsUnchanged(void *);
extern s32 SeasonOwnPartPanel_GetHelpTextId(void *);
extern u16 SeasonOwnPartPanel_GetPlayerUnderCursor(void *);
extern void ListCursor_SetIndex(void *, s32);
extern s32 SeasonOptions_IsWindOn(void);
extern s32 SeasonOptions_IsRainOn(void);
extern s32 SeasonOptions_AreInjuriesOn(void);
extern s32 SeasonOptions_AreErrorsOn(void);
extern s32 SeasonOptions_GetPitchSpeed(void);
extern s32 SeasonOptions_GetReplayAmount(void);
extern s32 SeasonOptions_IsMatchInfoHidden(void);
extern u8 SeasonOptions_GetCpuBattingLevel(void);
extern u8 SeasonOptions_GetCpuRunningLevel(void);
extern u8 SeasonOptions_GetCpuPitchingLevel(void);
extern u8 SeasonOptions_GetCpuFieldingLevel(void);
extern s32 SeasonOptions_GetCpuBattingCursor(void);
extern s32 SeasonOptions_GetCpuPitchCursor(void);
extern s32 SeasonOptions_GetCpuPitchMark(void);
extern s32 SeasonOptions_GetCpuPitchDisplay(void);
extern s32 SeasonOptions_IsCpuStrikeZoneHidden(void);
extern s32 SeasonOptions_IsCpuCatchMarkHidden(void);
extern void SpeechBalloon_SetPulseSpeed(void *, s32);
extern void OfficeHeader_SetFunds(void *, s32, s32);
extern void SeasonCharacter_SetPlace(void *, s32);
extern void TextWindow_SetSpeed(void *, s32);
extern s32 SeasonPracticeRoster_GetOpenPlaces(u8 *, s32);
extern s32 SeasonPracticeRoster_CountPicked(u8 *);
extern void SeasonFieldViewStatus_SetNumbers(u8 *, s32, s32);
extern void *SeasonPicture_IsMoving(void *);
extern void SeasonPicture_StartLeave(void *);
extern void Screen_SetState(void *, int);
extern s32 TeamPlayerScrollList_GetSelectedPlayer(u8 *);
extern void SeasonScreen_Create(void *);
extern void SeasonModeTask_Get(void);
extern s32 YesNoWindow_IsCancelled(s32);
extern void DraftMenu_SetBoardPromptsPressed(void *, s32);
extern void DraftMenu_SetStep(void *, s32);
extern void SeasonMessage_QueueDraftPicks(void);
extern void Draft_SetHeld(s32);
extern int Draft_Get(void);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
void **fn_1_6644F0(void **);
extern void LevelsMenu_SetExporting(void *, s32);
extern void __construct_array(void *, void *, void *, int, int);
struct VT6465 { void *pad[48]; void (*vfC0)(void *, s32, s32); };
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
class Obj64996C { public: virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void vC0(s32, s32); };
#pragma cplusplus reset
extern void *SeasonMovingCharacter_New(void *);
extern void SeasonCharacter_SetKindAndFace(void *, s32, s32);
extern void ButtonIcon_SetPressed(void *, s32);
extern void Pane_Create(void *);
extern u32 lbl_1_data_15D448[];
extern void *DraftBoard_Create(void *);
#pragma cplusplus on
struct VObj6797B0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual VObj6797B0 *vf20(void *, s32); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(void *, void *, void *); };
#pragma cplusplus reset
#pragma cplusplus on
struct VObj655070 { virtual void vf08(s32, s32); };
#pragma cplusplus reset
#pragma cplusplus on
struct VObj62B6C8 { virtual u8 *vf08(s32, s32); };
#pragma cplusplus reset
extern void fn_1_5E870C(void *);
extern void Draft_GetUserPicks(void *, void *, void *);
extern void fn_1_459228(void *, void *);
#pragma cplusplus on
class Obj657618 { public: virtual ~Obj657618(); virtual void vf08(s32); };
#pragma cplusplus reset
typedef struct { s32 a; s32 b; } Unk8_6617B0;
extern void SeasonOriginalTeamMenu_PrepareExpansionTeam();
extern void OriginalTeamMenu_Init(void);
extern void *OriginalTeamMenu_GetModeData(void *);
extern void OriginalTeamMenu_SetMode(void *, int);
extern int PlaceRecord_GetCampSite(void);
extern void fn_1_674F80(void *, s32);
extern void *PitcherRoleMap_Destroy(void *, int);
extern void SeasonRoster_Destroy(void *, int);
extern void PitcherRoleMenu_Destroy(void *, int);
extern u8 lbl_1_data_15C548[];
extern u8 lbl_1_data_15BFE8[];
extern void SearchSession_SetMode(void *, int);
extern void SeasonTradeState_Open(void);
extern void DayAdvance_SetRunning(void *, int);
#pragma cplusplus on
class Obj659DF8 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(s32, s32); };
#pragma cplusplus reset
extern int DayAdvance_HasBegun(void *);
extern const s32 lbl_1_rodata_40190[];
extern void *SeasonSetupOptionsMenu_Create(void *);
extern void NumberTextHolder_InitNull(void);
typedef struct { u32 a[55]; } Tbl40710;
extern const Tbl40710 lbl_1_rodata_40710;
extern s32 SeasonMessagePanel_SetMessageText(void *, s32);
extern void *SeasonMessagePanelHolder_Get(void *);
extern const f32 lbl_1_rodata_3FD34;
extern void Node_SetAlphaTree(void *, f32);
extern void SeasonSceneQueue_Clear();
extern f32 TimedValue_GetCurrentValue(void *);
extern f32 TimedValue_GetProgress(void *);
extern void Pane_SetScaleXY(void *, f32, f32);
extern const f32 lbl_1_rodata_41180[7];
#pragma cplusplus on
class Obj68143C_A { public: virtual void v08(); virtual void v0C(); virtual int v10(); };
class Obj68143C_B { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct Obj68143C { char pad0[0xE4]; Obj68143C_B *m0E4; Obj68143C_A *m0E8; s32 m0EC; };
class Obj681508_A { public: virtual void v08(f32, f32, f32); };
struct Obj681508 { char pad0[0xE4]; Obj68143C_B *m0E4; Obj681508_A *m0E8; s32 m0EC; };
#pragma cplusplus reset
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern double cos(double);
int Scene_GetPrevious(void);
void MessageQueue_GetFirstId(void);
extern void SeasonScreen_GoToScene(void *, s32, s32);
extern void *TalkScreen_StepShowMessage(void);
extern void SeasonIntro_ShowStartingFunds(void *);
extern void fn_1_697C54(void *, s32);
extern u32 PlayerTable_GetMainPosition(u16);
extern u32 PlayerTable_GetBattingSide(u16);
extern u32 PlayerTable_GetThrowingHand(u16);
extern s32 Random_GetBelow(s32);
extern void PlayerRowHolder_Destroy(void);
extern void *Pane_Destroy(void *, int);
extern const f32 lbl_1_rodata_40CC8[10];
extern u8 lbl_1_data_15D4D0[];
extern void HelpBox_Create(void);
extern int Panel_Init(void);
extern void *Label_Add(void *, s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Text_SetLineSpacing(void *, s32);
typedef struct { s32 pad[4]; void (*vf10)(void *, s32); } V66FF00;
typedef struct { s32 a[160]; } B66F330;
typedef struct { s32 a, b; } P66F330;
#pragma cplusplus on
class Obj66FF00 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
struct VT67A120 { void *pad[15]; void (*vf3C)(void *, f32, f32); };
struct VT67A038 { void *pad[22]; int (*vf58)(void *); };
#pragma cplusplus on
class Obj660128 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
class Obj65FD7C { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50();
};
#pragma cplusplus reset
extern int SeasonPracticeBoard_SetScrolling();
extern int SeasonPracticePlayerCard_IsSliding();
extern int SeasonPracticeBoard_SetCursorVisible();
extern int SeasonPracticeBoard_FreezeCursor();
extern int SeasonFieldViewOptionsHolder_Get();
extern int SeasonPracticeKindGrid_ReleaseCursor();
extern int SeasonPracticePlayerCard_SetVisible();
#pragma cplusplus on
class Obj67A038 { public: virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual int v50(); };
class Obj67A120 { public: virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(f32, f32); };
class Obj67A1CC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
#pragma cplusplus reset
#pragma cplusplus on
struct VT64AAFC { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct VT64AA90 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual int vf1C(); virtual void vf20(); virtual void vf24(); virtual int vf28(); };
#pragma cplusplus reset
extern void DreamDraftMenu_FreeDraft(void);
extern s32 lbl_1_data_157430[];
extern void *NodeHolder_Access(void *);
extern void *NodeHolder_Get(void *);
extern s32 Season_GetLastSeasonYear(void);
#pragma cplusplus on
extern "C" void SeasonTextRollShadeHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonTextRollDivisionHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
#pragma cplusplus reset
extern void *SeasonDivisionPanel_New(void *);
extern s32 SeasonDivisionPanel_GetHeight(void *);
extern u8 files648784[];
extern s32 lbl_1_data_15ADA8[4];
extern s32 lbl_1_data_15ADB8[4];
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void *ArrangeExportColumnHolder_Get(void *);
extern void Math_CopyPoint(void *, void *);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void PictureHolder_Set(void *, void *);
extern s32 draftRound669520;
extern s32 draftTotal666FDC[5];
extern u8 *draftTable666FDC;
extern s32 *lbl_1_bss_228C8;
extern void *draftTeams666FDC[];
extern void DreamDraftMenu_DrawRound(void *);
extern s32 DreamDraftTeam_GetPicks(s32);
u8 *DreamDraftMenu_GetTeamTable(void *, s32);
extern s32 DreamDraftTeam_CalcPayroll(u8 *);
typedef struct Obj650D38 { u8 pad[0x2B98]; u32 a[18]; u32 b[17]; u32 pad2; u32 c[14]; u8 pad3[0x144]; u32 d[17]; } Obj650D38;
u32 SeasonOptionsMenu_ReadMatchOption(u32);
u32 SeasonOptionsMenu_ReadControlOption(u32);
u32 SeasonOptionsMenu_ReadSeasonRule(u32);
void SeasonOptionsMenu_WriteMatchOption(s32, u32);
void SeasonOptionsMenu_WriteControlOption(s32, u32);
void SeasonOptionsMenu_WriteSeasonRule(s32, u32);
void SeasonTradeOptions_CancelIneligibleOffers(void *);
extern void SeasonCreatedPlayerMenu_RefreshRosterSummary(void *);
extern s32 SeasonRegisterPanel_GetPlayerCount(void *);
extern s32 SeasonRegisterPanel_GetRoomLeft(void *);
extern void SeasonRegisterHeader_SetButtonDisabled(void *, s32, s32);
extern s32 SeasonRegisterPanel_GetFielderCount(void *);
extern s32 SeasonRegisterPanel_GetPitcherCount(void *);
extern void SeasonRegisterHeader_SetNumber(void *, s32, s32);
extern s32 Finance_CalcPayroll(void);
extern s32 SeasonRegisterPanel_IsSelectedMarked(void *);
extern void SeasonRegisterPanel_ShowCard(void *);
extern void SeasonRegisterPanel_SetCursorState(void *, s32, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern BOOL SeasonCreatedPlayerMenu_HasRosterEntries(u8 *);
extern void UniformPainter_Destroy(void *, int);
void ListCursor_Destroy(void *, int);
struct VT67CE60 { void *pad[9]; void (*vf24)(void *); };
struct Obj67CE60 { struct VT67CE60 *vt; };
#pragma cplusplus on
struct V67CE60 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); };
#pragma cplusplus reset
typedef struct { u32 pad[4]; u32 f0 : 1; u32 f1 : 1; u32 rest : 30; } Fn67CE60Flags;
struct Rod28_6752 { u32 a, b, c, d, e, f, g; };
struct VT675974 { u8 pad[0xC0]; void (*vf)(void *, s32, s32); };
struct Obj675974 { struct VT675974 *vt; };
extern struct Rod28_6752 lbl_1_rodata_40C48;
extern void *SeasonFielderMenu_Create(void *);
extern u8 lbl_1_data_15BEF8[];
void *TradePlayerMenu_Create(void *arg0);
extern s32 *ExpansionGradeList_GetAt(void *, u32);
extern void Screen_AttachNode(void *, void *);
extern s32 EarnedPoints_Get(void);
extern void EarnedPoints_Clear(void);
extern void *ReleaseMenu_Create(void *);
extern void SeasonTravelMap_GoToPlannedScene(void *);
extern s32 DayAdvance_IsActive(void *);
extern s32 TravelMap_IsMoving(void *);
void SeasonModeTask_Get(void);
void *SeasonModeTask_GetSceneQueue();
void Season_PlanScenes();
void *SeasonSceneQueue_PopScene();
void SeasonTravelMap_WaitDayAdvance(void *arg0);
void SeasonTravelMap_WaitTrip(void *arg0);
extern s32 TalkScreen_StepNextMessage(void);
extern void TalkScreen_StepRepeat(void);
extern const f32 lbl_1_rodata_3FD2C;
extern void *SeasonTextRoll_Create(void *);
extern void *InsertPanel_Create(void *);
typedef struct { s32 a, b, c; } Words3_15DE38;
extern u8 lbl_1_data_15DE50[];
extern Words3_15DE38 lbl_1_data_15DE38;
extern s32 *FileData_GetAddress(s32, s32);
extern void PaperEffect_ClearOnce(void *arg0);
extern void Math_ClearRect(void *);
extern void *SeasonMessage_CreateDetails(void *);
extern u32 lbl_1_data_15DD68[];
extern const f32 lbl_1_rodata_40F14;
extern u32 buttons_67D6B8[];
extern void DraftBoard_SetPromptPressed(void *, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void SeasonSetupMenu_RefreshSetupCursor(void *, int);
extern s32 ListCursor_DidWrap(void *list);
extern void Movie_Destroy(void *, int);
extern void Camera_Destroy(void *, int);
extern void Scene_Destroy(void *, int);
extern void MovieView_Destroy(void *, int);
extern void *Season_PlaceTeams(void *);
extern void SeasonSetup_Close();
extern u8 lbl_1_data_15C798[];
extern void OriginalTeamMenu_Create(void *);
extern void OriginalTeamMenu_Destroy(void *, int);
extern void StrategyMenu_Release(void);
extern void *SeasonOriginalTeamMenu_Create(void *);
extern void Memory_Delete(void *);
extern void PreMatchMenu_Release(void);
extern u8 *gGameState;
void *ModeMatch_Get(void);
int ModeMatch_HasWinner(void *);
extern void PreMatchMenu_Init(void *);
extern void Match_SetStadium(s32);
extern s32 SeasonOptions_IsConditionHidden(void);
extern void fn_1_7B450(s32);
extern void Match_SetOptionPreset(s32, u32);
extern s32 PreMatchMenu_GetFlags(void *);
extern void PreMatchMenu_SetPresetIconVisible(s32, s32);
extern void PreMatchMenu_BuildHelp(void *);
extern void Screen_AddHelpButton(void *, s32, s32);
extern void DayTasks_IsBusy(void *);
extern void *DayTasks_Create(void *);
extern u8 lbl_1_data_15DC58[];
extern s32 SeasonMessageList_IsEmpty(void *);
extern void *SeasonMessageList_GetFront(void *);
extern void QueuedMessage_GetId(void);
extern s32 fn_1_67CAFC();
extern void MessageQueue_RemoveFirst(void *);
extern void SeasonMessageList_Begin(void *, void *);
extern void SeasonMessageListIter_Get(void *);
extern void SeasonMessageListIter_Next(void *);
extern void SeasonMessageList_End(void *, void *);
extern s32 SeasonMessageListIter_NotEqual(void *, void *);
#pragma cplusplus on
struct V67CDD0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void *vf2C(); };
struct VObj674E54 { virtual void vf08(int); };
struct VObj676B78 { virtual void vf08(int); };
struct VObj65CF58 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(void *); };
struct Tbl159A28 { s32 unk0; s32 rosterPanelPos; s32 playerListPos; s32 unkC; s32 buttonPos[2]; };
struct Scr65CF58 { u8 pad0[0x30AC]; void *buttons[2]; VObj65CF58 *playerList; void *messageWindow; void *cursorFrame; void *rosterPanel; };
struct VObj64AA14 { virtual void vf08(); virtual void vf0C(int, float); virtual void vf10(); virtual void vf14(); virtual void vf18(int); virtual void vf1C(); virtual void vf20(); virtual void vf24(); };
class VObj676D0C {
public:
    virtual ~VObj676D0C();
};
struct VObj65FC80 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); };
struct VObj675E54 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); };
struct DCF0Obj {
    virtual void vf08(int);
    DCF0Obj *next;
    DCF0Obj *prev;
};
#pragma cplusplus reset
extern void Panel_SetOuterWidth(void *, f32);
int SeasonPitcherConditionList_Append(void *);
void SeasonPitcherConditionList_InitEntry(void *);
int SeasonPitcherConditionList_AppendToStorage(void *, void *);
struct T56E710 { s32 a, b, c; };
struct TT56E710 { struct T56E710 t[5]; };
extern struct TT56E710 lbl_1_rodata_406A0;
extern void SeasonSystemMenu_InstallStepMethod(void *, void *);
struct T555A84 { s32 a, b, c; };
struct TT555A84 { struct T555A84 t[4]; };
extern struct TT555A84 states_66D984;
extern struct TT555A84 lbl_1_rodata_40810;
extern u32 lbl_1_data_15B260;
extern u8 lbl_1_data_15B278[240];
extern void FaderHolder_Init(int *, int);
struct Rod8_67D { u32 a, b; };
extern struct Rod8_67D lbl_1_rodata_40D70;
extern struct Rod12 lbl_1_data_15DC88;
extern u8 lbl_1_data_15DCB8[96];
extern void InsertPanel_GetParent(void);
extern void *Window_New(void);
extern void WindowHolder_Set(void *, void *);
extern void *WindowHolder_Access(void *);
extern void Pane_SetRoot(void *, int);
struct Unk677 { s32 v[2]; };
#pragma cplusplus on
struct VObj67781C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(int);
};
struct Obj67781C {
    char pad0[0x2BA8];
    VObj67781C *a2BA8;
    VObj67781C *a2BAC;
};
#pragma cplusplus reset
extern struct Unk677 lbl_1_rodata_40CA8;
extern void *FinanceReportTitle_New(void *, s32);
extern void *fn_1_699A2C(void *, s32);
extern void Window_AddText(void *, int, u32, int, int);
extern void *Fader_Create(void *);
struct Rod12 { u32 a, b, c; };
void SeasonRosterCheckMenu_StartRosterCheck(void *);
extern struct Rod12 lbl_1_data_15A6EC;
typedef struct Unk556F1C_Entry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk556F1C_Entry;
typedef struct Unk556F1C_Table {
    Unk556F1C_Entry e[6];
} Unk556F1C_Table;
extern Unk556F1C_Table lbl_1_rodata_3FC28;
extern u8 lbl_1_rodata_3FC10[];
void DraftMenu_InstallStepMethod(void *, Unk556F1C_Entry *);
typedef struct Unk65683C_Table { Unk556F1C_Entry e[8]; } Unk65683C_Table;
extern void *const lbl_1_rodata_40090[];
extern Unk556F1C_Table lbl_1_rodata_3FE68;
void FreeAgentMenu_InstallStepMethod(void *__restrict, void *__restrict);
extern void OfficeMenu_InstallStepMethod(void *, Unk556F1C_Entry *);
s32 PassingPicture_IsMoving(void *);
void DraftBoard_RunPick(void *);
s32 Contract_GetSalary(u32);
extern void FreeAgentMenu_CopySavedOfferRows(void *, void *);
extern void FreeAgentMenu_RefreshTotals(void *);
extern void RosterRow_Copy(void *, void *);
extern void Menu_SetButtonDisabled(void *, int);
void SeasonOptionsMenu_SetState(void *, s32);
typedef struct { char b[0x6C]; } Blk6C;
typedef struct Blk6C3 { Blk6C a, b, c; } Blk6C3;
extern u8 lbl_1_data_15E094[12];
extern u8 lbl_1_data_15A04C[];
extern u32 lbl_1_data_15B368[][2];
extern void Pane_SetPos(void *, void *);
void *PictureHolder_Access(void *);
typedef struct { char b[0x20]; } Blk20;
extern void Awards_GetWinner(Blk20 *, int, int);
extern void *PlayerRowHolder_Get(void *);
extern void PlayerNameCard_ShowRecord(void *, Blk20 *);
void *Pane_GetPos(void);
void *HelpBoxHolder_Access(void *);
void *SeasonSetup_Get(void);
void SpringCamp_SetSite(void *, s32);
u8 *SeasonSetup_GetExpansionChoice(void *arg0);
s32 Season_GetPlaceRecord(s32);
extern void *Text_GetSeasonText(s32, s32);
extern void HelpBox_SetText(void *, void *);
extern struct Rod12 lbl_1_data_15A028;
extern u8 lbl_1_data_15E07C[12];
u8 *ExpansionPositionList_GetAt(void *, int);
void ExpansionPositionList_SwapAt(void *, int, int);
void ExpansionPositionList_CopyEntry(void *, void *);
s32 PageArrows_GetPreviousIndex(s32);
void MonthTitle_Show(s32, s32);
extern void* lbl_1_bss_22930[];
extern void *Screen_GetTransitions(void *);
struct Tbl659870 { s32 a[3]; };
extern __declspec(section ".rodata") s32 lbl_1_rodata_40178[];
s32 Season_GetMonth(void);
s32 Season_GetYearIndex(void);
void YearTitle_Show(s32, s32);
void FinanceDisplay_ShowMonthlyReports(void *, s32, s32);
#pragma cplusplus on
struct VObj65E8F8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual int vf3C();
};
struct Obj65E8F8 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8();
    char pad[0x2B94];
    VObj65E8F8 *a2B98;
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj6778EC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(int);
};
struct Obj6778EC {
    char pad0[0x2BA8];
    VObj6778EC *a2BA8;
    char pad2BAC[4];
    void *a2BB0[10];
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj659A94 { char pad0[0x2BE8]; void (Obj659A94::*m2BE8)(); };
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
struct VObj659AD0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48();
};
struct Obj659AD0 : Obj65E8F8 {
    char pad2B9C[0x2BA8 - 0x2B9C];
    VObj659AD0 *a2BA8[2];
    char pad2BB0[0x2BE4 - 0x2BB0];
    s32 i2BE4;
};
struct VObj659BE4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct Obj659BE4 {
    char pad0[0x2BA8];
    void *a2BA8[2];
    VObj659BE4 *a2BB0[2];
    char pad2BB8[0x2BE4 - 0x2BB8];
    s32 i2BE4;
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj661704Base {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4();
};
struct Obj661704 : Obj661704Base {
    char pad[0x2B94];
    void *rosterCheck;
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj6555C0 { virtual ~VObj6555C0(); };
#pragma cplusplus reset
extern void *lbl_1_data_1589D4[];
#pragma cplusplus on
struct Obj6567E4 { char pad0[0x2B9C]; void (Obj6567E4::*m2B9C)(); };
#pragma cplusplus reset
typedef struct { s32 a, b, c; } Unk67F310_vec;
extern Unk67F310_vec lbl_1_data_15DE44;
#pragma cplusplus on
struct Obj65E390 { char pad0[0x2E1C]; void (Obj65E390::*m2E1C)(); };
struct Obj6617F4 { char pad0[0x2B9C]; void (Obj6617F4::*m2B9C)(); };
struct Obj67F204 { char pad0[0x170]; void (Obj67F204::*m170)(); VObj6555C0 *p17C; VObj6555C0 *p180; };
#pragma cplusplus reset
extern void *SeasonRosterCheckMenu_Create(void *);
extern void *SeasonMatchPointsMenu_Create(void *);
extern u8 lbl_1_data_15A3B0[256];
extern u32 lbl_1_data_15A398[3];
extern u8 lbl_1_data_15A720[248];
extern u32 lbl_1_data_15A6E0[3];
extern void SeasonScreen_Init(void *);
extern void *RosterCheck_New(void *);
extern void fn_1_16070(void *, s32);
extern void fn_1_CC7C8(void *, s32);
#pragma cplusplus on
class Unk64F690 {
public:
    char pad[0x2C74];
    void (Unk64F690::*cb)();
};
#pragma cplusplus reset
#pragma cplusplus on
class Unk652C3C {
public:
    char pad[0x2BA8];
    void (Unk652C3C::*cb)();
};
#pragma cplusplus reset
extern void DayGamesMenu_Update(void *);
extern MenuCallback lbl_1_data_158678[];
extern void *lbl_1_data_158650[];
extern void *SeasonSetupNameSearchMenu_Create(void *);
extern void SeasonPlayerSearchMenu_OpenNameFilter(void *);
extern void SeasonPlayerSearchMenu_OpenAbilityFilters(void *);
extern s32 SeasonPlayerSearchMenu_OpenSearchResults(void *, s32);
void* fn_1_E4D1C();
extern void *RosterPlan_GetShared(void);
extern void RosterPlan_DestroyShared(void);
extern void *WinterFreeAgents_Get(void);
extern void WinterFreeAgents_EndDay(void);
extern void WinterFreeAgents_Free(void);
extern void RosterRowList_Destroy(void *, s32);
extern u8 lbl_1_data_157DC0[424];
extern s32 SeasonPicture_GetFile(s32);
extern const s32 lbl_1_rodata_3FFD8[];
extern void SeasonMatchEntryBaseMenu_Build(void *);
extern void DayGamesMenu_SetAutoLeave(void *, int);
extern s32 fn_1_CC724(void *);
extern void *SeasonPicture_New(void *, int);
extern void SeasonPicture_SetKind(void *, int, void *);
extern void fn_1_5EDA00(void *);
extern void SeasonPicture_SetVisible(void *, int);
extern int Season_IsAllStarDay(void);
extern void SeasonSceneAudio_FadeOutMusic(void);
extern void LineupBackup_Free(void);
extern u32 Season_GetPlayStyle(void);
extern void *Season_GetCalendar(void);
#pragma cplusplus on
struct VObj652B {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(int, int);
};
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct VObj64C {
    virtual ~VObj64C();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj65D {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" VObj65D *CursorFrameHolder_Access(void *);
#pragma cplusplus reset
extern void CursorFrameHolder_Destroy(void *, int);
extern void HelpBoxHolder_Destroy(void *, int);
extern void PictureHolder_Destroy(void *, int);
extern void SeasonMessagePanelHolder_Destroy(void *, int);
extern void MenuButtonHolder_Destroy(void);
extern void SeasonScreen_Build(void *);
extern s32 lbl_1_data_157F6C;
extern s32 lbl_1_data_157F68;
extern void FreeAgentMenu_BuildSigningControls(void *);
extern void FreeAgentMenu_BuildRosterTabs(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Screen_AddTitleAt(void *, f32, f32, int, int);
extern u8 *SeasonTradeState_GetSearch(void);
extern u16 PlayerSearch_GetChosenPlayer(u8 *);
extern MenuCallback lbl_1_data_159A40[];

extern s32 SeasonSceneAudio_TryPlayHomeMusic(void *);
extern void SeasonScreen_UpdateSceneAudio(void *);
extern void SeasonTabbedReportMenu_Refresh(void *);
extern void MatchBonusList_StartBars(void *);
extern void fn_1_6A3858(void *);
extern s32 MatchBonusList_AreBarsDone(void *);
extern void MatchBonusList_FinishBars(void *);
extern void MatchBonusList_ShowLevelChanges(void *);
extern void TabbedScrollList_SetHeaderActive(void *, s32);
extern void MatchBonusList_StartEffects(void *);
extern void *PointsTotalHolder_Access(void *);
extern void MatchBonusTotal_StartCount(void);
extern u8 lbl_1_data_15C6A8[16];
extern void PitcherRoleMap_InitTree(void *);
extern void PitcherRoleMap_ClearRecords(void *);
extern s32 PitcherRoleMap_DestroyTree(s32, int);
extern void PitcherRoleMenu_Release(void);
extern void Memory_Delete(void *);
typedef struct { s32 a, b, c; } Unk15A3A4;
typedef struct { char pad[0x2B98]; void *obj; int unk; Unk15A3A4 d; char pad2[4]; } Unk65EF4C;
extern s32 lbl_1_data_15A3A4[3];
#pragma cplusplus on
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
struct L66B0_Obj { char pad0[0x3204]; VObjC0 *m3204; };
#pragma cplusplus reset
void fn_1_DA864(void *, void *);
typedef struct Unk2B200 { s32 a; s32 b; } Unk2B200;
void InsertPanel_LoadFiles(void *, Unk2B200 *);
extern Unk2B200 lbl_1_rodata_40F70;
void InsertPanel_SetStepDone(void *arg0, s32 arg1);
extern u8 lbl_1_data_15CEC4[12];
extern u8 lbl_1_data_15CDC0[260];
void PitcherMenu_Create(void *);
void *SeasonPitcherConditionList_Init(void *);
void *SeasonPitcherConditionList_InitStorage(void *);
void *SeasonPitcherMenu_Create(void *);
void PitcherMenu_Destroy(void *, s32);
#pragma cplusplus on
struct VObj67D {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual int vf1C(); virtual void vf20(); virtual void vf24();
    virtual int vf28();
};
#pragma cplusplus reset
extern struct VObj67D *FaderHolder_Get(void *);
extern void InsertPanel_Update(void *);
extern void __ptmf_scall(void *, void *);
#pragma cplusplus on
struct V6813 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct V681168Node { virtual ~V681168Node(); virtual void vf0C(); virtual void vf10(s32); };
struct V681168Ref { virtual void vf08(); };
struct V681168Anim { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~V681168Anim(); };
struct Obj681168 { char pad0[0xE0]; V681168Node *m0E0; V681168Node *m0E4; V681168Anim *m0E8; };
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
extern Obj6813Fn lbl_1_data_15DF30[];
#pragma cplusplus reset
extern void Pane_Draw(void *);
extern void Node_SetVisible(void *, s32);
struct S67D17C { s32 a; s32 b; s32 c; };
extern struct S67D17C lbl_1_data_15DC94;
extern Unk2B200 lbl_1_rodata_40D78;
extern f32 lbl_1_rodata_40D80;
extern f32 lbl_1_rodata_40D84;
extern struct S67D17C lbl_1_data_15DCA0;
extern s32 WindowHolder_Get(void *);
#pragma cplusplus on
struct VObj67DB {
    virtual void vf08(); virtual void vf0C(s32, f32); virtual void vf10(); virtual void vf14();
    virtual void vf18(s32); virtual int vf1C(); virtual void vf20(); virtual void vf24();
};
#pragma cplusplus reset
s32 OfficeHeader_SetPayroll(void *arg0);
void* fn_1_3041EC(void);
u32 SeasonOptions_ReadControlSlot2Field(void *p);
u32 SeasonOptions_ReadControlSlot3Field(void *p);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;
typedef struct Unk54CB10Tbl { Unk54CB10 e[3]; } Unk54CB10Tbl;

typedef struct N673 { s32 unk0[4]; s32 color; struct N673 *parent; struct N673 *left; struct N673 *right; } N673;
typedef struct T673 { N673 *root; s32 unk4; s32 cmp; } T673;
extern int NumberTree_IsLess(void *, void *, void *);
typedef struct S673A { N673 *a; N673 *b; N673 *c; } S673A;
typedef struct S673B { N673 *w; N673 *x; N673 *y; N673 *z; } S673B;
extern S673A lbl_1_bss_228F0;
extern S673B lbl_1_bss_22900;
extern void LineupSnapshotMap_RebalanceAfterInsert(T673 *, N673 *);
extern void LineupSnapshotMap_MarkNewTreeEntry(T673 *, N673 *);
void *Memory_NewInHeap(s32, s32);
void *LineupSnapshotMap_InitTreeEntry(void *, void *, void *, s32, s32, s32, s32);
void *TalkLog_Get(void);
void *Season_GetUserTeam(void);
extern void *SeasonBattingOrderMenu_Create(void *);
void *OutgoingTradeMenu_Create(void *);
void TradeOffer_SetPending(s32, s32);
void *SeasonTradeState_Get(void);
extern void *SeasonTradeState_GetSelectedTeam(void *);
extern void *Season_GetTeamLogoFile(void *, s32);
extern u8 screenFiles670AA8[12];
void SeasonTradeState_SetRosterSelection(void *, s32);
void SeasonTradeState_SetRosterSnapshot(void *, void *);
void SeasonFieldViewMenu_SetPracticeStep(void *, s32);
u8 SeasonPracticeMenu_IsKindOpen(u8 *);
void SeasonFieldViewMenu_SavePractice(void *);
void SeasonFieldViewMenu_FillPracticeRoster(void *);
void SeasonPracticeBoard_Reset(void *);
void SeasonPracticeScene_SetModelsVisible(void *, s32);
void *SeasonPracticePlayerList_GetScene(u8 *);
s32 YesNoWindow_IsWaiting(s32);
s32 YesNoWindow_ReadAnswer(s32);
void CursorFrame_SetStill(s32, s32);
void TradeProposalMenu_SetStep(void *, s32);
s32 ListCursor_GetIndex(void *);
s32 TradeProposalMenu_IsPlayerOfferSlot(void *, s32);
s32 PageArrows_GetIndex(s32);
extern void TalkLog_SetEnabled(void *, s32);
extern void Screen_SetState(void *, int);
void SeasonScreen_RequestExtraFile(void *, s32);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
extern void TextWindow_SetVisible(void *, s32);
extern void TalkLog_SetActive(void *, s32);
extern void *Season_GetTeamStadium(void *);
extern s32 OfficeStadiumPicture_GetStadiumFile();
extern s32 OfficeStadiumPicture_GetCurrentTierFile(void);
extern void Scene_AddFile(void *, s32);
extern void Season_GetUserPlace(void *, void *);
extern void Season_FindTodaysRival(void *, void *);
extern void OfficeMenu_BuildOfficeControls(void *);
extern void OfficeMenu_RequestPanels(u8 *, u32);
extern void OfficeMenu_ApplyPanelRequests(u8 *);
extern s32 YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void fn_1_4C488(s32, s32);
extern s32 CandidateList_GetSelectedIndex(void *);
extern void CandidateList_SetCursorStill();
extern void *PlayerTable_GetById(u32);
extern u8 PackedPlayer_GetMainPosition(void *);
/* What DraftScoutingText_EvaluatePlayer finds out about a player's abilities. */
typedef struct AbilityReview {
    s32 score;
    s32 flags;
    u8 position;
    s32 lowStat;
    s32 lowRank;
    s32 highStat;
    s32 highRank;
} AbilityReview;
extern void OfferDialog_ShowPlayer(void *, void *);
extern s32 Roster_GetTeamSize(void *, s32);
extern void Trade_SwapPlayers(void *, void *, u16, s32, u16, s32);
extern void *Roster_GetManager(void);
extern s32 Roster_FindPlayer(void *, u32);
extern void OfficeMenu_ChangePanel(void *);
extern void OfficeMenu_SetStep(void *, s32);
extern void OfficeMenu_RemoveDateDisplay(u8 *);
extern void OfficeMenu_RemoveCalendarPanel(u8 *);
extern void OfficeMenu_RemoveSecretary(u8 *);
extern void OfficeMenu_RemoveScheduleDisplay(u8 *);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
typedef struct Vt65728C {
    void *pad[10];
    s32 (*vf28)(void *);
} Vt65728C;
typedef struct Obj65728C {
    Vt65728C *vt;
} Obj65728C;
extern const s32 lbl_1_rodata_40068[];
typedef struct Unk6566CC { u8 pad[0x2BE0]; s32 a; s32 b; s32 c; s32 d; s32 pad2; s32 pad3; s32 e; } Unk6566CC;
typedef struct { u16 a; u8 b; u8 c; } S4;
typedef struct UnkBits6522 { u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 b4 : 1; u32 rest : 27; } UnkBits6522;

extern u8 lbl_1_data_15DDD0[];
extern void RosterList_GetPlayers(void *);
extern void RosterList_GetPlayerIds(void *);
extern void RosterList_GetCount(void *);
extern void fn_1_6C72F8(void);
extern void SeasonTravelDayAdvance_Create(void);
extern void SeasonBracket_New(void);
extern void *FinanceDisplayHolder_Destroy(void *, int);
extern void CursorFrameHolder_InitNull(void);
extern void **Season_GetTeamList();
extern s32 Season_IsPreseason();
extern void *TravelMap_New(void *, void *, int, int);
extern void SeasonOptionsRowHolder_InitNull(void *);
extern void MenuButtonHolder_InitNull(void);
extern void YesNoWindowHolder_Init(void *, int);
extern void HelpBoxHolder_Init(void *, int);
extern void SeasonOptionsTabHolder_Init(int *, int);
extern MenuCallback lbl_1_data_15845C[];
extern void PlaceNumberHolder_Destroy(void);
extern void TeamNameHolder_Destroy(void);
extern void SeasonTeamCellHolder_Destroy(void);
extern void NumberTextHolder_Destroy(void *, int);
extern void WindowHolder_Destroy(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void EventPanel_Destroy(void *, int);
extern void EventPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void WindowHolder_Init(void *, int);
extern void NumberTextHolder_Init(void *, int);
extern void *SeasonPreviousMonthFinance_Init();
extern void FinanceDisplayHolder_InitNull(void *);
extern u8 DreamDraftTeam_CountFieldersInGroup(void *, int);
extern u8 DreamDraftTeam_CountPitchersInGroup(void *, int);
extern s32 SeasonDataBase_IsReady(void);
extern void SeasonDataBase_RunSetup(void *, int);
extern void *Season_CountTeams(void);
extern void SeasonGrowthMenu_ShowSelectedPlayer(void *, s32);
extern int GrowthResultList_ReadCount(int *);
extern void GrowthResultList_SetPosition(void *, s32, s32);
extern u8 lbl_1_rodata_40930[];
#pragma cplusplus on
struct VObj64B {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj653 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1C();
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
    virtual void vf50(s32, s32);
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj168 {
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
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10C();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();
    virtual void vf11C();
    virtual void vf120();
    virtual void vf124();
    virtual void vf128();
    virtual void vf12C();
    virtual void vf130();
    virtual void vf134();
    virtual void vf138();
    virtual void vf13C();
    virtual void vf140();
    virtual void vf144();
    virtual void vf148();
    virtual void vf14C();
    virtual void vf150();
    virtual void vf154();
    virtual void vf158();
    virtual void vf15C();
    virtual void vf160();
    virtual void vf164();
    virtual void vf168(s32);
};
struct Obj67C9DC {
    char pad[0x64];
    VObj168 *tgt;
};
#pragma cplusplus reset
extern s32 Script_GetArg(void *, s32);
void* SeasonMessage_GetQueue(void);
extern s32 Finance_GetMoney(void);
typedef struct Unk6675DCEntry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk6675DCEntry;
typedef struct Unk6675DC {
    Unk6675DCEntry e[12];
} Unk6675DC;
extern Unk6675DC lbl_1_rodata_40890;
void DreamDraftMenu_CopyStep(void *, Unk6675DCEntry *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern u8 lbl_1_data_1572F8[312];
void *DraftRosterSummaryMenu_Create(void *);
extern void *memset(void *, int, unsigned long);
void *DreamDraftMenu_Create(void *);
int fn_1_62FAF8(void *);
void fn_1_17308(void *);
void UniformView_Show(void *, s32);
void *ModelFiles_Get(void);
void Model_LoadFiles(void *, s32);
extern u8 packs64B39C[16];
void SeasonCharacter_SetFace(void *, s32);
void OfficeBalloon_SetPictureSet(void *, s32);
s32 SeasonMovingCharacter_GetPlace(void *);
s32 SeasonMovingCharacter_IsMoving(void *);
void SeasonIntro_SyncMessageWithPanel(u8 *arg0, s32 arg1);
typedef struct Unk55CDA8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk55CDA8;

typedef struct D8008_Node {
    u8 pad0[0x8];
    struct D8008_Node *unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;
typedef struct Node_682 Node_682;
#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))
void GrowthValuesTree_Rebalance(void *, void *);
void GrowthValuesTree_SplitNode(u8 **, u8 *);
Node_682 *GrowthValuesTree_InitNode(Node_682 *, const u16 *, s32, s32, Node_682 *, Node_682 *, Node_682 *);
void *GrowthValues_Clear(void *);
void GrowthReviewMap_SetDisplayPosition(int *, int);
D8008_Node *GrowthReviewMap_FindFirstTreeEntry(D8008_Tree *);

typedef struct Unk85028Node {
    u8 pad0[4];
    s32 unk4;
    struct Unk85028Node *unk8;
    struct Unk85028Node *unkC;
    struct Unk85028Node *unk10;
} Unk85028Node;
typedef struct {
    Unk85028Node *root;
    s32 unk4;
    s32 cmp;
} Unk85028Tree;

extern u8 lbl_1_data_15B468[240];
extern u8 lbl_1_data_157928[208];
extern void CreditsScreen_Create(void*);
extern u8 lbl_1_data_157810[280];
extern void *ArrangeExport_Create(void *);
extern u8 lbl_1_data_15ADC8[280];
extern void LevelsMenu_Create(void *);
extern void PictureHolder_InitNull(void *);
extern void* lbl_1_data_15DD18[14];
extern void MessageQueue_Create(void*);
extern u8 lbl_1_data_15C6B8[224];
extern s32 StrategyMenu_Create(s32);
extern u8 lbl_1_data_15BDF0[264];
extern void *TradeProposalMenu_Create(void*);
extern u8 lbl_1_data_15B150[272];
extern void SkipDaysMenu_Create(void*);
extern u8 lbl_1_data_15A170[296];
extern void PlayoffSkipMenu_Create(void*);
extern u8 lbl_1_data_159F00[296];
extern void* PlayoffDayMenu_Create(void*);
extern MenuCallback lbl_1_data_159568[];
extern void SeasonNameSearchMenu_Create(void*);
extern MenuCallback lbl_1_data_1590A0[];
extern void *SeasonOptionsMenu_Create(void*);
extern void SeasonOptionsMenu_ApplySettings(void *);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);
extern void *SeasonOptionsTabHolder_Get(void *);
extern void *SeasonOptionsRowHolder_Get(void *);
extern void OptionsRow_SetLockIndicator(void *, s32);
extern s32 Season_CanChangeOptions(void *);
extern void *Season_GetCalendar(void);
extern void Screen_Update(void *);
extern s32 Input_IsRumbleEnabled(s32);
extern MenuCallback lbl_1_data_159380[60];
extern void AbilitySearchMenu_Create(void*);
extern u8 lbl_1_data_159E08[248];
extern void BracketMenu_Create(void*);
extern MenuCallback lbl_1_data_159940[];
extern void PointsScreen_Create(void*);
extern MenuCallback lbl_1_data_1588D8[];
extern void SeasonScreen_Create(void*);
extern u8 lbl_1_data_15ABA0[];
extern MenuCallback lbl_1_data_158558[];
extern void DayGamesMenu_Create(void*);
extern MenuCallback lbl_1_data_159660[];
extern void PlayerSearchResultsMenu_Create(void*);
void* SeasonOptions_GetData(void);
extern void MatchOptionsMenu_Create(void*);
extern u8 lbl_1_data_15C880[];
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;
Unk8003E330* SeasonSearchResultsMenu_Create(Unk8003E330* arg0);
void SeasonMessagePanelHolder_Init(int* arg0, int arg1);
void ReleaseMenu_RefreshReleaseRows(void *);
extern void *MenuButtonHolder_Access(void *);
extern void Menu_SetButtonDisabled(void *, int);
extern void SeasonTurnMenu_SetButtonFocus(void *, int);
extern void CursorFrame_SetSizeKind(void *, int);
#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset
extern u8 lbl_1_data_157CB0[];
extern void *GrowthPanel_New(void);
void *Screen_GetLayer(void *, int);
#pragma cplusplus on
extern "C" s32 TeamPlayerScrollList_GetSelectedPlayer(u8 *);
struct VObj64D0 { virtual ~VObj64D0(); };
struct VObj64C0 {
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(u16);
};
struct VObj64C404 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual s32 vf54(s32);
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual s32 vfF4();
    virtual void vfF8(s32);
};
extern "C" s32 GrowthPanel_IsSliding(void *);
extern "C" s32 SeasonGrowthMenu_HandleCardInput(void *);
extern "C" s32 SeasonGrowthMenu_HandlePageInput(u8 *);
#pragma cplusplus reset
void LineupSnapshotMap_CopyKeyedValue(void *, void *, void *);
void *SeasonPitcherRoleMenu_Create(void *);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
extern Unk8003E330 *SeasonSetupSearchResultsMenu_Create(Unk8003E330 *);
extern Unk8003E330 *SeasonFormationMenu_Create(Unk8003E330 *, s32);
extern void *SeasonCreatedPlayerMenu_Create(void *);
extern void SeasonRegisterRoster_DeleteReplaced(void *);
extern void SeasonRegisterRoster_SaveToFreeAgents(void *);
extern void SeasonRegisterRoster_SaveToTeam(void *, s32);
extern void *SeasonPointsScreen_Create(void *);
extern MenuCallback lbl_1_data_159850[];
extern void TalkScreen_Create(void *);
extern s32 SeasonCharacter_GetFileList(void);
extern u8 lbl_1_data_157A1C[420];
extern u8 lbl_1_rodata_3FD10[28];
Unk8003E330 *fn_1_64A2B0(Unk8003E330 *);
Unk8003E330 *SeasonIntro_Create(Unk8003E330 *);

extern void SeasonScreen_Destroy(void*, int);
extern void Memory_Delete(void*);
int Draft_Get(void);
int Draft_GetBoard(int);
int Draft_HasNotStarted(int);
int Draft_AreProspectsReady(int);
int SeasonScreen_AreFilesReady(void);
void PassingPicture_Start(void *);
void DraftMenu_BuildDraftBoard(void *);
void DraftMenu_FillCurrentRound(void *);
extern u32 lbl_1_data_157038;
#pragma cplusplus on

/* split prep (SeasonOptionsMenu_Create): */
void* SeasonGrowthMenu_Destroy(void* arg0, int arg1);
void SeasonGrowthMenu_RequestFiles(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
extern "C" void Screen_AddTitle(void *, s32, u32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern u32 lbl_1_data_157048[2];
extern u32 lbl_1_data_157050[2];
extern "C" void Window_AddPictureArray(void *, int, void *, int, int, void *);
extern "C" s32 Draft_GetPickInRound(void);

#pragma cplusplus reset

extern void fn_1_17308(void *);
extern void DraftRosterSummaryMenu_BuildSummaryControls(void *);
extern void DreamDraftResultsMenu_FillPickSummary(void *);
extern void DraftRosterSummaryMenu_SetStep(void *, s32);
extern u32 background647;
extern void DraftBoard_SetPromptPressed(void *, s32);

extern u8 lbl_1_rodata_3FC80[32];

#pragma cplusplus on

#pragma cplusplus reset

extern Unk55CDA8 lbl_1_rodata_3FC8C[1];
void DraftRosterSummaryMenu_SetStep(void *, s32);
void DraftRosterSummaryMenu_InstallStepMethod(void *, Unk55CDA8);

_1_649724(void *, Unk54CB10);
extern u8 files648784[];
extern void *TodayParkPicture_AddFile(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset
void SeasonTextRollPostseasonHolder_Init(int* arg0, int arg1);
void SeasonTextRollAwardsHolder_Init(int* arg0, int arg1);
void SeasonTextRollLeadersHolder_Init(int* arg0, int arg1);
void SeasonTextRollDivisionHolder_Init(int* arg0, int arg1);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Picture_AddEmpty(void *);
extern "C" void *PictureHolder_Get(void *);
extern "C" void ParkPicture_Load(void *, void *, int);
extern "C" VObjDel649A74 *ScreenShade_Add(void *);
extern "C" VT64AAFC *SeasonTextRollShadeHolder_Get(void *);
extern "C" void *Node_AddChild(void *);
extern "C" void NodeHolder_Set(void *, void *);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void Pane_SetClipping(void *, int);
extern "C" void Pane_SetTreeRect(void *, void *);
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern "C" void Window_SetImmediateDraw(void *, int);
extern "C" void Window_AddPictureAtXY(void *, s32, s32, s16, s16);
extern "C" void Window_FlushBatch(void *);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *PaletteWindow_New(void *);
extern "C" void PaletteWindowHolder_Set(void *, void *);
extern "C" void *PaletteWindowHolder_Access(void *);
extern "C" void PaletteWindow_SetPalette(void *, s32, s32);
extern "C" void *SeasonTextRollDivisionHolder_Get(void *);
extern "C" void Pane_AddY(void *, f32);
extern "C" void SeasonDivisionPanel_FillDivisionStandings(void *, s32, s32);
extern "C" Obj661704Base *SeasonTextRollLeadersPanel_New(void *);
extern "C" Obj661704Base *SeasonTextRollPostseasonPanel_New(void *);
extern "C" void *SeasonTextRollAwardsPanel_New(void *);
extern "C" void SeasonTextRollAwardsPanel_Fill(u8 *, int);
extern "C" void SeasonTextRollLeadersHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonTextRollAwardsHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonTextRollPostseasonHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void *SeasonTextRollLeadersHolder_Get(void *);
extern "C" void *SeasonTextRollAwardsHolder_Get(void *);
extern "C" void *SeasonTextRollPostseasonHolder_Get(void *);
extern "C" void SeasonTextRollLeadersPanel_Fill(void *, int);
extern "C" void SeasonTextRollPostseasonPanel_FillRound(void *, int);
extern "C" s32 SeasonTextRollLeadersPanel_GetHeight(void *);
extern "C" s32 SeasonTextRollAwardsPanel_GetHeight(void *);
extern "C" s32 SeasonTextRollPostseasonPanel_GetHeight(void *);
extern "C" void SeasonTextRoll_SetStep(void *, int);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void Window_AddTextAtXY(void *, s32, s32, s16, s16);
extern "C" void *PlayerNameCard_New(void *);
extern "C" void PlayerRowHolder_Set(void *, void *);
extern "C" void PlayerNameCard_PlacePartsAt(void *, u8 *, void *);
extern "C" Blk20 *AllStar_GetMvp(void);
extern "C" Blk20 *Postseason_GetMvp(void);
extern "C" void Pane_CalcTreeScreenRect(void *, void *);
extern "C" void Math_CopyVec4(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void* SeasonSystemMenu_Destroy(void*, int);

Unk8003E330* SeasonExportSlotMenu_Create(Unk8003E330* arg0);
Unk8003E330* SeasonArrangeExportMenu_Create(Unk8003E330* arg0);
extern void LevelsMenu_SetExporting(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

Unk8003E330* SeasonExportSlotMenu_Create(Unk8003E330* arg0);
Unk8003E330* SeasonArrangeExportMenu_Create(Unk8003E330* arg0);
extern void LevelsMenu_SetExporting(void *, s32);
extern u8 lbl_1_data_157720[104];
extern void SeasonArrangeSaveMenu_Create(void*);

extern void SeasonArrangeSaveMenu_Destroy(void*, int);

extern void *ArrangeExport_Destroy(void*, int);

extern void ArrangeExport_BuildStep(void *);
extern void LoadingSign_Show(void *);
#pragma cplusplus on
struct VObj661D18;
extern "C" int ArrangeExport_SelectOption(VObj661D18 *);
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void CreditsScreen_Destroy(void*, int);

extern void TalkScreen_Destroy(void*, int);

extern void TalkScreen_Init(void *);
#pragma cplusplus on

extern "C" void TalkScreen_Release(void *);

#pragma cplusplus reset

void *SeasonInserts_New(void *, s32, s32);

extern void *SeasonMessage_Add(void *, void *, void *, void *, void *);

void *SpeechWindows_New(void *);
void SpeechWindows_SetScreen(void *, void *, s32);

extern void *OfficeBalloon_New();

extern void TalkScreen_Update(void *);
extern void TalkScreen_StartEnter(void *);
extern void *SeasonMovingCharacter_New(void *);
extern void SeasonCharacter_SetKindAndFace(void *, s32, s32);
extern void *ExpansionMenu_Create(void *);
#pragma cplusplus on
struct Obj64A8B8 {
    char pad0[0x2BE8]; s32 m2BE8;
};
typedef void (Obj64A8B8::*Obj64A8B8Fn)();
extern Obj64A8B8Fn lbl_1_data_1579F8[];

#pragma cplusplus reset

extern s32 TalkScreen_StepNextMessage(void);
extern void TalkScreen_StepRepeat(void);
extern const f32 lbl_1_rodata_3FD2C;

#pragma cplusplus on

s32 SeasonMovingCharacter_GetPlace(void *);
s32 SeasonMovingCharacter_IsMoving(void *);
void SeasonIntro_SyncMessageWithPanel(u8 *arg0, s32 arg1);

#pragma cplusplus reset

void SeasonCharacter_SetPlace(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

void SeasonMovingCharacter_SlideToPlace(void *, s32);

void SeasonMovingCharacter_SlideToPlaceFast(void *, s32);

s32 SeasonMovingCharacter_FadeIn(void *arg0);
s32 SeasonCharacter_IsEffectPlaying(void *arg0);
s32 SeasonCharacter_StopEffect(void *arg0);
void TalkScreen_RemoveInsertNow(void *arg0);

s32 SeasonMovingCharacter_FadeOut(void *arg0);

void SeasonCharacter_PlayEffect(void *, s32);

extern void* SeasonSceneQueue_GetContext(void);
extern void SeasonSceneQueue_QueueOfficeFollowUp(void*, s32);

void ModelFiles_ReleaseMemory(void);
s32 ModelFiles_HasMemory(void);
void ModelFiles_ReleaseList(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

void fn_1_14348(void *);
void fn_1_17308(void *);
void UniformView_Show(void *, s32);
void *ModelFiles_Get(void);
void Model_LoadFiles(void *, s32);
extern u8 packs64B39C[];
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset

extern void UniformPainter_Destroy(void *, int);
extern void ExpansionMenu_BuildParts(void *);
extern void ExpansionMenu_DrawCursor(void *, int);
void ListCursor_Destroy(void *, int);
void ListCursor_InitLine(void *, int, int, int);
s32 ModelFiles_IsListReady(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 pageModes64B4C8[24];
void ExpansionMenu_CopyStep(void *arg0, Unk435214 arg1);

void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
s32 Input_IsDeletePressed(s32);

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
extern struct Rod12 screenFiles64C;

#pragma cplusplus on

#pragma cplusplus reset
extern void RosterEventReviewMenu_BuildReviewControls(void *);
extern void RosterEventReviewMenu_SetStep(void *, s32);
extern u32 lbl_1_data_157DB0[];
extern void RosterEventReviewMenu_SetListFocus(void *, s32);
extern void RosterEventReviewMenu_FillEventRows(void *, void *);
extern void *TabbedRowList_GetCursor(void *);
extern void *SeasonTeamPicker_GetTeam(void *);
extern s32 TeamPicker_IsMoving(void *);
extern void TeamPicker_SetInactive(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Input_IsRepeating(s32, s32);
int SeasonFieldViewOptionsHolder_Access(int *);
extern void GrowthPanel_MoveLeft(void *);
extern void GrowthPanel_MoveRight(void *);
extern void RosterRowList_Create(void *);
extern void fn_1_5CAC44(void *, void *);
void *RosterEventReviewMenu_Create(u8 *arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_rodata_3FE20[32];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_3FE30[24];
void RosterEventReviewMenu_InstallStepMethod(void *arg0, Unk435214 arg1);
#pragma dont_inline on

#pragma dont_inline reset

extern s32 SeasonTeamPicker_MatchesTeam(void *, s32, s32);
extern void PlayerMoveList_AppendMove(void *, s32, s32);
extern void ScrollList_SetCount(void *, s32, s32);
s32 RosterRowList_GetCount(int *);
void RosterRowList_GetRow(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

int RosterRowList_CountRows(int *);

extern void RosterRowList_Get(void *);

extern void *FreeAgentMenu_Create(void *);

extern u8 lbl_1_rodata_3FE48[32];

#pragma cplusplus on
struct Ptmf64D4E8 {
    char pad[0xC008];
    void (Ptmf64D4E8::*pmf)();
};

#pragma cplusplus reset

#pragma dont_inline on
u8 *FreeAgentMenu_FindHighlightedOfferRow(u8 *);
extern void MessageWindow_SetText(void *, void *, s32);
extern void MessageWindow_Open(void *, s32, s32);

#pragma dont_inline reset

extern s32 RosterRowList_GetCount();
extern s32 Window_IsMoving();
extern void CandidateList_SetCursorStill();
extern void FreeAgentMenu_SetStep();

extern struct VObj64C *OfferDialog_GetRoot(void *);
extern void SlideGroup_Reset(void);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
void RosterRowList_CursorSet(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on

extern struct VObj64C *OfferDialog_GetRoot(void *);
extern void OfferDialog_StartInput(void *);
extern void FreeAgentMenu_SetStep(u8 *, s32);

extern s32 PlayerSearch_GetMode(void);
extern void FreeAgentMenu_ApplyInSeasonSignings(void *);
extern void SeasonTradeState_Close(void);
extern void YesNoWindow_Open(void *, s32, s32);

extern s32 CandidateList_GetSelectedIndex(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetSymbol(void *, s32);
void FreeAgentMenu_SetContractNumbers(void *, s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern u16 CandidateList_GetSelectedId(void *);

extern u16 Contract_GetNextSalary(u16);

extern void WinterFreeAgents_New(void);
extern void fn_1_5F14D4(void);
extern void FreeAgentMarket_ListRows(void *, void *);
extern void RosterSort_SortRows(void *, s32);
void FreeAgentMenu_SaveStagedOfferRows(void *self, void *src);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

Unk8003E330 *SeasonSigningMenu_Create(Unk8003E330 *);

#pragma dont_inline reset

extern u8 lbl_1_data_158180[104];
extern void *FreeAgentMenu_Create(void*);

extern void *FreeAgentMenu_Destroy(void*, int);
#pragma dont_inline on

extern s32 lbl_1_data_15817C;
extern s32 lbl_1_data_158178;

#pragma dont_inline reset

s32 Contract_GetSalary(u32);
void FreeAgentMenu_SetContractNumbers(void *, s32, s32);

void FreeAgentMenu_ShowOffer(void *, s32, s32, s32);

#pragma dont_inline on

/* Starts the Season options screen. */
void *SeasonOptionsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15845C);
    YesNoWindowHolder_Init((u8 *)arg0 + 0x2C70, 0);
    *(s32 *)((u8 *)arg0 + 0x2C80) = -1;
    *(u8 *)((u8 *)arg0 + 0x2DEC) = 0;
    *(s32 *)((u8 *)arg0 + 0x2DF0) = 0;
    __construct_array((u8 *)arg0 + 0x2DF4, CursorFrameHolder_InitNull, CursorFrameHolder_Destroy, 4, 2);
    __construct_array((u8 *)arg0 + 0x2DFC, MenuButtonHolder_InitNull, MenuButtonHolder_Destroy, 4, 2);
    SeasonOptionsTabHolder_Init((int *)((u8 *)arg0 + 0x2E04), 0);
    __construct_array((u8 *)arg0 + 0x2E08, SeasonOptionsRowHolder_InitNull, SeasonOptionsRowHolder_Destroy, 4, 0x12);
    HelpBoxHolder_Init((u8 *)arg0 + 0x2E50, 0);
    memset((u8 *)arg0 + 0x2C84, 0, 0x48);
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
struct VObj64F604 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8();
};
#pragma cplusplus reset
extern void *YesNoWindowHolder_Get(void *);
extern void FreeAgentMenu_CopySavedOfferRows(void *, void *);
extern void FreeAgentMenu_RefreshTotals(void *);
extern void RosterRow_Copy(void *, void *);
extern f32 lbl_1_data_158280[];
void SeasonScreen_Build(void *);
void Screen_AddTitle(void *, s32, u32);
void SeasonOptionsMenu_BuildParts(void *);
void SeasonOptionsMenu_KeepOriginals(void *);
void SeasonOptionsMenu_FillTab(void *);
void SeasonOptionsMenu_ShowHelp(void *, s32);
void SeasonOptionsMenu_RefreshButtons(void *);
void SeasonOptionsMenu_SetState(void *, s32);
void SeasonOptionsMenu_InstallStepMethod(void *, struct Rod12 *);
void SeasonOptionsMenu_MoveCursor(u8 *);
void SeasonOptionsMenu_FinishApplyPrompt(u8 *);
#pragma cplusplus on
/* The options list cursor (scene 0x12D, +0x2DF0): vf38 says whether the row under it changed. */
struct VCursor65015C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual s32 vf38(); };
#pragma cplusplus reset
void SeasonOptionsRowHolder_Init(int *, int);
void SeasonOptionsRowHolder_InitNull(void *arg0) {
    SeasonOptionsRowHolder_Init(arg0, 0);
}

#pragma dont_inline on
/* Cleans up the Season options. */
void *SeasonOptionsMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        HelpBoxHolder_Destroy((u8 *)arg0 + 0x2E50, -1);
        __destroy_arr((u8 *)arg0 + 0x2E08, SeasonOptionsRowHolder_Destroy, 4, 0x12);
        SeasonOptionsTabHolder_Destroy((u8 *)arg0 + 0x2E04, -1);
        __destroy_arr((u8 *)arg0 + 0x2DFC, MenuButtonHolder_Destroy, 4, 2);
        __destroy_arr((u8 *)arg0 + 0x2DF4, CursorFrameHolder_Destroy, 4, 2);
        YesNoWindowHolder_Destroy((u8 *)arg0 + 0x2C70, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
const s32 lbl_1_rodata_3FEB8[] = {0x139, 0};
void fn_1_230268(void *);
/* Loads the Season options screen resources. */
void SeasonOptionsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_3FEB8, 1);
}

/* Builds the Season options screen and shows its first tab. */
void SeasonOptionsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x139, (*(u32 *)lbl_1_data_158280));
    SeasonOptionsMenu_BuildParts(arg0);
    ((struct VObj64F604 *)arg0)->vfF4();
    SeasonOptionsMenu_KeepOriginals(arg0);
    SeasonOptionsMenu_FillTab(arg0);
    SeasonOptionsMenu_ShowHelp(arg0, 1);
    SeasonOptionsMenu_RefreshButtons(arg0);
    SeasonOptionsMenu_SetState(arg0, 0);
}

#pragma cplusplus on
/* One frame of the OPTIONS screen of Season. */
extern "C" void SeasonOptionsMenu_Update(Unk64F690 *arg0) {
    s32 r;
    if (PageArrows_GetIndex((s32)SeasonOptionsTabHolder_Get((u8 *)arg0 + 0x2E04)) == 1) {
        r = Input_IsRumbleEnabled(0) == 0;
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get((u8 *)arg0 + 0x2E48), r);
    }
    Screen_Update(arg0);
    (arg0->*(arg0->cb))();
}
#pragma cplusplus reset

#pragma push
#pragma scheduling 750
/* Confirms the options screen and applies the displayed settings. */
s32 SeasonOptionsMenu_ConfirmAndApply(void *arg0) {
    SeasonScreen_FinishWithSound(arg0, 1, 1);
    SeasonOptionsMenu_ApplySettings(arg0);
    return 1;
}
#pragma pop
__declspec(section ".rodata") struct Rod12 lbl_1_rodata_3FEC0[2] = {
    {0, -1, (u32)SeasonOptionsMenu_MoveCursor},
    {0, -1, (u32)SeasonOptionsMenu_FinishApplyPrompt}
};

#pragma dont_inline on
/* Changes what the Season options screen does in each frame. */
void SeasonOptionsMenu_SetState(void *self, s32 idx) {
    struct Rod12 tbl[2];
    struct Rod12 v;
    *(s32 *)((u8 *)self + 0x2C80) = idx;
    tbl[0] = lbl_1_rodata_3FEC0[0];
    tbl[1] = lbl_1_rodata_3FEC0[1];
    v = tbl[idx];
    SeasonOptionsMenu_InstallStepMethod(self, &v);
}
#pragma dont_inline reset

/* Installs the behavior for the active step of the Season options. */
void SeasonOptionsMenu_InstallStepMethod(void *__restrict self, struct Rod12 *__restrict v) {
    struct Rod12 *__restrict dst = (struct Rod12 *)((u8 *)self + 0x2C74);
    dst->a = v->a;
    dst->b = v->b;
    dst->c = v->c;
}
#pragma cplusplus on
extern "C" void SeasonOptionsMenu_RestoreOriginalValues(OptionsValues *p);
extern "C" s32 Menu_IsButtonDisabled(void *);
extern "C" s32 TabbedScrollList_GetHeaderIndex(s32);
extern "C" s32 OptionRow_GetValue(void *arg0);
extern "C" s32 OptionsRow_PreviousValue(...);
extern "C" void SeasonOptionsMenu_ChangeValue(void *arg0);
struct V64F7E8 { virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual s32 v38(); virtual s32 v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual s32 v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(s32); };
/* Reads the buttons of the Season OPTIONS: changes tab, row and value, accepts or cancels. */
extern "C" void SeasonOptionsMenu_MoveCursor(u8 *self) {
    s32 m = (*(V64F7E8 **)(self + 0x2DF0))->v4c();
    if (m == 4 || m == 2) {
        SeasonOptionsMenu_ShowHelp(self, 1);
    } else if (m == 1) {
        SeasonOptionsMenu_ShowHelp(self, 0);
    } else if ((*(V64F7E8 **)(self + 0x2DF0))->v3c() == 0) {
        if (Input_IsNextTabPressed(0) != 0) {
            ((V64F7E8 *)SeasonOptionsTabHolder_Get(self + 0x2E04))->v48();
            SeasonOptionsMenu_FillTab(self);
        } else if (Input_IsPreviousTabPressed(0) != 0) {
            ((V64F7E8 *)SeasonOptionsTabHolder_Get(self + 0x2E04))->v44();
            SeasonOptionsMenu_FillTab(self);
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(self);
        } else if ((*(V64F7E8 **)(self + 0x2DF0))->v38() != 0) {
            if (Input_IsAcceptPressed(0) != 0) {
                if (((s32 (*)(void *))SeasonOptionsMenu_ChangeValue)(self) != 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                }
            } else if (Input_IsDeletePressed(0) != 0) {
                s32 i = ((u32 (*)(void *))ScrollListBase_GetIndex)(*(void **)(self + 0x2DF0));
                if (((s32 (*)(void *))OptionsRow_PreviousValue)(SeasonOptionsRowHolder_Get(self + 0x2E08 + i * 4)) != 0) {
                    s32 row = ((s32 (*)(void *))PageArrows_GetIndex)(SeasonOptionsTabHolder_Get(self + 0x2E04));
                    s32 v = OptionRow_GetValue(SeasonOptionsRowHolder_Get(self + 0x2E08 + i * 4));
                    ((s32 *)(self + row * 0x48 + 0x2B98))[i] = v;
                    SeasonOptionsMenu_RefreshButtons(self);
                    SeasonOptionsMenu_ShowHelp(self, 0);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                }
            }
        } else {
            s32 n = ((s32 (*)(void *))TabbedScrollList_GetHeaderIndex)(*(void **)(self + 0x2DF0));
            if (n == 0) {
                if (Input_IsAcceptPressed(0) != 0) {
                    CursorFrame_SetStill((s32)CursorFrameHolder_Access(self + 0x2DF4), 1);
                    ((V64F7E8 *)self)->vb8(0);
                } else if (Input_IsCancelPressed(0) != 0) {
                    SeasonScreen_FinishWithSound(self, 0, 1);
                }
            } else if (n == 1) {
                if (Input_IsAcceptPressed(0) != 0) {
                    if (Menu_IsButtonDisabled(MenuButtonHolder_Access(self + 0x2E00)) != 0) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    } else {
                        ((void (*)(void *))SeasonOptionsMenu_RestoreOriginalValues)(self);
                        Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    }
                }
            }
        }
    }
}
#pragma cplusplus reset

/* Reads the choice currently shown in an options row. */
s32 OptionRow_GetValue(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE8);
}

void OptionsRow_NextValue(void *);
void Input_TestRumble(s32);
#pragma push
#pragma dont_inline on
/* Goes on to the next value of the option under the cursor and greys the options that depend on it. */
void SeasonOptionsMenu_ChangeValue(void *arg0) {
    u8 *self = arg0;
    OptionsValues *o = arg0;
    s32 tab;
    s32 row;
    u32 value;
    s32 j;
    s32 i;
    void **widget;
    tab = PageArrows_GetIndex((s32)SeasonOptionsTabHolder_Get(self + 0x2E04));
    row = ScrollListBase_GetIndex(*(s32 *)(self + 0x2DF0));
    if (tab == 1 && (u32)o->cur[tab][row] == 3) {
        for (i = 0; i < 17; i++) {
            o->padBackup[i] = o->cur[tab][i];
        }
    }
    widget = &o->rows[row];
    OptionsRow_NextValue(SeasonOptionsRowHolder_Get(widget));
    o->cur[tab][row] = OptionRow_GetValue(SeasonOptionsRowHolder_Get(widget));
    if (o->linked == 0 && tab == 2) {
        if (row == 3) {
            o->cur[tab][4] = 0;
            OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[4]), o->cur[tab][row] == 0);
            OptionRow_SetValue(SeasonOptionsRowHolder_Get(&o->rows[4]), 0);
            o->cur[tab][5] = 0;
            OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[5]), 1);
            OptionRow_SetValue(SeasonOptionsRowHolder_Get(&o->rows[5]), 0);
        } else if (row == 4) {
            if (OptionRow_IsLocked(SeasonOptionsRowHolder_Get(&o->rows[4])) == 0) {
                o->cur[tab][5] = 0;
                OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[5]), o->cur[tab][row] == 0);
                OptionRow_SetValue(SeasonOptionsRowHolder_Get(&o->rows[5]), 0);
            }
        }
    } else if (tab == 1 && row == 1) {
        for (j = 0; j < 17; j++) {
            if (j >= 3 && j != 8 && j != 10 && j != 16) {
                value = o->cur[tab][row];
                if (value == 3) {
                    OptionRow_SetValue(SeasonOptionsRowHolder_Get(&o->rows[j]), o->cur[tab][j]);
                } else {
                    OptionRow_SetValue(SeasonOptionsRowHolder_Get(&o->rows[j]), lbl_1_data_158288[o->cur[tab][row]][j]);
                }
                OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[j]), (u32)o->cur[tab][row] != 3);
            }
        }
    } else if (tab == 1 && row == 16 && (u32)o->cur[tab][row] == 1) {
        Input_TestRumble(0);
    }
    SeasonOptionsMenu_RefreshButtons(self);
    SeasonOptionsMenu_ShowHelp(self, 0);
    OptionRow_IsLocked(SeasonOptionsRowHolder_Get(widget));
}
#pragma pop

/* Checks whether the options row is unavailable for editing. */
s32 OptionRow_IsLocked(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xF0);
}

/* Applies the edited options when the player confirms and returns to the options list. */
void SeasonOptionsMenu_FinishApplyPrompt(u8 *arg0) {
    if (YesNoWindow_IsWaiting((s32)YesNoWindowHolder_Get(arg0 + 0x2C70)) == 0) {
        if (YesNoWindow_ReadAnswer((s32)YesNoWindowHolder_Get(arg0 + 0x2C70)) != 0) {
            ((struct VObj64F604 *)arg0)->vfF8();
            SeasonOptionsMenu_ApplySettings(arg0);
        } else {
            CursorFrame_SetStill((s32)CursorFrameHolder_Access(arg0 + 0x2DF4), 0);
            SeasonOptionsMenu_SetState(arg0, 0);
        }
    }
}

void SeasonOptionsMenu_OnApplyConfirmed(void) {
}

#pragma function_align 4
/* Lights or shades the button that undoes the changes, depending on whether anything changed. */
void SeasonOptionsMenu_RefreshButtons(void *arg0_) {
    typedef struct { u8 pad[0x2B98]; u32 value[3][18]; u8 pad2C70[0x5C]; u32 saved[3][18]; } Self;
    Self *self = arg0_;
    u32 same = 1;
    s32 i;
    s32 j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 18; j++) {
            if (self->value[i][j] != self->saved[i][j]) {
                same = 0;
            }
        }
    }
    Menu_SetButtonDisabled(MenuButtonHolder_Access((u8 *)self + 0x2E00), same);
}
#pragma function_align reset
/* Restores the option values from before the current edits. */
void SeasonOptionsMenu_RestoreOriginalValues(OptionsValues *p) {
    s32 t;
    s32 r;
    for (t = 0; t < 3; t++) {
        for (r = 0; r < 18; r++) {
            p->cur[t][r] = p->orig[t][r];
        }
    }
    SeasonOptionsMenu_FillTab(p);
    Menu_SetButtonDisabled(MenuButtonHolder_Access((u8 *)p + 0x2E00), 1);
}

void OptionRow_SetOption(void *, s32, s32, s32);
s32 OptionsMenu_CountChoices(void *);
void OptionRow_SetValue(void *, s32);
extern s32 lbl_1_data_158288[4][17];
#pragma cplusplus on
#pragma dont_inline on
extern "C" {
s32 PageArrows_GetIndex(s32);
void ScrollList_SetCount(void *, s32, s32);
void SeasonOptionsMenu_ShowHelp(void *, s32);
void *SeasonOptionsRowHolder_Get(void *);
void *SeasonOptionsTabHolder_Get(void *);
void OptionRow_SetOption(void *, s32, s32, s32);
void OptionRow_SetValue(void *, s32);
void OptionsRow_SetLockIndicator(void *, s32);
s32 OptionsMenu_CountChoices(void *);
}
/* Fills the rows of the chosen tab of the Season options. */
extern "C" void SeasonOptionsMenu_FillTab(void *arg0) {
    s32 i;
    u8 *self;
    OptionsValues *o;
    void * arg0_ = (void *)arg0;
    s32 help;
    int tab;
    o = (OptionsValues *)arg0_;
    self = (u8 *)arg0_;
    help = 0;
    tab = PageArrows_GetIndex((s32)SeasonOptionsTabHolder_Get(self + 0x2E04));
    s32 counts[3] = { 0x12, 0x11, 0xE };
    for (s32 i = 0; i < counts[tab]; i++) {
        OptionRow_SetOption(SeasonOptionsRowHolder_Get(&o->rows[i]), i, o->cur[tab][i], tab);
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[i]), 0);
        o->help[i] = help;
    help = help + (OptionsMenu_CountChoices(SeasonOptionsRowHolder_Get(&o->rows[i])));
    }
    ScrollList_SetCount(o->cursor, counts[tab], 2);
    if (tab == 2) {
        if (o->cur[tab][3] == 0) {
            OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[4]), 1);
        }
        if (o->cur[tab][4] == 0) {
            OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[5]), 1);
        }
        ((struct VObj64F604 *)self)->vfF0();
    } else if (1 == tab) {
        for (s32 i = 0; i < 17; i++) {
            if (3 <= i && i != 8 && i != 10 && 16 != i) {
                if ((u32)o->cur[tab][1] == 3) {
                    OptionRow_SetValue(SeasonOptionsRowHolder_Get(&o->rows[i]), o->cur[tab][i]);
                } else {
                    OptionRow_SetValue(SeasonOptionsRowHolder_Get(&o->rows[i]), lbl_1_data_158288[o->cur[tab][1]][i]);
                }
                OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get(&o->rows[i]), (u32)o->cur[tab][1] != 3);
            }
        }
    }
    if (((struct VCursor65015C *)o->cursor)->vf38()) {
        SeasonOptionsMenu_ShowHelp(self, 0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Greys the options that can only be changed in winter. */
void SeasonOptionsMenu_LockRows(void *arg0) {
    u32 r = !Season_CanChangeOptions(Season_GetCalendar());
    *((u8 *)arg0 + 0x2DEC) = r;
    if (r) {
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get((u8 *)arg0 + 0x2E08), 1);
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get((u8 *)arg0 + 0x2E0C), 1);
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get((u8 *)arg0 + 0x2E10), 1);
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get((u8 *)arg0 + 0x2E14), 1);
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get((u8 *)arg0 + 0x2E18), 1);
        OptionsRow_SetLockIndicator(SeasonOptionsRowHolder_Get((u8 *)arg0 + 0x2E1C), 1);
    }
}

s32 OptionRow_GetValue(void *);
s32 Input_GetControllerType(s32);
s32 TabbedScrollList_GetHeaderIndex(s32);
#pragma push
#pragma dont_inline on
/* Shows the text that explains the chosen option of the Season OPTIONS. */
void SeasonOptionsMenu_ShowHelp(void *arg0, s32 arg1) {
    u8 *self = arg0;
    s32 tab;
    s32 row;
    s32 value;
    s32 msg;
    s32 pad;
    tab = PageArrows_GetIndex((s32)SeasonOptionsTabHolder_Get(self + 0x2E04));
    row = ScrollListBase_GetIndex(*(s32 *)(self + 0x2DF0));
    value = OptionRow_GetValue(SeasonOptionsRowHolder_Get((u8 *)((s32 *)(self + 0x2E08) + row)));
    if (tab == 0) {
        msg = value + ((s32 *)(self + 0x2C84))[row] + 4;
    } else if (tab == 1) {
        msg = value + ((s32 *)(self + 0x2C84))[row] + 0x3E;
    } else if (tab == 2) {
        msg = value + ((s32 *)(self + 0x2C84))[row] + 0x8F;
    }
    pad = Input_GetControllerType(0);
    if (tab == 1) {
        if (row == 2) {
            if (pad == 1) {
                if (value == 0) {
                    msg = value + ((s32 *)(self + 0x2C84))[row] + 0x3E;
                } else {
                    msg = 0xB1;
                }
            } else if (value / 2 == 0) {
                msg = value / 2 + ((s32 *)(self + 0x2C84))[row] + 0x3E;
            } else if (pad == 3) {
                msg = value % 2 + 0xAF;
            } else if (pad == 2) {
                msg = value % 2 + 0xB3;
            }
        } else if (row == 8) {
            if (pad == 3) {
                msg = value + 0xB5;
            } else if (pad == 1) {
                msg = value + 0xB7;
            } else if (pad == 2) {
                msg = value + 0xB9;
            }
        } else if (row == 10) {
            if (pad == 3) {
                msg = value + 0xBB;
            } else if (pad == 1) {
                msg = value + 0xBD;
            } else if (pad == 2) {
                msg = value + 0xBF;
            }
        } else if (row == 16) {
            msg = value + 0xC1;
        }
    }
    if (arg1 != 0) {
        msg = TabbedScrollList_GetHeaderIndex(*(s32 *)(self + 0x2DF0)) + 2;
    }
    HelpBox_SetText(HelpBoxHolder_Access(self + 0x2E50), Text_GetSeasonText(0x12, msg));
}

void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSizeKind(void *, int);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void fn_1_4C488(s32, s32);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void Pane_SetRoot(void *, int);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void SeasonOptionsTabHolder_Replace(struct VObjDel649A74 **, struct VObjDel649A74 *);
void SeasonOptionsRowHolder_Replace(struct VObjDel649A74 **, struct VObjDel649A74 *);
void *TabbedScrollList_New(void *, void *);
void *ScrollListBase_GetLayerNode(void *, s32);
void *SeasonButton_New(void *, s32);
void MenuButtonHolder_Set(void *, void *);
void *TabPanel_New(void *, s32, s32);
void TabPanel_SetTabPictures(void *, s32, s32 *, s32);
void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
void SeasonLayout_GetGridCellPosition(void *, s32, s32 *, s32, s32);
void *OptionRow_New(void *);
void *HelpBox_New(void *, s32, s32);
void HelpBoxHolder_Set(void *, void *);
void HelpBox_SetLines(void *, s32);
void *CursorFrame_New(void *, s32);
void CursorFrameHolder_Set(void *, void *);
void YesNoWindowHolder_Set(void *, s32);
void Math_CopyVec4_F118(void *, void *);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetWidth(void *);
s32 Rect_GetHeight(void *);
void *CursorFrameHolder_Get_38AA84(void *);
void ScrollList_Init(void *, void *, void *, void *, s32, s32, s32);
void ScrollListBase_AddRowNode(void *, s32, s32);
void ScrollListBase_AddScrollBarByIds(void *, s32, s32 *, s32);
void TabbedScrollList_InitHeaderByIds(void *, void *, s32, s32 *, s32, s32, s32);
/* Creates the pieces of the Season options screen: tabs, arrows, 18 rows, help and question box. */
void SeasonOptionsMenu_BuildParts(void *arg0) {
    u8 *self = arg0;
    OptionsValues *o = arg0;
    s32 arrows[2] = {0x40000174, 0x40000178};
    s32 help = 0x40000170;
    s32 tab0[15] = {0x400047A4, 0x400047EC, 0x40004834, 0x400048A8, 0x400048F0, 0x40004938, 0x40004980, 0x400049C8,
                    0x40004A10, 0x40004A58, 0x40004AA0, 0x40004AE8, 0x40004B30, 0x400053F8, 0x400046A0};
    s32 tab1[15] = {0x40004BC0, 0x40004C08, 0x40004C50, 0x40004CC4, 0x40004D0C, 0x40004D54, 0x40004D9C, 0x40004DE4,
                    0x40004E2C, 0x40004E74, 0x40004EBC, 0x40004F04, 0x40004F4C, 0x40005440, 0x400046E8};
    s32 tab2[15] = {0x40004FDC, 0x40005024, 0x4000506C, 0x400050E0, 0x40005128, 0x40005170, 0x400051B8, 0x40005200,
                    0x40005248, 0x40005290, 0x400052D8, 0x40005320, 0x40005368, 0x40005488, 0x40004730};
    s32 rows[3] = {0x40000130, 0x40000138, 0x40000134};
    s32 tabOn[2] = {0x40000168, 0x4000016C};
    s32 tabOff[2] = {0x40000160, 0x40000164};
    s32 cursor[2] = {0x4000017C, 0x40000180};
    u8 rowNode[16] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    u8 arrowNode[16];
    u8 helpNode[16];
    u8 stepNode[16];
    u8 xNode[16];
    u8 yNode[16];
    void *msg;
    s32 i, j;

    *(void **)(self + 0x2DF0) = TabbedScrollList_New(self, Screen_GetLayer(self, 9));
    for (j = 0; j < 2; j++) {
        MenuButtonHolder_Set(&o->arrows[j], SeasonButton_New(ScrollListBase_GetLayerNode(*(void **)(self + 0x2DF0), 1), j));
        Pane_SetRoot(MenuButtonHolder_Access(&o->arrows[j]), 0);
        SeasonLayout_GetPicturePosition(arrowNode, 0x139, arrows[j]);
        Pane_SetPos(MenuButtonHolder_Access(&o->arrows[j]), arrowNode);
    }
    SeasonOptionsTabHolder_Replace((struct VObjDel649A74 **)(self + 0x2E04), (struct VObjDel649A74 *)TabPanel_New(ScrollListBase_GetLayerNode(*(void **)(self + 0x2DF0), 1), 3, 0));
    Pane_SetRoot(SeasonOptionsTabHolder_Get(self + 0x2E04), 0);
    TabPanel_SetTabPictures(SeasonOptionsTabHolder_Get(self + 0x2E04), 0x139, tab0, 15);
    TabPanel_SetTabPictures(SeasonOptionsTabHolder_Get(self + 0x2E04), 0x139, tab1, 15);
    TabPanel_SetTabPictures(SeasonOptionsTabHolder_Get(self + 0x2E04), 0x139, tab2, 15);
    PageArrows_MoveIconsToLayout(SeasonOptionsTabHolder_Get(self + 0x2E04), 0x139, tabOff);
    SeasonHelpArrows_SetButtonPositions(SeasonOptionsTabHolder_Get(self + 0x2E04), 0x139, tabOn);
    for (i = 0; i < 18; i++) {
        SeasonLayout_GetGridCellPosition(rowNode, 0x139, rows, i, 2);
        SeasonOptionsRowHolder_Replace((struct VObjDel649A74 **)&o->rows[i], (struct VObjDel649A74 *)OptionRow_New(ScrollListBase_GetLayerNode(*(void **)(self + 0x2DF0), 3)));
        Pane_SetRoot(SeasonOptionsRowHolder_Get(&o->rows[i]), 0);
        Pane_SetPos(SeasonOptionsRowHolder_Get(&o->rows[i]), rowNode);
    }
    HelpBoxHolder_Set(self + 0x2E50, HelpBox_New(ScrollListBase_GetLayerNode(*(void **)(self + 0x2DF0), 1), 0x100, 0x30));
    Pane_SetRoot(HelpBoxHolder_Access(self + 0x2E50), 0);
    HelpBox_SetLines(HelpBoxHolder_Access(self + 0x2E50), 2);
    SeasonLayout_GetPicturePosition(helpNode, 0x139, help);
    Pane_SetPos(HelpBoxHolder_Access(self + 0x2E50), helpNode);
    for (i = 0; i < 2; i++) {
        CursorFrameHolder_Set(&o->buttons[i], CursorFrame_New(ScrollListBase_GetLayerNode(*(void **)(self + 0x2DF0), 0), 0));
        Pane_SetRoot((void *)CursorFrameHolder_Access(&o->buttons[i]), 0);
    }
    CursorFrame_SetSizeKind((void *)CursorFrameHolder_Access(self + 0x2DF4), 6);
    CursorFrame_SetKind((void *)CursorFrameHolder_Access(self + 0x2DF8), 1);
    CursorFrame_FitPictureFromFile((void *)CursorFrameHolder_Access(self + 0x2DF8), 0x139, 0x400045C8, 1);
    YesNoWindowHolder_Set(self + 0x2C70, YesNoWindow_Add(Screen_GetLayer(self, 0xD), 1, 5, 0, 0));
    fn_1_4C488((s32)YesNoWindowHolder_Get(self + 0x2C70), 0);
    msg = Text_GetSeasonText(0x12, 1);
    YesNoWindow_SetText(YesNoWindowHolder_Get(self + 0x2C70), msg, 1, 1, 0x19);
    Math_ClearVec4(pos);
    Math_ClearVec4(step);
    SeasonLayout_GetPicturePosition(stepNode, 0x139, rows[0]);
    Math_CopyVec4_F118(step, stepNode);
    SeasonLayout_GetIntegerBounds(xNode, 0x139, rows[0], rows[1]);
    pos[0] = Rect_GetWidth(xNode);
    SeasonLayout_GetIntegerBounds(yNode, 0x139, rows[0], rows[2]);
    pos[1] = Rect_GetHeight(yNode);
    ScrollList_Init(*(void **)(self + 0x2DF0), CursorFrameHolder_Get_38AA84(self + 0x2DF8), pos, step, 0x10, 0x12, 2);
    for (i = 0; i < 18; i++) {
        ScrollListBase_AddRowNode(*(void **)(self + 0x2DF0), SeasonOptionsRowHolder_Access((int *)&o->rows[i]), 0);
    }
    ScrollListBase_AddScrollBarByIds(*(void **)(self + 0x2DF0), 0x139, cursor, 1);
    TabbedScrollList_InitHeaderByIds(*(void **)(self + 0x2DF0), CursorFrameHolder_Get_38AA84(self + 0x2DF4), 0x139, arrows, 2, 0, 0);
}

#pragma pop
/* Loads current values for all three Season option tabs. */
void SeasonOptionsMenu_ReadOptionTabs(Obj650D38 *arg0) {
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 18; i++) {
        arg0->a[i] = SeasonOptionsMenu_ReadMatchOption(i);
    }
    for (j = 0; j < 17; j++) {
        u32 v = SeasonOptionsMenu_ReadControlOption(j);
        arg0->b[j] = v;
        arg0->d[j] = v;
    }
    for (k = 0; k < 14; k++) {
        arg0->c[k] = SeasonOptionsMenu_ReadSeasonRule(k);
    }
}
extern void AbilitySearchMenu_Build(void);
extern void AbilitySearchMenu_Refresh(void);
extern void AbilitySearchMenu_Release(void);
extern void AbilitySearchMenu_RequestFiles(void);
extern void AbilitySearchMenu_StartEnter(void);
extern void AbilitySearchMenu_StartLeave(void);
extern void AbilitySearchMenu_Update(void);
extern void *GrowthReviewMap_Destroy(void *, int);
extern void KeyboardScreen_ReceiveKey(void);
extern void KeyboardScreen_UpdateKeyboard(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
#pragma cplusplus on
extern "C" void MonthlyResultsMenu_Fill(struct Obj6778EC *self);
#pragma cplusplus reset
extern void NameKeyboard_Build(void);
extern void NameKeyboard_Init(void);
extern void NameKeyboard_LeaveLetters(void);
extern void NameKeyboard_LoadFiles(void);
extern void NameKeyboard_Refresh(void);
extern void NameKeyboard_Release(void);
extern void NameKeyboard_TypeLetter(void);
extern void NameKeyboard_Update(void);
#pragma cplusplus on
extern "C" void OfficeMenu_Build(struct Unk6566CC *arg0);
#pragma cplusplus reset
extern void OfficeMenu_BuildHelpBar(void *arg0);
extern void* OfficeMenu_Destroy(void* arg0, int arg1);
extern void OfficeMenu_FinishOfficePanelSlide(u8 *arg0);
extern void OfficeMenu_FinishOfficePrompt(u8 *arg0);
#pragma cplusplus on
extern "C" void OfficeMenu_OpenQueuedOfficeDestination(struct VObj652B *arg0);
#pragma cplusplus reset
extern void OfficeMenu_Refresh(void *arg0);
extern void OfficeMenu_Release(u8 *arg0);
extern void OfficeMenu_RequestFiles(void *arg0);
extern void OfficeMenu_StartEnter(void *arg0);
extern void OfficeMenu_StartLeave(void *arg0);
extern void OfficeMenu_StartOfficePanelSlide(u8 *p);
#pragma cplusplus on
extern "C" void OfficeMenu_Update(struct Obj6567E4 *self);
#pragma cplusplus reset
extern void OfficeMenu_UpdateFirstExitPrompt(void *arg0);
extern void OfficeMenu_WaitForStadiumArt(u8 *arg0);
extern void PlayerSearchResultsMenu_Build(void);
extern void PlayerSearchResultsMenu_Refresh(void);
extern void PlayerSearchResultsMenu_Release(void);
extern void PlayerSearchResultsMenu_RequestFiles(void);
extern void PlayerSearchResultsMenu_StartEnter(void);
extern void PlayerSearchResultsMenu_StartLeave(void);
extern void PlayerSearchResultsMenu_Update(void);
extern void PointsScreen_Build(void);
extern void PointsScreen_EndEnter(void);
extern void PointsScreen_StartBuild(void);
extern void PointsScreen_Update(void);
extern void ReleaseMenu_Build(void *arg0);
extern void *ReleaseMenu_Destroy(void *arg0, int arg1);
extern void ReleaseMenu_Refresh(u8 *arg0);
extern void ReleaseMenu_Release(u8 *arg0);
extern void ReleaseMenu_RequestFiles(void *arg0);
extern void ReleaseMenu_StartEnter(u8 *arg0);
extern void ReleaseMenu_StartLeave(u8 *arg0);
#pragma cplusplus on
extern "C" void ReleaseMenu_Update(struct Ptmf655A20 *arg0);
#pragma cplusplus reset
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void *);
extern void Screen_IsEnterOver(void);
extern s32 Screen_IsLeaveOver(void *);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonContinueMenu_Build(void *object);
extern void *SeasonContinueMenu_Destroy(void *arg0, int arg1);
#pragma cplusplus on
extern "C" int SeasonContinueMenu_GoBack(struct VObj652B *arg0);
#pragma cplusplus reset
extern void SeasonContinueMenu_Refresh(void *arg0);
extern void SeasonContinueMenu_RefreshContinueSlots(void *self);
extern void SeasonContinueMenu_Release(u8 *arg0);
extern void SeasonContinueMenu_RequestFiles(void *arg0);
extern void SeasonContinueMenu_StartEnter(u8 *arg0);
extern void SeasonContinueMenu_StartLeave(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonContinueMenu_Update(struct Ptmf655A20 *arg0);
#pragma cplusplus reset
extern void SeasonCreatedPlayerMenu_Build(void *arg0);
#pragma cplusplus on
extern "C" void SeasonCreatedPlayerMenu_Init(struct Obj661704 *arg0);
#pragma cplusplus reset
extern void *SeasonCreatedPlayerMenu_Release(void);
extern void SeasonCreatedPlayerMenu_RequestFiles(void *arg0);
extern void SeasonCreatedPlayerMenu_Update(void *arg0);
extern void SeasonExpansionChoiceMenu_Build(u8 *arg0);
extern void *SeasonExpansionChoiceMenu_Destroy(void *arg0, int arg1);
extern void SeasonExpansionChoiceMenu_Refresh(u8 *arg0);
extern void SeasonExpansionChoiceMenu_Release(u8 *arg0);
extern void SeasonExpansionChoiceMenu_RequestFiles(void *arg0);
#pragma cplusplus on
extern "C" void SeasonExpansionChoiceMenu_SelectExpansionOption(struct VObj652B *arg0);
#pragma cplusplus reset
extern void SeasonExpansionChoiceMenu_StartEnter(u8 *arg0);
extern void SeasonExpansionChoiceMenu_StartLeave(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonExpansionChoiceMenu_Update(struct Ptmf655A20 *arg0);
#pragma cplusplus reset
extern void SeasonGrowthReviewMenu_Build(void *self);
extern void SeasonGrowthReviewMenu_BuildPlayerProgressPanel(void *self);
extern void *SeasonGrowthReviewMenu_Destroy(u8 *arg0, int arg1);
extern s32 SeasonGrowthReviewMenu_FinishReview(void *arg0);
extern void SeasonGrowthReviewMenu_HandleDetailInput(u8 *arg0);
extern void SeasonGrowthReviewMenu_Init(void *arg0);
extern void SeasonGrowthReviewMenu_Refresh(void *arg0);
extern void SeasonGrowthReviewMenu_RefreshAfterSelection(void *arg0, s32 arg1);
extern void SeasonGrowthReviewMenu_Release(void *arg0);
extern void SeasonGrowthReviewMenu_RequestFiles(void *arg0);
extern void SeasonGrowthReviewMenu_StartDetailSlide(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonGrowthReviewMenu_Update(struct Unk6534D0 *arg0);
#pragma cplusplus reset
extern void SeasonGrowthReviewMenu_UpdateDetailEntrance(void *self);
extern void SeasonGrowthReviewMenu_UpdateDetailExit(void *self);
extern void SeasonIntroMovieMenu_Build(u8 *arg0);
extern void *SeasonIntroMovieMenu_Destroy(void *arg0, s32 arg1);
#pragma cplusplus on
extern "C" void SeasonIntroMovieMenu_Init(struct Obj661704 *arg0);
#pragma cplusplus reset
extern void SeasonIntroMovieMenu_Release(u8 *arg0);
extern void SeasonIntroMovieMenu_RequestFiles(void *arg0);
#pragma cplusplus on
extern "C" void SeasonIntroMovieMenu_Update(struct Ptmf655A20 *arg0);
#pragma cplusplus reset
extern void SeasonMapMenu_Build(void *arg0);
extern void* SeasonMapMenu_Destroy(void* arg0, int arg1);
extern void SeasonMapMenu_HandleMapInput(void *arg0);
#pragma cplusplus on
extern "C" void SeasonMapMenu_Init(struct Obj661704 *arg0);
#pragma cplusplus reset
extern void SeasonMapMenu_Release(void);
extern void SeasonMapMenu_RequestFiles(void *arg0);
#pragma cplusplus on
extern "C" void SeasonMapMenu_Update(struct Ptmf655A20 *arg0);
#pragma cplusplus reset
extern void SeasonMatchEntryMenu_Build(u8 *arg0);
extern void* SeasonMatchEntryMenu_Destroy(void* arg0, int arg1);
extern void SeasonMatchEntryMenu_FinishAllStarPanel(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonMatchEntryMenu_Init(struct VObj652B *arg0);
#pragma cplusplus reset
extern s32 SeasonMatchEntryMenu_IsLeaveReady(void *arg0);
extern void SeasonMatchEntryMenu_Release(void *arg0);
extern void SeasonMatchEntryMenu_RequestFiles(void *arg0);
extern void SeasonMatchEntryMenu_StartAllStarPanel(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonMatchEntryMenu_Update(struct Unk652C3C *self);
#pragma cplusplus reset
extern void SeasonModeEntryMenu_Build(void *arg0);
extern void* SeasonModeEntryMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" void SeasonModeEntryMenu_Init(struct Obj661704 *arg0);
extern "C" void SeasonModeEntryMenu_OpenSeasonSetup(struct VObj652B *arg0);
#pragma cplusplus reset
extern void SeasonModeEntryMenu_Release(void);
#pragma cplusplus on
extern "C" void SeasonModeEntryMenu_Update(struct Ptmf655A20 *arg0);
#pragma cplusplus reset
extern void *SeasonNoticeCodeList_Destroy(void *, int);
extern void *SeasonNoticeCodeList_DestroyBlockChain(void *, s32);
extern void *SeasonNoticeCodeList_DestroyStorage(void *, int);
extern void SeasonOfficeReportMenu_Build(u8 *arg0);
extern void* SeasonOfficeReportMenu_Destroy(void* arg0, int arg1);
extern void *SeasonOfficeReportMenu_Release(void);
extern void SeasonOfficeReportMenu_RequestFiles(void *arg0);
extern void SeasonOfficeReportMenu_Update(void *arg0);
extern void SeasonPlayerSearchMenu_Build(void);
extern void SeasonPlayerSearchMenu_GoBack(void);
extern void SeasonPlayerSearchMenu_Refresh(void);
extern void SeasonPlayerSearchMenu_Release(void);
extern void SeasonPlayerSearchMenu_RequestFiles(void);
extern void SeasonPlayerSearchMenu_StartEnter(void);
extern void SeasonPlayerSearchMenu_StartLeave(void);
extern void SeasonPlayerSearchMenu_Update(void);
extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void* SeasonSetupCreatedPlayerMenu_Destroy(void* arg0, int arg1);
extern void SeasonModeEntryMenu_RequestFiles(void *arg0);
extern int SeasonTravelMap_AreFilesReady(u8 *arg0);
extern void SeasonTravelMap_Build(void *arg0);
extern void* SeasonTravelMap_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" void SeasonTravelMap_Init(struct Obj661704 *arg0);
#pragma cplusplus reset
extern void SeasonTravelMap_Release(void);
extern void SeasonTravelMap_RequestFiles(u8 *arg0);
extern void SeasonTravelMap_Update(void *arg0);
extern s32 TradePlayer_IsChoiceBlocked(void *arg0, void *arg1);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void *);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void *);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonNameSearchMenu_LoadTexts(void);
extern void SeasonNameSearchMenu_StoreTexts(void);
extern void SeasonNameSearchMenu_SelectOption(void);
extern void SeasonNameSearchMenu_AddTitle(void);
extern u32 PlayerSearchResultsMenu_ChooseSelectedPlayer(void);
extern void PlayerSearchResultsMenu_SelectOption(void);
extern void PlayerSearchResultsMenu_IsPlayerBlocked(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void DayGamesMenu_FinishPictureBuild(void);
extern void DayGamesMenu_Refresh(void);
extern void fn_1_5DBCA4(void);
extern void DayGamesMenu_Finish(void);
extern void fn_1_5DBD80(void);
extern void* SeasonMatchEntryBaseMenu_Destroy(void* arg0, int arg1);
extern void SeasonMatchEntryBaseMenu_Release(void *arg0);
extern void SeasonMatchEntryBaseMenu_RequestFiles(void *arg0);
extern void SeasonMatchEntryBaseMenu_Update(void *arg0);
extern s32 fn_1_652C34(void);
extern void SeasonMatchEntryMenu_StepNone(void);
extern void SeasonGrowthReviewMenu_UpdateSceneAudio(void *arg0);
extern void SeasonContinueMenu_HandleSlotInput(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonContinueMenu_WaitLoad(struct VObj652B *arg0);
#pragma cplusplus reset
extern void OfficeMenu_OnHelpOverlayClosed(void);
extern void OfficeMenu_HandleOfficeInput(u8 *p);
extern void OfficeMenu_WaitToShowPanels(void *arg0);
extern void* MonthlyResultsMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" void MonthlyResultsMenu_Init(struct Obj661704 *arg0);
#pragma cplusplus reset
extern void MonthlyResultsMenu_Release(u8 *p);
extern void MonthlyResultsMenu_RequestFiles(void *arg0);
extern void MonthlyResultsMenu_Build(u8 *p);
extern void MonthlyResultsMenu_AddEntranceSlide(void *arg0);
extern void MonthlyResultsMenu_AddExitSlide(void *arg0);
extern void MonthlyResultsMenu_BuildTitles(u8 *arg0);
#pragma cplusplus on
extern "C" void MonthlyResultsMenu_Update(struct Obj659A94 *self);
extern "C" void MonthlyResultsMenu_HandleInput(struct Obj659AD0 *self);
extern "C" void MonthlyResultsMenu_ChangePage(struct Obj659BE4 *self);
#pragma cplusplus reset
extern void fn_1_659EEC(void *arg0);
extern void* SeasonSetupOptionsMenu_Destroy(void* arg0, int arg1);
extern int SeasonSetupOptionsMenu_OpenApplyPrompt(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonSetupOptionsMenu_OnApplyConfirmed(struct VObj652B *arg0);
#pragma cplusplus reset
extern void SeasonSetupOptionsMenu_ReadDefaultOptions(void *self);
extern void SeasonSetupOptionsMenu_LockRows(void);
extern void* SeasonStartContinueMenu_Destroy(void* arg0, int arg1);
extern int SeasonStartContinueMenu_GoBack(void *arg0);
extern void SeasonStartContinueMenu_RequestFiles(void *arg0);
#pragma cplusplus on
extern "C" void SeasonIntroMovieMenu_WaitMovieLoad(struct L65A9_Obj *arg0);
extern "C" void SeasonIntroMovieMenu_WaitMovieEnd(struct L65A9_Obj *arg0);
#pragma cplusplus reset
extern void* SeasonSetupAbilitySearchMenu_Destroy(void* arg0, int arg1);
extern void* SeasonSetupPlayerSearchMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" u32 SeasonSetupPlayerSearchMenu_OpenSearchResults(struct VObj652B *arg0);
extern "C" void SeasonSetupPlayerSearchMenu_OpenNameFilter(struct VObj652B *arg0);
extern "C" void SeasonSetupPlayerSearchMenu_OpenAbilityFilters(struct VObj652B *arg0);
#pragma cplusplus reset
extern void* SeasonSetupNameSearchMenu_Destroy(void* arg0, int arg1);
extern void* SeasonSetupSearchResultsMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" s32 SeasonSetupSearchResultsMenu_ReturnToDreamDraft(struct VObj652B *arg0);
#pragma cplusplus reset
extern void* SeasonCreatedPlayerMenu_Destroy(void* arg0, int arg1);
extern void* SeasonPointsScreen_Destroy(void* arg0, int arg1);
extern void SeasonPointsScreen_Init(void *arg0);
extern void SeasonPointsScreen_LoadFiles(void *arg0);
extern s32 SeasonPointsScreen_GetPoints(void);
extern void SeasonPointsScreen_GoToNextScene(void *arg0);
extern void ReleaseMenu_HandleListInput(u8 *arg0);
extern void ReleaseMenu_WaitWarningClosed(u8 *arg0);
extern void* SeasonSearchResultsMenu_Destroy(void* arg0, int arg1);
extern u32 SeasonSearchResultsMenu_ChoosePlayer(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E1C94(void);
extern void UpdateTask_TryCast(void);
f32 lbl_1_data_158280[2] = { 2.0020752f, 0.0f };
s32 lbl_1_data_158288[4][17] = {
    { -1, -1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 1, 2, 1, 1, 0 },
    { -1, -1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0 },
    { -1, -1, 0, 0, 7, 0, 7, 1, 0, 5, 0, 0, 0, 1, 0, 0, 0 },
    { -1, -1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0 }
};

/* Reads the current value for a match setting on the options screen. */
u32 SeasonOptionsMenu_ReadMatchOption(u32 arg0) {
    switch (arg0) {
    case 0: return SeasonOptions_IsWindOn();
    case 1: return SeasonOptions_IsRainOn();
    case 2: return SeasonOptions_IsConditionHidden();
    case 3: return SeasonOptions_AreInjuriesOn();
    case 4: return SeasonOptions_AreErrorsOn();
    case 5: return SeasonOptions_GetPitchSpeed();
    case 6: return SeasonOptions_GetReplayAmount();
    case 7: return SeasonOptions_IsMatchInfoHidden();
    case 8: return SeasonOptions_GetCpuBattingLevel();
    case 9: return SeasonOptions_GetCpuRunningLevel();
    case 10: return SeasonOptions_GetCpuPitchingLevel();
    case 11: return SeasonOptions_GetCpuFieldingLevel();
    case 12: return SeasonOptions_GetCpuBattingCursor();
    case 13: return SeasonOptions_GetCpuPitchCursor();
    case 14: return SeasonOptions_GetCpuPitchMark();
    case 15: return SeasonOptions_GetCpuPitchDisplay();
    case 16: return SeasonOptions_IsCpuStrikeZoneHidden();
    case 17: return SeasonOptions_IsCpuCatchMarkHidden();
    }
    return 0;
}

extern u32 Season_GetPlayStyle(void);
extern u32 SeasonOptions_GetControlPreset(void);
u32 SeasonOptions_GetControlSlot2(void);
u32 SeasonOptions_GetControlSlot3(void);
u32 SeasonOptions_GetControlSlot4(void);
u32 SeasonOptions_GetControlSlot5(void);
u32 SeasonOptions_GetControlSlot6(void);
u32 SeasonOptions_GetControlSlot7(void);
u32 SeasonOptions_GetControlSlot8(void);
u32 SeasonOptions_GetControlSlot9(void);
u32 SeasonOptions_GetControlSlot10(void);
u32 SeasonOptions_GetControlSlot11(void);
u32 SeasonOptions_GetControlSlot12(void);
u32 SeasonOptions_GetControlSlot13(void);
u32 SeasonOptions_GetControlSlot14(void);
u32 SeasonOptions_GetControlSlot15(void);
u32 SeasonOptions_GetControlSlot16(void);
/* Reads the current value of a control option. */
u32 SeasonOptionsMenu_ReadControlOption(u32 arg0) {
    switch (arg0) {
    case 0: return Season_GetPlayStyle();
    case 1: return SeasonOptions_GetControlPreset();
    case 2: return SeasonOptions_GetControlSlot2();
    case 3: return SeasonOptions_GetControlSlot3();
    case 4: return SeasonOptions_GetControlSlot4();
    case 5: return SeasonOptions_GetControlSlot5();
    case 6: return SeasonOptions_GetControlSlot6();
    case 7: return SeasonOptions_GetControlSlot7();
    case 8: return SeasonOptions_GetControlSlot8();
    case 9: return SeasonOptions_GetControlSlot9();
    case 10: return SeasonOptions_GetControlSlot10();
    case 11: return SeasonOptions_GetControlSlot11();
    case 12: return SeasonOptions_GetControlSlot12();
    case 13: return SeasonOptions_GetControlSlot13();
    case 14: return SeasonOptions_GetControlSlot14();
    case 15: return SeasonOptions_GetControlSlot15();
    case 16: return SeasonOptions_GetControlSlot16();
    }
    return 0;
}

/* Reads the control setting at menu index 2. */
u32 SeasonOptions_GetControlSlot2(void) { return SeasonOptions_ReadControlSlot2Field(fn_1_3041EC()); }

extern u32 SeasonOptions_ReadControlSlot2Field(void*);
extern u32 SeasonOptions_ReadControlSlot3Field(void*);
/* Extracts the packed field for control setting slot 2. */
u32 SeasonOptions_ReadControlSlot2Field(void *p) { return (*(u32 *)p >> 26) & 3; }

/* Reads the control setting at menu index 3. */
u32 SeasonOptions_GetControlSlot3(void) { return SeasonOptions_ReadControlSlot3Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 3. */
u32 SeasonOptions_ReadControlSlot3Field(void *p) { return (*(u32 *)p >> 22) & 0xF; }

extern u32 SeasonOptions_ReadControlSlot4Field(void*);
/* Reads the control setting at menu index 4. */
u32 SeasonOptions_GetControlSlot4(void) { return SeasonOptions_ReadControlSlot4Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 4. */
u32 SeasonOptions_ReadControlSlot4Field(void *p) { return (*(u32 *)p >> 18) & 0xF; }

void* fn_1_3041EC(void);
extern u32 SeasonOptions_ReadControlSlot5Field(void*);
/* Reads the control setting at menu index 5. */
u32 SeasonOptions_GetControlSlot5(void) { return SeasonOptions_ReadControlSlot5Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 5. */
u32 SeasonOptions_ReadControlSlot5Field(void *p) { return (*(u32 *)p >> 14) & 0xF; }

extern u32 SeasonOptions_ReadControlSlot6Field(void*);
/* Reads the control setting at menu index 6. */
u32 SeasonOptions_GetControlSlot6(void) { return SeasonOptions_ReadControlSlot6Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 6. */
u32 SeasonOptions_ReadControlSlot6Field(void *p) { return (*(u32 *)p >> 10) & 0xF; }

void* fn_1_3041EC(void);
extern u32 SeasonOptions_ReadControlSlot7Field(void*);
/* Reads the control setting at menu index 7. */
u32 SeasonOptions_GetControlSlot7(void) { return SeasonOptions_ReadControlSlot7Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 7. */
u32 SeasonOptions_ReadControlSlot7Field(void *p) { return (*(u32 *)p >> 9) & 1; }

extern u32 SeasonOptions_ReadControlSlot8Field(void*);
/* Reads the control setting at menu index 8. */
u32 SeasonOptions_GetControlSlot8(void) { return SeasonOptions_ReadControlSlot8Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 8. */
u32 SeasonOptions_ReadControlSlot8Field(void *p) { return (*(u32 *)p >> 8) & 1; }

extern u32 SeasonOptions_ReadControlSlot9Field(void*);
/* Reads the control setting at menu index 9. */
u32 SeasonOptions_GetControlSlot9(void) { return SeasonOptions_ReadControlSlot9Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 9. */
u32 SeasonOptions_ReadControlSlot9Field(void *p) { return (*(u32 *)p >> 5) & 7; }

extern s32 SeasonOptions_ReadControlSlot10Field(void*);
/* Reads the control setting at menu index 10. */
u32 SeasonOptions_GetControlSlot10(void) { return SeasonOptions_ReadControlSlot10Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 10. */
s32 SeasonOptions_ReadControlSlot10Field(void *arg0) {
    return (*(u32 *)arg0 >> 4) & 1;
}

extern s32 SeasonOptions_ReadControlSlot11Field(void*);
/* Reads the control setting at menu index 11. */
u32 SeasonOptions_GetControlSlot11(void) { return SeasonOptions_ReadControlSlot11Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 11. */
s32 SeasonOptions_ReadControlSlot11Field(void *arg0) {
    return (*(u32 *)arg0 >> 2) & 3;
}

extern s32 SeasonOptions_ReadControlSlot12Field(void*);
/* Reads the control setting at menu index 12. */
u32 SeasonOptions_GetControlSlot12(void) { return SeasonOptions_ReadControlSlot12Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 12. */
s32 SeasonOptions_ReadControlSlot12Field(void *arg0) {
    return (*(u32 *)arg0 >> 1) & 1;
}

extern u32 SeasonOptions_ReadControlSlot13Field(u32*);
/* Reads the control setting at menu index 13. */
u32 SeasonOptions_GetControlSlot13(void) { return SeasonOptions_ReadControlSlot13Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 13. */
u32 SeasonOptions_ReadControlSlot13Field(u32 *arg0) {
    return arg0[1] >> 30;
}

extern u32 SeasonOptions_ReadControlSlot14Field(void*);
/* Reads the control setting at menu index 14. */
u32 SeasonOptions_GetControlSlot14(void) { return SeasonOptions_ReadControlSlot14Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 14. */
u32 SeasonOptions_ReadControlSlot14Field(void *p) { return (((u32 *)p)[1] >> 29) & 1; }

extern u32 SeasonOptions_ReadControlSlot15Field(void*);
/* Reads the control setting at menu index 15. */
u32 SeasonOptions_GetControlSlot15(void) { return SeasonOptions_ReadControlSlot15Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 15. */
u32 SeasonOptions_ReadControlSlot15Field(void *p) { return (((u32 *)p)[1] >> 28) & 1; }

extern u32 SeasonOptions_ReadControlSlot16Field(void*);
/* Reads the control setting at menu index 16. */
u32 SeasonOptions_GetControlSlot16(void) { return SeasonOptions_ReadControlSlot16Field(fn_1_3041EC()); }

/* Extracts the packed field for control setting slot 16. */
u32 SeasonOptions_ReadControlSlot16Field(void *p) { return (((u32 *)p)[1] >> 27) & 1; }

extern u32 SeasonOptions_IsImprovementOn(void);
extern u32 SeasonOptions_AreFreeAgentsOn(void);
extern u32 SeasonOptions_IsDraftOn(void);
extern u32 SeasonOptions_AreTradesOn(void);
extern u32 SeasonOptions_AreCpuTradesOn(void);
extern u32 SeasonOptions_CanTradeCreated(void);
extern u32 PlayerPlate_AreIconsHidden(void);
extern u32 Season_AreMilestonesOff(void);
extern u32 SeasonOptions_GetRuleSlot8(void);
extern u32 SeasonOptions_GetRuleSlot9(void);
extern u32 SeasonOptions_GetRuleSlot10(void);
extern u32 SeasonOptions_GetRuleSlot11(void);
extern u32 SeasonOptions_GetRuleSlot12(void);
extern u32 SeasonOptions_GetRuleSlot13(void);
/* Reads the current value for a Season rule on the options screen. */
u32 SeasonOptionsMenu_ReadSeasonRule(u32 arg0) {
    switch (arg0) {
    case 0: return SeasonOptions_IsImprovementOn();
    case 1: return SeasonOptions_AreFreeAgentsOn();
    case 2: return SeasonOptions_IsDraftOn();
    case 3: return SeasonOptions_AreTradesOn();
    case 4: return SeasonOptions_AreCpuTradesOn();
    case 5: return SeasonOptions_CanTradeCreated();
    case 6: return PlayerPlate_AreIconsHidden();
    case 7: return Season_AreMilestonesOff();
    case 8: return SeasonOptions_GetRuleSlot8();
    case 9: return SeasonOptions_GetRuleSlot9();
    case 10: return SeasonOptions_GetRuleSlot10();
    case 11: return SeasonOptions_GetRuleSlot11();
    case 12: return SeasonOptions_GetRuleSlot12();
    case 13: return SeasonOptions_GetRuleSlot13();
    }
    return 0;
}

void* Season_GetOptions(void);
extern u32 SeasonOptions_ReadRuleSlot8Field(void*);
/* Reads the season rule at menu index 8. */
u32 SeasonOptions_GetRuleSlot8(void) { return SeasonOptions_ReadRuleSlot8Field(Season_GetOptions()); }

/* Extracts the packed field for season rule slot 8. */
u32 SeasonOptions_ReadRuleSlot8Field(void *arg0) {
    struct { u32 pre : 8; u32 b : 2; u32 rest : 22; } *p = arg0;
    return p->b;
}

void* Season_GetOptions(void);
extern u32 SeasonOptions_ReadRuleSlot9Field(void*);
/* Reads the season rule at menu index 9. */
u32 SeasonOptions_GetRuleSlot9(void) { return SeasonOptions_ReadRuleSlot9Field(Season_GetOptions()); }

/* Extracts the packed field for season rule slot 9. */
u32 SeasonOptions_ReadRuleSlot9Field(void *arg0) {
    struct { u32 pre : 10; u32 b : 2; u32 rest : 20; } *p = arg0;
    return p->b;
}

extern u32 SeasonOptions_ReadRuleSlot10Field(void*);
/* Reads the season rule at menu index 10. */
u32 SeasonOptions_GetRuleSlot10(void) { return SeasonOptions_ReadRuleSlot10Field(Season_GetOptions()); }

/* Extracts the packed field for season rule slot 10. */
u32 SeasonOptions_ReadRuleSlot10Field(void *p) {
    return (*(u32 *)p >> 18) & 3;
}

extern u32 SeasonOptions_ReadRuleSlot11Field(void*);
/* Reads the season rule at menu index 11. */
u32 SeasonOptions_GetRuleSlot11(void) { return SeasonOptions_ReadRuleSlot11Field(Season_GetOptions()); }

/* Extracts the packed field for season rule slot 11. */
u32 SeasonOptions_ReadRuleSlot11Field(void *p) {
    return (*(u32 *)p >> 16) & 3;
}

extern u32 SeasonOptions_ReadRuleSlot12Field(void*);
/* Reads the season rule at menu index 12. */
u32 SeasonOptions_GetRuleSlot12(void) { return SeasonOptions_ReadRuleSlot12Field(Season_GetOptions()); }

/* Extracts the packed field for season rule slot 12. */
u32 SeasonOptions_ReadRuleSlot12Field(void *p) {
    return (*(u32 *)p >> 15) & 1;
}

extern u32 SeasonOptions_ReadRuleSlot13Field(void*);
/* Reads the season rule at menu index 13. */
u32 SeasonOptions_GetRuleSlot13(void) { return SeasonOptions_ReadRuleSlot13Field(Season_GetOptions()); }

/* Extracts the packed field for season rule slot 13. */
u32 SeasonOptions_ReadRuleSlot13Field(void *p) {
    return (*(u32 *)p >> 14) & 1;
}

#pragma push
#pragma ppc_unroll_instructions_limit 128
#pragma push
#pragma dont_inline off
#pragma ppc_unroll_instructions_limit 128
#pragma opt_common_subs off
typedef struct { u8 pad[0x2B98]; u32 cur[2][3][9]; u8 pad2[0x2CCC-0x2B98-0xD8]; u32 old[2][3][9]; } T651378;
typedef struct { u8 pad[0x2B98]; u32 cur[3][9]; u8 pad2[0x2CCC-0x2B98-0x6C]; u32 old[3][9]; } U651378;
static inline void cs651378(u32 (*d)[9], u32 (*s)[9]) { s32 i; s32 j; for(i=0;i<3;i++) for(j=0;j<9;j++) d[i][j]=s[i][j]; }
static inline void ct651378(T651378 *s, s32 t) { s32 i; s32 j; for(i=0;i<3;i++) for(j=0;j<9;j++) s->old[t][i][j]=s->cur[t][i][j]; }
static inline void cu651378(U651378 *s) { s32 i; s32 j; for(i=0;i<3;i++) for(j=0;j<9;j++) s->old[i][j]=s->cur[i][j]; }
/* Keeps a copy of the options as they were on entering the screen. */
void SeasonOptionsMenu_KeepOriginals(void *arg0) {
cu651378(arg0); cu651378((U651378*)((u8*)arg0+0x6C));
}
#pragma pop
#pragma pop
/* Puts the chosen options into force. */
void SeasonOptionsMenu_ApplySettings(void *arg0) {
    struct { u8 pad[0x2B98]; u32 a[18]; u32 b[17]; u32 pad2; u32 c[14]; u8 pad3[0x18C]; u8 flag; } *p = arg0;
    s32 i;
    for (i = 0; i < 18; i++) {
        SeasonOptionsMenu_WriteMatchOption(i, p->a[i]);
    }
    for (i = 0; i < 17; i++) {
        SeasonOptionsMenu_WriteControlOption(i, p->b[i]);
    }
    for (i = 0; i < 14; i++) {
        SeasonOptionsMenu_WriteSeasonRule(i, p->c[i]);
    }
    if (p->flag == 0) {
        SeasonTradeOptions_CancelIneligibleOffers(p);
    }
}

void SeasonOptions_SetWind(int);
void SeasonOptions_SetWeather(int);
void SeasonOptions_SetConditionHidden(int);
void SeasonOptions_SetInjuries(int);
void SeasonOptions_SetErrors(int);
void SeasonOptions_SetPitchSpeed(int);
void SeasonOptions_SetReplayAmount(u32);
void SeasonOptions_SetMatchInfoHidden(u32);
void SeasonOptions_SetCpuBattingLevel(int);
void SeasonOptions_SetCpuRunningLevel(int);
void SeasonOptions_SetCpuPitchingLevel(int);
void SeasonOptions_SetCpuFieldingLevel(int);
void SeasonOptions_SetCpuBattingCursor(int);
void SeasonOptions_SetCpuPitchCursor(int);
void SeasonOptions_SetCpuPitchMark(int);
void SeasonOptions_SetCpuPitchDisplay(int);
void SeasonOptions_SetCpuStrikeZoneHidden(int);
void SeasonOptions_SetCpuCatchMarkHidden(int);
/* Applies a selected match option value. */
void SeasonOptionsMenu_WriteMatchOption(s32 kind, u32 item) {
    if (kind == 0) {
        SeasonOptions_SetWind(item);
    }
    if (kind == 1) {
        SeasonOptions_SetWeather(item);
    }
    if (kind == 2) {
        SeasonOptions_SetConditionHidden(item);
    }
    if (kind == 3) {
        SeasonOptions_SetInjuries(item);
    }
    if (kind == 4) {
        SeasonOptions_SetErrors(item);
    }
    if (kind == 5) {
        SeasonOptions_SetPitchSpeed(item);
    }
    if (kind == 6) {
        SeasonOptions_SetReplayAmount(item);
    }
    if (kind == 7) {
        SeasonOptions_SetMatchInfoHidden(item);
    }
    if (kind == 8) {
        SeasonOptions_SetCpuBattingLevel((u8)item);
    }
    if (kind == 9) {
        SeasonOptions_SetCpuRunningLevel((u8)item);
    }
    if (kind == 10) {
        SeasonOptions_SetCpuPitchingLevel((u8)item);
    }
    if (kind == 11) {
        SeasonOptions_SetCpuFieldingLevel((u8)item);
    }
    if (kind == 12) {
        SeasonOptions_SetCpuBattingCursor(item);
    }
    if (kind == 13) {
        SeasonOptions_SetCpuPitchCursor(item);
    }
    if (kind == 14) {
        SeasonOptions_SetCpuPitchMark(item);
    }
    if (kind == 15) {
        SeasonOptions_SetCpuPitchDisplay(item);
    }
    if (kind == 16) {
        SeasonOptions_SetCpuStrikeZoneHidden(item);
    }
    if (kind == 17) {
        SeasonOptions_SetCpuCatchMarkHidden(item);
    }
}

extern void SeasonOptions_WriteWindField(void*, int);
/* Changes the Season setting for wind. */
void SeasonOptions_SetWind(int arg0) { SeasonOptions_WriteWindField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for wind in the supplied options. */
void SeasonOptions_WriteWindField(void *arg0, int arg1) {
    struct { u32 b : 1; u32 rest : 31; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteWeatherField(void*, int);
void SeasonOptions_SetWeather(int arg0) { SeasonOptions_WriteWeatherField(SeasonOptions_GetData(), arg0); }

void SeasonOptions_WriteWeatherField(void *arg0, int arg1) {
    struct { u32 pre : 1; u32 b : 1; u32 rest : 30; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteConditionHiddenField(void*, int);
/* Changes the Season setting for player condition visibility. */
void SeasonOptions_SetConditionHidden(int arg0) { SeasonOptions_WriteConditionHiddenField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for player condition visibility in the supplied options. */
void SeasonOptions_WriteConditionHiddenField(void *arg0, int arg1) {
    struct { u32 pre : 2; u32 b : 1; u32 rest : 29; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteInjuriesField(void*, int);
/* Changes the Season setting for injuries. */
void SeasonOptions_SetInjuries(int arg0) { SeasonOptions_WriteInjuriesField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for injuries in the supplied options. */
void SeasonOptions_WriteInjuriesField(void *arg0, int arg1) {
    struct { u32 pre : 3; u32 b : 1; u32 rest : 28; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteErrorsField(void*, int);
/* Changes the Season setting for fielding errors. */
void SeasonOptions_SetErrors(int arg0) { SeasonOptions_WriteErrorsField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for fielding errors in the supplied options. */
void SeasonOptions_WriteErrorsField(void *arg0, int arg1) {
    struct { u32 pre : 4; u32 b : 1; u32 rest : 27; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WritePitchSpeedField(void*, int);
/* Changes the Season setting for pitch speed. */
void SeasonOptions_SetPitchSpeed(int arg0) { SeasonOptions_WritePitchSpeedField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for pitch speed in the supplied options. */
void SeasonOptions_WritePitchSpeedField(void *arg0, int arg1) {
    struct { u32 unk0_0 : 5; u32 unk0_5 : 2; u32 unk0_7 : 25; } *p = arg0;
    p->unk0_5 = arg1;
}

extern void SeasonOptions_WriteCpuBattingLevelField(void*, int);
/* Changes the Season setting for CPU batting difficulty. */
void SeasonOptions_SetCpuBattingLevel(int arg0) { SeasonOptions_WriteCpuBattingLevelField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for CPU batting difficulty in the supplied options. */
void SeasonOptions_WriteCpuBattingLevelField(void *arg0, int arg1) {
    struct { u32 pre : 10; u32 b : 3; u32 rest : 19; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteCpuRunningLevelField(void*, int);
/* Changes the Season setting for CPU baserunning difficulty. */
void SeasonOptions_SetCpuRunningLevel(int arg0) { SeasonOptions_WriteCpuRunningLevelField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for CPU baserunning difficulty in the supplied options. */
void SeasonOptions_WriteCpuRunningLevelField(void *arg0, int arg1) {
    struct { u32 pre : 13; u32 b : 3; u32 rest : 16; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteCpuPitchingLevelField(void*, int);
/* Changes the Season setting for CPU pitching difficulty. */
void SeasonOptions_SetCpuPitchingLevel(int arg0) { SeasonOptions_WriteCpuPitchingLevelField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for CPU pitching difficulty in the supplied options. */
void SeasonOptions_WriteCpuPitchingLevelField(void *arg0, int arg1) {
    struct { u32 pre : 16; u32 b : 3; u32 rest : 13; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteCpuFieldingLevelField(void*, int);
/* Changes the Season setting for CPU fielding difficulty. */
void SeasonOptions_SetCpuFieldingLevel(int arg0) { SeasonOptions_WriteCpuFieldingLevelField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for CPU fielding difficulty in the supplied options. */
void SeasonOptions_WriteCpuFieldingLevelField(void *arg0, int arg1) {
    struct { u32 pad : 19; u32 f : 3; u32 pad2 : 10; } *p = arg0;
    p->f = arg1;
}

extern void SeasonOptions_WriteCpuBattingCursorField(void*, int);
/* Changes the Season setting for the CPU batting cursor setting. */
void SeasonOptions_SetCpuBattingCursor(int arg0) { SeasonOptions_WriteCpuBattingCursorField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for the CPU batting cursor setting in the supplied options. */
void SeasonOptions_WriteCpuBattingCursorField(void *arg0, int arg1) {
    struct { u32 pad : 22; u32 f : 3; u32 pad2 : 7; } *p = arg0;
    p->f = arg1;
}

extern void SeasonOptions_WriteCpuPitchCursorField(void*, int);
/* Changes the Season setting for the CPU pitching cursor setting. */
void SeasonOptions_SetCpuPitchCursor(int arg0) { SeasonOptions_WriteCpuPitchCursorField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for the CPU pitching cursor setting in the supplied options. */
void SeasonOptions_WriteCpuPitchCursorField(void *arg0, int arg1) {
    struct { u32 pre : 25; u32 b : 2; u32 rest : 5; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteCpuPitchMarkField(void*, int);
/* Changes the Season setting for the CPU pitch marker setting. */
void SeasonOptions_SetCpuPitchMark(int arg0) { SeasonOptions_WriteCpuPitchMarkField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for the CPU pitch marker setting in the supplied options. */
void SeasonOptions_WriteCpuPitchMarkField(void *arg0, int arg1) {
    struct { u32 pre : 27; u32 b : 1; u32 rest : 4; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteCpuPitchDisplayField(void*, int);
/* Changes the Season setting for the CPU pitch display setting. */
void SeasonOptions_SetCpuPitchDisplay(int arg0) { SeasonOptions_WriteCpuPitchDisplayField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for the CPU pitch display setting in the supplied options. */
void SeasonOptions_WriteCpuPitchDisplayField(void *arg0, int arg1) {
    struct { u32 pre : 28; u32 b : 2; u32 rest : 2; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteCpuStrikeZoneHiddenField(void*, int);
/* Changes the Season setting for CPU strike zone visibility. */
void SeasonOptions_SetCpuStrikeZoneHidden(int arg0) { SeasonOptions_WriteCpuStrikeZoneHiddenField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for CPU strike zone visibility in the supplied options. */
void SeasonOptions_WriteCpuStrikeZoneHiddenField(void *arg0, int arg1) {
    struct { u32 pre : 30; u32 b : 1; u32 rest : 1; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteCpuCatchMarkHiddenField(void*, int);
/* Changes the Season setting for CPU catch marker visibility. */
void SeasonOptions_SetCpuCatchMarkHidden(int arg0) { SeasonOptions_WriteCpuCatchMarkHiddenField(SeasonOptions_GetData(), arg0); }

/* Stores the setting for CPU catch marker visibility in the supplied options. */
void SeasonOptions_WriteCpuCatchMarkHiddenField(void *arg0, int arg1) {
    struct { u32 pad : 31; u32 f : 1; } *p = arg0;
    p->f = arg1;
}

extern void Season_SetPlayStyle(int item);
extern void SeasonOptions_SetControlSlot1(int item);
extern void SeasonOptions_SetControlSlot2(int item);
extern void SeasonOptions_SetControlSlot3(int item);
extern void SeasonOptions_SetControlSlot4(int item);
extern void SeasonOptions_SetControlSlot5(int item);
extern void SeasonOptions_SetControlSlot6(int item);
extern void SeasonOptions_SetControlSlot7(int item);
extern void SeasonOptions_SetControlSlot8(int item);
extern void SeasonOptions_SetControlSlot9(int item);
extern void SeasonOptions_SetControlSlot10(int item);
extern void SeasonOptions_SetControlSlot11(int item);
extern void SeasonOptions_SetControlSlot12(int item);
extern void SeasonOptions_SetControlSlot13(int item);
extern void SeasonOptions_SetControlSlot14(int item);
extern void SeasonOptions_SetControlSlot15(int item);
extern void SeasonOptions_SetControlSlot16(int item);
/* Applies a selected control option value. */
void SeasonOptionsMenu_WriteControlOption(s32 kind, u32 item) {
    if (kind == 0) {
        Season_SetPlayStyle(item);
    }
    if (kind == 1) {
        SeasonOptions_SetControlSlot1(item);
    }
    if (kind == 2) {
        SeasonOptions_SetControlSlot2(item);
    }
    if (kind == 3) {
        SeasonOptions_SetControlSlot3(item);
    }
    if (kind == 4) {
        SeasonOptions_SetControlSlot4(item);
    }
    if (kind == 5) {
        SeasonOptions_SetControlSlot5(item);
    }
    if (kind == 6) {
        SeasonOptions_SetControlSlot6(item);
    }
    if (kind == 7) {
        SeasonOptions_SetControlSlot7(item);
    }
    if (kind == 8) {
        SeasonOptions_SetControlSlot8(item);
    }
    if (kind == 9) {
        SeasonOptions_SetControlSlot9(item);
    }
    if (kind == 10) {
        SeasonOptions_SetControlSlot10(item);
    }
    if (kind == 11) {
        SeasonOptions_SetControlSlot11(item);
    }
    if (kind == 12) {
        SeasonOptions_SetControlSlot12(item);
    }
    if (kind == 13) {
        SeasonOptions_SetControlSlot13(item);
    }
    if (kind == 14) {
        SeasonOptions_SetControlSlot14(item);
    }
    if (kind == 15) {
        SeasonOptions_SetControlSlot15(item);
    }
    if (kind == 16) {
        SeasonOptions_SetControlSlot16(item);
    }
}

extern void SeasonOptions_WriteControlSlot1Field(void*, int);
/* Updates the control setting at menu index 1. */
void SeasonOptions_SetControlSlot1(int arg0) { SeasonOptions_WriteControlSlot1Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 1. */
void SeasonOptions_WriteControlSlot1Field(void *arg0, int arg1) {
    struct { u32 pad : 2; u32 f : 2; u32 pad2 : 28; } *p = arg0;
    p->f = arg1;
}

extern void SeasonOptions_WriteControlSlot2Field(void*, int);
/* Updates the control setting at menu index 2. */
void SeasonOptions_SetControlSlot2(int arg0) { SeasonOptions_WriteControlSlot2Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 2. */
void SeasonOptions_WriteControlSlot2Field(void *arg0, int arg1) {
    struct { u32 pre : 4; u32 f : 2; u32 rest : 26; } *p = arg0;
    p->f = arg1;
}

extern void SeasonOptions_WriteControlSlot3Field(void*, int);
/* Updates the control setting at menu index 3. */
void SeasonOptions_SetControlSlot3(int arg0) { SeasonOptions_WriteControlSlot3Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 3. */
void SeasonOptions_WriteControlSlot3Field(void *arg0, int arg1) {
    struct { u32 pre : 6; u32 f : 4; u32 rest : 22; } *p = arg0;
    p->f = arg1;
}

extern void SeasonOptions_WriteControlSlot4Field(void*, int);
/* Updates the control setting at menu index 4. */
void SeasonOptions_SetControlSlot4(int arg0) { SeasonOptions_WriteControlSlot4Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 4. */
void SeasonOptions_WriteControlSlot4Field(void *arg0, int arg1) {
    struct { u32 pre : 10; u32 f : 4; u32 rest : 18; } *p = arg0;
    p->f = arg1;
}

extern void SeasonOptions_WriteControlSlot5Field(void*, int);
/* Updates the control setting at menu index 5. */
void SeasonOptions_SetControlSlot5(int arg0) { SeasonOptions_WriteControlSlot5Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 5. */
void SeasonOptions_WriteControlSlot5Field(void *arg0, int arg1) {
    struct { u32 pre : 14; u32 b : 4; u32 rest : 14; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot6Field(void*, int);
/* Updates the control setting at menu index 6. */
void SeasonOptions_SetControlSlot6(int arg0) { SeasonOptions_WriteControlSlot6Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 6. */
void SeasonOptions_WriteControlSlot6Field(void *arg0, int arg1) {
    struct { u32 pre : 18; u32 b : 4; u32 rest : 10; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot7Field(void*, int);
/* Updates the control setting at menu index 7. */
void SeasonOptions_SetControlSlot7(int arg0) { SeasonOptions_WriteControlSlot7Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 7. */
void SeasonOptions_WriteControlSlot7Field(void *arg0, int arg1) {
    struct { u32 pre : 22; u32 b : 1; u32 rest : 9; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot8Field(void*, int);
/* Updates the control setting at menu index 8. */
void SeasonOptions_SetControlSlot8(int arg0) { SeasonOptions_WriteControlSlot8Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 8. */
void SeasonOptions_WriteControlSlot8Field(void *arg0, int arg1) {
    struct { u32 pre : 23; u32 b : 1; u32 rest : 8; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot9Field(void*, int);
/* Updates the control setting at menu index 9. */
void SeasonOptions_SetControlSlot9(int arg0) { SeasonOptions_WriteControlSlot9Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 9. */
void SeasonOptions_WriteControlSlot9Field(void *arg0, int arg1) {
    struct { u32 pre : 24; u32 b : 3; u32 rest : 5; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot10Field(void*, int);
/* Updates the control setting at menu index 10. */
void SeasonOptions_SetControlSlot10(int arg0) { SeasonOptions_WriteControlSlot10Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 10. */
void SeasonOptions_WriteControlSlot10Field(void *arg0, int arg1) {
    struct { u32 pre : 27; u32 b : 1; u32 rest : 4; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot11Field(void*, int);
/* Updates the control setting at menu index 11. */
void SeasonOptions_SetControlSlot11(int arg0) { SeasonOptions_WriteControlSlot11Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 11. */
void SeasonOptions_WriteControlSlot11Field(void *arg0, int arg1) {
    struct { u32 pre : 28; u32 b : 2; u32 rest : 2; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot12Field(void*, int);
/* Updates the control setting at menu index 12. */
void SeasonOptions_SetControlSlot12(int arg0) { SeasonOptions_WriteControlSlot12Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 12. */
void SeasonOptions_WriteControlSlot12Field(void *arg0, int arg1) {
    struct { u32 pre : 30; u32 b : 1; u32 rest : 1; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot13Field(void*, int);
/* Updates the control setting at menu index 13. */
void SeasonOptions_SetControlSlot13(int arg0) { SeasonOptions_WriteControlSlot13Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 13. */
void SeasonOptions_WriteControlSlot13Field(void *arg0, int arg1) {
    struct { u32 unk0; u32 b : 2; u32 rest : 30; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot14Field(void*, int);
/* Updates the control setting at menu index 14. */
void SeasonOptions_SetControlSlot14(int arg0) { SeasonOptions_WriteControlSlot14Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 14. */
void SeasonOptions_WriteControlSlot14Field(void *arg0, int arg1) {
    struct { u32 w0; u32 pre : 2; u32 b : 1; u32 rest : 29; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot15Field(void*, int);
/* Updates the control setting at menu index 15. */
void SeasonOptions_SetControlSlot15(int arg0) { SeasonOptions_WriteControlSlot15Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 15. */
void SeasonOptions_WriteControlSlot15Field(void *arg0, int arg1) {
    struct { u32 w0; u32 pre : 3; u32 b : 1; u32 rest : 28; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteControlSlot16Field(void*, int);
/* Updates the control setting at menu index 16. */
void SeasonOptions_SetControlSlot16(int arg0) { SeasonOptions_WriteControlSlot16Field(fn_1_3041EC(), arg0); }

/* Stores the packed field for control setting slot 16. */
void SeasonOptions_WriteControlSlot16Field(void *arg0, int arg1) {
    struct { u32 w0; u32 pre : 4; u32 b : 1; u32 rest : 27; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_SetPlayerGrowth(int item);
extern void SeasonOptions_SetFreeAgency(int item);
extern void SeasonOptions_SetDraft(int item);
extern void SeasonOptions_SetTrades(int item);
extern void SeasonOptions_SetCpuTrades(int item);
extern void SeasonOptions_SetCreatedPlayerTrades(int item);
extern void SeasonOptions_SetPlayerIconsHidden(int item);
extern void SeasonOptions_SetMilestonesOff(int item);
extern void SeasonOptions_SetRuleSlot8(int item);
extern void SeasonOptions_SetRuleSlot9(int item);
extern void SeasonOptions_SetRuleSlot10(int item);
extern void SeasonOptions_SetRuleSlot11(int item);
extern void SeasonOptions_SetRuleSlot12(int item);
extern void SeasonOptions_SetRuleSlot13(int item);
/* Applies a selected Season rule value. */
void SeasonOptionsMenu_WriteSeasonRule(s32 kind, u32 item) {
    if (kind == 0) {
        SeasonOptions_SetPlayerGrowth(item);
    }
    if (kind == 1) {
        SeasonOptions_SetFreeAgency(item);
    }
    if (kind == 2) {
        SeasonOptions_SetDraft(item);
    }
    if (kind == 3) {
        SeasonOptions_SetTrades(item);
    }
    if (kind == 4) {
        SeasonOptions_SetCpuTrades(item);
    }
    if (kind == 5) {
        SeasonOptions_SetCreatedPlayerTrades(item);
    }
    if (kind == 6) {
        SeasonOptions_SetPlayerIconsHidden(item);
    }
    if (kind == 7) {
        SeasonOptions_SetMilestonesOff(item);
    }
    if (kind == 8) {
        SeasonOptions_SetRuleSlot8(item);
    }
    if (kind == 9) {
        SeasonOptions_SetRuleSlot9(item);
    }
    if (kind == 10) {
        SeasonOptions_SetRuleSlot10(item);
    }
    if (kind == 11) {
        SeasonOptions_SetRuleSlot11(item);
    }
    if (kind == 12) {
        SeasonOptions_SetRuleSlot12(item);
    }
    if (kind == 13) {
        SeasonOptions_SetRuleSlot13(item);
    }
}

extern void SeasonOptions_WritePlayerGrowthField(void*, int);
/* Changes the Season setting for player development. */
void SeasonOptions_SetPlayerGrowth(int arg0) { SeasonOptions_WritePlayerGrowthField(Season_GetOptions(), arg0); }

/* Stores the setting for player development in the supplied options. */
void SeasonOptions_WritePlayerGrowthField(void *arg0, int arg1) {
    struct { u32 b : 1; u32 rest : 31; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteFreeAgencyField(void*, int);
/* Changes the Season setting for free agency. */
void SeasonOptions_SetFreeAgency(int arg0) { SeasonOptions_WriteFreeAgencyField(Season_GetOptions(), arg0); }

/* Stores the setting for free agency in the supplied options. */
void SeasonOptions_WriteFreeAgencyField(void *arg0, int arg1) { ((UnkBits6522 *)arg0)->b1 = arg1; }

extern void SeasonOptions_WriteDraftField(void*, int);
/* Changes the Season setting for the draft. */
void SeasonOptions_SetDraft(int arg0) { SeasonOptions_WriteDraftField(Season_GetOptions(), arg0); }

/* Stores the setting for the draft in the supplied options. */
void SeasonOptions_WriteDraftField(void *arg0, int arg1) { ((UnkBits6522 *)arg0)->b2 = arg1; }

extern void SeasonOptions_WriteTradesField(void*, int);
/* Changes the Season setting for trades. */
void SeasonOptions_SetTrades(int arg0) { SeasonOptions_WriteTradesField(Season_GetOptions(), arg0); }

/* Stores the setting for trades in the supplied options. */
void SeasonOptions_WriteTradesField(void *arg0, int arg1) { ((UnkBits6522 *)arg0)->b3 = arg1; }

extern void SeasonOptions_WriteCpuTradesField(void*, int);
/* Changes the Season setting for CPU trades. */
void SeasonOptions_SetCpuTrades(int arg0) { SeasonOptions_WriteCpuTradesField(Season_GetOptions(), arg0); }

/* Stores the setting for CPU trades in the supplied options. */
void SeasonOptions_WriteCpuTradesField(void *arg0, int arg1) { ((UnkBits6522 *)arg0)->b4 = arg1; }

extern void SeasonOptions_WriteCreatedPlayerTradesField(void*, int);
/* Changes the Season setting for trading created players. */
void SeasonOptions_SetCreatedPlayerTrades(int arg0) { SeasonOptions_WriteCreatedPlayerTradesField(Season_GetOptions(), arg0); }

/* Stores the setting for trading created players in the supplied options. */
void SeasonOptions_WriteCreatedPlayerTradesField(void *arg0, int arg1) {
    struct { u32 pre : 5; u32 b : 1; u32 rest : 26; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WritePlayerIconsHiddenField(void*, int);
/* Changes the Season setting for player icon visibility. */
void SeasonOptions_SetPlayerIconsHidden(int arg0) { SeasonOptions_WritePlayerIconsHiddenField(Season_GetOptions(), arg0); }

/* Stores the setting for player icon visibility in the supplied options. */
void SeasonOptions_WritePlayerIconsHiddenField(void *arg0, int arg1) {
    struct { u32 pre : 6; u32 b : 1; u32 rest : 25; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteMilestonesOffField(void*, int);
/* Changes the Season setting for milestone tracking. */
void SeasonOptions_SetMilestonesOff(int arg0) { SeasonOptions_WriteMilestonesOffField(Season_GetOptions(), arg0); }

/* Stores the setting for milestone tracking in the supplied options. */
void SeasonOptions_WriteMilestonesOffField(void *arg0, int arg1) {
    struct { u32 pre : 7; u32 b : 1; u32 rest : 24; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteRuleSlot8Field(void*, int);
/* Updates the season rule at menu index 8. */
void SeasonOptions_SetRuleSlot8(int arg0) { SeasonOptions_WriteRuleSlot8Field(Season_GetOptions(), arg0); }

/* Stores the packed field for season rule slot 8. */
void SeasonOptions_WriteRuleSlot8Field(void *arg0, int arg1) {
    struct { u32 pre : 8; u32 b : 2; u32 rest : 22; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteRuleSlot9Field(void*, int);
/* Updates the season rule at menu index 9. */
void SeasonOptions_SetRuleSlot9(int arg0) { SeasonOptions_WriteRuleSlot9Field(Season_GetOptions(), arg0); }

/* Stores the packed field for season rule slot 9. */
void SeasonOptions_WriteRuleSlot9Field(void *arg0, int arg1) {
    struct { u32 pre : 10; u32 b : 2; u32 rest : 20; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteRuleSlot10Field(void*, int);
/* Updates the season rule at menu index 10. */
void SeasonOptions_SetRuleSlot10(int arg0) { SeasonOptions_WriteRuleSlot10Field(Season_GetOptions(), arg0); }

/* Stores the packed field for season rule slot 10. */
void SeasonOptions_WriteRuleSlot10Field(void *arg0, int arg1) {
    struct { u32 pre : 12; u32 b : 2; u32 rest : 18; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteRuleSlot11Field(void*, int);
/* Updates the season rule at menu index 11. */
void SeasonOptions_SetRuleSlot11(int arg0) { SeasonOptions_WriteRuleSlot11Field(Season_GetOptions(), arg0); }

/* Stores the packed field for season rule slot 11. */
void SeasonOptions_WriteRuleSlot11Field(void *arg0, int arg1) {
    struct { u32 pre : 14; u32 b : 2; u32 rest : 16; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteRuleSlot12Field(void*, int);
/* Updates the season rule at menu index 12. */
void SeasonOptions_SetRuleSlot12(int arg0) { SeasonOptions_WriteRuleSlot12Field(Season_GetOptions(), arg0); }

/* Stores the packed field for season rule slot 12. */
void SeasonOptions_WriteRuleSlot12Field(void *arg0, int arg1) {
    struct { u32 pre : 16; u32 b : 1; u32 rest : 15; } *p = arg0;
    p->b = arg1;
}

extern void SeasonOptions_WriteRuleSlot13Field(void*, int);
/* Updates the season rule at menu index 13. */
void SeasonOptions_SetRuleSlot13(int arg0) { SeasonOptions_WriteRuleSlot13Field(Season_GetOptions(), arg0); }

/* Stores the packed field for season rule slot 13. */
void SeasonOptions_WriteRuleSlot13Field(void *arg0, int arg1) {
    struct { u32 pre : 17; u32 b : 1; u32 rest : 14; } *p = arg0;
    p->b = arg1;
}

extern u16 TradeOffer_GetPlayer(s32, s32, s32);
extern u8 PackedPlayer_GetOrigin(void *);
extern void TradeOffer_Cancel(void *);
extern void DayWork_ResetAdvanceChoices(void);
/* Clears trade offers that conflict with the updated Season rules. */
void SeasonTradeOptions_CancelIneligibleOffers(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 n = (u8)(s32)Season_CountTeams();
    s32 i;
    s32 j;
    s32 k;
    if (*(s32 *)(self + 0x2C3C) == 0) {
        for (i = 0; i < n; i++) {
            if (i != (s32)Season_GetUserTeam()) {
                for (j = 0; j < 3; j++) {
                    u16 id = TradeOffer_GetPlayer(1, i, j);
                    if (id != 0 && PackedPlayer_GetOrigin(PlayerTable_GetById(id)) == 5) {
                        TradeOffer_Cancel((void *)i);
                        break;
                    }
                }
            }
        }
    }
    if (*(s32 *)(self + 0x2C38) == 0) {
        for (k = 0; k < n; k++) {
            if (k != (s32)Season_GetUserTeam()) {
                TradeOffer_Cancel((void *)k);
            }
        }
    }
    if (*(s32 *)(self + 0x2C34) == 0) {
        TradeOffer_Cancel(Season_GetUserTeam());
    }
    if (*(u32 *)(self + 0x2C28) != *(u32 *)(self + 0x2D5C)) {
        DayWork_ResetAdvanceChoices();
    }
}

void SeasonOptionsRowHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the row control owned by the season options list. */
extern "C" void *SeasonOptionsRowHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel649A74 *p = *(VObjDel649A74 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *SeasonOptionsRowHolder_Get(void *arg0) { return (void *)SeasonOptionsRowHolder_Access((int *)arg0); }

int SeasonOptionsRowHolder_Access(int* arg0) { return *arg0; }

#pragma cplusplus on
/* Replaces the row control owned by the season options list. */
extern "C" void SeasonOptionsRowHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonOptionsTabHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the tab selector owned by the season options screen. */
extern "C" void *SeasonOptionsTabHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonOptionsTabHolder_Access(int *);
extern "C" void * SeasonOptionsTabHolder_Access(void *arg0);
/* Gives the row of tabs of the Season OPTIONS. */
extern "C" void * SeasonOptionsTabHolder_Get(void *arg0) { return SeasonOptionsTabHolder_Access(arg0); }
extern "C" void * SeasonOptionsTabHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the season options tab selector with a new control. */
extern "C" void SeasonOptionsTabHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void* SeasonMatchEntryBaseMenu_Create(void* arg0) {
    DayGamesMenu_Create(arg0);
    *(u32*)arg0 = (u32)((u8 *)lbl_1_data_158558);
    return arg0;
}

extern void DayGamesMenu_Destroy(void*, int);
void* SeasonMatchEntryBaseMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { DayGamesMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void DayGamesMenu_Release(void *);
extern void DayGamesMenu_RequestFiles(void *);
extern void DayGamesMenu_Build(void *);
#pragma dont_inline on
void *SeasonMatchEntryBaseMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonMatchEntryBaseMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void SeasonMatchEntryBaseMenu_Release(void *arg0) {
    DayGamesMenu_Release(arg0);
}

void SeasonMatchEntryBaseMenu_RequestFiles(void *arg0) {
    DayGamesMenu_RequestFiles(arg0);
}

void SeasonMatchEntryBaseMenu_Build(void *arg0) {
    DayGamesMenu_Build(arg0);
}

#pragma dont_inline reset

void SeasonMatchEntryBaseMenu_Update(void *arg0) {
    DayGamesMenu_Update(arg0);
}

/* Prepares the Season match entry. */
void *SeasonMatchEntryMenu_Create(void *arg0) {
    SeasonMatchEntryBaseMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_158678);
    *(struct Rod12 *)((u8 *)arg0 + 0x2BA8) = *(struct Rod12 *)((u32 *)lbl_1_data_158650);
    *(s32 *)((u8 *)arg0 + 0x2BB4) = 0;
    return arg0;
}

#pragma dont_inline on
/* Cleans up the Season match entry. */
void* SeasonMatchEntryMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        SeasonMatchEntryBaseMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *SeasonMatchEntryMenu_Create(void *);
/* Opens the Season match entry. */
void *SeasonMatchEntryMenu_New(void *arg0) {
    void *p = Memory_New(0x2BC0);
    if (p != 0) {
        p = SeasonMatchEntryMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void SeasonMatchEntryBaseMenu_RequestFiles(void *);
extern void SeasonMatchEntryBaseMenu_Release(void *);
extern void *Scene_GetManager(void);
extern void fn_1_DA864(void *, void *);
extern const s32 lbl_1_rodata_3FFD8[];
/* Clears the controls from the Season match entry. */
void SeasonMatchEntryMenu_Release(void *arg0) {
    SeasonMatchEntryBaseMenu_Release(arg0);
}

/* Loads the resources for the Season match entry. */
void SeasonMatchEntryMenu_RequestFiles(void *arg0) {
    s32 v;
    SeasonMatchEntryBaseMenu_RequestFiles(arg0);
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_3FFD8));
    v = SeasonPicture_GetFile(0x11);
    Scene_AddFile(Scene_GetManager(), v);
}

extern void DayGamesMenu_GetGameList(void *);
extern int DayGamesBoard_IsSimulationIdle(void);
extern void DayGamesBoard_ShowCurrentGame(void);
extern void *SeasonPicture_IsMoving(void *);
extern void SeasonPicture_StartLeave(void *);
extern void SeasonPicture_StartEnter(void *);
extern void SeasonPicture_SetVisible(void *, int);
extern void BackupMatchRoster_Create(void *);
extern void BackupMatchRoster_SetupAndRestore(void *);
extern void BackupMatchRoster_Destroy(void *, int);
extern void *lbl_1_data_15865C[];
extern void *lbl_1_data_158668[];
extern void SeasonMatchEntryMenu_EnterAllStarFlow(void *);
#pragma cplusplus on
/* Initializes the match entry and opens the All-Star flow for eligible play styles. */
extern "C" void SeasonMatchEntryMenu_Init(VObj652B *arg0) {
    SeasonScreen_Init(arg0);
    Season_GetCalendar();
    if (Season_IsAllStarDay() != 0 && (s32)Season_GetPlayStyle() != 2) {
        SeasonSceneAudio_FadeOutMusic();
        LineupBackup_Free();
        arg0->vfC0(0x19B, 0);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset
/* Builds the Season match entry. */
void SeasonMatchEntryMenu_Build(u8 *arg0) {
    void *p;
    SeasonMatchEntryBaseMenu_Build(arg0);
    DayGamesMenu_SetAutoLeave(arg0, 0);
    p = SeasonPicture_New(arg0, fn_1_CC724(arg0));
    *(void **)(arg0 + 0x2BB4) = p;
    SeasonPicture_SetKind(*(void **)(arg0 + 0x2BB4), 0x11, Season_GetUserTeam());
    fn_1_5EDA00(*(void **)(arg0 + 0x2BB4));
    SeasonPicture_SetVisible(*(void **)(arg0 + 0x2BB4), 0);
}

#pragma cplusplus reset

s32 fn_1_652C34(void) {
    return 8;
}

#pragma cplusplus on
/* Updates the Season match entry. */
extern "C" void SeasonMatchEntryMenu_Update(Unk652C3C *self) {
    SeasonMatchEntryBaseMenu_Update(self);
    (self->*self->cb)();
}

#pragma cplusplus reset

extern s32 Screen_IsLeaveOver(void *);
/* Checks whether the match entry slide and its panel have finished leaving. */
s32 SeasonMatchEntryMenu_IsLeaveReady(void *arg0) {
    if (Screen_IsLeaveOver(arg0) != 0) {
        void *p = *(void **)((u8 *)arg0 + 0x2BB4);
        if (p != 0) {
            if (SeasonPicture_IsMoving(p) != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void SeasonMatchEntryMenu_StepNone(void) {
}

/* Starts the All-Star entry panel when the lineup condition is met. */
void SeasonMatchEntryMenu_StartAllStarPanel(u8 *arg0) {
    DayGamesMenu_GetGameList(arg0);
    if (DayGamesBoard_IsSimulationIdle() != 0) {
        SeasonPicture_StartEnter(*(void **)(arg0 + 0x2BB4));
        SeasonPicture_SetVisible(*(void **)(arg0 + 0x2BB4), 1);
        *(struct Rod12 *)(arg0 + 0x2BA8) = (*(struct Rod12 *)lbl_1_data_15865C);
    }
}

#pragma cplusplus on
/* Waits for the panel to finish and enters the All-Star flow. */
extern "C" void SeasonMatchEntryMenu_FinishAllStarPanel(u8 *arg0) {
    if (SeasonPicture_IsMoving(*(void **)(arg0 + 0x2BB4)) == 0) {
        SeasonPicture_StartLeave(*(void **)(arg0 + 0x2BB4));
        DayGamesMenu_GetGameList(arg0);
        DayGamesBoard_ShowCurrentGame();
        SeasonMatchEntryMenu_EnterAllStarFlow(arg0);
        ((Unk652C3C *)arg0)->cb = *(void (Unk652C3C::**)())&(*(struct Rod12 *)lbl_1_data_158668);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Prepares the next match and opens the All-Star scene. */
extern "C" void SeasonMatchEntryMenu_EnterAllStarFlow(void *arg0) {
    char buf[0x1E04];
    BackupMatchRoster_Create(buf);
    BackupMatchRoster_SetupAndRestore(buf);
    ((VObj652B *)arg0)->vfC0(0x19B, 0);
    Screen_SetState(arg0, 7);
    BackupMatchRoster_Destroy(buf, -1);
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void *SeasonGrowthMenu_Create(void *);
extern void *GrowthReviewMap_Create(void *);
extern void GrowthReviewQuadHolder_Init(int *, int);
extern void NodeHolder_Init(int *, int);
extern void GrowthReviewTeamPanelHolder_Init(int *, int);
extern void fn_1_D8974(int *, int);
extern MenuCallback lbl_1_data_1587BC[];
extern void *lbl_1_data_15877C[];
/* Prepares the Season progress review. */
void *SeasonGrowthReviewMenu_Create(void *arg0) {
    SeasonGrowthMenu_Create(arg0);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_1587BC);
    *(Unk54CB10 *)((u8 *)arg0 + 0x2BA0) = (*(Unk54CB10 *)lbl_1_data_15877C);
    GrowthReviewMap_Create((u8 *)arg0 + 0x2BAC);
    *(int *)((u8 *)arg0 + 0x2BBC) = 0;
    GrowthReviewQuadHolder_Init((int *)((u8 *)arg0 + 0x2BC0), 0);
    NodeHolder_Init((int *)((u8 *)arg0 + 0x2BC4), 0);
    GrowthReviewTeamPanelHolder_Init((int *)((u8 *)arg0 + 0x2BC8), 0);
    fn_1_D8974((int *)((u8 *)arg0 + 0x2BCC), 0);
    return arg0;
}

extern void fn_1_D89B4(void *, int);
extern void GrowthReviewTeamPanelHolder_Destroy(void *, int);
extern void Memory_DestroyHolder(void *, int);
extern void *GrowthReviewQuadHolder_Destroy(void *, int);
extern void *GrowthReviewMap_Destroy(void *, int);
extern void *SeasonGrowthMenu_Destroy(void *, int);
/* Cleans up the Season progress review. */
void *SeasonGrowthReviewMenu_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_D89B4(arg0 + 0x2BCC, -1);
        GrowthReviewTeamPanelHolder_Destroy(arg0 + 0x2BC8, -1);
        Memory_DestroyHolder(arg0 + 0x2BC4, -1);
        GrowthReviewQuadHolder_Destroy(arg0 + 0x2BC0, -1);
        GrowthReviewMap_Destroy(arg0 + 0x2BAC, -1);
        SeasonGrowthMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Opens the Season progress review. */
void *SeasonGrowthReviewMenu_New(void *arg0) {
    void *p = Memory_New(0x2BD0);
    if (p != 0) {
        p = SeasonGrowthReviewMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void SeasonGrowthMenu_Release(void *);
/* Clears the controls from the Season progress review. */
void SeasonGrowthReviewMenu_Release(void *arg0) {
    SeasonGrowthMenu_Release(arg0);
}

#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
extern "C" s32 fn_1_605828(void);
extern "C" VObj653 *TeamGrowth_Get(void);
extern "C" void TeamGrowth_New(void);
extern "C" void TeamGrowth_AddSource(VObj653 *, s32, s32);
/* Initializes the Season progress review. */
extern "C" void SeasonGrowthReviewMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
    if (SeasonOptions_IsImprovementOn() == 0) {
        SeasonScreen_FinishWithSound(arg0, 2, 0);
    } else if (fn_1_605828() == 1) {
        SeasonScreen_FinishWithSound(arg0, 2, 0);
    } else {
        if (TeamGrowth_Get() == 0) {
            TeamGrowth_New();
            TeamGrowth_AddSource(TeamGrowth_Get(), 2, 0);
        }
        TeamGrowth_Get()->vf0C();
    }
}
#pragma cplusplus reset

extern void SeasonGrowthMenu_RequestFiles(void *);
extern s32 SeasonPicture_GetFile(s32);
extern const s32 lbl_1_rodata_3FFE8[];
/* Loads the resources for the Season progress review. */
void SeasonGrowthReviewMenu_RequestFiles(void *arg0) {
    s32 v;
    SeasonGrowthMenu_RequestFiles(arg0);
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_3FFE8));
    Scene_AddFile(Scene_GetManager(), 0x13a);
    v = SeasonPicture_GetFile(0xf);
    Scene_AddFile(Scene_GetManager(), v);
}

void SeasonGrowthReviewMenu_RefreshHighlightedPlayer(void *);
void SeasonScreen_Refresh(void *);
/* Refreshes the Season progress review. */
void SeasonGrowthReviewMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    SeasonGrowthReviewMenu_RefreshHighlightedPlayer(arg0);
}

void SeasonGrowthReviewMenu_UpdateSceneAudio(void *arg0) {
    if (SeasonSceneAudio_TryPlayHomeMusic(arg0) == 0) {
        SeasonScreen_UpdateSceneAudio(arg0);
    }
}
#pragma cplusplus on
extern "C" void SeasonGrowthReviewMenu_FillProgressDetails(u8 *arg0);
extern "C" void GrowthReviewTeamPanelHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void Math_SetRect(f32 *, f32, f32, f32, f32);
extern "C" void GrowthReviewQuadHolder_Replace(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
struct P653128 { s32 a, b; };
struct VA653128 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void SeasonGrowthMenu_Build(void *);
extern "C" void Screen_AddTitle(void *, s32, u32);
extern "C" s32 lbl_1_data_158770;
extern "C" s32 lbl_1_data_158774;
extern "C" void *Memory_New(u32);
extern "C" void *Quad_Create(void *);
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *GrowthReviewQuadHolder_Get(void *);
extern "C" void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern "C" void Color_Copy(void *, void *);
extern "C" void Quad_SetCornerColor(void *, int, void *);
extern "C" s32 Layout_GetHeight(void);
extern "C" s32 Layout_GetWidth(void);
extern "C" void Quad_SetRect(void *, void *);
extern "C" void *Node_AddChild(void *);
extern "C" void NodeHolder_Set(void *, void *);
extern "C" void *NodeHolder_Access(void *);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *NodeHolder_Get(void *);
extern "C" void *GrowthReviewPage_New(void *, void *);
extern "C" void *SeasonPicturePanel_New(void *);
extern "C" s32 GrowthReviewTeamPanelHolder_Get(s32 *);
extern "C" void Pane_SetRoot(void *, int);
extern "C" void SeasonPicturePanel_SetKind(s32, s32);
extern "C" void *Season_GetUserTeam(void);
extern "C" void SeasonPictureFigure_SetTeam(s32, void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void *Slide_New(void);
extern "C" void fn_1_D8AA4(void *, void *);
extern "C" const f32 lbl_1_rodata_3FFF0[];
extern "C" const f32 lbl_1_rodata_3FFF4[];
const f32 lbl_1_rodata_3FFD0[2] = { 0.0f, 1.0f };
const s32 lbl_1_rodata_3FFD8[4] = { 2942, 2945, 2944, 0 };
const s32 lbl_1_rodata_3FFE8[2] = { 2942, 0 };
const f32 lbl_1_rodata_3FFF0[1] = { 0.0f };
const f32 lbl_1_rodata_3FFF4[1] = { 1.0f };
const f64 lbl_1_rodata_3FFF8[1] = { 4503601774854144.0 };

/* Builds the Season progress review. */
extern "C" void SeasonGrowthReviewMenu_Build(void *self) {
    u8 *arg0 = (u8 *)self;
    SeasonGrowthMenu_Build(arg0);
    Screen_AddTitle(arg0, lbl_1_data_158770, 0x400009EC);
    void *p = Memory_New(0x100);
    if (p) p = Quad_Create(p);
    ((void (*)(void *, void *))GrowthReviewQuadHolder_Replace)(arg0 + 0x2BC0, p);
    Screen_AttachNode(GrowthReviewQuadHolder_Get(arg0 + 0x2BC0), Screen_GetLayer(arg0, 0xB));
    ((VA653128 *)GrowthReviewQuadHolder_Get(arg0 + 0x2BC0))->vf10(0);
    for (s32 i = 0; i < 4; i++) {
        V653128 v2;
        V653128 v1;
        Color_Copy(&v2, Math_SetFourFloats(&v1, lbl_1_rodata_3FFF0[0], lbl_1_rodata_3FFF0[0], lbl_1_rodata_3FFF0[0], lbl_1_rodata_3FFF4[0]));
        Quad_SetCornerColor(GrowthReviewQuadHolder_Get(arg0 + 0x2BC0), i, &v2);
    }
    {
        V653128 v3;
        f32 h = (f32)Layout_GetHeight();
        f32 w = (f32)Layout_GetWidth();
        Quad_SetRect(GrowthReviewQuadHolder_Get(arg0 + 0x2BC0), ((void *(*)(void *, f32, f32, f32, f32))Math_SetRect)(&v3, lbl_1_rodata_3FFF0[0], lbl_1_rodata_3FFF0[0], w, h));
    }
    Node_SetAlpha(GrowthReviewQuadHolder_Get(arg0 + 0x2BC0), lbl_1_rodata_3FFF0[0]);
    ((VA653128 *)GrowthReviewQuadHolder_Get(arg0 + 0x2BC0))->vf10(0);
    NodeHolder_Set(arg0 + 0x2BC4, Node_AddChild(Screen_GetLayer(arg0, 0xB)));
    Pane_SetY(NodeHolder_Access(arg0 + 0x2BC4), (f32)Layout_GetHeight());
    ((VA653128 *)NodeHolder_Access(arg0 + 0x2BC4))->vf10(0);
    VObj653 *win = (VObj653 *)GrowthReviewPage_New(arg0, NodeHolder_Get(arg0 + 0x2BC4));
    *(VObj653 **)(arg0 + 0x2BBC) = win;
    win->vf50(0, 1);
    ((void (*)(void *, void *))GrowthReviewTeamPanelHolder_Replace)(arg0 + 0x2BC8, SeasonPicturePanel_New(NodeHolder_Get(arg0 + 0x2BC4)));
    Pane_SetRoot((void *)GrowthReviewTeamPanelHolder_Get((s32 *)(arg0 + 0x2BC8)), 0);
    SeasonPicturePanel_SetKind(GrowthReviewTeamPanelHolder_Get((s32 *)(arg0 + 0x2BC8)), 0xF);
    SeasonPictureFigure_SetTeam(GrowthReviewTeamPanelHolder_Get((s32 *)(arg0 + 0x2BC8)), Season_GetUserTeam());
    P653128 pr;
    SeasonLayout_GetPicturePosition(&pr, lbl_1_data_158770, lbl_1_data_158774);
    Pane_SetPos((void *)GrowthReviewTeamPanelHolder_Get((s32 *)(arg0 + 0x2BC8)), &pr);
    fn_1_D8AA4(arg0 + 0x2BCC, Slide_New());
    SeasonGrowthReviewMenu_FillProgressDetails(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayerIdList_GetFirst(void *, void *);
extern "C" void *PlayerIdList_GetEntry(void *);
extern "C" void PlayerIdList_MoveNext(void *);
extern "C" void PlayerIdList_GetEnd(void *, void *);
extern "C" s32 PlayerIdList_AreDifferent(void *, void *);
extern "C" void *TeamPlayerScrollList_GetIdList(void *);
extern "C" void *GrowthDetailPanel_New(void);
extern "C" void GrowthReviewMap_InsertRecord(void *, void *, void *, void *);
extern "C" s32 lbl_1_data_158788[];
/* Creates the player progress panel and imports the selected player's growth entries. */
extern "C" void SeasonGrowthReviewMenu_BuildPlayerProgressPanel(void *self) {
    void *key;
    u8 it[8];
    u8 end[8];
    u8 res[8];
    u8 *arg0 = (u8 *)self;
    Screen_GetLayer(arg0, 9);
    *(void **)(arg0 + 0x2B98) = GrowthDetailPanel_New();
    s32 k = TeamPlayerScrollList_GetSelectedPlayer(*(u8 **)(arg0 + 0x2B9C));
    VObj64C0 *o = *(VObj64C0 **)(arg0 + 0x2B98);
    o->vf58((u16)k);
    key = TeamPlayerScrollList_GetIdList(*(void **)(arg0 + 0x2B9C));
    for (PlayerIdList_GetFirst(it, key); PlayerIdList_GetEnd(end, key), PlayerIdList_AreDifferent(it, end); PlayerIdList_MoveNext(it)) {
        GrowthReviewMap_InsertRecord(res, arg0 + 0x2BAC, PlayerIdList_GetEntry(it), ((u8 *)lbl_1_data_158788));
    }
}
#pragma cplusplus reset

#pragma cplusplus on
struct VObj65350CAnim {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
struct VObj65350CWin {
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
    virtual int vf3C();
};
extern "C" void *lbl_1_data_15878C[];
extern "C" const f32 lbl_1_rodata_3FFF0[];
extern "C" const f32 lbl_1_rodata_40000[];
struct VObj6538 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" VObj653 *fn_1_D8A78(void *);
extern "C" void *GrowthReviewQuadHolder_Get(void *);
extern "C" void ScrollList_SetCursorStill(void *, int);
#pragma cplusplus reset

#pragma cplusplus on
class Unk6534D0 {
public:
    char pad[0x2BA0];
    void (Unk6534D0::*cb)();
};
extern "C" void SeasonGrowthMenu_Update(void *);
/* Updates the Season progress review. */
extern "C" void SeasonGrowthReviewMenu_Update(Unk6534D0 *arg0) {
    SeasonGrowthMenu_Update(arg0);
    (arg0->*(arg0->cb))();
}

#pragma cplusplus on
/* Starts opening the highlighted player’s detail panel. */
extern "C" void SeasonGrowthReviewMenu_StartDetailSlide(u8 *arg0) {
    if ((*(VObj65350CWin **)(arg0 + 0x2B9C))->vf3C() == 0) {
        if (Input_IsDeletePressed(0) != 0) {
            ((VObj65350CAnim *)fn_1_D8A78(arg0 + 0x2BCC))->vf28();
            void *target = NodeHolder_Get(arg0 + 0x2BC4);
            ((VObj65350CAnim *)fn_1_D8A78(arg0 + 0x2BCC))->vf18(target);
            f32 f = (*(f32 *)lbl_1_rodata_40000) * (f32)Layout_GetHeight();
            ((VObj65350CAnim *)fn_1_D8A78(arg0 + 0x2BCC))->vf10(8, lbl_1_rodata_3FFF0[0], f);
            ((VObj6538 *)NodeHolder_Access(arg0 + 0x2BC4))->vf10(1);
            ((VObj6538 *)GrowthReviewQuadHolder_Get(arg0 + 0x2BC0))->vf10(1);
            ScrollList_SetCursorStill(*(void **)(arg0 + 0x2B9C), 1);
            (*(VObj653 **)(arg0 + 0x2B98))->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            *(Unk54CB10 *)(arg0 + 0x2BA0) = (*(Unk54CB10 *)lbl_1_data_15878C);
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(arg0);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" f32 Slide_GetProgress(void *);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void *lbl_1_data_158798[];
extern "C" f32 lbl_1_data_158778;
extern "C" void *lbl_1_data_1587B0[];
extern "C" const f32 lbl_1_rodata_3FFF4[];
/* Updates the detail panel as it moves into view. */
extern "C" void SeasonGrowthReviewMenu_UpdateDetailEntrance(void *self) {
    u8 *arg0 = (u8 *)self;
    f32 f;
    if (fn_1_D8A78(arg0 + 0x2BCC)->vf1C()) {
        (*(VObj653 **)(arg0 + 0x2BBC))->vf50(1, 1);
        *(Unk54CB10 *)(arg0 + 0x2BA0) = (*(Unk54CB10 *)lbl_1_data_158798);
    }
    f = lbl_1_data_158778 * Slide_GetProgress(fn_1_D8A78(arg0 + 0x2BCC));
    Node_SetAlpha(GrowthReviewQuadHolder_Get(arg0 + 0x2BC0), f);
}

#pragma cplusplus on
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *NodeHolder_Get(void *);
extern "C" void *lbl_1_data_1587A4[];
/* Processes the buttons while the progress detail panel is open. */
extern "C" void SeasonGrowthReviewMenu_HandleDetailInput(u8 *arg0) {
    if ((*(VObj65350CWin **)(arg0 + 0x2BBC))->vf3C() == 0) {
        s32 pressed = 0;
        if (Input_IsDeletePressed(0) != 0 || Input_IsAcceptPressed(0) != 0) {
            pressed = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0) != 0) {
            pressed = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
        if (pressed) {
            ((VObj65350CAnim *)fn_1_D8A78(arg0 + 0x2BCC))->vf28();
            void *target = NodeHolder_Get(arg0 + 0x2BC4);
            ((VObj65350CAnim *)fn_1_D8A78(arg0 + 0x2BCC))->vf18(target);
            f32 f = (f32)Layout_GetHeight();
            ((VObj65350CAnim *)fn_1_D8A78(arg0 + 0x2BCC))->vf10(8, lbl_1_rodata_3FFF0[0], f);
            (*(VObj653 **)(arg0 + 0x2BBC))->vf50(0, 1);
            *(Unk54CB10 *)(arg0 + 0x2BA0) = (*(Unk54CB10 *)lbl_1_data_1587A4);
        }
    }
}
#pragma cplusplus reset

extern "C" void *NodeHolder_Access(void *);
/* Closes the detail panel and restores the list selection. */
extern "C" void SeasonGrowthReviewMenu_UpdateDetailExit(void *self) {
    u8 *arg0 = (u8 *)self;
    f32 f;
    if (fn_1_D8A78(arg0 + 0x2BCC)->vf1C()) {
        ((VObj6538 *)NodeHolder_Access(arg0 + 0x2BC4))->vf10(0);
        ((VObj6538 *)GrowthReviewQuadHolder_Get(arg0 + 0x2BC0))->vf10(0);
        ScrollList_SetCursorStill(*(void **)(arg0 + 0x2B9C), 0);
        (*(VObj653 **)(arg0 + 0x2B98))->vf68();
        *(Unk54CB10 *)(arg0 + 0x2BA0) = (*(Unk54CB10 *)lbl_1_data_1587B0);
    }
    f = lbl_1_data_158778 * (lbl_1_rodata_3FFF4[0] - Slide_GetProgress(fn_1_D8A78(arg0 + 0x2BCC)));
    Node_SetAlpha(GrowthReviewQuadHolder_Get(arg0 + 0x2BC0), f);
}

#pragma cplusplus reset

extern void *NodeHolder_Access(void *);
extern unsigned int Node_IsVisible(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);
/* Leaves the progress review when its display has finished. */
s32 SeasonGrowthReviewMenu_FinishReview(void *arg0) {
    if (Node_IsVisible(NodeHolder_Access((char *)arg0 + 0x2BC4))) {
        return 0;
    }
    if (Input_IsAcceptPressed(0)) {
        SeasonScreen_FinishWithSound(arg0, 2, 1);
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" s32 TeamPlayerScrollList_GetSelectedPlayer(u8 *);
extern "C" void GrowthReviewMap_GetLookupEnd(int *, void *);
extern "C" void GrowthReviewMap_FindPlayerPosition(int *, void *, void *);
extern "C" void GrowthReviewMap_RemovePlayerRecord(void *, void *);
extern "C" int GrowthReviewMap_ArePlayerPositionsEqual(void *, void *);
/* Updates the progress details for the highlighted player. */
extern "C" void SeasonGrowthReviewMenu_RefreshHighlightedPlayer(void *self) {
    u8 *arg0 = (u8 *)self;
    u16 key;
    int it;
    int end;
    key = TeamPlayerScrollList_GetSelectedPlayer(*(u8 **)(arg0 + 0x2B9C));
    GrowthReviewMap_GetLookupEnd(&end, arg0 + 0x2BAC);
    GrowthReviewMap_FindPlayerPosition(&it, arg0 + 0x2BAC, &key);
    if (GrowthReviewMap_ArePlayerPositionsEqual(&it, &end)) {
        (*(VObj653 **)(arg0 + 0x2B98))->vf60();
    } else {
        GrowthReviewMap_RemovePlayerRecord(arg0 + 0x2BAC, &key);
        (*(VObj653 **)(arg0 + 0x2B98))->vf5C();
    }
}
#pragma cplusplus reset

/* Checks whether two growth review positions refer to the same entry. */
int GrowthReviewMap_ArePlayerPositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

/* Refreshes the progress display after the selected row changes. */
void SeasonGrowthReviewMenu_RefreshAfterSelection(void *arg0, s32 arg1) {
    SeasonGrowthMenu_ShowSelectedPlayer(arg0, 0);
    if (arg1 == 0) {
        SeasonGrowthReviewMenu_RefreshHighlightedPlayer(arg0);
    }
}

#pragma push
#pragma use_lmw_stmw on
void SeasonGrowthReviewMenu_PopulateSampleProgress(u8 *);
void *TeamGrowth_GetResultMap(void);
void *GrowthReviewPage_NewGroup(void *);
void GrowthRowGroup_SetPlayer(void *, void *);
void GrowthRowGroup_AddGradeRow(void *, s32, s32, s32, s32);
void GrowthRowGroup_AddAbilityRow(void *, s32, s32, s32, s32);
void fn_1_68E37C(void *, s32, s32, s32);
void GrowthRowGroup_AddPracticeRow(void *, s32, s32, s32);
void GrowthReviewPage_AddGroup(void *, void *);
s32 GrowthResult_IsRaise(void);
s32 fn_1_53BA24(s32);
s32 GrowthReviewPage_GetGroupCount(void *);
void GrowthReviewPage_AddRows(void *);
#pragma push
#pragma use_lmw_stmw on
/* Lists the players and their recorded progress changes. */
void SeasonGrowthReviewMenu_FillProgressDetails(u8 *arg0) {
    typedef struct {
        s32 index;
        s32 list;
    } Iter;
    typedef struct {
        s32 type;
        s32 value;
        u8 pad08[8];
        s32 unk10;
        s32 unk14;
        s32 unk18;
        s32 unk1C;
        s32 unk20;
        s32 unk24;
    } Entry;
    void GrowthReviewMap_GetFirstPosition(int *, void *);
    void GrowthReviewMap_GetEndPosition();
    int GrowthReviewMap_ArePositionsDifferent();
    int *GrowthReviewMap_AdvancePosition();
    int GrowthReviewMap_GetRecordAtPosition();
    int GrowthResultList_HasEntries();
    void GrowthResultList_GetFirstPosition();
    void *GrowthResultList_GetEntryAtPosition();
    void GrowthResultList_AdvancePosition();
    void GrowthResultList_GetEndPosition();
    int GrowthResultList_ArePositionsDifferent();

    if (TeamGrowth_Get() == 0) {
        SeasonGrowthReviewMenu_PopulateSampleProgress(arg0);
    } else {
        void *tree = TeamGrowth_GetResultMap();
        int it;
        int end;
        for (GrowthReviewMap_GetFirstPosition(&it, tree); GrowthReviewMap_GetEndPosition(&end, tree), GrowthReviewMap_ArePositionsDifferent(&it, &end);
             GrowthReviewMap_AdvancePosition(&it)) {
            if (!GrowthResultList_HasEntries(*(s32 *)(GrowthReviewMap_GetRecordAtPosition(&it) + 4))) {
                Iter j;
                Iter jend;
                void *s;
                GrowthResultList_GetFirstPosition(&j, *(s32 *)(GrowthReviewMap_GetRecordAtPosition(&it) + 4));
                s = GrowthReviewPage_NewGroup(*(void **)(arg0 + 0x2BBC));
                GrowthRowGroup_SetPlayer(s, PlayerTable_GetById(*(u16 *)GrowthReviewMap_GetRecordAtPosition(&it)));
                for (; GrowthResultList_GetEndPosition(&jend, (int *)*(s32 *)(GrowthReviewMap_GetRecordAtPosition(&it) + 4)),
                       GrowthResultList_ArePositionsDifferent(&j, &jend);
                     GrowthResultList_AdvancePosition((s32 *)&j)) {
                    Entry *e = (Entry *)GrowthResultList_GetEntryAtPosition(&j);
                    s32 type = e->type;
                    if (type >= 0 && type <= 9) {
                        GrowthRowGroup_AddGradeRow(s, type, fn_1_53BA24(e->unk10), fn_1_53BA24(e->unk14),
                                    ((s32 (*)(Entry *))GrowthResult_IsRaise)(e));
                    } else if (type == 11) {
                        s32 n = e->unk24 - 0x21;
                        fn_1_68E37C(s, 11, (u8)n, ((s32 (*)(Entry *))GrowthResult_IsRaise)(e));
                    } else if (type == 10) {
                        GrowthRowGroup_AddAbilityRow(s, 10, e->value, e->unk1C, e->unk20);
                    } else if (type >= 12 && type <= 16) {
                        GrowthRowGroup_AddPracticeRow(s, type, e->unk18, e->value);
                    }
                }
                GrowthReviewPage_AddGroup(*(void **)(arg0 + 0x2BBC), s);
            }
        }
    }
    if (GrowthReviewPage_GetGroupCount(*(void **)(arg0 + 0x2BBC)) > 0) {
        GrowthReviewPage_AddRows(*(void **)(arg0 + 0x2BBC));
    }
}
#pragma pop

/* Checks whether two browsing positions differ. */
int GrowthReviewMap_ArePositionsDifferent(void) {
    return !GrowthReviewMap_ArePositionsEqual();
}

/* Checks whether two browsing positions match. */
int GrowthReviewMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

/* Checks whether the progress detail list has more entries. */
int GrowthResultList_ArePositionsDifferent(void) {
    return !GrowthResultList_ArePositionsEqual();
}

#pragma dont_inline reset

extern int GrowthResultList_ArePositionsEqual();
/* Checks whether two positions in the progress detail list match. */
int GrowthResultList_ArePositionsEqual(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

/* Retrieves the record at the current browsing position. */
int GrowthReviewMap_GetRecordAtPosition(int* arg0) { return *arg0; }

/* Checks whether there are details for a player’s progress. */
int GrowthResultList_HasEntries(void) {
    return !GrowthResultList_GetCount();
}

/* Counts the stored progress details. */
int GrowthResultList_GetCount(int *arg0) {
    return GrowthResultList_ReadCount(arg0);
}

/* Starts at the first detail in the player’s progress list. */
void GrowthResultList_GetFirstPosition(void *arg0, s32 arg1) {
    GrowthResultList_SetPosition(arg0, 0, arg1);
}

/* Sets a position within the list of progress details. */
void GrowthResultList_SetPosition(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void *GrowthResultList_GetIndexedDetail(void *, void *);
void *GrowthResultList_GetEntryAtPosition();
/* Reads the progress detail at the current position. */
void *GrowthResultList_GetEntryAtPosition(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return GrowthResultList_GetIndexedDetail(field, value);
}

/* Moves to the next progress detail. */
void GrowthResultList_AdvancePosition(s32 *arg0) {
    *arg0 += 1;
}

#pragma dont_inline on
/* Marks the end of the player’s progress details. */
void GrowthResultList_GetEndPosition(void *arg0, int *arg1) {
    GrowthResultList_SetPosition(arg0, GrowthResultList_GetCount(arg1), (s32)arg1);
}
#pragma dont_inline reset

int GrowthReviewMap_FindSuccessor(int);
/* Moves to the next record. */
int *GrowthReviewMap_AdvancePosition(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = GrowthReviewMap_FindSuccessor(*arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" u32 fn_1_107A00(void *, s32, s32);
extern "C" void *GrowthReviewPage_NewGroup(void *);
extern "C" void GrowthRowGroup_SetPlayer(void *, void *);
extern "C" void GrowthRowGroup_AddGradeRow(void *, s32, s32, s32, s32);
extern "C" void GrowthRowGroup_AddAbilityRow(void *, s32, s32, s32, s32);
extern "C" void fn_1_68E37C(void *, s32, s32, s32);
extern "C" void GrowthRowGroup_AddPracticeRow(void *, s32, s32, s32);
extern "C" void GrowthReviewPage_AddGroup(void *, void *);
/* Fills two preview entries using the user's roster and fixed kinds of progress. */
extern "C" void SeasonGrowthReviewMenu_PopulateSampleProgress(u8 *arg0) {
    u32 id = fn_1_107A00(Season_GetUserTeam(), 1, 0x2C);
    void *s = GrowthReviewPage_NewGroup(*(void **)(arg0 + 0x2BBC));

    GrowthRowGroup_SetPlayer(s, PlayerTable_GetById((u16)id));
    for (s32 i = 1; i < 9; i++) {
        if (i % 2 == 0) {
            GrowthRowGroup_AddGradeRow(s, i, 7, 6, 1);
        } else {
            GrowthRowGroup_AddGradeRow(s, i, 8, 9, 0);
        }
    }
    GrowthRowGroup_AddAbilityRow(s, 10, 0, 0x47, 0);
    fn_1_68E37C(s, 10, 1, 1);
    for (s32 i = 12; i <= 16; i++) {
        GrowthRowGroup_AddPracticeRow(s, i, 0x46, 0);
    }
    for (s32 i = 1; i <= 12; i++) {
        fn_1_68E37C(s, 11, (u8)i, i % 2 != 0);
    }
    GrowthReviewPage_AddGroup(*(void **)(arg0 + 0x2BBC), s);
    void *s2 = GrowthReviewPage_NewGroup(*(void **)(arg0 + 0x2BBC));
    GrowthRowGroup_SetPlayer(s2, PlayerTable_GetById((u16)id));
    fn_1_68E37C(s2, 10, 1, 1);
    GrowthReviewPage_AddGroup(*(void **)(arg0 + 0x2BBC), s2);
}
#pragma cplusplus reset

/* Finds the first record in player ID order. */
void GrowthReviewMap_GetFirstPosition(int *arg0, void *arg1) {
    GrowthReviewMap_SetDisplayPosition(arg0, (int)GrowthReviewMap_FindFirstTreeEntry((D8008_Tree *)((char *)arg1 + 4)));
}

void GrowthReviewMap_SetDisplayPosition(int *, int);
D8008_Node *GrowthReviewMap_FindFirstTreeEntry(D8008_Tree *);
void GrowthReviewMap_InitTree(void *);
void GrowthReviewMap_ClearRecords(void *);
s32 GrowthReviewMap_DestroyTree(s32, int);
extern void Memory_Delete(void *);
extern void *lbl_1_data_1588B8[];
/* Marks the end of the collection. */
void GrowthReviewMap_GetEndPosition(int *arg0) {
    GrowthReviewMap_SetDisplayPosition(arg0, 0);
}

/* Prepares an empty collection. */
void *GrowthReviewMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_1588B8);
    GrowthReviewMap_InitTree((char *)arg0 + 4);
    return arg0;
}

extern void GrowthReviewMap_SetPosition(int *, int);
extern void GrowthReviewMap_ClearTree(void *);
extern Unk85028Node *GrowthReviewMap_FindTreeEntry(Unk85028Tree *tree, void *key);
extern int GrowthReviewMap_AreLookupPositionsDifferent();
extern s32 *GrowthReviewMap_CopyLookupPosition(s32 *, s32 *);
extern void GrowthReviewMap_RemoveEntryAtPosition(u8 *, int *);
void GrowthReviewMap_GetLookupEnd();
void GrowthReviewMap_FindPlayerPosition();

/* Removes the highlighted player’s entry from the progress review. */
void GrowthReviewMap_RemovePlayerRecord(void *arg0, void *arg1) {
    s32 it;
    int end;
    s32 tmp;
    GrowthReviewMap_FindPlayerPosition(&it, arg0, arg1);
    GrowthReviewMap_GetLookupEnd(&end, arg0);
    if (GrowthReviewMap_AreLookupPositionsDifferent(&it, &end)) {
        GrowthReviewMap_RemoveEntryAtPosition(arg0, (int *)GrowthReviewMap_CopyLookupPosition(&tmp, &it));
    }
}

/* Supplies the end position for comparing a search result. */
void GrowthReviewMap_GetLookupEnd(int *arg0, void *arg1) {
    GrowthReviewMap_SetPosition(arg0, 0);
}

/* Finds the record for a given player ID. */
void GrowthReviewMap_FindPlayerPosition(int *arg0, void *arg1, void *arg2) {
    GrowthReviewMap_SetPosition(arg0, (int)GrowthReviewMap_FindTreeEntry((Unk85028Tree *)((char *)arg1 + 4), arg2));
}

/* Releases the collection and its records. */
void *GrowthReviewMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1588B8);
        GrowthReviewMap_ClearRecords(arg0);
        GrowthReviewMap_DestroyTree((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void GrowthReviewMap_InsertRecord(void *, void *, void *, void *);
void *GrowthReviewMap_InsertTreeEntry(Unk85028Tree *, s32 *, s32 *);
/* Adds a record under its player ID. */
void GrowthReviewMap_InsertRecord(void *arg0, void *arg1, void *arg2, void *arg3) {
    GrowthReviewMap_SetPosition((int *)arg0, (int)GrowthReviewMap_InsertTreeEntry((Unk85028Tree *)((char *)arg1 + 4), arg2, arg3));
}

/* Removes all records from the collection. */
void GrowthReviewMap_ClearRecords(void *arg0) {
    GrowthReviewMap_ClearTree((char *)arg0 + 4);
}

/* Finds the next record in player ID order. */
int GrowthReviewMap_FindSuccessor(int arg0) {
    D8008_Node *node = (D8008_Node *)arg0;
    D8008_Node *next = node->unk14;
    if (next != 0) {
        while (next->unk10 != 0) {
            next = next->unk10;
        }
    } else {
        while ((next = node->unkC) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

void GrowthReviewTeamPanelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off
s32 GrowthReviewTeamPanelHolder_Access(s32 *value);
s32 GrowthReviewTeamPanelHolder_Get(s32 *value) { return GrowthReviewTeamPanelHolder_Access(value); }
s32 GrowthReviewTeamPanelHolder_Access(s32 *value) {
    switch ((s32)value) {
    default:
        break;
    }
    return *value;
}
#pragma pop

#pragma cplusplus on
extern "C" void GrowthReviewTeamPanelHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void GrowthReviewQuadHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *GrowthReviewQuadHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel649A74 *p = *(VObjDel649A74 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * GrowthReviewQuadHolder_Access(void *p);
extern "C" void * GrowthReviewQuadHolder_Get(void *p) { return GrowthReviewQuadHolder_Access(p); }
extern "C" void *GrowthReviewQuadHolder_Access(void *p) {
    return *(void **)p;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void GrowthReviewQuadHolder_Replace(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

/* Finds a progress detail by its position. */
void *GrowthResultList_GetIndexedDetail(void *arg0, void *arg1) {
    u32 count = (u32)arg1 >> 6;
    u32 index = (u32)arg1 & 0x3F;
    void *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 0x28 + 12;
}

int GrowthResultList_ReadCount(int* arg0) { return arg0[1]; }

/* Checks whether a lookup found a player’s entry. */
int GrowthReviewMap_AreLookupPositionsDifferent(void *arg0, void *arg1) {
    return !GrowthReviewMap_ArePlayerPositionsEqual(arg0, arg1);
}

/* Copies the lookup position before removing a player’s entry. */
s32 *GrowthReviewMap_CopyLookupPosition(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

/* Sets the browsing position for the collection. */
void GrowthReviewMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

/* Sets the display cursor for the progress review. */
void GrowthReviewMap_SetDisplayPosition(int* arg0, int arg1) { *arg0 = arg1; }

D8008_Node *GrowthReviewMap_FindFirstTreeEntry(D8008_Tree *);
/* Finds the record with the lowest player ID. */
D8008_Node *GrowthReviewMap_FindFirstTreeEntry(D8008_Tree *tree)
{
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unk10 != 0) {
            node = node->unk10;
        }
        return node;
    }
    return 0;
}

/* Initializes the empty ordered collection. */
void GrowthReviewMap_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void GrowthReviewMap_ClearTree(void *);
s32 GrowthReviewMap_DestroyTree(s32 arg0, int arg1);
/* Disposes of the ordered collection and its contents. */
s32 GrowthReviewMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GrowthReviewMap_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

Unk85028Node *GrowthReviewMap_FindTreeEntry(Unk85028Tree *tree, void *key);
int NumberTree_IsLess(void *, void *, void *);
void GrowthReviewMap_RebalanceAfterInsert(void *, void *);
s32 *GrowthReviewMap_InitTreeEntry(s32 *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void GrowthReviewMap_MarkNewTreeEntry(Unk85028Tree *tree, Unk85028Node *node);

#pragma use_lmw_stmw on
/* Inserts the player’s record in ID order. */
void *GrowthReviewMap_InsertTreeEntry(Unk85028Tree *tree, s32 *key, s32 *value)
{
    Unk85028Node *parent = 0;
    Unk85028Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk10;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unkC;
        } else {
            return 0;
        }
    }
    node = (Unk85028Node *)Memory_NewInHeap(0x14, 1);
    if (node != 0) {
        node = (Unk85028Node *)GrowthReviewMap_InitTreeEntry((s32 *)node, (s32)key, (s32)value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk10 = node;
        node->unk8 = parent;
        if (parent->unkC != 0 && parent->unkC->unk4 == 1) {
            GrowthReviewMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk4 == 1) {
            GrowthReviewMap_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->unkC = node;
        node->unk8 = parent;
        if (parent->unk10 != 0 && parent->unk10->unk4 == 1) {
            GrowthReviewMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk4 == 1) {
            GrowthReviewMap_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->unk4 = 0;
    tree->unk4++;
    return node;
}
#pragma use_lmw_stmw reset

/* Looks up an entry by player ID. */
Unk85028Node *GrowthReviewMap_FindTreeEntry(Unk85028Tree *tree, void *key) {
    Unk85028Node *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk10;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unkC;
        } else {
            return node;
        }
    }
    return 0;
}

/* Marks the new record and fixes the order links if needed. */
void GrowthReviewMap_MarkNewTreeEntry(Unk85028Tree *tree, Unk85028Node *node) {
    node->unkC->unk4 = 0;
    node->unk10->unk4 = 0;
    if (node == tree->root) {
        return;
    }
    node->unk4 = 1;
    if (node->unk8->unk4 == 1) {
        GrowthReviewMap_RebalanceAfterInsert(tree, node);
    }
}

/* Keeps the ordered collection searchable after insertion. */

void GrowthReviewMap_RebalanceAfterInsert(void *arg0, void *arg1)
{
    typedef struct Link {
        s32 key;
        s32 color;
        struct Link *parent;
    } Link;
    static Unk85028Node *a[4];
    static Unk85028Node *b[4];
    Unk85028Tree *tree = arg0;
    Unk85028Node *node = arg1;
    Unk85028Node *great = (Unk85028Node *)((Link *)node)->parent->parent->parent;

    if (node->unk8->unkC == node && node->unk8->unk8->unkC == node->unk8) {
        a[0] = node;
        a[1] = node->unk8;
        a[2] = node->unk8->unk8;
        b[0] = node->unkC;
        b[1] = node->unk10;
        b[2] = node->unk8->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else if (node->unk8->unk10 == node && node->unk8->unk8->unk10 == node->unk8) {
        a[0] = node->unk8->unk8;
        a[1] = node->unk8;
        a[2] = node;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unk8->unkC;
        b[2] = node->unkC;
        b[3] = node->unk10;
    } else if (node->unk8->unk10 == node) {
        a[0] = node->unk8;
        a[1] = node;
        a[2] = node->unk8->unk8;
        b[0] = node->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else {
        a[0] = node->unk8->unk8;
        a[1] = node;
        a[2] = node->unk8;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk10;
    }
    if (great != 0) {
        if (great->unkC == node->unk8->unk8) {
            great->unkC = a[1];
        } else {
            great->unk10 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unkC = a[0];
    a[1]->unk10 = a[2];
    a[1]->unk8 = great;
    if (great != 0) {
        a[1]->unk4 = 1;
    } else {
        a[1]->unk4 = 0;
    }
    a[0]->unkC = b[0];
    a[0]->unk10 = b[1];
    a[0]->unk8 = a[1];
    a[0]->unk4 = 0;
    a[2]->unkC = b[2];
    a[2]->unk10 = b[3];
    a[2]->unk8 = a[1];
    a[2]->unk4 = 0;
    if (b[0] != 0) b[0]->unk8 = a[0];
    if (b[1] != 0) b[1]->unk8 = a[0];
    if (b[2] != 0) b[2]->unk8 = a[2];
    if (b[3] != 0) b[3]->unk8 = a[2];
    if (great != 0 && great->unk4 == 1) {
        GrowthReviewMap_RebalanceAfterInsert(tree, a[1]);
    }
}

void GrowthReviewMap_FreeTreeBranch(void *, void *);
#pragma dont_inline on
/* Releases one group of records in the collection. */
void GrowthReviewMap_FreeTreeBranch(void *arg0, void *p) {
    s32 *arg1 = p;
    if (arg1[3] != 0) GrowthReviewMap_FreeTreeBranch(arg0, (void *)arg1[3]);
    if (arg1[4] != 0) GrowthReviewMap_FreeTreeBranch(arg0, (void *)arg1[4]);
    Memory_Delete(arg1);
}
/* Clears all of the stored player records. */
void GrowthReviewMap_ClearTree(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        GrowthReviewMap_FreeTreeBranch(arg0, (void *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}
void GrowthReviewMap_RemoveEntryAtPosition(u8 *, int *);
void GrowthReviewMap_RemoveTreeEntry(void *, int);
/* Removes the entry at a confirmed lookup position. */
void GrowthReviewMap_RemoveEntryAtPosition(u8 *arg0, int *arg1)
{
    GrowthReviewMap_RemoveTreeEntry(arg0 + 4, GrowthReviewMap_GetLookupNode(arg1));
}

void GrowthReviewMap_CopyKeyedValue(u8 *, u16 *, u8 *);
#pragma use_lmw_stmw on
/* Prepares the player’s record and its links. */
s32 *GrowthReviewMap_InitTreeEntry(s32 *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    GrowthReviewMap_CopyKeyedValue((u8 *)arg0, (u16 *)a1, (u8 *)a2);
    arg0[1] = a3;
    arg0[2] = a4;
    arg0[3] = a5;
    arg0[4] = a6;
    return arg0;
}
#pragma use_lmw_stmw reset

/* Copies a player’s identifier and values into the record. */
void GrowthReviewMap_CopyKeyedValue(u8 *__restrict dst, u16 *__restrict src, u8 *__restrict src2) {
    *(u16 *)dst = *src;
    dst[2] = *src2;
}

int GrowthReviewMap_GetLookupNode(int* arg0) { return *arg0; }

void *GrowthReviewMap_FindRemovalSuccessor(D8008_Node *node);
/* Deletes a player’s record from the ordered progress review. */
void GrowthReviewMap_RemoveTreeEntry(void *arg0, int arg1) {
    D8008_Tree *tree = arg0;
    D8008_Node *node = (D8008_Node *)GrowthReviewMap_FindTreeEntry((Unk85028Tree *)arg0, (void *)arg1);
    D8008_Node *succ;
    D8008_Node *parent;
    if (node == 0) {
        return;
    }
    if (node->unkC == 0 && node->unk10 == 0) {
        parent = node->unk8;
        if (parent == 0) {
            tree->root = 0;
        } else if (parent->unkC == node) {
            parent->unkC = 0;
        } else {
            parent->unk10 = 0;
        }
    } else if (node->unkC == 0 || node->unk10 == 0) {
        if (node->unkC != 0) {
            node->unkC->unk8 = node->unk8;
            parent = node->unk8;
            if (parent != 0) {
                if (parent->unkC == node) {
                    parent->unkC = node->unkC;
                } else {
                    parent->unk10 = node->unkC;
                }
            } else {
                tree->root = node->unkC;
                *(s32 *)((char *)tree->root + 4) = 0;
            }
        } else {
            node->unk10->unk8 = node->unk8;
            parent = node->unk8;
            if (parent != 0) {
                if (parent->unkC == node) {
                    parent->unkC = node->unk10;
                } else {
                    parent->unk10 = node->unk10;
                }
            } else {
                tree->root = node->unk10;
                *(s32 *)((char *)tree->root + 4) = 0;
            }
        }
    } else {
        succ = GrowthReviewMap_FindRemovalSuccessor(node);
        if (succ->unk8 == node) {
            succ->unk10 = node->unk10;
            succ->unk8 = node->unk8;
            node->unk10->unk8 = succ;
        } else {
            succ->unk8->unk10 = succ->unkC;
            if (succ->unkC != 0) {
                succ->unkC->unk8 = succ->unk8;
            }
            succ->unk8 = node->unk8;
            succ->unk10 = node->unk10;
            succ->unkC = node->unkC;
            node->unkC->unk8 = succ;
            node->unk10->unk8 = succ;
        }
        parent = node->unk8;
        if (parent != 0) {
            if (parent->unkC == node) {
                parent->unkC = succ;
            } else {
                parent->unk10 = succ;
            }
        } else {
            tree->root = succ;
        }
        *(s32 *)((char *)succ + 4) = *(s32 *)((char *)node + 4);
    }
    tree->unk4--;
    Memory_Delete(node);
}

/* Finds the entry to use when replacing a removed record. */
void *GrowthReviewMap_FindRemovalSuccessor(D8008_Node *node) {
    D8008_Node *p = node->unkC;
    if (p != 0) {
        while (p->unk10 != 0) p = p->unk10;
    } else {
        while ((p = (D8008_Node *)node->unk8) != 0 && p->unkC == node) node = p;
    }
    return p;
}

#pragma dont_inline on
/* Prepares the office report display. */
void* SeasonOfficeReportMenu_Create(void* arg0) {
    SeasonScreen_Create(arg0);
    *(u32*)arg0 = (u32)((u8 *)lbl_1_data_1588D8);
    return arg0;
}
#pragma dont_inline reset

/* Cleans up the office report display. */
void* SeasonOfficeReportMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Opens the office report display. */
void *SeasonOfficeReportMenu_New(void *arg0) {
    void *p = Memory_New(0x2BA0);
    if (p != 0) {
        p = SeasonOfficeReportMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset
/* Clears the controls from the office report display. */
void *SeasonOfficeReportMenu_Release(void) {
    return fn_1_E4D1C();
}

extern const s32 lbl_1_rodata_40008[];
/* Loads the resources for the office report display. */
void SeasonOfficeReportMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40008), 1);
}

extern u32 lbl_1_data_1588C8;
void *Screen_GetLayer(void *, int);
void *SeasonHelpPanel_New(void *, void *);
void SeasonNoticeMenu_PopulateNoticeGroups(void *, int);
int SeasonNoticeCodeList_CursorNotEqual();
u8 *SeasonNotice_GetNoticeDefinitionTable(void);
void SeasonLedgerMessage_QueueTaggedMessages(void *, s32);
void *SeasonNoticeCodeList_InitStorage(void *);
void *SeasonNoticeCodeList_DestroyStorage(void *, int);
void SeasonNoticeCodeList_CursorBegin(void *, u32);
void *SeasonNoticeCodeList_CursorGet();
void SeasonNoticeCodeList_CursorAdvance(s32 *);
void SeasonNoticeCodeList_CursorEnd(void *, void *);
extern void SeasonHelpPanel_Clear(void *);
extern void SeasonHelpPanel_AddTopic(u8 *, int, s32, s32, int);
extern void SeasonHelpPanel_ShowTab(void *, s32);
extern s32 fn_1_5E6810(void *, s32);
extern s32 fn_1_697CB4(s32);
int Scene_GetPrevious(void);
void SeasonHelpPanel_RestorePlace(void *);
void *SeasonHelpPanel_GetList(void *);
void SeasonScreen_RegisterDisplayPicture(void *, void *, int);
/* Builds the office report display. */
void SeasonOfficeReportMenu_Build(u8 *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x844, lbl_1_data_1588C8);
    *(void **)(arg0 + 0x2B98) = SeasonHelpPanel_New(arg0, Screen_GetLayer(arg0, 4));
    SeasonNoticeMenu_PopulateNoticeGroups(*(void **)(arg0 + 0x2B98), 0);
    Scene_GetManager();
    if (Scene_GetPrevious() == 0xD5) {
        SeasonHelpPanel_RestorePlace(*(void **)(arg0 + 0x2B98));
    }
    SeasonScreen_RegisterDisplayPicture(arg0, SeasonHelpPanel_GetList(*(void **)(arg0 + 0x2B98)), 1);
}

extern int SeasonHelpPanel_GetSelectedMessage(void *);
extern void SeasonHelpPanel_KeepPlace(void *);
extern void SeasonMessage_MarkDisplayed(s32, s32);
extern int SeasonHelpPanel_GetSelectedMessage(void *);
extern void SeasonHelpPanel_KeepPlace(void *);
extern void SeasonMessage_MarkDisplayed(s32, s32);
/* Updates the office report display. */
void SeasonOfficeReportMenu_Update(void *arg0) {
    s32 id;
    Screen_Update(arg0);
    if (Input_IsAcceptPressed(0) != 0) {
        id = SeasonHelpPanel_GetSelectedMessage(*(void **)((u8 *)arg0 + 0x2B98));
        if (id == 0xFFFF) {
            SeasonScreen_GoToScene(arg0, 0xD4, 1);
        } else {
            ((struct VObj655070 *)SeasonMessage_GetQueue())->vf08(id, 0);
            SeasonScreen_GoToScene(arg0, 0xD5, 1);
            SeasonMessage_MarkDisplayed(id, 1);
            SeasonHelpPanel_KeepPlace(*(void **)((u8 *)arg0 + 0x2B98));
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_GoToScene(arg0, 0xD4, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

/* Fills three groups of notices and marks the ones whose conditions are met. */
void SeasonNoticeMenu_PopulateNoticeGroups(void *arg0, int arg1) {
    s32 i;
    u8 buf[0x118];
    s32 it[2];
    s32 end[2];
    SeasonHelpPanel_Clear(arg0);
    for (i = 0; i < 3; i++) {
        SeasonNoticeCodeList_InitStorage(buf);
        SeasonLedgerMessage_QueueTaggedMessages(buf, i);
        for (SeasonNoticeCodeList_CursorBegin(it, (u32)buf); SeasonNoticeCodeList_CursorEnd(end, buf), SeasonNoticeCodeList_CursorNotEqual(it, end); SeasonNoticeCodeList_CursorAdvance(it)) {
            s32 id = *(s32 *)SeasonNoticeCodeList_CursorGet(it);
            s32 a = fn_1_5E6810(((u8 *(*)(s32))SeasonNotice_GetNoticeDefinitionTable)(0), id);
            s32 b = fn_1_697CB4(id);
            if (arg1 != 0) {
                b = 1;
            }
            SeasonHelpPanel_AddTopic(arg0, i, a, id, b);
        }
        SeasonNoticeCodeList_DestroyStorage(buf, -1);
    }
    SeasonHelpPanel_ShowTab(arg0, 0);
}

/* Checks whether two positions differ in the notice list. */
int SeasonNoticeCodeList_CursorNotEqual(void) {
    return !SeasonNoticeCodeList_CursorEqual();
}

extern int SeasonNoticeCodeList_CursorEqual();
/* Checks whether two positions refer to the same list and entry. */
int SeasonNoticeCodeList_CursorEqual(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void *SeasonNoticeCodeList_Init(void *);
extern void *lbl_1_data_1589C8[];
extern void *lbl_1_data_1588CC[];
/* Initializes the storage for a list of season notice codes. */
void *SeasonNoticeCodeList_InitStorage(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_1588CC);
    SeasonNoticeCodeList_Init(arg0);
    return arg0;
}

void *SeasonNoticeCodeList_Destroy(void *, int);
/* Releases the storage for a list of season notice codes. */
void *SeasonNoticeCodeList_DestroyStorage(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonNoticeCodeList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void SeasonNoticeCodeList_CursorSet(void *arg0, s32 arg1, s32 arg2);
int SeasonNoticeCodeList_ReadCount(int *arg0);
void SeasonNoticeCodeList_InitBlock(void *arg0);
/* Starts at the first notice code in the list. */
void SeasonNoticeCodeList_CursorBegin(void *arg0, u32 arg1) {
    SeasonNoticeCodeList_CursorSet(arg0, 0, arg1);
}

/* Sets the list and position of a notice lookup. */
void SeasonNoticeCodeList_CursorSet(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void *SeasonNoticeCodeList_GetAt(void *, void *);
void *SeasonNoticeCodeList_CursorGet();
/* Gets the notice code at the current position. */
void *SeasonNoticeCodeList_CursorGet(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return SeasonNoticeCodeList_GetAt(field, value);
}

/* Advances to the next notice code. */
void SeasonNoticeCodeList_CursorAdvance(s32 *arg0) {
    *arg0 += 1;
}

#pragma dont_inline on
/* Sets the position just past the final notice code. */
void SeasonNoticeCodeList_CursorEnd(void *arg0, void *arg1) {
    SeasonNoticeCodeList_CursorSet(arg0, SeasonNoticeCodeList_GetCount(arg1), (s32)arg1);
}
#pragma dont_inline reset

int SeasonNoticeCodeList_GetCount(int *arg0) { return SeasonNoticeCodeList_ReadCount(arg0); }

/* Initializes the empty notice list. */
void *SeasonNoticeCodeList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_1589C8);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonNoticeCodeList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

extern void *lbl_1_data_1589C8[];
int SeasonNoticeCodeList_Clear(void *);
void *SeasonNoticeCodeList_DestroyBlockChain(void *, s32);
/* Clears and destroys the notice list. */
void *SeasonNoticeCodeList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1589C8);
        SeasonNoticeCodeList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SeasonNoticeCodeList_DestroyBlockChain((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Finds a notice code at the requested list position. */
void *SeasonNoticeCodeList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + off * 4 + 0xc;
}

int SeasonNoticeCodeList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
class VObj655528 {
public:
    virtual void vf08(int);
};
/* Clears all stored notice codes and resets the list. */
extern "C" int SeasonNoticeCodeList_Clear(void *arg0) {
    VObj655528 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj655528 **)((char *)arg0 + 0x14);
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

extern void *lbl_1_data_1589D4[];
/* Initializes the links of a notice code block. */
void SeasonNoticeCodeList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_1589D4);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
/* Releases the linked blocks that hold notice codes. */
extern "C" void *SeasonNoticeCodeList_DestroyBlockChain(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj6555C0 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_1589D4);
        p = *(VObj6555C0 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObj6555C0 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

/* Opens the Season continuation screen. */
void *SeasonContinueMenu_New(void *arg0) {
    extern void *Task_Start(void *, void *, int);
    extern void *Memory_New(u32);
    extern void *SeasonContinueMenu_Create(void *);
    void *p = Memory_New(0x2C40);
    if (p != 0) {
        p = SeasonContinueMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

void ListCursor_Destroy(void *, int);
void SeasonScreen_Create(void *);
void ListCursor_Create(void *);
void *SeasonSaveReader_Get(void);
void SeasonScreen_Build(void *);
void SeasonSaveReader_StartCheck(void *, int);
void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, int, int);
void Screen_AddTitleAt(void *, f32, f32, int, int);
void ListCursor_InitLine(void *, int, int, int);
void SeasonContinueMenu_BuildContinueChoices(void *);
void SeasonContinueMenu_RefreshContinueCursor(void *);
void SeasonSaveReader_Create(void *, int, int);
void SeasonContinueMenu_SetStep(void *, int);
extern int SeasonSaveReader_IsOpen(void);
extern int SeasonSaveReader_IsDone(void *);
extern int SeasonSaveReader_HasSucceeded(void *);
extern s32 SeasonSaveReader_IsSlotUsable(void *, s32);
extern s32 SeasonSaveReader_GetSeasonSummary(void *, s32);
extern s32 SeasonSaveReader_GetLastSlot(void *);
extern void SeasonSaveCard_Show(void *, s32, s32);
extern void *memset(void *, int, unsigned long);
extern int lbl_1_data_1589E4;
extern int lbl_1_data_1589E0;
extern MenuCallback lbl_1_data_1589E8[];
#pragma dont_inline on
/* Prepares the Season continuation screen. */
void *SeasonContinueMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1589E8);
    *(int *)((u8 *)arg0 + 0x2BA4) = -1;
    ListCursor_Create((u8 *)arg0 + 0x2BA8);
    *(int *)((u8 *)arg0 + 0x2C14) = 0;
    memset((u8 *)arg0 + 0x2C18, 0, 0xC);
    memset((u8 *)arg0 + 0x2C24, 0, 0xC);
    return arg0;
}

/* Cleans up the Season continuation screen. */
void *SeasonContinueMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void SeasonSaveReader_Forget();
#pragma cplusplus on
/* Clears the controls from the Season continuation screen. */
extern "C" void SeasonContinueMenu_Release(u8 *arg0) {
    s32 i;
    VObj6555C0 *p;
    fn_1_E4D1C(arg0);
    p = *(VObj6555C0 **)(arg0 + 0x2C14);
    if (p != 0) {
        delete p;
        *(void **)(arg0 + 0x2C14) = 0;
    }
    for (i = 0; i < 3; i++) {
        p = *(VObj6555C0 **)(arg0 + 0x2C24);
        if (p != 0) {
            delete p;
            *(void **)(arg0 + 0x2C24) = 0;
        }
        p = *(VObj6555C0 **)(arg0 + 0x2C18);
        if (p != 0) {
            delete p;
            *(void **)(arg0 + 0x2C18) = 0;
        }
        arg0 += 4;
    }
    SeasonSaveReader_Forget();
}
/* Starts the entrance to the Season continuation screen. */
extern "C" void SeasonContinueMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VObj64B **)(arg0 + 0x2C14))->vf10(0);
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Refreshes the Season continuation screen. */
void SeasonContinueMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    ((struct VObj64B *)*(void **)((u8 *)arg0 + 0x2C14))->vf10(1);
    SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 1);
}

#pragma cplusplus on
/* Starts leaving the Season continuation screen. */
extern "C" void SeasonContinueMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj64B **)(arg0 + 0x2C14))->vf10(0);
}
#pragma cplusplus reset

extern const s32 lbl_1_rodata_40018[];
void SeasonScreen_RequestCommonFiles(void *);
/* Loads the resources for the Season continuation screen. */
void SeasonContinueMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40018), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Builds the Season continuation screen. */
void SeasonContinueMenu_Build(void *object) {
    f32 position[2] __attribute__((aligned(16)));
    int resource;
    SeasonScreen_Build(object);
    Math_ClearVec4(position);
    Layout_LoadPoint(position, 0x848, lbl_1_data_1589E4);
    resource = lbl_1_data_1589E0;
    Screen_AddTitleAt(object, position[0], position[1], 0x848, resource);
    ListCursor_InitLine((u8 *)object + 0x2BA8, 3, 0, 0);
    SeasonContinueMenu_BuildContinueChoices(object);
    SeasonContinueMenu_RefreshContinueCursor(object);
    SeasonSaveReader_Create(object, 0, 1);
    SeasonContinueMenu_SetStep(object, 0);
}

#pragma cplusplus on
/* Updates the Season continuation screen. */
extern "C" void SeasonContinueMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern __declspec(section ".rodata") void *lbl_1_rodata_40038[];
void SeasonContinueMenu_InstallStepMethod(void *, Unk54CB10);
#pragma dont_inline on
/* Selects the active step for the Season continuation screen. */
void SeasonContinueMenu_SetStep(void *arg0, int arg1) {
    Unk54CB10Tbl tbl;
    *(int *)((char *)arg0 + 0x2ba4) = arg1;
    tbl = (*(Unk54CB10Tbl *)lbl_1_rodata_40038);
    SeasonContinueMenu_InstallStepMethod(arg0, tbl.e[arg1]);
}

/* Installs the current action for the season continue screen. */
void SeasonContinueMenu_InstallStepMethod(void *__restrict arg0, Unk54CB10 arg1) {
    Unk54CB10 *__restrict dst = (Unk54CB10 *)((u8 *)arg0 + 0x2B98);
    Unk54CB10 *__restrict src = &arg1;
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
}

#pragma dont_inline reset

/* Refreshes the three season continue choices and restores their selected position. */
void SeasonContinueMenu_RefreshContinueSlots(void *self) {
    u8 *arg0 = (u8 *)self;
    void *p;
    s32 v;
    s32 a;
    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            CursorFrame_SetStill(*(s32 *)(arg0 + 0x2C14), 0);
            p = SeasonSaveReader_Get();
            if (SeasonSaveReader_HasSucceeded(p) != 0) {
                a = SeasonSaveReader_IsSlotUsable(p, 0);
                SeasonSaveCard_Show(*(void **)(arg0 + 0x2C24), SeasonSaveReader_GetSeasonSummary(p, 0), a);
                a = SeasonSaveReader_IsSlotUsable(p, 1);
                SeasonSaveCard_Show(*(void **)(arg0 + 0x2C28), SeasonSaveReader_GetSeasonSummary(p, 1), a);
                a = SeasonSaveReader_IsSlotUsable(p, 2);
                SeasonSaveCard_Show(*(void **)(arg0 + 0x2C2C), SeasonSaveReader_GetSeasonSummary(p, 2), a);
                v = SeasonSaveReader_GetLastSlot(p);
                if (v != -1) {
                    ListCursor_SetIndex(arg0 + 0x2BA8, v);
                }
                SeasonContinueMenu_RefreshContinueCursor(self);
            }
            SeasonContinueMenu_SetStep(self, 1);
        }
    }
}

extern s32 SeasonSaveReader_MustReload(void *);
extern s32 SeasonSaveCard_HasData(void *);
extern void SeasonSaveReader_StartLoad(void *, s32);
#pragma cplusplus on
extern "C" void SeasonContinueMenu_HandleSlotInput(u8 *arg0) {
    s32 idx;
    if (SeasonSaveReader_MustReload(SeasonSaveReader_Get()) != 0) {
        SeasonSaveCard_Show(*(void **)(arg0 + 0x2C24), 0, 1);
        SeasonSaveCard_Show(*(void **)(arg0 + 0x2C28), 0, 1);
        SeasonSaveCard_Show(*(void **)(arg0 + 0x2C2C), 0, 1);
        CursorFrame_SetStill(*(s32 *)(arg0 + 0x2C14), 1);
        SeasonContinueMenu_SetStep(arg0, 0);
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(arg0 + 0x2BA8);
        SeasonContinueMenu_RefreshContinueCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(arg0 + 0x2BA8);
        SeasonContinueMenu_RefreshContinueCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0)) {
        idx = ListCursor_GetIndex(arg0 + 0x2BA8);
        if (SeasonSaveCard_HasData(*(void **)(arg0 + idx * 4 + 0x2C24)) != 0) {
            SeasonSaveReader_StartLoad(SeasonSaveReader_Get(), idx);
            CursorFrame_SetStill(*(s32 *)(arg0 + 0x2C14), 1);
            SeasonContinueMenu_SetStep(arg0, 2);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0)) {
        SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 0);
        ((VObj652B *)arg0)->vfBC();
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" VObj652B *Season_GetModeData(void);
extern "C" void *Season_GetData(void);
extern "C" int SeasonSaveReader_IsOpen(void);
extern "C" int SeasonSaveReader_IsDone(void *);
extern "C" int SeasonSaveReader_HasSucceeded(void *);
extern "C" void SeasonSaveCard_Show(void *, s32, s32);
extern "C" s32 SeasonAlternateSystemMenu_WasEntered(void *);
/* Returns from the Season continuation screen. */
extern "C" int SeasonContinueMenu_GoBack(VObj652B *arg0) {
    arg0->vfC0(0xD4, 0);
    Screen_SetState(arg0, 7);
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    return 1;
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void SeasonContinueMenu_WaitLoad(VObj652B *arg0) {
    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            if (SeasonSaveReader_HasSucceeded(SeasonSaveReader_Get()) != 0) {
                if (SeasonAlternateSystemMenu_WasEntered(Season_GetData()) != 0) {
                    Season_GetModeData()->vf1C();
                    arg0->vfC0(0x130, 0);
                } else {
                    arg0->vfC0(0xD2, 0);
                }
                Screen_SetState(arg0, 7);
            } else {
                SeasonSaveCard_Show(*(void **)((u8 *)arg0 + 0x2C24), 0, 1);
                SeasonSaveCard_Show(*(void **)((u8 *)arg0 + 0x2C28), 0, 1);
                SeasonSaveCard_Show(*(void **)((u8 *)arg0 + 0x2C2C), 0, 1);
                CursorFrame_SetStill(*(s32 *)((u8 *)arg0 + 0x2C14), 0);
                SeasonContinueMenu_SetStep(arg0, 1);
            }
        }
    }
}

#pragma cplusplus on
extern "C" s32 SeasonAlternateSystemMenu_WasEntered(void *arg0) {
    return (*(u32 *)((char *)arg0 + 0x47EFC) >> 29) & 1;
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

struct Rect655F5C { f32 v[4]; };
struct VObj655F5C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual Rect655F5C vf38();
};
extern "C" f32 Math_GetRectHeight(const Rect655F5C &);
extern "C" f32 Math_GetRectWidth(const Rect655F5C &);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
/* Fits the highlight to the chosen continuation option. */
extern "C" void SeasonContinueMenu_RefreshContinueCursor(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 idx = ListCursor_GetIndex(arg0 + 0x2BA8);
    u8 *p = arg0 + idx * 4;
    CursorFrame_SetSize(*(void **)(arg0 + 0x2C14), Math_GetRectWidth((*(VObj655F5C **)(p + 0x2C18))->vf38()), Math_GetRectHeight((*(VObj655F5C **)(p + 0x2C18))->vf38()));
    Pane_SetPos(*(void **)(arg0 + 0x2C14), ((void *(*)(void *))Pane_GetPos)(*(void **)(p + 0x2C18)));
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 fn_1_686708(...);
extern "C" void *Screen_CreatePanel(void *, s32);
struct V656008 { s32 a[4]; } __attribute__((aligned(16)));
struct O656008 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(f32); virtual void v44(f32); };
struct S656008 { u8 pad[0x2C14]; void *m2C14; O656008 *m2C18[3]; O656008 *m2C24[3]; };
const f32 lbl_1_rodata_40000[2] = { -1.0f, 0.0f };
const s32 lbl_1_rodata_40008[4] = { 2116, 1643, 0, 0 };
const s32 lbl_1_rodata_40018[5] = { 2120, 1671, 3037, 4153, 0 };

/* Creates the continuation options and their selection frames. */
extern "C" void SeasonContinueMenu_BuildContinueChoices(void *self_) {
    s32 i;
    S656008 *self = (S656008 *)self_;
    static const s32 tbl[3] = { 0x40000058, 0x4000005C, 0x40000060 };
    self->m2C14 = CursorFrame_New(Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->m2C14, 0);
    CursorFrame_SetStill((s32)self->m2C14, 1);
    for (i = 0; i < 3; i++) {
        V656008 a, b, c, d;
        self->m2C18[i] = (O656008 *)Screen_CreatePanel(Screen_GetLayer(self, 9), 0);
        Pane_SetRoot(self->m2C18[i], 0);
        SeasonLayout_GetPicturePosition(&a, 0x848, tbl[i]);
        Pane_SetPos(self->m2C18[i], &a);
        SeasonLayout_GetIntegerBounds(&b, 0x848, 0x40040604, 0x40040608);
        self->m2C18[i]->v40((f32)Rect_GetWidth(&b));
        SeasonLayout_GetIntegerBounds(&c, 0x848, 0x40040604, 0x40040608);
        self->m2C18[i]->v44((f32)Rect_GetHeight(&c));
        self->m2C24[i] = (O656008 *)((s32 (*)(s32, s32, s32))fn_1_686708)((s32)(Screen_GetLayer(self, 9)), (s32)(i), (s32)(0));
        Pane_SetRoot(self->m2C24[i], 0);
        SeasonLayout_GetPicturePosition(&d, 0x848, tbl[i]);
        Pane_SetPos(self->m2C24[i], &d);
    }
}
#pragma cplusplus reset

extern void *OfficeMenu_Create(void *);
/* Opens the Season office. */
void *OfficeMenu_New(void *arg0) {
    void *p = Memory_New(0x2C20);
    if (p != 0) {
        p = OfficeMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern MenuCallback lbl_1_data_158AE0[];
extern s32 lbl_1_data_158AD8[];
/* Prepares the Season office. */
void *OfficeMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    M2C_FIELD(arg0, void **, 0x0) = ((u8 *)lbl_1_data_158AE0);
    M2C_FIELD(arg0, s32 *, 0x2BA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BAC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BBC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BDC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE0) = 2;
    M2C_FIELD(arg0, s32 *, 0x2BE4) = 3;
    M2C_FIELD(arg0, s32 *, 0x2BE8) = 0x2C;
    M2C_FIELD(arg0, s32 *, 0x2BEC) = 2;
    M2C_FIELD(arg0, u8 *, 0x2BF0) = 1;
    M2C_FIELD(arg0, s32 *, 0x2BF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF8) = 1;
    M2C_FIELD(arg0, s32 *, 0x2BFC) = 1;
    M2C_FIELD(arg0, s32 *, 0x2C08) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C00) = -1;
    M2C_FIELD(arg0, s32 *, 0x2C10) = -1;
    (*(s32 *)lbl_1_data_158AD8) = -1;
    return arg0;
}

/* Cleans up the Season office. */
void* OfficeMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *OfficeMenu_ResolveOfficeDestination(void *, void *);
extern void Season_PlanWeeklyScenes();
extern void SeasonSceneQueue_QueuePointsThenTarget(void *, s32);
void Screen_GoToNextScene(void *);
#pragma cplusplus on
/* Leaves the office for the selected destination. */
extern "C" void OfficeMenu_OpenQueuedOfficeDestination(VObj652B *arg0) {
    void *r = OfficeMenu_ResolveOfficeDestination(arg0, M2C_FIELD(arg0, void **, 0x2BB0));
    M2C_FIELD(arg0, void **, 0x2BB0) = r;
    arg0->vfC0((int)r, 0);
    Screen_GoToNextScene(arg0);
}

/* Clears the controls from the Season office. */
extern "C" void OfficeMenu_Release(u8 *arg0) {
    fn_1_E4D1C(arg0);
    if (*(Obj657618 **)(arg0 + 0x2BCC) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BCC);
        *(Obj657618 **)(arg0 + 0x2BCC) = 0;
    }
    if (*(Obj657618 **)(arg0 + 0x2BB4) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BB4);
        *(Obj657618 **)(arg0 + 0x2BB4) = 0;
    }
    if (*(Obj657618 **)(arg0 + 0x2BB8) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BB8);
        *(Obj657618 **)(arg0 + 0x2BB8) = 0;
    }
    if (*(Obj657618 **)(arg0 + 0x2BBC) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BBC);
        *(Obj657618 **)(arg0 + 0x2BBC) = 0;
    }
    if (*(Obj657618 **)(arg0 + 0x2BD0) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BD0);
        *(Obj657618 **)(arg0 + 0x2BD0) = 0;
    }
    if (*(Obj657618 **)(arg0 + 0x2BD4) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BD4);
        *(Obj657618 **)(arg0 + 0x2BD4) = 0;
    }
    if (*(Obj657618 **)(arg0 + 0x2BC4) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BC4);
        *(Obj657618 **)(arg0 + 0x2BC4) = 0;
    }
    if (*(Obj657618 **)(arg0 + 0x2BD8) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BD8);
        *(Obj657618 **)(arg0 + 0x2BD8) = 0;
    }
    if (*(Obj657618 **)(arg0 + 0x2BDC) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BDC);
        *(Obj657618 **)(arg0 + 0x2BDC) = 0;
    }
}

#pragma cplusplus reset

/* Starts the entrance to the Season office. */
void OfficeMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    TextWindow_SetVisible(M2C_FIELD(arg0, void **, 0x2BC0), 0);
}

/* Refreshes the Season office. */
void OfficeMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    TextWindow_SetVisible(M2C_FIELD(arg0, void **, 0x2BC0), 1);
    if (TalkLog_Get() != 0) {
        TalkLog_SetActive(TalkLog_Get(), 1);
        TalkLog_SetEnabled(TalkLog_Get(), 1);
    }
}

/* Starts leaving the Season office. */
void OfficeMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    TextWindow_SetVisible(M2C_FIELD(arg0, void **, 0x2BC0), 0);
}

extern void TalkLog_SetEnabled(void *, s32);
void* TalkLog_Get(void);
void OfficeMenu_OnHelpOverlayClosed(void) {
    if (TalkLog_Get() != 0) {
        TalkLog_SetEnabled(TalkLog_Get(), 1);
    }
}

/* Loads the office resources and the team's stadium artwork. */
void OfficeMenu_RequestFiles(void *arg0) {
    s32 v;
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40068), 1);
    Season_GetTeamStadium(Season_GetUserTeam());
    v = OfficeStadiumPicture_GetStadiumFile();
    Scene_AddFile(Scene_GetManager(), v);
    v = OfficeStadiumPicture_GetCurrentTierFile();
    Scene_AddFile(Scene_GetManager(), v);
    SeasonScreen_RequestExtraFile(arg0, 3);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Sets up the office for the user's club and today's opponent. */
void OfficeMenu_Build(Unk6566CC *arg0) {
    SeasonScreen_Build(arg0);
    Season_GetUserPlace(&arg0->a, &arg0->b);
    Season_FindTodaysRival(&arg0->c, &arg0->d);
    OfficeMenu_BuildOfficeControls(arg0);
    if (arg0->c == 0x2C) {
        arg0->e = 0;
    } else {
        arg0->e = 1;
    }
    OfficeMenu_ChangePanel(arg0);
    OfficeMenu_SetStep(arg0, 1);
    Screen_SetState(arg0, 5);
}

extern s32 Season_IsOffSeason(void *);
extern s32 Season_IsDraftDay(void *);
extern s32 Draft_WasHeld(void);
extern void Screen_ClearHelpBar(void *);
extern void Screen_FinishHelpBar(void *);
extern void *SeasonHelpSet_GetOffSeasonOffice(void);
extern void SeasonScreen_AddConfiguredHelpButtons(void *, void *);
extern void SeasonScreen_BuildSceneHelp(void *);
extern s32 TalkLog_IsVisible(void *);
/* Puts the buttons on the help bar of the Season menu, with other ones in winter and on the day of the draft. */
void OfficeMenu_BuildHelpBar(void *arg0) {
    if (Season_IsOffSeason(Season_GetCalendar()) != 0 || (Season_IsDraftDay(Season_GetCalendar()) != 0 && Draft_WasHeld() == 0 && SeasonOptions_IsDraftOn() != 0)) {
        Screen_ClearHelpBar(arg0);
        SeasonScreen_AddConfiguredHelpButtons(arg0, SeasonHelpSet_GetOffSeasonOffice());
        Screen_FinishHelpBar(arg0);
        return;
    }
    SeasonScreen_BuildSceneHelp(arg0);
}

#pragma cplusplus on
/* Updates the Season office. */
extern "C" void OfficeMenu_Update(Obj6567E4 *self) {
    Screen_Update(self);
    if (TalkLog_Get() == 0 || TalkLog_IsVisible(TalkLog_Get()) == 0) {
        (self->*self->m2B9C)();
    }
}
#pragma cplusplus reset

extern void OfficeMenu_ShowSelectedPanel(void *);
extern s32 SeasonTrophies_GetDivisionTitles(void);
extern s32 SeasonTrophies_GetDivisionSeries(void);
extern s32 SeasonTrophies_GetPennants(void);
extern s32 SeasonTrophies_GetWorldSeries(void);
extern void OfficeStadiumPicture_Draw(void *, void *);
#pragma dont_inline on
/* Selects the active step for the Season office. */
void OfficeMenu_SetStep(void *arg0, s32 arg1) {
    Unk65683C_Table tbl;
    Unk556F1C_Entry sel;
    *(s32 *)((u8 *)arg0 + 0x2B98) = arg1;
    tbl = (*(Unk65683C_Table *)lbl_1_rodata_40090);
    sel = tbl.e[*(s32 *)((u8 *)arg0 + 0x2B98)];
    OfficeMenu_InstallStepMethod(arg0, &sel);
}

void OfficeMenu_InstallStepMethod(void *__restrict arg0, Unk556F1C_Entry *__restrict arg1) {
    Unk556F1C_Entry *dst = (Unk556F1C_Entry *)((u8 *)arg0 + 0x2B9C);
    dst->unk0 = arg1->unk0;
    dst->unk4 = arg1->unk4;
    dst->unk8 = arg1->unk8;
}

/* Creates the office panels and confirmation dialog. */
void OfficeMenu_BuildOfficeControls(void *self) {
    u8 *arg0 = (u8 *)self;
    OfficeMenu_RequestPanels(arg0, 1);
    OfficeMenu_RequestPanels(arg0, 4);
    OfficeMenu_RequestPanels(arg0, 8);
    OfficeMenu_RequestPanels(arg0, 0x10);
    OfficeMenu_RequestPanels(arg0, 2);
    OfficeMenu_RequestPanels(arg0, 0x20);
    OfficeMenu_RequestPanels(arg0, 0x80);
    OfficeMenu_RequestPanels(arg0, 0x40);
    OfficeMenu_ApplyPanelRequests(arg0);
    *(s32 *)(arg0 + 0x2BDC) = YesNoWindow_Add(Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0);
    fn_1_4C488(*(s32 *)(arg0 + 0x2BDC), 0);
}
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsDeletePressed(s32);
extern s32 Input_IsMinusPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void *TalkLog_Get(void);
extern void Screen_SetState(void *, int);
extern unsigned int Node_IsVisible(void *);
extern void Sound_PlayEffect(void *, s32);
extern void *Engine_GetSound(void);
extern void OfficeMenu_UpdateHelp(u8 *);
extern void *OfficeActions_GetRootNode(u8 *);
extern u8 OfficeActions_IsSubmenuMoving(u8 *);
void (OfficeMenu_HandleOfficeInput)(u8 *p) {
    extern int OfficeActions_MoveActionUp(void *);
    extern int OfficeActions_MoveActionDown(void *);
    extern int OfficeActions_MoveActionLeft(void *);
    extern int OfficeActions_OpenActionSubmenu(void *);
    extern int OfficeActions_CloseActionSubmenu(void *);
    extern int OfficeActions_ChooseAction(void *);
    extern int OfficeActions_SaveAdvanceChoices(void *);
    if (Input_IsMinusPressed(0) != 0) {
        OfficeMenu_ChangePanel(p);
    } else if (Node_IsVisible(OfficeActions_GetRootNode(*(u8 **)(p + 0x2BC8))) != 0 && ((s32 (*)(u8 *))OfficeActions_IsSubmenuMoving)(*(u8 **)(p + 0x2BC8)) == 0) {
        if (Input_IsUpPressed(0) != 0) {
            OfficeActions_MoveActionUp(*(void **)(p + 0x2BC8));
        } else if (Input_IsDownPressed(0) != 0) {
            OfficeActions_MoveActionDown(*(void **)(p + 0x2BC8));
        } else if (Input_IsRightPressed(0) != 0) {
            OfficeActions_OpenActionSubmenu(*(void **)(p + 0x2BC8));
        } else if (Input_IsLeftPressed(0) != 0) {
            OfficeActions_MoveActionLeft(*(void **)(p + 0x2BC8));
        } else if (Input_IsCancelPressed(0) != 0) {
            OfficeActions_CloseActionSubmenu(*(void **)(p + 0x2BC8));
        } else if (Input_IsDeletePressed(0) != 0) {
            if (OfficeActions_SaveAdvanceChoices(*(void **)(p + 0x2BC8)) != 0) {
                if (TalkLog_Get() != 0) {
                    TalkLog_SetEnabled(TalkLog_Get(), 0);
                }
                *(s32 *)(p + 0x2BB0) = 0xEF;
                Screen_SetState(p, 7);
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            s32 r = OfficeActions_ChooseAction(*(void **)(p + 0x2BC8));
            if (r != 0) {
                if (TalkLog_Get() != 0) {
                    TalkLog_SetEnabled(TalkLog_Get(), 0);
                }
                *(s32 *)(p + 0x2BB0) = r;
                if (r == 5) {
                    YesNoWindow_SetText(*(void **)(p + 0x2BDC), Text_GetSeasonText(0x13, 0), 1, 1, 0x19);
                    YesNoWindow_Open(*(void **)(p + 0x2BDC), 1, 1);
                    OfficeMenu_SetStep(p, 6);
                } else {
                    Screen_SetState(p, 7);
                }
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else if (Input_IsHelpPressed() != 0) {
            if (TalkLog_Get() != 0) {
                TalkLog_SetEnabled(TalkLog_Get(), 0);
            }
            SeasonScreen_OpenHelpOverlay(p);
        }
    }
    OfficeMenu_UpdateHelp(p);
}

void OfficeMenu_RequestPanels(u8 *arg0, u32 arg1) { *(u32 *)(arg0 + 0x2BA8) |= arg1; }

extern void *NodeHolder_Get(void *);
extern s32 Scene_AreFilesLoaded(void *);
extern void fn_1_DA87C(void *, s32);
extern void *OfficeStadiumPicture_GetTierFile(s32);
void *OfficeActions_GetRootNode(u8 *arg0) { return NodeHolder_Get(arg0 + 0x368); }

u8 OfficeActions_IsSubmenuMoving(u8 *arg0) { return arg0[0x360]; }

extern void OfficeMenu_RefreshStadiumPanel(void *);
/* Refreshes the office stadium display once its resources are ready. */
void OfficeMenu_WaitForStadiumArt(u8 *arg0) {
    s32 v;
    if (Scene_AreFilesLoaded(Scene_GetManager()) != 0) {
        if (*(s32 *)(arg0 + 0x2C08) != 0) {
            v = OfficeStadiumPicture_GetStadiumFile(*(s32 *)(arg0 + 0x2C08));
            fn_1_DA87C(Scene_GetManager(), v);
        }
        if (*(s32 *)(arg0 + 0x2C10) != -1) {
            v = (s32)OfficeStadiumPicture_GetTierFile(*(s32 *)(arg0 + 0x2C10));
            fn_1_DA87C(Scene_GetManager(), v);
        }
        OfficeMenu_RefreshStadiumPanel(arg0);
        OfficeMenu_SetStep(arg0, 1);
    }
}

#pragma dont_inline reset

/* Updates the stadium information shown from the office. */
void OfficeMenu_RefreshStadiumPanel(void *arg0) {
    struct {
        s32 unk0;
        s32 unk4;
        u8 unk8;
        u8 unk9;
        u8 unkA;
        u8 unkB;
    } info;
    info.unk0 = *(s32 *)((u8 *)arg0 + 0x2C0C);
    info.unk4 = *(s32 *)((u8 *)arg0 + 0x2C04);
    info.unk8 = SeasonTrophies_GetDivisionTitles() != 0;
    info.unk9 = SeasonTrophies_GetDivisionSeries() != 0;
    info.unkA = SeasonTrophies_GetPennants() != 0;
    info.unkB = SeasonTrophies_GetWorldSeries() != 0;
    OfficeStadiumPicture_Draw(*(void **)((u8 *)arg0 + 0x2BC4), &info);
}

/* Changes the lower panel of the office menu. */
void OfficeMenu_ChangePanel(void *arg0) {
    s32 *p = (s32 *)((u8 *)arg0 + 0x2BF8);
    if (*(s32 *)((u8 *)arg0 + 0x2BCC) == 0) {
        return;
    }
    if (*(s32 *)((u8 *)arg0 + 0x2BE8) == 0x2C) {
        if (*p == 0) {
            *p = 1;
        } else if (*p == 1) {
            *p = 0;
        }
    } else {
        if (*p == 0) {
            *p = 1;
        } else if (*p == 1) {
            *p = 2;
        } else if (*p == 2) {
            *p = 0;
        }
    }
    OfficeMenu_ShowSelectedPanel(arg0);
}

extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern void YesNoWindow_Open(void *, s32, s32);

extern s32 OfficeDivisionStandings_GetPanel(void *);
void OfficeMenu_ShowSelectedPanel(void *self) {
    u8 *arg0 = self;
    s32 mode = *(s32 *)(arg0 + 0x2BF8);
    if (mode == 0) {
        (*(struct VObj64C **)(arg0 + 0x2BD8))->vf10(0);
        ((struct VObj64C *)OfficeDivisionStandings_GetPanel(*(void **)(arg0 + 0x2BCC)))->vf10(0);
    } else if (mode == 1) {
        (*(struct VObj64C **)(arg0 + 0x2BD8))->vf10(0);
        ((struct VObj64C *)OfficeDivisionStandings_GetPanel(*(void **)(arg0 + 0x2BCC)))->vf10(1);
    } else if (mode == 2) {
        (*(struct VObj64C **)(arg0 + 0x2BD8))->vf10(1);
        ((struct VObj64C *)OfficeDivisionStandings_GetPanel(*(void **)(arg0 + 0x2BCC)))->vf10(0);
    }
}

s32 OfficeDivisionStandings_GetPanel(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

s32 OfficeCalendarActionIcons_GetPanel(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

/* Handles the first office confirmation and opens the follow-up prompt if needed. */
void OfficeMenu_UpdateFirstExitPrompt(void *arg0) {
    if (YesNoWindow_IsWaiting(*(s32 *)((u8 *)arg0 + 0x2BDC)) == 0) {
        if (YesNoWindow_ReadAnswer(*(s32 *)((u8 *)arg0 + 0x2BDC)) != 0) {
            *(s32 *)((u8 *)arg0 + 0x2BB0) = 0x124;
            Screen_SetState(arg0, 7);
        } else {
            YesNoWindow_SetText(*(void **)((u8 *)arg0 + 0x2BDC), Text_GetSeasonText(0x14, 0), 1, 0, 0x19);
            YesNoWindow_Open(*(void **)((u8 *)arg0 + 0x2BDC), 1, 1);
            OfficeMenu_SetStep(arg0, 7);
        }
    }
}

/* Applies the answer to the office confirmation dialog. */
void OfficeMenu_FinishOfficePrompt(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(s32 *)(arg0 + 0x2BDC)) == 0) {
        if (YesNoWindow_ReadAnswer(*(s32 *)(arg0 + 0x2BDC)) != 0) {
            *(s32 *)(arg0 + 0x2BB0) = 5;
            Screen_SetState(arg0, 7);
        } else {
            OfficeMenu_SetStep(arg0, 1);
            if (TalkLog_Get() != 0) {
                TalkLog_SetEnabled(TalkLog_Get(), 1);
            }
        }
    }
}

/* Resolves the next actual screen for the office choice. */
void *OfficeMenu_ResolveOfficeDestination(void *arg0, void *arg1) {
    void *p;
    if (TalkLog_Get() != 0) {
        TalkLog_SetActive(TalkLog_Get(), 0);
    }
    if ((s32)arg1 == 0xE3) {
        SeasonModeTask_Get();
        p = SeasonModeTask_GetSceneQueue();
        Season_PlanWeeklyScenes();
        return SeasonSceneQueue_PopScene(p);
    } else if ((s32)arg1 == 0x124 || (s32)arg1 == 0x125 || (s32)arg1 == 5) {
        SeasonModeTask_Get();
        p = SeasonModeTask_GetSceneQueue();
        SeasonSceneQueue_QueuePointsThenTarget(p, (s32)arg1);
        return SeasonSceneQueue_PopScene(p);
    }
    return arg1;
}
#pragma dont_inline on
/* Starts changing the office information panel. */
void OfficeMenu_StartOfficePanelSlide(u8 *p) {
    void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
    s32 n = 1;
    if (p[0x2BF0] != 0) n = 2;
    Screen_GetTransitions(p);
    SlideGroup_Reset();
    if (*(void **)(p + 0x2BC8) != 0) {
        SlideGroup_Add(Screen_GetTransitions(p), OfficeActions_GetRootNode(*(u8 **)(p + 0x2BC8)));
        ((s32 (*)())SlideGroup_Start)(Screen_GetTransitions(p), OfficeActions_GetRootNode(*(u8 **)(p + 0x2BC8)), n, 2, 1, 5);
    }
    if (*(void **)(p + 0x2BD4) != 0) {
        SlideGroup_Add(Screen_GetTransitions(p), (void *)OfficeCalendarActionIcons_GetPanel(*(void **)(p + 0x2BD4)));
        ((s32 (*)())SlideGroup_Start)(Screen_GetTransitions(p), (void *)OfficeCalendarActionIcons_GetPanel(*(void **)(p + 0x2BD4)), n, 2, 1, 5);
    }
    if (*(void **)(p + 0x2BCC) != 0) {
        SlideGroup_Add(Screen_GetTransitions(p), (void *)OfficeDivisionStandings_GetPanel(*(void **)(p + 0x2BCC)));
        ((s32 (*)())SlideGroup_Start)(Screen_GetTransitions(p), (void *)OfficeDivisionStandings_GetPanel(*(void **)(p + 0x2BCC)), n, 3, 1, 5);
    }
    if (*(void **)(p + 0x2BD8) != 0) {
        SlideGroup_Add(Screen_GetTransitions(p), *(void **)(p + 0x2BD8));
        ((s32 (*)())SlideGroup_Start)(Screen_GetTransitions(p), *(void **)(p + 0x2BD8), n, 3, 1, 5);
    }
    OfficeBalloon_SetPictureSet(*(void **)(p + 0x2BBC), p[0x2BF0] != 0 ? 3 : 1);
    TextWindow_SetVisible(*(void **)(p + 0x2BC0), p[0x2BF0] == 0);
    OfficeMenu_SetStep(p, 3);
}
#pragma dont_inline reset

/* Finishes the office panel change and restores input. */
void OfficeMenu_FinishOfficePanelSlide(u8 *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
        if (arg0[0x2BF0] != 0) {
            OfficeMenu_SetStep(arg0, 4);
            arg0[0x2BF0] = 0;
        } else {
            OfficeMenu_SetStep(arg0, 1);
            arg0[0x2BF0] = 1;
            *(u32 *)(arg0 + 0x2BF4) = 0;
        }
    }
}

extern void *Engine_GetPad(void);
extern Obj65728C *PadManager_GetMergedPad(void *, s32);
extern void OfficeMenu_RemoveDivisionStandings(u8 *);
extern void OfficeMenu_RemoveHeader(u8 *);
extern void OfficeMenu_RemoveCalendarActions(u8 *);
extern void OfficeMenu_RemoveGameWeather(u8 *);
extern void OfficeMenu_ClearOfficePanels(u8 *, u32);
extern void OfficeMenu_RefreshOfficePanels(u8 *, u32);
extern void OfficeMenu_BuildDateDisplay(u8 *);
extern void OfficeMenu_BuildCalendarPanel(u8 *);
extern void OfficeMenu_BuildSecretary(u8 *);
extern void OfficeMenu_BuildOfficeMessagePanel(u8 *);
extern void OfficeMenu_BuildOfficeHeader();
extern void *SeasonCharacter_New(void);
extern void SeasonCharacter_SetPlace(void *, s32);
extern void OfficeMenu_RefreshDivisionStandings(u8 *, s32, s32);
extern void OfficeMenu_UpdateCalendarActions(u8 *);
extern void OfficeMenu_RefreshGameWeather(u8 *);
extern s32 Match_IsLoadedPlayerUsed(s32);
extern void *Match_GetLoadedPlayer(s32);
extern int Player_GetProYears(void *);
extern void Player_SetRookie(void *, s32);
extern void SeasonRegisterPanel_AddPlayer(void *, void *, s32, s32);
extern void *LastSeason_GetManager(void);
extern void *Roster_GetCreatedPlayersRoom(void);
extern void *Roster_GetOwnPlayersRoom(void);
extern void SeasonRegisterPanel_SetRoomShown(u8 *, int);
extern void SeasonRegisterPanel_RefreshPositionCounts(void *);
extern void *Player_Create(void *);
extern void *Player_Destroy(void *, int);
extern void Player_Unpack(void *, void *);
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern void SeasonRegisterRoster_SetRoom(void *, void *);
extern void SeasonRegisterRoster_KeepStartCount(void *);
extern void SeasonRegisterPanel_Refresh(void *);
extern void SeasonRegisterPanel_ShowTitle(void *, s32, s32);
extern void OfficeMenu_InitGameWeatherInfo(s32 *);
extern s32 Season_GetToday(void);
extern void *Schedule_GetWeather(s32, s32);
extern void *Schedule_GetTeamStartTime(s32, s32);
extern void *OfficeGameWeather_New(void *, void *);
#pragma cplusplus on
struct VObj65728C {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual s32 vf20();
};
extern "C" void OfficeMenu_WaitToShowPanels(void *arg0) {
    VObj65728C *obj = (VObj65728C *)PadManager_GetMergedPad(Engine_GetPad(), 0);
    if (obj->vf20() != 0) {
        OfficeMenu_SetStep(arg0, 2);
    }
}
#pragma cplusplus reset

void OfficeMenu_ApplyPanelRequests(u8 *arg0) {
    u32 a = *(u32 *)(arg0 + 0x2BA8);
    u32 b = *(u32 *)(arg0 + 0x2BAC);
    OfficeMenu_ClearOfficePanels(arg0, b & ~a);
    OfficeMenu_RefreshOfficePanels(arg0, a & ~b);
    *(u32 *)(arg0 + 0x2BAC) = *(u32 *)(arg0 + 0x2BA8);
    *(u32 *)(arg0 + 0x2BA8) = 0;
}

/* Clears the office information panels before changing them. */
void OfficeMenu_ClearOfficePanels(u8 *arg0, u32 arg1) {
    if (arg1 & 1) OfficeMenu_RemoveDateDisplay(arg0);
    if (arg1 & 2) OfficeMenu_RemoveDivisionStandings(arg0);
    if (arg1 & 4) OfficeMenu_RemoveCalendarPanel(arg0);
    if (arg1 & 8) OfficeMenu_RemoveSecretary(arg0);
    if (arg1 & 0x10) OfficeMenu_RemoveScheduleDisplay(arg0);
    if (arg1 & 0x80) OfficeMenu_RemoveCalendarActions(arg0);
    if (arg1 & 0x20) OfficeMenu_RemoveHeader(arg0);
    if (arg1 & 0x40) OfficeMenu_RemoveGameWeather(arg0);
}

/* Fills office panels with standings, calendar and team information. */
void OfficeMenu_RefreshOfficePanels(u8 *arg0, u32 arg1) {
    if (arg1 & 1) OfficeMenu_BuildDateDisplay(arg0);
    if (arg1 & 2) OfficeMenu_RefreshDivisionStandings(arg0, *(s32 *)(arg0 + 0x2BE0), *(s32 *)(arg0 + 0x2BE4));
    if (arg1 & 4) OfficeMenu_BuildCalendarPanel(arg0);
    if (arg1 & 8) OfficeMenu_BuildSecretary(arg0);
    if (arg1 & 0x10) OfficeMenu_BuildOfficeMessagePanel(arg0);
    if (arg1 & 0x80) OfficeMenu_UpdateCalendarActions(arg0);
    if (arg1 & 0x20) OfficeMenu_BuildOfficeHeader(arg0, *(s32 *)(arg0 + 0x2BE0), *(s32 *)(arg0 + 0x2BE4));
    if (arg1 & 0x40) OfficeMenu_RefreshGameWeather(arg0);
}

/* Creates and positions the office date display. */
void OfficeMenu_BuildDateDisplay(u8 *arg0) {
    char pos[16] __attribute__((aligned(16)));
    if (*(void **)(arg0 + 0x2BC8) == 0) {
        Math_ClearVec4(pos);
        Layout_LoadPoint(pos, 0x7A, 0x4000010C);
        *(s32 *)(arg0 + 0x2BC8) = OfficeActions_New(arg0, (int)Screen_GetLayer(arg0, 3));
        Pane_SetPos(OfficeActions_GetRootNode((u8 *)*(s32 *)(arg0 + 0x2BC8)), pos);
    }
}

extern void Task_Kill(void *);
extern void *Screen_GetLayer(void *, int);
extern void *OfficeStadiumPicture_New(void);
extern void OfficeStadiumPicture_ShowCurrent(void *);
extern void *OfficeBalloon_New(void);
extern void SpeechBalloon_SetMessage(void *, void *);
extern void *OfficeActions_GetSelectedDestination(void *);
extern void TextWindow_SetText(void *, void *, s32, s32, s32);
extern void TextWindow_SetSpeed(void *, s32);
extern void TextWindow_SetWaitMarkEnabled(void *, s32);
/* Removes the office date display. */
void OfficeMenu_RemoveDateDisplay(u8 *arg0) {
    if (*(void **)(arg0 + 0x2BC8) != 0) {
        Task_Kill(*(void **)(arg0 + 0x2BC8));
        *(void **)(arg0 + 0x2BC8) = 0;
    }
}

/* Creates and positions the supplemental office calendar panel. */
void OfficeMenu_BuildCalendarPanel(u8 *arg0) {
    char pos[16] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    if (*(void **)(arg0 + 0x2BC4) == 0) {
        Screen_GetLayer(arg0, 1);
        *(void **)(arg0 + 0x2BC4) = OfficeStadiumPicture_New();
    }
    {
        Layout_LoadPoint(pos, 0x7A, 0x40000000 + 0x118);
        Pane_SetRoot(*(void **)(arg0 + 0x2BC4), 0);
        OfficeStadiumPicture_ShowCurrent(*(void **)(arg0 + 0x2BC4));
        Pane_SetPos(*(void **)(arg0 + 0x2BC4), pos);
    }
}

#pragma cplusplus on
/* Removes the supplemental office calendar panel. */
extern "C" void OfficeMenu_RemoveCalendarPanel(u8 *arg0) {
    if (*(Obj657618 **)(arg0 + 0x2BC4) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BC4);
        *(Obj657618 **)(arg0 + 0x2BC4) = 0;
    }
}

/* Puts the secretary in the office. */
void OfficeMenu_BuildSecretary(u8 *arg0) {
    if (*(void **)(arg0 + 0x2BB8) == 0) {
        Screen_GetLayer(arg0, 1);
        *(void **)(arg0 + 0x2BB8) = SeasonCharacter_New();
    }
    {
        Pane_SetRoot(*(void **)(arg0 + 0x2BB8), 0);
        SeasonCharacter_SetKindAndFace(*(void **)(arg0 + 0x2BB8), 3, 0);
        SeasonCharacter_SetPlace(*(void **)(arg0 + 0x2BB8), 1);
    }
}

/* Removes the office button guide. */
extern "C" void OfficeMenu_RemoveSecretary(u8 *arg0) {
    if (*(Obj657618 **)(arg0 + 0x2BB8) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BB8);
        *(Obj657618 **)(arg0 + 0x2BB8) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Creates the office display for Season messages. */
void OfficeMenu_BuildOfficeMessagePanel(u8 *arg0) {
    if (*(void **)(arg0 + 0x2BBC) == 0) {
        Screen_GetLayer(arg0, 1);
        *(void **)(arg0 + 0x2BBC) = OfficeBalloon_New();
    }
    Pane_SetRoot(*(void **)(arg0 + 0x2BBC), 0);
    if (*(void **)(arg0 + 0x2BC0) == 0) {
        *(void **)(arg0 + 0x2BC0) = SeasonMessage_Add(arg0, Screen_GetLayer(arg0, 1), (void *)3, (void *)1, (void *)0);
    }
    {
        TextWindow_SetSpeed(*(void **)(arg0 + 0x2BC0), 0);
        TextWindow_SetWaitMarkEnabled(*(void **)(arg0 + 0x2BC0), 0);
        SpeechBalloon_SetMessage(*(void **)(arg0 + 0x2BBC), *(void **)(arg0 + 0x2BC0));
    }
}
#pragma cplusplus reset

extern void *OfficeBalloon_New(void);
extern void SpeechBalloon_SetMessage(void *, void *);
extern void *OfficeActions_GetSelectedDestination(void *);
extern void TextWindow_SetText(void *, void *, s32, s32, s32);
extern void TextWindow_SetSpeed(void *, s32);
extern void TextWindow_SetWaitMarkEnabled(void *, s32);
/* Removes the schedule display from the office. */
void OfficeMenu_RemoveScheduleDisplay(u8 *arg0) {
    if (*(void **)(arg0 + 0x2BC0) != 0) {
        Task_Kill(*(void **)(arg0 + 0x2BC0));
        *(void **)(arg0 + 0x2BC0) = 0;
    }
}

/* Shows the explanation of the option under the cursor of the office menu. */
void OfficeMenu_UpdateHelp(u8 *arg0) {
    s32 v = (s32)OfficeActions_GetSelectedDestination(*(void **)(arg0 + 0x2BC8));
    if (*(s32 *)(arg0 + 0x2C00) != v) {
        TextWindow_SetText(*(void **)(arg0 + 0x2BC0), Text_GetSeasonText(0x15, v), 0x21, 1, 1);
        *(s32 *)(arg0 + 0x2C00) = v;
    }
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 TeamRecord_CalcGamesBehind(...);
extern "C" s32 OfficeMenu_InitDivisionStandingRow(s32 arg0);
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));
struct S657890 { s32 x; s32 type; f32 val; };
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_IsPlayingTime(void *);
extern "C" s32 Season_CountDivisionTeams(s32, s32);
extern "C" void *OfficeDivisionStandings_Create(void *, s32, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void Layout_LoadPoint(void *, int, int);
extern "C" void OfficeDivisionStandings_SetPanelPosition(void *, void *);
extern "C" void Pane_SetRoot(void *, int);
extern "C" s32 Season_GetLastSeasonIndex(void *);
extern "C" s32 *Standings_GetDivisionRow(u8, s32, s32);
extern "C" void StandingsEntry_Copy(void *, void *);
extern "C" s32 StandingsRow_GetTeam(void *);
extern "C" s32 Team_IsMagicNumberLit(s32);
extern "C" s32 Standings_CalcMagicNumber(s32, s32);
extern "C" s32 Postseason_IsDivisionWinner(s32, s32, s32);
extern "C" s32 Postseason_IsWildCard(s32, s32);
extern "C" s32 Season_IsSpringTraining(void *);
extern "C" void OfficeDivisionStandings_AddValue(void *, void *);
extern "C" void OfficeDivisionStandings_RefreshRows(void *);
__declspec(section ".rodata") void * lbl_1_rodata_40038[10] = {
    0, (void *)0xffffffff, (void *)SeasonContinueMenu_RefreshContinueSlots, 0, (void *)0xffffffff,
    (void *)SeasonContinueMenu_HandleSlotInput, 0, (void *)0xffffffff, (void *)SeasonContinueMenu_WaitLoad, 0
};
const f64 lbl_1_rodata_40060[1] = { 4503601774854144.0 };
const s32 lbl_1_rodata_40068[10] = { 122, 2329, 1671, 3037, 132, 1700, 2665, 3028, 0, 0 };
void *const  lbl_1_rodata_40090[24] = {
    0, (void *)0xffffffff, (void *)OfficeMenu_BuildOfficeControls, 0, (void *)0xffffffff, (void *)OfficeMenu_HandleOfficeInput, 0,
    (void *)0xffffffff, (void *)OfficeMenu_StartOfficePanelSlide, 0, (void *)0xffffffff,
    (void *)OfficeMenu_FinishOfficePanelSlide, 0, (void *)0xffffffff, (void *)OfficeMenu_WaitToShowPanels, 0, (void *)0xffffffff,
    (void *)OfficeMenu_WaitForStadiumArt, 0, (void *)0xffffffff, (void *)OfficeMenu_UpdateFirstExitPrompt, 0,
    (void *)0xffffffff, (void *)OfficeMenu_FinishOfficePrompt
};

/* Updates the office standings, including clinched places and magic numbers. */
extern "C" void OfficeMenu_RefreshDivisionStandings(u8 *arg0, s32 a, s32 b) {
    if (Season_IsPlayingTime(Season_GetCalendar())) {
        s32 *it;
        s32 n = Season_CountDivisionTeams(a, b);
        if (*(void **)(arg0 + 0x2BCC) == 0) {

            *(void **)(arg0 + 0x2BCC) = OfficeDivisionStandings_Create(Screen_GetLayer(arg0, 2), a, n);
        }
        V657890 v;
            Math_ClearVec4(&v);
            Layout_LoadPoint(&v, 0x7A, 0x40000110);
            OfficeDivisionStandings_SetPanelPosition(*(void **)(arg0 + 0x2BCC), &v);
            Pane_SetRoot(*(void **)(arg0 + 0x2BCC), 0);
        s32 *list = Standings_GetDivisionRow((u8)Season_GetLastSeasonIndex(Season_GetCalendar()), a, b);
        it = list;
        for (u32 i = 0; i < (u32)n; it++, i++) {
            S657890 st;
            ((void (*)(void *))OfficeMenu_InitDivisionStandingRow)(&st);
            StandingsEntry_Copy(&st, it);
            st.val = ((f32 (*)(s32, s32))TeamRecord_CalcGamesBehind)(StandingsRow_GetTeam(list), StandingsRow_GetTeam(it));
            st.type = 0;
            if (Team_IsMagicNumberLit(StandingsRow_GetTeam(it))) {
                st.type = 3;
                st.val = (f32)Standings_CalcMagicNumber(a, b);
            }
            if (Postseason_IsDivisionWinner(a, b, StandingsRow_GetTeam(it))) {
                st.type = 1;
                st.val = 0.0f;
            }
            if (Postseason_IsWildCard(a, StandingsRow_GetTeam(it))) {
                st.type = 2;
                st.val = 0.0f;
            }
            if (Season_IsSpringTraining(Season_GetCalendar())) {
                st.type = 0;
                st.val = -1.0f;
            }
            OfficeDivisionStandings_AddValue(*(void **)(arg0 + 0x2BCC), &st);
        }
        OfficeDivisionStandings_RefreshRows(*(void **)(arg0 + 0x2BCC));
    }
}
#pragma cplusplus reset

/* Initializes a row for the office division standings. */
s32 OfficeMenu_InitDivisionStandingRow(s32 arg0) {
    M2C_UNK StandingsEntry_Init();
    StandingsEntry_Init();
    return arg0;
}

#pragma cplusplus on
/* Removes the division standings from the office. */
extern "C" void OfficeMenu_RemoveDivisionStandings(u8 *arg0) {
    if (*(Obj657618 **)(arg0 + 0x2BCC) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BCC);
        *(Obj657618 **)(arg0 + 0x2BCC) = 0;
    }
}
#pragma cplusplus reset

extern void *OfficeHeader_Create(void);
extern void OfficeHeader_Refresh(void *);
/* Creates and refreshes the club information at the top of the office. */
void OfficeMenu_BuildOfficeHeader(u8 *arg0) {
    if (*(void **)(arg0 + 0x2BD0) == 0) {
        Screen_GetLayer(arg0, 0xC);
        *(void **)(arg0 + 0x2BD0) = OfficeHeader_Create();
    }
    {
        Pane_SetRoot(*(void **)(arg0 + 0x2BD0), 0);
        OfficeHeader_Refresh(*(void **)(arg0 + 0x2BD0));
    }
}

#pragma cplusplus on
/* Removes the office header. */
extern "C" void OfficeMenu_RemoveHeader(u8 *arg0) {
    if (*(Obj657618 **)(arg0 + 0x2BD0) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BD0);
        *(Obj657618 **)(arg0 + 0x2BD0) = 0;
    }
}
extern "C" s32 Season_IsPeriodStart(s32, s32, s32);
extern "C" int Season_IsRuleDay();
extern "C" s32 Season_IsInPeriod(void *, s32, s32);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
extern "C" void *OfficeCalendarActionIcons_Create(void *, int);
extern "C" void OfficeCalendarActionIcons_AddAction(void *, int);
extern "C" void OfficeCalendarActionIcons_SetPanelPosition(void *, void *);
extern "C" s32 Season_GetPhaseAt(void *, s32);
extern "C" s32 TradeOffer_HasAnyToUser(void);
extern "C" s32 Season_IsLastDayOfAugust(void *);
extern "C" s32 Season_IsSeptember(void *);
extern "C" s32 Season_GetNextDay(void *, s32);
/* Enables office actions according to the schedule and outstanding offers. */
extern "C" void OfficeMenu_UpdateCalendarActions(u8 *arg0) {
    Vec657C18 pos;
    s32 id;
    if (*(void **)(arg0 + 0x2BD4) != 0) {
    } else {
        *(void **)(arg0 + 0x2BD4) = OfficeCalendarActionIcons_Create(Screen_GetLayer(arg0, 1), 4);
    }
    Pane_SetRoot(*(void **)(arg0 + 0x2BD4), 0);
    Math_ClearVec4(&pos);
    Layout_LoadPoint(&pos, 0x7A, 0x40000000 + 0xE8);
    OfficeCalendarActionIcons_SetPanelPosition(*(void **)(arg0 + 0x2BD4), &pos);
    id = Season_GetToday();
    switch (Season_GetPhaseAt(Season_GetCalendar(), id)) {
    case 0:
        OfficeCalendarActionIcons_AddAction(*(void **)(arg0 + 0x2BD4), 1);
        break;
    case 2:
    case 3:
    case 4:
        OfficeCalendarActionIcons_AddAction(*(void **)(arg0 + 0x2BD4), 2);
        break;
    case 6:
        if (SeasonOptions_IsImprovementOn() != 0) {
            OfficeCalendarActionIcons_AddAction(*(void **)(arg0 + 0x2BD4), 3);
        }
        break;
    case 7:
        OfficeCalendarActionIcons_AddAction(*(void **)(arg0 + 0x2BD4), 0);
        break;
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 0xC, id) != 0) {
        OfficeCalendarActionIcons_AddAction(*(void **)(arg0 + 0x2BD4), 5);
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 0xD, id) != 0 && SeasonOptions_AreFreeAgentsOn() != 0) {
        OfficeCalendarActionIcons_AddAction(*(void **)(arg0 + 0x2BD4), 4);
    }
    if (((s32 (*)(s32, s32, s32))Season_IsRuleDay)((s32)(Season_GetCalendar()), (s32)(0), (s32)(id)) != 0 && Draft_WasHeld() == 0 && SeasonOptions_IsDraftOn() != 0) {
        OfficeCalendarActionIcons_AddAction(*(void **)(arg0 + 0x2BD4), 6);
    }
    if (((s32 (*)(s32, s32, s32))Season_IsRuleDay)((s32)(Season_GetCalendar()), (s32)(1), (s32)(id)) != 0) {
        OfficeCalendarActionIcons_AddAction(*(void **)(arg0 + 0x2BD4), 7);
    }
    if (TradeOffer_IsUserPending() != 0) {
        OfficeCalendarActionIcons_AddAction(*(void **)(arg0 + 0x2BD4), 8);
    }
    if (TradeOffer_HasAnyToUser() != 0) {
        OfficeCalendarActionIcons_AddAction(*(void **)(arg0 + 0x2BD4), 9);
    }
    if (Season_IsLastDayOfAugust(Season_GetCalendar()) != 0) {
        OfficeCalendarActionIcons_AddAction(*(void **)(arg0 + 0x2BD4), 0xB);
    }
    if (Season_IsSeptember(Season_GetCalendar()) != 0) {
        OfficeCalendarActionIcons_AddAction(*(void **)(arg0 + 0x2BD4), 0xA);
    }
    id = Season_GetToday();
    id = Season_GetNextDay(Season_GetCalendar(), id);
    if (Season_IsPeriodStart((s32)Season_GetCalendar(), 0, id) != 0) {
        OfficeCalendarActionIcons_AddAction(*(void **)(arg0 + 0x2BD4), 0xC);
    }
}

#pragma cplusplus on
/* Removes the office calendar action icons. */
extern "C" void OfficeMenu_RemoveCalendarActions(u8 *arg0) {
    if (*(Obj657618 **)(arg0 + 0x2BD4) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BD4);
        *(Obj657618 **)(arg0 + 0x2BD4) = 0;
    }
}

/* Shows the scheduled weather and start time for today's game. */
void OfficeMenu_RefreshGameWeather(u8 *arg0) {
    s32 info[3] __attribute__((aligned(16)));
    f32 pos[2] __attribute__((aligned(16)));
    OfficeMenu_InitGameWeatherInfo(info);
    info[0] = *(s32 *)(arg0 + 0x2BE8);
    if (info[0] != 0x2C) {
        s32 q = Season_GetToday();
        info[1] = (s32)Schedule_GetWeather(q, *(s32 *)(arg0 + 0x2BE8));
        info[2] = (s32)Schedule_GetTeamStartTime(q, *(s32 *)(arg0 + 0x2BE8));
    }
    if (*(s32 *)(arg0 + 0x2BD8) == 0) {
        *(void **)(arg0 + 0x2BD8) = OfficeGameWeather_New(Screen_GetLayer(arg0, 2), info);
    }
    Pane_SetRoot(*(void **)(arg0 + 0x2BD8), 0);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x7A, 0x40000114);
    Pane_SetPos(*(void **)(arg0 + 0x2BD8), pos);
}

#pragma cplusplus reset

#pragma cplusplus reset

/* Initializes the weather details with no club and blank conditions and time. */
void OfficeMenu_InitGameWeatherInfo(s32 *arg0) {
    arg0[0] = 0x2C;
    arg0[1] = 0;
    arg0[2] = 0;
}

#pragma cplusplus on
/* Removes the game weather and start time display. */
extern "C" void OfficeMenu_RemoveGameWeather(u8 *arg0) {
    if (*(Obj657618 **)(arg0 + 0x2BD8) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2BD8);
        *(Obj657618 **)(arg0 + 0x2BD8) = 0;
    }
}
#pragma cplusplus reset

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
void *SeasonMapMenu_Create(void *);
/* Opens the Season map screen. */
void *SeasonMapMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonMapMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_158BD0[];
/* Prepares the Season map screen. */
void *SeasonMapMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_158BD0);
    *(s32 *)((u8 *)arg0 + 0x2ba4) = -1;
    return arg0;
}

/* Cleans up the Season map screen. */
void* SeasonMapMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
/* Initializes the Season map screen. */
extern "C" void SeasonMapMenu_Init(Obj661704 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

/* Clears the controls from the Season map screen. */
void SeasonMapMenu_Release(void) {
    fn_1_E4D1C();
}

extern const s32 lbl_1_rodata_40100[];
/* Loads the resources for the Season map screen. */
void SeasonMapMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40100), 1);
}

extern void Movie_StopOnError(void *);
extern s32 Movie_IsPlaying(void *);
extern s32 Movie_UpdateLoad(void *, const void *);
extern void Movie_SetPlay(void *, s32);
extern void SeasonIntroMovieMenu_SetStep(void *, s32);
extern const u8 lbl_1_rodata_40278[];
void *SeasonSetupAbilitySearchMenu_Create(void *);
extern void SeasonMapMenu_CreateLeagueMap(void *);
extern void SeasonMapMenu_ShowCurrentLocation(void *);
extern void SeasonMapMenu_SetStep(void *, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void TravelMap_SetViewStep(void *, s32);
/* Builds the Season map screen. */
void SeasonMapMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonMapMenu_CreateLeagueMap(arg0);
    SeasonMapMenu_ShowCurrentLocation(arg0);
    SeasonMapMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the Season map screen. */
extern "C" void SeasonMapMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern __declspec(section ".rodata") void *lbl_1_rodata_40108[];
void SeasonMapMenu_SetStep(void *, s32);
void SeasonMapMenu_InstallStepMethod(void *, Unk55CDA8);
/* Selects the active step for the season map screen. */
void SeasonMapMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl[0] = ((Unk55CDA8 *)lbl_1_rodata_40108)[0];
    SeasonMapMenu_InstallStepMethod(arg0, tbl[arg1]);
}

/* Stores the current input action for the season map. */
void SeasonMapMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    Unk55CDA8 *__restrict src = &arg1;
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B98);
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

/* Closes the map on accept or cancel and handles the remaining navigation input. */
void SeasonMapMenu_HandleMapInput(void *arg0) {
    if (Input_IsAcceptPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 1, 1);
        TravelMap_SetViewStep(*(void **)((u8 *)arg0 + 0x2BA8), 2);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
        TravelMap_SetViewStep(*(void **)((u8 *)arg0 + 0x2BA8), 2);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

#pragma dont_inline on
void TravelMap_SetViewStep(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x6EC) = arg1;
}

#pragma dont_inline on
/* Creates the travel map using the stadiums active in the league. */
void SeasonMapMenu_CreateLeagueMap(void *arg0) {
    void **p;
    s32 n;
    s32 flags = 1;
    s32 i;
    n = (s32)Season_CountTeams();
    p = Season_GetTeamList();
    for (i = 0; i < n; p++, i++) {
        s32 k = (s32)Season_GetTeamStadium(*p);
        if (k == 0x1F) flags |= 2;
        if (k == 0x20) flags |= 4;
        if (k == 0x21) flags |= 8;
        if (k == 0x22) flags |= 0x10;
        if (k == 0x23) flags |= 0x40;
        if (k == 0x24) flags |= 0x80;
        if (k == 0x25) flags |= 0x100;
    }
    Season_GetCalendar();
    if (Season_IsPreseason() != 0) flags |= 0x20;
    *(void **)((u8 *)arg0 + 0x2BA8) = TravelMap_New(arg0, Screen_GetLayer(arg0, 1), 1, flags);
}
#pragma dont_inline reset

/* Shows where the user’s team is on the map. */
void SeasonMapMenu_ShowCurrentLocation(void *arg0) {
    extern s32 Travel_GetPlace(void);
    extern void TravelMap_ShowPlace(void *, void *, s32);
    void *v = (void *)Travel_GetPlace();
    if (v == 0) {
        v = Season_GetTeamStadium(Season_GetUserTeam());
    }
    TravelMap_ShowPlace(*(void **)((u8 *)arg0 + 0x2BA8), v, 1);
}

#pragma dont_inline reset

void *SeasonModeEntryMenu_Create(void *);
/* Opens the Season start screen. */
void *SeasonModeEntryMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonModeEntryMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_158CC0[];
/* Prepares the Season start screen. */
void *SeasonModeEntryMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_158CC0);
    *(s32 *)((u8 *)arg0 + 0x2ba4) = -1;
    return arg0;
}

/* Cleans up the Season start screen. */
void* SeasonModeEntryMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void* fn_1_E4D1C();
extern void SeasonSaveReader_Forget(void*);
/* Clears the controls from the Season start screen. */
void SeasonModeEntryMenu_Release(void) { SeasonSaveReader_Forget(fn_1_E4D1C()); }

extern void MenuScreen_Build(void *);
extern void MenuScreen_Init(void *);
extern int SeasonSaveReader_IsOpen(void);
extern int SeasonSaveReader_IsDone(void *);
extern int SeasonSaveReader_HasSucceeded(void *);
void SeasonModeEntryMenu_SetStep(void *, s32);
/* Loads the resources for the Season start screen. */
void SeasonModeEntryMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
}

/* Builds the Season start screen. */
void SeasonModeEntryMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    SeasonSaveReader_Create(arg0, 0, 0);
    SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 1);
    SeasonModeEntryMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the Season start screen. */
extern "C" void SeasonModeEntryMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern void fn_1_E4D14(void *, int);
extern void SeasonSetup_Create(void);
void SeasonSetup_SetStartChoice(void *, int);
void SeasonSetup_SetHasSaveData(void *, int);
#pragma cplusplus on
/* Initializes the Season start screen. */
extern "C" void SeasonModeEntryMenu_Init(Obj661704 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_E4D14(arg0->vfD0(), 0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
    SeasonSetup_Create();
}

/* Opens the team setup flow after the season entry data is ready. */
extern "C" void SeasonModeEntryMenu_OpenSeasonSetup(VObj652B *arg0) {
    if (SeasonSaveReader_IsOpen() != 0 && SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
        SeasonSetup_SetStartChoice(SeasonSetup_Get(), 0);
        SeasonSetup_SetHasSaveData(SeasonSetup_Get(), SeasonSaveReader_HasSucceeded(SeasonSaveReader_Get()));
        arg0->vfC0(0xBE, 0);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

extern __declspec(section ".rodata") void *lbl_1_rodata_40118[];
void SeasonModeEntryMenu_SetStep(void *, s32);
void SeasonModeEntryMenu_InstallStepMethod(void *, Unk55CDA8);
/* Selects the season entry action from its current step. */
void SeasonModeEntryMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl[0] = ((Unk55CDA8 *)lbl_1_rodata_40118)[0];
    SeasonModeEntryMenu_InstallStepMethod(arg0, tbl[arg1]);
}

/* Stores the action for the current step of season mode entry. */
void SeasonModeEntryMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    Unk55CDA8 *__restrict src = &arg1;
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B98);
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

void SeasonSetup_SetStartChoice(void *arg0, int arg1) {
    *(int *)((u8 *)arg0 + 0x118) = arg1;
}

extern MenuCallback lbl_1_data_158DB0[];
void *SeasonExpansionChoiceMenu_Create(void *arg0);
void SeasonSetup_SetHasSaveData(void *arg0, int arg1) {
    *(u8 *)((u8 *)arg0 + 0x111) = arg1;
}

/* Opens the expansion choice. */
void SeasonExpansionChoiceMenu_New(void *arg0) {
    void *p = Memory_New(0x2C30);
    void *q = p ? SeasonExpansionChoiceMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

/* Prepares the expansion choice. */
void *SeasonExpansionChoiceMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_158DB0);
    *(int *)((u8 *)arg0 + 0x2BA4) = -1;
    ListCursor_Create((u8 *)arg0 + 0x2BA8);
    *(int *)((u8 *)arg0 + 0x2C14) = 0;
    *(int *)((u8 *)arg0 + 0x2C18) = 0;
    memset((u8 *)arg0 + 0x2C1C, 0, 8);
    memset((u8 *)arg0 + 0x2C24, 0, 8);
    return arg0;
}

/* Cleans up the expansion choice. */
void *SeasonExpansionChoiceMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls from the expansion choice. */
extern "C" void SeasonExpansionChoiceMenu_Release(u8 *arg0) {
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 2; i++) {
        if (*(Obj657618 **)(arg0 + i * 4 + 0x2C1C) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + 0x2C1C);
            *(Obj657618 **)(arg0 + i * 4 + 0x2C1C) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (*(Obj657618 **)(arg0 + i * 4 + 0x2C24) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + 0x2C24);
            *(Obj657618 **)(arg0 + i * 4 + 0x2C24) = 0;
        }
    }
    if (*(Obj657618 **)(arg0 + 0x2C14) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2C14);
        *(Obj657618 **)(arg0 + 0x2C14) = 0;
    }
    if (*(Obj657618 **)(arg0 + 0x2C18) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2C18);
        *(Obj657618 **)(arg0 + 0x2C18) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the expansion choice. */
extern "C" void SeasonExpansionChoiceMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VObj64B **)(arg0 + 0x2C14))->vf10(0);
}

#pragma cplusplus on
/* Refreshes the expansion choice. */
extern "C" void SeasonExpansionChoiceMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VObj64B **)(arg0 + 0x2C14))->vf10(1);
}

#pragma cplusplus on
/* Starts leaving the expansion choice. */
extern "C" void SeasonExpansionChoiceMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj64B **)(arg0 + 0x2C14))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void SeasonExpansionChoiceMenu_BuildChoiceControls(void *);
void SeasonExpansionChoiceMenu_RefreshOptionHelp(void *);
void SeasonExpansionChoiceMenu_SetStep(void *, s32);
extern const s32 lbl_1_rodata_40128[];
/* Loads the resources for the expansion choice. */
void SeasonExpansionChoiceMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40128), 1);
}

/* Builds the expansion choice. */
void SeasonExpansionChoiceMenu_Build(u8 *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x7C2, 0x4000018C);
    ListCursor_InitLine(arg0 + 0x2BA8, 2, 1, 0);
    SeasonExpansionChoiceMenu_BuildChoiceControls(arg0);
    SeasonExpansionChoiceMenu_RefreshOptionHelp(arg0);
    SeasonExpansionChoiceMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the expansion choice. */
extern "C" void SeasonExpansionChoiceMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern __declspec(section ".rodata") void *lbl_1_rodata_40130[];
void SeasonExpansionChoiceMenu_SetStep(void *, s32);
void SeasonExpansionChoiceMenu_InstallStepMethod(void *, Unk55CDA8);
/* Selects the active step for the expansion choice display. */
void SeasonExpansionChoiceMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl[0] = ((Unk55CDA8 *)lbl_1_rodata_40130)[0];
    SeasonExpansionChoiceMenu_InstallStepMethod(arg0, tbl[arg1]);
}

/* Stores the input action for the current expansion choice step. */
void SeasonExpansionChoiceMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    Unk55CDA8 *__restrict src = &arg1;
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B98);
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void SeasonSetup_SetExpansionOptions(void *, s32, s32);
extern "C" void SeasonExpansionRoster_PickPresetClubs(void);
extern "C" void Screen_SetState(void *, int);
extern "C" void SeasonExpansionChoiceMenu_RefreshOptionHelp(void *);
/* Accepts the player's decision on whether to set up expansion teams. */
extern "C" void SeasonExpansionChoiceMenu_SelectExpansionOption(VObj652B *arg0) {
    u8 *p = (u8 *)arg0;
    if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(p + 0x2BA8) != 0) {
            SeasonExpansionChoiceMenu_RefreshOptionHelp(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(p + 0x2BA8) != 0) {
            SeasonExpansionChoiceMenu_RefreshOptionHelp(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (ListCursor_GetIndex(p + 0x2BA8) == 0) {
            arg0->vfC0(0xC4, 0);
            SeasonSetup_SetExpansionOptions(SeasonSetup_Get(), 0, 0);
        } else if (ListCursor_GetIndex(p + 0x2BA8) == 1) {
            arg0->vfC0(0xC1, 0);
            SeasonSetup_SetExpansionOptions(SeasonSetup_Get(), 1, 0);
            SeasonExpansionRoster_PickPresetClubs();
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Screen_SetState(arg0, 7);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Highlights the active expansion choice and updates its help text. */
extern "C" void SeasonExpansionChoiceMenu_RefreshOptionHelp(void *self) {
    u8 *arg0 = (u8 *)self;
    u8 *p;
    s32 idx = ListCursor_GetIndex(arg0 + 0x2BA8);
    p = arg0 + idx * 4;
    CursorFrame_SetSize(*(void **)(arg0 + 0x2C14), Math_GetRectWidth((*(VObj655F5C **)(p + 0x2C24))->vf38()), Math_GetRectHeight((*(VObj655F5C **)(p + 0x2C24))->vf38()));
    Pane_SetPos(*(void **)(arg0 + 0x2C14), ((void *(*)(void *))Pane_GetPos)(*(void **)(p + 0x2C24)));
    HelpBox_SetText(*(void **)(arg0 + 0x2C18), Text_GetSeasonText(0xB, idx));
}
#pragma cplusplus reset
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
void *Screen_CreatePanel(void *, s32);
void Panel_SetPalette(void *, s32);
#pragma cplusplus on
struct V658E98 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(f32); virtual void v44(f32); };
static inline void v40658E98(void *p, f32 a) { ((V658E98 *)p)->v40(a); }
static inline void v44658E98(void *p, f32 a) { ((V658E98 *)p)->v44(a); }
#pragma cplusplus reset
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))
typedef struct Table658E98_1 { s32 v[2]; } Table658E98_1;
const f64 lbl_1_rodata_400F8[1] = { 4503601774854144.0 };
const s32 lbl_1_rodata_40100[2] = { 1990, 0 };
__declspec(section ".rodata") void * lbl_1_rodata_40108[4] = { 0, (void *)0xffffffff, (void *)SeasonMapMenu_HandleMapInput, 0 };
__declspec(section ".rodata") void * lbl_1_rodata_40118[4] = { 0, (void *)0xffffffff, (void *)SeasonModeEntryMenu_OpenSeasonSetup, 0 };
const s32 lbl_1_rodata_40128[2] = { 1986, 0 };
__declspec(section ".rodata") void * lbl_1_rodata_40130[4] = {
    0, (void *)0xffffffff, (void *)SeasonExpansionChoiceMenu_SelectExpansionOption, 0
};
__declspec(section ".rodata") static Table658E98_1 lbl_1_rodata_40140 = { {0x400001F8, 0x40000240} };
typedef struct Table658E98_2 { s32 v[4]; } Table658E98_2;
__declspec(section ".rodata") static Table658E98_2 lbl_1_rodata_40148 = { {0x40000050, 0x40000054, 0x40000058, 0x4000005C} };
/* Creates the two expansion choices, their cursor and help panel. */
void SeasonExpansionChoiceMenu_BuildChoiceControls(void *arg0) {

    Table658E98_1 a = lbl_1_rodata_40140;
    Table658E98_2 b = lbl_1_rodata_40148;
    Vec658E98 v80;
    Vec658E98 v70;
    Vec658E98 v60;
    Vec658E98 v50;
    Vec658E98 v40;
    Vec658E98 v30;
    Vec658E98 v20;
    s32 h;
    s32 p;
    s32 q;
    A658 = Screen_CreatePanel(Screen_GetLayer(arg0, 0xA), 0);
    Pane_SetRoot(A658, 0);
    Panel_SetPalette(A658, 0);
    SeasonLayout_GetPicturePosition(&v80, 0x7C2, b.v[0]);
    Pane_SetPos(A658, &v80);
    h = b.v[1];
    SeasonLayout_GetIntegerBounds(&v70, 0x7C2, b.v[0], h);
    v40658E98(A658, (f32)Rect_GetWidth(&v70));
    SeasonLayout_GetIntegerBounds(&v60, 0x7C2, b.v[0], h);
    v44658E98(A658, (f32)Rect_GetHeight(&v60));
    B658 = Screen_CreatePanel(Screen_GetLayer(arg0, 9), 0);
    Pane_SetRoot(B658, 0);
    Panel_SetPalette(B658, 2);
    p = b.v[2];
    SeasonLayout_GetPicturePosition(&v50, 0x7C2, p);
    Pane_SetPos(B658, &v50);
    q = b.v[3];
    SeasonLayout_GetIntegerBounds(&v40, 0x7C2, p, q);
    v40658E98(B658, (f32)Rect_GetWidth(&v40));
    SeasonLayout_GetIntegerBounds(&v30, 0x7C2, p, q);
    v44658E98(B658, (f32)Rect_GetHeight(&v30));
    *(void **)((u8 *)arg0 + 0x2C1C) = Picture_AddFromFile(Screen_GetLayer(arg0, 0xA), 0x7C2, a.v[0], 0);
    *(void **)((u8 *)arg0 + 0x2C20) = Picture_AddFromFile(Screen_GetLayer(arg0, 9), 0x7C2, a.v[1], 0);
    C658 = HelpBox_New(Screen_GetLayer(arg0, 0xB), 0x100, 0x30);
    Pane_SetRoot(C658, 0);
    HelpBox_SetLines(C658, 2);
    SeasonLayout_GetPicturePosition(&v20, 0x7C2, 0x40000060);
    Pane_SetPos(C658, &v20);
    *(void **)((u8 *)arg0 + 0x2C14) = CursorFrame_New(Screen_GetLayer(arg0, 9), 0);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x2C14), 0);
}
#undef A658
#undef B658
#undef C658

extern MenuCallback lbl_1_data_158EB0[];
extern void *lbl_1_data_158EA4[];
#pragma dont_inline on
void *MonthlyResultsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_158EB0);
    *(s32 *)((u8 *)arg0 + 0x2BE0) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BE4) = 0;
    *(struct Rod12 *)((u8 *)arg0 + 0x2BE8) = (*(struct Rod12 *)lbl_1_data_158EA4);
    *(s32 *)((u8 *)arg0 + 0x2BF4) = 0;
    *(s32 *)((u8 *)arg0 + 0x2B98) = 0;
    *(s32 *)((u8 *)arg0 + 0x2B9C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BB0) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BB4) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BB8) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BBC) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BC0) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BC4) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BC8) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BCC) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BD0) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BD4) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BD8) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BDC) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BF8) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BFC) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BA8) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BAC) = 0;
    return arg0;
}

void* MonthlyResultsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *MonthlyResultsMenu_New(void *arg0) {
    void *p = Memory_New(0x2C00);
    if (p != 0) {
        p = MonthlyResultsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void MonthlyResultsMenu_Init(Obj661704 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset
#pragma cplusplus on
struct Del659340 { virtual ~Del659340(); };
struct Obj659340 {
    u8 pad0[0x2B98];
    Del659340 *m2B98[2];
    Del659340 *m2BA0[2];
    Del659340 *m2BA8[2];
    Del659340 *m2BB0[12];
    Del659340 *m2BE0;
    u8 pad5[0x10];
    Del659340 *m2BF4;
    Del659340 *m2BF8[2];
};
extern "C" void MonthlyResultsMenu_Release(u8 *p) {
    Obj659340 *o = (Obj659340 *)p;
    int i;
    for (i = 0; i < 2; i++) {
        if (o->m2B98[i] != 0) {
            delete o->m2B98[i];
            o->m2B98[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (o->m2BA0[i] != 0) {
            delete o->m2BA0[i];
            o->m2BA0[i] = 0;
        }
    }
    if (o->m2BE0 != 0) {
        delete o->m2BE0;
        o->m2BE0 = 0;
    }
    for (i = 0; i < 2; i++) {
        if (o->m2BA8[i] != 0) {
            delete o->m2BA8[i];
            o->m2BA8[i] = 0;
        }
    }
    for (i = 0; i < 12; i++) {
        if (o->m2BB0[i] != 0) {
            delete o->m2BB0[i];
            o->m2BB0[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (o->m2BF8[i] != 0) {
            delete o->m2BF8[i];
            o->m2BF8[i] = 0;
        }
    }
    if (o->m2BF4 != 0) {
        delete o->m2BF4;
        o->m2BF4 = 0;
    }
    fn_1_E4D1C(p);
}
#pragma cplusplus reset

extern const s32 lbl_1_rodata_40160[];
extern void *TeamWordmark_GetSeasonFile(void *, int);
void MonthlyResultsMenu_RequestFiles(void *arg0) {
    s32 x;
    void *v = Season_GetUserTeam();
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40160), 1);
    x = (s32)TeamWordmark_GetSeasonFile(v, 0);
    Scene_AddFile(Scene_GetManager(), x);
    x = (s32)Season_GetTeamLogoFile(v, 0);
    Scene_AddFile(Scene_GetManager(), x);
    SeasonScreen_RequestCommonFiles(arg0);
}
#pragma cplusplus on
struct V6595D0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(void *); };
struct P6595D0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4(); virtual void vfF8();
    u8 pad4[0x2B94];
    V6595D0 *m2B98;
    V6595D0 *m2B9C;
};
struct O6595D0 { u8 pad[0x2B98]; V6595D0 *a2B98[2]; V6595D0 *a2BA0[2]; u8 pad2[8]; V6595D0 *a2BB0[12]; V6595D0 *m2BE0; u8 pad3[0x10]; V6595D0 *m2BF4; };
struct S6595D0 { u8 b[16]; } __attribute__((aligned(16)));
extern "C" void *Slide_Create(void *);
extern "C" void *FinanceReportPage_New(void *);
extern "C" void Pane_AddX(void *, f32);
extern "C" u32 lbl_1_data_158EA0;
extern "C" void MonthlyResultsMenu_Build(u8 *p) {
    O6595D0 *o = (O6595D0 *)p;
    S6595D0 buf1;
    S6595D0 buf2;
    int i;
    int j;
    int k;
    void *x;
    SeasonScreen_Build(p);
    for (i = 0; i < 2; i++) {
        o->a2BA0[i] = (V6595D0 *)Node_AddChild(Screen_GetLayer(p, 0xC));
        Pane_SetRoot(o->a2BA0[i], 0);
        o->a2BA0[i]->vf10(0);
    }
    o->a2BA0[0]->vf10(1);
    for (i = 0; i < 2; i++) {
        o->a2B98[i] = (V6595D0 *)Node_AddChild(Screen_GetLayer(p, 0));
        Pane_SetRoot(o->a2B98[i], 0);
    }
    Pane_AddX(o->a2B98[1], (f32)-Layout_GetWidth());
    ((P6595D0 *)p)->vfF0();
    for (j = 0; j < 12; j++) {
        o->a2BB0[j] = (V6595D0 *)FinanceReportPage_New(o->a2B98[0]);
        Pane_SetRoot(o->a2BB0[j], 0);
        SeasonLayout_GetPicturePosition(&buf1, 0x949, lbl_1_data_158EA0);
        Pane_SetPos(o->a2BB0[j], &buf1);
        o->a2BB0[j]->vf10(0);
    }
    Pane_SetRoot(o->m2BE0, 0);
    SeasonLayout_GetPicturePosition(&buf2, 0x949, lbl_1_data_158EA0);
    Pane_SetPos(o->m2BE0, &buf2);
    x = Memory_New(0x80);
    if (x != 0) {
        x = Slide_Create(x);
    }
    o->m2BF4 = (V6595D0 *)x;
    for (k = 0; k < 2; k++) {

        o->m2BF4->vf18(o->a2B98[k]);
    }
    ((P6595D0 *)p)->vfF8();
    ((P6595D0 *)p)->vfF4();
}
#pragma cplusplus reset

extern void fn_1_14340(void *);
extern void MonthlyResultsMenu_StartPanelSlides(void *, s32);
void MonthlyResultsMenu_AddEntranceSlide(void *arg0) {
    fn_1_14340(arg0);
    MonthlyResultsMenu_StartPanelSlides(arg0, 1);
}

extern void fn_1_14330(void *);
void MonthlyResultsMenu_AddExitSlide(void *arg0) {
    fn_1_14330(arg0);
    MonthlyResultsMenu_StartPanelSlides(arg0, 2);
}

extern s32 FinanceReportPage_GetSectionNode(s32 *, s32);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
#pragma use_lmw_stmw on
void MonthlyResultsMenu_StartPanelSlides(void *arg0, s32 arg1) {
    struct Tbl659870 t = (*(struct Tbl659870 *)lbl_1_rodata_40178);
    s32 *p = (s32 *)arg0;
    s32 *q;
    s32 i;
    s32 j;
    for (i = 0; i < 12; i++, p++) {
        q = t.a;
        for (j = 0; j < 3; j++, q++) {
            s32 obj = FinanceReportPage_GetSectionNode(*(void **)((u8 *)p + 0x2BB0), j);
            SlideGroup_Add(Screen_GetTransitions(arg0), (void *)obj);
            SlideGroup_Start(Screen_GetTransitions(arg0), (void *)obj, arg1, *q, 0, 5);
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
/* Fills the results of the team month by month. */
extern "C" void MonthlyResultsMenu_Fill(Obj6778EC *self) {
    s32 n;
    s32 i;
    s32 j;
    Season_GetCalendar();
    n = Season_GetMonth();
    for (i = 0; i < 12; i++) {
        j = i + 1;
        if (j > n) break;
        FinanceDisplay_ShowMonthlyReports(self->a2BB0[i], Season_GetYearIndex(), j);
    }
    YearTitle_Show(*(s32 *)((u8 *)self + 0x2BAC), Season_GetYearIndex());
    Season_GetCalendar();
    self->a2BA8->vf40(Season_GetMonth() - 1);
}

#pragma cplusplus reset
#pragma cplusplus on
struct VObj6599C8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(s32); };
#pragma cplusplus reset
struct Tbl6599C8 { s32 a[2]; };
extern __declspec(section ".rodata") struct Tbl6599C8 lbl_1_rodata_40188;
#pragma cplusplus on
extern "C" void MonthlyResultsMenu_BuildTitles(u8 *arg0) {
    u8 *p;
    s32 i;
    Tbl6599C8 tmp = lbl_1_rodata_40188;
    p = arg0;
    for (i = 0; i < 2; i++, p += 4) {
        void *o = FinanceReportTitle_New(*(void **)(p + 0x2BA0), tmp.a[i]);
        *(void **)(p + 0x2BA8) = o;
        Pane_SetRoot(o, 0);
    }
    *(void **)(arg0 + 0x2BE0) = fn_1_699A2C(*(void **)(arg0 + 0x2B9C), 0);
    (*(VObj6599C8 **)(arg0 + 0x2BA8))->vf3C(12);
    (*(VObj6599C8 **)(arg0 + 0x2BAC))->vf3C(1);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void MonthlyResultsMenu_Update(Obj659A94 *self) {
    Screen_Update(self);
    (self->*self->m2BE8)();
}

#pragma cplusplus on
extern "C" void MonthlyResultsMenu_HandleInput(Obj659AD0 *self) {
    if (Input_IsAcceptPressed(0) != 0) {
        SeasonScreen_FinishWithSound(self, 1, 1);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(self, 0, 1);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        self->a2BA8[self->i2BE4]->vf44();
        self->vfF4();
    } else if (Input_IsNextTabPressed(0) != 0) {
        self->a2BA8[self->i2BE4]->vf48();
        self->vfF4();
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(self);
    }
}
#pragma cplusplus reset

s32 PageArrows_GetPreviousIndex(s32);
void MonthTitle_Show(s32, s32);
#pragma cplusplus on
extern "C" void MonthlyResultsMenu_ChangePage(Obj659BE4 *self) {
    s32 a = PageArrows_GetIndex((s32)self->a2BA8[self->i2BE4]);
    s32 b = PageArrows_GetPreviousIndex((s32)self->a2BA8[self->i2BE4]);
    self->a2BB0[b]->vf10(0);
    self->a2BB0[a]->vf10(1);
    MonthTitle_Show((s32)self->a2BA8[self->i2BE4], a);
}
#pragma cplusplus reset

#pragma cplusplus reset
void *SeasonTravelMap_Create(void *);
/* Opens the Season travel presentation. */
void *SeasonTravelMap_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonTravelMap_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_158FB0[];
/* Prepares the travel map. */
void *SeasonTravelMap_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_158FB0);
    *(s32 *)((u8 *)arg0 + 0x2B98) = 0;
    *(s32 *)((u8 *)arg0 + 0x2B9C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BA0) = 0;
    *(u8 *)((u8 *)arg0 + 0x2BA4) = 0;
    return arg0;
}

/* Cleans up the travel map. */
void* SeasonTravelMap_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
/* Initializes the travel map. */
extern "C" void SeasonTravelMap_Init(Obj661704 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
}
#pragma cplusplus reset

/* Clears the controls from the travel map. */
void SeasonTravelMap_Release(void) { fn_1_E4D1C(); }

#pragma cplusplus on
/* Loads the resources for the Season travel presentation. */
extern "C" void SeasonTravelMap_RequestFiles(u8 *arg0) {
    Obj659DF8 *p;
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40190), 1);
    p = ((Obj659DF8 *(*)(void *))SeasonTravelDayAdvance_Create)(arg0);
    *(Obj659DF8 **)(arg0 + 0x2BA0) = p;
    p->v1C(1, 0);
}
#pragma cplusplus reset

extern void SeasonTravelMap_ShowTodaysTrip(void *);
extern int DayAdvance_HasBegun(void *);
extern const s32 lbl_1_rodata_40190[];
/* Builds the travel map. */
void SeasonTravelMap_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonTravelMap_ShowTodaysTrip(arg0);
    SeasonModeTask_Get();
    SeasonModeTask_GetSceneQueue();
}

/* Checks whether the resources are ready for the travel map. */
int SeasonTravelMap_AreFilesReady(u8 *arg0) {
    if (DayAdvance_HasBegun(*(void **)(arg0 + 0x2BA0)) == 0) {
        return 0;
    }
    DayAdvance_SetRunning(*(void **)(arg0 + 0x2BA0), 0);
    return ((int (*)(void *))SeasonScreen_AreFilesReady)(arg0);
}

void fn_1_659EEC(void *arg0) {
    extern void DayAdvance_SetRunning(void *, int);
    SeasonScreen_UpdateSceneAudio(arg0);
    DayAdvance_SetRunning(*(void **)((u8 *)arg0 + 0x2BA0), 1);
}

extern s32 Season_GetToday(void);
extern void *TravelMap_New(void *, void *, int, int);
extern void TravelMap_ShowTurningDigits(void *, int);
extern s32 Travel_GetFromTo(void *, s32, s32 *, s32 *);
extern void TravelMap_ShowTrip(void *, s32, s32, int);
/* Shows today's road trip or the team's current location. */
void SeasonTravelMap_ShowTodaysTrip(void *arg0) {
    extern void TravelMap_ShowPlace(void *, void *, s32);
    s32 a;
    s32 b;
    *(void **)((u8 *)arg0 + 0x2B9C) = TravelMap_New(arg0, Screen_GetLayer(arg0, 8), 1, 1);
    TravelMap_ShowTurningDigits(*(void **)((u8 *)arg0 + 0x2B9C), 1);
    a = 0;
    b = 0;
    if (Travel_GetFromTo(Season_GetUserTeam(), Season_GetToday(), &a, &b) != 0) {
        TravelMap_ShowTrip(*(void **)((u8 *)arg0 + 0x2B9C), a, b, 0);
        *(u8 *)((u8 *)arg0 + 0x2BA4) = 1;
    } else {
        TravelMap_ShowPlace(*(void **)((u8 *)arg0 + 0x2B9C), (void *)b, 0);
        *(u8 *)((u8 *)arg0 + 0x2BA4) = 0;
    }
}

/* Updates the travel map. */
void SeasonTravelMap_Update(void *arg0) {
    switch (*(s32 *)((u8 *)arg0 + 0x2B98)) {
    case 0:
        SeasonTravelMap_WaitDayAdvance(arg0);
        break;
    case 1:
        SeasonTravelMap_WaitTrip(arg0);
        break;
    case 3:
        SeasonTravelMap_GoToPlannedScene(arg0);
        break;
    }
}

void SeasonTravelMap_WaitDayAdvance(void *arg0) {
    if (DayAdvance_IsActive(*(void **)((u8 *)arg0 + 0x2BA0)) == 0) {
        *(s32 *)((u8 *)arg0 + 0x2B98) = 1;
    }
}

extern void SeasonTravelMap_GoToPlannedScene(void *);
void SeasonTravelMap_WaitTrip(void *arg0) {
    if (TravelMap_IsMoving(*(void **)((u8 *)arg0 + 0x2B9C)) == 0 || *(u8 *)((u8 *)arg0 + 0x2BA4) == 0) {
        *(s32 *)((u8 *)arg0 + 0x2B98) = 3;
        TravelMap_SetViewStep(*(void **)((u8 *)arg0 + 0x2B9C), 2);
    }
}

s32 TravelMap_IsMoving(void *arg0) {
    return *(u8 *)((u8 *)arg0 + 0x11E0);
}

void SeasonTravelMap_GoToPlannedScene(void *arg0) {
    void *p;
    SeasonModeTask_Get();
    p = SeasonModeTask_GetSceneQueue();
    Season_PlanScenes();
    ((struct VObjC0 *)arg0)->vfC0(SeasonSceneQueue_PopScene(p), 0);
    Screen_SetState(arg0, 7);
}

void *SeasonSetupOptionsMenu_New(void *arg0) {
    void *p = Memory_New(0x2E60);
    if (p != 0) {
        p = SeasonSetupOptionsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void* SeasonSetupOptionsMenu_Create(void* arg0) {
    register void* vtable;
    register void* result = arg0;
    SeasonOptionsMenu_Create(result);
    vtable = ((u8 *)lbl_1_data_1590A0);
    *(void **)result = vtable;
    return result;
}

extern void *SeasonOptionsMenu_Destroy(void*, int);
void* SeasonSetupOptionsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonOptionsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

int SeasonSetupOptionsMenu_OpenApplyPrompt(u8 *arg0) {
    extern void YesNoWindow_Open(void *, s32, s32);
    YesNoWindow_Open(YesNoWindowHolder_Get(arg0 + 0x2C70), 1, 1);
    SeasonOptionsMenu_SetState(arg0, 1);
    return 1;
}

extern s32 fn_1_65A2DC(u8 *);
#pragma cplusplus on
extern "C" void SeasonSetupOptionsMenu_OnApplyConfirmed(VObj652B *arg0) {
    if (fn_1_65A2DC((u8 *)SeasonSetup_Get()) != 0) {
        Season_PlaceTeams(SeasonSetup_Get());
    }
    SeasonSetup_Close();
    arg0->vfC0(0xD1, 0);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset

s32 fn_1_65A2DC(u8 *arg0) {
    return arg0[0x110];
}
#pragma function_align 4
struct T65A2E4 { s32 v[54]; };
const f64 lbl_1_rodata_40158[1] = { 4503601774854144.0 };
const s32 lbl_1_rodata_40160[4] = { 2377, 132, 538, 0 };
const f64 lbl_1_rodata_40170[1] = { 4503601774854144.0 };
__declspec(section ".rodata") s32 lbl_1_rodata_40178[4] = { 2, 3, 1, 0 };
__declspec(section ".rodata") struct Tbl6599C8 lbl_1_rodata_40188 = { { 0, 1 } };
const s32 lbl_1_rodata_40190[2] = { 1990, 0 };

void SeasonSetupOptionsMenu_ReadDefaultOptions(void *self) {
    static const struct T65A2E4 tbl = { {
        1,1,0,1,1,1,2,1,1,1,1,1,0,0,0,2,0,1,0,3,0,0,0,0,0,0,0,3,0,0,0,1,0,0,0,0,1,1,1,1,1,1,0,0,2,2,2,2,1,1,0,0,0,0
    } };
    struct T65A2E4 a = tbl;
    *(s32 *)((u8 *)self + 0x2b98) = a.v[0];
    *(s32 *)((u8 *)self + 0x2b9c) = a.v[1];
    *(s32 *)((u8 *)self + 0x2ba0) = a.v[2];
    *(s32 *)((u8 *)self + 0x2ba4) = a.v[3];
    *(s32 *)((u8 *)self + 0x2ba8) = a.v[4];
    *(s32 *)((u8 *)self + 0x2bac) = a.v[5];
    *(s32 *)((u8 *)self + 0x2bb0) = a.v[6];
    *(s32 *)((u8 *)self + 0x2bb4) = a.v[7];
    *(s32 *)((u8 *)self + 0x2bb8) = a.v[8];
    *(s32 *)((u8 *)self + 0x2bbc) = a.v[9];
    *(s32 *)((u8 *)self + 0x2bc0) = a.v[10];
    *(s32 *)((u8 *)self + 0x2bc4) = a.v[11];
    *(s32 *)((u8 *)self + 0x2bc8) = a.v[12];
    *(s32 *)((u8 *)self + 0x2bcc) = a.v[13];
    *(s32 *)((u8 *)self + 0x2bd0) = a.v[14];
    *(s32 *)((u8 *)self + 0x2bd4) = a.v[15];
    *(s32 *)((u8 *)self + 0x2bd8) = a.v[16];
    *(s32 *)((u8 *)self + 0x2bdc) = a.v[17];
    *(s32 *)((u8 *)self + 0x2be0) = a.v[18];
    *(s32 *)((u8 *)self + 0x2be4) = a.v[19];
    *(s32 *)((u8 *)self + 0x2be8) = a.v[20];
    *(s32 *)((u8 *)self + 0x2bec) = a.v[21];
    *(s32 *)((u8 *)self + 0x2bf0) = a.v[22];
    *(s32 *)((u8 *)self + 0x2bf4) = a.v[23];
    *(s32 *)((u8 *)self + 0x2bf8) = a.v[24];
    *(s32 *)((u8 *)self + 0x2bfc) = a.v[25];
    *(s32 *)((u8 *)self + 0x2c00) = a.v[26];
    *(s32 *)((u8 *)self + 0x2c04) = a.v[27];
    *(s32 *)((u8 *)self + 0x2c08) = a.v[28];
    *(s32 *)((u8 *)self + 0x2c0c) = a.v[29];
    *(s32 *)((u8 *)self + 0x2c10) = a.v[30];
    *(s32 *)((u8 *)self + 0x2c14) = a.v[31];
    *(s32 *)((u8 *)self + 0x2c18) = a.v[32];
    *(s32 *)((u8 *)self + 0x2c1c) = a.v[33];
    *(s32 *)((u8 *)self + 0x2c20) = a.v[34];
    *(s32 *)((u8 *)self + 0x2c28) = a.v[36];
    *(s32 *)((u8 *)self + 0x2c2c) = a.v[37];
    *(s32 *)((u8 *)self + 0x2c30) = a.v[38];
    *(s32 *)((u8 *)self + 0x2c34) = a.v[39];
    *(s32 *)((u8 *)self + 0x2c38) = a.v[40];
    *(s32 *)((u8 *)self + 0x2c3c) = a.v[41];
    *(s32 *)((u8 *)self + 0x2c40) = a.v[42];
    *(s32 *)((u8 *)self + 0x2c44) = a.v[43];
    *(s32 *)((u8 *)self + 0x2c48) = a.v[44];
    *(s32 *)((u8 *)self + 0x2c4c) = a.v[45];
    *(s32 *)((u8 *)self + 0x2c50) = a.v[46];
    *(s32 *)((u8 *)self + 0x2c54) = a.v[47];
    *(s32 *)((u8 *)self + 0x2c58) = a.v[48];
    *(s32 *)((u8 *)self + 0x2c5c) = a.v[49];
}
#pragma function_align reset

extern void Movie_Destroy(void *, int);
extern void Camera_Destroy(void *, int);
extern void Scene_Destroy(void *, int);
extern void MovieView_Destroy(void *, int);
void SeasonSetupOptionsMenu_LockRows(void) {
}

void *SeasonStartContinueMenu_New(void *arg0) {
    extern void *Task_Start(void *, void *, int);
    extern void *Memory_New(u32);
    extern void *SeasonStartContinueMenu_Create(void *);
    void *p = Memory_New(0x2C40);
    if (p != 0) {
        p = SeasonStartContinueMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_1591A0[];
void* SeasonStartContinueMenu_Create(void* arg0) { SeasonContinueMenu_Create(arg0); *(void**)arg0 = ((u8 *)lbl_1_data_1591A0); return arg0; }

void* SeasonStartContinueMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonContinueMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void SeasonContinueMenu_RequestFiles(void *);
void *SeasonIntroMovieMenu_Create(void *);
void MovieView_Create(void *);
void Scene_Init(void *);
void Camera_Create(void *);
void Movie_Create(void *);
extern MenuCallback lbl_1_data_159290[];
int SeasonStartContinueMenu_GoBack(void *arg0) {
    SeasonScreen_FinishWithSound(arg0, 0, 1);
    return 1;
}

#pragma dont_inline on
void SeasonStartContinueMenu_RequestFiles(void *arg0) {
    extern struct Unk8 lbl_1_rodata_40270;
    struct Unk8 s = lbl_1_rodata_40270;
    SeasonContinueMenu_RequestFiles(arg0);
    fn_1_DA864(Scene_GetManager(), &s);
}

/* Opens the Season introduction. */
void SeasonIntroMovieMenu_New(void *arg0) {
    void *p = Memory_New(0x2FF0);
    void *q = p ? SeasonIntroMovieMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

#pragma dont_inline reset
/* Prepares the Season introduction. */
void *SeasonIntroMovieMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_159290);
    *(s32 *)((u8 *)arg0 + 0x2ba4) = -1;
    MovieView_Create((u8 *)arg0 + 0x2bb0);
    Scene_Init((u8 *)arg0 + 0x2c00);
    Camera_Create((u8 *)arg0 + 0x2d00);
    Movie_Create((u8 *)arg0 + 0x2fc0);
    return arg0;
}

/* Cleans up the Season introduction. */
void *SeasonIntroMovieMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Movie_Destroy((u8 *)arg0 + 0x2FC0, -1);
        Camera_Destroy((u8 *)arg0 + 0x2D00, -1);
        Scene_Destroy((u8 *)arg0 + 0x2C00, -1);
        MovieView_Destroy((u8 *)arg0 + 0x2BB0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void MenuScreen_SetHelpBarMark(void *, int);
extern void SeasonModeTask_Close(void);
#pragma cplusplus on
/* Initializes the Season introduction. */
extern "C" void SeasonIntroMovieMenu_Init(Obj661704 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_E4D14(arg0->vfD0(), 0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
    MenuScreen_SetHelpBarMark(arg0->vfD0(), 0);
    if (((int (*)(void))SeasonModeTask_Get)()) {
        SeasonModeTask_Close();
    }
}
#pragma cplusplus reset
extern void Movie_Release(void *);
extern void Movie_InitPlayer(void *);
extern void Camera_SetMode(void *, int);
extern void MovieView_SetMovie(void *, void *);
/* Loads the resources for the Season introduction. */
void SeasonIntroMovieMenu_RequestFiles(void *arg0) { fn_1_230268(arg0); }

/* Clears the controls from the Season introduction. */
void SeasonIntroMovieMenu_Release(u8 *arg0) {
    fn_1_E4D1C();
    Movie_Release(arg0 + 0x2FC0);
}

/* Builds the Season introduction. */
void SeasonIntroMovieMenu_Build(u8 *arg0) {
    MenuScreen_Build(arg0);
    Movie_InitPlayer(arg0 + 0x2FC0);
    Screen_AttachNode(arg0 + 0x2C00, Screen_GetLayer(arg0, 0xD));
    Screen_AttachNode(arg0 + 0x2D00, arg0 + 0x2C00);
    Camera_SetMode(arg0 + 0x2D00, 3);
    Screen_AttachNode(arg0 + 0x2BB0, arg0 + 0x2C00);
    MovieView_SetMovie(arg0 + 0x2BB0, arg0 + 0x2FC0);
    SeasonIntroMovieMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the Season introduction. */
extern "C" void SeasonIntroMovieMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern __declspec(section ".rodata") void *lbl_1_rodata_40290[];
void SeasonIntroMovieMenu_InstallStepMethod(void *arg0, Unk435214 arg1);
#pragma dont_inline on
void SeasonIntroMovieMenu_SetStep(void *arg0, s32 arg1) {
    Unk435214Tbl tbl;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl = *(Unk435214Tbl *)((u8 *)lbl_1_rodata_40290);
    SeasonIntroMovieMenu_InstallStepMethod(arg0, tbl.e[arg1]);
}

void SeasonIntroMovieMenu_InstallStepMethod(void *__restrict arg0, Unk435214 arg1) {
    Unk435214 *__restrict dst = (Unk435214 *)((u8 *)arg0 + 0x2B98);
    Unk435214 *__restrict src = &arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma dont_inline reset

#pragma cplusplus on
struct L65A9_Obj : VObj652B { char pad0[0x2FC0 - 4]; char m2FC0[1]; };
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SeasonIntroMovieMenu_WaitMovieLoad(L65A9_Obj *arg0) {
    switch (Movie_UpdateLoad(arg0->m2FC0, lbl_1_rodata_40278)) {
    case 0:
        Movie_SetPlay(arg0->m2FC0, 1);
        SeasonIntroMovieMenu_SetStep(arg0, 1);
        break;
    case 1:
        arg0->vfC0(0xBF, 0);
        Screen_SetState(arg0, 7);
        LoadingSign_Show((void *)1);
        break;
    }
}

extern "C" void SeasonIntroMovieMenu_WaitMovieEnd(L65A9_Obj *arg0) {
    Movie_StopOnError(arg0->m2FC0);
    if (Movie_IsPlaying(arg0->m2FC0) == 0 || Input_IsAcceptPressed(0) != 0 || Input_IsCancelPressed(0) != 0) {
        arg0->vfC0(0xBF, 0);
        Screen_SetState(arg0, 7);
        LoadingSign_Show((void *)1);
    }
}
#pragma cplusplus reset

void SeasonSetupAbilitySearchMenu_New(void *arg0) {
    void *p = Memory_New(0x3670);
    if (p != 0) {
        p = SeasonSetupAbilitySearchMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

void* SeasonSetupAbilitySearchMenu_Create(void* arg0) {
    AbilitySearchMenu_Create(arg0);
    {
        Unk8003E330* result = arg0;
        result->unk0 = lbl_1_data_159380;
        return result;
    }
}

extern void AbilitySearchMenu_Destroy(void*, int);
void* SeasonSetupAbilitySearchMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { AbilitySearchMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void Movie_StopOnError(void *);
extern s32 Movie_IsPlaying(void *);
extern s32 Movie_UpdateLoad(void *, const void *);
extern void Movie_SetPlay(void *, s32);
extern void SeasonIntroMovieMenu_SetStep(void *, s32);
extern const u8 lbl_1_rodata_40278[];
void *SeasonSetupAbilitySearchMenu_Create(void *);
void *SeasonSetupPlayerSearchMenu_Create(void *);
void SeasonSetupPlayerSearchMenu_New(void *arg0) {
    void *p = Memory_New(0x2E60);
    if (p != 0) {
        p = SeasonSetupPlayerSearchMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

extern MenuCallback lbl_1_data_159470[];
extern void SeasonPlayerSearchMenu_Create(void*);
void* SeasonSetupPlayerSearchMenu_Create(void* arg0) {
    SeasonPlayerSearchMenu_Create(arg0);
    *(void**)arg0 = ((u8 *)lbl_1_data_159470);
    return arg0;
}

extern void SeasonPlayerSearchMenu_Destroy(void*, int);
void* SeasonSetupPlayerSearchMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonPlayerSearchMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
extern "C" u32 SeasonSetupPlayerSearchMenu_OpenSearchResults(VObj652B *arg0) {
    SeasonPlayerSearchMenu_OpenSearchResults(arg0, 0);
    arg0->vfC0(0xCE, 0);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonSetupPlayerSearchMenu_OpenNameFilter(VObj652B *arg0) {
    SeasonPlayerSearchMenu_OpenNameFilter(arg0);
    arg0->vfC0(0xCD, 0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonSetupPlayerSearchMenu_OpenAbilityFilters(VObj652B *arg0) {
    SeasonPlayerSearchMenu_OpenAbilityFilters(arg0);
    arg0->vfC0(0xCC, 0);
}
#pragma cplusplus reset

extern void *SeasonSetupNameSearchMenu_Create(void *);
extern void SeasonPlayerSearchMenu_OpenNameFilter(void *);
extern void SeasonPlayerSearchMenu_OpenAbilityFilters(void *);
extern s32 SeasonPlayerSearchMenu_OpenSearchResults(void *, s32);
void SeasonSetupNameSearchMenu_New(void *arg0) {
    void *p = Memory_New(0x2F10);
    void *q = p ? SeasonSetupNameSearchMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

void* SeasonSetupNameSearchMenu_Create(void* arg0) {
    SeasonNameSearchMenu_Create(arg0);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_159568);
    return arg0;
}

extern void SeasonNameSearchMenu_Destroy(void*, int);
void* SeasonSetupNameSearchMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonNameSearchMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *SeasonSetupSearchResultsMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonSetupSearchResultsMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

Unk8003E330* SeasonSetupSearchResultsMenu_Create(Unk8003E330* arg0) {
    Unk8003E330* result = arg0;
    PlayerSearchResultsMenu_Create(result);
    result->unk0 = &((u8 *)lbl_1_data_159660)[0];
    return result;
}

extern void PlayerSearchResultsMenu_Destroy(void*, int);
void* SeasonSetupSearchResultsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlayerSearchResultsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
extern "C" s32 SeasonSetupSearchResultsMenu_ReturnToDreamDraft(VObj652B *arg0) {
    arg0->vfC0(0xC9, 0);
    return 1;
}
#pragma cplusplus reset

/* Opens the created player selection. */
void *SeasonCreatedPlayerMenu_New(void *arg0) {
    void *p = Memory_New(0x2BC0);
    if (p != 0) {
        p = SeasonCreatedPlayerMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma cplusplus reset

extern void *SeasonCreatedPlayerMenu_Create(void *);
extern MenuCallback lbl_1_data_159760[];
#pragma dont_inline on
/* Prepares the created player selection. */
void *SeasonCreatedPlayerMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_159760);
    *(s32 *)((u8 *)arg0 + 0x2B9C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BA8) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BB4) = 0;
    *(u8 *)((u8 *)arg0 + 0x2BB8) = 1;
    *(s32 *)((u8 *)arg0 + 0x2BAC) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BB0) = 0;
    *(s32 *)((u8 *)arg0 + 0x2B98) = 0;
    return arg0;
}
#pragma dont_inline reset

void* SeasonCreatedPlayerMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Clears the controls from the created player selection. */
void *SeasonCreatedPlayerMenu_Release(void) {
    return fn_1_E4D1C();
}

extern void fn_1_230268(void *);
extern void Scene_SetFiles(void *, void *, s32);
extern void SeasonScreen_RequestCommonFiles(void *);
extern void SeasonScreen_RequestRosterFiles(void *);
extern const s32 lbl_1_rodata_402A8[];
extern void *SeasonRegisterHeader_New(void *, void *);
extern void SeasonCreatedPlayerMenu_BuildRosterPanels(void *);
extern void SeasonCreatedPlayerMenu_RefreshPlayerLists(void *);
extern void SeasonCreatedPlayerMenu_LoadCurrentPlayers(void *);
extern void SeasonCreatedPlayerMenu_BuildEligiblePlayerList(void *);
extern void SeasonCreatedPlayerMenu_BuildTeamPlayerList(void *);
extern void SeasonCreatedPlayerMenu_RefreshSelectionAvailability(void *);
extern void SeasonCreatedPlayerMenu_RefreshRosterControls(void *);
/* Loads the resources for the created player selection. */
void SeasonCreatedPlayerMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_402A8), 1);
    SeasonScreen_RequestCommonFiles(arg0);
    SeasonScreen_RequestRosterFiles(arg0);
}

#pragma cplusplus on
/* Initializes the created player selection. */
extern "C" void SeasonCreatedPlayerMenu_Init(Obj661704 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

void SeasonCreatedPlayerMenu_BuildParts(void *);
/* Builds the created player selection. */
void SeasonCreatedPlayerMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonCreatedPlayerMenu_BuildParts(arg0);
}

void SeasonCreatedPlayerMenu_HandleInput(void *);
void Screen_Update(void *);
/* Updates the created player selection. */
void SeasonCreatedPlayerMenu_Update(void *arg0) {
    Screen_Update(arg0);
    SeasonCreatedPlayerMenu_HandleInput(arg0);
}

void SeasonCreatedPlayerMenu_BuildParts(void *arg0) {
    char a[16] __attribute__((aligned(16)));
    char b[16] __attribute__((aligned(16)));
    void *Screen_GetLayer(void *, int);
    void Math_ClearVec4(void *);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    *(void **)((char *)arg0 + 0x2BBC) = Season_GetUserTeam();
    *(void **)((char *)arg0 + 0x2BA8) = SeasonRegisterHeader_New(arg0, Screen_GetLayer(arg0, 3));
    SeasonCreatedPlayerMenu_BuildRosterPanels(arg0);
    SeasonCreatedPlayerMenu_RefreshPlayerLists(arg0);
    SeasonCreatedPlayerMenu_RefreshRosterControls(arg0);
}
extern u32 lbl_1_data_159758[];
typedef struct { u8 pad[0x2BAC]; void *x[2]; } S65B1DC;
s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
void *Screen_GetLayer(void *, int);
void *SeasonRegisterPanel_New(void *, void *, u16);
void *SeasonRegisterPanel_GetNode(void *arg0);
void Pane_SetRoot(void *, int);
void Pane_AddY(void *, f32);
void SeasonRegisterPanel_MoveClipRect(void *, f32, f32);
void SeasonRegisterPanel_MoveCard(void *, f32, f32);
__declspec(section ".rodata") struct Unk8 lbl_1_rodata_40270 = { 4153, 0 };
const u8 lbl_1_rodata_40278[24] = {
    47, 109, 111, 118, 105, 101, 47, 115, 101, 97, 95, 111, 112, 46, 116, 104, 112, 0, 0, 0, 0, 0, 0, 0
};
__declspec(section ".rodata") void * lbl_1_rodata_40290[6] = {
    0, (void *)0xffffffff, (void *)SeasonIntroMovieMenu_WaitMovieLoad, 0, (void *)0xffffffff, (void *)SeasonIntroMovieMenu_WaitMovieEnd
};
const s32 lbl_1_rodata_402A8[3] = { 3374, 2782, 0 };
const s32 lbl_1_rodata_402B4[1] = { 0 };

/* Creates the two roster panels and places them at their slide positions. */
void SeasonCreatedPlayerMenu_BuildRosterPanels(void *arg0) {
#define self ((S65B1DC *)arg0)
    s32 n = SeasonLayout_GetMarkerHeightByPair(0xD2E, ((u8 *)lbl_1_data_159758));

    s32 t[2] = { 5, 4 };
    s32 x;
    u16 i;

    for (i = 0; i < 2; i++) {

        self->x[i] = SeasonRegisterPanel_New(self, Screen_GetLayer(self, t[i]), i);
        Pane_SetRoot(SeasonRegisterPanel_GetNode(self->x[i]), 0);
        x = n * i;
        Pane_AddY(SeasonRegisterPanel_GetNode(self->x[i]), x);
        SeasonRegisterPanel_MoveClipRect(self->x[i], 0.0f, x);
        SeasonRegisterPanel_MoveCard(self->x[i], 0.0f, (-n) * i);
    }
}
#undef self

void *SeasonRegisterPanel_GetNode(void *arg0) {
    return *(void **)((char *)arg0 + 0x2CC8);
}

/* Reloads the roster and builds the appropriate eligible player list. */
void SeasonCreatedPlayerMenu_RefreshPlayerLists(void *arg0) {
    u8 *p = arg0;
    SeasonCreatedPlayerMenu_LoadCurrentPlayers(p);
    if (*(s32 *)(p + 0x2B98) == 0) {
        SeasonCreatedPlayerMenu_BuildEligiblePlayerList(p);
    } else {
        SeasonCreatedPlayerMenu_BuildTeamPlayerList(p);
    }
    SeasonCreatedPlayerMenu_RefreshSelectionAvailability(p);
}

#pragma dont_inline on
/* Updates the roster counts, available money and payroll summary. */
void SeasonCreatedPlayerMenu_RefreshRosterSummary(void *self) {
    u8 *arg0 = self;
    s32 a;
    s32 sum;
    a = SeasonRegisterPanel_GetFielderCount(*(void **)(arg0 + 0x2BAC));
    SeasonRegisterHeader_SetNumber(*(void **)(arg0 + 0x2BA8), 0, (u16)a);
    a = SeasonRegisterPanel_GetPitcherCount(*(void **)(arg0 + 0x2BAC));
    SeasonRegisterHeader_SetNumber(*(void **)(arg0 + 0x2BA8), 1, (u16)a);
    a = SeasonRegisterPanel_GetPlayerCount(*(void **)(arg0 + 0x2BAC));
    SeasonRegisterHeader_SetNumber(*(void **)(arg0 + 0x2BA8), 2, (u16)a);
    SeasonRegisterHeader_SetNumber(*(void **)(arg0 + 0x2BA8), 3, (u16)SeasonRegisterPanel_GetRoomLeft(*(void **)(arg0 + 0x2BAC)));
    SeasonRegisterHeader_SetNumber(*(void **)(arg0 + 0x2BA8), 4, Finance_GetMoney());
    sum = *(s32 *)(arg0 + 0x2B9C) + Finance_CalcPayroll();
    SeasonRegisterHeader_SetNumber(*(void **)(arg0 + 0x2BA8), 5, sum);
    SeasonRegisterHeader_SetButtonDisabled(*(void **)(arg0 + 0x2BA8), 4, (u16)a == 0);
}
#pragma dont_inline reset

/* Loads current players into the roster panel and marks rookies by pro years. */
void SeasonCreatedPlayerMenu_LoadCurrentPlayers(void *arg0) {
    void *obj;
    s32 i;
    void *p;
    obj = *(void **)((u8 *)arg0 + 0x2BB0);
    for (i = 0; i < 200; i++) {
        if (Match_IsLoadedPlayerUsed(i) != 0) {
            p = Match_GetLoadedPlayer(i);
            if ((u8)Player_GetProYears(p) == 0) {
                Player_SetRookie(p, 1);
            } else {
                Player_SetRookie(p, 0);
            }
            SeasonRegisterPanel_AddPlayer(obj, p, 0, 0);
        }
    }
    LastSeason_GetManager();
    SeasonRegisterRoster_SetRoom((u8 *)obj + 0x2938, Roster_GetCreatedPlayersRoom());
    SeasonRegisterRoster_KeepStartCount((void *)((s32)obj + 0x2938));
    SeasonRegisterPanel_Refresh(obj);
    SeasonRegisterPanel_ShowTitle(obj, 1, 0x2C);
}

/* Lists created players who are available to add to the team. */
void SeasonCreatedPlayerMenu_BuildEligiblePlayerList(void *self) {
    u8 *arg0 = self;
    u8 buf[0xE4];
    void *obj = *(void **)(arg0 + 0x2BAC);
    u32 count;
    u32 id;
    u32 i;
    SeasonRegisterPanel_SetRoomShown(obj, 1);
    SeasonRegisterPanel_RefreshPositionCounts(obj);
    count = Roster_CountPlayers((void *)0x20);
    for (i = 0; i < count; i++) {
        id = fn_1_107A00((void *)0x20, i, 0x2C);
        if ((u16)(id + 0x10000 - 0xFA1) <= 0x3E7) {
            Player_Create(buf);
            memset(buf, 0, 0xE4);
            Player_Unpack(buf, PlayerTable_GetById((u16)id));
            SeasonRegisterPanel_AddPlayer(obj, buf, (u16)id, 1);
            Player_Destroy(buf, -1);
        }
    }
    LastSeason_GetManager();
    SeasonRegisterRoster_SetRoom((u8 *)obj + 0x2938, Roster_GetOwnPlayersRoom());
    SeasonRegisterRoster_KeepStartCount((void *)((s32)obj + 0x2938));
    SeasonRegisterPanel_Refresh(obj);
    SeasonRegisterPanel_ShowTitle(obj, 0, 0x2C);
}

extern void SeasonCreatedPlayerMenu_LoadCurrentPlayers(void *);
extern void SeasonCreatedPlayerMenu_BuildEligiblePlayerList(void *);
extern void SeasonCreatedPlayerMenu_BuildTeamPlayerList(void *);
extern void SeasonCreatedPlayerMenu_RefreshSelectionAvailability(void *);
extern s32 SeasonRegisterHeader_IsButtonSelected(void *, s32);
extern void SeasonRegisterHeader_SelectButton(void *, s32);
extern void SeasonRegisterHeader_SetCursorStill(void *, s32);
#pragma dont_inline on
void SeasonRegisterPanel_SetRoomShown(u8 *arg0, int arg1) {
    struct { u8 pad[0x2D5F]; u8 a : 1; u8 b : 7; } *p = (void *)arg0;
    p->a = arg1;
}
#pragma dont_inline reset

extern void *Player_Create(void *);
extern void *Player_Destroy(void *, int);
extern void Player_Unpack(void *, void *);
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern void *memset(void *, int, u32);
void SeasonCreatedPlayerMenu_BuildTeamPlayerList(void *self) {
    u8 *arg0 = self;
    u8 buf[0xE4];
    void *obj = *(void **)(arg0 + 0x2BAC);
    u32 count;
    u32 id;
    u16 i;
    SeasonRegisterPanel_SetRoomShown(obj, 1);
    count = Roster_CountPlayers(*(void **)(arg0 + 0x2BBC));
    for (i = 0; i < count; i++) {
        id = fn_1_107A00(*(void **)(arg0 + 0x2BBC), i, 0x2C);
        Player_Create(buf);
        memset(buf, 0, 0xE4);
        Player_Unpack(buf, PlayerTable_GetById((u16)id));
        SeasonRegisterPanel_AddPlayer(obj, buf, (u16)id, 1);
        Player_Destroy(buf, -1);
    }
    SeasonRegisterRoster_SetRoom((u8 *)obj + 0x2938, (void *)(0x2C - count));
    SeasonRegisterRoster_KeepStartCount((void *)((s32)obj + 0x2938));
    SeasonRegisterPanel_Refresh(obj);
    SeasonRegisterPanel_ShowTitle(obj, 0, *(s32 *)(arg0 + 0x2BBC));
}

/* Refreshes the roster totals and enables list actions when both groups are available. */
void SeasonCreatedPlayerMenu_RefreshRosterControls(void *arg0) {
    s32 a;
    u16 b;
    SeasonCreatedPlayerMenu_RefreshRosterSummary(arg0);
    a = SeasonRegisterPanel_GetPlayerCount(*(void **)((u8 *)arg0 + 0x2BB0));
    b = SeasonRegisterPanel_GetRoomLeft(*(void **)((u8 *)arg0 + 0x2BAC));
    SeasonRegisterHeader_SetButtonDisabled(*(void **)((u8 *)arg0 + 0x2BA8), 1, ((u16)a == 0 || b == 0) ? 1 : 0);
}
#pragma dont_inline on
void SeasonRegisterPanel_Reset(void *);
s32 SeasonRegisterHeader_IsButtonDisabled(void *, s32);
void SeasonCreatedPlayerMenu_PressHeaderButton(u8 *p) {
    void SeasonCreatedPlayerMenu_SaveChanges(u8 *arg0);
    void *SeasonRegisterHeader_GetSelectedButton(u8 *arg0);
    s32 r = (s32)SeasonRegisterHeader_GetSelectedButton(*(u8 **)(p + 0x2BA8));
    u32 i;
    if (r == 0) goto c0;
    if (r == 1) goto c1;
    if (r == 4) goto c4;
    if (r == 2) goto c2;
    return;
c0:
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    SeasonCreatedPlayerMenu_SaveChanges(p);
    SeasonScreen_FinishWithSound(p, 0, 0);
    return;
c1:
    if (SeasonRegisterHeader_IsButtonDisabled(*(void **)(p + 0x2BA8), 1) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    } else {
        SeasonRegisterPanel_SetCursorState(*(void **)(p + 0x2BB0), 0, 1);
        SeasonRegisterHeader_SetCursorStill(*(void **)(p + 0x2BA8), 1);
        *(s32 *)(p + 0x2BB4) = 1;
        SeasonRegisterPanel_ShowCard(*(void **)(p + 0x2BB0));
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    }
    return;
c4:
    if (SeasonRegisterHeader_IsButtonDisabled(*(void **)(p + 0x2BA8), 4) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    } else {
        SeasonRegisterPanel_SetCursorState(*(void **)(p + 0x2BAC), 0, 1);
        SeasonRegisterHeader_SetCursorStill(*(void **)(p + 0x2BA8), 1);
        *(s32 *)(p + 0x2BB4) = 2;
        SeasonRegisterPanel_ShowCard(*(void **)(p + 0x2BAC));
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    }
    return;
c2:
    if (SeasonRegisterHeader_IsButtonDisabled(*(void **)(p + 0x2BA8), 2) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    } else {
        for (i = 0; i < 2; i++) {
            SeasonRegisterPanel_Reset(*(void **)(p + 0x2BAC + (u16)i * 4));
        }
        *(s32 *)(p + 0x2B9C) = 0;
        SeasonCreatedPlayerMenu_RefreshPlayerLists(p);
        SeasonCreatedPlayerMenu_RefreshRosterControls(p);
        Sound_PlayEffect(Engine_GetSound(), 0x100B);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void *SeasonRegisterHeader_GetSelectedButton(u8 *arg0) {
    return *(void **)(arg0 + 0x293C);
}
#pragma dont_inline reset

/* Moves editing focus to the roster list when selection is available. */
void SeasonCreatedPlayerMenu_OpenRosterSelection(u8 *arg0) {
    if (SeasonCreatedPlayerMenu_HasRosterEntries(*(u8 **)(arg0 + 0x2BB0) + 0x2938)) {
        if (SeasonRegisterPanel_IsSelectedMarked(*(void **)(arg0 + 0x2BB0)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            SeasonRegisterPanel_ShowCard(*(void **)(arg0 + 0x2BAC));
            SeasonRegisterPanel_SetCursorState(*(void **)(arg0 + 0x2BB0), 1, 1);
            SeasonRegisterPanel_SetCursorState(*(void **)(arg0 + 0x2BAC), 0, 1);
            *(s32 *)(arg0 + 0x2BB4) = 2;
        }
    }
}

/* Checks whether the roster group contains entries before opening selection. */
BOOL SeasonCreatedPlayerMenu_HasRosterEntries(u8 *arg0) {
    return *(s32 *)(arg0 + 0x310) != 0;
}
/* Moves a created player into the selection and estimates his salary. */
void SeasonCreatedPlayerMenu_StageSelectedPlayer(u8 *self) {
    void Player_GetRoleSettings(void *, s32);
    u32 SeasonRegisterPanel_GetSelected(void *);
    void SeasonRegisterPanel_SetPaused(u8 *arg0, int arg1);
    extern s32 SeasonRegisterPanel_PlacePlayer(void *, u32, s32);
    extern void Player_Pack(void *, u32);
    extern u32 Roster_RegisterPlayer(void *, void *, void *, s32);
    extern void Roster_PutPlayerInTeam(void *, s32, u16, void *, s32);
    extern s32 Contract_CalcSalaryByValue(u32, s32);
    extern void Roster_DeletePlayer(void *, u32);
    u32 v;
    u8 a[8];
    u8 b[0xB0];
    switch ((s32)SeasonRegisterHeader_GetSelectedButton(*(u8 **)(self + 0x2BA8))) {
    case 1:
        v = ((s32 (*)())SeasonRegisterPanel_GetSelected)(*(void **)(self + 0x2BB0));
        switch (SeasonRegisterPanel_PlacePlayer(*(void **)(self + 0x2BAC), v, -1)) {
        case 0:
            return;
        case 1:
            if (*(s32 *)(self + 0x2B98) == 1) {
                memset(a, 0, 8);
                memset(b, 0, 0xB0);
                Player_Pack(b, v);
                ((s32 (*)())Player_GetRoleSettings)(a, v);
                v = Roster_RegisterPlayer(Roster_GetManager(), a, b, 1);
                Roster_PutPlayerInTeam(Roster_GetManager(), 0x20, v, a, 1);
                if ((u16)v != 0) {
                    *(s32 *)(self + 0x2B9C) += Contract_CalcSalaryByValue((u16)v, 0);
                    Roster_DeletePlayer(Roster_GetManager(), (u16)v);
                }
            }
            break;
        case 2:
            return;
        }
        SeasonRegisterPanel_SetCursorState(*(void **)(self + 0x2BB0), 0, 1);
        SeasonRegisterPanel_SetCursorState(*(void **)(self + 0x2BAC), 1, 0);
        *(s32 *)(self + 0x2BB4) = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        break;
    case 4:
        if (((s32 (*)())SeasonRegisterPanel_GetSelected)(*(void **)(self + 0x2BAC)) != 0) {
            YesNoWindow_Open(*(void **)(self + 0x2BA4), 1, 1);
            *(u8 *)(self + 0x2BB8) = 0;
            SeasonRegisterPanel_SetPaused(*(u8 **)(self + 0x2BAC), 1);
        }
        break;
    }
}

void SeasonRegisterPanel_SetPaused(u8 *arg0, int arg1) {
    struct { u8 pad[0x2D5E]; u8 a : 1; u8 b : 1; u8 c : 6; } *p = (void *)arg0;
    p->b = arg1;
}

extern void SeasonCreatedPlayerMenu_SaveChanges(u8 *);
void SeasonCreatedPlayerMenu_CancelHeaderFocus(u8 *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    if (SeasonRegisterHeader_IsButtonSelected(*(void **)(arg0 + 0x2BA8), 0) != 0) {
        SeasonCreatedPlayerMenu_SaveChanges(arg0);
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    } else {
        SeasonRegisterHeader_SelectButton(*(void **)(arg0 + 0x2BA8), 0);
        SeasonRegisterHeader_SetCursorStill(*(void **)(arg0 + 0x2BA8), 0);
    }
}

s32 SeasonRegisterHeader_IsButtonSelected(void *arg0, s32 arg1) {
    return arg1 == *(s32 *)((u8 *)arg0 + 0x293C);
}

void SeasonCreatedPlayerMenu_CancelTeamListFocus(u8 *arg0) {
    u16 i;
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    SeasonRegisterPanel_SetCursorState(*(void **)(arg0 + 0x2BB0), 1, 0);
    SeasonRegisterHeader_SetCursorStill(*(void **)(arg0 + 0x2BA8), 0);
    *(s32 *)(arg0 + 0x2BB4) = 0;
    for (i = 0; i < 2; i++) {
        SeasonRegisterPanel_HideCard(*(void **)(arg0 + 0x2BAC + i * 4));
    }
}

#pragma dont_inline on
extern void *SeasonRegisterHeader_GetSelectedButton(u8 *);
#pragma dont_inline reset
void SeasonCreatedPlayerMenu_CancelEligibleListFocus(u8 *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    switch ((s32)SeasonRegisterHeader_GetSelectedButton(*(void **)(arg0 + 0x2BA8))) {
    case 1:
        SeasonRegisterPanel_SetCursorState(*(void **)(arg0 + 0x2BB0), 0, 1);
        SeasonRegisterPanel_SetCursorState(*(void **)(arg0 + 0x2BAC), 1, 0);
        *(s32 *)(arg0 + 0x2BB4) = 1;
        break;
    case 4:
        SeasonRegisterHeader_SetCursorStill(*(void **)(arg0 + 0x2BA8), 0);
        SeasonRegisterPanel_SetCursorState(*(void **)(arg0 + 0x2BAC), 1, 0);
        *(s32 *)(arg0 + 0x2BB4) = 0;
        break;
    }
    SeasonRegisterPanel_HideCard(*(void **)(arg0 + 0x2BAC));
}
/* Updates the option that depends on the current roster selection. */
void SeasonCreatedPlayerMenu_RefreshSelectionAvailability(void *arg0) {
    s32 r = SeasonRegisterRoster_HasChanges((u8 *)*(void **)((u8 *)arg0 + 0x2BAC) + 0x2938);
    SeasonRegisterHeader_SetButtonDisabled(*(void **)((u8 *)arg0 + 0x2BA8), 2, (r ^ 1) != 0);
}
#pragma cplusplus on
struct P65BDB8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v64(); };
extern "C" u32 SeasonRegisterPanel_HasReplaced(u8 *);
extern "C" s32 SeasonRegisterRoster_GetReplaced(void *);
extern "C" u8 SeasonRegisterEntry_GetPosition(s32);
extern "C" u32 SeasonRegisterPanel_HasPlaced(u8 *);
extern "C" u32 SeasonRegisterPanel_IsMoving(u8 *);
extern "C" u32 fn_1_65C004(u8 *);
extern "C" void SeasonCreatedPlayerMenu_CancelHeaderFocus(u8 *);
extern "C" void SeasonCreatedPlayerMenu_CancelTeamListFocus(u8 *);
extern "C" void SeasonCreatedPlayerMenu_CancelEligibleListFocus(u8 *);
extern "C" void SeasonCreatedPlayerMenu_PressHeaderButton(u8 *);
extern "C" void SeasonCreatedPlayerMenu_OpenRosterSelection(u8 *);
extern "C" void SeasonCreatedPlayerMenu_RefreshRosterControls(void *);
extern "C" void SeasonCreatedPlayerMenu_RefreshSelectionAvailability(void *);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsDataPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" s32 PlayerCard_ShowById(void *, u16);
extern "C" void *fn_1_E4E08(void *);
extern "C" void PlayerSheet_ShowPlayerWithYears(void *, void *, s32);
extern "C" u32 SeasonRegisterPanel_GetSelected(void *);
extern "C" void fn_1_6C2030(void *, u8);
extern "C" void fn_1_6C2430(void *);
extern "C" void SeasonCreatedPlayerMenu_StageSelectedPlayer(u8 *);
#pragma dont_inline on
typedef struct U65BDB8 { u8 pad[0xE4]; u16 playerId; } U65BDB8;
typedef struct VT65BDB8 { u8 pad[0x64]; void (*vf64)(void *); } VT65BDB8;
extern "C" void SeasonCreatedPlayerMenu_HandleInput(void *arg) {
#define p ((u8 *)arg)
    u16 i;
    U65BDB8 *u;
    if (SeasonRegisterPanel_HasReplaced(*(u8 **)(p + 0x2BAC)) != 0) {
        fn_1_6C2030(*(void **)(p + 0x2BB0), SeasonRegisterEntry_GetPosition(SeasonRegisterRoster_GetReplaced(*(u8 **)(p + 0x2BAC) + 0x2938)));
    }
    if (SeasonRegisterPanel_HasPlaced(*(u8 **)(p + 0x2BAC)) != 0) {
        fn_1_6C2430(*(void **)(p + 0x2BB0));
    }
    for (i = 0; i < 2; i++) {
        if (SeasonRegisterPanel_IsMoving(*(u8 **)(p + i * 4 + 0x2BAC)) != 0) return;
    }
    if ((u32)(*(s32 *)(p + 0x2BB4) - 1) <= 1 && Input_IsDataPressed(0) != 0) {
        if (*(s32 *)(p + 0x2BB4) == 2) {
            u = (U65BDB8 *)SeasonRegisterPanel_GetSelected(*(void **)(p + 0x2BAC));
        } else {
            u = (U65BDB8 *)SeasonRegisterPanel_GetSelected(*(void **)(p + 0x2BB0));
        }
        if (u != 0) {
            if (u->playerId == 0) {
                PlayerSheet_ShowPlayerWithYears(fn_1_E4E08(p), u, 6);
                ((P65BDB8 *)p)->v64();
            } else {
                PlayerCard_ShowById(p, u->playerId);
            }
        }
        return;
    }
    if (Input_IsCancelPressed(0) != 0) {
        switch (*(s32 *)(p + 0x2BB4)) {
        case 0: SeasonCreatedPlayerMenu_CancelHeaderFocus(p); break;
        case 1: SeasonCreatedPlayerMenu_CancelTeamListFocus(p); break;
        case 2: SeasonCreatedPlayerMenu_CancelEligibleListFocus(p); break;
        }
    }
    if (Input_IsAcceptPressed(0) != 0) {
        switch (*(s32 *)(p + 0x2BB4)) {
        case 0: SeasonCreatedPlayerMenu_PressHeaderButton(p); break;
        case 1: SeasonCreatedPlayerMenu_OpenRosterSelection(p); break;
        case 2: SeasonCreatedPlayerMenu_StageSelectedPlayer(p); break;
        }
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(p);
    }
    if (SeasonRegisterPanel_HasPlaced(*(u8 **)(p + 0x2BAC)) != 0 || fn_1_65C004(*(u8 **)(p + 0x2BAC)) != 0) {
        SeasonCreatedPlayerMenu_RefreshRosterControls(p);
        SeasonCreatedPlayerMenu_RefreshSelectionAvailability(p);
    }
}
#pragma dont_inline reset
#undef p
#pragma cplusplus reset

u32 SeasonRegisterPanel_HasReplaced(u8 *arg0) {
    return (arg0[0x2D5E] >> 2) & 1;
}

s32 SeasonRegisterRoster_GetReplaced(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x318);
}

u8 Player_GetMainPosition(s32 arg0);
u8 SeasonRegisterEntry_GetPosition(s32 arg0) {
    return Player_GetMainPosition(arg0);
}

u32 SeasonRegisterPanel_HasPlaced(u8 *arg0) {
    return (arg0[0x2D5E] >> 1) & 1;
}

u32 SeasonRegisterPanel_IsMoving(u8 *arg0) {
    return (arg0[0x2D5E] >> 7) & 1;
}

u32 fn_1_65C004(u8 *arg0) {
    return arg0[0x2D5E] & 1;
}

void SeasonCreatedPlayerMenu_SaveChanges(u8 *arg0) {
    SeasonRegisterRoster_DeleteReplaced(*(u8 **)(arg0 + 0x2BAC) + 0x2938);
    if (*(s32 *)(arg0 + 0x2B98) == 0) {
        SeasonRegisterRoster_SaveToFreeAgents(*(u8 **)(arg0 + 0x2BAC) + 0x2938);
    } else {
        SeasonRegisterRoster_SaveToTeam(*(u8 **)(arg0 + 0x2BAC) + 0x2938, *(s32 *)(arg0 + 0x2BBC));
    }
}

extern void *SeasonSetupCreatedPlayerMenu_Create(void *);
/* Opens the Season setup player picker. */
void *SeasonSetupCreatedPlayerMenu_New(void *arg0) {
    void *p = Memory_New(0x2BC0);
    if (p != 0) {
        p = SeasonSetupCreatedPlayerMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the Season setup player picker. */
void *SeasonSetupCreatedPlayerMenu_Create(void *arg0) {
    SeasonCreatedPlayerMenu_Create(arg0);
    *(void **)arg0 = lbl_1_data_159850;
    *(s32 *)((u8 *)arg0 + 0x2B98) = 1;
    return arg0;
}

#pragma dont_inline on
/* Cleans up the Season setup player picker. */
void* SeasonSetupCreatedPlayerMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        SeasonCreatedPlayerMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SeasonPointsScreen_New(void *arg0) {
    void *p = Memory_New(0x3C60);
    void *q = p ? SeasonPointsScreen_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

#pragma dont_inline reset

void* SeasonPointsScreen_Create(void* arg0) {
    void *vtable;
    void *result;
    result = arg0;
    PointsScreen_Create(result);
    vtable = ((u8 *)lbl_1_data_159940);
    *(void **)result = vtable;
    return result;
}

extern void PointsScreen_Destroy(void*, int);
void* SeasonPointsScreen_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PointsScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void SeasonPointsScreen_Init(void *arg0) {
    void *p;
    MenuScreen_Init(arg0);
    if (EarnedPoints_Get() == 0) {
        SeasonModeTask_Get();
        p = SeasonModeTask_GetSceneQueue();
        ((struct VObjC0 *)arg0)->vfC0(SeasonSceneQueue_PopScene(p), 0);
        Screen_SetState(arg0, 7);
    }
}

extern const s32 lbl_1_rodata_402C8[];
void PointsScreen_LoadFiles(void *);
void SeasonPointsScreen_LoadFiles(void *arg0) {
    PointsScreen_LoadFiles(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_402C8), 1);
}

s32 SeasonPointsScreen_GetPoints(void) {
    return EarnedPoints_Get();
}

void SeasonPointsScreen_GoToNextScene(void *arg0) {
    void *p;
    EarnedPoints_Clear();
    SeasonModeTask_Get();
    p = SeasonModeTask_GetSceneQueue();
    ((struct VObjC0 *)arg0)->vfC0(SeasonSceneQueue_PopScene(p), 0);
    Screen_SetState(arg0, 7);
}

/* Opens the player release screen. */
void ReleaseMenu_New(void *arg0) {
    void *p = Memory_New(0x30D0);
    void *q = p ? ReleaseMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

/* Prepares the player release screen. */
void *ReleaseMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_159A40);
    *(int *)((u8 *)arg0 + 0x2BA4) = -1;
    __construct_array((u8 *)arg0 + 0x2BA8, ListCursor_Create, ListCursor_Destroy, 0x6C, 2);
    *(int *)((u8 *)arg0 + 0x30B4) = 0;
    *(int *)((u8 *)arg0 + 0x30B8) = 0;
    *(int *)((u8 *)arg0 + 0x30BC) = 0;
    *(int *)((u8 *)arg0 + 0x30C0) = 0;
    memset((u8 *)arg0 + 0x30AC, 0, 8);
    return arg0;
}

extern void Roster_RefreshCurrentTeam(s32);
/* Cleans up the player release screen. */
void *ReleaseMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_159A40);
        Roster_RefreshCurrentTeam(3);
        __destroy_arr((u8 *)arg0 + 0x2BA8, ListCursor_Destroy, 0x6C, 2);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls from the player release screen. */
extern "C" void ReleaseMenu_Release(u8 *arg0) {
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 2; i++) {
        if (*(Obj657618 **)(arg0 + i * 4 + 0x30AC) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + 0x30AC);
            *(Obj657618 **)(arg0 + i * 4 + 0x30AC) = 0;
        }
    }
    if (*(Obj657618 **)(arg0 + 0x30B8) != 0) {
        delete *(Obj657618 **)(arg0 + 0x30B8);
        *(Obj657618 **)(arg0 + 0x30B8) = 0;
    }
    if (*(Obj657618 **)(arg0 + 0x30BC) != 0) {
        delete *(Obj657618 **)(arg0 + 0x30BC);
        *(Obj657618 **)(arg0 + 0x30BC) = 0;
    }
    if (*(Obj657618 **)(arg0 + 0x30C0) != 0) {
        delete *(Obj657618 **)(arg0 + 0x30C0);
        *(Obj657618 **)(arg0 + 0x30C0) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the player release screen. */
extern "C" void ReleaseMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VObj64B **)(arg0 + 0x30BC))->vf10(0);
}

#pragma cplusplus on
/* Refreshes the player release screen. */
extern "C" void ReleaseMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VObj64B **)(arg0 + 0x30BC))->vf10(1);
}

/* Starts leaving the player release screen. */
extern "C" void ReleaseMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj64B **)(arg0 + 0x30BC))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

extern const s32 lbl_1_rodata_402D0[];
/* Loads the resources for the player release screen. */
void ReleaseMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_402D0), 1);
}

extern void ReleaseMenu_BuildParts(void *);
extern void ReleaseMenu_FillList(void *);
extern void ReleaseMenu_SetStep(void *, int);
extern u32 lbl_1_data_159A28[];
extern MenuCallback lbl_1_data_159A40[];
extern s32 Window_IsMoving(void *);
extern void ScrollList_SetCursorStill(void *, int);
#pragma cplusplus on
struct V65C97C { virtual void vf08(u32); };
#pragma cplusplus reset
extern struct V65C97C *Season_GetPlayerForgetter(void);
extern void *Roster_GetManager(void);
extern void Roster_DeletePlayer(void *, u32);
extern s32 Roster_FindPlayer(void *, u32);
extern void Finance_AddExpense(s32, s32);
extern void Roster_SendToFreeAgents(void *, void *, u32);
/* Sets up the player release list and its controls. */
void ReleaseMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0xC1F, (*(u32 *)lbl_1_data_159A28));
    ReleaseMenu_BuildParts(arg0);
    ReleaseMenu_FillList(arg0);
    ReleaseMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the player release screen. */
extern "C" void ReleaseMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern __declspec(section ".rodata") void *lbl_1_rodata_402E0[];
void ReleaseMenu_InstallStepMethod(void *arg0, Unk435214 arg1);
#pragma dont_inline on
void ReleaseMenu_SetStep(void *arg0, int arg1) {
    Unk435214Tbl tbl;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl = *(Unk435214Tbl *)((u8 *)lbl_1_rodata_402E0);
    ReleaseMenu_InstallStepMethod(arg0, tbl.e[arg1]);
}

void ReleaseMenu_InstallStepMethod(void *__restrict arg0, Unk435214 arg1) {
    Unk435214 *__restrict dst = (Unk435214 *)((u8 *)arg0 + 0x2B98);
    Unk435214 *__restrict src = &arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma dont_inline reset

#pragma cplusplus on
struct Obj65C7E4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual s32 vf64();
};
extern "C" void RosterPanel_ShowNextPage(void *);
extern "C" u16 *ReleaseList_GetSelectedRow(void *);
extern "C" s32 Menu_IsButtonDisabled(void *);
extern "C" void ReleaseMenu_ShowReleaseWarning(u8 *);
extern "C" void ReleaseMenu_ApplyReleases(u8 *, int);
extern "C" void ReleaseMenu_ResetReleaseSelections(u8 *);
extern "C" void ReleaseMenu_HandleListInput(u8 *arg0) {
    s32 r;
    if (((Obj65C7E4 *)*(void **)(arg0 + 0x30B4))->vf64() != 0) {
        return;
    }
    if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    } else if (Input_IsDeletePressed(0) != 0) {
        RosterPanel_ShowNextPage(*(void **)(arg0 + 0x30C0));
    } else if (((Obj65C7E4 *)*(void **)(arg0 + 0x30B4))->vf38() != 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            ReleaseMenu_ShowReleaseWarning(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsDataPressed(0) != 0) {
            PlayerCard_ShowById(arg0, ReleaseList_GetSelectedRow(*(void **)(arg0 + 0x30B4))[1]);
        }
    } else {
        r = ((s32 (*)(void *))TabbedScrollList_GetHeaderIndex)(*(void **)(arg0 + 0x30B4));
        if (r == 0) {
            if (Input_IsAcceptPressed(0) != 0) {
                ReleaseMenu_ApplyReleases(arg0, 0);
                SeasonScreen_FinishWithSound(arg0, 1, 1);
            } else if (Input_IsCancelPressed(0) != 0) {
                SeasonScreen_FinishWithSound(arg0, 0, 1);
            }
        } else if (r == 1) {
            if (Input_IsAcceptPressed(0) != 0) {
                if (Menu_IsButtonDisabled(*(void **)(arg0 + 0x30B0)) != 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                } else {
                    ReleaseMenu_ResetReleaseSelections(arg0);
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                }
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Processes the marked player releases and charges any release fees. */
extern "C" void ReleaseMenu_ApplyReleases(u8 *arg0, int arg1) {
    u8 *p;
    void *cur;
    int i;
    cur = Season_GetUserTeam();
    p = arg0;
    for (i = 0; i < *(s32 *)(arg0 + 0x30A8); i++) {
        if (*(u8 *)(p + 0x2C94) != 0) {
            u16 id = *(u16 *)(p + 0x2C82);
            if (arg1 != 0) {
                Season_GetPlayerForgetter()->vf08(id);
                Roster_DeletePlayer(Roster_GetManager(), id);
            } else {
                s32 r = Roster_FindPlayer(cur, id);
                Finance_AddExpense(7, *(u32 *)(p + 0x2C90));
                Roster_SendToFreeAgents(Roster_GetManager(), cur, (u16)r);
            }
        }
        p += 0x18;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
s32 ReleaseMenu_CheckMinimumPositionCounts(u8 *);
s32 fn_1_591B18(u16);
/* Shows a warning when the selected player cannot be released. */
void ReleaseMenu_ShowReleaseWarning(u8 *p) {
    u8 *e;
    u16 code;
    s32 ok = 1;
    s32 r;
    e = (u8 *)ReleaseList_GetSelectedRow(*(void **)(p + 0x30B4));
    code = *(u16 *)(e + 2);
    r = ReleaseMenu_CheckMinimumPositionCounts(p);
    if (r == 1) {
        MessageWindow_SetText(*(void **)(p + 0x30B8), Text_GetSeasonText(0x1A, 0), 1);
    } else if (r == 2) {
        MessageWindow_SetText(*(void **)(p + 0x30B8), Text_GetSeasonText(0x1A, 1), 1);
    } else if (TradeOffer_HasPlayer((void *)code) != 0) {
        MessageWindow_SetText(*(void **)(p + 0x30B8), Text_GetSeasonText(0x1A, 2), 1);
    } else if (fn_1_591B18(code) != 0) {
        MessageWindow_SetText(*(void **)(p + 0x30B8), Text_GetSeasonText(0x1A, 3), 1);
    } else {
        *(s32 *)(p + 0x30A0) -= *(s32 *)(e + 0xC);
        *(s32 *)(p + 0x30A4) -= *(s32 *)(e + 0x10);
        ((u8 *)ReleaseList_GetSelectedRow(*(void **)(p + 0x30B4)))[0x14] = 1;
        ReleaseMenu_RefreshReleaseRows(p);
        ok = 0;
    }
    if (ok != 0) {
        MessageWindow_Open(*(void **)(p + 0x30B8), 1, 1);
        ScrollList_SetCursorStill(*(void **)(p + 0x30B4), 1);
        ReleaseMenu_SetStep(p, 1);
    }
}

void ReleaseMenu_WaitWarningClosed(u8 *arg0) {
    if (Window_IsMoving(*(void **)(arg0 + 0x30B8)) == 0) {
        ScrollList_SetCursorStill(*(void **)(arg0 + 0x30B4), 0);
        ReleaseMenu_SetStep(arg0, 0);
    }
}
s32 ReleaseList_GetRow(u8 *arg0, s32 arg1);
/* Checks whether releasing a player would leave too few pitchers or fielders. */
s32 ReleaseMenu_CheckMinimumPositionCounts(u8 *p) {
    void *ReleaseList_GetRowCount(u8 *arg0);
    u16 code = ReleaseList_GetSelectedRow(*(void **)(p + 0x30B4))[1];
    u8 flag = *(u8 *)ReleaseList_GetSelectedRow(*(void **)(p + 0x30B4));
    u8 kind = PackedPlayer_GetMainPosition(PlayerTable_GetById(code));
    s32 n = (s32)ReleaseList_GetRowCount(*(u8 **)(p + 0x30B4));
    s32 a = 0;
    s32 b = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        u8 *e = (u8 *)ReleaseList_GetRow(*(u8 **)(p + 0x30B4), i);
        if (e[0] == 0) {
            s32 x = PackedPlayer_GetMainPosition(PlayerTable_GetById(*(u16 *)(e + 2))) == 1;
            if (x) a++;
            if (!x) b++;
        }
    }
    if (kind == 1 && a <= 1 && flag == 0) return 1;
    if (kind != 1 && b <= 9 && flag == 0) return 2;
    return 0;
}

void *ReleaseList_GetRowCount(u8 *arg0) {
    return *(void **)(arg0 + 0xEC4);
}
#pragma cplusplus on
extern "C" void ReleaseMenu_RefreshConfirmButton(u8 *arg0);
#pragma opt_lifetimes off
#pragma dont_inline off
#pragma use_lmw_stmw on
class V65CD18 { public:
    virtual void vf8();
    virtual void vfC();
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
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
};
struct I65CD18 { u16 x0, x2; u8 p4[0x10]; u8 x14; u8 p15[3]; };
struct S65CD18 { u8 p0[0x2C80]; I65CD18 item[44]; u8 p30A0_[0x30A0 - 0x2C80 - 44 * 0x18]; s32 payroll, money, count; u8 p30AC[8]; V65CD18 *playerList; u8 p30B8[8]; void *rosterPanel; };
extern "C" void ReleaseList_AddRow(void *, void *);
extern "C" void RosterPanel_SetCellValue(void *, s32, s32, s32);
static inline bool E65CD18(u16 v, s32 k) { extern u32 PlayerTable_GetMainPosition(u16); return (u8)PlayerTable_GetMainPosition(v) == k; }
/* Refreshes the release list after the player changes the filters or marked players. */
extern "C" void ReleaseMenu_RefreshReleaseRows(void *arg0) {
    s32 n; s32 i; s32 k; s32 a, b, j;
    S65CD18 *self = (S65CD18 *)arg0;
    self->playerList->vf70();
    n = 0;
    for (i = 0; i < self->count; i++) {
        if (self->item[i].x14 == 0) {
            ReleaseList_AddRow(self->playerList, &self->item[i]);
            n++;
        }
    }
    ScrollList_SetCount(self->playerList, n != 0 ? n : 1, -1);
    i = 0;
    n = 0;
    for (k = 0; k < 9; k++) {
        a = 0;
        b = 0;
        for (j = 0; j < self->count; j++) {
            if (E65CD18(self->item[j].x2, k + 1)) {
                if (self->item[j].x14 == 0) { a++; i++; }
                else { b++; n++; }
            }
        }
        RosterPanel_SetCellValue(self->rosterPanel, 0, k, a);
        RosterPanel_SetCellValue(self->rosterPanel, 1, k, b);
    }
    RosterPanel_SetCellValue(self->rosterPanel, 0, 9, i);
    RosterPanel_SetCellValue(self->rosterPanel, 1, 9, n);
    RosterPanel_SetCellValue(self->rosterPanel, 2, 0, self->payroll);
    RosterPanel_SetCellValue(self->rosterPanel, 2, 2, self->money);
    ReleaseMenu_RefreshConfirmButton((u8 *)self);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma cplusplus reset

/* Enables confirmation when at least one player is marked for release. */
void ReleaseMenu_RefreshConfirmButton(u8 *arg0) {
    int i;
    int flag = 1;
    u8 *p = arg0;
    for (i = 0; i < *(s32 *)(arg0 + 0x30A8); i++) {
        if (*(u8 *)(p + 0x2C94) != 0) {
            flag = 0;
        }
        p += 0x18;
    }
    Menu_SetButtonDisabled(*(void **)(arg0 + 0x30B0), flag);
}

#pragma optimize_for_size on
/* Clears all release selections and refreshes starting budget values. */
void ReleaseMenu_ResetReleaseSelections(u8 *arg0) {
    u8 *p = arg0;
    int i;
    for (i = 0; i < *(s32 *)(arg0 + 0x30A8); i++) {
        *(u8 *)(p + 0x2C94) = 0;
        p += 0x18;
    }
    *(s32 *)(arg0 + 0x30A4) = Finance_GetMoney();
    *(s32 *)(arg0 + 0x30A0) = Finance_CalcPayroll();
    ReleaseMenu_RefreshReleaseRows(arg0);
}
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void *RosterPanel_New(void *);
extern "C" void RosterPanel_SetMode(void *, int);
extern "C" void *ReleaseList_New(void *, void *);
extern "C" void *MessageWindow_New(void *, int, int);
#pragma optimize_for_size on
extern "C" void ReleaseMenu_BuildParts(void *arg0) {
    Tbl159A28 *tbl = (Tbl159A28 *)&(*(u32 *)lbl_1_data_159A28);
    Scr65CF58 *p;
    s32 *src;
    s32 i;
    Scr65CF58 *self = (Scr65CF58 *)arg0;
    f32 pos0[4] __attribute__((aligned(16)));
    f32 pos1[4] __attribute__((aligned(16)));
    f32 pos2[4] __attribute__((aligned(16)));
    p = self;
    src = tbl->buttonPos;
    for (i = 0; i < 2; i++) {
        p->buttons[0] = SeasonButton_New(Screen_GetLayer(self, 0xC), i);
        Pane_SetRoot(p->buttons[0], 0);
        SeasonLayout_GetPicturePosition(pos0, 0xC1F, *src);
        Pane_SetPos(p->buttons[0], pos0);
        p = (Scr65CF58 *)((u8 *)p + 4);
        src++;
    }
    self->rosterPanel = RosterPanel_New(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->rosterPanel, 0);
    RosterPanel_SetMode(self->rosterPanel, 0);
    SeasonLayout_GetPicturePosition(pos1, 0xC1F, tbl->rosterPanelPos);
    Pane_SetPos(self->rosterPanel, pos1);
    self->playerList = (VObj65CF58 *)ReleaseList_New(self, Screen_GetLayer(self, 9));
    SeasonLayout_GetPicturePosition(pos2, 0xC1F, tbl->playerListPos);
    self->playerList->vf28(pos2);
    self->cursorFrame = CursorFrame_New(Screen_GetLayer(self, 0xC), 0);
    Pane_SetRoot(self->cursorFrame, 0);
    CursorFrame_SetSizeKind(self->cursorFrame, 6);
    self->messageWindow = MessageWindow_New(Screen_GetLayer(self, 0xD), 1, 5);
    Pane_SetRoot(self->messageWindow, 0);
}
#pragma optimize_for_size reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Contract_GetYearsWithTeam(u32);
extern "C" u8 Roster_GetSlotLevel(void *);
extern "C" void *Roster_GetPlayerSlot(u16);
#pragma push
#pragma ppc_iro_level 1
#pragma global_optimizer off
struct V65D0CC { f32 x, y, z, w; } __attribute__((aligned(16)));
struct P65D0CC { bool flag; u8 pad1; u16 id; u32 a; u32 b; u32 c; void *d; u8 e; u8 pad2[3]; };
struct S65D0CC { u8 pad0[0x2BA8]; u8 m2BA8[0xD8]; P65D0CC list[44]; s32 payroll; s32 money; s32 n30A8; u8 pad4[8]; void *playerList; void *messageWindow; void *cursorFrame; };
static inline bool is65D0CC(u8 x) { if (x == 2) { return true; } else { return false; } }
extern "C" void TabbedScrollList_InitHeader(void *, void *, void *, void *, s32, s32, s32);
extern "C" void Contract_CalcReleaseCost(void);
extern "C" void Contract_GetYears(void);
extern "C" void RosterSort_SortIdsByLevel(u16 *, s32, void *);
MenuCallback lbl_1_data_15845C[63] = {
    0, 0, (MenuCallback)SeasonOptionsMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)fn_1_E4D1C,
    (MenuCallback)SeasonScreen_Init, (MenuCallback)SeasonScreen_AreFilesReady,
    (MenuCallback)SeasonOptionsMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonOptionsMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonOptionsMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonOptionsMenu_ConfirmAndApply, (MenuCallback)Screen_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748,
    (MenuCallback)SeasonScreen_BuildSceneHelp, (MenuCallback)SeasonScreen_HasSceneHelpMode,
    (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)SeasonOptionsMenu_LockRows,
    (MenuCallback)SeasonOptionsMenu_ReadOptionTabs, (MenuCallback)SeasonOptionsMenu_OnApplyConfirmed,
};
MenuCallback lbl_1_data_158558[62] = {
    0, 0, (MenuCallback)SeasonMatchEntryBaseMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonMatchEntryBaseMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonMatchEntryBaseMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonMatchEntryBaseMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonMatchEntryBaseMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)DayGamesMenu_FinishPictureBuild, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)DayGamesMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)fn_1_5DBCA4,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)fn_1_5DBD80,
    (MenuCallback)DayGamesMenu_Finish,
};
void *lbl_1_data_158650[3] = { 0, (void *)0xffffffff, (void *)SeasonMatchEntryMenu_StartAllStarPanel };
void *lbl_1_data_15865C[3] = { 0, (void *)0xffffffff, (void *)SeasonMatchEntryMenu_FinishAllStarPanel };
void *lbl_1_data_158668[4] = { 0, (void *)0xffffffff, (void *)SeasonMatchEntryMenu_StepNone, 0 };
MenuCallback lbl_1_data_158678[62] = {
    0, 0, (MenuCallback)SeasonMatchEntryMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonMatchEntryMenu_Release, (MenuCallback)SeasonMatchEntryMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonMatchEntryMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonMatchEntryMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonMatchEntryMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)DayGamesMenu_FinishPictureBuild, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)DayGamesMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)SeasonMatchEntryMenu_IsLeaveReady, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)fn_1_5DBCA4,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)fn_1_652C34,
    (MenuCallback)DayGamesMenu_Finish,
};
s32 lbl_1_data_158770 = 3078;
s32 lbl_1_data_158774 = 0x400000b8;
f32 lbl_1_data_158778 = 0.25f;
void *lbl_1_data_15877C[3] = { 0, (void *)0xffffffff, (void *)SeasonGrowthReviewMenu_StartDetailSlide };
#pragma explicit_zero_data on
s32 lbl_1_data_158788[1] = { 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_15878C[3] = { 0, (void *)0xffffffff, (void *)SeasonGrowthReviewMenu_UpdateDetailEntrance };
void *lbl_1_data_158798[3] = { 0, (void *)0xffffffff, (void *)SeasonGrowthReviewMenu_HandleDetailInput };
void *lbl_1_data_1587A4[3] = { 0, (void *)0xffffffff, (void *)SeasonGrowthReviewMenu_UpdateDetailExit };
void *lbl_1_data_1587B0[3] = { 0, (void *)0xffffffff, (void *)SeasonGrowthReviewMenu_StartDetailSlide };
MenuCallback lbl_1_data_1587BC[63] = {
    0, 0, (MenuCallback)SeasonGrowthReviewMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonGrowthReviewMenu_Release, (MenuCallback)SeasonGrowthReviewMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonGrowthReviewMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)SeasonGrowthReviewMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonGrowthReviewMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)SeasonScreen_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)SeasonScreen_FinishPictureBuild, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)SeasonGrowthReviewMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonGrowthReviewMenu_UpdateSceneAudio,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
    (MenuCallback)SeasonGrowthReviewMenu_BuildPlayerProgressPanel,
    (MenuCallback)SeasonGrowthReviewMenu_FinishReview,
    (MenuCallback)SeasonGrowthReviewMenu_RefreshAfterSelection,
};
void *lbl_1_data_1588B8[4] = { 0, 0, (void *)GrowthReviewMap_Destroy, 0 };
u32 lbl_1_data_1588C8 = 0x400019c0;
void *lbl_1_data_1588CC[3] = { 0, 0, (void *)SeasonNoticeCodeList_DestroyStorage };
MenuCallback lbl_1_data_1588D8[60] = {
    0, 0, (MenuCallback)SeasonOfficeReportMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonOfficeReportMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonOfficeReportMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)SeasonOfficeReportMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonOfficeReportMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)SeasonScreen_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)SeasonScreen_FinishPictureBuild, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
void *lbl_1_data_1589C8[3] = { 0, 0, (void *)SeasonNoticeCodeList_Destroy };
void *lbl_1_data_1589D4[3] = { 0, 0, (void *)SeasonNoticeCodeList_DestroyBlockChain };
int lbl_1_data_1589E0 = 0x400001bc;
int lbl_1_data_1589E4 = 0x40000064;
MenuCallback lbl_1_data_1589E8[60] = {
    0, 0, (MenuCallback)SeasonContinueMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)SeasonContinueMenu_Release,
    (MenuCallback)SeasonScreen_Init, (MenuCallback)SeasonScreen_AreFilesReady,
    (MenuCallback)SeasonContinueMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonContinueMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonContinueMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)SeasonContinueMenu_StartEnter, (MenuCallback)fn_1_14344,
    (MenuCallback)SeasonContinueMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)SeasonContinueMenu_StartLeave,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)SeasonContinueMenu_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
s32 lbl_1_data_158AD8[2] = { -1, 0 };
MenuCallback lbl_1_data_158AE0[60] = {
    0, 0, (MenuCallback)OfficeMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)OfficeMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)OfficeMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)OfficeMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)OfficeMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)SeasonScreen_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)SeasonScreen_FinishPictureBuild, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)OfficeMenu_StartEnter,
    (MenuCallback)fn_1_14344, (MenuCallback)OfficeMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)OfficeMenu_StartLeave, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)OfficeMenu_OpenQueuedOfficeDestination, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)OfficeMenu_OnHelpOverlayClosed, (MenuCallback)OfficeMenu_BuildHelpBar,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
MenuCallback lbl_1_data_158BD0[60] = {
    0, 0, (MenuCallback)SeasonMapMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonMapMenu_Release, (MenuCallback)SeasonMapMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonMapMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonMapMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonMapMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
MenuCallback lbl_1_data_158CC0[60] = {
    0, 0, (MenuCallback)SeasonModeEntryMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonModeEntryMenu_Release, (MenuCallback)SeasonModeEntryMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonModeEntryMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonModeEntryMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonModeEntryMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
MenuCallback lbl_1_data_158DB0[60] = {
    0, 0, (MenuCallback)SeasonExpansionChoiceMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonExpansionChoiceMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonExpansionChoiceMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)SeasonExpansionChoiceMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonExpansionChoiceMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)SeasonScreen_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)SeasonScreen_FinishPictureBuild, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)SeasonExpansionChoiceMenu_StartEnter,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonExpansionChoiceMenu_Refresh,
    (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C,
    (MenuCallback)Screen_IsEnterOver, (MenuCallback)SeasonExpansionChoiceMenu_StartLeave,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
u32 lbl_1_data_158EA0 = 0x4004730c;
void *lbl_1_data_158EA4[3] = { 0, (void *)0xffffffff, (void *)MonthlyResultsMenu_HandleInput };
MenuCallback lbl_1_data_158EB0[64] = {
    0, 0, (MenuCallback)MonthlyResultsMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)MonthlyResultsMenu_Release, (MenuCallback)MonthlyResultsMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)MonthlyResultsMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)MonthlyResultsMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)MonthlyResultsMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)MonthlyResultsMenu_AddEntranceSlide, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)MonthlyResultsMenu_AddExitSlide, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)MonthlyResultsMenu_BuildTitles,
    (MenuCallback)MonthlyResultsMenu_ChangePage, (MenuCallback)MonthlyResultsMenu_Fill, 0,
};
MenuCallback lbl_1_data_158FB0[60] = {
    0, 0, (MenuCallback)SeasonTravelMap_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonTravelMap_Release, (MenuCallback)SeasonTravelMap_Init,
    (MenuCallback)SeasonTravelMap_AreFilesReady, (MenuCallback)SeasonTravelMap_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonTravelMap_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonTravelMap_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)fn_1_659EEC, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
MenuCallback lbl_1_data_1590A0[64] = {
    0, 0, (MenuCallback)SeasonSetupOptionsMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)fn_1_E4D1C, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonOptionsMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonOptionsMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonOptionsMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonSetupOptionsMenu_OpenApplyPrompt, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)SeasonSetupOptionsMenu_LockRows,
    (MenuCallback)SeasonSetupOptionsMenu_ReadDefaultOptions, (MenuCallback)SeasonSetupOptionsMenu_OnApplyConfirmed, 0,
};
MenuCallback lbl_1_data_1591A0[60] = {
    0, 0, (MenuCallback)SeasonStartContinueMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonContinueMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonStartContinueMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonContinueMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonContinueMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)SeasonContinueMenu_StartEnter, (MenuCallback)fn_1_14344,
    (MenuCallback)SeasonContinueMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)SeasonContinueMenu_StartLeave,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)SeasonStartContinueMenu_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
MenuCallback lbl_1_data_159290[60] = {
    0, 0, (MenuCallback)SeasonIntroMovieMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonIntroMovieMenu_Release, (MenuCallback)SeasonIntroMovieMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonIntroMovieMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonIntroMovieMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonIntroMovieMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
MenuCallback lbl_1_data_159380[60] = {
    0, 0, (MenuCallback)SeasonSetupAbilitySearchMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)AbilitySearchMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)AbilitySearchMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)AbilitySearchMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)AbilitySearchMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)AbilitySearchMenu_StartEnter, (MenuCallback)fn_1_14344,
    (MenuCallback)AbilitySearchMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)AbilitySearchMenu_StartLeave,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
MenuCallback lbl_1_data_159470[62] = {
    0, 0, (MenuCallback)SeasonSetupPlayerSearchMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonPlayerSearchMenu_Release,
    (MenuCallback)SeasonScreen_Init, (MenuCallback)SeasonScreen_AreFilesReady,
    (MenuCallback)SeasonPlayerSearchMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonPlayerSearchMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonPlayerSearchMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)SeasonPlayerSearchMenu_StartEnter, (MenuCallback)fn_1_14344,
    (MenuCallback)SeasonPlayerSearchMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)SeasonPlayerSearchMenu_StartLeave, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonSetupPlayerSearchMenu_OpenSearchResults, (MenuCallback)SeasonPlayerSearchMenu_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)SeasonSetupPlayerSearchMenu_OpenNameFilter,
    (MenuCallback)SeasonSetupPlayerSearchMenu_OpenAbilityFilters,
};
MenuCallback lbl_1_data_159568[62] = {
    0, 0, (MenuCallback)SeasonSetupNameSearchMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)KeyboardScreen_ReceiveKey,
    (MenuCallback)Screen_RunState, (MenuCallback)NameKeyboard_Release, (MenuCallback)NameKeyboard_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)NameKeyboard_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)NameKeyboard_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)NameKeyboard_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)NameKeyboard_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonNameSearchMenu_SelectOption, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)KeyboardScreen_UpdateKeyboard, (MenuCallback)NameKeyboard_TypeLetter,
    (MenuCallback)NameKeyboard_LeaveLetters, (MenuCallback)SeasonNameSearchMenu_LoadTexts, (MenuCallback)SeasonNameSearchMenu_StoreTexts,
    (MenuCallback)SeasonNameSearchMenu_AddTitle, 0,
};
MenuCallback lbl_1_data_159660[62] = {
    0, 0, (MenuCallback)SeasonSetupSearchResultsMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)PlayerSearchResultsMenu_Release,
    (MenuCallback)SeasonScreen_Init, (MenuCallback)SeasonScreen_AreFilesReady,
    (MenuCallback)PlayerSearchResultsMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)PlayerSearchResultsMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)PlayerSearchResultsMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)PlayerSearchResultsMenu_StartEnter, (MenuCallback)fn_1_14344,
    (MenuCallback)PlayerSearchResultsMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)PlayerSearchResultsMenu_StartLeave, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonSetupSearchResultsMenu_ReturnToDreamDraft, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)PlayerSearchResultsMenu_IsPlayerBlocked,
    (MenuCallback)PlayerSearchResultsMenu_ChooseSelectedPlayer,
};
u32 lbl_1_data_159758[2] = { 0x400000C4, 0x400000C8 };
MenuCallback lbl_1_data_159760[60] = {
    0, 0, (MenuCallback)SeasonCreatedPlayerMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonCreatedPlayerMenu_Release,
    (MenuCallback)SeasonCreatedPlayerMenu_Init, (MenuCallback)SeasonScreen_AreFilesReady,
    (MenuCallback)SeasonCreatedPlayerMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonCreatedPlayerMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonCreatedPlayerMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
MenuCallback lbl_1_data_159850[60] = {
    0, 0, (MenuCallback)SeasonSetupCreatedPlayerMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonCreatedPlayerMenu_Release, (MenuCallback)SeasonCreatedPlayerMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonCreatedPlayerMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)SeasonCreatedPlayerMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonCreatedPlayerMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)SeasonScreen_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)SeasonScreen_FinishPictureBuild, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
MenuCallback lbl_1_data_159940[58] = {
    0, 0, (MenuCallback)SeasonPointsScreen_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)fn_1_E4D1C, (MenuCallback)SeasonPointsScreen_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)SeasonPointsScreen_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)PointsScreen_StartBuild, (MenuCallback)PointsScreen_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)PointsScreen_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)PointsScreen_EndEnter, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_E1C94, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonPointsScreen_GetPoints, (MenuCallback)SeasonPointsScreen_GoToNextScene, 0,
};
u32 lbl_1_data_159A28[4] = { 0x400000D4, 0x4000004C, 0x40000040, 0 };

/* Lists the players of the user's team who can be released, with level, salary and years left. */
extern "C" void ReleaseMenu_FillList(void *self_) {
    static s32 tbl[2] = { 0x40000044, 0x40000048 };
    s32 j;
    S65D0CC *self = (S65D0CC *)self_;
    void *obj;
    s32 i;
    u16 ids[44];
    self->money = Finance_GetMoney();
    self->payroll = Finance_CalcPayroll();
    ListCursor_InitLine(self->m2BA8, 2, 1, 0);
    V65D0CC a, b, c, d, e;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    SeasonLayout_GetIntegerBounds(&c, 0xC1F, tbl[0], tbl[1]);
    a.x = (f32)Rect_GetWidth(&c);
    a.y = 0.0f;
    SeasonLayout_GetPicturePosition(&d, 0xC1F, tbl[0]);
    b.x = d.x;
    SeasonLayout_GetPicturePosition(&e, 0xC1F, tbl[0]);
    b.y = e.y;
    TabbedScrollList_InitHeader(self->playerList, self->cursorFrame, &b, &a, 2, 0, 0);
    obj = Season_GetUserTeam();
    self->n30A8 = Roster_CountPlayers(obj);
    for (i = 0; i < self->n30A8; i++) ids[i] = fn_1_107A00(obj, i, 0x2C);
    RosterSort_SortIdsByLevel(ids, self->n30A8, obj);
    for (j = 0; j < self->n30A8; j++) {
        self->list[j].flag = is65D0CC(Roster_GetSlotLevel(Roster_GetPlayerSlot(ids[j])));
        self->list[j].id = ids[j];
        self->list[j].a = (u8)Contract_GetYearsWithTeam(ids[j]);
        self->list[j].b = (u8)((int (*)(u32))Contract_GetYears)(ids[j]);
        self->list[j].c = (u16)Contract_GetSalary(ids[j]);
        self->list[j].d = ((void *(*)(u32))Contract_CalcReleaseCost)(ids[j]);
        self->list[j].e = 0;
    }
    ReleaseMenu_RefreshReleaseRows(self);
}
#pragma pop
#pragma cplusplus reset

void *SeasonSearchResultsMenu_New(void *arg0) {
    Unk8003E330 *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonSearchResultsMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_159BC0[];
Unk8003E330* SeasonSearchResultsMenu_Create(register Unk8003E330* arg0) {
    PlayerSearchResultsMenu_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_159BC0);
    return arg0;
}

void* SeasonSearchResultsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlayerSearchResultsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern u32 PlayerSearchResultsMenu_ChooseSelectedPlayer(void);
extern void SeasonTradeState_TakeSearchResult(void *, u32);
extern u8 lbl_1_data_159CD0[];
extern void MenuButtonHolder_InitNull(void);
extern void CursorFrameHolder_Init(void *, int);
u32 SeasonSearchResultsMenu_ChoosePlayer(void) {
    u32 r = PlayerSearchResultsMenu_ChooseSelectedPlayer();
    if ((u16)r != 0) {
        SeasonTradeState_TakeSearchResult(SeasonTradeState_Get(), (u16)r);
    }
    return r;
}

/* Checks whether a player is unavailable as a trade selection. */
s32 TradePlayer_IsChoiceBlocked(void *arg0, void *arg1) {
    s32 r = 0;
    s32 p;
    SearchSession_Get();
    if (PlayerSearch_GetMode() == 1) {
        p = (s32)Player_GetTeam(arg1);
        if (p == (s32)Season_GetUserTeam()) {
            r = 1;
        }
        Player_GetConditionData((u32)arg1);
        if (Condition_IsMoveLocked()) {
            r = 1;
        }
        if (TradeOffer_IsToUser((void *)p)) {
            r = 1;
        }
        if (TradeOffer_HasPlayer(arg1)) {
            r = 1;
        }
        if (SeasonTradeState_HasPlayer(SeasonTradeState_Get(), arg1)) {
            r = 1;
        }
        if (TradeOffer_IsUserPending() || (Season_GetCalendar(), Season_IsTradeTime() == 0) || SeasonOptions_AreTradesOn() == 0) {
            r = 1;
        }
    }
    return r;
}

const f64 lbl_1_rodata_402C0[1] = { 4503601774854144.0 };
const s32 lbl_1_rodata_402C8[2] = { 1636, 0 };
const s32 lbl_1_rodata_402D0[4] = { 3103, 4020, 0, 0 };
__declspec(section ".rodata") void * lbl_1_rodata_402E0[6] = {
    0, (void *)0xffffffff, (void *)ReleaseMenu_HandleListInput, 0, (void *)0xffffffff, (void *)ReleaseMenu_WaitWarningClosed
};
const f32 lbl_1_rodata_402F8[1] = { 0.0f };
const f64 lbl_1_rodata_40300[1] = { 4503601774854144.0 };
MenuCallback lbl_1_data_159A40[96] = {
    0, 0, (MenuCallback)ReleaseMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)ReleaseMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)ReleaseMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)ReleaseMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)ReleaseMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)ReleaseMenu_StartEnter, (MenuCallback)fn_1_14344, (MenuCallback)ReleaseMenu_Refresh,
    (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C,
    (MenuCallback)Screen_IsEnterOver, (MenuCallback)ReleaseMenu_StartLeave, (MenuCallback)fn_1_14338,
    (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330,
    (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748,
    (MenuCallback)SeasonScreen_BuildSceneHelp, (MenuCallback)SeasonScreen_HasSceneHelpMode,
    (MenuCallback)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};
MenuCallback lbl_1_data_159BC0[62] = {
    0, 0, (MenuCallback)SeasonSearchResultsMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)PlayerSearchResultsMenu_Release,
    (MenuCallback)SeasonScreen_Init, (MenuCallback)SeasonScreen_AreFilesReady,
    (MenuCallback)PlayerSearchResultsMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)PlayerSearchResultsMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)PlayerSearchResultsMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)PlayerSearchResultsMenu_StartEnter, (MenuCallback)fn_1_14344,
    (MenuCallback)PlayerSearchResultsMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)PlayerSearchResultsMenu_StartLeave, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)PlayerSearchResultsMenu_SelectOption, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
    (MenuCallback)TradePlayer_IsChoiceBlocked, (MenuCallback)SeasonSearchResultsMenu_ChoosePlayer,
};

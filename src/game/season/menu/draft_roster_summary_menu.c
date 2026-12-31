/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"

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
void OptionRow_SetValue(void *, s32);
s32 OptionRow_IsLocked(void *);
void Task_Kill(void *);
#pragma cplusplus on
extern "C" void CursorFrame_SetKind(void *, s32);
#pragma cplusplus reset
#pragma cplusplus on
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
extern "C" void *DraftScoutingText_GetOrCreate(void);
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
/* Screen object that owns the widgets freed by DraftRosterSummaryMenu_Release. */
class Obj657618 { public: virtual ~Obj657618(); virtual void vf08(s32); };
struct Unk6476FC {
    u8 pad0[0x2BAC];
    Obj657618 *summaryWindow;
    Obj657618 *teamLogo;
    Obj657618 *teamName;
    Obj657618 *positionBadges[9];
    Obj657618 *batterCounts[8];
    Obj657618 *pitcherCounts[7];
    Obj657618 *positionCounts[9];
    Obj657618 *subPositionCounts[9];
};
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
extern u8 lbl_1_rodata_40190[];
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
struct Data15DF18 { s32 a[3]; f32 m0C; f32 m10; s32 m14; };
extern struct Data15DF18 lbl_1_data_15DF18;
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
extern void Movie_Destroy(void *, int);
extern void Camera_Destroy(void *, int);
extern void Scene_Destroy(void *, int);
extern void MovieView_Destroy(void *, int);
extern void *Season_PlaceTeams(void *);
extern void SeasonSetup_Close(void *);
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
extern s32 fn_1_67CAFC(void);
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
extern Unk65683C_Table lbl_1_rodata_40090;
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
extern struct Tbl659870 lbl_1_rodata_40178;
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
extern u32 lbl_1_data_1589D4[3];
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
extern u8 lbl_1_data_158678[248];
extern u32 lbl_1_data_158650[3];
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
extern u8 lbl_1_rodata_3FFD8[16];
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
extern u8 lbl_1_data_159A40[384];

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
extern u8 PackedPlayer_GetMainPosition(void);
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
extern u8 lbl_1_rodata_40068[40];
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
extern u8 lbl_1_data_15845C[];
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
extern void *lbl_1_data_1572F8[];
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
extern u8 lbl_1_data_159568[248];
extern void SeasonNameSearchMenu_Create(void*);
extern u8 lbl_1_data_1590A0[256];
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
extern void* lbl_1_data_159380[60];
extern void AbilitySearchMenu_Create(void*);
extern u8 lbl_1_data_159E08[248];
extern void BracketMenu_Create(void*);
extern u8 lbl_1_data_159940[232];
extern void PointsScreen_Create(void*);
extern u8 lbl_1_data_1588D8[240];
extern void SeasonScreen_Create(void*);
extern u8 lbl_1_data_15ABA0[];
extern u8 lbl_1_data_158558[248];
extern void DayGamesMenu_Create(void*);
extern u8 lbl_1_data_159660[248];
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
struct VObj64CD50 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38(); virtual s32 vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual s32 vf74();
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
extern void *lbl_1_data_159850[];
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
struct Del646698 {
    virtual ~Del646698();
};
struct Mgr646698 {
    u8 pad[0x34d0];
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};
struct Obj646698 {
    void *vtable;
    u8 pad4[0x2bb0 - 4];
    u32 count;
    u8 pad2bb4[4];
    void **items;
    u8 arr2bbc[0x38];
    Del646698 *list[2];
    u8 pad2bfc[4];
    Del646698 *m2c00;
    Del646698 *m2c04;
    Del646698 *m2c08;
};

/* split prep (SeasonOptionsMenu_Create): */
extern "C" void* SeasonGrowthMenu_Destroy(void* arg0, int arg1);
extern "C" void SeasonGrowthMenu_RequestFiles(void *arg0);

#pragma cplusplus on
extern "C" int Draft_IsOver(int);
extern "C" int Draft_Kill(void);
extern "C" void DraftScoutingText_Close(void);
extern "C" void Player_RefreshConditionList(void);
extern "C" void *LastSeason_GetManager(void);
extern "C" void Roster_CompactTeam(void *, void *);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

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

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

extern "C" s32 Draft_GetRound(int);
extern "C" void Draft_NextRound(int);
extern "C" void Draft_ResetPickInRound(int);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void DraftMenu_TurnPage(void *);
extern "C" void YesNoWindow_Open(void *, s32, s32);

extern u32 lbl_1_data_157048[2];
extern u32 lbl_1_data_157050[2];
extern "C" void Window_AddPictureArray(void *, int, void *, int, int, void *);
extern "C" s32 Draft_GetPickInRound(int);
extern "C" u16 Draft_PickForTeam(int, s32);
extern "C" s32 Draft_CommitPick(int, u16, s32);
extern "C" void RosterPlan_LoadTeam(void *, s32, s32);
extern "C" void SeasonPicture_StartEnter(void *);
extern "C" void DraftBoard_ShowPick(void *, s32, void *);

extern "C" void SlideGroup_Reset(void);
#pragma dont_inline on
#pragma cplusplus  on
class A646F74 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(s32 a);
};
typedef struct T646F74 { u8 d[0x1C]; } T646F74;
typedef struct S646F74 {
    u8 pad0[0x2BB4];
    u8 idx;
    u8 pad1[7];
    T646F74 e[2];
    A646F74 *o[2];
} S646F74;
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern "C" void DraftMenu_SetStep(void *, s32);
typedef struct Table646F74_1 { s32 v[2]; } Table646F74_1;

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
extern "C" void *Draft_GetOrder(void);
extern "C" void *DraftBoard_New(void *, void *, void *, s32);
extern "C" void *PassingPicture_New(void *);
extern "C" void YesNoWindow_SetText(s32, void *, s32, s32, s32);

#pragma dont_inline on
#pragma cplusplus  on
class A6473A4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(s32 a);
};
extern "C" int Draft_Get(void);
extern "C" int Draft_GetBoard(int);
extern "C" s32 Draft_GetPickInRound(int);
extern "C" s32 Draft_GetRound(int);
extern "C" u16 Draft_GetPick(s32, s32);
extern "C" int Draft_HasNotStarted(int);
extern "C" void DraftBoard_ShowPick(void *, s32, void *);
extern "C" void PassingPicture_SetPicture(void *, void *, f32);
extern "C" void DraftMenu_SetStep(void *, s32);
extern "C" void DraftMenu_SetBoardPromptsPressed(void *, s32);
extern "C" void Window_AddPictureArray(void *, int, void *, int, int, void *);
extern "C" u8 lbl_1_data_157040[];
extern "C" u32 lbl_1_data_157050[];

#pragma cplusplus reset
#pragma dont_inline reset

s32 background647[1] = { 0x40052764 };
/* Prepares the summary of the user’s draft selections. */
void *DraftRosterSummaryMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1572F8);
    M2C_FIELD(arg0, s32 *, 0x2BA4) = -1;
    M2C_FIELD(arg0, s32 *, 0x2BAC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB4) = 0;
    memset((u8 *)arg0 + 0x2BB8, 0, 0x24);
    memset((u8 *)arg0 + 0x2BDC, 0, 0x20);
    memset((u8 *)arg0 + 0x2BFC, 0, 0x1C);
    memset((u8 *)arg0 + 0x2C18, 0, 0x24);
    memset((u8 *)arg0 + 0x2C3C, 0, 0x24);
    return arg0;
}

#pragma cplusplus reset

/* Cleans up the draft roster summary screen. */
void* DraftRosterSummaryMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
#pragma opt_lifetimes off
/* Releases the figures and pictures used by the draft roster summary. */
extern "C" void DraftRosterSummaryMenu_Release(Unk6476FC *self) {
    s32 i;
    ((void (*)(void *))fn_1_E4D1C)(self);
    if (self->summaryWindow != 0) {
        delete self->summaryWindow;
        self->summaryWindow = 0;
    }
    if (self->teamLogo != 0) {
        delete self->teamLogo;
        self->teamLogo = 0;
    }
    if (self->teamName != 0) {
        delete self->teamName;
        self->teamName = 0;
    }
    for (i = 0; i < 9; i++) {
        if (self->positionBadges[i] != 0) {
            delete self->positionBadges[i];
            self->positionBadges[i] = 0;
        }
        if (self->positionCounts[i] != 0) {
            delete self->positionCounts[i];
            self->positionCounts[i] = 0;
        }
        if (self->subPositionCounts[i] != 0) {
            delete self->subPositionCounts[i];
            self->subPositionCounts[i] = 0;
        }
    }
    for (i = 0; i < 8; i++) {
        if (self->batterCounts[i] != 0) {
            delete self->batterCounts[i];
            self->batterCounts[i] = 0;
        }
    }
    for (i = 0; i < 7; i++) {
        if (self->pitcherCounts[i] != 0) {
            delete self->pitcherCounts[i];
            self->pitcherCounts[i] = 0;
        }
    }
}
#pragma opt_lifetimes reset
#pragma cplusplus reset

void DraftRosterSummaryMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
}

void DraftRosterSummaryMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

extern void fn_1_17308(void *);
extern void DraftRosterSummaryMenu_BuildSummaryControls(void *);
extern void DreamDraftResultsMenu_FillPickSummary(void *);
extern void DraftRosterSummaryMenu_SetStep(void *, s32);
extern void DraftBoard_SetPromptPressed(void *, s32);
void DraftRosterSummaryMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
}

extern const s32 lbl_1_rodata_3FC80[];
/* Loads the resources for the draft roster summary. */
void DraftRosterSummaryMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3FC80), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Builds the user’s draft roster summary and shows its totals. */
void DraftRosterSummaryMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    *(void **)((char *)arg0 + 0x2BA8) = Season_GetUserTeam();
    Screen_AddTitle(arg0, 0xD4B, background647[0]);
    DraftRosterSummaryMenu_BuildSummaryControls(arg0);
    DreamDraftResultsMenu_FillPickSummary(arg0);
    DraftRosterSummaryMenu_SetStep(arg0, 0);
}
/* Fills the summary totals for the players drafted by the user’s team. */
void DreamDraftResultsMenu_FillPickSummary(void *self_) {
    void NumberText_SetValue(void *, s32, s32, s32);
    extern void *DreamDraftMenu_GetUserPicks(void *);
    extern u8 DreamDraftTeam_CountRightBatters(void *);
    extern u8 DreamDraftTeam_CountLeftBatters(void *);
    extern u8 DreamDraftTeam_CountSwitchHitters(void *);
    extern u8 DreamDraftTeam_CountRightPitchers(void *);
    extern u8 DreamDraftTeam_CountLeftPitchers(void *);
    extern u8 DreamDraftTeam_CountPitchers(void *);
    extern u8 DreamDraftTeam_CountCatchers(void *);
    extern u8 DreamDraftTeam_CountFirstBasemen(void *);
    extern u8 DreamDraftTeam_CountSecondBasemen(void *);
    extern u8 DreamDraftTeam_CountThirdBasemen(void *);
    extern u8 DreamDraftTeam_CountShortstops(void *);
    extern u8 DreamDraftTeam_CountLeftFielders(void *);
    extern u8 DreamDraftTeam_CountCenterFielders(void *);
    extern u8 DreamDraftTeam_CountRightFielders(void *);
    extern u8 DreamDraftTeam_CountSecondaryPitchers(void *);
    extern u8 DreamDraftTeam_CountSecondaryCatchers(void *);
    extern u8 DreamDraftTeam_CountSecondaryFirstBasemen(void *);
    extern u8 DreamDraftTeam_CountSecondarySecondBasemen(void *);
    extern u8 DreamDraftTeam_CountSecondaryThirdBasemen(void *);
    extern u8 DreamDraftTeam_CountSecondaryShortstops(void *);
    extern u8 DreamDraftTeam_CountSecondaryLeftFielders(void *);
    extern u8 DreamDraftTeam_CountSecondaryCenterFielders(void *);
    extern u8 DreamDraftTeam_CountSecondaryRightFielders(void *);
    extern u8 DreamDraftTeam_CountFieldersInSummaryRange(void *, s32, s32);
    extern u8 DreamDraftTeam_CountPitchersInSummaryRange(void *, s32, s32);
    void *v;
    u8 *self = (u8 *)self_;
    v = DreamDraftMenu_GetUserPicks(self);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2bdc), DreamDraftTeam_CountRightBatters(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2be0), DreamDraftTeam_CountLeftBatters(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2be4), DreamDraftTeam_CountSwitchHitters(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2bfc), DreamDraftTeam_CountRightPitchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c00), DreamDraftTeam_CountLeftPitchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c18), DreamDraftTeam_CountPitchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c1c), DreamDraftTeam_CountCatchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c20), DreamDraftTeam_CountFirstBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c24), DreamDraftTeam_CountSecondBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c28), DreamDraftTeam_CountThirdBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c2c), DreamDraftTeam_CountShortstops(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c30), DreamDraftTeam_CountLeftFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c34), DreamDraftTeam_CountCenterFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c38), DreamDraftTeam_CountRightFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c3c), DreamDraftTeam_CountSecondaryPitchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c40), DreamDraftTeam_CountSecondaryCatchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c44), DreamDraftTeam_CountSecondaryFirstBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c48), DreamDraftTeam_CountSecondarySecondBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c4c), DreamDraftTeam_CountSecondaryThirdBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c50), DreamDraftTeam_CountSecondaryShortstops(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c54), DreamDraftTeam_CountSecondaryLeftFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c58), DreamDraftTeam_CountSecondaryCenterFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c5c), DreamDraftTeam_CountSecondaryRightFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2be8), DreamDraftTeam_CountFieldersInSummaryRange(v, 0, 0x13), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c04), DreamDraftTeam_CountPitchersInSummaryRange(v, 0, 0x13), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2bec), DreamDraftTeam_CountFieldersInSummaryRange(v, 0x14, 0x18), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c08), DreamDraftTeam_CountPitchersInSummaryRange(v, 0x14, 0x18), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2bf0), DreamDraftTeam_CountFieldersInSummaryRange(v, 0x19, 0x1d), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c0c), DreamDraftTeam_CountPitchersInSummaryRange(v, 0x19, 0x1d), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2bf4), DreamDraftTeam_CountFieldersInSummaryRange(v, 0x1e, 0x22), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c10), DreamDraftTeam_CountPitchersInSummaryRange(v, 0x1e, 0x22), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2bf8), DreamDraftTeam_CountFieldersInSummaryRange(v, 0x23, 0x63), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c14), DreamDraftTeam_CountPitchersInSummaryRange(v, 0x23, 0x63), 1, 0);
}


#pragma cplusplus on
/* Updates the draft roster summary and handles its active step. */
extern "C" void DraftRosterSummaryMenu_Update(Ptmf646A48 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern void *lbl_1_rodata_3FC8C[];
void DraftRosterSummaryMenu_SetStep(void *, s32);
void DraftRosterSummaryMenu_InstallStepMethod(void *, Unk55CDA8);
/* Selects the active step of the draft roster summary. */
void DraftRosterSummaryMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl[0] = ((Unk55CDA8 *)lbl_1_rodata_3FC8C)[0];
    DraftRosterSummaryMenu_InstallStepMethod(arg0, tbl[arg1]);
}

/* Installs the behavior of the active draft summary step. */
void DraftRosterSummaryMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    s32 *dst = (s32 *)((u8 *)arg0 + 0x2B98);
    s32 *src = (s32 *)&arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

/* Handles returning from the summary or opening its help display. */
void DraftRosterSummaryMenu_HandleSummaryInput(void *arg0) {
    if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma use_lmw_stmw on
#pragma opt_common_subs off
typedef struct { f32 v[4]; } __attribute__((aligned(16))) B647ED4;
s32 labels647[52] = { 0x400527D0, 0x40052818, 0x40052860, 0x400528A8, 0x400528F0, 0x40052938, 0x40052980, 0x400529C8, 0x40052A10, 0x40052A58, 0x40052AA0, 0x40052AE8, 0x40052B30, 0x40052B78, 0x40052BC0, 0x40052C08, 0x40052C50, 0x40052C98, 0x40052CE0, 0x40052D28, 0x40052D70, 0x40052DB8, 0x40052E48, 0x40052E90, 0x40052ED8, 0x40052F20, 0x40052F68, 0x40052FB0, 0x40052FF8, 0x40053040, 0x40053088, 0x400530D0, 0x40053118, 0x40053160, 0x400531A8, 0x400531F0, 0x40053238, 0x40053280, 0x40052E00, 0x40053654, 0x40053414, 0x4005345C, 0x400534A4, 0x400534EC, 0x40053534, 0x40053384, 0x400533CC, 0x400535C4, 0x4005357C, 0x4005360C, 0x4005369C, 0x0 };
s32 framePos647[4][2] = { { 0x40051AD8, 0x40051ADC }, { 0x40051AE0, 0x40051AE4 }, { 0x40051AE8, 0x40051AEC }, { 0x40051AD0, 0x40051AD4 } };
s32 picturePos647[1] = { 0x40051ACC };
s32 namePos647[1] = { 0x40051AC8 };
s32 orderPos647[9] = { 0x40051A20, 0x40051A24, 0x40051A28, 0x40051A2C, 0x40051A30, 0x40051A34, 0x40051A38, 0x40051A3C, 0x40051A40 };
s32 winPos647[8] = { 0x40051A44, 0x40051A48, 0x40051A4C, 0x40051A58, 0x40051A5C, 0x40051A60, 0x40051A64, 0x40051A68 };
s32 streakPos647[7] = { 0x40051A50, 0x40051A54, 0x40051A6C, 0x40051A70, 0x40051A74, 0x40051A78, 0x40051A7C };
s32 teamPos647[9] = { 0x40051A80, 0x40051A84, 0x40051A88, 0x40051A8C, 0x40051A90, 0x40051A94, 0x40051A98, 0x40051A9C, 0x40051AA0 };
s32 totalPos647[9] = { 0x40051AA4, 0x40051AA8, 0x40051AAC, 0x40051AB0, 0x40051AB4, 0x40051AB8, 0x40051ABC, 0x40051AC0, 0x40051AC4 };
typedef struct {
    u8 pad0[0x2ba8];
    s32 userTeam;
    void *summaryWindow, *teamLogo, *teamName;
    void *positionBadges[9];
    void *batterCounts[8];
    void *pitcherCounts[7];
    void *positionCounts[9];
    void *subPositionCounts[9];
} S647ED4;
/* Creates position badges and numeric totals for the draft summary. */
void DraftRosterSummaryMenu_BuildSummaryControls(void *self_) {
    extern void Window_AddPicture(void *, s32, u32, s32, s32);
    extern void Window_AddPanelByPair(void *, s32, void *, s32, s32);
    extern void *SeasonTeamCell_New(void *, s32, s32);
    extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
    extern void *TeamName_Create(void *, s32, s32);
    extern void TeamName_ShowTeam(void *, s32);
    extern void *PositionBadge_New(void *);
    extern void PositionBadge_SetPosition(void *, u8);
    extern void *NumberText_Create(void *, s32, s32);
    extern void NumberText_SetAlign(void *, s32);
    extern void NumberText_SetColor(void *, s32);
    extern void NumberText_SetValue(void *, s32, s32, s32);
    extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
    s32 i;
    s32 j;
    S647ED4 *self;
    self = (S647ED4 *)self_;
    self->summaryWindow = ((void *(*)(void *))Window_New)(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->summaryWindow, 0);
    Window_AddPanelByPair(self->summaryWindow, 0xd4b, framePos647[0], 0, 0);
    Window_AddPanelByPair(self->summaryWindow, 0xd4b, framePos647[1], 0, 0);
    Window_AddPanelByPair(self->summaryWindow, 0xd4b, framePos647[2], 0, 3);
    Window_AddPanelByPair(self->summaryWindow, 0xd4b, framePos647[3], 1, 0);
    for (i = 0; labels647[i] != 0; i++) {
        Window_AddPicture(self->summaryWindow, 0xd4b, labels647[i], 0, 0);
    }
    self->teamLogo = SeasonTeamCell_New(Screen_GetLayer(self, 9), 2, 0);
    Pane_SetRoot(self->teamLogo, 0);
    {
        B647ED4 b;
        SeasonLayout_GetPicturePosition(&b, 0xd4b, picturePos647[0]);
        Pane_SetPos(self->teamLogo, &b);
    }
    SeasonTeamCell_SetTeam(self->teamLogo, self->userTeam, 2, 0);
    self->teamName = TeamName_Create(Screen_GetLayer(self, 9), 1, 1);
    Pane_SetRoot(self->teamName, 0);
    {
        B647ED4 b;
        SeasonLayout_GetPicturePosition(&b, 0xd4b, namePos647[0]);
        Pane_SetPos(self->teamName, &b);
    }
    TeamName_ShowTeam(self->teamName, self->userTeam);
    for (i = 0; i < 9; i++) {
        B647ED4 b;
        self->positionBadges[i] = PositionBadge_New(Screen_GetLayer(self, 9));
        Pane_SetRoot(self->positionBadges[i], 0);
        SeasonLayout_GetPicturePosition(&b, 0xd4b, orderPos647[i]);
        Pane_SetPos(self->positionBadges[i], &b);
        PositionBadge_SetPosition(self->positionBadges[i], i + 1);
    }
    for (i = 0; i < 8; i++) {
        B647ED4 b;
        self->batterCounts[i] = NumberText_Create(Screen_GetLayer(self, 9), 2, 0x10);
        Pane_SetRoot(self->batterCounts[i], 0);
        SeasonLayout_GetPicturePosition(&b, 0xd4b, winPos647[i]);
        Pane_SetPos(self->batterCounts[i], &b);
        NumberText_SetAlign(self->batterCounts[i], 1);
        NumberText_SetColor(self->batterCounts[i], 3);
        NumberText_SetValue(self->batterCounts[i], 0, 1, 0);
    }
    for (i = 0; i < 7; i++) {
        B647ED4 b;
        self->pitcherCounts[i] = NumberText_Create(Screen_GetLayer(self, 9), 2, 0x10);
        Pane_SetRoot(self->pitcherCounts[i], 0);
        SeasonLayout_GetPicturePosition(&b, 0xd4b, streakPos647[i]);
        Pane_SetPos(self->pitcherCounts[i], &b);
        NumberText_SetAlign(self->pitcherCounts[i], 1);
        NumberText_SetColor(self->pitcherCounts[i], 5);
        NumberText_SetValue(self->pitcherCounts[i], 0, 1, 0);
    }
    for (i = 0; i < 9; i++) {
        B647ED4 b;
        self->positionCounts[i] = NumberText_Create(Screen_GetLayer(self, 9), 2, 0x10);
        Pane_SetRoot(self->positionCounts[i], 0);
        SeasonLayout_GetPicturePosition(&b, 0xd4b, teamPos647[i]);
        Pane_SetPos(self->positionCounts[i], &b);
        NumberText_SetAlign(self->positionCounts[i], 1);
        NumberText_SetColor(self->positionCounts[i], 2);
        NumberText_SetValue(self->positionCounts[i], 0, 1, 0);
    }
    for (j = 0; j < 9; j++) {
        B647ED4 b;
        self->subPositionCounts[j] = NumberText_Create(Screen_GetLayer(self, 9), 2, 0x10);
        Pane_SetRoot(self->subPositionCounts[j], 0);
        SeasonLayout_GetPicturePosition(&b, 0xd4b, totalPos647[j]);
        Pane_SetPos(self->subPositionCounts[j], &b);
        NumberText_SetAlign(self->subPositionCounts[j], 1);
        NumberText_SetColor(self->subPositionCounts[j], 4);
        NumberText_SetValue(self->subPositionCounts[j], 0, 1, 0);
    }
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset


/* Opens the Dream Draft results screen. */
void SeasonTextRoll_New(void *arg0) {
    void *p = Memory_New(0x2E00);
    void *q = p ? SeasonTextRoll_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}
#pragma dont_inline on
extern u8 lbl_1_data_1574D0[];
extern void Memory_DestroyHolder(void *, int);
extern void NodeHolder_Init(void *, int);
extern void NodeHolder_InitNull(void *);
extern void PlayerRowHolder_InitNull(void *);
extern void IntList_Create(void *);
extern void PaletteWindowHolder_InitNull(void *);
extern void PaletteWindowHolder_Destroy(void *, int);
extern void WindowHolder_InitNull(void *);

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
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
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
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_3FC80[3] = { 3403, 4153, 0 };
void *lbl_1_data_1572F8[78] = {
    0, 0, (void *)DraftRosterSummaryMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)DraftRosterSummaryMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)DraftRosterSummaryMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)DraftRosterSummaryMenu_Build, (void *)Screen_UpdateEnter,
    (void *)DraftRosterSummaryMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)DraftRosterSummaryMenu_StartEnter, (void *)fn_1_14344, (void *)DraftRosterSummaryMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)DraftRosterSummaryMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

__declspec(section ".rodata") void *lbl_1_rodata_3FC8C[3] = { 0, (void *)0xffffffff, (void *)DraftRosterSummaryMenu_HandleSummaryInput };

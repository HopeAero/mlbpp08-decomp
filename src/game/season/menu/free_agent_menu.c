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
extern void *const lbl_1_rodata_3FE68[];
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

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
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

#pragma cplusplus on

#pragma cplusplus reset

extern Unk54CB10Tbl lbl_1_rodata_3FCEC;
void SeasonTextRoll_InstallStepMethod(void *, Unk54CB10);
extern u8 files648784[];
extern void *TodayParkPicture_AddFile(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset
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

#pragma dont_inline reset

void SeasonTextRollPostseasonHolder_Init(int* arg0, int arg1);
void SeasonTextRollAwardsHolder_Init(int* arg0, int arg1);
void SeasonTextRollLeadersHolder_Init(int* arg0, int arg1);
void SeasonTextRollDivisionHolder_Init(int* arg0, int arg1);

#pragma dont_inline on
extern void Memory_DestroyHolder(void *, int);
extern void IntList_Destroy(void *, int);
extern void PaletteWindowHolder_Destroy(void *, int);

#pragma dont_inline reset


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

#pragma peephole off

#pragma peephole reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 0

#pragma pop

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

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

s32 SeasonMovingCharacter_GetPlace(void *);
s32 SeasonMovingCharacter_IsMoving(void *);
void SeasonIntro_SyncMessageWithPanel(u8 *arg0, s32 arg1);

#pragma cplusplus reset
#pragma cplusplus on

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
#pragma cplusplus on
struct Rect64B87C { f32 v[4]; };
extern "C" Rect64B87C Pane_CalcTreeLocalRect(void *);
extern "C" f32 Math_GetRectHeight(const Rect64B87C &);
extern "C" f32 Math_GetRectWidth(const Rect64B87C &);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
#pragma cplusplus reset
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

extern s32 ListCursor_DidWrap(void *p);
extern void SeasonSetup_SetExpansionChoice(void *self, void *value);

#pragma cplusplus on

#pragma cplusplus reset

extern void *UniformPainter_Get(void);
extern u8 *fn_1_2B9FAC(s32);
extern void UniformPainter_SetInitial(void *, s32, u8);
extern void UniformPainter_SetCap(void *, s32, u8);
extern void UniformPainter_SetBrim(void *, s32, u8);
extern void UniformPainter_SetLetterColor(void *, s32, u8);
extern void UniformPainter_SetSleeves(void *, s32, u8);
extern void UniformPainter_SetUpper(void *, s32, u8);
extern void UniformPainter_SetLower(void *, s32, u8);
extern void UniformPainter_SetNumberColor(void *, s32, u8);
extern void UniformPainter_SetNumberOutline(void *, s32, u8);
extern void UniformPainter_SetLineColor(void *, s32, u8);
extern void UniformPainter_SetLineType(void *, s32, u8);
extern void UniformPainter_Paint(void *, s32);
extern void *UniformPainter_GetUniform(void *, s32);
extern void *UniformView_GetModel(void *);
extern void Model_SetUniform(void *, void *);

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

extern const s32 lbl_1_rodata_3FE20[];

/* Loads the resources for viewing roster events. */
void RosterEventReviewMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3FE20), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Creates the roster event review display and starts its controls. */
void RosterEventReviewMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x944, lbl_1_data_157DB0[0]);
    RosterEventReviewMenu_BuildReviewControls(arg0);
    RosterEventReviewMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the review and runs its active input step. */
extern "C" void RosterEventReviewMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern void *lbl_1_rodata_3FE30[];
void RosterEventReviewMenu_InstallStepMethod(void *arg0, Unk435214 arg1);
#pragma dont_inline on
/* Selects the current step of the roster event review. */
void RosterEventReviewMenu_SetStep(void *arg0, s32 arg1) {
    Unk435214Tbl tbl;
    *(s32 *)((u8 *)arg0 + 0x2BA4) = arg1;
    tbl = *(Unk435214Tbl *)((u8 *)lbl_1_rodata_3FE30);
    RosterEventReviewMenu_InstallStepMethod(arg0, tbl.e[arg1]);
}

/* Installs the next roster event review behavior. */
void RosterEventReviewMenu_InstallStepMethod(void *__restrict arg0, Unk435214 arg1) {
    Unk435214 *__restrict src = &arg1;
    Unk435214 *__restrict dst = (Unk435214 *)((u8 *)arg0 + 0x2B98);
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma cplusplus on
extern "C" s32 TeamPicker_HandleInput(void *);
/* Lets the player review entries, open cards or continue to the travel display. */
extern "C" void RosterEventReviewMenu_HandleReviewInput(u8 *arg0) {
    s32 k;
    if ((*(VObj64CD50 **)(arg0 + 0x10000 - 0x32B0))->vf3C() == 0) {
        if (TeamPicker_HandleInput(*(void **)(arg0 + 0x10000 - 0x32B8)) != 0) {
            RosterEventReviewMenu_SetListFocus(arg0, 1);
            RosterEventReviewMenu_SetStep(arg0, 1);
        } else if ((*(VObj64CD50 **)(arg0 + 0x10000 - 0x32B0))->vf38() != 0) {
            if (Input_IsDataPressed(0) != 0) {
                k = (*(VObj64CD50 **)(arg0 + 0x10000 - 0x32B0))->vf74();
                PlayerCard_ShowById(arg0, k);
            } else if (Input_IsHelpPressed() != 0) {
                SeasonScreen_OpenHelpOverlay(arg0);
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            ((VObjC0 *)arg0)->vfC0((void *)0xEE, 0);
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(arg0);
        }
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Refreshes the events when the team selector stops moving. */
void RosterEventReviewMenu_FinishTeamChange(u8 *arg0) {
    if (TeamPicker_IsMoving(*(void **)(arg0 + 0x10000 - 0x32B8)) == 0) {
        RosterEventReviewMenu_SetListFocus(arg0, 0);
        RosterEventReviewMenu_FillEventRows(arg0, SeasonTeamPicker_GetTeam(*(void **)(arg0 + 0x10000 - 0x32B8)));
        RosterEventReviewMenu_SetStep(arg0, 0);
    }
}

extern s32 SeasonTeamPicker_MatchesTeam(void *, s32, s32);
extern void PlayerMoveList_AppendMove(void *, s32, s32);
extern void ScrollList_SetCount(void *, s32, s32);
s32 RosterRowList_GetCount(int *);
void RosterRowList_GetRow(void *);
/* Switches between the event list and team selection controls. */
void RosterEventReviewMenu_SetListFocus(void *self, s32 arg1) {
    u8 *arg0 = (u8 *)self;
    CursorFrame_SetStill((s32)TabbedRowList_GetCursor(*(void **)(arg0 + 0x10000 - 0x32B0)), arg1);
    CursorFrame_SetStill(*(s32 *)(arg0 + 0x10000 - 0x32AC), arg1);
    TeamPicker_SetInactive(*(void **)(arg0 + 0x10000 - 0x32B8), arg1);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Lists roster events for the selected club or group. */
extern "C" void RosterEventReviewMenu_FillEventRows(void *self, void *arg1) {
    u8 *arg0 = (u8 *)self;
    u16 kind;
    s32 hits;
    s32 i;
    const u8 *e;
    s32 n;
    s32 id;

    ((VObjC0 *)*(void **)(arg0 + 0x10000 - 0x32B0))->vf70();
    hits = 0;
    n = ((s32 (*)(void *))RosterRowList_GetCount)(arg0 + 0x2BA8);
    for (i = 0; i < n; i++) {
        e = ((u8 *(*)(void *, s32))RosterRowList_GetRow)(arg0 + 0x2BA8, i);
        id = *(const s32 *)(e + 0x14);
        kind = *(const u16 *)(e + 0xC);
        if (SeasonTeamPicker_MatchesTeam(*(void **)(arg0 + 0x10000 - 0x32B8), (s32)arg1, id) != 0) {
            PlayerMoveList_AppendMove(*(void **)(arg0 + 0x10000 - 0x32B0), kind, id);
            hits++;
        }
    }
    ScrollList_SetCount(*(void **)(arg0 + 0x10000 - 0x32B0), hits != 0 ? hits : 1, -1);
}
#pragma cplusplus reset

int RosterRowList_CountRows(int *);
s32 RosterRowList_GetCount(int *arg0) {
    return RosterRowList_CountRows(arg0);
}

extern void RosterRowList_Get(void *);
void RosterRowList_GetRow(void *arg0) {
    RosterRowList_Get(arg0);
}
#pragma opt_propagation off
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) B64CD78;
class V64CD78 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void f28(void *); };
typedef struct { u8 pad[0xCD48]; void *x32b8; void *x32b4; V64CD78 *x32b0; void *x32ac; } S64CD78;
extern "C" void *SeasonButton_New(void *, s32);
extern "C" V64CD78 *PlayerMoveList_New(void *, void *);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void TabbedScrollList_InitHeader(void *, void *, void *, void *, s32, s32, s32);
extern "C" void *SeasonTeamPicker_New(void *, void *, s32);
extern "C" void TeamPicker_SetPos(void *, void *);
extern "C" void SeasonTeamPicker_AddTeamsAndGroups(void *);
#pragma dont_inline off
#pragma inline_depth(8)
static inline void put64CD78(S64CD78 *self, B64CD78 *b3, u32 m) {
    B64CD78 b4;
    SeasonLayout_GetPicturePosition(&b4, 0x944, m);
    TabbedScrollList_InitHeader(self->x32b0, self->x32ac, &b4, b3, 1, 0, 0);
}
static inline void set64CD78(S64CD78 *self, u32 m) {
    B64CD78 b5;
    SeasonLayout_GetPicturePosition(&b5, 0x944, m);
    TeamPicker_SetPos(self->x32b8, &b5);
}
/* Creates the roster event list, team picker and selection frame. */
extern "C" void RosterEventReviewMenu_BuildReviewControls(void *self_) {
    u32 *t = lbl_1_data_157DB0;
    S64CD78 *self = (S64CD78 *)self_;
    B64CD78 b3, b1, b2;
    self->x32b4 = SeasonButton_New(Screen_GetLayer(self, 0xc), 0);
    Pane_SetRoot(self->x32b4, 0);
    SeasonLayout_GetPicturePosition(&b1, 0x944, t[1]);
    Pane_SetPos(self->x32b4, &b1);
    self->x32b0 = PlayerMoveList_New(self, Screen_GetLayer(self, 9));
    SeasonLayout_GetPicturePosition(&b2, 0x944, t[3]);
    self->x32b0->f28(&b2);
    Math_ClearVec4(&b3);
    self->x32ac = CursorFrame_New(Screen_GetLayer(self, 0xd), 0);
    Pane_SetRoot(self->x32ac, 0);
    CursorFrame_SetSize(self->x32ac, Math_GetRectWidth(Pane_CalcTreeLocalRect(self->x32b4)), Math_GetRectHeight(Pane_CalcTreeLocalRect(self->x32b4)));
    put64CD78(self, &b3, t[1]);
    self->x32b8 = SeasonTeamPicker_New(self, Screen_GetLayer(self, 9), 0xf);
    set64CD78(self, t[2]);
    SeasonTeamPicker_AddTeamsAndGroups(self->x32b8);
    RosterEventReviewMenu_FillEventRows(self, Season_GetUserTeam());
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset


int RosterRowList_CountRows(int* arg0) { return arg0[1]; }

extern void *FreeAgentMenu_Create(void *);
/* Opens the free agent signings screen. */
void *FreeAgentMenu_New(void *arg0) {
    void *p = Memory_New(0x20620);
    if (p != 0) {
        p = FreeAgentMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the free agent signing screen. */
void *FreeAgentMenu_Create(void *arg0) {
    extern void *lbl_1_data_157FC0[];
    extern void SeasonScreen_Create(void *);
    extern void RosterRow_Create(void *);
    extern void RosterRowList_Create(void *);
    typedef struct {
        char unk0[0x4C];
    } Item;
    typedef struct {
        void *vtable;
        char pad4[0x2B94];
        Item a[500];
        char padC008[0xC];
        s32 step;
        u8 unkC018;
        u8 unkC019;
        s32 unkC01C;
        char padC020[0xFA4];
        Item b[500];
        char rowList[0xA1A0];
        char unk205D4[0x18];
        char unk205EC[0xC];
        s32 unk205F8[4];
        char offerDialogs[8];
        s32 unk20610[4];
    } Obj;
    Item *p;
    Item *q;
    Obj *obj = (Obj *)arg0;
    SeasonScreen_Create(obj);
    obj->vtable = ((char *)lbl_1_data_157FC0);
    p = obj->a;
    do {
        RosterRow_Create(p);
        p++;
    } while (p < &obj->a[500]);
    obj->step = -1;
    obj->unkC018 = 0;
    obj->unkC019 = 0;
    obj->unkC01C = 0;
    q = obj->b;
    do {
        RosterRow_Create(q);
        q++;
    } while (q < &obj->b[500]);
    RosterRowList_Create(obj->rowList);
    obj->unk205F8[0] = 0;
    obj->unk205F8[1] = 0;
    obj->unk205F8[2] = 0;
    obj->unk205F8[3] = 0;
    obj->unk20610[0] = 0;
    obj->unk20610[1] = 0;
    obj->unk20610[2] = 0;
    obj->unk20610[3] = 0;
    memset(obj->unk205D4, 0, 0x18);
    memset(obj->unk205EC, 0, 0xC);
    memset(obj->offerDialogs, 0, 8);
    return obj;
}

/* Cleans up the free agent list when closing the screen. */
void *FreeAgentMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        RosterRowList_Destroy((u8 *)arg0 + 0x16434, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline on
#pragma cplusplus  on
class A64D120 {
public:
    virtual ~A64D120();
};
typedef struct S64D120 {
    u8 pad[0x205D4];
    A64D120 *a[6];
    A64D120 *b[3];
    A64D120 *c;
    A64D120 *d;
    A64D120 *e;
    u8 pad2[0xC];
    A64D120 *h;
    A64D120 *f;
    A64D120 *g;
} S64D120;
/* Clears the controls and pictures from the free agent signings screen. */
extern "C" void FreeAgentMenu_Release(S64D120 *self) {
    s32 i;

    ((s32 (*)(s32))fn_1_E4D1C)((s32)(self));
    for (i = 0; i < 6; i++) {
        if (self->a[i] != 0) {
            delete self->a[i];
            self->a[i] = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        if (self->b[i] != 0) {
            delete self->b[i];
            self->b[i] = 0;
        }
    }
    if (self->c != 0) {
        delete self->c;
        self->c = 0;
    }
    if (self->d != 0) {
        delete self->d;
        self->d = 0;
    }
    if (self->e != 0) {
        delete self->e;
        self->e = 0;
    }
    if (self->f != 0) {
        delete self->f;
        self->f = 0;
    }
    if (self->g != 0) {
        delete self->g;
        self->g = 0;
    }
    if (self->h != 0) {
        delete self->h;
        self->h = 0;
    }
}
#pragma cplusplus reset
#pragma dont_inline reset


/* Starts entering the signing screen with the cursor hidden. */
void FreeAgentMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(struct VObj64C **)(arg0 + 0x20614))->vf10(0);
}

void FreeAgentMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    if (PlayerSearch_GetChosenPlayer(SeasonTradeState_GetSearch()) == 0) {
        (*(struct VObj64C **)(arg0 + 0x20614))->vf10(1);
    }
}

u16 PlayerSearch_GetChosenPlayer(u8 *arg0) {
    return *(u16 *)(arg0 + 0xAF0);
}

/* Starts the signing screen’s exit and hides the selection frame. */
void FreeAgentMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(struct VObj64C **)(arg0 + 0x20614))->vf10(0);
}

extern const s32 lbl_1_rodata_3FE48[];
/* Loads the resources for the free agent signings screen. */
void FreeAgentMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3FE48), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Sets up the free agent signings screen. */
void FreeAgentMenu_Build(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    u32 v;
    SeasonScreen_Build(arg0);
    SeasonLayout_GetPicturePosition(pos, 0x2A0, lbl_1_data_157F6C);
    v = lbl_1_data_157F68;
    Screen_AddTitleAt(arg0, pos[0], pos[1], 0x2A0, v);
    FreeAgentMenu_BuildSigningControls(arg0);
    FreeAgentMenu_BuildRosterTabs(arg0);
}

#pragma cplusplus on
struct Ptmf64D4E8 {
    char pad[0xC008];
    void (Ptmf64D4E8::*pmf)();
};
/* Updates the free agent signings screen as it runs. */
extern "C" void FreeAgentMenu_Update(Ptmf64D4E8 *self) {
    Screen_Update(self);
    (self->*(self->pmf))();
}
#pragma cplusplus reset

#pragma dont_inline on
u8 *FreeAgentMenu_FindHighlightedOfferRow(u8 *);
extern void MessageWindow_SetText(void *, void *, s32);
extern void MessageWindow_Open(void *, s32, s32);
#pragma optimize_for_size on
/* Selects the current signing screen step. */
void FreeAgentMenu_SetStep(u8 *self, s32 idx) {
    Unk556F1C_Table tbl;
    Unk556F1C_Entry sel;
    *(s32 *)(self + 0xC014) = idx;
    tbl = (*(Unk556F1C_Table *)lbl_1_rodata_3FE68);
    sel = tbl.e[*(s32 *)(self + 0xC014)];
    FreeAgentMenu_InstallStepMethod(self, &sel);
}
#pragma optimize_for_size reset
#pragma dont_inline reset

/* Installs the active signing screen behavior. */
void FreeAgentMenu_InstallStepMethod(void *__restrict self, void *__restrict src) {
    s32 *d = (s32 *)((u8 *)self + 0xC008);
    d[0] = ((s32 *)src)[0];
    d[1] = ((s32 *)src)[1];
    d[2] = ((s32 *)src)[2];
}
#pragma cplusplus on
extern "C" void FreeAgentMenu_SetSessionRowCount(u8 *arg0, s32 arg1);
extern "C" void FreeAgentMenu_SaveOriginalRosterRows(void *self, void *src);
extern "C" void FreeAgentMenu_RestoreSavedOfferRows(u8 *arg0);
extern "C" s32 Menu_IsButtonDisabled(...);
extern "C" void FreeAgentMenu_FinishSigning(u8 *arg0, s32 arg1);
extern "C" s32 TabbedScrollList_GetHeaderIndex(...);
extern "C" void FreeAgentMenu_MarkSigningCandidate(u8 *arg0);
extern "C" void FreeAgentMenu_OpenPlayerOfferPanel(void *self);
extern "C" s32 PlayerSearch_GetMode(void);
extern "C" s32 CandidateList_GetTabCount(void *);
extern "C" s32 RosterPanel_ShowNextPage(...);
extern "C" s32 CandidateList_PrevTab(...);
extern "C" s32 Input_IsPreviousTabPressed(...);
extern "C" s32 CandidateList_NextTab(...);
extern "C" s32 Input_IsNextTabPressed(...);
extern "C" void FreeAgentMenu_ShowHighlightedPlayer(u8 *self);
class V64D5CC { public: virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual s32 m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual s32 m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual s32 m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29(); virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39(); virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44(); virtual void m45(); virtual void m46(s32, s32); };
/* Lets the player browse free agents, open their cards and choose a player to sign. */
extern "C" void FreeAgentMenu_HandleSigningInput(u8 *self) {
    s32 r = (*(V64D5CC **)(self + 0x2061c))->m17();
    if (r == 4 || r == 2) {
        self[0xc01a] = 1;
        FreeAgentMenu_ShowHighlightedPlayer(self);
    } else if (r == 1) {
        self[0xc01a] = 0;
        FreeAgentMenu_ShowHighlightedPlayer(self);
    } else if ((*(V64D5CC **)(self + 0x2061c))->m23() == 0) {
        if (((s32 (*)(s32))Input_IsNextTabPressed)(0) != 0) {
            ((void (*)(void *))CandidateList_NextTab)(*(void **)(self + 0x2061c));
            FreeAgentMenu_ShowHighlightedPlayer(self);
        } else if (((s32 (*)(s32))Input_IsPreviousTabPressed)(0) != 0) {
            ((void (*)(void *))CandidateList_PrevTab)(*(void **)(self + 0x2061c));
            FreeAgentMenu_ShowHighlightedPlayer(self);
        } else if (Input_IsDeletePressed(0) != 0) {
            ((void (*)(void *))RosterPanel_ShowNextPage)(*(void **)(self + 0x20600));
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(self);
        } else if ((*(V64D5CC **)(self + 0x2061c))->m12() != 0) {
            if (CandidateList_GetTabCount(*(void **)(self + 0x2061c)) != 0) {
                if (Input_IsAcceptPressed(0) != 0) {
                    if (((s32 (*)(void *))PlayerSearch_GetMode)(SeasonTradeState_GetSearch()) == 2) {
                        FreeAgentMenu_OpenPlayerOfferPanel(self);
                        Sound_PlayEffect(Engine_GetSound(), 0x100e);
                    } else {
                        FreeAgentMenu_MarkSigningCandidate(self);
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    }
                } else if (Input_IsDataPressed(0) != 0) {
                    u8 *p = FreeAgentMenu_FindHighlightedOfferRow(self);
                    if (p != 0) {
                        PlayerCard_ShowById(self, *(u16 *)(p + 0xc));
                    }
                }
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            s32 x = ((s32 (*)(void *))TabbedScrollList_GetHeaderIndex)(*(void **)(self + 0x2061c));
            if (x == 0) {
                FreeAgentMenu_FinishSigning(self, 1);
            } else if (x == 1) {
                if (((s32 (*)(void *))Menu_IsButtonDisabled)(*(void **)(self + 0x205f0)) != 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                } else {
                    FreeAgentMenu_RestoreSavedOfferRows(self);
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                }
            } else if (x == 2) {
                if (((s32 (*)(void *))Menu_IsButtonDisabled)(*(void **)(self + 0x205f4)) != 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                } else {
                    FreeAgentMenu_SaveOriginalRosterRows(SeasonTradeState_Get(), self + 0x2b98);
                    FreeAgentMenu_SetSessionRowCount((u8 *)SeasonTradeState_Get(), *(s32 *)(self + 0xc020));
                    ((V64D5CC *)self)->m46(0x129, 0);
                    Screen_SetState(self, 7);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                }
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            if (((s32 (*)(void *))TabbedScrollList_GetHeaderIndex)(*(void **)(self + 0x2061c)) == 0) {
                FreeAgentMenu_FinishSigning(self, 0);
            }
        }
    }
}
#pragma cplusplus reset


/* Saves the original free agent rows for comparison. */
void FreeAgentMenu_SaveOriginalRosterRows(void *self, void *src) {
    memcpy((u8 *)self + 0xBCC, src, 0x9470);
}

/* Stores how many free agents are in the signing list. */
void FreeAgentMenu_SetSessionRowCount(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x134B0) = arg1;
}

extern s32 RosterRowList_GetCount();
extern s32 Window_IsMoving();
extern void CandidateList_SetCursorStill();
extern void FreeAgentMenu_SetStep();
/* Restores list input after the signing message stops moving. */
void FreeAgentMenu_FinishSigningMessage(u8 *arg0) {
    if (Window_IsMoving(*(void **)(arg0 + 0x20610)) == 0) {
        CandidateList_SetCursorStill(*(void **)(arg0 + 0x2061C), 0);
        FreeAgentMenu_SetStep(arg0, 0);
    }
}

#pragma cplusplus on
extern "C" s32 YesNoWindow_IsWaiting(s32);
extern "C" s32 YesNoWindow_ReadAnswer(s32);
extern "C" void CursorFrame_SetStill(s32, s32);
extern "C" void fn_1_81B80(void *);
extern "C" void fn_1_81B84(void *, void *);
extern "C" void RosterRowList_CursorEnd(void *result, void *vec);
extern "C" void RosterRowList_CursorBegin(void *result, u32 vec);
extern "C" void *WinterFreeAgents_Get(void);
extern "C" void WinterFreeAgents_AnswerOffers(void *);
extern "C" void FreeAgentMarket_LoadRows(void *, void *, void *);
extern "C" void SeasonTradeState_Close(void);
extern "C" void Screen_SetState(void *, int);
/* Confirms the staged offseason offers and continues to the next screen. */
extern "C" void FreeAgentMenu_ConfirmOffseasonOffers(u8 *arg0) {
    s32 i;
    s32 begin[2];
    s32 end[2];
    if (YesNoWindow_IsWaiting(*(s32 *)(arg0 + 0x20618)) == 0) {
        if (YesNoWindow_ReadAnswer(*(s32 *)(arg0 + 0x20618)) != 0) {
            fn_1_81B80(arg0 + 0x16434);
            for (i = 0; i < *(s32 *)(arg0 + 0x10000 - 0x3FE0); i++) {
                *(s32 *)(arg0 + i * 0x4C + 0x2BAC) = 0x2C;
                fn_1_81B84(arg0 + 0x16434, arg0 + 0x2B98 + i * 0x4C);
            }
            RosterRowList_CursorEnd(end, arg0 + 0x16434);
            RosterRowList_CursorBegin(begin, (u32)(arg0 + 0x16434));
            FreeAgentMarket_LoadRows(WinterFreeAgents_Get(), begin, end);
            WinterFreeAgents_AnswerOffers(WinterFreeAgents_Get());
            SeasonTradeState_Close();
            ((struct VObjC0 *)arg0)->vfC0((void *)0xED, 0);
            Screen_SetState(arg0, 7);
        } else {
            CursorFrame_SetStill(*(s32 *)(arg0 + 0x20614), 0);
            FreeAgentMenu_SetStep(arg0, 0);
        }
    }
}
#pragma cplusplus reset

extern struct VObj64C *OfferDialog_GetRoot(void *);
extern void SlideGroup_Reset(void);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
void RosterRowList_CursorSet(void *arg0, s32 arg1, s32 arg2);
void RosterRowList_CursorBegin(void *arg0, u32 arg1) {
    RosterRowList_CursorSet(arg0, 0, arg1);
}

void RosterRowList_CursorSet(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

#pragma dont_inline on
void RosterRowList_CursorEnd(void *arg0, void *arg1) {
    RosterRowList_CursorSet(arg0, RosterRowList_GetCount(arg1), (s32)arg1);
}

/* Slides the offer panel into or out of the signing screen. */
void FreeAgentMenu_StartContractPanelSlide(u8 *arg0) {
    s32 mode = 1;
    if (arg0[0x10000 - 0x3FE7] != 0) {
        mode = 2;
    }
    Screen_GetTransitions(arg0);
    SlideGroup_Reset();
    SlideGroup_Add(Screen_GetTransitions(arg0), OfferDialog_GetRoot(((void **)(arg0 + 0x20608))[arg0[0x10000 - 0x3FE8]]));
    SlideGroup_StartAll(Screen_GetTransitions(arg0), mode, 1, 1, 5);
    FreeAgentMenu_SetStep(arg0, 4);
    OfferDialog_GetRoot(((void **)(arg0 + 0x20608))[arg0[0x10000 - 0x3FE8]])->vf10(1);
}

extern struct VObj64C *OfferDialog_GetRoot(void *);
extern void OfferDialog_StartInput(void *);
extern void FreeAgentMenu_SetStep(u8 *, s32);
typedef struct { u8 unk0[0x4C]; } Entry64DCA0;
typedef struct { u8 pad0[0x2B98]; Entry64DCA0 entries[1]; } Menu64DCA0;
/* Returns input to the correct part of the screen when the offer panel stops. */
void FreeAgentMenu_FinishContractPanelSlide(u8 *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
        if (arg0[0x10000 - 0x3FE7] != 0) {
            OfferDialog_GetRoot(((void **)(arg0 + 0x20608))[arg0[0x10000 - 0x3FE8]])->vf10(0);
            CandidateList_SetCursorStill(*(void **)(arg0 + 0x2061C), 0);
            arg0[0x10000 - 0x3FE7] = 0;
            FreeAgentMenu_SetStep(arg0, 0);
        } else {
            OfferDialog_StartInput(((void **)(arg0 + 0x20608))[arg0[0x10000 - 0x3FE8]]);
            arg0[0x10000 - 0x3FE7] = 1;
            FreeAgentMenu_SetStep(arg0, 5);
        }
    }
}

extern s32 OfferDialog_GetChoice(void *);
extern s32 OfferDialog_GetSalary(void *);
extern s32 OfferDialog_GetYears(void *);
extern void RosterRow_SetOfferingTeam(u8 *, void *, s32);
extern void CandidateList_SetSelectedChecked(void *, s32);
extern void FreeAgentMenu_RefreshResetButton(u8 *);
extern void FreeAgentMenu_ShowHighlightedPlayer(u8 *);
/* Records the offer panel response on the highlighted player. */
void FreeAgentMenu_ApplyOfferChoice(u8 *arg0) {
    s32 i = CandidateList_GetSelectedIndex(*(void **)(arg0 + 0x2061C));
    s32 result = OfferDialog_GetChoice(((void **)(arg0 + 0x20608))[arg0[0x10000 - 0x3FE8]]);
    u8 *ent = (u8 *)&((Menu64DCA0 *)arg0)->entries[i];

    if (result == 2) {
        *(s32 *)(ent + 4) = OfferDialog_GetSalary(((void **)(arg0 + 0x20608))[arg0[0x10000 - 0x3FE8]]);
        *(s32 *)(ent + 8) = OfferDialog_GetYears(((void **)(arg0 + 0x20608))[arg0[0x10000 - 0x3FE8]]);
        RosterRow_SetOfferingTeam(ent, Season_GetUserTeam(), 1);
        CandidateList_SetSelectedChecked(*(void **)(arg0 + 0x2061C), 1);
    } else if (result == 3) {
        RosterRow_SetOfferingTeam(ent, Season_GetUserTeam(), 0);
        CandidateList_SetSelectedChecked(*(void **)(arg0 + 0x2061C), 0);
    }
    if (result != 0) {
        FreeAgentMenu_RefreshResetButton(arg0);
        FreeAgentMenu_ShowHighlightedPlayer(arg0);
        FreeAgentMenu_SetStep(arg0, 3);
    }
}

extern s32 PlayerSearch_GetMode(void);
extern void FreeAgentMenu_ApplyInSeasonSignings(void *);
extern void SeasonTradeState_Close(void);
extern void YesNoWindow_Open(void *, s32, s32);
void FreeAgentMenu_FinishSigning(u8 *arg0, s32 arg1) {
    SeasonTradeState_GetSearch();
    if (PlayerSearch_GetMode() == 2) {
        CursorFrame_SetStill(*(s32 *)(arg0 + 0x20614), 1);
        YesNoWindow_Open(*(void **)(arg0 + 0x20618), 1, 1);
        FreeAgentMenu_SetStep(arg0, 1);
    } else {
        if (arg1 != 0) {
            FreeAgentMenu_ApplyInSeasonSignings(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
        SeasonTradeState_GetSearch();
        if (PlayerSearch_GetMode() == 3) {
            SeasonTradeState_Close();
        }
        ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
}

/* Opens the offer form appropriate to a batter or pitcher. */
void FreeAgentMenu_OpenPlayerOfferPanel(void *self) {
    u8 *ent;
    u8 *arg0 = (u8 *)self;
    u8 flag;
    ent = arg0 + 0x2B98 + CandidateList_GetSelectedIndex(*(void **)(arg0 + 0x2061C)) * 0x4C;
    PlayerTable_GetById(((u16 *)ent)[6]);
    flag = (PackedPlayer_GetMainPosition() != 1);
    *(u8 *)(arg0 + 0x10000 - 0x3FE8) = flag;
    OfferDialog_ShowPlayer(((void **)(arg0 + 0x20608))[flag], ent);
    FreeAgentMenu_SetStep(arg0, 3);
    CandidateList_SetCursorStill(*(void **)(arg0 + 0x2061C), 1);
}

/* Marks a signing candidate if the club has roster space. */
void FreeAgentMenu_MarkSigningCandidate(u8 *arg0) {
    void *p = Season_GetUserTeam();
    s32 i = Roster_GetTeamSize(p, 0x2C);
    u8 *q = arg0;
    s32 n = *(s32 *)(arg0 + 0x10000 - 0x3FE0);
    s32 k;
    for (k = 0; k < n; k++) {
        if (*(s32 *)(q + 0x2BAC) != 0x2C) {
            i++;
        }
        q += 0x4C;
    }
    if (i >= 0x2C) {
        void *r = Text_GetSeasonText(0x17, 1);
        MessageWindow_SetText(*(void **)(arg0 + 0x20610), r, 1);
        MessageWindow_Open(*(void **)(arg0 + 0x20610), 1, 1);
        FreeAgentMenu_SetStep(arg0, 2);
        CandidateList_SetCursorStill(*(void **)(arg0 + 0x2061C), 1);
    } else {
        u8 *e = FreeAgentMenu_FindHighlightedOfferRow(arg0);
        if (e != 0) {
            *(s32 *)(e + 0x14) = 0;
        }
        FreeAgentMenu_RefreshTotals(arg0);
        FreeAgentMenu_SetStep(arg0, 0);
    }
}

/* Moves each marked free agent onto the user’s roster. */
void FreeAgentMenu_ApplyInSeasonSignings(void *self) {
    u8 *base;
    u16 x;
    void *p;
    s32 i;
    u16 id;
    u8 *arg0 = (u8 *)self;
    p = Season_GetUserTeam();
    base = arg0 + 0x10000;
    for (i = 0; i < *(s32 *)(base - 0x3FE0); i++) {
        if (*(s32 *)(arg0 + 0x2BAC) != 0x2C) {
            id = Roster_FindPlayer((void *)0x20, *(u16 *)(arg0 + 0x2BA4));
            x = Roster_GetTeamSize(p, 0x2C);
            Trade_SwapPlayers(Roster_GetManager(), p, x, 0x20, id, 0);
        }
        arg0 += 0x4C;
    }
}
#pragma dont_inline on
#pragma cplusplus  on
class A64E0DC {
public:
    virtual void v0();
    virtual void v1();
    virtual s32 v2(void *p);
};
class B64E0DC {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59(u16 a);
    virtual void v60();
    virtual void v61(s32 a, s32 b, void *c);
};
extern "C" void *PlayerTable_GetById(u32);
extern "C" A64E0DC *Season_GetMode(void);
extern "C" void PlayerCard_SetFilled(void *, s32);
extern "C" void SeasonPlayerCard_ShowById(void *, u16);
extern "C" void SeasonPlayerCard_SetFrameStill(void *, s32);
extern "C" s32 CandidateList_GetTabCount(void *);
extern "C" s32 RosterRow_IsOfferingTeam(void *, void *);
extern "C" void *RosterRow_CountOfferingTeams(void *);
extern "C" void *Player_GetTeam(void *);
extern "C" void *Season_GetUserTeam(void);
extern "C" u8 *FreeAgentMenu_FindHighlightedOfferRow(u8 *);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
extern "C" void FreeAgentMenu_ShowHighlightedPlayer(u8 *self) {
    s32 i;

    if (self[0x10000 - 0x3FE6] != 0 || CandidateList_GetTabCount(*(void **)(self + 0x20000 + 0x61C)) == 0) {
        for (i = 0; i < 6; i++) {
            NumberText_SetSymbol(*(void **)(self + i * 4 + 0x20000 + 0x5D4), 12);
        }
        PlayerCard_SetFilled(*(void **)(self + 0x20000 + 0x604), 0);
        SeasonPlayerCard_SetFrameStill(*(void **)(self + 0x20000 + 0x604), 1);
    } else {
        u8 *e = FreeAgentMenu_FindHighlightedOfferRow(self);
        u16 id;
        void *p;

        if (e != 0) {
            id = *(u16 *)(e + 0xC);
            Player_GetTeam((void *)id);
            p = PlayerTable_GetById(id);
            NumberText_SetValue(*(void **)(self + 0x20000 + 0x5D4), Season_GetMode()->v2(p), 1, 0);
            ((B64E0DC *)self)->v59(id);
            if (RosterRow_IsOfferingTeam(e, Season_GetUserTeam()) != 0) {
                ((B64E0DC *)self)->v61(*(s32 *)(e + 4), *(s32 *)(e + 8), RosterRow_CountOfferingTeams(e));
            } else {
                ((B64E0DC *)self)->v61(-1, -1, RosterRow_CountOfferingTeams(e));
            }
            SeasonPlayerCard_ShowById(*(void **)(self + 0x20000 + 0x604), id);
            PlayerCard_SetFilled(*(void **)(self + 0x20000 + 0x604), 1);
            SeasonPlayerCard_SetFrameStill(*(void **)(self + 0x20000 + 0x604), 0);
        }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset


extern s32 CandidateList_GetSelectedIndex(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetSymbol(void *, s32);
void FreeAgentMenu_SetContractNumbers(void *, s32, s32);
void FreeAgentMenu_ShowContract(u8 *arg0) {
    s32 i = CandidateList_GetSelectedIndex(*(void **)(arg0 + 0x2061C));
    FreeAgentMenu_SetContractNumbers(arg0, *(s32 *)(arg0 + 0xC7F4 + i * 4), *(s32 *)(arg0 + 0xC024 + i * 4));
}

void FreeAgentMenu_SetContractNumbers(void *arg0, s32 arg1, s32 arg2) {
    NumberText_SetValue(*(void **)((u8 *)arg0 + 0x205D8), arg1, 1, 0);
    NumberText_SetValue(*(void **)((u8 *)arg0 + 0x205DC), arg2, 1, 0);
}

void FreeAgentMenu_ShowOffer(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 == -1) {
        NumberText_SetSymbol(*(void **)((u8 *)arg0 + 0x205E0), 0xC);
    } else {
        NumberText_SetValue(*(void **)((u8 *)arg0 + 0x205E0), arg1, 1, 0);
    }
    if (arg2 == -1) {
        NumberText_SetSymbol(*(void **)((u8 *)arg0 + 0x205E4), 0xC);
    } else {
        NumberText_SetValue(*(void **)((u8 *)arg0 + 0x205E4), arg2, 1, 0);
    }
    if (arg3 == -1) {
        NumberText_SetSymbol(*(void **)((u8 *)arg0 + 0x205E8), 0xC);
    } else {
        NumberText_SetValue(*(void **)((u8 *)arg0 + 0x205E8), arg3, 1, 0);
    }
}

#pragma function_align 4
/* Enables reset when any staged offer differs from the saved selection. */
void FreeAgentMenu_RefreshResetButton(u8 *arg0) {
    s32 same = 1;
    s32 i;
    FreeAgentMenu_CopySavedOfferRows(SeasonTradeState_Get(), arg0 + 0x10000 - 0x303C);
    for (i = 0; i < *(s32 *)(arg0 + 0xC020); i++) {
        if (*(s32 *)(arg0 + i * 0x4C + 0xCFD8) != *(s32 *)(arg0 + i * 0x4C + 0x2BAC)
            || *(u32 *)(arg0 + i * 0x4C + 0xCFDC) != *(u32 *)(arg0 + i * 0x4C + 0x2BB0)) {
            same = 0;
        }
    }
    Menu_SetButtonDisabled(*(void **)(arg0 + 0x205F0), same);
}
#pragma function_align reset
/* Copies the staged offer rows into the display’s working area. */
void FreeAgentMenu_CopySavedOfferRows(void *self, void *dst) {
    memcpy(dst, (u8 *)self + 0xA03C, 0x9470);
}

#pragma use_lmw_stmw on
/* Restores the saved free agent choices and refreshes totals. */
void FreeAgentMenu_RestoreSavedOfferRows(u8 *arg0) {
    u8 *q;
    u8 *p;
    s32 i;
    FreeAgentMenu_CopySavedOfferRows(SeasonTradeState_Get(), arg0 + 0x10000 - 0x303C);
    p = arg0 + 0x2B98;
    q = arg0 + 0x10000 - 0x303C;
    for (i = 0; i < *(s32 *)(arg0 + 0x10000 - 0x3FE0); i++) {
        RosterRow_Copy(p, q);
        q += 0x4C;
        p += 0x4C;
    }
    FreeAgentMenu_RefreshTotals(arg0);
    Menu_SetButtonDisabled(*(void **)(arg0 + 0x20000 + 0x5F0), 1);
}
#pragma use_lmw_stmw reset
extern u16 CandidateList_GetSelectedId(void *);
/* Finds the working record for the highlighted free agent. */
u8 *FreeAgentMenu_FindHighlightedOfferRow(u8 *arg0) {
    u16 id = CandidateList_GetSelectedId(*(void **)(arg0 + 0x2061C));
    s32 i;
    for (i = 0; i < *(s32 *)(arg0 + 0xC020); i++) {
        if (id == *(u16 *)(arg0 + i * 0x4C + 0x2BA4)) {
            return arg0 + i * 0x4C + 0x2B98;
        }
    }
    return 0;
}
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" void CandidateList_Clear(void *);
extern "C" void *CandidateList_AddPlayer(void *, u16, s32);
extern "C" void *Season_GetUserTeam(void);
extern "C" s32 RosterRow_IsOfferingTeam(void *, void *);
extern "C" void CandidateList_CheckRow(void *, s32, s32);
extern "C" void *CandidateList_UpdateRowCount(void *);
extern "C" s32 Roster_GetTeamSize(void *, s32);
extern "C" u16 fn_1_107A00(s32, s32, s32);
extern "C" u32 PlayerTable_GetMainPosition(u16);
extern "C" void RosterPanel_SetCellValue(void *, s32, s32, s32);
extern "C" s32 fn_1_6464F8(void *, u8);
extern "C" s32 Finance_CalcPayroll(void);
extern "C" void *Season_GetCalendar(void);
extern "C" void *Season_GetLastSeasonIndex(void *);
extern "C" s32 Finance_GetTaxLimit(void *);
extern "C" s32 Finance_GetMoney(void);
extern "C" void FreeAgentMenu_ShowHighlightedPlayer(u8 *self);
extern "C" void FreeAgentMenu_RefreshResetButton(u8 *arg0);
extern "C" void Menu_SetButtonDisabled(void *, int);
struct E64E5E8 { u8 pad0[0xC]; u16 id; u8 padE[6]; s32 kind; u8 pad18[0x4C - 0x18]; };
struct S64E5E8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual s32 count(s32 n, u16 *ids);
    u8 pad4[0x2B98 - 4];
    E64E5E8 list[1];
};
#define S8(off) (*(void **)((u8 *)self + off))
/* Works out again what the free agent screen says of the user's team: players by position, payroll and money. */
extern "C" void FreeAgentMenu_RefreshTotals(void *self_) {
#define self ((S64E5E8 *)self_)
    s32 n = 0;
    s32 m = 0;
    u16 ids[44];


    CandidateList_Clear(S8(0x2061C));
    for (s32 i = 0; i < *(s32 *)((u8 *)self + 0xC020); i++) {
        u16 id = self->list[i].id;
        if (self->list[i].kind != 0x2C) {
            ids[n] = id;
            n++;
        } else {
            if (RosterRow_IsOfferingTeam(&self->list[i], ((void *(*)(void *))Season_GetUserTeam)(CandidateList_AddPlayer(S8(0x2061C), id, 0x2C))) != 0) {
            CandidateList_CheckRow(S8(0x2061C), i, 1);
            }
            m++;
        }
    }
    {
        void *x;
        s32 j;
        s32 k;
        s32 c;
        s32 i2;
        s32 cnt;
        x = ((void *(*)(void *))Season_GetUserTeam)(CandidateList_UpdateRowCount(S8(0x2061C)));
        cnt = Roster_GetTeamSize(x, 0x2C);
        for (k = 0; k < 9; k++) {
            c = 0;
            for (j = 0; j < cnt; j++) {
                if ((u8)(k + 1) == (u8)PlayerTable_GetMainPosition(fn_1_107A00((s32)x, j, 0x2C))) {
                    c++;
                }
            }
            for (i2 = 0; i2 < n; i2++) {
                if ((u8)(k + 1) == (u8)PlayerTable_GetMainPosition(ids[i2])) {
                    c++;
                }
            }
            RosterPanel_SetCellValue(S8(0x20600), 0, k, c);
        }
        RosterPanel_SetCellValue(S8(0x20600), 0, 9, cnt + n);
    }
    {
        s32 k;
        for (k = 0; k < 9; k++) {
            RosterPanel_SetCellValue(S8(0x20600), 1, k, fn_1_6464F8(S8(0x2061C), k + 1));
        }
        RosterPanel_SetCellValue(S8(0x20600), 1, 9, m);
    }
    {
        s32 t = self->count(n, ids);
        RosterPanel_SetCellValue(S8(0x20600), 2, 0, t + Finance_CalcPayroll());
    }
    RosterPanel_SetCellValue(S8(0x20600), 2, 1, Finance_GetTaxLimit(Season_GetLastSeasonIndex(Season_GetCalendar())));
    RosterPanel_SetCellValue(S8(0x20600), 2, 2, Finance_GetMoney());
    FreeAgentMenu_ShowHighlightedPlayer((u8 *)self);
    FreeAgentMenu_RefreshResetButton((u8 *)self);
    {
        s32 c = *(s32 *)((u8 *)self + 0xC020);
        if (c != 0 && c != n) {
            Menu_SetButtonDisabled(S8(0x205F4), c == 0);
        }
    }
}
#undef S8
#undef self
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset


extern u16 Contract_GetNextSalary(u16);
/* Adds up the proposed salaries for a group of players. */
s32 FreeAgentMenu_SumNextSalaries(void *arg0, s32 n, u16 *ids) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        sum += Contract_GetNextSalary(ids[i]);
    }
    return sum;
}
#pragma cplusplus on
struct R64E { f32 x, y, z, w; } __attribute__((aligned(16)));
class A64E { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void setR(R64E *r); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void setW(f32 v); virtual void setH(f32 v); };
static u32 a64E[2] = {0x400003DC, 0x40000060};
u32 lbl_1_data_157F70[2] = {0x4000068C, 0x40000828};
u32 lbl_1_data_157F78[3] = {0x40000094, 0x40000098, 0x4000009C};
static u32 d64Ev[2] = {0x40000094, 0x40000098};
u32 lbl_1_data_157F90 = 0x40000070;
u32 lbl_1_data_157F94 = 0x40000068;
u32 lbl_1_data_157F98 = 0x40000064;
u32 lbl_1_data_157FA0[6] = {0x4000007C, 0x40000080, 0x40000084, 0x40000088, 0x4000008C, 0x40000090};
u32 lbl_1_data_157FB8 = 0x4000006C;
extern "C" {
void *Screen_CreatePanel(void *, s32); void *CandidateList_New(void *, void *, s32); void Window_AddTextArray(void *, void *, s32, s32, s32, s32);
void *RosterPanel_New(void *); void RosterPanel_SetMode(void *, s32); void *SeasonPlayerCard_New(void *, void *, s32, s32, s32); void *PlayerCard_GetNode(void *);
void *NumberText_Create(void *, s32, s32); void NumberText_SetAlign(void *, s32); void NumberText_SetColor(void *, s32); void *OfferDialog_New(void *, void *, s32, s32);
s32 Rect_GetWidth(void *); void *MessageWindow_New(void *, s32, s32);
}
#define O(off) (*(void **)(p + 0x20000 + (off)))
#define OI(off) (*(void **)(p + i * 4 + 0x20000 + (off)))
#define RECT(r, id) SeasonLayout_GetPicturePosition(&r, 0x2A0, id)
#define SEL(x) Pane_SetRoot(x, 0)
#define GET(n) Screen_GetLayer(self, n)
#pragma dont_inline on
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
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void SeasonSigningMenu_Build(void *arg0);
extern "C" void* SeasonSigningMenu_Destroy(void* arg0, int arg1);
extern "C" void SeasonSigningMenu_LoadFreeAgentRoster(u8 *arg0);
extern "C" s32 SeasonSigningMenu_SumCurrentSalaries(void *arg0, s32 n, u16 *ids);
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
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void FreeAgentMenu_LoadFreeAgentRoster(u8 *arg0);
extern "C" void SeasonSigningMenu_ShowContract(void *arg0, u32 arg1);
extern "C" void SeasonSigningMenu_ShowOffer(void *arg0);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_3FE20[4] = { 2372, 1671, 3037, 0 };
__declspec(section ".rodata") void *lbl_1_rodata_3FE30[6] = {
    0, (void *)-1, (void *)RosterEventReviewMenu_HandleReviewInput, 0, (void *)-1, (void
    *)RosterEventReviewMenu_FinishTeamChange
};
const s32 lbl_1_rodata_3FE48[8] = { 672, 2273, 4020, 1671, 3037, 308, 1673, 0 };
void *const  lbl_1_rodata_3FE68[18] = {
    0, (void *)0xffffffff, (void *)FreeAgentMenu_HandleSigningInput, 0, (void *)0xffffffff,
    (void *)FreeAgentMenu_ConfirmOffseasonOffers, 0, (void *)0xffffffff, (void *)FreeAgentMenu_FinishSigningMessage,
    0, (void *)0xffffffff, (void *)FreeAgentMenu_StartContractPanelSlide, 0, (void *)0xffffffff,
    (void *)FreeAgentMenu_FinishContractPanelSlide, 0, (void *)0xffffffff, (void *)FreeAgentMenu_ApplyOfferChoice
};

/* Creates the signing list, contract panels, figures and confirmation controls. */
extern "C" void FreeAgentMenu_BuildSigningControls(void *self) {
    u8 *p = (u8 *)self;
    s32 i;
    R64E r0, r1, r2, r3, r4, r5, r6, r7;
    for (i = 0; i < 3; i++) {
        OI(0x5EC) = SeasonButton_New(GET(0xC), i);
        SEL(OI(0x5EC));
        RECT(r0, lbl_1_data_157F78[i]);
        Pane_SetPos(OI(0x5EC), &r0);
    }
    O(0x61C) = CandidateList_New(self, GET(9), 0);
    RECT(r1, lbl_1_data_157F90);
    (*(A64E **)(p + 0x2061C))->setR(&r1);
    O(0x5F8) = Screen_CreatePanel(GET(9), 1);
    SEL(O(0x5F8));
    RECT(r2, 0x40000074);
    Pane_SetPos(O(0x5F8), &r2);
    SeasonLayout_GetIntegerBounds(&r3, 0x2A0, 0x40000074, 0x40000078);
    (*(A64E **)(p + 0x205F8))->setW((f32)Rect_GetWidth(&r3));
    SeasonLayout_GetIntegerBounds(&r4, 0x2A0, 0x40000074, 0x40000078);
    (*(A64E **)(p + 0x205F8))->setH((f32)Rect_GetHeight(&r4));
    O(0x5FC) = ((void *(*)(void *))Window_New)(GET(9));
    SEL(O(0x5FC));
    ((void (*)(void *, s32, void *, s32, s32, s32))Window_AddTextArray)(O(0x5FC), 0x2A0, lbl_1_data_157F70, 2, 0, 0);
    O(0x600) = RosterPanel_New(GET(9));
    SEL(O(0x600));
    RECT(r5, lbl_1_data_157F94);
    Pane_SetPos(O(0x600), &r5);
    RosterPanel_SetMode(O(0x600), 0);
    O(0x604) = SeasonPlayerCard_New(self, GET(9), 1, 0, 0);
    SEL(PlayerCard_GetNode(O(0x604)));
    RECT(r6, lbl_1_data_157F98);
    Pane_SetPos(PlayerCard_GetNode(O(0x604)), &r6);
    for (i = 0; i < 6; i++) {
        OI(0x5D4) = NumberText_Create(GET(9), 0, 0x10);
        SEL(OI(0x5D4));
        NumberText_SetAlign(OI(0x5D4), 1);
        NumberText_SetColor(OI(0x5D4), 3);
        NumberText_SetValue(OI(0x5D4), i, 1, 0);
        RECT(r7, lbl_1_data_157FA0[i]);
        Pane_SetPos(OI(0x5D4), &r7);
    }
    O(0x614) = CursorFrame_New(GET(9), 0);
    SEL(O(0x614));
    CursorFrame_SetSize(O(0x614), Math_GetRectWidth(*(const Rect64B87C *)&Pane_CalcTreeLocalRect(O(0x5EC))), Math_GetRectHeight(*(const Rect64B87C *)&Pane_CalcTreeLocalRect(O(0x5EC))));
    for (i = 0; i < 2; i++) {
        OI(0x608) = OfferDialog_New(self, GET(9), i != 0, 1);
        ((void (*)(void *, const R64E &))Pane_SetPos)(OfferDialog_GetRoot(OI(0x608)), ((R64E (*)(s32, u32))SeasonLayout_GetPicturePosition)(0x2A0, lbl_1_data_157FB8));
        OfferDialog_GetRoot(OI(0x608))->vf10(0);
    }
    O(0x618) = (void *)YesNoWindow_Add(GET(0xD), 1, 5, 0, 0);
    fn_1_4C488((s32)O(0x618), 0);
    YesNoWindow_SetText((s32)O(0x618), Text_GetSeasonText(0x17, 0), 1, 0, 0x19);
    O(0x610) = MessageWindow_New(GET(0xD), 1, 5);
    SEL(O(0x610));
}
#pragma dont_inline reset
#pragma cplusplus reset


extern void WinterFreeAgents_New(void);
extern void fn_1_5F14D4(void);
extern void FreeAgentMarket_ListRows(void *, void *);
extern void RosterSort_SortRows(void *, s32);
void FreeAgentMenu_SaveStagedOfferRows(void *self, void *src);
#pragma use_lmw_stmw on
void FreeAgentMenu_LoadFreeAgentRoster(u8 *arg0) {
    s32 n;
    s32 i;
    if (SeasonTradeState_Get() == 0) {
        WinterFreeAgents_New();
        WinterFreeAgents_Get();
        fn_1_5F14D4();
        FreeAgentMarket_ListRows(WinterFreeAgents_Get(), arg0 + 0x16434);
        n = RosterRowList_GetCount((int *)(arg0 + 0x16434));
        RosterSort_SortRows(arg0 + 0x16434, n);
        for (i = 0; i < n; i++) {
            RosterRow_Copy(arg0 + 0x2B98 + i * 0x4C, ((void *(*)(void *, s32))RosterRowList_GetRow)(arg0 + 0x16434, i));
            *(s32 *)(arg0 + i * 0x4C + 0x2BAC) = 0x2C;
        }
        SeasonTradeState_Open();
        SearchSession_SetMode(SeasonTradeState_GetSearch(), 2);
        FreeAgentMenu_SaveOriginalRosterRows(SeasonTradeState_Get(), arg0 + 0x2B98);
        FreeAgentMenu_SaveStagedOfferRows(SeasonTradeState_Get(), arg0 + 0x2B98);
        FreeAgentMenu_SetSessionRowCount(SeasonTradeState_Get(), n);
    }
}
#pragma use_lmw_stmw reset

/* Stores the offer list for reopening the signing screen. */
void FreeAgentMenu_SaveStagedOfferRows(void *self, void *src) {
    memcpy((u8 *)self + 0xA03C, src, 0x9470);
}
#pragma dont_inline on
#pragma cplusplus  on
class A64EF10 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
};
extern "C" void *SeasonTradeState_Get(void);
extern "C" u8 *SeasonTradeState_GetSearch(void);
extern "C" void FreeAgentMenu_CopyOriginalRosterRows(void *, void *);
extern "C" s32 FreeAgentMenu_GetSessionRowCount(u8 *);
extern "C" u16 PlayerSearch_GetChosenPlayer(u8 *);
extern "C" void TabbedScrollList_InitHeaderByIds(s32, s32, s32, void *, s32, s32, s32);
extern "C" void FreeAgentMenu_RefreshTotals(void *);
extern "C" void FreeAgentMenu_CopySavedOfferRows(void *, void *);
extern "C" s32 PlayerSearch_GetMode(void);
extern "C" void ScrollList_SetIndex(s32, s32, s32, s32);
extern "C" void FreeAgentMenu_ShowHighlightedPlayer(u8 *);
extern "C" void FreeAgentMenu_SetStep(u8 *, s32);
extern "C" u8 lbl_1_data_157F88[];
/* Sets up the signing list tabs and loads the roster rows. */
void FreeAgentMenu_BuildRosterTabs(void * self_) {
    u8 * self = (u8 *)self_;
    s32 count;
    s32 i;
    u16 v;

    ((A64EF10 *)self)->v58();
    FreeAgentMenu_CopyOriginalRosterRows(SeasonTradeState_Get(), self + 0x2B98);
    *(s32 *)(self + 0x10000 - 0x3FE0) = FreeAgentMenu_GetSessionRowCount((u8 *)SeasonTradeState_Get());
    v = PlayerSearch_GetChosenPlayer(SeasonTradeState_GetSearch());
    TabbedScrollList_InitHeaderByIds(*(s32 *)(self + 0x20000 + 0x61C), *(s32 *)(self + 0x20000 + 0x614), 0x2A0, lbl_1_data_157F88, 3, 0, v != 0);
    FreeAgentMenu_RefreshTotals(self);
    count = 0;
    FreeAgentMenu_CopySavedOfferRows(SeasonTradeState_Get(), self + 0x10000 - 0x303C);
    for (i = 0; i < *(s32 *)(self + 0x10000 - 0x3FE0); i++) {
        *(s32 *)(self + i * 4 + 0x10000 - 0x3FDC) = *(s32 *)(self + i * 0x4C + 0x10000 - 0x3034);
        *(s32 *)(self + i * 4 + 0x10000 - 0x380C) = *(s32 *)(self + i * 0x4C + 0x10000 - 0x3038);
        if (((s32 (*)(void *))PlayerSearch_GetMode)(SeasonTradeState_GetSearch()) == 3 && *(s32 *)(self + i * 0x4C + 0x2BAC) != 0x2C) {
            continue;
        }
        if (v == *(u16 *)(self + i * 0x4C + 0x2BA4)) {
            ScrollList_SetIndex(*(s32 *)(self + 0x20000 + 0x61C), count, 1, 0);
        }
        count++;
    }
    *(bool *)(self + 0x10000 - 0x3FE6) = v == 0;
    FreeAgentMenu_ShowHighlightedPlayer(self);
    FreeAgentMenu_SetStep(self, 0);
}
#pragma cplusplus reset
#pragma dont_inline reset


/* Retrieves the original free agent rows from the session. */
void FreeAgentMenu_CopyOriginalRosterRows(void *self, void *dst) {
    memcpy(dst, (u8 *)self + 0xBCC, 0x9470);
}

/* Reads the number of saved signing rows. */
s32 FreeAgentMenu_GetSessionRowCount(u8 *arg0) {
    return *(s32 *)(arg0 + 0x134B0);
}

Unk8003E330 *SeasonSigningMenu_Create(Unk8003E330 *);
/* Opens the in-season signings screen. */
void *SeasonSigningMenu_New(void *arg0) {
    void *p = Memory_New(0x20620);
    if (p != 0) {
        p = SeasonSigningMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma dont_inline reset

extern void *lbl_1_data_158180[];
extern void *FreeAgentMenu_Create(void*);
/* Prepares the in-season signing screen. */
Unk8003E330* SeasonSigningMenu_Create(Unk8003E330* arg0) { FreeAgentMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_158180); return arg0; }

extern void *FreeAgentMenu_Destroy(void*, int);
#pragma dont_inline on
/* Cleans up the in-season signing screen. */
void* SeasonSigningMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { FreeAgentMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern s32 lbl_1_data_15817C;
extern s32 lbl_1_data_158178;
/* Builds the in-season signing screen with its own title. */
void SeasonSigningMenu_Build(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    u32 v;
    SeasonScreen_Build(arg0);
    SeasonLayout_GetPicturePosition(pos, 0x2A0, lbl_1_data_15817C);
    v = lbl_1_data_158178;
    Screen_AddTitleAt(arg0, pos[0], pos[1], 0x2A0, v);
    FreeAgentMenu_BuildSigningControls(arg0);
    FreeAgentMenu_BuildRosterTabs(arg0);
}

extern s32 Roster_CountPlayers(s32);
extern u16 fn_1_107A00(s32, s32, s32);
extern void RosterSort_SortIdsByPosition(u16 *, s32, s32);
extern u8 Contract_GetYears(u16);
#pragma use_lmw_stmw on
/* Loads free agents in position order with their salaries and contract years. */
void SeasonSigningMenu_LoadFreeAgentRoster(u8 *arg0) {
    u16 ids[500];
    s32 n;
    s32 i;
    s32 j;
    if (SeasonTradeState_Get() == 0) {
        n = Roster_CountPlayers(0x20);
        for (i = 0; i < n; i++) {
            ids[i] = fn_1_107A00(0x20, i, 0x2C);
        }
        RosterSort_SortIdsByPosition(ids, n, 0x20);
        for (j = 0; j < n; j++) {
            u16 id = ids[j];
            *(u16 *)(arg0 + j * 0x4C + 0x2BA4) = id;
            *(s32 *)(arg0 + j * 0x4C + 0x2B9C) = (u16)Contract_GetSalary(id);
            *(s32 *)(arg0 + j * 0x4C + 0x2BA0) = Contract_GetYears(id);
            *(s32 *)(arg0 + j * 0x4C + 0x2BA8) = 0x20;
            *(s32 *)(arg0 + j * 0x4C + 0x2BAC) = 0x2C;
        }
        SeasonTradeState_Open();
        SearchSession_SetMode(SeasonTradeState_GetSearch(), 3);
        FreeAgentMenu_SaveOriginalRosterRows(SeasonTradeState_Get(), arg0 + 0x2B98);
        FreeAgentMenu_SaveStagedOfferRows(SeasonTradeState_Get(), arg0 + 0x2B98);
        FreeAgentMenu_SetSessionRowCount(SeasonTradeState_Get(), n);
    }
}
#pragma use_lmw_stmw reset

/* Adds up the current salaries of the selected players. */
s32 SeasonSigningMenu_SumCurrentSalaries(void *arg0, s32 n, u16 *ids) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        sum += (u16)Contract_GetSalary(ids[i]);
    }
    return sum;
}

#pragma dont_inline reset

s32 Contract_GetSalary(u32);
void FreeAgentMenu_SetContractNumbers(void *, s32, s32);
void SeasonSigningMenu_ShowContract(void *arg0, u32 arg1) {
    FreeAgentMenu_SetContractNumbers(arg0, (u16)Contract_GetSalary(arg1), 1);
}

void FreeAgentMenu_ShowOffer(void *, s32, s32, s32);
void SeasonSigningMenu_ShowOffer(void *arg0) {
    FreeAgentMenu_ShowOffer(arg0, -1, -1, -1);
}

/* Creates the Season options screen and hangs it from the scene manager. */
void SeasonOptionsMenu_Open(void *arg0) {
    void *p = Memory_New(0x2E60);
    if (p != 0) {
        p = SeasonOptionsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

#pragma dont_inline on
void *lbl_1_data_157FC0[110] = {
    0, 0, (void *)FreeAgentMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)FreeAgentMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)FreeAgentMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)FreeAgentMenu_Build, (void *)Screen_UpdateEnter, (void *)FreeAgentMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)FreeAgentMenu_StartEnter, (void *)fn_1_14344, (void *)FreeAgentMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)FreeAgentMenu_StartLeave,
    (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)FreeAgentMenu_LoadFreeAgentRoster, (void *)FreeAgentMenu_ShowContract, (void *)FreeAgentMenu_SumNextSalaries, (void *)FreeAgentMenu_ShowOffer, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0
};
s32 lbl_1_data_158178 = 0x40000424;
s32 lbl_1_data_15817C = 0x40000060;
void *lbl_1_data_158180[64] = {
    0, 0, (void *)SeasonSigningMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)FreeAgentMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)FreeAgentMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonSigningMenu_Build, (void *)Screen_UpdateEnter,
    (void *)FreeAgentMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)FreeAgentMenu_StartEnter, (void *)fn_1_14344,
    (void *)FreeAgentMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)FreeAgentMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)SeasonSigningMenu_LoadFreeAgentRoster,
    (void *)SeasonSigningMenu_ShowContract, (void *)SeasonSigningMenu_SumCurrentSalaries, (void *)SeasonSigningMenu_ShowOffer
};


/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
extern void *lbl_1_data_15E0B4[];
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
/* lbl_1_data_15DF18 is six variables: start scale, end scale and frames of two animations */
extern f32 lbl_1_data_15DF18_00;
extern f32 lbl_1_data_15DF18_04;
extern s32 lbl_1_data_15DF18_08;
extern f32 lbl_1_data_15DF18_0C;
extern f32 lbl_1_data_15DF18_10;
extern s32 lbl_1_data_15DF18_14;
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
extern void *lbl_1_data_15E094[];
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
extern void *lbl_1_data_15E07C[];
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
extern u32 lbl_1_data_158280;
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

#pragma dont_inline on

#pragma dont_inline reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern const s32 lbl_1_rodata_3FEB8[2];
void fn_1_230268(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma scheduling 750

#pragma pop


#pragma dont_inline on

#pragma dont_inline reset

void OptionsRow_NextValue(void *);
void Input_TestRumble(s32);
#pragma push
#pragma dont_inline on

#pragma pop

#pragma function_align 4

#pragma function_align reset

void OptionRow_SetOption(void *, s32, s32, s32);
s32 OptionsMenu_CountChoices(void *);
void OptionRow_SetValue(void *, s32);
extern s32 lbl_1_data_158288[4][17];

s32 OptionRow_GetValue(void *);
s32 Input_GetControllerType(s32);
s32 TabbedScrollList_GetHeaderIndex(s32);
#pragma push
#pragma dont_inline on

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

#pragma pop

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

extern u32 SeasonOptions_ReadControlSlot2Field(void*);
extern u32 SeasonOptions_ReadControlSlot3Field(void*);

extern u32 SeasonOptions_ReadControlSlot4Field(void*);

void* fn_1_3041EC(void);
extern u32 SeasonOptions_ReadControlSlot5Field(void*);

extern u32 SeasonOptions_ReadControlSlot6Field(void*);

void* fn_1_3041EC(void);
extern u32 SeasonOptions_ReadControlSlot7Field(void*);

extern u32 SeasonOptions_ReadControlSlot8Field(void*);

extern u32 SeasonOptions_ReadControlSlot9Field(void*);

extern s32 SeasonOptions_ReadControlSlot10Field(void*);

extern s32 SeasonOptions_ReadControlSlot11Field(void*);

extern s32 SeasonOptions_ReadControlSlot12Field(void*);

extern u32 SeasonOptions_ReadControlSlot13Field(u32*);

extern u32 SeasonOptions_ReadControlSlot14Field(void*);

extern u32 SeasonOptions_ReadControlSlot15Field(void*);

extern u32 SeasonOptions_ReadControlSlot16Field(void*);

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

void* Season_GetOptions(void);
extern u32 SeasonOptions_ReadRuleSlot8Field(void*);

void* Season_GetOptions(void);
extern u32 SeasonOptions_ReadRuleSlot9Field(void*);

extern u32 SeasonOptions_ReadRuleSlot10Field(void*);

extern u32 SeasonOptions_ReadRuleSlot11Field(void*);

extern u32 SeasonOptions_ReadRuleSlot12Field(void*);

extern u32 SeasonOptions_ReadRuleSlot13Field(void*);

#pragma push
#pragma ppc_unroll_instructions_limit 128

#pragma pop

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

extern void SeasonOptions_WriteWindField(void*, int);

extern void SeasonOptions_WriteWeatherField(void*, int);

extern void SeasonOptions_WriteConditionHiddenField(void*, int);

extern void SeasonOptions_WriteInjuriesField(void*, int);

extern void SeasonOptions_WriteErrorsField(void*, int);

extern void SeasonOptions_WritePitchSpeedField(void*, int);

extern void SeasonOptions_WriteCpuBattingLevelField(void*, int);

extern void SeasonOptions_WriteCpuRunningLevelField(void*, int);

extern void SeasonOptions_WriteCpuPitchingLevelField(void*, int);

extern void SeasonOptions_WriteCpuFieldingLevelField(void*, int);

extern void SeasonOptions_WriteCpuBattingCursorField(void*, int);

extern void SeasonOptions_WriteCpuPitchCursorField(void*, int);

extern void SeasonOptions_WriteCpuPitchMarkField(void*, int);

extern void SeasonOptions_WriteCpuPitchDisplayField(void*, int);

extern void SeasonOptions_WriteCpuStrikeZoneHiddenField(void*, int);

extern void SeasonOptions_WriteCpuCatchMarkHiddenField(void*, int);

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

extern void SeasonOptions_WriteControlSlot1Field(void*, int);

extern void SeasonOptions_WriteControlSlot2Field(void*, int);

extern void SeasonOptions_WriteControlSlot3Field(void*, int);

extern void SeasonOptions_WriteControlSlot4Field(void*, int);

extern void SeasonOptions_WriteControlSlot5Field(void*, int);

extern void SeasonOptions_WriteControlSlot6Field(void*, int);

extern void SeasonOptions_WriteControlSlot7Field(void*, int);

extern void SeasonOptions_WriteControlSlot8Field(void*, int);

extern void SeasonOptions_WriteControlSlot9Field(void*, int);

extern void SeasonOptions_WriteControlSlot10Field(void*, int);

extern void SeasonOptions_WriteControlSlot11Field(void*, int);

extern void SeasonOptions_WriteControlSlot12Field(void*, int);

extern void SeasonOptions_WriteControlSlot13Field(void*, int);

extern void SeasonOptions_WriteControlSlot14Field(void*, int);

extern void SeasonOptions_WriteControlSlot15Field(void*, int);

extern void SeasonOptions_WriteControlSlot16Field(void*, int);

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

extern void SeasonOptions_WritePlayerGrowthField(void*, int);

extern void SeasonOptions_WriteFreeAgencyField(void*, int);

extern void SeasonOptions_WriteDraftField(void*, int);

extern void SeasonOptions_WriteTradesField(void*, int);

extern void SeasonOptions_WriteCpuTradesField(void*, int);

extern void SeasonOptions_WriteCreatedPlayerTradesField(void*, int);

extern void SeasonOptions_WritePlayerIconsHiddenField(void*, int);

extern void SeasonOptions_WriteMilestonesOffField(void*, int);

extern void SeasonOptions_WriteRuleSlot8Field(void*, int);

extern void SeasonOptions_WriteRuleSlot9Field(void*, int);

extern void SeasonOptions_WriteRuleSlot10Field(void*, int);

extern void SeasonOptions_WriteRuleSlot11Field(void*, int);

extern void SeasonOptions_WriteRuleSlot12Field(void*, int);

extern void SeasonOptions_WriteRuleSlot13Field(void*, int);

extern u16 TradeOffer_GetPlayer(s32, s32, s32);
extern u8 PackedPlayer_GetOrigin(void *);
extern void TradeOffer_Cancel(void *);
extern void DayWork_ResetAdvanceChoices(void);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

int SeasonOptionsTabHolder_Access(int *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void DayGamesMenu_Destroy(void*, int);

extern void DayGamesMenu_Release(void *);
extern void DayGamesMenu_RequestFiles(void *);
extern void DayGamesMenu_Build(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

void *SeasonMatchEntryMenu_Create(void *);

extern void SeasonMatchEntryBaseMenu_RequestFiles(void *);
extern void SeasonMatchEntryBaseMenu_Release(void *);
extern void *Scene_GetManager(void);
extern void fn_1_DA864(void *, void *);
extern u8 lbl_1_rodata_3FFD8[16];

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
extern struct Rod12 lbl_1_data_15865C;
extern struct Rod12 lbl_1_data_158668;
extern void SeasonMatchEntryMenu_EnterAllStarFlow(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Screen_IsLeaveOver(void *);

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *SeasonGrowthMenu_Create(void *);
extern void *GrowthReviewMap_Create(void *);
extern void GrowthReviewQuadHolder_Init(int *, int);
extern void NodeHolder_Init(int *, int);
extern void GrowthReviewTeamPanelHolder_Init(int *, int);
extern void fn_1_D8974(int *, int);
extern u8 lbl_1_data_1587BC[];
extern Unk54CB10 lbl_1_data_15877C;

extern void fn_1_D89B4(void *, int);
extern void GrowthReviewTeamPanelHolder_Destroy(void *, int);
extern void Memory_DestroyHolder(void *, int);
extern void *GrowthReviewQuadHolder_Destroy(void *, int);
extern void *GrowthReviewMap_Destroy(void *, int);
extern void *SeasonGrowthMenu_Destroy(void *, int);

extern void SeasonGrowthMenu_Release(void *);

#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
extern "C" s32 fn_1_605828(void);
extern "C" VObj653 *TeamGrowth_Get(void);
extern "C" void TeamGrowth_New(void);
extern "C" void TeamGrowth_AddSource(VObj653 *, s32, s32);

#pragma cplusplus reset

extern void SeasonGrowthMenu_RequestFiles(void *);
extern s32 SeasonPicture_GetFile(s32);
extern u8 lbl_1_rodata_3FFE8[8];

void SeasonGrowthReviewMenu_RefreshHighlightedPlayer(void *);
void SeasonScreen_Refresh(void *);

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
extern "C" f32 lbl_1_rodata_3FFF0;
extern "C" f32 lbl_1_rodata_3FFF4;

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
extern "C" u8 lbl_1_data_158788[];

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
extern "C" Unk54CB10 lbl_1_data_15878C;
extern "C" f32 lbl_1_rodata_3FFF0;
extern "C" f32 lbl_1_rodata_40000;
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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" f32 Slide_GetProgress(void *);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" Unk54CB10 lbl_1_data_158798;
extern "C" f32 lbl_1_data_158778;
extern "C" Unk54CB10 lbl_1_data_1587B0;
extern "C" f32 lbl_1_rodata_3FFF4;

#pragma cplusplus on
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *NodeHolder_Get(void *);
extern "C" Unk54CB10 lbl_1_data_1587A4;

#pragma cplusplus reset

extern "C" void *NodeHolder_Access(void *);

#pragma cplusplus reset

extern void *NodeHolder_Access(void *);
extern unsigned int Node_IsVisible(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma cplusplus on
extern "C" s32 TeamPlayerScrollList_GetSelectedPlayer(u8 *);
extern "C" void GrowthReviewMap_GetLookupEnd(int *, void *);
extern "C" void GrowthReviewMap_FindPlayerPosition(int *, void *, void *);
extern "C" void GrowthReviewMap_RemovePlayerRecord(void *, void *);
extern "C" int GrowthReviewMap_ArePlayerPositionsEqual(void *, void *);

#pragma cplusplus reset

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

#pragma pop

#pragma dont_inline reset

extern int GrowthResultList_ArePositionsEqual();

extern void *GrowthResultList_GetIndexedDetail(void *, void *);
void *GrowthResultList_GetEntryAtPosition();

#pragma dont_inline on

#pragma dont_inline reset

int GrowthReviewMap_FindSuccessor(int);

#pragma cplusplus on
extern "C" u32 fn_1_107A00(void *, s32, s32);
extern "C" void *GrowthReviewPage_NewGroup(void *);
extern "C" void GrowthRowGroup_SetPlayer(void *, void *);
extern "C" void GrowthRowGroup_AddGradeRow(void *, s32, s32, s32, s32);
extern "C" void GrowthRowGroup_AddAbilityRow(void *, s32, s32, s32, s32);
extern "C" void fn_1_68E37C(void *, s32, s32, s32);
extern "C" void GrowthRowGroup_AddPracticeRow(void *, s32, s32, s32);
extern "C" void GrowthReviewPage_AddGroup(void *, void *);

#pragma cplusplus reset

void GrowthReviewMap_SetDisplayPosition(int *, int);
D8008_Node *GrowthReviewMap_FindFirstTreeEntry(D8008_Tree *);
void GrowthReviewMap_InitTree(void *);
void GrowthReviewMap_ClearRecords(void *);
s32 GrowthReviewMap_DestroyTree(s32, int);
extern void Memory_Delete(void *);
extern u8 lbl_1_data_1588B8[16];

extern void GrowthReviewMap_SetPosition(int *, int);
extern void GrowthReviewMap_ClearTree(void *);
extern Unk85028Node *GrowthReviewMap_FindTreeEntry(Unk85028Tree *tree, void *key);
extern int GrowthReviewMap_AreLookupPositionsDifferent();
extern s32 *GrowthReviewMap_CopyLookupPosition(s32 *, s32 *);
extern void GrowthReviewMap_RemoveEntryAtPosition(u8 *, int *);
void GrowthReviewMap_GetLookupEnd();
void GrowthReviewMap_FindPlayerPosition();

extern void GrowthReviewMap_InsertRecord(void *, void *, void *, void *);
void *GrowthReviewMap_InsertTreeEntry(Unk85028Tree *, s32 *, s32 *);

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

D8008_Node *GrowthReviewMap_FindFirstTreeEntry(D8008_Tree *);

extern void GrowthReviewMap_ClearTree(void *);
s32 GrowthReviewMap_DestroyTree(s32 arg0, int arg1);

Unk85028Node *GrowthReviewMap_FindTreeEntry(Unk85028Tree *tree, void *key);
int NumberTree_IsLess(void *, void *, void *);
void GrowthReviewMap_RebalanceAfterInsert(void *, void *);
s32 *GrowthReviewMap_InitTreeEntry(s32 *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void GrowthReviewMap_MarkNewTreeEntry(Unk85028Tree *tree, Unk85028Node *node);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void GrowthReviewMap_FreeTreeBranch(void *, void *);
#pragma dont_inline on

void GrowthReviewMap_RemoveEntryAtPosition(u8 *, int *);
void GrowthReviewMap_RemoveTreeEntry(void *, int);

void GrowthReviewMap_CopyKeyedValue(u8 *, u16 *, u8 *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void *GrowthReviewMap_FindRemovalSuccessor(D8008_Node *node);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

extern u8 lbl_1_rodata_40008[24];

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

extern int SeasonHelpPanel_GetSelectedMessage(void *);
extern void SeasonHelpPanel_KeepPlace(void *);
extern void SeasonMessage_MarkDisplayed(s32, s32);
extern int SeasonHelpPanel_GetSelectedMessage(void *);
extern void SeasonHelpPanel_KeepPlace(void *);
extern void SeasonMessage_MarkDisplayed(s32, s32);

extern int SeasonNoticeCodeList_CursorEqual();

void *SeasonNoticeCodeList_Init(void *);
extern u8 lbl_1_data_1589C8[12];
extern u8 lbl_1_data_1588CC[12];

void *SeasonNoticeCodeList_Destroy(void *, int);

void SeasonNoticeCodeList_CursorSet(void *arg0, s32 arg1, s32 arg2);
int SeasonNoticeCodeList_ReadCount(int *arg0);
void SeasonNoticeCodeList_InitBlock(void *arg0);

extern void *SeasonNoticeCodeList_GetAt(void *, void *);
void *SeasonNoticeCodeList_CursorGet();

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_1589C8[12];
int SeasonNoticeCodeList_Clear(void *);
void *SeasonNoticeCodeList_DestroyBlockChain(void *, s32);

#pragma cplusplus on
class VObj655528 {
public:
    virtual void vf08(int);
};

#pragma cplusplus reset

extern u32 lbl_1_data_1589D4[3];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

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
extern u8 lbl_1_data_1589E8[240];
#pragma dont_inline on

void SeasonSaveReader_Forget();
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_40018[32];
void SeasonScreen_RequestCommonFiles(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern Unk54CB10Tbl lbl_1_rodata_40038;
void SeasonContinueMenu_InstallStepMethod(void *, Unk54CB10);
#pragma dont_inline on

#pragma dont_inline reset

extern s32 SeasonSaveReader_MustReload(void *);
extern s32 SeasonSaveCard_HasData(void *);
extern void SeasonSaveReader_StartLoad(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" VObj652B *Season_GetModeData(void);
extern "C" void *Season_GetData(void);
extern "C" int SeasonSaveReader_IsOpen(void);
extern "C" int SeasonSaveReader_IsDone(void *);
extern "C" int SeasonSaveReader_HasSucceeded(void *);
extern "C" void SeasonSaveCard_Show(void *, s32, s32);
extern "C" s32 SeasonAlternateSystemMenu_WasEntered(void *);

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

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

#pragma cplusplus reset

extern void *OfficeMenu_Create(void *);

extern u8 lbl_1_data_158AE0[240];
extern s32 lbl_1_data_158AD8;

void *OfficeMenu_ResolveOfficeDestination(void *, void *);
extern void Season_PlanWeeklyScenes();
extern void SeasonSceneQueue_QueuePointsThenTarget(void *, s32);
void Screen_GoToNextScene(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern void TalkLog_SetEnabled(void *, s32);
void* TalkLog_Get(void);

extern s32 Season_IsOffSeason(void *);
extern s32 Season_IsDraftDay(void *);
extern s32 Draft_WasHeld(void);
extern void Screen_ClearHelpBar(void *);
extern void Screen_FinishHelpBar(void *);
extern void *SeasonHelpSet_GetOffSeasonOffice(void);
extern void SeasonScreen_AddConfiguredHelpButtons(void *, void *);
extern void SeasonScreen_BuildSceneHelp(void *);
extern s32 TalkLog_IsVisible(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void OfficeMenu_ShowSelectedPanel(void *);
extern s32 SeasonTrophies_GetDivisionTitles(void);
extern s32 SeasonTrophies_GetDivisionSeries(void);
extern s32 SeasonTrophies_GetPennants(void);
extern s32 SeasonTrophies_GetWorldSeries(void);
extern void OfficeStadiumPicture_Draw(void *, void *);
#pragma dont_inline on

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

extern void *NodeHolder_Get(void *);
extern s32 Scene_AreFilesLoaded(void *);
extern void fn_1_DA87C(void *, s32);
extern void *OfficeStadiumPicture_GetTierFile(s32);

extern void OfficeMenu_RefreshStadiumPanel(void *);

#pragma dont_inline reset

extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern void YesNoWindow_Open(void *, s32, s32);

extern s32 OfficeDivisionStandings_GetPanel(void *);

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma cplusplus reset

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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *OfficeBalloon_New(void);
extern void SpeechBalloon_SetMessage(void *, void *);
extern void *OfficeActions_GetSelectedDestination(void *);
extern void TextWindow_SetText(void *, void *, s32, s32, s32);
extern void TextWindow_SetSpeed(void *, s32);
extern void TextWindow_SetWaitMarkEnabled(void *, s32);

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

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *OfficeHeader_Create(void);
extern void OfficeHeader_Refresh(void *);

#pragma cplusplus on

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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
void *SeasonMapMenu_Create(void *);

extern u8 lbl_1_data_158BD0[];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_40100[24];

extern void Movie_StopOnError(void *);
extern s32 Movie_IsPlaying(void *);
extern s32 Movie_UpdateLoad(void *, const void *);
extern void Movie_SetPlay(void *, s32);
extern void SeasonIntroMovieMenu_SetStep(void *, s32);
extern const u8 lbl_1_rodata_40278[18];
void *SeasonSetupAbilitySearchMenu_Create(void *);
extern void SeasonMapMenu_CreateLeagueMap(void *);
extern void SeasonMapMenu_ShowCurrentLocation(void *);
extern void SeasonMapMenu_SetStep(void *, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void TravelMap_SetViewStep(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern Unk55CDA8 lbl_1_rodata_40108[1];
void SeasonMapMenu_SetStep(void *, s32);
void SeasonMapMenu_InstallStepMethod(void *, Unk55CDA8);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

void *SeasonModeEntryMenu_Create(void *);

extern u8 lbl_1_data_158CC0[];

void* fn_1_E4D1C();
extern void SeasonSaveReader_Forget(void*);

extern void MenuScreen_Build(void *);
extern void MenuScreen_Init(void *);
extern int SeasonSaveReader_IsOpen(void);
extern int SeasonSaveReader_IsDone(void *);
extern int SeasonSaveReader_HasSucceeded(void *);
void SeasonModeEntryMenu_SetStep(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern void fn_1_E4D14(void *, int);
extern void SeasonSetup_Create(void);
void SeasonSetup_SetStartChoice(void *, int);
void SeasonSetup_SetHasSaveData(void *, int);
#pragma cplusplus on

#pragma cplusplus reset

extern Unk55CDA8 lbl_1_rodata_40118[1];
void SeasonModeEntryMenu_SetStep(void *, s32);
void SeasonModeEntryMenu_InstallStepMethod(void *, Unk55CDA8);

extern u8 lbl_1_data_158DB0[240];
void *SeasonExpansionChoiceMenu_Create(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void SeasonExpansionChoiceMenu_BuildChoiceControls(void *);
void SeasonExpansionChoiceMenu_RefreshOptionHelp(void *);
void SeasonExpansionChoiceMenu_SetStep(void *, s32);
extern u8 lbl_1_rodata_40128[24];

#pragma cplusplus on

#pragma cplusplus reset

extern Unk55CDA8 lbl_1_rodata_40130[1];
void SeasonExpansionChoiceMenu_SetStep(void *, s32);
void SeasonExpansionChoiceMenu_InstallStepMethod(void *, Unk55CDA8);

#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void SeasonSetup_SetExpansionOptions(void *, s32, s32);
extern "C" void SeasonExpansionRoster_PickPresetClubs(void);
extern "C" void Screen_SetState(void *, int);
extern "C" void SeasonExpansionChoiceMenu_RefreshOptionHelp(void *);

#pragma cplusplus reset

#pragma cplusplus on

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

typedef struct Table658E98_2 { s32 v[4]; } Table658E98_2;


#undef A658
#undef B658
#undef C658


extern u8 lbl_1_data_158EB0[256];
extern struct Rod12 lbl_1_data_158EA4;
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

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

#pragma cplusplus reset


extern u8 lbl_1_rodata_40160[16];
extern void *TeamWordmark_GetSeasonFile(void *, int);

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

#pragma cplusplus reset


extern void fn_1_14340(void *);
extern void MonthlyResultsMenu_StartPanelSlides(void *, s32);

extern void fn_1_14330(void *);

extern s32 FinanceReportPage_GetSectionNode(s32 *, s32);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
struct VObj6599C8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(s32); };
#pragma cplusplus reset
struct Tbl6599C8 { s32 a[2]; };
extern struct Tbl6599C8 lbl_1_rodata_40188;
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

s32 PageArrows_GetPreviousIndex(s32);
void MonthTitle_Show(s32, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
void *SeasonTravelMap_Create(void *);

extern u8 lbl_1_data_158FB0[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonTravelMap_ShowTodaysTrip(void *);
extern int DayAdvance_HasBegun(void *);
extern u8 lbl_1_rodata_40190[];

extern s32 Season_GetToday(void);
extern void *TravelMap_New(void *, void *, int, int);
extern void TravelMap_ShowTurningDigits(void *, int);
extern s32 Travel_GetFromTo(void *, s32, s32 *, s32 *);
extern void TravelMap_ShowTrip(void *, s32, s32, int);

extern void SeasonTravelMap_GoToPlannedScene(void *);

extern void *SeasonOptionsMenu_Destroy(void*, int);

extern s32 fn_1_65A2DC(u8 *);
#pragma cplusplus on

#pragma cplusplus reset

extern void Movie_Destroy(void *, int);
extern void Camera_Destroy(void *, int);
extern void Scene_Destroy(void *, int);
extern void MovieView_Destroy(void *, int);

extern u8 lbl_1_data_1591A0[240];

extern void SeasonContinueMenu_RequestFiles(void *);
void *SeasonIntroMovieMenu_Create(void *);
void MovieView_Create(void *);
void Scene_Init(void *);
void Camera_Create(void *);
void Movie_Create(void *);
extern u8 lbl_1_data_159290[];

#pragma dont_inline on

#pragma dont_inline reset

extern void MenuScreen_SetHelpBarMark(void *, int);
extern void SeasonModeTask_Close(void);
#pragma cplusplus on

#pragma cplusplus reset
extern void Movie_Release(void *);
extern void Movie_InitPlayer(void *);
extern void Camera_SetMode(void *, int);
extern void MovieView_SetMovie(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_40290[24];
void SeasonIntroMovieMenu_InstallStepMethod(void *arg0, Unk435214 arg1);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct L65A9_Obj : VObj652B { char pad0[0x2FC0 - 4]; char m2FC0[1]; };
#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset

extern void AbilitySearchMenu_Destroy(void*, int);

extern void Movie_StopOnError(void *);
extern s32 Movie_IsPlaying(void *);
extern s32 Movie_UpdateLoad(void *, const void *);
extern void Movie_SetPlay(void *, s32);
extern void SeasonIntroMovieMenu_SetStep(void *, s32);
extern const u8 lbl_1_rodata_40278[18];
void *SeasonSetupAbilitySearchMenu_Create(void *);
void *SeasonSetupPlayerSearchMenu_Create(void *);

extern u8 lbl_1_data_159470[248];
extern void SeasonPlayerSearchMenu_Create(void*);

extern void SeasonPlayerSearchMenu_Destroy(void*, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *SeasonSetupNameSearchMenu_Create(void *);
extern void SeasonPlayerSearchMenu_OpenNameFilter(void *);
extern void SeasonPlayerSearchMenu_OpenAbilityFilters(void *);
extern s32 SeasonPlayerSearchMenu_OpenSearchResults(void *, s32);

extern void SeasonNameSearchMenu_Destroy(void*, int);

extern void PlayerSearchResultsMenu_Destroy(void*, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *SeasonCreatedPlayerMenu_Create(void *);
extern u8 lbl_1_data_159760[];
#pragma dont_inline on

#pragma dont_inline reset

extern void fn_1_230268(void *);
extern void Scene_SetFiles(void *, void *, s32);
extern void SeasonScreen_RequestCommonFiles(void *);
extern void SeasonScreen_RequestRosterFiles(void *);
extern u8 lbl_1_rodata_402A8[12];
extern void *SeasonRegisterHeader_New(void *, void *);
extern void SeasonCreatedPlayerMenu_BuildRosterPanels(void *);
extern void SeasonCreatedPlayerMenu_RefreshPlayerLists(void *);
extern void SeasonCreatedPlayerMenu_LoadCurrentPlayers(void *);
extern void SeasonCreatedPlayerMenu_BuildEligiblePlayerList(void *);
extern void SeasonCreatedPlayerMenu_BuildTeamPlayerList(void *);
extern void SeasonCreatedPlayerMenu_RefreshSelectionAvailability(void *);
extern void SeasonCreatedPlayerMenu_RefreshRosterControls(void *);

#pragma cplusplus on

#pragma cplusplus reset

void SeasonCreatedPlayerMenu_BuildParts(void *);

void SeasonCreatedPlayerMenu_HandleInput(void *);
void Screen_Update(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void SeasonCreatedPlayerMenu_LoadCurrentPlayers(void *);
extern void SeasonCreatedPlayerMenu_BuildEligiblePlayerList(void *);
extern void SeasonCreatedPlayerMenu_BuildTeamPlayerList(void *);
extern void SeasonCreatedPlayerMenu_RefreshSelectionAvailability(void *);
extern s32 SeasonRegisterHeader_IsButtonSelected(void *, s32);
extern void SeasonRegisterHeader_SelectButton(void *, s32);
extern void SeasonRegisterHeader_SetCursorStill(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

extern void *Player_Create(void *);
extern void *Player_Destroy(void *, int);
extern void Player_Unpack(void *, void *);
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern void *memset(void *, int, u32);

#pragma dont_inline on
void SeasonRegisterPanel_Reset(void *);
s32 SeasonRegisterHeader_IsButtonDisabled(void *, s32);

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern void SeasonCreatedPlayerMenu_SaveChanges(u8 *);

#pragma dont_inline on
extern void *SeasonRegisterHeader_GetSelectedButton(u8 *);
#pragma dont_inline reset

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

#pragma dont_inline reset
#undef p
#pragma cplusplus reset

u8 Player_GetMainPosition(s32 arg0);

extern void *SeasonSetupCreatedPlayerMenu_Create(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void PointsScreen_Destroy(void*, int);

extern u8 lbl_1_rodata_402C8[24];
void PointsScreen_LoadFiles(void *);

extern void Roster_RefreshCurrentTeam(s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_rodata_402D0[24];

extern void ReleaseMenu_BuildParts(void *);
extern void ReleaseMenu_FillList(void *);
extern void ReleaseMenu_SetStep(void *, int);
extern u32 lbl_1_data_159A28;
extern u8 lbl_1_data_159A40[384];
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

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_402E0[24];
void ReleaseMenu_InstallStepMethod(void *arg0, Unk435214 arg1);
#pragma dont_inline on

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

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
s32 ReleaseMenu_CheckMinimumPositionCounts(u8 *);
s32 fn_1_591B18(u16);

s32 ReleaseList_GetRow(u8 *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void *RosterPanel_New(void *);
extern "C" void RosterPanel_SetMode(void *, int);
extern "C" void *ReleaseList_New(void *, void *);
extern "C" void *MessageWindow_New(void *, int, int);
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

extern u8 lbl_1_data_159BC0[248];

extern u32 PlayerSearchResultsMenu_ChooseSelectedPlayer(void);
extern void SeasonTradeState_TakeSearchResult(void *, u32);
extern u8 lbl_1_data_159CD0[];
extern void MenuButtonHolder_InitNull(void);
extern void CursorFrameHolder_Init(void *, int);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void SeasonScreen_RequestRosterFiles(void *);
void SeasonScreen_RequestExtraFile(void *, s32);
extern u8 lbl_1_rodata_40308[16];

extern u32 panelScene_65D7E8;
extern void SeasonTurnMenu_BuildParts(void *);
extern void SeasonTurnMenu_SetStep(void *, int);
void SeasonTurnMenu_InitButtons(u8 *arg0);

#pragma cplusplus on
class Obj65D844 {
public:
    u8 pad0[0x2B98];
    void (Obj65D844::*pm)();
    u8 pad1[0x2C14 - 0x2BA4];
    s32 messageId;
    s32 shownMessageId;
};

extern u8 lbl_1_rodata_40310[24];
extern "C" void SeasonTurnMenu_InstallStepMethod(void *arg0, Unk435214 arg1);

extern "C" void SeasonOwnPartPanel_Enter(void *, s32);
extern "C" void SeasonOwnPartPanel_SaveOptions(void *);
extern "C" void SeasonOwnPartPanel_LoadOptions(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma push
#pragma optimization_level 0
#pragma peephole off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void BracketMenu_Destroy(void*, int);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void PlayoffDayMenu_Destroy(void*, int);

#pragma dont_inline reset

#pragma dont_inline on

extern void PlayoffDayMenu_Release(void *);
extern void PlayoffDayMenu_Build(void *);
extern void *SeasonBracketEntryMenu_Create(void *);
extern struct Rod12 lbl_1_data_15A034;
extern struct Rod12 lbl_1_data_15A040;
extern void *fn_1_65E4C8(void *);
extern void *SeasonTabbedReportMenu_Create(void *);
extern void *SeasonPicture_IsMoving(void *);
extern void SeasonPicture_StartLeave(void *);
extern void SeasonPicture_StartEnter(void *);
extern void BracketMenu_GetBracket(void *);
extern void BracketScreen_ShowNextBox(void);
extern void BackupMatchRoster_Create(void *);
extern void BackupMatchRoster_SetupAndRestore(void *);
extern void BackupMatchRoster_Destroy(void *, int);

extern u8 lbl_1_rodata_40328[16];
extern void PlayoffDayMenu_RequestFiles(void *);

void PlayoffDayMenu_Update(void);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

extern void PlayoffSkipMenu_Destroy(void*, int);

extern void *fn_1_65E4C8(void *);
extern void *SeasonTabbedReportMenu_Create(void *);
extern void *SeasonPicture_IsMoving(void *);
extern void SeasonPicture_StartLeave(void *);
extern void SeasonPicture_StartEnter(void *);
extern void BracketMenu_GetBracket(void *);
extern void BracketScreen_ShowNextBox(void);
extern void BackupMatchRoster_Create(void *);
extern void BackupMatchRoster_SetupAndRestore(void *);
extern void BackupMatchRoster_Destroy(void *, int);
extern struct Rod12 lbl_1_data_15A034;
extern struct Rod12 lbl_1_data_15A040;

extern void SeasonBracket_New(void);

extern void SeasonTravelDayAdvance_Create(void);

extern void fn_1_6C72F8(void);

void SeasonModeTask_Get(void);
void *SeasonModeTask_GetSceneQueue();
void Season_PlanScenes();

extern u8 lbl_1_data_15A298[];
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset
extern u8 lbl_1_rodata_40338[24];

extern void MatchBonusList_AttachRows(void *);
#pragma cplusplus on
class Obj65E74C {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC();
    u8 pad[0x2B98 - 4];
    void *obj;
};

#pragma cplusplus reset

void fn_1_14340(void *);
void fn_1_14330(void *);
void SeasonScreen_AddListTransition(void *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

void PointsTotalHolder_Init(int *, int);

#pragma dont_inline on

extern void *MatchBonusTotal_New(void);
extern void PointsTotalHolder_Set(void *, void *);
extern void SeasonTabbedReportMenu_Build(void *);

#pragma cplusplus on
extern "C" void SeasonTabbedReportMenu_Update(void *);

#pragma cplusplus reset

extern void SeasonMatchPointsMenu_AddLevelRows(void *);
extern void SeasonMatchPointsMenu_AddEventRows(void *);
extern void MatchBonusTotal_SetAmount(void *, s32);
extern int TabbedScrollList_IsHeaderActive(void *);
extern int MatchBonusList_GetRowCount(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_15A560[];
void *SeasonFieldMenu_Create(void *);
void SeasonFieldViewMenu_InitSelectionFlags(u8 *);
void SeasonFieldViewStatusHolder_Init(int *, int);
void SeasonFieldViewOptionsHolder_Init(int *, int);
void SeasonPracticeBallparkHolder_Init(int *, int);
extern void YesNoWindowHolder_Init(void *, int);

extern void *SeasonFieldViewStatusHolder_Destroy(void *, int);
extern void YesNoWindowHolder_Destroy(void *, int);
extern void *SeasonFieldViewOptionsHolder_Destroy(void *, int);
extern void *SeasonPracticeBallparkHolder_Destroy(void *, int);
extern void *SeasonFieldMenu_Destroy(void *, int);
extern void SeasonFieldMenu_LoadFiles();
extern u8 files65F798[];
extern void *Ballpark_Create(void *, int, int);
extern void Ballpark_RequestFile(void *, int, int);
extern void *SeasonPracticeUniform_New(void *);
extern void SeasonPracticeUniform_StartLoading(void);
extern void *Stadium_Get(void);
extern int fn_1_9D474(void *);
extern int SeasonPracticeUniform_IsIdle(void *);
extern void Screen_WaitFiles(void *);

Unk8003E330 *SeasonFieldViewMenu_Create(Unk8003E330 *);

void SeasonFieldMenu_Release(void *);
void SeasonAutoPractice_Close(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void *SeasonHelpSet_GetFieldView(void);
extern s32 SeasonPracticeKindGrid_GetKind(int);
extern s32 SeasonPracticeMenu_GetPractice(int);
extern void SeasonPracticeBoard_ShowKind(void *, s32, s32, s32, s32);

extern void SeasonFieldMenu_Update(void *);
extern void ScrollList_SetInputEnabled(void *, int);
#pragma cplusplus on
struct Obj65FC00 {
    char pad0[0x2BB0]; s32 m2BB0; char pad1[0x2BCC - 0x2BB4]; char m2BCC[12]; void *m2BD8;
};
typedef void (Obj65FC00::*Obj65FC00Fn)();
extern Obj65FC00Fn lbl_1_data_15A4C4[];

#pragma cplusplus reset

extern s32 SeasonPracticeKindGrid_GetKind();
extern s32 SeasonPracticeMenu_GetPractice();

void fn_1_65FEAC(u8 *);
#pragma cplusplus on

#pragma cplusplus reset

extern s32 Input_IsPressed(s32, s32);
extern void SeasonPracticeKindGrid_ToggleLevels(int);
extern void SeasonPracticeBoard_ToggleGauges(s32);

#pragma cplusplus on
extern "C" int SeasonPracticeKindGrid_HasMoved(int);
extern "C" void SeasonFieldViewMenu_SaveAndHide(u8 *);
extern "C" s32 SeasonPracticeKindGrid_GetOpenCell(int);
extern "C" void SeasonPracticeBoard_SetKind(void *, s32, s32);
extern "C" int fn_1_6A7BF4(void *, s32);
extern "C" void SeasonPracticePlayerCard_StartSlide(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma inline_depth(8)
#pragma cplusplus on
struct V6601C0 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 v3C(); };
static inline s32 vt6601C0(void *p) { return ((V6601C0 *)p)->v3C(); }
#pragma cplusplus reset
#pragma opt_optimizecontrolflow off
#pragma dont_inline off
void ScrollList_SetInputEnabled(void *, int);
void SeasonFieldViewMenu_RefreshPracticeList(u8 *arg0, s32 arg1, s32 arg2);
void fn_1_65FEAC(u8 *arg0);
void SeasonFieldViewMenu_ResetPlayerSelectionFlags(u8 *arg0);
s32 SeasonFieldViewMenu_HasGroupRoom(s8 *arg0);
void fn_1_660644(u8 *arg0);
void fn_1_660654(s8 *arg0, s32 arg1, s32 arg2);
void fn_1_660674(u8 *arg0);
u8 fn_1_660680(u8 *arg0);
u8 fn_1_660688(u8 *arg0);
u8 fn_1_660690(u8* arg0);
u8 fn_1_660698(u8* arg0);
void SeasonFieldViewMenu_SetPracticeStep(void *arg0, s32 arg1);
void SeasonFieldViewMenu_RefreshResetButton(void *);
s32 SeasonFieldViewMenu_ShowSelectedPlayerCard(void *arg0);
int SeasonPracticeBoard_SetCursorVisible();
void SeasonPracticeBoard_ShowKind(void *, s32, s32, s32, s32);
int SeasonPracticeBoard_SetScrolling();
int fn_1_6A7BF4(void *, s32);
void SeasonPracticePlayerCard_StartSlide(void *, s32);
int SeasonPracticePlayerCard_IsSliding();
int SeasonPracticeRoster_ClearPicked();
s32 SeasonPracticeMenu_GetPractice(int);

#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset
#pragma inline_depth(smart)

extern s32 SeasonPracticeRoster_GetPickedKind(void *);
extern void SeasonPracticeKindGrid_SetKind(void *, s32);
extern void SeasonPracticePlayerCard_StartSlide(void *, s32);
extern int SeasonPracticeBoard_ReleaseCursor();
extern int SeasonPracticeRoster_ClearPicked();
extern int fn_1_6A7BF4();
#pragma cplusplus on
class VObj660810 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
};

#pragma cplusplus reset

#pragma inline_depth(8)
#pragma dont_inline off

#pragma dont_inline reset
#pragma inline_depth(smart)

s32 SeasonFieldViewMenu_ShowSelectedPlayerCard(void *);
s32 SeasonPracticeBoard_HasSelectionChanged(void *);
s32 SeasonPracticeBoard_JoinSelected(void *);
void SeasonFieldViewMenu_RefreshResetButton(void *);
int SeasonFieldViewStatusHolder_Get();
int SeasonFieldViewStatus_ShowMessage();
#pragma cplusplus on

#pragma cplusplus reset

extern s32 Input_IsDataPressed(s32);
extern u16 SeasonPracticeBoard_GetSelectedPlayer(void *);
extern s32 PlayerCard_ShowById(void *, u16);

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

int SeasonFieldViewOptionsHolder_Access(int *);

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
struct VObj661D18 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
extern "C" VObj652B *Season_GetModeData(void);
extern "C" void DayWork_ResetAdvanceChoices(void);
extern "C" void *Season_GetData(void);
#pragma cplusplus reset
Unk8003E330 *SeasonSetupFinishMenu_Create(Unk8003E330 *);
Unk8003E330 *TeamReportsMenu_Create(Unk8003E330 *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

extern Unk8_6617B0 lbl_1_rodata_403B8;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern void ModeFormations_SetDefault(void);
extern void RosterCheck_Start(void *);
extern s32 RosterCheck_IsRunning(void *);
extern struct Rod12 lbl_1_data_15A6EC;
extern struct Rod12 lbl_1_data_15A6F8;
extern struct Rod12 lbl_1_data_15A704;

extern void Screen_SetState(void *, int);

int Season_GetClubId();
s32 Save_IsUnlocked(s32);
void Record_LinkPlayers(void);
void MessageQueue_SortById(void *);
s32 Season_GetClubPlaceInDivision(s32);
s32 Season_CountClubsInDivision(s32);
s32 Season_IsArrangePlace(s32);
s32 SeasonSceneQueue_QueueOfficeIntroduction(void *);
typedef struct { s32 a, b, c; } T661980;
extern T661980 lbl_1_data_15A710;
#pragma cplusplus on
struct V661980 { virtual void v08(s32, s32); };
class W661980 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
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
    virtual void fC0(s32, s32);
};
static inline void v08661980(void *p, s32 a) { ((V661980 *)p)->v08(a, 0); }
static inline void vC0661980(void *p, s32 a) { ((W661980 *)p)->fC0(a, 0); }
#pragma cplusplus reset
#define G(n) v08661980(SeasonMessage_GetQueue(), n)

#undef G

extern u8 lbl_1_data_15A818[248];

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_15A9B0[];

extern u8 files661F38[24];

extern u32 lbl_1_data_15A910;
extern void TeamReportsMenu_BuildReportDirectory(void *);
extern void TeamReportsMenu_InitReportSelection(void *);
extern void LevelsMenu_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern Unk55CDA8 methods661FF8[1];
void TeamReportsMenu_SetStep(void *, s32);
void TeamReportsMenu_InstallStepMethod(void *, Unk55CDA8);

extern void TeamReportsMenu_FillDirectoryTab(void *);
extern int lbl_1_bss_228B0;
extern int lbl_1_bss_228B4;
extern void *const teamPage661F38[36];
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern int ScrollListBase_GetIndex();
#pragma cplusplus on
struct VObj66207C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual int vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48();
};

#pragma cplusplus reset

extern s32 Season_GetLastSeasonYear(void);
extern void *NumberTextHolder_Access(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void TeamReportsMenu_FillDirectoryTab(void *);
extern void ScrollList_SetIndex(void *, int, int, int);
extern int lbl_1_bss_228B0;
extern int lbl_1_bss_228B4;
#pragma cplusplus on
struct VObj662840 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
    virtual void vf40(int);
};
extern int lbl_1_bss_228B0;
extern s32 lbl_1_data_15A914[3];
extern s32 lbl_1_data_15A920[];
extern "C" void ScrollList_DisableEntry(void *, s32);
extern "C" void ScrollList_ResetDisabledEntries(void *);
extern "C" void Picture_Load(void *, int, int);
struct VObj6621EC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
struct Buf6621EC { u8 b[16]; } __attribute__((aligned(16)));

#pragma cplusplus reset

void *SeasonSystemMenu_Create(void *arg0);

extern u8 lbl_1_data_15AAB0[240];

#pragma cplusplus on

#pragma cplusplus reset

void SeasonSystemMenu_BuildSystemOptions(void *);
void SeasonSystemMenu_RefreshSystemCursor(void *, int);
void SeasonSystemMenu_SetStep(void *, int);
extern int lbl_1_data_15AAA8;
extern int lbl_1_data_15AAA0;

extern u8 lbl_1_rodata_40680[32];
void SeasonScreen_RequestCommonFiles(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

extern void SeasonSaveReader_StartSave(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern s32 SeasonSaveReader_GetSeasonBlock(void *);
extern s32 SeasonSaveReader_WasRefused(void *);
extern void SeasonSaveCard_Show(void *, s32, s32);

#pragma cplusplus on

extern int lbl_1_data_15AAA4;

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset

void FieldViews_Close(void *);
void *FieldViews_GetView(void *, void *);
void Scene_GetCamera(void *, s32);
extern u8 lbl_1_data_15ABA0[];

extern u8 sceneList_6638B4_406E8[24];

extern void* FieldViews_Get();
extern void FieldViews_AddView(void*, s32);

extern void *SeasonFieldMenu_GetViews(void *);

extern void FieldViews_SetCameraScissor(void *, s16);

extern void FieldViews_CopyCamera(void *, int, s16);

extern u8 lbl_1_data_15AC90[104];
extern void CalendarMenu_Create(void*);
#pragma dont_inline on

#pragma dont_inline reset

extern void CalendarMenu_Destroy(void*, int);

#pragma dont_inline reset

extern void CalendarMenu_Release(void);

extern void LevelsMenu_ApplyAndExit(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 lbl_1_data_15ADA0;
void LevelsMenu_BuildParts(void *);
void LevelsMenu_InitRoster(void *);
s32 Roster_CountPlayers(void *);
s32 Rotation_GetCount(void *);
void LevelsMenu_SetColumnMax(void *, s32, s32);
void LevelsMenu_SetInitialCounts(void *, s32, s32);
void LevelsMenu_SetLimitCounters(void *, s32, s32, s32, s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* A batting-order slot of the team data (Lineup_GetSavedWithoutDh/Lineup_GetSavedWithDh return 9 of them). */
typedef struct L672E_Dst { u16 id; u16 a : 4; u16 b : 1; u16 rest : 11; } L672E_Dst;
void *Roster_GetPlayerSlot(u16);
u8 Roster_GetSlotLevel(void *);
#pragma cplusplus on
#pragma cplusplus on
struct VObj668144 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
/* One row of the MLB/AAA list (read back by ArrangeExport_ConfirmPlayers). */
typedef struct RosterItem664 {
    u16 id;       /* +0x0 */
    u8 pad2[6];
    bool isAAA;   /* +0x8: slot level 2 */
    bool locked;  /* +0x9: in a lineup or in the Rotation_GetPitcher list */
    u8 mode;      /* +0xA */
} RosterItem664;
typedef struct RosterScene664 {
    u8 pad0[0x2BAC];
    bool isAAA[44];   /* +0x2BAC */
} RosterScene664;
extern "C" void LevelList_Clear(void *);
extern "C" void RosterMenu_AddRow(void *, RosterItem664 *);
extern "C" u16 Rotation_GetPitcher(void *, u8);
extern "C" L672E_Dst *Lineup_GetSavedWithoutDh(void *);
extern "C" L672E_Dst *Lineup_GetSavedWithDh(void *);

#pragma cplusplus reset

extern void SeasonModeTask_OpenArrangeExport(void);
extern void *SeasonModeTask_GetArrangeExport(void);
extern void ArrangeExportTask_Reset(void);
extern void LevelList_GetFirst(void *, void *);
extern u16 *LevelList_GetRow(void *);
extern void LevelList_GoNext(void *);
extern void LevelList_GetEnd(void *, void *);
extern int LevelList_IsNotEnd(void *, void *);
extern void *Roster_GetPlayerSlot(u16);
extern void ArrangeExport_AddPlayer(void *, u16, int);

extern u8 lbl_1_data_15AEE0[280];
extern void LevelsMenu_Create(void*);

extern void LevelsMenu_Destroy(void*, int);

#pragma dont_inline on

#pragma dont_inline reset

void *SeasonShop_Create(void *arg0);
struct Rod16_6646 { u32 a, b, c, d; };
extern struct Rod16_6646 lbl_1_rodata_40700;

extern s32 lbl_1_data_15AFF8[];
#pragma cplusplus on
class VObj66472C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(void *);
};
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void *SeasonShopList_New(void *, void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void *SeasonMessagePanel_New(void *, void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void SeasonMessagePanel_SetCharacter(void *, s32);
extern "C" void *SeasonValueDisplay_New(void *);
extern "C" void SeasonShop_SetMoneyPanel(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonValueDisplay_SetLabelAndPosition(void *, s32, void *, s32);
extern "C" void SeasonValueDisplay_SetTargetValue(void *, s32);
extern "C" void SeasonScreen_RegisterDisplayPicture(void *, void *, int);

#pragma cplusplus reset
#pragma dont_inline reset
void SeasonShop_Leave(u8 *arg0, s32 arg1);
void SeasonShop_Say(u8 *arg0, s32 arg1);
void SeasonShop_GetMoneyPanel(void *);
void SeasonScreen_FinishWithSound(void *, s32, s32);
void SeasonValueDisplay_SetTargetValue(void *, s32);
void SeasonScreen_OpenHelpOverlay(void *);
s32 SeasonShopList_IsSelectedLocked(void *);
s32 SeasonShopList_GetSelectedItem(void *);
s32 SeasonShopList_IsHeaderActive(void *);
s32 SeasonShopList_BuySelected(void *);
s32 SeasonShopList_GetMoney(void *);
void SeasonShopList_RefreshResetButton(void *);
void SeasonShopList_Reset(void *);
#define O664888 (*(void **)(arg0 + 0x2B98))
#pragma cplusplus on
struct V664888 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual s32 v4C();
};
static inline s32 v3C664888(void *o) { return ((V664888 *)o)->v3C(); }
static inline s32 v4C664888(void *o) { return ((V664888 *)o)->v4C(); }

#pragma cplusplus reset
#undef O664888

#pragma push
#pragma optimization_level 2
#pragma dont_inline on

#pragma dont_inline reset
#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void SkipDaysMenu_Destroy(void*, int);

void SkipDaysMenu_Release();
void SeasonDayGames_New();
void SeasonTravelDayAdvance_Create();
void fn_1_6C72F8();

#pragma cplusplus on
class Obj664E88 { public:
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
};

#pragma cplusplus reset

void *CampSiteMenu_Create(void *arg0);

void HelpBoxHolder_Init(void *, int);

extern void HelpBoxHolder_Destroy(void *, int);

extern u8 lbl_1_rodata_407F0[24];

extern s32 lbl_1_data_15B268[2];
extern s32 lbl_1_data_15B270[2];
void CampSiteMenu_BuildParts(void *);
void CampSiteMenu_InitCursor(u8 *);
void CampSiteMenu_SetStep(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern Unk55CDA8 lbl_1_rodata_407FC[1];
void CampSiteMenu_CopyStep(void *, Unk55CDA8);

extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveRight(void *);
extern void CampSiteMenu_DrawChoice();
extern void CampSiteMenu_StoreChoice();

extern void CampSiteMenu_DrawChoice(void *, int);
#pragma dont_inline on

#pragma dont_inline reset

void *SeasonStartMenu_Create(void *);
void *Pane_GetPos(void);
void *HelpBoxHolder_Access(void *);
void *SeasonSetup_Get(void);
void SpringCamp_SetSite(void *, s32);
u8 *SeasonSetup_GetExpansionChoice(void *arg0);

extern u8 lbl_1_data_15B378[240];

extern void fn_1_E4D14(void *, int);
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_40808[32];

void SeasonStartMenu_BuildParts(void *);
void SeasonStartMenu_InitChoice(void *);

#pragma cplusplus on

#pragma cplusplus reset

void SeasonStartMenu_CopyStep(void *, struct T555A84 *);
void SeasonStartMenu_DrawChoice(u8 *, s32);
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
extern f32 lbl_1_rodata_40840;
extern f32 lbl_1_rodata_40844;
extern "C" f32 Math_DegreesToRadians(f32);
extern "C" void Pane_AddRotX(void *, f32);
extern "C" void Pane_SetRotX(void *, f32);

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" int SeasonSetup_HasSavedSeason(u8 *arg0);
#pragma dont_inline on
struct V6660B0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SeasonSetup_CalcTeamPayrolls(void *);
extern "C" void *fn_1_6666A0(u8 *);
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus off

#pragma dont_inline on

#pragma dont_inline reset

void *DreamDraftMenu_Create(void *);
int fn_1_62FAF8(void *);

extern u8 lbl_1_data_15B628[400];

#pragma cplusplus on
class VD666A4C { public: virtual ~VD666A4C(); };

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on

extern u8 draftFiles666F8C[12];

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void DreamDraftMenu_FillPlayers(void *, void *);
#pragma cplusplus on
struct VObj667EE4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus  on
class VX66767C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void a66767C(void *o, s32 x) { ((VX66767C *)o)->v10(x); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
typedef struct { u8 p[0x402C]; void *o[4]; } S66767C;

#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma dont_inline on

typedef struct { u8 pad[0x402C]; void *a[4]; } S667A08;
s32 DreamDraftMenu_CanPickPlayer(u8 *p);
void DreamDraftMenu_SetStep(void *arg0, s32 arg1);
void DreamDraftMenu_ShowPlayer(void *arg0);
s32 ScrollList_DidSelectionChange(void *);
s32 TeamPicker_HandleInput(void *);
void PlayerCard_SetVisible(void *, s32);
void PlayerCard_SetInputLocked(void *, s32);
#pragma cplusplus on
struct V667A08 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 v3C(); };
static inline void v10667A08(void *p, s32 a) { ((V667A08 *)p)->v10(a); }
static inline s32 v3C667A08(void *p) { return ((V667A08 *)p)->v3C(); }
#pragma cplusplus reset
#define P(o) (*(void **)(arg0 + (o)))
#define I(o) (*(s32 *)(arg0 + (o)))
#pragma inline_depth(8)
#pragma dont_inline off

#undef P
#undef I
#pragma inline_depth(smart)
#pragma dont_inline reset

extern s32 draftRounds669520;
extern void *draftTeams666FDC[];

extern u8 lbl_1_data_15B018[];
extern void SeasonShop_GetMoneyPanel(void *);
extern s32 SeasonValueDisplay_GetTargetValue(void);
extern void SeasonShopList_SavePurchases(void *);
extern s32 SeasonShopList_HasPurchases(void *);
extern void DreamDraftMenu_AssignPlayers(void *);

extern int ScrollListBase_GetIndex();
extern void DreamDraftMenu_MarkPicked(void *, s32, s32, u16);
extern void DreamDraftPool_RemovePlayer(u32);
extern void DreamDraftTeam_AddPick(u8 *, u16);
extern void DreamDraftMenu_DrawTotals(u8 *);
extern void Window_StartOpening(s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Memory_DeleteArray(s32);
extern "C" void DreamDraftMenu_SetSearchList(void *arg0, void *arg1);
extern "C" void DreamDraftMenu_SetSearchCount(void *arg0, s32 arg1);
#pragma dont_inline on
extern "C" void *Memory_NewArray(s32);

#pragma cplusplus reset
#pragma dont_inline reset


extern s32 TeamPicker_IsMoving(void *);
extern void *SeasonTeamPicker_GetTeam(void *);
extern void DreamDraftMenu_FillPlayers(void *, void *);
extern void DreamDraftMenu_ShowPlayer(void *);

#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline on
#pragma cplusplus on
class M6684B8 { public:
    virtual void p08();
    virtual void p0C();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2C();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3C();
    virtual void p40();
    virtual void p44();
    virtual void p48();
    virtual void p4C();
    virtual void p50();
    virtual void p54();
    virtual void p58();
    virtual s32 v5C();
    virtual void v60();
};
class O6684B8 { public:
    virtual void p08();
    virtual void p0C();
    virtual void v10(s32);
};
class T6684B8 { public:
    virtual void p08();
    virtual void p0C();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual s32 v24(u16);
};
extern "C" {
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void *RosterPlan_GetShared(void);
void RosterPlan_Reset(void *);
s32 DreamDraftTeam_GetPicks(s32 arg0);
void RosterPlan_AddPlayers(void *, s32);
void fn_1_668920(void *arg0, s32 arg1);
u8 DreamDraftTeam_GetFielderQuota(void *arg0);
void fn_1_668928(u8 *arg0, s32 arg1);
u8 DreamDraftTeam_GetPitcherQuota(void *arg0);
void fn_1_668938(u8 *arg0, s32 arg1);
void DreamDraftMenu_SplitPicks(u8 *arg0);
void RosterPlan_AssignRoles(void *, s32, s32);
s32 DreamDraftPool_PickForShortRound(s32, s32);
s32 DreamDraftPool_PickForRound(s32, s32);
void DreamDraftTeam_AddPick(u8 *arg0, u16 arg1);
s32 Roster_FindPlayerSlotIndex(u16);
void *Season_GetMode(void);
void DreamDraftMenu_MarkPicked(void *arg0, s32 arg1, s32 arg2, u16 arg3);
void DreamDraftMenu_FillPlayers(void *, void *);
void DreamDraftWindow_ShowPickedPlayer(void *, u16);
void DreamDraftWindow_ShowPickingTeam(void *, s32);
void fn_1_57139C(void *, u8);
void DreamDraftMenu_DrawRound(void *arg0);
void DreamDraftMenu_DrawTotals(u8 *arg0);
void DreamDraftMenu_SetStep(void *arg0, s32 arg1);
void *Text_GetSeasonText(s32, s32);
void MessageWindow_SetText(void *, void *, s32);
void MessageWindow_Open(void *, s32, s32);
extern s32 draftRound669520;
extern s32 draftRounds669520;
}
extern "C" s32 draftTotal666FDC[5];

#pragma cplusplus reset
#pragma dont_inline reset

extern void *NumberMap_Create(void *);
extern void *NumberMap_Destroy(void *, int);
extern void NumberMap_Insert(void *, void *, void *, void *);
extern int PlayerTable_IsFielder(void *);
extern void PlayerSearch_SetCandidates(u8 *, s32, s32, u8);
extern u8 DreamDraftTeam_GetPickCount(void *);
extern void *fn_1_668A74(u8 *);
extern void *fn_1_668A7C(u8 *);
extern u16 DreamDraftTeam_GetPickPlayer(u8 *, u8);

#pragma opt_propagation off

#pragma opt_propagation reset
extern void __destroy_new_array(s32, void *);
extern void Memory_DeleteArray(s32);
extern void DreamDraftPool_Free(void);
extern void SeasonTradeState_Close(void);

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
struct VObj668EF4B { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
extern "C" void Window_StartOpening(s32);

#pragma cplusplus reset

void* DreamDraftMenu_GetUserPicks(void);
extern void* draftTeams666FDC[];

extern u8 lbl_1_data_15B7D0[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 SeasonDataBase_IsReady(void);
extern void SeasonDataBase_RunSetup(void *, int);
extern void *Season_CountTeams(void);
extern void *SeasonSetupMenu_BuildNextTeamLineup(void *);
extern u8 lbl_1_rodata_40930[];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_40938[24];
void SeasonSetupMenu_InstallInputHandler(void *arg0, Unk435214 arg1);

#pragma cplusplus on

extern "C" void CursorFrame_SetWidth(void *, f32);
extern "C" void CursorFrame_SetHeight(void *, f32);
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);

#pragma cplusplus reset

extern void SeasonScreen_Destroy(void *, int);
extern void ListCursor_InitLine(void *, int, int, int);

extern void *TeamEntryMenu_Create(void *);

extern u8 lbl_1_data_15B908[];
extern void SeasonTeamEntry_Init(void *);

#pragma cplusplus on
struct Obj_66AECC { virtual ~Obj_66AECC(); };
struct Self_66AECC {
    u8 pad0[0x3204];
    Obj_66AECC *x3204;
    Obj_66AECC *a[2];
    Obj_66AECC *b[2];
    Obj_66AECC *x3218;
    Obj_66AECC *x321c;
    Obj_66AECC *x3220;
    Obj_66AECC *x3224;
    u8 pad3228[4];
    Obj_66AECC *c[0x20];
    Obj_66AECC *x32ac;
};
#define DEL_66AECC(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 screenFiles66B194[32];

extern void TeamEntryMenu_BuildClubGrid(void *);
extern void TeamEntryMenu_PlaceSelectionCursor(void *, s32);
extern void SeasonTeamSetupMenu_SetStep(void *, int);
extern s32 SeasonSetup_GetTeamCount(void);
typedef struct { char pad0[0x2BA8]; u8 m2BA8[0x6C]; u8 m2C14[4]; } L66B1_Obj;
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetIndex(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 *Arrange_GetSlot(s32);
void TeamEntryMenu_RefreshButtons(void *);
extern void *SeasonSetup_GetTeam(void *, s32);
extern void *SeasonSetup_GetShownTeam(void *, void *);
extern void SeasonTeamCell_ShowTeamWithNumber(void *, void *, s32, s32, u8);
extern Unk54CB10Tbl lbl_1_rodata_40974;
void TeamEntryMenu_InstallStepMethod(void *, Unk54CB10);
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_1_244AE8(void *, s32);
extern "C" void TeamGrid_SetIndex(void *, s32, s32);
extern "C" void TeamEntryMenu_Confirm(u8 *);
extern "C" void TeamEntryMenu_RestoreDefaultTeams(u8 *);
extern "C" void SeasonSetup_SaveWorkingTeamList(void *);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

typedef struct { s32 a, b, c, d, e, f, g, h, i; } S66BD68;
typedef struct Entry66BA1C {
    s32 kind;
    s32 altKind;
    s32 value;
    s32 unkC;
    u8 *player;
    s32 unk14;
    s32 number;
    s32 unk1C[2];
} Entry66BA1C;
typedef struct Screen66BA1C {
    u8 pad0[0x2BA8];
    u8 teamCursor[0xD8];
    s32 numbers[32];
    u8 pad2D00[0x80];
    s32 current;
    Entry66BA1C entries[32];
    u8 pad3204[0x28];
    void *teamLogos[32];
} Screen66BA1C;
extern void TeamGrid_SetCursorInUse(void *, s32);
void (fn_1_66B5F4)(u8 *p) {
    extern int TeamGrid_IsAtTop(void *);
    extern int TeamGrid_MoveUp(void *);
    extern int TeamGrid_IsAtBottom(void *);
    extern int TeamGrid_MoveDown(void *);
    extern int TeamGrid_MoveLeft(void *);
    extern int TeamGrid_MoveRight(void *);
    extern int TeamGrid_GetTeam(void *, int);
    extern int Arrange_IsSlotUsed(int);
    if (Input_IsUpPressed(0) != 0) {
        if (TeamGrid_IsAtTop(*(void **)(p + 0x3228)) != 0) {
            TeamEntryMenu_PlaceSelectionCursor(p, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (TeamGrid_MoveUp(*(void **)(p + 0x3228)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (TeamGrid_IsAtBottom(*(void **)(p + 0x3228)) != 0) {
            TeamEntryMenu_PlaceSelectionCursor(p, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (TeamGrid_MoveDown(*(void **)(p + 0x3228)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (TeamGrid_MoveLeft(*(void **)(p + 0x3228)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (TeamGrid_MoveRight(*(void **)(p + 0x3228)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 id = TeamGrid_GetTeam(*(void **)(p + 0x3228), 0);
        if (Arrange_IsSlotUsed(id - 0x21) != 0) {
            s32 k = id - 0x21;
            *(s32 *)(p + 0x2D80) = k;
            if ((u32)(Arrange_GetSlot(k)[2] - 0x1F) <= 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                TeamGrid_SetCursorInUse(*(void **)(p + 0x3228), 2);
                ListCursor_SetIndex(p + 0x2BA8, 0);
                TeamEntryMenu_PlaceSelectionCursor(p, 0);
                TeamEntryMenu_SetStep(p, 2);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        TeamEntryMenu_PlaceSelectionCursor(p, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(p);
    }
}

void TeamEntryMenu_PlaceTeam(Screen66BA1C *self);
extern void fn_1_244AE8(void *, s32);
extern s32 Arrange_IsTeamUnedited(u8 *);
extern void TeamName_Show(void *, s32, s32, s32);
extern void TeamGrid_SetCursorInUse(void *, s32);
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern void SeasonSetup_RestoreDefaultTeamList();
extern void *SeasonSetup_GetTeam();
extern void *SeasonSetup_GetShownTeam(void *, void *);
extern void SeasonTeamCell_ShowTeamWithNumber(void *, void *, s32, s32, u8);
extern void *SeasonSetup_GetTeam(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma cplusplus on
struct Del66C670 { virtual ~Del66C670(); };
struct Obj66C670 {
    u8 pad0[0x2C80];
    Del66C670 *m2C80;
    Del66C670 *m2C84[2];
    Del66C670 *m2C8C;
    Del66C670 *m2C90[2];
    Del66C670 *m2C98;
    Del66C670 *m2C9C;
    Del66C670 *m2CA0[32];
    Del66C670 *m2D20;
    Del66C670 *m2D24;
};

#pragma pop


#pragma cplusplus on

#pragma cplusplus on
extern "C" void SeasonScreen_Refresh(void *);

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 screenFiles66C938[32];

#pragma cplusplus on

#pragma cplusplus reset

extern Unk54CB10Tbl lbl_1_rodata_40A00;
void SeasonTeamSetupMenu_InstallStepMethod(void *, void *);
extern void SeasonTeamSetupMenu_PlaceSelectionCursor(void *, int);
void SeasonTeamSetupMenu_SetCursorArea(u8 *arg0, int arg1);
#pragma dont_inline on

extern s32 markPictures66D360[];
extern s32 markPoints66D360[];
extern s32 Input_IsMinusPressed(s32);
extern s32 ListCursor_DidWrap(void *);
extern void SeasonSetup_SetUserTeam(void *, s32);
extern void SeasonTeamSetupMenu_RefreshTeamOrder(u8 *);
extern s32 ListCursor_GetIndex(void *);

extern s32 ListCursor_GetCount(void *);
void SeasonTeamSetupMenu_SetCursorArea(u8 *arg0, int arg1);
void SeasonSetup_LoadSavedTeamList(void);

#pragma dont_inline reset

extern void SeasonTeamSetupMenu_PlaceSelectionCursor(void *, int);
extern void SeasonTeamSetupMenu_StartTeamDetailsSlide(void *, u8, int);

#pragma cplusplus on
extern "C" void *Screen_GetTransitions(void *);
extern "C" void SlideGroup_Reset(void);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern "C" void SeasonTeamSetupMenu_SetStep(void *, int);

extern "C" void SeasonSetup_LoadSavedTeamList();
extern "C" void fn_1_69E4A8();
extern "C" void SeasonSetup_RankSetupTeams();
extern "C" void SeasonSetup_SortTeamsByPayroll();

extern s32 listPicture66D360;
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void SeasonTeamDetails_ShowTeam(void *, void *, s32, s32, s32, s32);

#pragma cplusplus reset
extern u8 lbl_1_data_15BB98[];
extern void CpuTrade_Free(void *);
extern void ListCursor_Destroy(void *, int);
extern void CpuTrade_New(void);
#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_15BB98[];
extern void CpuTrade_Free(void *);
extern void ListCursor_Destroy(void *, int);
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma cplusplus on
struct D66DB58 { virtual ~D66DB58(); };
struct S66DB58 {
    u8 pad0[0x2F90];
    D66DB58 *x2F90;
    D66DB58 *d[2];
    D66DB58 *x2F9C;
    D66DB58 *f[5];
    D66DB58 *c[2];
    D66DB58 *x2FBC;
    D66DB58 *x2FC0;
    D66DB58 *x2FC4;
    D66DB58 *e[2];
    D66DB58 *a[2][3];
    D66DB58 *b[2][3];
    u8 pad1[0x3008 - 0x3000];
    D66DB58 *x3008;
    D66DB58 *x300C;
};
#define DEL(p) if (p != 0) { delete p; p = 0; }

#undef DEL
#pragma cplusplus reset
#pragma opt_lifetimes reset


#pragma cplusplus on

#pragma cplusplus reset

extern u8 sceneFiles_66D984[16];

void TradeProposalMenu_InstallStepMethod(void *, void *);
void TradeProposalMenu_SetTradePromptText(void *, s32);
void TradeProposalMenu_BuildTradePanels(void *);
void TradeProposalMenu_InitTradeSelectors(void *);
#pragma cplusplus on
struct VObj66DF50 {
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
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

typedef struct Blk66E0C { u8 d[0x280]; } Blk66E0C;
#pragma cplusplus on
struct VObj66EA;
extern "C" void TradeProposalMenu_ReturnToTeamPicker(VObj66EA *arg0);
struct V66E0C4 {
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
    virtual int vfF8(); virtual void vfFC();
};
struct Blk66E0 { u8 d[0x280]; };
extern "C" void TradeProposalMenu_RefreshTradeCursor(void *, s32);
extern "C" void TradeProposalMenu_RefreshOffer(void *);
#pragma cplusplus reset

#pragma dont_inline on
void *SeasonTradeState_CopyRosterSnapshot(void *, void *);
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset
typedef struct Blk66E3 { u8 d[0x280]; } Blk66E3;
#pragma cplusplus on
struct IdPair66E354 { u16 a, b; };
struct Table66E354 {
    IdPair66E354 ids[96];
    u32 values[64];
};
inline Table66E354 *copyTable66E354(Table66E354 *dst, const Table66E354 *src) {
    *dst = *src;
    return dst;
}
#pragma cplusplus reset
typedef struct Half66E354 { u16 v[192]; } Half66E354;
typedef struct Word66E354 { u32 v[64]; } Word66E354;
typedef struct Obj66E354 { Half66E354 m0; Word66E354 m180; } Obj66E354;

#pragma dont_inline on

#pragma push
#pragma cplusplus on
#pragma optimize_for_size on
#pragma scheduling off

#pragma pop

#pragma cplusplus on
struct VObj66E3 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};

#pragma cplusplus reset

#pragma dont_inline reset

void* Season_GetUserTeam(void);
extern void TradeOffer_Cancel(void*);

typedef struct Blk66EA { u8 d[0x280]; } Blk66EA;
#pragma cplusplus on
struct VObj66EA;
extern "C" void TradeProposalMenu_ReturnToTeamPicker(VObj66EA *arg0);
struct VObj66EA {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0();
    virtual void vfF4(); virtual void vfF8(); virtual void vfFC(); virtual void vf100();
    virtual void vf104(s32, s32);
};

#pragma cplusplus reset

extern s32 iconPicsA_66D984[];
extern s32 cursorPics_66D984[];
#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
void *SeasonTradeState_GetPartnerTeam();
void SeasonTradeState_GetRosterSnapshot(B66F330 *, B66F330 *);

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

s32 TradeOffer_GetMoney(s32, s32);
typedef struct { u8 pad[0x2C80]; u16 a[3][0x20]; u16 b[3][0x20]; s32 c[0x20]; s32 d[0x20]; } S66F37C;

#pragma cplusplus on

#pragma cplusplus reset
void TradeProposalMenu_LoadPartnerTeams();
void *SeasonTradeState_GetPartnerTeam(void);
void TradeProposalMenu_LockOfferPartner(void *, int, int, void *);
void TradeProposalMenu_LoadOfferPlayersAndCash(void *, void *, void *, int);
void TradeProposalMenu_ClearOfferPlayersAndCash(void *, void *);

extern u8 lbl_1_data_15BCE8[264];

extern void *TradeProposalMenu_Destroy(void*, int);

void *TradeOffer_GetDaysLeft(void);
void Trade_Make(void *);
s32 IncomingTradeMenu_GetSelectedButton(void *);
void *IncomingTradeMenu_GetBlockedTradeMark(u8 *arg0);
void *OutgoingTradeMenu_GetDaysDisplay(u8 *arg0);
#pragma cplusplus on

#pragma cplusplus reset

extern void *IncomingTradeMenu_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

extern "C" void TradePlayerMenu_BuildControls(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern Unk55CDA8 lbl_1_rodata_40B7C[1];
void TradePlayerMenu_SetStep(void *, s32);
void TradePlayerMenu_InstallStepMethod(void *, void *);

#pragma dont_inline off

#pragma dont_inline reset
extern void *TradeTeamMenu_Create(u8 *);
extern void *TradeTeamMenu_Create(u8 *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 screenFiles671628[32];

extern void TradeTeamMenu_FillDivisionTeams(void *);
extern void TradeTeamMenu_RefreshTeamCursor(void *, s32);
extern void TradeTeamMenu_SetStep(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern Unk55CDA8 lbl_1_rodata_40BC8[1];
void TradeTeamMenu_SetStep(void *, s32);
void TradeTeamMenu_InstallStepMethod(void *, Unk55CDA8);

#pragma cplusplus on
struct VObj6717CC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual s32 vf54();
};
#pragma cplusplus reset
extern s32 TeamLogo_GetTeam(void *);
extern s32 TradeOffer_IsFromUser(s32);
extern void SeasonSceneQueue_QueueOfficeReturn();

extern void *SeasonFielderRoleMenu_Create(char *);
extern void PitcherRoleMenu_Create(void *);
extern void *PitcherRoleMap_Create(void *);
extern u8 lbl_1_data_15C548[];

extern void SeasonRoster_Destroy(void *, int);
extern void *FielderRoleMenu_Destroy(void *, s32);
extern void *FielderRoleMenu_Create(void *);
extern void SeasonRoster_Create(void *);
extern void *Season_GetUserTeam(void);
extern void FielderRoleMenu_Init(void *);
extern void RosterList_Fill(void *, s32);
extern void FielderRoleMenu_Release(void *);
extern u8 lbl_1_data_15C0D8[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct VObj6722A8 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};

#pragma cplusplus reset

extern void FielderRoleMenu_KeepRoles(void *);
extern void *Roster_GetSlot(void *, s32);
extern void Player_GetRoleSettings(void *, s32);
#pragma cplusplus on
struct VObj67233C {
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
    virtual void vfE8();
    virtual s32 vfEC(); virtual s32 vfF0(); virtual s32 vfF4(s32);
};
#pragma use_lmw_stmw on

#pragma cplusplus reset

Unk8003E330 *SeasonRolesMenu_Create(Unk8003E330 *arg0);
extern void *SeasonFielderRoleMenu_Destroy(void *, s32);

extern u8 lbl_1_data_15C200[104];
extern void RoleMenu_Create(void*);

extern void RoleMenu_Destroy(void*, int);

extern void RoleMenu_Release(void *);
extern s32 Scene_GetCurrent(void *);
extern void Scene_SaveCursor(void *, s32, s32);
Unk8003E330 *SeasonRolesMenu_Create(Unk8003E330 *arg0);

#pragma cplusplus on

#pragma cplusplus reset

extern void *BattingOrderMenu_Create(void *);
extern char lbl_1_data_15C2E0[];

extern void BattingOrderMenu_Destroy(void*, int);

extern void BattingOrderMenu_LoadFiles(void);
extern void *TeamWordmark_GetSeasonFile(void *, int);
extern void LineupMenu_LoadSeasonTeam(u32 *);
extern void BattingOrderMenu_Init(void *);
extern void BattingOrderMenu_Release(void *);
extern void *SeasonBattingOrderMenu_Create(void *);

void BattingOrderMenu_KeepOrder();
void SeasonBattingOrderMenu_CopyOrderToRoster(u8 *);
extern u8 *Arrange_GetEditedSlot(void);
extern void Lineup_SetSavedRowWithoutDh(void *, int, void *);
extern void Lineup_SetSavedRowWithDh(void *, int, void *);
u32 Player_GetConditionData(u32);
u32 Condition_GetInjury(u32 *);
u8 SecondOrderMenu_HasKeptOrder(void);
void TeamRoles_FixLineups();
void BattingOrderMenu_Init(void *);
void BattingOrderMenu_Release(void *);
#pragma cplusplus on
struct VObj672 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0();
    virtual void vfF4(); virtual void vfF8(); virtual void vfFC(); virtual void vf100();
    virtual void vf104(); virtual void vf108(); virtual void vf10C(); virtual void vf110();
    virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120();
    virtual void vf124(); virtual u32 vf128();
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *Season_GetMode(void);
void *PlayerTable_GetById(u32);
s32 Roster_FindPlayer(void *, u32);
s32 Contract_GetYearsWithTeam(u32);
void *fn_1_E4E08(void *);
void PlayerSheet_SetPlayer(void *, void *, void *, u8);
u8 Condition_GetInjuryType(u32 *);
void PlayerSheet_SetInjury(void *, u8);
#pragma cplusplus on
struct VObj672A20 {
    virtual void vf08(); virtual void vf0C(); virtual void *vf10(void *); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void *vf24(u32);
};
#pragma cplusplus reset

extern void *LineupMenu_GetCard(void);
extern void PlayerCard_SetPackedPlayerWithContract(void *, void *, void *, void *, u8, u16);
extern void PlayerCard_SetInjury(void *, u8);
extern u32 Player_GetConditionData(u32);
extern u32 Condition_GetInjury(u32 *);
extern s32 Contract_GetSalary(u32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

/* Value stored per player id in the lineup screen's map (LineupSnapshotMap_InsertRecord inserts it). */
typedef struct LineupPlayer672 {
    void *rec;    /* +0x0: PlayerTable_GetById(id) */
    void *slot;   /* +0x4: roster slot */
    s32 index;    /* +0x8: card index */
} LineupPlayer672;
/* One batting-order row of the lineup screen (read back by SeasonBattingOrderMenu_CopyOrderToRoster). */
typedef struct LineupRow672 {
    u8 index;     /* card index, 0xFF for the pitcher's slot */
    u8 pos;       /* L672E_Dst.a */
    u8 flag;      /* L672E_Dst.b */
} LineupRow672;
/* Map from player id to LineupPlayer672 (vtable, then the tree header used by LineupSnapshotMap_InitTree). */
typedef struct LineupMap672 { void *vtbl; u8 tree[0xC]; } LineupMap672;
/* What the map's iterator points at (LineupSnapshotMap_GetRecordAtPosition). */
typedef struct LineupPair672 {
    u16 id;
    LineupPlayer672 value;
} LineupPair672;
u32 Roster_GetSlotPlayerId(void *);
void Player_UnpackWithRosterEntry(void *, void *, void *);
void OrderEntry_Copy(void *, LineupRow672 *);
void *LineupSnapshotMap_Create(void *);
void *LineupSnapshotMap_Destroy(void *, int);
void LineupSnapshotMap_InsertRecord(void *, void *, void *, void *);
void LineupSnapshotMap_ClearRecords(void *);
void LineupSnapshotMap_GetFirstPosition(int *, void *);
void LineupSnapshotMap_GetEndPosition(int *, void *);
void LineupSnapshotMap_FindPlayerPosition(int *, void *, void *);
int LineupSnapshotMap_ArePositionsDifferent(int *, int *);
LineupPair672 *LineupSnapshotMap_GetRecordAtPosition(int *);
int *LineupSnapshotMap_AdvancePosition(int *);

int LineupSnapshotMap_FindSuccessor(int);

extern void LineupSnapshotMap_SetPosition(int *, int);
extern void *LineupSnapshotMap_FindTreeEntry(void *, void *);
extern void *LineupSnapshotMap_FindFirstTreeEntry(void *);
extern void LineupSnapshotMap_ClearTree(void *);
extern u8 lbl_1_data_15C40C[12];
void LineupSnapshotMap_InitTree(void *);
s32 LineupSnapshotMap_DestroyTree(s32 arg0, int arg1);
void LineupSnapshotMap_ClearRecords(void *arg0);
void *LineupSnapshotMap_InsertTreeEntry(void *, void *, void *);

s32 LineupSnapshotMap_DestroyTree(s32 arg0, int arg1);

void LineupSnapshotMap_FreeTreeBranch(void *arg0, void *arg1);

#pragma optimize_for_size on

#pragma optimize_for_size reset

typedef struct Unk85028Node_673488 {
    u8 pad_0[0x10];
    s32 unk4;
    struct Unk85028Node_673488 *unk8;
    struct Unk85028Node_673488 *unkC;
    struct Unk85028Node_673488 *unk10;
} Unk85028Node_673488;
typedef struct {
    Unk85028Node_673488 *root;
    u8 pad_0[0x14];
    s32 unk4;
    s32 cmp;
} Unk85028Tree_673488;

#pragma dont_inline on

#pragma dont_inline reset

extern void *SeasonSecondOrderMenu_Create(void *);

extern void *SecondOrderMenu_Create(void *);
extern char lbl_1_data_15C418[];

extern void SecondOrderMenu_Destroy(void*, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct V673F64a { virtual void vf08(s32); };
struct V673F64b { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual s32 vfE8(); virtual u32 vfEC(); };
typedef struct { u16 id; u8 idx; void *ptr; void *obj; } S673F64;
extern "C" void Roster_RefreshCurrentTeam(s32);
extern "C" void PitcherRoleMenu_Init(void *);
extern "C" void RosterList_Fill(void *, s32);
extern "C" void *Roster_GetSlot(void *, s32);
extern "C" u32 Roster_GetSlotPlayerId(void *);
extern "C" void PitcherRoleMap_InsertRecord(void *, void *, void *, void *);

#pragma cplusplus reset

extern void RosterList_GetPlayers(void *);

extern void RosterList_GetPlayerIds(void *);

int PitcherRoleMap_ArePositionsDifferent(void *arg0, void *arg1);
int PitcherRoleMap_GetRecordAtPosition(int *arg0);
int *PitcherRoleMap_AdvancePosition(int *arg0);
void PitcherRoleMap_GetFirstPosition(int *arg0, void *arg1);
void PitcherRoleMap_GetEndPosition(int *arg0, void *arg1);
void PitcherRoleMap_FindPlayerPosition(int *arg0, void *arg1, void *arg2);
extern void RosterList_GetCount(void *);

extern u8 *RosterList_GetRotation(void *);

extern u8 *RosterList_GetRotationCount(void *);

int PitcherRoleMap_ArePositionsDifferent(void *arg0, void *arg1);
int PitcherRoleMap_GetRecordAtPosition(int *arg0);
int *PitcherRoleMap_AdvancePosition(int *arg0);
void PitcherRoleMap_GetFirstPosition(int *arg0, void *arg1);
void PitcherRoleMap_GetEndPosition(int *arg0, void *arg1);
void PitcherRoleMap_FindPlayerPosition(int *arg0, void *arg1, void *arg2);

int PitcherRoleMap_ArePositionsDifferent(void *arg0, void *arg1);
int PitcherRoleMap_GetRecordAtPosition(int *arg0);
int *PitcherRoleMap_AdvancePosition(int *arg0);
void PitcherRoleMap_GetFirstPosition(int *arg0, void *arg1);
void PitcherRoleMap_GetEndPosition(int *arg0, void *arg1);
void PitcherRoleMap_FindPlayerPosition(int *arg0, void *arg1, void *arg2);

int PitcherRoleMap_FindSuccessor(int);
extern void PitcherRoleMap_SetPosition(int *, int);
extern void *PitcherRoleMap_InsertTreeEntry();

extern void PitcherRoleMap_ClearTree(void *);
extern void PitcherRoleMap_SetPosition(int *, int);
extern void *PitcherRoleMap_FindTreeEntry(void *, void *);
extern void *PitcherRoleMap_FindFirstTreeEntry(void *);

extern void PitcherRoleMap_ClearTree(void *);
void *PitcherRoleMap_InitTreeEntry(void *arg0, void *a1, void *a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 PitcherRoleMap_DestroyTree(s32 arg0, int arg1);

extern void PitcherRoleMap_MarkNewTreeEntry(T673 *, N673 *);
extern void PitcherRoleMap_RebalanceAfterInsert(T673 *, N673 *);

void PitcherRoleMap_FreeTreeBranch(void *arg0, void *arg1);

typedef struct Unk85028Node_67482C {
    u8 pad_0[0x10];
    s32 unk4;
    struct Unk85028Node_67482C *unk8;
    struct Unk85028Node_67482C *unkC;
    struct Unk85028Node_67482C *unk10;
} Unk85028Node_67482C;
typedef struct {
    Unk85028Node_67482C *root;
    u8 pad_0[0x14];
    s32 unk4;
    s32 cmp;
} Unk85028Tree_67482C;

extern void StrategyMenu_Init();
extern void *SeasonStrategyMenu_Create(void *);
#pragma dont_inline on

#pragma dont_inline reset
void PitcherRoleMap_CopyKeyedValue(void *, void *, void *);

extern void StrategyMenu_Destroy(void*, int);

typedef struct { u8 pad[0xC0]; void (*f)(void *, int, int); } Vt675904;
typedef struct { Vt675904 *vt; } Obj675904;

void* Season_GetUserTeam(void);
extern void* Team_GetTactics(void*);

#pragma cplusplus on

#pragma cplusplus reset

extern void ExpansionTeams_New(void);
extern void *ExpansionTeams_Get(void);
extern u8 *ExpansionTeams_GetTeam(void *, u8 *);
extern void Arrange_SetEditedSlot(void);
extern u8 *Arrange_GetEditedSlot(void);
extern u8 *Arrange_GetBackupTeam(void);
extern void PlaceRecord_CopyArrange(s32, u8 *);
extern void Arrange_ClearBackups(void);
extern void ExpansionTeams_Free(void);
void SeasonOriginalTeamMenu_LoadExpansionTeamForEdit(void);
Unk8003E330 *SeasonMatchOptionsMenu_Create(Unk8003E330 *arg0);

extern void OriginalTeamMenu_LoadFiles(void *);
extern void *FieldViews_NewScene(int, int);
extern void FieldViews_NewFlatCamera(void);
extern void OriginalTeamMenu_Init(void);
extern void SeasonOriginalTeamMenu_PrepareExpansionTeam();
extern void *OriginalTeamMenu_GetModeData(void *);
extern void OriginalTeamMenu_SetMode(void *, int);
extern int PlaceRecord_GetCampSite(void);
extern void fn_1_674F80(void *, s32);
extern void PitcherRoleMenu_Destroy(void *, int);
extern u8 lbl_1_data_15BFE8[];
extern void SearchSession_SetMode(void *, int);
extern void SeasonTradeState_Open(void);

#pragma cplusplus on

#pragma cplusplus reset

extern void MatchOptionsMenu_Destroy(void*, int);

#pragma legacy_struct_alignment on
typedef struct { u8 b[0x19]; } C675320;
void *memset(void *, int, u32);
C675320 *SeasonOptions_GetControls(void);
void MatchOptionsMenu_Init(void);
void Match_SetOptions(s32, void *);

#pragma legacy_struct_alignment reset


extern void MatchOptionsMenu_Release();

void MatchOptionsMenu_ReadSideOptions(void *, s32, void *);
void *Match_GetOptions(s32);
void MatchOptionsMenu_ReadLockedOptions(void *, s32, void *);
void Match_SetOptionsAtStart(s32, void *);
s32 MatchOptionsMenu_GetPresetChoice(void *, s32);
void SeasonOptions_StoreControls(void *, u8, s32);
#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset


extern Unk8003E330 *SeasonPreMatchOrderMenu_Create(Unk8003E330 *);

extern u8 lbl_1_data_15C988[104];
extern void OrderMenu_Create(void*);

extern void OrderMenu_Destroy(void*, int);

extern u8 *Arrange_GetBackupTeam(void);
extern void OrderMenu_Init(void *);
extern void *OrderMenu_GetFlags(void *);
extern void OrderMenu_SetMinorsTabVisible(void *, s32);
extern void OrderMenu_Release(void *);
extern u8 lbl_1_data_15CCC0[256];
struct VT676164 { u8 pad[0xC0]; void (*vfC0)(void *, s32, s32); u8 pad2[0x18]; s32 (*vfDC)(void *); };
struct Obj676164 { struct VT676164 *vt; };
extern s32 Season_GetToday(void);
#pragma cplusplus on
struct VObj676164 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual int vfDC(); };
#pragma cplusplus reset
extern void Team_SetTactics(void *, void *);

extern u8 lbl_1_data_15CA88[320];
extern void FielderMenu_Create(void*);

extern void FielderMenu_Destroy(void*, int);

extern u8 lbl_1_data_15CBC8[104];
extern void PreMatchMenu_Create(void*);

extern void PreMatchMenu_Destroy(void*, int);

extern s32 LineupBackup_Get(void);
extern void Match_BackupLineups(s32);
extern s32 Season_IsInPeriod(void *, s32, s32);

extern Unk8003E330 *SeasonOrderMenu_Create(Unk8003E330 *);

extern void OrderMenu_Destroy(void*, int);

extern s32 Match_GetControlMode(void);

void *SeasonPitcherConditionList_Destroy(void *, int);
void PitcherMenu_Init(void *);
int Season_IsRuleDay();
void SeasonPitcherMenu_BuildConditionList(void *);
void SeasonPitcherMenu_FillPitcherRoster(void *);
void *PitcherMenu_GetOptionFlags(void *);
void fn_1_1FA404(void *, int);

#pragma dont_inline on

extern void PitcherMenu_Release(void);

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

u8 AllStar_CountLeaguePlayers(s32);
u16 AllStar_GetPlayerId(s32, s32);
void *Player_FindConditionEntry(u16);
void SeasonPitcherMenu_AppendConditionEntry(void *, u16, u8, u8);
int SeasonPitcherConditionList_GetStorageCount(void *);
s32 *SeasonPitcherConditionList_GetStorageEntry(void *, s32);
int SeasonPitcherConditionList_GetCount(int *);
s32 *SeasonPitcherConditionList_GetEntry(void *, u32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void PitcherMenu_FillRow(void *, void *, void *);
extern void *Match_GetSide(s32);
extern u16 Match_GetRowPlayerId(void *, s32);
extern int Rotation_GetTurn(void *);
extern void *PlayerRow_GetStaminaBar(void *);
extern void *PlayerRow_GetRotationBadge(void *);
extern void StaminaBar_SetFatigue(void *, s32);
extern void RotationBadge_SetNumber(void *, u32);
extern void RotationBadge_SetHighlighted(void *, s32);
#define FN676860_ARG2 s32
typedef struct VT676860 {
    u8 pad0[0xDC];
    s32 (*vDC)(void *);
} VT676860;
typedef struct VT676860b {
    u8 pad0[0x10];
    void (*v10)(void *, s32);
} VT676860b;
#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_15CED0[12];
extern char lbl_1_data_15CEDC[];
void *Memory_NewInHeap(s32, s32);
void SeasonPitcherConditionList_InitEntry(void *);
void SeasonPitcherConditionList_CopyEntry();
s32 *SeasonPitcherConditionList_GetAt(void *, u32);
int SeasonPitcherConditionList_AddBlock(void *);
void *SeasonPitcherConditionList_Init(void *);
void *SeasonPitcherConditionList_InitBlock(void *);

int SeasonPitcherConditionList_Clear(void *);
void *SeasonPitcherConditionList_DestroyBlockChain(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern char lbl_1_data_15CEDC[];
void SeasonPitcherConditionList_InitEntry(void *);
int SeasonPitcherConditionList_AddBlock(void *arg0);
void SeasonPitcherConditionList_CopyEntry();

#pragma cplusplus on

#pragma cplusplus reset

s32 *SeasonPitcherConditionList_GetAt(void *, u32);

extern Unk8003E330 *SeasonFormationMenu_Create(Unk8003E330 *, s32);
extern u8 lbl_1_data_15CEE8[232];
extern void FormationMenu_Create(void *, s32);

extern void FormationMenu_Destroy(void*, int);

extern void *SeasonScreen_GetCommonFileList(void);
extern void FormationMenu_LoadFiles(void);
extern void ModeFormations_GetFirst(void);

extern u8 *gGameState;
extern void Defense_SetCustomFormationStep(void *, u8, s32, s32, u8 *);
extern void ModeFormations_Store(void);
extern void FormationMenu_UpdateSaving(void *);

extern void ModeFormations_GetSecond(void);
extern void SeasonSceneAudio_ApplySceneAudio(s32);
extern void GameSummary_Release(void);

Unk8003E330 *SeasonPostGameMenu_Create(Unk8003E330 *);
void *SeasonGameSummaryMenu_Create(void *);
void *ModeMatch_Get(void);
int ModeMatch_HasWinner(void *);
void BackupMatchRoster_Create(void *);
void BackupMatchRoster_SetupToday(void *, int);
void BackupMatchRoster_Destroy(void *, int);
void *SeasonSceneQueue_PopScene();

extern u8 lbl_1_data_15CFD0[104];
extern void PostGameMenu_Create(void*);

extern void PostGameMenu_Destroy(void*, int);

extern u8 lbl_1_data_15D0A8[248];
extern void GameSummary_Create(void*);

extern void GameSummary_Destroy(void*, int);

void GameSummary_LoadFiles(void *);

Unk8003E330* SeasonMatchResultMenu_Create(Unk8003E330* arg0);

extern u8 lbl_1_data_15D1A0[104];
extern void MatchResult_Create(void*);

extern void MatchResult_Destroy(void*, int);

void MatchResult_LoadLogos(void *);

extern void MatchResult_Init(void *);
extern void MatchResult_Release(void *);
Unk8003E330* SeasonMatchResultMenu_Create(Unk8003E330* arg0);

extern u8 lbl_1_data_15D2A0[104];
extern void *MonthlyResultsMenu_Create(void*);

extern void* MonthlyResultsMenu_Destroy(void*, int);
#pragma dont_inline on

extern void MonthlyResultsMenu_Release();
extern void MonthlyResultsMenu_Build();
void *DraftScoutingText_Destroy(void *, int);
extern void GlyphText_Create(void *);

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 Season_GetYearIndex(void);
extern "C" void FinanceDisplay_ShowYearlyReports(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void YearTitle_Show(s32, s32);

#pragma cplusplus reset

extern "C" void *DraftScoutingText_Init(void *);
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma cplusplus reset

#pragma dont_inline reset
void* DraftScoutingText_Get(void);
extern void* lbl_1_bss_22930[];

extern u8 PackedPlayer_GetArmStrength(void *);
extern u8 PackedPlayer_GetFielding(void *);
extern u8 PackedPlayer_GetRunSpeed(void *);
extern u8 PackedPlayer_GetErrorResistance(void *);
extern u8 PackedPlayer_GetControl(void *);
extern u8 PackedPlayer_GetStamina(void *);
extern u8 PackedPlayer_GetPitchSpeed(void *);
extern u8 PlayerTable_GetPitcherStars(void *);
extern u8 PlayerTable_GetBatterStars(void *);
extern const f32 lbl_1_rodata_40CB0;
extern s32 Ability_GetLetter(s32, u32);
extern void PlayerSkillReport_AddGrade(void *, s32 *, s32);
extern void DraftScoutingText_UpdateWeakestRating(void *, s32, s32 *, s32);
void *GlyphText_Destroy(void *, int);

#pragma peephole off

#pragma peephole reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void GlyphText_Clear(void *);
extern "C" void *PlayerTable_GetById(u32);
extern "C" void DraftScoutingText_WrapLines(void *);
extern "C" u32 fn_1_677B5C(void *);
extern "C" s32 DraftScoutingText_WriteReview(void *, const AbilityReview &, void *);
extern "C" AbilityReview DraftScoutingText_EvaluatePlayer(void *, void *, void *);
extern "C" void *fn_1_55BD60(void *);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *fn_1_679714(void *arg0, u32 idx);
#pragma push
#pragma optimization_level 1

#pragma pop

void PlayerSkillReport_RateContact(void *, void *, s32 *);
void PlayerSkillReport_RatePower(void *, void *, s32 *);
void PlayerSkillReport_RateRunningSpeed(void *, void *, s32 *);
void PlayerSkillReport_RateArmStrength(void *, void *, s32 *);
void PlayerSkillReport_RateFielding(void *, void *, s32 *);
void PlayerSkillReport_RateErrorResistance(void *, void *, s32 *);
void PlayerSkillReport_RatePitchSpeed(void *, void *, s32 *);
void PlayerSkillReport_RatePitchControl(void *, void *, s32 *);
void PlayerSkillReport_RatePitchStamina(void *, void *, s32 *);
void PlayerSkillReport_RatePlayerStars(void *, void *, s32 *);
#pragma cplusplus on
extern "C" void GlyphText_AppendString(void *, void *);
extern "C" s32 DraftScoutingText_WriteLowStatComment(void *, const AbilityReview &, void *);
extern "C" void DraftScoutingText_WriteGradeComment(void *, const AbilityReview &, void *);
extern "C" s32 DraftScoutingText_TryWritePositionComment(void *, const AbilityReview &, void *);
extern "C" s32 fn_1_678724(void *, const AbilityReview &, void *);
extern "C" s32 fn_1_678A10(void *, const AbilityReview &, void *);
extern "C" s32 DraftScoutingText_TryWriteLowStatNote(void *, const AbilityReview &, void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 PackedPlayer_GetContact(void *);

extern u8 PackedPlayer_GetPower(void *);
extern u8 lbl_1_data_15DF58[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct VObj679AF0 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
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
    virtual void vf48(int);
};
extern u32 lbl_1_data_15D400[];
extern u8 lbl_1_data_15D40C[];
extern "C" void SeasonLayout_GetColumnFirstCellPosition(void *, s32, void *, s32, s32);
extern "C" void Picture_LoadPalettes(void *, s32, void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern void HelpBox_Destroy(void*, int);

#pragma cplusplus on

#pragma cplusplus reset
extern int Panel_Init(void);
extern void *Label_Add(void *, s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Text_SetLineSpacing(void *, s32);
extern void HelpBox_Create(void);
extern const f32 lbl_1_rodata_40CC8[10];
extern u8 lbl_1_data_15D4D0[];
#pragma cplusplus on

extern "C" void Panel_SetOuterWidth(void *, f32);

#pragma cplusplus reset
extern u8 lbl_1_data_15D530[16];

extern u8 DreamDraftTeam_CountPlayersAtPosition(void *, int);

extern u8 DreamDraftTeam_CountSecondaryPositionPlayers(void *, int);

extern u32 Season_GetTeamOfPlayer(u16);
extern u32 PlayerTable_GetAptitude(u16, u32);

void tmp_a(void *arg0, int arg1) {
    u8 count = 0;
    u16 *p = (u16 *)arg0;
    u32 i = 0;
    for (; i < ((u8 *)arg0)[0x56]; p++, i++) {
        if ((u8)PlayerTable_GetMainPosition(p[2]) != 1 && (u32)arg1 == (u8)PlayerTable_GetBattingSide(p[2])) count++;
    }
}

void tmp_b(void *arg0, int arg1) {
    u8 count = 0;
    u16 *p = (u16 *)arg0;
    u32 i = 0;
    for (; i < ((u8 *)arg0)[0x56]; p++, i++) {
        if ((u8)PlayerTable_GetMainPosition(p[2]) == 1 && (u32)arg1 == (u8)PlayerTable_GetThrowingHand(p[2])) count++;
    }
}

extern void Screen_AttachNode(void *, void *);
extern void Pane_Create(void *);
extern void PictureHolder_Init(void *, int);
extern void WindowHolder_InitNull(void);
extern void PlayerRowHolder_InitNull(void);
extern void PlayerRowHolder_Destroy(void);
#pragma cplusplus on
struct Unk680A74Cls { virtual void vf2(s32, s32); virtual void vf0(s32, s32); };
#pragma cplusplus reset
extern void *SeasonTextRollAwardsPanel_Create(void *);
extern u8 lbl_1_data_15D5D8[];
#pragma cplusplus on
struct Unk67A808Cls { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *SeasonTextRollLeadersPanel_Create(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern void NumberTextHolder_InitNull(void);
extern void *Pane_Destroy(void *, int);
extern u8 lbl_1_data_15D6C0[];

#pragma use_lmw_stmw on
typedef struct B67B5AC { u8 p0[0x1C]; u16 x1C; u8 p1E[2]; } B67B5AC;
typedef struct S67B5AC { u8 p0[0xE0]; void *a[8]; u8 p100[0x20]; void *b[8]; } S67B5AC;
typedef struct T67B5AC { s32 v[8]; } T67B5AC;


#pragma use_lmw_stmw reset


extern void *SeasonTextRollPostseasonPanel_Create(void *);
extern void *SeasonDivisionPanel_Create(void *);
extern void PaletteWindowHolder_InitNull(void);
extern void PaletteWindowHolder_Destroy(void);
extern void TeamNameHolder_InitNull(void);
extern void TeamNameHolder_Destroy(void);
extern u8 lbl_1_data_15D790[];
extern u8 lbl_1_data_15D848[];
extern void SeasonTeamCellHolder_InitNull(void);
extern void SeasonTeamCellHolder_Destroy(void);
extern void PlaceNumberHolder_Destroy(void);
extern void fn_1_67BF14(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void PlaceNumberHolder_Init(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 gSeasonInserts[720];

extern u8 lbl_1_data_15DBA0[104];
extern void InsertHost_Create(void*);

extern void InsertHost_Destroy(void*, int);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 gSeasonInserts[720];
extern void InsertHost_Build(void *);
extern void InsertHost_Update(void *);

void InsertHost_End(void);
void SpeechWindow_Build(void);
void MessageQueue_GetFirstId(void);
int fn_1_67CAD0();
void Finance_SetFundsAndRefreshLedger(s32);
void Finance_AddIncome(s32, s32);
void Finance_AddExpense(s32, s32);

extern void* SeasonInserts_GetRow(void*);
#pragma push
#pragma dont_inline on

#pragma pop

extern u8 lbl_1_data_15DC10[104];
extern void SpeechWindow_Create(void*);

extern void SpeechWindow_Destroy(void*, int);

extern void *Memory_NewInHeap(s32, s32);
extern s32 fn_1_67EEBC(void *, s32);
extern int SeasonTravelNoticeCodes_Append();
#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_40D58[36];

void* fn_1_67C954(void);
extern void* lbl_1_data_15DC08[];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_15DBC8[424];
void *ScriptValue_Read(void *);

extern void SeasonNoticeCodeList_AppendToStorage(void *a, s32 *b);
extern void *SeasonNoticeRule_Get(s32);
extern s32 SeasonNoticeRule_IsInHelpTab(void *, s32);
extern int SeasonNoticeCodeList_ClearStorage();

extern void DayTasks_Destroy(void*, int);

#pragma cplusplus on

#pragma cplusplus reset

void fn_1_5E6E0C(void);
void fn_1_5E6E10(void);
void fn_1_5E6E14(void);
void Season_RunDayEvents(void *);
s32 Season_GetYesterday(void *);
void *Season_GetCalendar(void);
s32 Season_IsPeriodEnd(s32, s32, s32);
void SeasonPractice_DropLockedPractices(void);
s32 Season_GetToday(void);
s32 Season_IsPeriodStart(s32, s32, s32);
s32 Season_GetYearIndex(void);
void Season_QueueFreeAgentRumors(void);

extern Fn67CE60Flags *gSeasonSettings;
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void InsertPanel_Destroy(void *, int);
extern void *FaderHolder_Destroy(void *, int);
extern void FaderHolder_Set(void *, void *);

extern void *DayAdvanceFade_Create(void *, int, int);

extern void FaderHolder_Init(int *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

extern struct S67D17C lbl_1_data_15DCAC;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void MessageQueue_Destroy(void*, int);

s32 MessageQueue_Add(void *, void *, s32, void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void* SeasonMessage_PayReward(void*);

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

void *SeasonAdvanceButton_Create(void *, int, int);

extern void Math_ClearRect(void *);
extern void *SeasonMessage_CreateDetails(void *);
extern u32 lbl_1_data_15DD68[];
extern const f32 lbl_1_rodata_40F14;
extern const f32 lbl_1_rodata_40F30;
extern u32 buttons_67D6B8[];
extern void NumberText_SetColor(void *, s32);
extern void FinanceDisplay_FillMonthlyLedger(void *, s32, s32);
extern void *FinanceDisplayHolder_Access(void *);
void SeasonPreviousMonthFinance_SetProfitColor(void *, int);
extern s32 Finance_CalcMonthProfit(s32);
extern void Vec_Subtract(f32 *, void *, void *);
extern s32 SeasonAdvanceButton_UpdateEntrance(void *);
extern s32 SeasonAdvanceButton_UpdatePressedExit(void *);
s32 fn_1_67E138(void *);
extern void Sound_CheckPlaying(void *, u16);

float Math_MinFloat(float, float);

extern f32 Math_Mix(f32 *, f32 *, f32 *);
extern f32 Pane_GetX(void *);
extern f32 Pane_GetY(void *);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void Pane_SetScaleX(void *, f32);
extern void Pane_SetScaleY(void *, f32);
extern void Node_SetAlpha(void *, f32);
typedef struct { u8 p[0x178]; void *src; void *a; void *b; u32 fl; } O67E28C;
typedef struct { f32 from[5]; f32 to[5]; } T67E28C;

#pragma cplusplus on

#pragma cplusplus reset

extern void FinanceDisplayHolder_Init(int *, int);
extern void NumberTextHolder_Destroy(void *, int);
extern void WindowHolder_Destroy(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void EventPanel_Destroy(void *, int);
extern void EventPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void WindowHolder_Init(void *, int);
extern void NumberTextHolder_Init(void *, int);
extern u8 lbl_1_data_15DDD0[];
extern void FinanceDisplayHolder_InitNull(void *);

#pragma dont_inline on

#pragma cplusplus on
extern "C" void FinanceDisplayHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void EventPanel_Build(void *);
extern "C" void *TalkPanel_GetContent(void *);
extern "C" void *FinanceDisplay_New(void *, s32);
extern "C" void Window_AddTextArray(void *, s32, s32 *, s32, s32, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberTextHolder_Set(void *, void *);
extern "C" void WindowHolder_Set(void *, void *);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
struct VObj67EA14 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60();
};
typedef struct Table67EA14_1 { s32 v[3]; } Table67EA14_1;

typedef struct Table67EA14_2 { s32 v[2]; } Table67EA14_2;


#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void InsertPanel_Destroy(void*, int);
extern void InsertPanel_SetStepDone(void *arg0, s32 arg1);
extern void PaperEffect_Stop(void *arg0);
extern void *Season_GetCalendar(void);
extern s32 Season_GetToday(void);
extern void Season_IsEventDay(void *arg0, s32 arg1, s32 arg2);

extern void *ConfettiPanel_Create(void *, int, int);

extern f32 lbl_1_rodata_40F60;
extern void Math_SetRect(f32 *, f32, f32, f32, f32);
extern void *Confetti_New(void *, void *, s32, f32 *);
void PaperEffect_SetSettles(u8 *arg0, u8 arg1);

#pragma cplusplus on

#pragma cplusplus reset

typedef struct EventMessage {
    s32 event;
    s32 message;
} EventMessage;
typedef struct EventMessageTable {
    EventMessage entries[10];
} EventMessageTable;
void SeasonAwardsMenu_CopyAwardDisplayRecord(void *, void *);
int LeaderBoard_CountTeamPlaces(int, int);

extern const EventMessageTable lbl_1_rodata_41088;

void* SeasonMessage_GetQueue(void);
extern void MessageQueue_Clear(void*);

#pragma cplusplus on
extern "C" s32 Season_IsStartOfMonth(void *game, s32 event, s32 mgr);
extern "C" s32 SpringCamp_GetLeague(void *team);
extern "C" s32 Team_GetDivisionPlace(void *team);
extern "C" s32 Team_IsLastInDivision(void *team);
#pragma function_align 4

#pragma function_align reset
#pragma cplusplus reset
#pragma dont_inline off
#pragma auto_inline on
#pragma cplusplus on
struct C67FE68 { virtual void v08(int, int); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual int v24(); };
static inline void c08_67FE68(void *o, int a, int b) { ((C67FE68 *)o)->v08(a, b); }
static inline int c24_67FE68(void *o) { return ((C67FE68 *)o)->v24(); }
#pragma cplusplus reset
int Season_IsRegularSeason(void *);
s32 Season_PickStadium();
void Schedule_FindScheduledRival(s32, void *, s32 *, s32 *);
void *Season_GetUserTeam(void);

#pragma auto_inline reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset
void Schedule_FindScheduledRival(s32, void *, s32 *, s32 *);
int Season_IsRegularSeason(void *);
#pragma cplusplus on
extern "C" s32 TeamRecord_GetWins(void *);
extern "C" s32 TeamRecord_GetLosses(void *);
extern "C" s32 Schedule_GetDayWinner(s32, void *);

extern int Season_IsRegularSeason(void *);
extern s32 TeamRecord_GetWinStreak(void *);
extern s32 TeamRecord_GetLossStreak(void *);
extern void Schedule_FindScheduledRival(s32, void *, s32 *, s32 *);
#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on
#pragma cplusplus off
extern const s32 lbl_1_rodata_40F78[][2];
extern const s32 lbl_1_rodata_41150[];
#pragma function_align 4

#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
extern void *LeaderBoard_New(void);
extern void LeaderBoard_Fill(int, int);
extern int LeaderBoard_CountTeamPlaces(int, int);
extern int LeaderBoard_CountPlayers(int, int, int);
extern void LeaderBoard_ListTeamPlayers(int, int, void *);
extern void LeaderBoard_Free(void);
extern void NumberMap_Clear(void *);
extern void NumberMap_End(void *, void *);
extern void NumberMap_Find(void *, void *, void *);
extern int NumberMap_AreDifferent(void *, void *);
extern int NumberMap_AreSame(void *, void *);
extern void SeasonAwardsMenu_CopyAwardDisplayRecord(void *, void *);
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align reset
#pragma cplusplus on
extern "C" int Finance_CalcYearProfit(int idx);
extern "C" s32 Finance_CalcMonthProfit(s32);
extern "C" s32 Season_IsStartOfMonth(void *game, s32 n, s32 team);

#pragma cplusplus reset

#pragma cplusplus reset

extern "C" void *MonthlyAward_GetPlayer(void *, s32, s32);
extern "C" void *MonthlyAward_GetRookie(void *, s32);
extern "C" void *MonthlyAward_GetReliever(void *);
void *SeasonMessage_GetQueue(void);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
extern void *WeeklyAward_GetToday(s32, s32);
extern int Season_GetUserLeague();
#pragma cplusplus on

extern "C" void PlayerRanking_Create(void *);
extern "C" void PlayerScoreList_Create(void *);
extern "C" void PlayerScoreList_Destroy(void *, s32);
extern "C" void PlayerScoreList_Add(void *, void *);
extern "C" s32 PlayerScoreList_IsEmpty(void *);
extern "C" void PlayerRanking_Destroy(void *, s32);
extern "C" void PlayerRanking_SetPlayers(void *, void *);
extern "C" void PlayerList_SortByKey(void *, s32, s32);
extern "C" s32 PlayerRanking_GetPlayer(void *, s32);
extern "C" s32 PlayerRanking_GetCount(void *);
extern "C" void PlayerScoreEntry_Init(void *, u16, s32);
extern "C" s32 Contract_WillBeFreeAgent(u16, s32);

#pragma cplusplus off

#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus reset

#pragma cplusplus reset
extern u8 lbl_1_data_15DEB0[104];
extern void *SeasonPreviousMonthFinance_Init();

extern void *SeasonPreviousYearFinance_Init();
extern void SeasonPreviousMonthFinance_Build(void *);
extern void *FinanceDisplayHolder_Access(void *);
extern void FinanceDisplay_FillYearlyLedger(void *, int);
extern int Finance_CalcYearProfit(int);
extern void SeasonPreviousMonthFinance_SetProfitColor(void *, int);

#pragma cplusplus on

extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void *RenderState_GetAdditiveOverlay(void);
extern "C" void Picture_SetRenderState(void *, void *);
extern "C" void *TimedValue_New(void);

#pragma cplusplus reset

#pragma cplusplus on

#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

Blk6C3 *GrowthValues_Copy(Blk6C3 *, Blk6C3 *);

void *GrowthValues_Clear(void *);
#pragma optimize_for_size on

#pragma optimize_for_size reset
extern u8 lbl_1_data_15DFA0[32];
void *GrowthSource_Create(void *);
void *GrowthValuesMap_Create(void *);

void *GrowthValuesMap_Destroy(void *, s32);
int GrowthValuesMap_ArePositionsEqual(void *, void *);
int GrowthValuesMap_GetNode(int *);
void GrowthValuesMap_Clear(void *);
void GrowthValuesMap_GetEnd(int *, void *);
void GrowthValuesMap_Find(s32 *, void *, void *);
void GrowthValuesTree_Init(void *);
s32 GrowthValuesTree_Destroy(s32, int);
extern u8 lbl_1_data_15DFAC[12];
typedef struct Struct_681A00 {
    void *vtable;
    u8 tree[8];
} Struct_681A00;
void GrowthValuesMap_Insert(void *, void *, void *, void *);
void GrowthValuesMap_Remove(void *, void *);
void GrowthValuesMap_SetPosition(int *, int);

void *GrowthValuesTree_Insert(void *, void *, void *);
void GrowthValuesMap_Remove(void *, void *);

int GrowthValuesMap_ArePositionsDifferent(void *, void *);
s32 *GrowthValuesMap_CopyPosition(s32 *, s32 *);
void GrowthValuesMap_SetPosition(int *, int);
extern void GrowthValuesTree_Clear(void *);
void *GrowthValuesTree_Find(void *, void *);
void GrowthValuesMap_RemoveAt(void *, s32 *);
void GrowthValuesMap_GetEnd(int *, void *);
void GrowthValuesMap_Find(s32 *, void *, void *);

extern void GrowthValuesTree_Clear(void *);
s32 GrowthValuesTree_Destroy(s32 arg0, int arg1);

typedef struct Node_682 {
    u8 pad[0x148];
    s32 unk148;
    struct Node_682 *unk14C;
    struct Node_682 *unk150;
    struct Node_682 *unk154;
} Node_682;
typedef struct Unk85028Node_681F9C {
    u8 pad_0[0x148];
    s32 unk4;
    struct Unk85028Node_681F9C *unk8;
    struct Unk85028Node_681F9C *unkC;
    struct Unk85028Node_681F9C *unk10;
} Unk85028Node_681F9C;
typedef struct {
    Unk85028Node_681F9C *root;
    u8 pad_0[0x144];
    s32 unk4;
    s32 cmp;
} Unk85028Tree_681F9C;

Node_682 *GrowthValuesTree_GetPrevious(Node_682 *node);

void GrowthValuesTree_Remove(void *, int);
#pragma dont_inline on

#pragma dont_inline reset

void *GrowthValuesTree_SetPair(u16 *arg0, const u16 *arg1, s32 arg2);

extern void *GrowthValues_CopyInNode(void *, s32);

#pragma optimize_for_size on

#pragma use_lmw_stmw off

#pragma use_lmw_stmw on
#pragma optimize_for_size reset

extern void fn_1_246018(void *, s32);
extern void GradeIconHolder_Init(void *, s32);
extern s32 lbl_1_data_15DFB8[];

extern void GradeIconHolder_Destroy(void *, int);
extern void fn_1_246020(void *, int);

void RatingDisplayBase_Draw(struct Obj6813 *);
void PlayerRatingDisplay_RefreshGrade(void *);

#pragma peephole off
void *fn_1_246094(void *);
s32 SeasonChangeGauge_HasWrapped(void *);
s32 SeasonChangeGauge_HasWrappedUp(void *);
s32 SeasonChangeGauge_HasWrappedDown(void *);
s32 Pitch_KmhToMph(u8);
void *GradeIconHolder_Get(void *);
void GradeIcon_ShowValue(void *, s32, s32);
typedef struct { u8 pad[0x128]; s32 x128; } S682D70;
#pragma cplusplus on
extern "C" void RatingDisplayBase_StartPulse(Obj681508 *);
#pragma cplusplus reset

#pragma peephole reset

#pragma cplusplus on
struct V683430 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void SeasonChangeGauge_SetChange(void *, s32, f32, f32);

#pragma cplusplus reset


extern void *Player_GetValueByKey(void *, s32);
extern s32 Growth_GetLevelCost(void *, void *);

void RatingDisplayBase_PauseGlow(char *arg0);
void SeasonChangeGauge_Pause(void);
int PlayerGenerator_New(void *arg0, int arg1);

void RatingDisplayBase_ResumeGlow(char *arg0);
void SeasonChangeGauge_Resume(void);

void* PlayerGenerator_Get(void);
extern void PlayerGenerator_IsReady(void*);

/* One generated player of SeasonExpansionRoster_GeneratePlayers (16 bytes, read by PlayerGenerator_MakePlayers). */
typedef struct GenPlayer {
    s32 team;  /* +0x0 */
    s32 unk4;  /* +0x4: drawn from pool A */
    s32 unk8;  /* +0x8: drawn from pool B */
    u8 unkC;   /* +0xC: drawn from pool C */
    u8 unkD;   /* +0xD */
    u8 unkE;   /* +0xE: random 0..2 */
    u8 unkF;   /* +0xF */
} GenPlayer;
typedef struct SeasonPlayer683 { u8 data[0xB0]; } SeasonPlayer683;
typedef struct SeasonData683 {
    u8 unk0[0x4B464];
    SeasonPlayer683 players[1686]; /* +0x4B464: ids 7001.. */
} SeasonData683;
typedef struct Pool683A { u8 data[0x120]; } Pool683A;
typedef struct Pool683B { u8 data[0x120]; } Pool683B;
typedef struct Pool683C { u8 data[0xA0]; } Pool683C;
void *ExpansionCountryList_Create(void *);
void *ExpansionCountryList_Destroy(void *, int);
void *ExpansionGradeList_Create(void *);
void *ExpansionGradeList_Destroy(void *, int);
void *ExpansionPositionList_Create(void *);
void *ExpansionPositionList_Destroy(void *, int);
void SeasonExpansionRoster_FillCountries(void *);
void SeasonExpansionRoster_FillGrades(void *);
void SeasonExpansionRoster_FillPositions(void *);
int ExpansionCountryList_GetSize(void *);
s32 *ExpansionCountryList_At(void *, u32);
void ExpansionCountryList_Swap(void *, int, int);
int ExpansionCountryList_Pop(void *);
int ExpansionGradeList_GetSize(void *);
s32 *ExpansionGradeList_At(void *, u32);
void ExpansionGradeList_Swap(void *, int, int);
int ExpansionGradeList_Pop(void *);
int ExpansionPositionList_GetSize(void *);
u8 *ExpansionPositionList_At(void *, int);
void ExpansionPositionList_Swap(void *, int, int);
int ExpansionPositionList_Pop(void *);
void PlayerGenerator_MakePlayers(void *, GenPlayer *, SeasonPlayer683 *, s32, s32);
void PackedPlayer_SetId(SeasonPlayer683 *, u16);
s32 Contract_CalcExpansionSalary(u16);
void Contract_SetSalary(u16, u16);
void Contract_SetYears(u16, u8);
void PackedPlayer_SetRookie(SeasonPlayer683 *, s32);
void Roster_RenumberTeam(s32);
void PlayerGenerator_Free(void);
void SeasonExpansionRoster_PickPresetClubs(void);
#pragma cplusplus on
struct VObj683834 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32, u16);
};

#pragma cplusplus reset


void *ExpansionCountryList_Init(void *);
extern void *lbl_1_data_15E04C[];

void *ExpansionCountryList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_15E04C);
    ExpansionCountryList_Init(arg0);
    return arg0;
}

void *ExpansionCountryList_Free(void *, int);
void *ExpansionCountryList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        ExpansionCountryList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *ExpansionGradeList_Init(void *);
extern void *lbl_1_data_15E040[];
void *ExpansionGradeList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_15E040);
    ExpansionGradeList_Init(arg0);
    return arg0;
}

void *ExpansionGradeList_Free(void *, int);
void *ExpansionGradeList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        ExpansionGradeList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *ExpansionPositionList_Init(void *);
extern void *lbl_1_data_15E034[];
void *ExpansionPositionList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x9C) = (u32)((u8 *)lbl_1_data_15E034);
    ExpansionPositionList_Init(arg0);
    return arg0;
}

void *ExpansionPositionList_Free(void *, int);
void *ExpansionPositionList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        ExpansionPositionList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int ExpansionCountryList_GetCount(int *arg0);
s32 *ExpansionCountryList_GetAt(void *arg0, u32 arg1);
void ExpansionCountryList_SwapAt(void *arg0, int a, int b);
int ExpansionCountryList_RemoveLast(void *arg0);
int ExpansionCountryList_GetSize(void *arg0) { return ExpansionCountryList_GetCount(arg0); }

s32 *ExpansionCountryList_At(void *arg0, u32 arg1) { return ExpansionCountryList_GetAt(arg0, arg1); }

void ExpansionCountryList_Swap(void *arg0, int a, int b) { ExpansionCountryList_SwapAt(arg0, a, b); }

int ExpansionCountryList_Pop(void *arg0) { return ExpansionCountryList_RemoveLast(arg0); }

int ExpansionGradeList_GetSize(void *arg0) { return ExpansionGradeList_GetCount(arg0); }

s32 *ExpansionGradeList_At(void *arg0, u32 arg1) { return ExpansionGradeList_GetAt(arg0, arg1); }

void ExpansionGradeList_SwapAt(void *, int, int);
void ExpansionGradeList_Swap(void *arg0, int a, int b) { ExpansionGradeList_SwapAt(arg0, a, b); }

int ExpansionGradeList_Pop(void *arg0) { return ExpansionGradeList_RemoveLast(arg0); }

int ExpansionPositionList_GetSize(void *arg0) { return ExpansionPositionList_GetCount(arg0); }

u8 *ExpansionPositionList_At(void *arg0, int arg1) { return ExpansionPositionList_GetAt(arg0, arg1); }

void ExpansionPositionList_Swap(void *arg0, int a, int b) { ExpansionPositionList_SwapAt(arg0, a, b); }

int ExpansionPositionList_Pop(void *arg0) { return ExpansionPositionList_RemoveLast(arg0); }

typedef struct Ring684 { int pad0; int count; int pad8; int idx; int pad10; int pad14; int *buf; } Ring684;
extern int ExpansionCountryList_Append();
extern int ExpansionGradeList_Append();
typedef struct Ring684870 {
    int unk_0;
    int count;
    int unk_8;
    int idx;
    int unk_10;
    int unk_14;
    char *buf;
} Ring684870;
#pragma cplusplus on
/* 40 places: a random number of each kind, kind 0 in the rest */
typedef void (*AddKind)(void *list, const s32 &kind);
extern "C" s32 Random_GetRange(s32, s32);
extern "C" void ExpansionCountryList_Add(void);
extern "C" void SeasonExpansionRoster_FillCountries(void *arg0) {
    s32 i;
    s32 n;
    s32 total = 0;
    n = Random_GetRange(0, 3);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 1);
    n = Random_GetRange(0, 2);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 2);
    n = Random_GetRange(0, 2);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 6);
    n = Random_GetRange(2, 5);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 7);
    n = Random_GetRange(1, 4);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 8);
    n = Random_GetRange(0, 4);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 9);
    n = Random_GetRange(0, 2);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 11);
    n = Random_GetRange(0, 3);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 10);
    n = Random_GetRange(0, 3);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 3);
    for (; total < 40; total++) ((AddKind)ExpansionCountryList_Add)(arg0, 0);
}
#pragma cplusplus reset

extern u8 lbl_1_data_15E000[];
extern s32 Random_GetBelow(s32);
extern s32 Random_GetRange(s32, s32);
void ExpansionGradeList_Add(void *arg0, void *arg1);
void ExpansionCountryList_Add(void) {
    ExpansionCountryList_Append();
}

void SeasonExpansionRoster_FillGrades(void *arg0) {
    u8 *p = lbl_1_data_15E000;
    s32 n;
    s32 j;
    s32 i;
    n = Random_GetBelow(2);
    i = 0;
    for (j = 0; j < n; j++) {
        ExpansionGradeList_Add(arg0, p + 0x28);
        i++;
    }
    {
        s32 k;
        n = Random_GetRange(0xD, 0x11);
        for (k = 0; k < n; k++) {
            ExpansionGradeList_Add(arg0, p + 0x2C);
            i++;
        }
    }
    while (i < 0x28) {
        ExpansionGradeList_Add(arg0, p + 0x30);
        i++;
    }
}

void ExpansionGradeList_Add();
void ExpansionGradeList_Add() {
    ExpansionGradeList_Append();
}
typedef struct { u8 a; u8 b; } P683F84;
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41458 = { 1, 0 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_4145C = { 1, 1 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41460 = { 1, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41464 = { 2, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41468 = { 3, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_4146C = { 4, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41470 = { 5, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41474 = { 6, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41478 = { 7, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_4147C = { 8, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41480 = { 9, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41484 = { 1, 0 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41488 = { 0, 2 };
#pragma legacy_struct_alignment on
extern s32 Random_GetRange(s32, s32);
void SeasonExpansionRoster_FillPositions(void *arg0) {
    s32 i;

    for (i = 0; i < 5; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41458;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_4145C;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41460;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 3; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41464;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41468;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_4146C;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41470;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41474;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41478;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_4147C;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41480;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 11; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41484;
        u.t.b = Random_GetRange(0, 3);
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 5; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41488;
        u.t.a = Random_GetRange(2, 10);
        ExpansionPositionList_Add(arg0, &u.t);
    }
}
#pragma legacy_struct_alignment reset


int ExpansionPositionList_Append(void *, void *);
int ExpansionPositionList_Add(void *arg0, void *arg1) {
    return ExpansionPositionList_Append(arg0, arg1);
}

s32 Random_GetBelow(s32);
s32 Season_GetPlaceRecord(s32);
void PlaceRecord_SetExpansionPreset(s32, s32, s32);
void Season_SetArrangeFlag(s32, s32);
void SeasonExpansionRoster_PickPresetClubs(void) {
    s32 a = Random_GetBelow(6);
    s32 b;
    PlaceRecord_SetExpansionPreset(a, Season_GetPlaceRecord(0x1e), 0);
    b = Random_GetBelow(6);
    while (a == b) {
        b = Random_GetBelow(6);
    }
    PlaceRecord_SetExpansionPreset(b, Season_GetPlaceRecord(0x1f), 0);
    Season_SetArrangeFlag(0x1e, 1);
    Season_SetArrangeFlag(0x1f, 1);
}

u8 *Season_GetArrangeRecord(s32);
int Season_IsTeamCountChanged(void);
int Season_GetClubId(void *);
void Roster_ReplanTeam(void *);
int ExpansionPositionList_AddBlock(void *);
s32 Random_GetBelow(s32);
s32 Season_GetPlaceRecord(s32);
void PlaceRecord_SetExpansionPreset(s32, s32, s32);
void Season_SetArrangeFlag(s32, s32);
void fn_1_6842E4(void) {
    u8 *a = Season_GetArrangeRecord(0x1e);
    u8 *b = Season_GetArrangeRecord(0x1f);
    if (Season_IsTeamCountChanged()) {
        if (Season_GetClubId(Season_GetUserTeam()) == 0x41) {
            Roster_ReplanTeam(Season_GetUserTeam());
        }
    } else {
        a[0x1b] = 0;
        b[0x1b] = 0;
    }
}

extern void *lbl_1_data_15E064[];
void *ExpansionPositionList_InitBlock(void *);
void *ExpansionPositionList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15E064);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ExpansionPositionList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int ExpansionPositionList_Clear(void *);
void *ExpansionPositionList_DestroyBlock(void *, s32);
void *ExpansionPositionList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15E064);
        ExpansionPositionList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        ExpansionPositionList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int ExpansionPositionList_Append(void *arg0, void *arg1) {
    ExpansionPositionList_CopyEntry(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 2 + 0xc, arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        ExpansionPositionList_AddBlock(arg0);
    }
    return 1;
}

int ExpansionPositionList_DropLastBlock(void *);
int ExpansionPositionList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        ExpansionPositionList_DropLastBlock(arg0);
    }
    return 1;
}

u8 *ExpansionPositionList_GetAt(void *arg0, int arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (u8 *)(node + off * 2 + 0xc);
}

void ExpansionPositionList_SwapAt(void *arg0, int a, int b) {
    u8 tmp[2];
    u8 *p = ExpansionPositionList_GetAt(arg0, a);
    tmp[0] = p[0];
    tmp[1] = p[1];
    ExpansionPositionList_CopyEntry(ExpansionPositionList_GetAt(arg0, a), ExpansionPositionList_GetAt(arg0, b));
    ExpansionPositionList_CopyEntry(ExpansionPositionList_GetAt(arg0, b), tmp);
}

int ExpansionPositionList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int ExpansionPositionList_Clear(void *arg0) {
    VObj676B78 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj676B78 **)((char *)arg0 + 0x14);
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

void *ExpansionGradeList_InitBlock(void *);
void *ExpansionPositionList_InitBlock(void *);
u8 *ExpansionPositionList_GetAt(void *, int);
void ExpansionPositionList_CopyEntry(void *, void *);
void *Memory_NewInHeap(s32, s32);
int ExpansionPositionList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x8c, 1);
    if (node != 0) {
        node = ExpansionPositionList_InitBlock(node);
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

#pragma cplusplus on
struct ListNode684704 {
    virtual void vf08(int);
    ListNode684704 *next;
    ListNode684704 *prev;
};
extern "C" int ExpansionPositionList_DropLastBlock(void *arg0) {
    ListNode684704 *node = *(ListNode684704 **)((char *)arg0 + 0x18);
    if ((void *)node == (char *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    *(s32 *)((char *)arg0 + 0xc) = 0x3f;
    *(s32 *)((char *)arg0 + 8) -= 1;
    return 1;
}
#pragma cplusplus reset

void *ExpansionGradeList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15E07C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ExpansionGradeList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

extern void *lbl_1_data_15E07C[];
int ExpansionGradeList_Clear(void *);
void *ExpansionGradeList_DestroyBlock(void *, s32);
void *ExpansionGradeList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15E07C);
        ExpansionGradeList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        ExpansionGradeList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern int ExpansionGradeList_AddBlock();
int ExpansionGradeList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        ExpansionGradeList_AddBlock(arg0);
    }
    return 1;
}

int ExpansionGradeList_DropLastBlock(void *);
int ExpansionGradeList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        ExpansionGradeList_DropLastBlock(arg0);
    }
    return 1;
}

s32 *ExpansionGradeList_GetAt(void *, u32);
s32 *ExpansionGradeList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

void ExpansionGradeList_SwapAt(void *arg0, int a, int b) {
    u32 y, x;
    x = *ExpansionGradeList_GetAt(arg0, a);
    y = *ExpansionGradeList_GetAt(arg0, b);
    *ExpansionGradeList_GetAt(arg0, a) = y;
    *ExpansionGradeList_GetAt(arg0, b) = x;
}

int ExpansionGradeList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int ExpansionGradeList_Clear(void *arg0) {
    VObj676B78 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj676B78 **)((char *)arg0 + 0x14);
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

int ExpansionGradeList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ExpansionGradeList_InitBlock(node);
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

#pragma cplusplus on
extern "C" int ExpansionGradeList_DropLastBlock(void *arg0) {
    ListNode684704 *node = *(ListNode684704 **)((char *)arg0 + 0x18);
    if ((void *)node == (char *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    *(s32 *)((char *)arg0 + 0xc) = 0x3f;
    *(s32 *)((char *)arg0 + 8) -= 1;
    return 1;
}
#pragma cplusplus reset

extern void *ExpansionCountryList_InitBlock(void *);
extern void *Growth_GetRecordAt(int);
void *ExpansionCountryList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15E094);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ExpansionCountryList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

extern void *lbl_1_data_15E094[];
int ExpansionCountryList_Clear(void *);
void *ExpansionCountryList_DestroyBlock(void *, s32);
void *ExpansionCountryList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15E094);
        ExpansionCountryList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        ExpansionCountryList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int ExpansionCountryList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        ExpansionCountryList_AddBlock(arg0);
    }
    return 1;
}

int ExpansionCountryList_DropLastBlock(void *);
int ExpansionCountryList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        ExpansionCountryList_DropLastBlock(arg0);
    }
    return 1;
}

s32 *ExpansionCountryList_GetAt(void *, u32);
s32 *ExpansionCountryList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

void ExpansionCountryList_SwapAt(void *arg0, int a, int b) {
    u32 y, x;
    x = *ExpansionCountryList_GetAt(arg0, a);
    y = *ExpansionCountryList_GetAt(arg0, b);
    *ExpansionCountryList_GetAt(arg0, a) = y;
    *ExpansionCountryList_GetAt(arg0, b) = x;
}

int ExpansionCountryList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int ExpansionCountryList_Clear(void *arg0) {
    VObj676B78 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj676B78 **)((char *)arg0 + 0x14);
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

int ExpansionCountryList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ExpansionCountryList_InitBlock(node);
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

#pragma cplusplus on
extern "C" int ExpansionCountryList_DropLastBlock(void *arg0) {
    DCF0Obj *node = *(DCF0Obj **)((char *)arg0 + 0x18);
    if ((void *)node == (char *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    *(s32 *)((char *)arg0 + 0xc) = 0x3f;
    *(s32 *)((char *)arg0 + 8) -= 1;
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_15E0A0[];
void *ExpansionCountryList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_15E0A0);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ExpansionCountryList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj676B78 *obj = *(VObj676B78 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_15E0A0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj676B78 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_15E088[];
void *ExpansionGradeList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_15E088);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ExpansionGradeList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj676B78 *obj = *(VObj676B78 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_15E088);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj676B78 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void ExpansionPositionList_CopyEntry(void *arg0, void *__restrict arg1) {
    ((u8 *)arg0)[0] = ((u8 *)arg1)[0];
    ((u8 *)arg0)[1] = ((u8 *)arg1)[1];
}

#pragma cplusplus reset

extern void *lbl_1_data_15E070[];
void *ExpansionPositionList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_15E070);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ExpansionPositionList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj676B78 *obj = *(VObj676B78 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_15E070);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj676B78 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *Growth_FindRecord(u32 arg0) {
    s32 i;
    for (i = 0; i < 0x2c; i++) {
        void *p = Growth_GetRecordAt(i);
        if (*(u16 *)((char *)p + 0x40) == arg0) {
            return p;
        }
    }
    return 0;
}

void* fn_1_6CC6CC(void);
extern void* SeasonPracticeData_GetRecordAt(void*, int);
void* Growth_GetRecordAt(int arg0) { return SeasonPracticeData_GetRecordAt(fn_1_6CC6CC(), arg0); }

void *Growth_GetRecord(u32 arg0) {
    return Growth_FindRecord(arg0);
}

void Growth_CreateRecord(Obj685244 *self)
{
    int i;
    self->vtbl = ((char *)lbl_1_data_15E0B4);
    self->unk3A = 0;
    self->unk3C = 0;
    self->unk3E = 0x22;
    for (i = 0; i < 27; i++) {
        self->arr[i] = lbl_1_bss_22958[i];
    }
}

int Growth_DestroyRecord(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Keeps how far a player has got in one of the 27 kinds of growth. */
void Growth_SetValue(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg2 < 0) {
        arg2 = 0;
    }
    if (arg2 > 0xFF) {
        arg2 = 0xFF;
    }
    *(u16 *)(arg0 + arg1 * 2 + 4) = arg2;
}

u8 Growth_GetValue(u8 *arg0, s32 arg1) {
    return ((u16 *)arg0)[arg1 + 2];
}

void Growth_SetChosenBattingForm(u8 *arg0, u16 arg1) {
    *(u16 *)(arg0 + 0x3A) = arg1;
}

u16 Growth_GetChosenBattingForm(u8 *arg0) { return *(u16 *)(arg0 + 0x3A); }

void Growth_SetChosenPitchingForm(u8 *arg0, u16 arg1) {
    *(u16 *)(arg0 + 0x3C) = arg1;
}

u16 Growth_GetChosenPitchingForm(u8 *arg0) {
    return *(u16 *)(arg0 + 0x3C);
}

void Growth_SetChosenTrait(u8 *arg0, u8 arg1) { *(u8 *)(arg0 + 0x3E) = arg1; }

u8 Growth_GetChosenTrait(u8 *arg0) { return *(u8 *)(arg0 + 0x3E); }

int Growth_HasChosenTrait(u8 *arg0) { return arg0[0x3E] < 0x21; }

extern void fn_1_6837A0(void);
s32 lbl_1_data_15E028[3] = { 4, 3, 2 };
void *lbl_1_data_15E034[3] = { 0, 0, (void *)ExpansionPositionList_Destroy };
void *lbl_1_data_15E040[3] = { 0, 0, (void *)ExpansionGradeList_Destroy };
void *lbl_1_data_15E04C[3] = { 0, 0, (void *)ExpansionCountryList_Destroy };
void *lbl_1_data_15E058[3] = { 0, 0, (void *)fn_1_6837A0 };
void *lbl_1_data_15E064[3] = { 0, 0, (void *)ExpansionPositionList_Free };
void *lbl_1_data_15E070[3] = { 0, 0, (void *)ExpansionPositionList_DestroyBlock };
void *lbl_1_data_15E07C[3] = { 0, 0, (void *)ExpansionGradeList_Free };
void *lbl_1_data_15E088[3] = { 0, 0, (void *)ExpansionGradeList_DestroyBlock };
void *lbl_1_data_15E094[3] = { 0, 0, (void *)ExpansionCountryList_Free };
void *lbl_1_data_15E0A0[4] = { 0, 0, (void *)ExpansionCountryList_DestroyBlock, 0 };
s32 lbl_1_data_15E0B0[1] = { 127 };
void *lbl_1_data_15E0B4[3] = { 0, 0, (void *)Growth_DestroyRecord };

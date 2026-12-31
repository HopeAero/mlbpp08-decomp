/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef void (*MenuCallback)(void);

struct Unk16 { s32 a; s32 b; s32 c; s32 d; };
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
extern MenuCallback lbl_1_data_15C548[];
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
extern __declspec(section ".rodata") struct Rod28_6752 lbl_1_rodata_40C48;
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
extern MenuCallback lbl_1_data_15C798[];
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
extern __declspec(section ".rodata") struct Unk677 lbl_1_rodata_40CA8;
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
extern void *lbl_1_data_15C6A8[];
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
extern void *lbl_1_data_15CEC4[];
extern MenuCallback lbl_1_data_15CDC0[];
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
extern MenuCallback lbl_1_data_15C6B8[];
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
extern MenuCallback lbl_1_data_15C880[];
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
#pragma cplusplus on
extern "C" s32 fn_1_686708(...);
extern "C" void *Screen_CreatePanel(void *, s32);
struct V656008 { s32 a[4]; } __attribute__((aligned(16)));
struct O656008 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(f32); virtual void v44(f32); };
struct S656008 { u8 pad[0x2C14]; void *m2C14; O656008 *m2C18[3]; O656008 *m2C24[3]; };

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

#pragma function_align 4
struct T65A2E4 { s32 v[54]; };

#pragma function_align reset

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

#pragma pop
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

extern void *SeasonTabbedReportMenu_GetNextRowLayer(u8 *);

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
#pragma cplusplus on
extern "C" s32 fn_1_686708(...);
struct V6635A8 { s32 a[4]; } __attribute__((aligned(16)));
struct O6635A8 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(f32); virtual void v44(f32); };
struct S6635A8 { u8 pad[0x2C14]; void *m2C14; void *m2C18; O6635A8 *m2C1C[3]; O6635A8 *m2C28[3]; s32 m2C34; };

#pragma cplusplus reset

#pragma dont_inline reset

void FieldViews_Close(void *);
void *FieldViews_GetView(void *, void *);
void Scene_GetCamera(void *, s32);
extern u8 lbl_1_data_15ABA0[];

#pragma cplusplus on
extern "C" void AnnualResultsMenu_Build(struct Obj67781C *arg0);
extern "C" void AnnualResultsMenu_ChangePage(struct Obj659BE4 *self);
extern "C" void AnnualResultsMenu_Fill(struct Obj6778EC *self);
#pragma cplusplus reset
extern void BattingOrderMenu_Build(void);
extern void BattingOrderMenu_BuildOptions(void);
extern void BattingOrderMenu_CopyOrder(void);
extern void BattingOrderMenu_DrawAll(void);
extern void BattingOrderMenu_DrawCards(void);
extern void BattingOrderMenu_EndSwap(void);
extern void BattingOrderMenu_Exchange(void);
extern void BattingOrderMenu_FindBestBenchBat(void);
extern void BattingOrderMenu_GetTeamId(void);
extern void BattingOrderMenu_IsNewVisit(void);
extern void BattingOrderMenu_LoadOrder(void);
extern void BattingOrderMenu_PasteOrder(void);
extern void BattingOrderMenu_PlaceTeamName(void);
extern void BattingOrderMenu_ReadTeam(void);
extern void BattingOrderMenu_Refresh(void);
extern void BattingOrderMenu_Undo(void);
extern void BattingOrderMenu_Update(void);
extern void FielderMenu_ApplySwap(void);
extern void FielderMenu_Build(void);
extern void FielderMenu_BuildParts(void);
extern void FielderMenu_BuildTopButtons(void);
extern void FielderMenu_CanScrollDown(void);
extern void FielderMenu_CanScrollUp(void);
extern void FielderMenu_CanSwapPlayers(void);
extern void FielderMenu_CanSwapPositions(void);
extern void FielderMenu_ClampBenchRow(void);
extern void FielderMenu_DrawCursor(void);
extern void FielderMenu_EndScroll(void);
extern void FielderMenu_FillLists(void);
extern void FielderMenu_GetFocusedPlayer(void);
extern void FielderMenu_GetPickedPlayer(void);
extern void FielderMenu_LoadFiles(void);
extern void FielderMenu_MoveDown(void);
extern void FielderMenu_MoveLeft(void);
extern void FielderMenu_MoveRight(void);
extern void FielderMenu_MoveUp(void);
extern void FielderMenu_PressAccept(void);
extern void FielderMenu_PressCancel(void);
extern void FielderMenu_Refresh(void);
extern void FielderMenu_SetupMarks(void);
extern void FielderMenu_Update(void);
extern void FielderMenu_UpdateList(void);
extern void FielderMenu_UpdateTopButtons(void);
extern void FielderRoleMenu_Build(void);
extern void FielderRoleMenu_BuildParts(void);
extern void FielderRoleMenu_DrawCursor(void);
extern void FielderRoleMenu_DrawHelp(void);
extern void FielderRoleMenu_DrawMarks(void);
extern void FielderRoleMenu_IsPlayerListed(void);
extern void FielderRoleMenu_LoadFiles(void);
extern void FielderRoleMenu_LoadRoles(void);
extern void FielderRoleMenu_Refresh(void);
extern void FielderRoleMenu_StartScroll(void);
extern void FielderRoleMenu_Update(void);
extern void FormationMenu_Build(void);
extern void FormationMenu_HideCursor(void);
extern void FormationMenu_ShowCursor(void);
extern void FormationMenu_Update(void);
extern void LineupMenu_BuildParts(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void *LineupSnapshotMap_Destroy(void *, int);
extern void MatchOptionsMenu_Build(void);
extern void MatchOptionsMenu_BuildParts(void);
extern void MatchOptionsMenu_ChooseLayoutMode(void);
extern void MatchOptionsMenu_CommitAndLeave(void);
extern void MatchOptionsMenu_IsExtraStepDone(void);
extern void MatchOptionsMenu_LoadSettings(void);
extern void MatchOptionsMenu_Refresh(void);
extern void MatchOptionsMenu_RefreshSide(void);
extern void MatchOptionsMenu_SelectOption(void);
extern void MatchOptionsMenu_StartBuild(void);
extern void MatchOptionsMenu_StartLeave(void);
extern void MatchOptionsMenu_Update(void);
extern void MatchOptionsMenu_UpdateInput(void);
extern void MatchOptionsMenu_UpdateRowLocks(void);
extern void MatchResult_Accept(void);
extern void MatchResult_Build(void);
extern void MatchResult_BuildCursor(void);
extern void MatchResult_BuildParts(void);
extern void MatchResult_BuildTeams(void);
extern void MatchResult_Cancel(void);
extern void MatchResult_HideCursor(void);
extern void MatchResult_PlaceCursor(void);
extern void MatchResult_Refresh(void);
extern void MatchResult_Update(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
extern void OrderMenu_Build(void);
extern void OrderMenu_BuildHelp(void);
extern void OrderMenu_BuildParts(void);
extern void OrderMenu_DrawCursor(void);
extern void OrderMenu_FillLists(void);
extern void OrderMenu_IsCpuSide(void);
extern void OrderMenu_LoadFiles(void);
extern void OrderMenu_Refresh(void);
extern void OrderMenu_Update(void);
extern void OriginalTeamMenu_AreFilesReady(void);
extern void OriginalTeamMenu_Build(void);
extern void OriginalTeamMenu_HideFigures(void);
extern void OriginalTeamMenu_LoadCursor(void);
extern void OriginalTeamMenu_Refresh(void);
extern void OriginalTeamMenu_Release(void);
extern void OriginalTeamMenu_ResetToBase(void);
extern void OriginalTeamMenu_SlideBackgroundIn(void);
extern void OriginalTeamMenu_SlideBackgroundOut(void);
extern void OriginalTeamMenu_Update(void);
extern void OriginalTeamMenu_WaitFigures(void);
extern void PitcherMenu_Build(void);
extern void PitcherMenu_BuildParts(void);
extern void PitcherMenu_BuildTopButtons(void);
extern void PitcherMenu_DrawCursor(void);
extern void PitcherMenu_FillList(void);
extern void PitcherMenu_LoadFiles(void);
extern void PitcherMenu_Refresh(void);
extern void PitcherMenu_Update(void);
extern void PitcherMenu_UpdateList(void);
extern void PitcherMenu_UpdateTopButtons(void);
extern void PitcherRoleMenu_Build(void);
extern void PitcherRoleMenu_BuildParts(void);
extern void PitcherRoleMenu_CalcGroupPlaces(void);
extern void PitcherRoleMenu_DrawCard(void);
extern void PitcherRoleMenu_DrawCursor(void);
extern void PitcherRoleMenu_DrawGroups(void);
extern void PitcherRoleMenu_DrawHelp(void);
extern void PitcherRoleMenu_FindPlayer(void);
extern void PitcherRoleMenu_FindRow(void);
extern void PitcherRoleMenu_IsPitcher(void);
extern void PitcherRoleMenu_IsPlayerListed(void);
extern void PitcherRoleMenu_LoadFiles(void);
extern void PitcherRoleMenu_LoadRoles(void);
extern void PitcherRoleMenu_MoveDown(void);
extern void PitcherRoleMenu_MoveDropDown(void);
extern void PitcherRoleMenu_MoveDropUp(void);
extern void PitcherRoleMenu_MoveUp(void);
extern void PitcherRoleMenu_Refresh(void);
extern void PitcherRoleMenu_ResetRoles(void);
extern void PitcherRoleMenu_SetHelp(void);
extern void PitcherRoleMenu_SortNodes(void);
extern void PitcherRoleMenu_StartScroll(void);
extern void PitcherRoleMenu_Update(void);
extern void PreMatchMenu_Build(void);
extern void PreMatchMenu_BuildButtons(void);
extern void PreMatchMenu_BuildParts(void);
extern void PreMatchMenu_FillLineups(void);
extern void PreMatchMenu_LoadFiles(void);
extern void PreMatchMenu_PlayCancelSound(void);
extern void PreMatchMenu_Update(void);
extern void RoleMenu_Build(void);
extern void RoleMenu_GoBack(void);
extern void RoleMenu_Init(void);
extern void RoleMenu_LoadFiles(void);
extern void RoleMenu_Refresh(void);
extern void RoleMenu_Update(void);
extern void Screen_AreFilesReady(void);
extern void Screen_Build(void);
extern void Screen_EndLeave(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_HideSheetLayer(void);
extern void Screen_IsEnterOver(void);
extern void Screen_OpenSheet(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_ShowSheetLayer(void);
extern void Screen_StartBuild(void);
extern void Screen_StartLeave(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void* SeasonBattingOrderMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" u32 SeasonBattingOrderMenu_GetHighlightedInjury(struct VObj672 *arg0);
#pragma cplusplus reset
extern u32 SeasonBattingOrderMenu_GetRowPlayerId(u8 *arg0, s32 arg1);
extern int SeasonBattingOrderMenu_GoBack(void *arg0);
extern void SeasonBattingOrderMenu_Init(u8 *arg0);
extern s32 SeasonBattingOrderMenu_IsReturningFromPrimaryFlow(void);
extern int SeasonBattingOrderMenu_IsUserInAmericanLeague(void);
extern void SeasonBattingOrderMenu_Release(void *arg0);
extern void SeasonBattingOrderMenu_RequestFiles(void *arg0);
extern void SeasonBattingOrderMenu_SaveOrder(u8 *arg0);
#pragma cplusplus on
extern "C" u32 SeasonBattingOrderMenu_SelectOption(struct VObj672 *arg0);
#pragma cplusplus reset
extern void SeasonBattingOrderMenu_ShowRowPlayerCard(u8 *arg0, s32 arg1, u8 arg2);
extern void* SeasonFielderMenu_Destroy(void* arg0, int arg1);
extern int SeasonFielderMenu_GoBack(void *arg0);
extern void SeasonFielderMenu_Init(void *arg0);
extern void SeasonFielderMenu_Release(void *arg0);
extern int SeasonFielderMenu_SelectOption(void *arg0, int arg1);
extern void *SeasonFielderRoleMenu_Destroy(void *arg0, s32 arg1);
extern void SeasonFielderRoleMenu_GetRosterCount(u8 *arg0);
extern void SeasonFielderRoleMenu_GetRosterPlayers(u8 *arg0);
extern int SeasonFielderRoleMenu_GoBack(void *arg0);
extern void SeasonFielderRoleMenu_Init(u8 *arg0);
extern void SeasonFielderRoleMenu_Release(void *arg0);
#pragma cplusplus on
extern "C" void SeasonFielderRoleMenu_SaveFielderRoles(struct VObj67233C *arg0);
extern "C" int SeasonFielderRoleMenu_SelectOption(struct VObj6722A8 *arg0);
#pragma cplusplus reset
extern void* SeasonFormationMenu_Destroy(void* arg0, int arg1);
extern void SeasonFormationMenu_RequestFiles(void);
extern void SeasonGameSummaryMenu_InitGameSummary(void *arg0);
extern int SeasonGameSummaryMenu_OpenMatchResult(void *arg0);
extern void SeasonMatchOptionsMenu_ApplyMatchControls(void *arg0);
extern void* SeasonMatchOptionsMenu_Destroy(void* arg0, int arg1);
extern void SeasonMatchOptionsMenu_Init(void);
extern void SeasonMatchOptionsMenu_Release(void);
extern void SeasonMatchOptionsMenu_RequestFiles(void *arg0);
extern void* SeasonMatchResultMenu_Destroy(void* arg0, int arg1);
extern int SeasonMatchResultMenu_GoBack(void *arg0);
extern void SeasonMatchResultMenu_Init(void *arg0);
extern void SeasonMatchResultMenu_Release(void *arg0);
extern void SeasonMatchResultMenu_RequestFiles(void *arg0);
extern int SeasonMatchResultMenu_SelectOption(void *arg0);
extern void* SeasonOrderMenu_Destroy(void* arg0, int arg1);
extern s32 SeasonOrderMenu_GoBack(void *arg0);
extern void SeasonOrderMenu_Init(void *arg0);
extern void SeasonOrderMenu_Release(void *arg0);
extern s32 SeasonOrderMenu_SelectOption(void *arg0, s32 arg1);
extern void *SeasonOriginalTeamMenu_Destroy(void *arg0, int arg1);
extern void SeasonOriginalTeamMenu_Init(void *arg0);
extern void SeasonOriginalTeamMenu_RequestFiles(void *arg0);
#pragma cplusplus on
extern "C" int SeasonOriginalTeamMenu_SelectOption(struct VObj6722A8 *arg0, s32 arg1);
#pragma cplusplus reset
extern void *SeasonPitcherConditionList_Destroy(void *, int);
extern void *SeasonPitcherConditionList_DestroyBlockChain(void *, s32);
extern void *SeasonPitcherConditionList_DestroyStorage(register void *arg0, register int arg1);
extern void SeasonPitcherMenu_BuildRotationRows(void *arg0);
extern void *SeasonPitcherMenu_Destroy(void *arg0, s32 arg1);
extern int SeasonPitcherMenu_GoBack(void *arg0);
extern void SeasonPitcherMenu_Init(void *arg0);
extern void SeasonPitcherMenu_RefreshPitcherRow(void *arg0, void *arg1, u16 arg2);
extern void SeasonPitcherMenu_Release(void);
extern int SeasonPitcherMenu_SelectOption(void *arg0, int arg1);
extern void *SeasonPitcherRoleMenu_Destroy(u8 *arg0, int arg1);
extern int SeasonPitcherRoleMenu_GoBack(void *arg0);
extern void SeasonPitcherRoleMenu_Init(u8 *p);
extern void SeasonPitcherRoleMenu_Release(void);
extern void SeasonPitcherRoleMenu_SavePitcherRoles(u8 *arg0);
extern int SeasonPitcherRoleMenu_SelectOption(void *arg0);
extern void* SeasonPostGameMenu_Destroy(void* arg0, int arg1);
extern void SeasonPostGameMenu_RequestFiles(void *arg0);
extern int SeasonPostGameMenu_SelectOption(void *arg0);
extern void SeasonPreMatchMenu_BuildHelpBar(void *arg0);
extern void* SeasonPreMatchMenu_Destroy(void* arg0, int arg1);
extern s32 SeasonPreMatchMenu_GoBack(void *arg0);
extern void SeasonPreMatchMenu_Init(void *arg0);
extern void SeasonPreMatchMenu_Release(void);
extern int SeasonPreMatchMenu_SelectOption(void *arg0, int arg1);
extern void* SeasonPreMatchOrderMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" s32 SeasonPreMatchOrderMenu_GoBack(struct Obj675974 *arg0);
#pragma cplusplus reset
extern void SeasonPreMatchOrderMenu_Init(void *arg0);
extern void SeasonPreMatchOrderMenu_Release(void *arg0);
#pragma cplusplus on
extern "C" int SeasonPreMatchOrderMenu_SelectOption(struct Obj675904 *arg0, int arg1);
#pragma cplusplus reset
extern void* SeasonRolesMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" int SeasonRolesMenu_OpenRoleSettings(struct VObj6722A8 *arg0, s32 arg1);
#pragma cplusplus reset
extern void SeasonRolesMenu_Release(void *arg0);
extern void SeasonRoster_CountPlayers(void);
extern void SeasonRoster_FindRotation(void);
extern void SeasonRoster_GetPlayerId(void);
extern void SeasonRoster_GetSlot(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void* SeasonSecondOrderMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" u32 SeasonSecondOrderMenu_GetHighlightedInjury(struct VObj672 *arg0);
#pragma cplusplus reset
extern u32 SeasonSecondOrderMenu_GetRowPlayerId(u8 *arg0, s32 arg1);
extern int SeasonSecondOrderMenu_GoBack(void *arg0);
extern void SeasonSecondOrderMenu_Init(u8 *arg0);
extern void SeasonSecondOrderMenu_Release(void *arg0);
extern void SeasonSecondOrderMenu_RequestFiles(void *arg0);
extern void SeasonSecondOrderMenu_SaveAlternateOrder(u8 *arg0);
#pragma cplusplus on
extern "C" s32 SeasonSecondOrderMenu_SelectOption(struct VObj672 *arg0, s32 arg1);
#pragma cplusplus reset
extern void SeasonSecondOrderMenu_ShowRowPlayerCard(u8 *arg0, s32 arg1, u8 arg2);
extern void* SeasonStrategyMenu_Destroy(void* arg0, int arg1);
extern int SeasonStrategyMenu_GoBack(void *arg0);
extern void SeasonStrategyMenu_Init(void);
extern void SeasonStrategyMenu_Release(void);
extern int SeasonStrategyMenu_SelectOption(void *arg0);
extern void SecondOrderMenu_BuildOptions(void);
extern void SecondOrderMenu_CopyOrder(void);
extern void SecondOrderMenu_DrawAll(void);
extern void SecondOrderMenu_LoadOrder(void);
extern void StrategyMenu_Build(void);
extern void StrategyMenu_LoadFiles(void);
extern void StrategyMenu_Refresh(void);
extern void StrategyMenu_Update(void);
extern void fn_1_107A1C(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14344(void);
extern void ResultScreen_BuildParts(void);
extern void GameSummary_StartBuild(void);
extern void GameSummary_Build(void);
extern void GameSummary_Update(void);
extern void GameSummary_StartLeave(void);
extern void GameSummary_OnEntered(void);
extern void GameSummary_Accept(void);
extern void GameSummary_Cancel(void);
extern void GameSummary_BuildParts(void);
extern void GameSummary_BuildTeamLogos(void);
extern void fn_1_1F650(void);
extern void fn_1_2304A0(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void PostGameMenu_Update(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void MonthlyResultsMenu_Init(void);
extern void MonthlyResultsMenu_AddEntranceSlide(void);
extern void MonthlyResultsMenu_AddExitSlide(void);
extern void SeasonFielderRoleMenu_GetPlayerIds(u8 *arg0);
extern void *SeasonFielderRoleMenu_DestroyThunk(u8 *arg0, s32 arg1);
extern void SeasonBattingOrderMenu_ShowSheetPlayer(u8 *arg0, u8 arg1);
extern int SeasonSecondOrderMenu_IsUserInAmericanLeague(void);
extern void SeasonSecondOrderMenu_ShowSheetPlayer(u8 *arg0, u8 arg1);
extern void SeasonPitcherRoleMenu_GetPlayers(s32 arg0);
extern void SeasonPitcherRoleMenu_GetPlayerIds(s32 arg0);
extern void SeasonPitcherRoleMenu_GetPlayerCount(s32 arg0);
extern void SeasonPitcherRoleMenu_GetRotation(s32 arg0);
extern void SeasonPitcherRoleMenu_GetRotationCount(s32 arg0);
extern s32 SeasonPitcherRoleMenu_DestroyThunk(s32 arg0, int arg1);
extern void SeasonStrategyMenu_GetSettings(void);
extern void SeasonOriginalTeamMenu_RestoreTeam(void);
extern s32 fn_1_6759AC(void);
extern int SeasonPreMatchOrderMenu_GetSide(void);
extern int SeasonOrderMenu_IsPreviousSceneBeforeLineup(void);
extern void SeasonFormationMenu_UpdateSaving(u8 *arg0);
extern void SeasonFormationMenu_GetFirstFormation(void);
extern void SeasonFormationMenu_GetSecondFormation(void);
extern void* SeasonGameSummaryMenu_Destroy(void* arg0, int arg1);
extern void SeasonGameSummaryMenu_LoadFiles(void *arg0);
extern void SeasonGameSummaryMenu_Refresh(void);
extern void SeasonGameSummaryMenu_Release(void);
extern s32 SeasonGameSummaryMenu_GoBack(void);
extern void* AnnualResultsMenu_Destroy(void* arg0, int arg1);
extern void AnnualResultsMenu_Release(void);
extern void AnnualResultsMenu_RequestFiles(void *arg0);
extern void AnnualResultsMenu_BuildScreen(void);
#pragma cplusplus on
extern "C" void AnnualResultsMenu_Update(struct Obj659A94 *self);
#pragma cplusplus reset
extern void fn_1_7877C(void);
extern void fn_1_78780(void);
extern void fn_1_78784(void);
extern void fn_1_981D4(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E7F68(void);
extern void fn_1_ED098(void);
extern void fn_1_F68F0(void);
extern void UpdateTask_TryCast(void);
__declspec(section ".rodata") struct Rod28_6752 lbl_1_rodata_40C48 = { 31, 51, 169, 1671, 3037, 537 };
static const s32 sceneList_6638B4[1] = { 0 };

#pragma push
#pragma ppc_iro_level 1
struct V6638E8 { f32 v[4]; } __attribute__((aligned(16)));
extern void SeasonFieldMenu_AddView(s32 arg0, s32 arg1);
extern void *FieldViews_Get();
void *Math_SetVec4(void *, f32, f32, f32);

#pragma pop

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
extern "C" void SeasonMessagePanelHolder_Set(VObjDel649A74 **arg0, VObjDel649A74 *arg1);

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
extern "C" void CursorFrame_SetHeight(void *, f32);
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern "C" void CursorFrame_SetWidth(void *, f32);
extern "C" s32 Window_AddTextArray(...);
#pragma push
#pragma pool_data off
struct V6662EC { s32 a[4]; } __attribute__((aligned(16)));
struct O6662EC { virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct S6662EC { u8 pad[0x2C18]; void *m2C18; void *m2C1C; void *m2C20; void *m2C24; void *m2C28[4]; O6662EC *m2C38[4]; };

#pragma pop
#pragma cplusplus reset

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
#pragma cplusplus on
extern "C" void *SeasonTradeState_GetRosterSelection(u8 *arg0);
extern "C" void NumberText_SetColor(void *arg0, s32 arg1);

struct V66FF18 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void vf3C(s32); virtual void vf40(s32); };
struct V66FF18b { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void vfF0(); };
extern "C" void SeasonNumberSpinner_SetValueRange(void *, s32, s32);
extern "C" void SeasonTeamCell_SetTeam(void *, void *, s32, s32);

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
extern MenuCallback lbl_1_data_15C548[];

extern void SeasonRoster_Destroy(void *, int);
extern void *FielderRoleMenu_Destroy(void *, s32);
extern void *FielderRoleMenu_Create(void *);
extern void SeasonRoster_Create(void *);
extern void *Season_GetUserTeam(void);
extern void FielderRoleMenu_Init(void *);
extern void RosterList_Fill(void *, s32);
extern void FielderRoleMenu_Release(void *);
extern MenuCallback lbl_1_data_15C0D8[];

/* Prepares the Season fielder roles. */
void *SeasonFielderRoleMenu_Create(char *arg0) {
    void *p;
    FielderRoleMenu_Create(arg0);
    SeasonRoster_Create(arg0 + 0xFF34);
    *(void **)arg0 = ((u8 *)lbl_1_data_15C0D8);
    *(void **)(arg0 + 0xFF34) = ((u8 *)lbl_1_data_15C0D8) + 0x108;
    p = Season_GetUserTeam();
    *(void **)(arg0 + 0x126F4) = p;
    return arg0;
}

#pragma dont_inline on
/* Cleans up the fielder roles screen and its roster copy. */
void *SeasonFielderRoleMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonRoster_Destroy((char *)arg0 + 0xFF34, 0);
        FielderRoleMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

/* Initializes the Season fielder roles. */
void SeasonFielderRoleMenu_Init(u8 *arg0) {
    FielderRoleMenu_Init(arg0);
    RosterList_Fill(arg0 + 0xFF34, *(s32 *)(arg0 + 0x126F4));
}

/* Clears the controls from the Season fielder roles. */
void SeasonFielderRoleMenu_Release(void *arg0) {
    FielderRoleMenu_Release(arg0);
}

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
/* Runs the chosen option in the Season fielder roles. */
extern "C" int SeasonFielderRoleMenu_SelectOption(VObj6722A8 *arg0) {
    arg0->vfC0(0xD4, 0);
    return 1;
}

/* Returns from the Season fielder roles screen to the previous screen. */
extern "C" int SeasonFielderRoleMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus reset

/* Retrieves the players used by the fielder roles screen. */
void SeasonFielderRoleMenu_GetRosterPlayers(u8 *arg0) {
    RosterList_GetPlayers(arg0 + 0xFF34);
}

void SeasonFielderRoleMenu_GetPlayerIds(u8 *arg0) {
    RosterList_GetPlayerIds(arg0 + 0xFF34);
}

/* Counts the players on the Season fielder roles list. */
void SeasonFielderRoleMenu_GetRosterCount(u8 *arg0) {
    RosterList_GetCount(arg0 + 0xFF34);
}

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
#pragma opt_strength_reduction off
/* Saves fielder role choices to the Season roster. */
extern "C" void SeasonFielderRoleMenu_SaveFielderRoles(VObj67233C *arg0) {
    s32 p;
    s32 i;
    s32 n;
    FielderRoleMenu_KeepRoles(arg0);
    p = arg0->vfEC();
    n = arg0->vfF0();
    for (i = 0; i < n; i++) {
        if (arg0->vfF4(p)) {
            Player_GetRoleSettings(Roster_GetSlot(*(void **)((u8 *)arg0 + 0x126F4), i), p);
        }
        p += 0xE4;
    }
}
#pragma opt_strength_reduction reset
#pragma cplusplus reset

Unk8003E330 *SeasonRolesMenu_Create(Unk8003E330 *arg0);
extern void *SeasonFielderRoleMenu_Destroy(void *, s32);
void *SeasonFielderRoleMenu_DestroyThunk(u8 *arg0, s32 arg1) {
    return SeasonFielderRoleMenu_Destroy(arg0 - 0xFF34, arg1);
}

/* Opens the Season team roles screen. */
void SeasonRolesMenu_New(void *arg0) {
    void *p = Memory_New(0x29E0);
    Unk8003E330 *q = p ? SeasonRolesMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

extern MenuCallback lbl_1_data_15C200[];
extern void RoleMenu_Create(void*);
/* Prepares the Season roles menu. */
Unk8003E330* SeasonRolesMenu_Create(Unk8003E330* arg0) { RoleMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15C200); return arg0; }

extern void RoleMenu_Destroy(void*, int);
/* Cleans up the Season team roles screen when it closes. */
void* SeasonRolesMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { RoleMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void RoleMenu_Release(void *);
extern s32 Scene_GetCurrent(void *);
extern void Scene_SaveCursor(void *, s32, s32);
Unk8003E330 *SeasonRolesMenu_Create(Unk8003E330 *arg0);
/* Clears the controls from the Season roles menu. */
void SeasonRolesMenu_Release(void *arg0) {
    RoleMenu_Release(arg0);
}

#pragma cplusplus on
/* Opens the selected strategy, pitcher role or batting order screen. */
extern "C" int SeasonRolesMenu_OpenRoleSettings(VObj6722A8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vfC0(0x112, 0);
        break;
    case 1:
        arg0->vfC0(0x110, 0);
        break;
    case 2:
        arg0->vfC0(0x113, 0);
        break;
    }
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
    return 1;
}
#pragma cplusplus reset

/* Opens the Season batting order screen. */
void *SeasonBattingOrderMenu_New(void *arg0) {
    void *p = Memory_New(0x4990);
    if (p != 0) {
        p = SeasonBattingOrderMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *BattingOrderMenu_Create(void *);
extern MenuCallback lbl_1_data_15C2E0[];
/* Prepares the Season batting order. */
void *SeasonBattingOrderMenu_Create(void *arg0) {
    BattingOrderMenu_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((char *)lbl_1_data_15C2E0);
    M2C_FIELD(arg0, s32 *, 0x48E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x48EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x48FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4900) = 0;
    M2C_FIELD(arg0, s32 *, 0x4904) = 0;
    M2C_FIELD(arg0, s32 *, 0x4908) = 0;
    M2C_FIELD(arg0, s32 *, 0x490C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4910) = 0;
    M2C_FIELD(arg0, s32 *, 0x4914) = 0;
    M2C_FIELD(arg0, s32 *, 0x4918) = 0;
    M2C_FIELD(arg0, s32 *, 0x491C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4920) = 0;
    M2C_FIELD(arg0, s32 *, 0x4924) = 0;
    M2C_FIELD(arg0, s32 *, 0x4928) = 0;
    M2C_FIELD(arg0, s32 *, 0x492C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4930) = 0;
    M2C_FIELD(arg0, s32 *, 0x4934) = 0;
    M2C_FIELD(arg0, s32 *, 0x4938) = 0;
    M2C_FIELD(arg0, s32 *, 0x493C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4940) = 0;
    M2C_FIELD(arg0, s32 *, 0x4944) = 0;
    M2C_FIELD(arg0, s32 *, 0x4948) = 0;
    M2C_FIELD(arg0, s32 *, 0x494C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4950) = 0;
    M2C_FIELD(arg0, s32 *, 0x4954) = 0;
    M2C_FIELD(arg0, s32 *, 0x4958) = 0;
    M2C_FIELD(arg0, s32 *, 0x495C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4960) = 0;
    M2C_FIELD(arg0, s32 *, 0x4964) = 0;
    M2C_FIELD(arg0, s32 *, 0x4968) = 0;
    M2C_FIELD(arg0, s32 *, 0x496C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4970) = 0;
    M2C_FIELD(arg0, s32 *, 0x4974) = 0;
    M2C_FIELD(arg0, s32 *, 0x4978) = 0;
    M2C_FIELD(arg0, s32 *, 0x497C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4980) = 0;
    M2C_FIELD(arg0, s32 *, 0x4984) = 0;
    return arg0;
}

extern void BattingOrderMenu_Destroy(void*, int);
/* Cleans up the Season batting order screen when it closes. */
void* SeasonBattingOrderMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { BattingOrderMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void BattingOrderMenu_LoadFiles(void);
extern void *TeamWordmark_GetSeasonFile(void *, int);
extern void LineupMenu_LoadSeasonTeam(u32 *);
extern void BattingOrderMenu_Init(void *);
extern void BattingOrderMenu_Release(void *);
extern void *SeasonBattingOrderMenu_Create(void *);
/* Loads the resources for the Season batting order. */
void SeasonBattingOrderMenu_RequestFiles(void *arg0) {
    void *p;
    BattingOrderMenu_LoadFiles();
    p = TeamWordmark_GetSeasonFile(Season_GetUserTeam(), 0);
    Scene_AddFile(Scene_GetManager(), (s32)p);
    Screen_SetState(arg0, 2);
}

/* Initializes the Season batting order. */
void SeasonBattingOrderMenu_Init(u8 *arg0) {
    Roster_RefreshCurrentTeam(2);
    LineupMenu_LoadSeasonTeam((u32 *)(arg0 + 0x48E8));
    BattingOrderMenu_Init(arg0);
}

/* Checks if the user’s club belongs to the American League. */
int SeasonBattingOrderMenu_IsUserInAmericanLeague(void) {
    return !Season_GetUserLeague();
}

/* Clears the controls from the Season batting order. */
void SeasonBattingOrderMenu_Release(void *arg0) {
    BattingOrderMenu_Release(arg0);
}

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
/* Runs the chosen option in the Season batting order. */
extern "C" u32 SeasonBattingOrderMenu_SelectOption(VObj672 *arg0) {
    SeasonBattingOrderMenu_CopyOrderToRoster((u8 *)arg0 + 0x48E8);
    arg0->vfC0(0x114, 0);
    return 1;
}

/* Returns from the Season batting order screen to the previous screen. */
extern "C" int SeasonBattingOrderMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus reset
/* Saves the chosen Season batting order. */
void SeasonBattingOrderMenu_SaveOrder(u8 *arg0) {
    BattingOrderMenu_KeepOrder();
    SeasonBattingOrderMenu_CopyOrderToRoster(arg0 + 0x48E8);
}

#pragma cplusplus on
/* Checks the injury shown for the selected lineup player. */
extern "C" u32 SeasonBattingOrderMenu_GetHighlightedInjury(VObj672 *arg0) {
    u32 *p = (u32 *)Player_GetConditionData(arg0->vf128() & 0xFFFF);
    return p ? Condition_GetInjury(p) : 0;
}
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

/* Finds the ID of the player in a batting order row. */
u32 SeasonBattingOrderMenu_GetRowPlayerId(u8 *arg0, s32 arg1) {
    return ((u32 *)(arg0 + 0x48E8))[arg1] & 0xFFFF;
}

extern void *LineupMenu_GetCard(void);
extern void PlayerCard_SetPackedPlayerWithContract(void *, void *, void *, void *, u8, u16);
extern void PlayerCard_SetInjury(void *, u8);
extern u32 Player_GetConditionData(u32);
extern u32 Condition_GetInjury(u32 *);
extern s32 Contract_GetSalary(u32);
#pragma cplusplus on
/* Shows the batting order player’s card and Season details. */
extern "C" void SeasonBattingOrderMenu_ShowRowPlayerCard(u8 *arg0, s32 arg1, u8 arg2) {
    void *h = LineupMenu_GetCard();
    u32 id = ((u32 *)(arg0 + 0x48E8))[arg2] & 0xFFFF;
    void *obj = ((VObj672A20 *)Season_GetMode())->vf24(id);
    void *a = PlayerTable_GetById(id);
    void *b = Roster_GetSlot(obj, Roster_FindPlayer(obj, id));
    u32 *p = (u32 *)Player_GetConditionData(id);
    void *d = ((VObj672A20 *)Season_GetMode())->vf10(a);
    u8 c = Contract_GetYearsWithTeam(id);
    PlayerCard_SetPackedPlayerWithContract(h, a, b, d, c, Contract_GetSalary(id));
    if (Condition_GetInjuryType(p)) {
        u32 v = Condition_GetInjury(p);
        PlayerCard_SetInjury(h, v);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonBattingOrderMenu_ShowSheetPlayer(u8 *arg0, u8 arg1) {
    u32 id = ((u32 *)(arg0 + 0x48E8))[arg1] & 0xFFFF;
    void *obj = ((VObj672A20 *)Season_GetMode())->vf24(id);
    void *a = PlayerTable_GetById(id);
    void *b = Roster_GetSlot(obj, Roster_FindPlayer(obj, id));
    u32 *p = (u32 *)Player_GetConditionData(id);
    u8 c = Contract_GetYearsWithTeam(id);
    PlayerSheet_SetPlayer(fn_1_E4E08(arg0), a, b, c);
    if (p != 0 && Condition_GetInjuryType(p)) {
        u32 v = Condition_GetInjury(p);
        PlayerSheet_SetInjury(fn_1_E4E08(arg0), v);
    }
}

/* Checks how the batting order screen was entered. */
extern "C" s32 SeasonBattingOrderMenu_IsReturningFromPrimaryFlow(void) {
    Scene_GetManager();
    return Scene_GetPrevious() != 0x114;
}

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
/* Hands the major leaguers and lineups of the season team to the lineup screens that Arrange uses. */
void LineupMenu_LoadSeasonTeam(u32 *ids) {
    u8 *edit;
    L672E_Dst *lineupA;
    L672E_Dst *lineupB;
    u16 id;
    u32 n;
    u8 *card;
    u8 *row;
    void *team;
    s32 index;
    u32 s;
    void *slot;
    u32 j;
    u32 k;
    LineupMap672 map;
    LineupPlayer672 v;
    LineupPlayer672 cur;
    int it;
    LineupRow672 eA;
    int foundA;
    LineupRow672 eB;
    int foundB;
    int ins;
    int end;
    u16 key;
    u16 keyA;
    u16 keyB;

    team = Season_GetUserTeam();
    edit = Arrange_GetEditedSlot();
    memset(edit, 0, 0x2448);
    lineupA = Lineup_GetSavedWithoutDh(team);
    lineupB = Lineup_GetSavedWithDh(team);
    n = Roster_CountPlayers(team);
    LineupSnapshotMap_Create(&map);
    card = edit + 0x7C;
    index = 0;
    for (s = 0; s < n; s++) {
        slot = Roster_GetSlot(team, s);
        if (Roster_GetSlotLevel(slot) == 1) {
            id = Roster_GetSlotPlayerId(slot);
            key = id;
            if (id != 0) {
                v.rec = PlayerTable_GetById(id);
                v.slot = slot;
                v.index = index;
                LineupSnapshotMap_InsertRecord(&ins, &map, &key, &v);
                Player_UnpackWithRosterEntry(card, v.slot, v.rec);
                *ids = id;
                card += 0xE4;
                ids++;
                index++;
            }
        }
    }
    for (LineupSnapshotMap_GetFirstPosition(&it, &map); LineupSnapshotMap_GetEndPosition(&end, &map), LineupSnapshotMap_ArePositionsDifferent(&it, &end); LineupSnapshotMap_AdvancePosition(&it)) {
        cur = LineupSnapshotMap_GetRecordAtPosition(&it)->value;
        Player_UnpackWithRosterEntry(edit + 0x7C + cur.index * 0xE4, cur.slot, cur.rec);
    }
    row = edit + 3;
    for (k = 0; k < 9; k++) {
        if (lineupA->a == 1) {
            eA.index = 0xFF;
            eA.pos = 1;
            eA.flag = lineupA->b;
        } else {
            keyA = lineupA->id;
            LineupSnapshotMap_FindPlayerPosition(&foundA, &map, &keyA);
            eA.index = LineupSnapshotMap_GetRecordAtPosition(&foundA)->value.index;
            eA.pos = lineupA->a;
            eA.flag = lineupA->b;
        }
        OrderEntry_Copy(row, &eA);
        lineupA++;
        row += 3;
    }
    row = edit + 0x1E;
    for (j = 0; j < 9; j++) {
        if (lineupB->a == 1) {
            eB.index = 0xFF;
            eB.pos = 1;
            eB.flag = lineupB->b;
        } else {
            keyB = lineupB->id;
            LineupSnapshotMap_FindPlayerPosition(&foundB, &map, &keyB);
            eB.index = LineupSnapshotMap_GetRecordAtPosition(&foundB)->value.index;
            eB.pos = lineupB->a;
            eB.flag = lineupB->b;
        }
        OrderEntry_Copy(row, &eB);
        lineupB++;
        row += 3;
    }
    LineupSnapshotMap_ClearRecords(&map);
    LineupSnapshotMap_Destroy(&map, -1);
}

/* Checks whether two browsing positions differ. */
int LineupSnapshotMap_ArePositionsDifferent(int *arg0, int *arg1) {
    return !LineupSnapshotMap_ArePositionsEqual(arg0, arg1);
}

/* Checks whether two browsing positions match. */
int LineupSnapshotMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

/* Retrieves the record at the current browsing position. */
LineupPair672 *LineupSnapshotMap_GetRecordAtPosition(int *arg0) { return (LineupPair672 *)*arg0; }

int LineupSnapshotMap_FindSuccessor(int);
/* Moves to the next record. */
int *LineupSnapshotMap_AdvancePosition(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = LineupSnapshotMap_FindSuccessor(*arg0);
    }
    return arg0;
}

/* Stores the selected order in the club’s Season or Arrange data. */
void SeasonBattingOrderMenu_CopyOrderToRoster(u8 *arg0) {
    void *r31 = Season_GetUserTeam();
    u8 *p = Arrange_GetEditedSlot();
    u8 *q = p;
    L672E_Dst buf;
    L672E_Dst buf2;
    u32 i;
    u32 j;
    for (i = 0; i < 9; i++) {
        u16 v = *(u32 *)(arg0 + q[3] * 4);
        buf.id = (q[4] == 1) ? 0 : v;
        buf.a = q[4];
        buf.b = q[5];
        Lineup_SetSavedRowWithoutDh(r31, i, &buf);
        q += 3;
    }
    for (j = 0; j < 9; j++) {
        buf2.id = *(u32 *)(arg0 + p[0x1E] * 4);
        buf2.a = p[0x1F];
        buf2.b = p[0x20];
        Lineup_SetSavedRowWithDh(r31, j, &buf2);
        p += 3;
    }
}

extern void LineupSnapshotMap_SetPosition(int *, int);
extern void *LineupSnapshotMap_FindTreeEntry(void *, void *);
extern void *LineupSnapshotMap_FindFirstTreeEntry(void *);
extern void LineupSnapshotMap_ClearTree(void *);
extern void *lbl_1_data_15C40C[];
void LineupSnapshotMap_InitTree(void *);
s32 LineupSnapshotMap_DestroyTree(s32 arg0, int arg1);
void LineupSnapshotMap_ClearRecords(void *arg0);
void *LineupSnapshotMap_InsertTreeEntry(T673 *, void *, void *);

/* Prepares an empty collection. */
void *LineupSnapshotMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15C40C);
    LineupSnapshotMap_InitTree((char *)arg0 + 4);
    return arg0;
}

/* Releases the collection and its records. */
void *LineupSnapshotMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15C40C);
        LineupSnapshotMap_ClearRecords(arg0);
        LineupSnapshotMap_DestroyTree((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Adds a record under its player ID. */
void LineupSnapshotMap_InsertRecord(void *arg0, void *arg1, void *arg2, void *arg3) {
    LineupSnapshotMap_SetPosition((int *)arg0, (int)LineupSnapshotMap_InsertTreeEntry((T673 *)((char *)arg1 + 4), arg2, arg3));
}

/* Removes all records from the collection. */
void LineupSnapshotMap_ClearRecords(void *arg0) {
    LineupSnapshotMap_ClearTree((char *)arg0 + 4);
}

/* Finds the first record in player ID order. */
void LineupSnapshotMap_GetFirstPosition(int *arg0, void *arg1) {
    LineupSnapshotMap_SetPosition(arg0, (int)LineupSnapshotMap_FindFirstTreeEntry((char *)arg1 + 4));
}

/* Marks the end of the collection. */
void LineupSnapshotMap_GetEndPosition(int *arg0, void *arg1) {
    LineupSnapshotMap_SetPosition(arg0, 0);
}

/* Finds the record for a given player ID. */
void LineupSnapshotMap_FindPlayerPosition(int *arg0, void *arg1, void *arg2) {
    LineupSnapshotMap_SetPosition(arg0, (int)LineupSnapshotMap_FindTreeEntry((char *)arg1 + 4, arg2));
}

/* Finds the next record in player ID order. */
int LineupSnapshotMap_FindSuccessor(int arg0) {
    N673 *node = (N673 *)arg0;
    N673 *p = node->right;
    if (p != 0) {
        while (p->left != 0) p = p->left;
    } else {
        while ((p = node->parent) != 0 && p->right == node) node = p;
    }
    return (int)p;
}

/* Sets the browsing position for the collection. */
void LineupSnapshotMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

/* Initializes the empty ordered collection. */
void LineupSnapshotMap_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

s32 LineupSnapshotMap_DestroyTree(s32 arg0, int arg1);
/* Disposes of the ordered collection and its contents. */
s32 LineupSnapshotMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LineupSnapshotMap_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Inserts the player’s record in ID order. */
void *LineupSnapshotMap_InsertTreeEntry(T673 *tree, void *key, void *value) {
    N673 *parent = 0;
    N673 *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return 0;
        }
    }
    node = (N673 *)Memory_NewInHeap(0x20, 1);
    if (node != 0) {
        node = (N673 *)LineupSnapshotMap_InitTreeEntry(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->right = node;
        node->parent = parent;
        if (parent->left != 0 && parent->left->color == 1) {
            LineupSnapshotMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->color == 1) {
            LineupSnapshotMap_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->left = node;
        node->parent = parent;
        if (parent->right != 0 && parent->right->color == 1) {
            LineupSnapshotMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->color == 1) {
            LineupSnapshotMap_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->color = 0;
    tree->unk4++;
    return node;
}

void LineupSnapshotMap_FreeTreeBranch(void *arg0, void *arg1);

/* Clears all of the stored player records. */
void LineupSnapshotMap_ClearTree(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        LineupSnapshotMap_FreeTreeBranch(arg0, (void *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}

/* Looks up an entry by player ID. */
void *LineupSnapshotMap_FindTreeEntry(void *arg0, void *key)
{
    T673 *tree = arg0;
    N673 *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return node;
        }
    }
    return 0;
}

/* Finds the record with the lowest player ID. */
void *LineupSnapshotMap_FindFirstTreeEntry(void *arg0)
{
    T673 *tree = arg0;
    N673 *node = tree->root;
    if (node != 0) {
        while (node->left != 0) {
            node = node->left;
        }
        return node;
    }
    return 0;
}

#pragma optimize_for_size on
/* Marks the new record and fixes the order links if needed. */
void LineupSnapshotMap_MarkNewTreeEntry(T673 *tree, N673 *node)
{
    node->left->color = 0;
    node->right->color = 0;
    if (node != tree->root) {
        node->color = 1;
        if (node->parent->color == 1) {
            LineupSnapshotMap_RebalanceAfterInsert(tree, node);
        }
    }
}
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
/* Keeps the ordered collection searchable after insertion. */

void LineupSnapshotMap_RebalanceAfterInsert(T673 * arg0__, N673 * arg1__) {
    D8008_Tree * arg0_ = (D8008_Tree *)arg0__;
    D8008_Node * arg1_ = (D8008_Node *)arg1__;
    void * arg0 = (void *)arg0_;
    void * arg1 = (void *)arg1_;
    typedef struct Link {
    s32 key;
    u8 pad_0[0xC];
    s32 color;
    struct Link *parent;
} Link;

    static Unk85028Node_673488 *a[4];
    static Unk85028Node_673488 *b[4];
    Unk85028Tree_673488 *tree = arg0;
    Unk85028Node_673488 *node = arg1;
    Unk85028Node_673488 *great = (Unk85028Node_673488 *)((Link *)node)->parent->parent->parent;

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
        LineupSnapshotMap_RebalanceAfterInsert((void *)tree, (void *)(a[1]));
    }
}

#pragma dont_inline on
/* Releases one group of records in the collection. */
void LineupSnapshotMap_FreeTreeBranch(void *arg0, void *arg1) {
    u8 *n = arg1;
    void *c = *(void **)(n + 0x18);
    if (c != 0) {
        LineupSnapshotMap_FreeTreeBranch(arg0, c);
    }
    if (*(void **)(n + 0x1C) != 0) {
        LineupSnapshotMap_FreeTreeBranch(arg0, *(void **)(n + 0x1C));
    }
    Memory_Delete(arg1);
}
#pragma dont_inline reset
/* Prepares the player’s record and its links. */
void *LineupSnapshotMap_InitTreeEntry(void *arg0, void *a1, void *a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    LineupSnapshotMap_CopyKeyedValue(arg0, a1, a2);
    *(s32 *)((u8 *)arg0 + 0x10) = a3;
    *(s32 *)((u8 *)arg0 + 0x14) = a4;
    *(s32 *)((u8 *)arg0 + 0x18) = a5;
    *(s32 *)((u8 *)arg0 + 0x1C) = a6;
    return arg0;
}

/* Copies a player’s identifier and values into the record. */
void LineupSnapshotMap_CopyKeyedValue(void *__restrict arg0, void *__restrict arg1, void *__restrict arg2) {
    *(u16 *)arg0 = *(u16 *)arg1;
    *(s32 *)((u8 *)arg0 + 4) = *(s32 *)arg2;
    *(s32 *)((u8 *)arg0 + 8) = *(s32 *)((u8 *)arg2 + 4);
    *(s32 *)((u8 *)arg0 + 0xC) = *(s32 *)((u8 *)arg2 + 8);
}

extern void *SeasonSecondOrderMenu_Create(void *);
/* Opens the alternate Season batting order screen. */
void *SeasonSecondOrderMenu_New(void *arg0) {
    void *p = Memory_New(0x4990);
    if (p != 0) {
        p = SeasonSecondOrderMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *SecondOrderMenu_Create(void *);
extern MenuCallback lbl_1_data_15C418[];
/* Prepares the alternate batting order. */
void *SeasonSecondOrderMenu_Create(void *arg0) {
    SecondOrderMenu_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((char *)lbl_1_data_15C418);
    M2C_FIELD(arg0, s32 *, 0x48E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x48EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x48FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4900) = 0;
    M2C_FIELD(arg0, s32 *, 0x4904) = 0;
    M2C_FIELD(arg0, s32 *, 0x4908) = 0;
    M2C_FIELD(arg0, s32 *, 0x490C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4910) = 0;
    M2C_FIELD(arg0, s32 *, 0x4914) = 0;
    M2C_FIELD(arg0, s32 *, 0x4918) = 0;
    M2C_FIELD(arg0, s32 *, 0x491C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4920) = 0;
    M2C_FIELD(arg0, s32 *, 0x4924) = 0;
    M2C_FIELD(arg0, s32 *, 0x4928) = 0;
    M2C_FIELD(arg0, s32 *, 0x492C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4930) = 0;
    M2C_FIELD(arg0, s32 *, 0x4934) = 0;
    M2C_FIELD(arg0, s32 *, 0x4938) = 0;
    M2C_FIELD(arg0, s32 *, 0x493C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4940) = 0;
    M2C_FIELD(arg0, s32 *, 0x4944) = 0;
    M2C_FIELD(arg0, s32 *, 0x4948) = 0;
    M2C_FIELD(arg0, s32 *, 0x494C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4950) = 0;
    M2C_FIELD(arg0, s32 *, 0x4954) = 0;
    M2C_FIELD(arg0, s32 *, 0x4958) = 0;
    M2C_FIELD(arg0, s32 *, 0x495C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4960) = 0;
    M2C_FIELD(arg0, s32 *, 0x4964) = 0;
    M2C_FIELD(arg0, s32 *, 0x4968) = 0;
    M2C_FIELD(arg0, s32 *, 0x496C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4970) = 0;
    M2C_FIELD(arg0, s32 *, 0x4974) = 0;
    M2C_FIELD(arg0, s32 *, 0x4978) = 0;
    M2C_FIELD(arg0, s32 *, 0x497C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4980) = 0;
    M2C_FIELD(arg0, s32 *, 0x4984) = 0;
    return arg0;
}

extern void SecondOrderMenu_Destroy(void*, int);
/* Cleans up the alternate Season batting order screen when it closes. */
void* SeasonSecondOrderMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SecondOrderMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Loads the resources for the alternate batting order. */
void SeasonSecondOrderMenu_RequestFiles(void *arg0) {
    void *p;
    BattingOrderMenu_LoadFiles();
    p = TeamWordmark_GetSeasonFile(Season_GetUserTeam(), 0);
    Scene_AddFile(Scene_GetManager(), (s32)p);
    Screen_SetState(arg0, 2);
}

/* Initializes the alternate batting order. */
void SeasonSecondOrderMenu_Init(u8 *arg0) {
    Season_GetUserTeam();
    TeamRoles_FixLineups();
    LineupMenu_LoadSeasonTeam((u32 *)(arg0 + 0x48E8));
    BattingOrderMenu_Init(arg0);
}

int SeasonSecondOrderMenu_IsUserInAmericanLeague(void) {
    return !Season_GetUserLeague();
}

/* Clears the controls from the alternate batting order. */
void SeasonSecondOrderMenu_Release(void *arg0) {
    BattingOrderMenu_Release(arg0);
}

#pragma cplusplus on
/* Runs the chosen option in the alternate batting order. */
extern "C" s32 SeasonSecondOrderMenu_SelectOption(VObj672 *arg0, s32 arg1) {
    if (arg1 == 0) {
        arg0->vfC0(0xD4, 0);
        return 1;
    }
    if (arg1 == 4 && ((s32 (*)(void))SecondOrderMenu_HasKeptOrder)() != 0) {
        arg0->vfC0(0x1A1, 0);
        return 1;
    }
    return 0;
}

/* Returns from the alternate Season batting order screen to the previous screen. */
extern "C" int SeasonSecondOrderMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus reset

/* Saves the alternate batting order. */
void SeasonSecondOrderMenu_SaveAlternateOrder(u8 *arg0) {
    BattingOrderMenu_KeepOrder();
    SeasonBattingOrderMenu_CopyOrderToRoster(arg0 + 0x48E8);
}

#pragma cplusplus on
/* Checks the injury of the player highlighted in the alternate order. */
extern "C" u32 SeasonSecondOrderMenu_GetHighlightedInjury(VObj672 *arg0) {
    u32 *p = (u32 *)Player_GetConditionData(arg0->vf128() & 0xFFFF);
    return p ? Condition_GetInjury(p) : 0;
}
#pragma cplusplus reset

/* Finds the player in a row of the alternate batting order. */
u32 SeasonSecondOrderMenu_GetRowPlayerId(u8 *arg0, s32 arg1) {
    return ((u32 *)(arg0 + 0x48E8))[arg1] & 0xFFFF;
}

#pragma cplusplus on
/* Shows the player card for the highlighted alternate lineup row. */
extern "C" void SeasonSecondOrderMenu_ShowRowPlayerCard(u8 *arg0, s32 arg1, u8 arg2) {
    void *h = LineupMenu_GetCard();
    u32 id = ((u32 *)(arg0 + 0x48E8))[arg2] & 0xFFFF;
    void *obj = ((VObj672A20 *)Season_GetMode())->vf24(id);
    void *a = PlayerTable_GetById(id);
    void *b = Roster_GetSlot(obj, Roster_FindPlayer(obj, id));
    u32 *p = (u32 *)Player_GetConditionData(id);
    void *d = ((VObj672A20 *)Season_GetMode())->vf10(a);
    u8 c = Contract_GetYearsWithTeam(id);
    PlayerCard_SetPackedPlayerWithContract(h, a, b, d, c, Contract_GetSalary(id));
    if (Condition_GetInjuryType(p)) {
        u32 v = Condition_GetInjury(p);
        PlayerCard_SetInjury(h, v);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonSecondOrderMenu_ShowSheetPlayer(u8 *arg0, u8 arg1) {
    u32 id = ((u32 *)(arg0 + 0x48E8))[arg1] & 0xFFFF;
    void *obj = ((VObj672A20 *)Season_GetMode())->vf24(id);
    void *a = PlayerTable_GetById(id);
    void *b = Roster_GetSlot(obj, Roster_FindPlayer(obj, id));
    u32 *p = (u32 *)Player_GetConditionData(id);
    u8 c = Contract_GetYearsWithTeam(id);
    PlayerSheet_SetPlayer(fn_1_E4E08(arg0), a, b, c);
    if (p != 0 && Condition_GetInjuryType(p)) {
        u32 v = Condition_GetInjury(p);
        PlayerSheet_SetInjury(fn_1_E4E08(arg0), v);
    }
}
#pragma cplusplus reset

/* Opens the Season pitcher roles screen. */
void *SeasonPitcherRoleMenu_New(void *arg0) {
    void *p = Memory_New(0x69B0);
    if (p != 0) {
        p = SeasonPitcherRoleMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the Season pitcher roles. */
void *SeasonPitcherRoleMenu_Create(void *self) {
    u8 *arg0 = (u8 *)self;
    PitcherRoleMenu_Create(arg0);
    SeasonRoster_Create(arg0 + 0x41D0);
    *(u8 **)arg0 = ((u8 *)lbl_1_data_15C548);
    *(u8 **)(arg0 + 0x41D0) = ((u8 *)lbl_1_data_15C548) + 0x140;
    PitcherRoleMap_Create(arg0 + 0x6994);
    *(void **)(arg0 + 0x6990) = Season_GetUserTeam();
    PitcherRoleMap_ClearRecords(arg0 + 0x6994);
    return arg0;
}

/* Cleans up the pitcher roles screen and its roster and role records. */
void *SeasonPitcherRoleMenu_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15C548);
        *(void **)(arg0 + 0x41D0) = ((u8 *)lbl_1_data_15C548) + 0x140;
        PitcherRoleMap_ClearRecords(arg0 + 0x6994);
        PitcherRoleMap_Destroy(arg0 + 0x6994, -1);
        SeasonRoster_Destroy(arg0 + 0x41D0, 0);
        PitcherRoleMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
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
/* Initializes the Season pitcher roles. */
extern "C" void SeasonPitcherRoleMenu_Init(u8 *p) {
    void *item;
    s32 base;
    u32 count;
    u32 i;
    s32 tmp;
    S673F64 s;
    Roster_RefreshCurrentTeam(1);
    PitcherRoleMenu_Init(p);
    RosterList_Fill(p + 0x41D0, *(s32 *)(p + 0x6990));
    ((V673F64a *)(p + 0x41D0))->vf08(*(s32 *)(p + 0x6990));
    base = ((V673F64b *)p)->vfE8();
    count = ((V673F64b *)p)->vfEC();
    for (i = 0; i < count; i++) {
        item = Roster_GetSlot(*(void **)(p + 0x6990), i);
        if (item != 0) {
            u32 id = Roster_GetSlotPlayerId(item);
            if ((u16)id != 0) {
                void *r = PlayerTable_GetById((u16)id);
                if (r != 0 && PackedPlayer_GetMainPosition(r) == 1) {
                    s.obj = item;
                    s.id = id;
                    s.idx = i;
                    s.ptr = (void *)(base + i * 0xE4);
                    PitcherRoleMap_InsertRecord(&tmp, p + 0x6994, &i, &s);
                }
            }
        }
    }
}
#pragma cplusplus reset

/* Clears the controls from the Season pitcher roles. */
void SeasonPitcherRoleMenu_Release(void) {
    PitcherRoleMenu_Release();
}

/* Runs the chosen option in the Season pitcher roles. */
int SeasonPitcherRoleMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x111, 0);
    return 1;
}

/* Returns from the Season pitcher roles screen to the previous screen. */
int SeasonPitcherRoleMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

extern void RosterList_GetPlayers(void *);
void SeasonPitcherRoleMenu_GetPlayers(s32 arg0) {
    RosterList_GetPlayers((void *)(arg0 + 0x41D0));
}

extern void RosterList_GetPlayerIds(void *);
void SeasonPitcherRoleMenu_GetPlayerIds(s32 arg0) {
    RosterList_GetPlayerIds((void *)(arg0 + 0x41D0));
}

int PitcherRoleMap_ArePositionsDifferent(void *arg0, void *arg1);
int PitcherRoleMap_GetRecordAtPosition(int *arg0);
int *PitcherRoleMap_AdvancePosition(int *arg0);
void PitcherRoleMap_GetFirstPosition(int *arg0, void *arg1);
void PitcherRoleMap_GetEndPosition(int *arg0, void *arg1);
void PitcherRoleMap_FindPlayerPosition(int *arg0, void *arg1, void *arg2);
extern void RosterList_GetCount(void *);
void SeasonPitcherRoleMenu_GetPlayerCount(s32 arg0) {
    RosterList_GetCount((void *)(arg0 + 0x41D0));
}

extern u8 *RosterList_GetRotation(void *);
void SeasonPitcherRoleMenu_GetRotation(s32 arg0) {
    RosterList_GetRotation((void *)(arg0 + 0x41D0));
}

extern u8 *RosterList_GetRotationCount(void *);
void SeasonPitcherRoleMenu_GetRotationCount(s32 arg0) {
    RosterList_GetRotationCount((void *)(arg0 + 0x41D0));
}

/* Copies the selected pitcher roles to the Season roster. */
void SeasonPitcherRoleMenu_SavePitcherRoles(u8 *arg0) {
    int it;
    int it2;
    int end;
    int val;
    int end2;
    int a;
    u32 i;
    u8 *p;
    int n;
    u32 cnt;
    u32 j;
    u8 *r;
    PitcherRoleMenu_KeepRoles(arg0);
    for (PitcherRoleMap_GetFirstPosition(&it, arg0 + 0x6994); PitcherRoleMap_GetEndPosition(&end, arg0 + 0x6994), PitcherRoleMap_ArePositionsDifferent(&it, &end); PitcherRoleMap_AdvancePosition(&it)) {
        PitcherRoleMap_GetRecordAtPosition(&it);
        a = PitcherRoleMap_GetRecordAtPosition(&it);
        Player_GetRoleSettings(*(void **)(PitcherRoleMap_GetRecordAtPosition(&it) + 0xc), *(s32 *)(a + 8));
    }
    n = 0;
    for (i = 0; i < 0x2c; i++) {
        Rotation_SetPitcher(*(void **)(arg0 + 0x6990), 0, i);
    }
    p = RosterList_GetRotation(arg0 + 0x41d0);
    cnt = *RosterList_GetRotationCount(arg0 + 0x41d0);
    for (j = 0; j < cnt; j++, p++) {
        val = *p;
        PitcherRoleMap_FindPlayerPosition(&it2, arg0 + 0x6994, &val);
        PitcherRoleMap_GetEndPosition(&end2, arg0 + 0x6994);
        if (PitcherRoleMap_ArePositionsDifferent(&it2, &end2)) {
            r = (u8 *)PitcherRoleMap_GetRecordAtPosition(&it2);
            Rotation_SetPitcher(*(void **)(arg0 + 0x6990), *(u16 *)(r + 4), n);
            n++;
        }
    }
    Rotation_SetCount(*(void **)(arg0 + 0x6990), n);
    if (n <= (u8)Rotation_GetTurn(*(void **)(arg0 + 0x6990))) {
        Rotation_SetTurn(*(void **)(arg0 + 0x6990), 0);
    }
}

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
/* Checks whether two browsing positions differ. */
int PitcherRoleMap_ArePositionsDifferent(void *arg0, void *arg1) {
    return !PitcherRoleMap_ArePositionsEqual(arg0, arg1);
}

/* Checks whether two browsing positions match. */
int PitcherRoleMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

/* Retrieves the record at the current browsing position. */
int PitcherRoleMap_GetRecordAtPosition(int* arg0) { return *arg0; }

int PitcherRoleMap_FindSuccessor(int);
extern void PitcherRoleMap_SetPosition(int *, int);
extern void *PitcherRoleMap_InsertTreeEntry();
/* Moves to the next record. */
int *PitcherRoleMap_AdvancePosition(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = PitcherRoleMap_FindSuccessor(*arg0);
    }
    return arg0;
}

/* Prepares an empty collection. */
void *PitcherRoleMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15C6A8);
    PitcherRoleMap_InitTree((char *)arg0 + 4);
    return arg0;
}

/* Releases the collection and its records. */
void *PitcherRoleMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15C6A8);
        PitcherRoleMap_ClearRecords(arg0);
        PitcherRoleMap_DestroyTree((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Adds a record under its player ID. */
void PitcherRoleMap_InsertRecord(void *arg0, void *arg1, void *arg2, void *arg3) {
    PitcherRoleMap_SetPosition((int *)arg0, (int)PitcherRoleMap_InsertTreeEntry((T673 *)((char *)arg1 + 4), arg2, arg3));
}

extern void PitcherRoleMap_ClearTree(void *);
extern void PitcherRoleMap_SetPosition(int *, int);
extern void *PitcherRoleMap_FindTreeEntry(void *, void *);
extern void *PitcherRoleMap_FindFirstTreeEntry(void *);

/* Removes all records from the collection. */
void PitcherRoleMap_ClearRecords(void *arg0) {
    PitcherRoleMap_ClearTree((char *)arg0 + 4);
}

/* Finds the first record in player ID order. */
void PitcherRoleMap_GetFirstPosition(int *arg0, void *arg1) {
    PitcherRoleMap_SetPosition(arg0, (int)PitcherRoleMap_FindFirstTreeEntry((D8008_Tree *)((char *)arg1 + 4)));
}

/* Marks the end of the collection. */
void PitcherRoleMap_GetEndPosition(int *arg0, void *arg1) {
    PitcherRoleMap_SetPosition(arg0, 0);
}

/* Finds the record for a given player ID. */
void PitcherRoleMap_FindPlayerPosition(int *arg0, void *arg1, void *arg2) {
    PitcherRoleMap_SetPosition(arg0, (int)PitcherRoleMap_FindTreeEntry((Unk85028Tree *)((char *)arg1 + 4), arg2));
}

/* Finds the next record in player ID order. */
int PitcherRoleMap_FindSuccessor(int arg0) {
    N673 *node = (N673 *)arg0;
    N673 *p = node->right;
    if (p != 0) {
        while (p->left != 0) p = p->left;
    } else {
        while ((p = node->parent) != 0 && p->right == node) node = p;
    }
    return (int)p;
}

/* Sets the browsing position for the collection. */
void PitcherRoleMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

/* Initializes the empty ordered collection. */
void PitcherRoleMap_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void PitcherRoleMap_ClearTree(void *);
void *PitcherRoleMap_InitTreeEntry(void *arg0, void *a1, void *a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 PitcherRoleMap_DestroyTree(s32 arg0, int arg1);
/* Disposes of the ordered collection and its contents. */
s32 PitcherRoleMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PitcherRoleMap_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void PitcherRoleMap_MarkNewTreeEntry(T673 *, N673 *);
extern void PitcherRoleMap_RebalanceAfterInsert(T673 *, N673 *);
/* Inserts the player’s record in ID order. */
void *PitcherRoleMap_InsertTreeEntry(T673 *tree, void *key, void *value) {
    N673 *parent = 0;
    N673 *node = tree->root;
    while (node != 0) {
        parent = node;
        if (FileTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (FileTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return 0;
        }
    }
    node = (N673 *)Memory_NewInHeap(0x20, 1);
    if (node != 0) {
        node = (N673 *)PitcherRoleMap_InitTreeEntry(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (FileTree_IsLess(&tree->cmp, parent, node)) {
        parent->right = node;
        node->parent = parent;
        if (parent->left != 0 && parent->left->color == 1) {
            PitcherRoleMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->color == 1) {
            PitcherRoleMap_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->left = node;
        node->parent = parent;
        if (parent->right != 0 && parent->right->color == 1) {
            PitcherRoleMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->color == 1) {
            PitcherRoleMap_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->color = 0;
    tree->unk4++;
    return node;
}

void PitcherRoleMap_FreeTreeBranch(void *arg0, void *arg1);
/* Clears all of the stored player records. */
void PitcherRoleMap_ClearTree(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        PitcherRoleMap_FreeTreeBranch(arg0, (void *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}

/* Looks up an entry by player ID. */
void *PitcherRoleMap_FindTreeEntry(void *arg0, void *key)
{
    T673 *tree = arg0;
    N673 *node = tree->root;
    while (node != 0) {
        if (FileTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (FileTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return node;
        }
    }
    return 0;
}

/* Finds the record with the lowest player ID. */
void *PitcherRoleMap_FindFirstTreeEntry(void *arg0)
{
    T673 *tree = arg0;
    N673 *node = tree->root;
    if (node != 0) {
        while (node->left != 0) {
            node = node->left;
        }
        return node;
    }
    return 0;
}

/* Marks the new record and fixes the order links if needed. */
void PitcherRoleMap_MarkNewTreeEntry(T673 *tree, N673 *node) {
    node->left->color = 0;
    node->right->color = 0;
    if (node != tree->root) {
        node->color = 1;
        if (node->parent->color == 1) {
            PitcherRoleMap_RebalanceAfterInsert(tree, node);
        }
    }
}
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
/* Keeps the ordered collection searchable after insertion. */

void PitcherRoleMap_RebalanceAfterInsert(T673 * arg0__, N673 * arg1__) {
    D8008_Tree * arg0_ = (D8008_Tree *)arg0__;
    D8008_Node * arg1_ = (D8008_Node *)arg1__;
    void * arg0 = (void *)arg0_;
    void * arg1 = (void *)arg1_;
    typedef struct Link {
    s32 key;
    u8 pad_0[0xC];
    s32 color;
    struct Link *parent;
} Link;

    static Unk85028Node_67482C *a[4];
    static Unk85028Node_67482C *b[4];
    Unk85028Tree_67482C *tree = arg0;
    Unk85028Node_67482C *node = arg1;
    Unk85028Node_67482C *great = (Unk85028Node_67482C *)((Link *)node)->parent->parent->parent;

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
        PitcherRoleMap_RebalanceAfterInsert((void *)tree, (void *)(a[1]));
    }
}

extern void StrategyMenu_Init();
extern void *SeasonStrategyMenu_Create(void *);
#pragma dont_inline on
/* Releases one group of records in the collection. */
void PitcherRoleMap_FreeTreeBranch(void *arg0, void *arg1) {
    u8 *n = arg1;
    void *c = *(void **)(n + 0x18);
    if (c != 0) {
        PitcherRoleMap_FreeTreeBranch(arg0, c);
    }
    if (*(void **)(n + 0x1C) != 0) {
        PitcherRoleMap_FreeTreeBranch(arg0, *(void **)(n + 0x1C));
    }
    Memory_Delete(arg1);
}
#pragma dont_inline reset
void PitcherRoleMap_CopyKeyedValue(void *, void *, void *);
/* Prepares the player’s record and its links. */
void *PitcherRoleMap_InitTreeEntry(void *arg0, void *a1, void *a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    PitcherRoleMap_CopyKeyedValue(arg0, a1, a2);
    *(s32 *)((u8 *)arg0 + 0x10) = a3;
    *(s32 *)((u8 *)arg0 + 0x14) = a4;
    *(s32 *)((u8 *)arg0 + 0x18) = a5;
    *(s32 *)((u8 *)arg0 + 0x1C) = a6;
    return arg0;
}

/* Copies a player’s identifier and values into the record. */
void PitcherRoleMap_CopyKeyedValue(void *__restrict dst_, void *__restrict a_, void *__restrict b_) {
    u32 *__restrict dst = dst_;
    u32 *__restrict a = a_;
    u32 *__restrict b = b_;
    dst[0] = a[0];
    dst[1] = b[0];
    dst[2] = b[1];
    dst[3] = b[2];
}

s32 SeasonPitcherRoleMenu_DestroyThunk(s32 arg0, int arg1) {
    return (s32)SeasonPitcherRoleMenu_Destroy((void *)(arg0 - 0x41D0), arg1);
}

/* Opens the Season team strategies screen. */
void *SeasonStrategyMenu_New(void *arg0) {
    void *p = Memory_New(0x36B0);
    if (p != 0) {
        p = SeasonStrategyMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the Season strategies. */
void* SeasonStrategyMenu_Create(void* arg0) {
    void* result = arg0;
    void* table;
    StrategyMenu_Create((s32)result);
    table = ((u8 *)lbl_1_data_15C6B8);
    *(void**)result = table;
    return result;
}

extern void StrategyMenu_Destroy(void*, int);
/* Cleans up the Season team strategies screen when it closes. */
void* SeasonStrategyMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { StrategyMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Initializes the Season strategies. */
void SeasonStrategyMenu_Init(void) {
    StrategyMenu_Init();
}

/* Clears the controls from the Season strategies. */
void SeasonStrategyMenu_Release(void) { StrategyMenu_Release(); }

/* Runs the chosen option in the Season strategies. */
int SeasonStrategyMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

/* Returns from the Season team strategies screen to the previous screen. */
int SeasonStrategyMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

typedef struct { u8 pad[0xC0]; void (*f)(void *, int, int); } Vt675904;
typedef struct Obj675904 { Vt675904 *vt; } Obj675904;

void* Season_GetUserTeam(void);
extern void* Team_GetTactics(void*);
void SeasonStrategyMenu_GetSettings(void) { Team_GetTactics(Season_GetUserTeam()); }

/* Opens the original team setup screen. */
void *SeasonOriginalTeamMenu_New(void *arg0) {
    void *p = Memory_New(0x74B0);
    if (p != 0) {
        p = SeasonOriginalTeamMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the original team setup. */
void *SeasonOriginalTeamMenu_Create(void *arg0) {
    OriginalTeamMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15C798);
    *(s32 *)((u8 *)arg0 + 0x74A8) = 0;
    return arg0;
}

#pragma cplusplus on
/* Cleans up the original team setup screen when it closes. */
extern "C" void *SeasonOriginalTeamMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj674E54 *obj = *(VObj674E54 **)((u8 *)arg0 + 0x74A8);
        *(void **)arg0 = ((u8 *)lbl_1_data_15C798);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x74A8) = 0;
        }
        OriginalTeamMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Initializes the original team setup. */
extern "C" void SeasonOriginalTeamMenu_Init(void *arg0) {
    OriginalTeamMenu_Init();
    Scene_GetManager();
    if (Scene_GetPrevious() == 0xC1) {
        SeasonOriginalTeamMenu_PrepareExpansionTeam(arg0);
    }
    OriginalTeamMenu_SetMode(OriginalTeamMenu_GetModeData(arg0), 1);
    Season_GetPlaceRecord((s32)SeasonSetup_GetExpansionChoice(SeasonSetup_Get()) + 0x1E);
    if (PlaceRecord_GetCampSite() == 2) {
        fn_1_674F80(OriginalTeamMenu_GetModeData(arg0), 0);
    } else {
        fn_1_674F80(OriginalTeamMenu_GetModeData(arg0), 1);
    }
}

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

void fn_1_674F80(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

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
/* Loads the resources for the original team setup. */
void SeasonOriginalTeamMenu_RequestFiles(void *arg0) {
    OriginalTeamMenu_LoadFiles(arg0);
    *(void **)((u8 *)arg0 + 0x74A8) = FieldViews_NewScene(0, 0);
    FieldViews_NewFlatCamera();
}

#pragma cplusplus on
/* Runs the chosen option in the original team setup. */
extern "C" int SeasonOriginalTeamMenu_SelectOption(VObj6722A8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        SeasonOriginalTeamMenu_LoadExpansionTeamForEdit();
        arg0->vfC0(0x1A1, 0);
        break;
    case 1:
        arg0->vfC0(0x54, 0);
        break;
    case 2:
        arg0->vfC0(0x5B, 0);
        break;
    case 3:
        arg0->vfC0(0x5C, 0);
        break;
    case 4:
        arg0->vfC0(0xC3, 0);
        break;
    }
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
    return 1;
}
#pragma cplusplus reset

void SeasonOriginalTeamMenu_RestoreTeam(void) {
    SeasonOriginalTeamMenu_LoadExpansionTeamForEdit();
}

void SeasonOriginalTeamMenu_PrepareExpansionTeam(void) {
    u8 *r;
    u8 *p;
    ExpansionTeams_New();
    r = SeasonSetup_GetExpansionChoice(SeasonSetup_Get());
    p = ExpansionTeams_GetTeam(ExpansionTeams_Get(), r + 0x1E);
    p[2] = 0x21;
    p[0] = 1;
    Arrange_SetEditedSlot();
}

/* Loads an expansion team into Arrange for editing. */
void SeasonOriginalTeamMenu_LoadExpansionTeamForEdit(void) {
    u8 *p = Arrange_GetEditedSlot();
    u8 *q;
    p[2] = 0;
    PlaceRecord_CopyArrange(Season_GetPlaceRecord((s32)(SeasonSetup_GetExpansionChoice(SeasonSetup_Get()) + 0x1E)), p + 0x42);
    Arrange_ClearBackups();
    q = Arrange_GetBackupTeam();
    q[0] = 1;
    q[1] = 0;
    q[0x2445] = 1;
    Arrange_SetEditedSlot();
    ExpansionTeams_Free();
}

/* Opens the Season match options screen. */
void *SeasonMatchOptionsMenu_New(void *arg0) {
    void *p = Memory_New(0x3190);
    if (p != 0) {
        p = SeasonMatchOptionsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the Season match options. */
Unk8003E330* SeasonMatchOptionsMenu_Create(Unk8003E330* arg0) { MatchOptionsMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15C880); return arg0; }

extern void MatchOptionsMenu_Destroy(void*, int);
/* Cleans up the Season match options screen when it closes. */
void* SeasonMatchOptionsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { MatchOptionsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Loads the resources for the Season match options screen. */
void SeasonMatchOptionsMenu_RequestFiles(void *arg0) {
    struct Rod28_6752 s = lbl_1_rodata_40C48;
    Scene_SetFiles(Scene_GetManager(), &s, 1);
    Screen_SetState(arg0, 2);
}
#pragma legacy_struct_alignment on
typedef struct { u8 b[0x19]; } C675320;
void *memset(void *, int, u32);
C675320 *SeasonOptions_GetControls(void);
void MatchOptionsMenu_Init(void);
void Match_SetOptions(s32, void *);
/* Initializes the Season match options. */
void SeasonMatchOptionsMenu_Init(void) {
    u8 buf[0x19] __attribute__((aligned(4)));
    C675320 cfg;
    s32 v;
    s32 r;
    MatchOptionsMenu_Init();
    memset(buf, 0, 0x19);
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    v = 2;
    buf[3] = v;
    buf[4] = SeasonOptions_GetCpuRunningLevel();
    buf[5] = v;
    buf[6] = SeasonOptions_GetCpuFieldingLevel();
    buf[7] = v;
    buf[8] = SeasonOptions_GetCpuBattingLevel();
    buf[9] = v;
    buf[10] = SeasonOptions_GetCpuPitchingLevel();
    buf[11] = 10;
    r = SeasonOptions_GetCpuBattingCursor();
    if (r <= 2) v = r;
    buf[12] = v;
    { s32 m = -(r > 2); buf[23] = (r - 2) & m; }
    buf[22] = SeasonOptions_GetCpuPitchMark();
    buf[17] = 0;
    buf[13] = SeasonOptions_IsCpuCatchMarkHidden();
    buf[21] = SeasonOptions_GetCpuPitchCursor();
    buf[15] = SeasonOptions_GetCpuPitchDisplay();
    buf[16] = SeasonOptions_IsCpuStrikeZoneHidden();
    buf[18] = 1;
    buf[19] = 0;
    cfg = *SeasonOptions_GetControls();
    Match_SetOptions(0, &cfg);
    Match_SetOptions(1, buf);
}
#pragma legacy_struct_alignment reset

extern void MatchOptionsMenu_Release();
/* Clears the controls from the Season match options. */
void SeasonMatchOptionsMenu_Release(void) {
    MatchOptionsMenu_Release();
}
void MatchOptionsMenu_ReadSideOptions(void *, s32, void *);
void *Match_GetOptions(s32);
void MatchOptionsMenu_ReadLockedOptions(void *, s32, void *);
void Match_SetOptionsAtStart(s32, void *);
s32 MatchOptionsMenu_GetPresetChoice(void *, s32);
void SeasonOptions_StoreControls(void *, u8, s32);
#pragma legacy_struct_alignment on
/* Applies chosen control settings for the Season match. */
void SeasonMatchOptionsMenu_ApplyMatchControls(void *arg0) {
    u8 buf[0x19] __attribute__((aligned(4)));
    C675320 cfg;
    s32 v;
    s32 r;
    MatchOptionsMenu_ReadSideOptions(arg0, 0, Match_GetOptions(0));
    MatchOptionsMenu_ReadSideOptions(arg0, 1, Match_GetOptions(1));
    memset(buf, 0, 0x19);
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    v = 2;
    buf[3] = v;
    buf[4] = SeasonOptions_GetCpuRunningLevel();
    buf[5] = v;
    buf[6] = SeasonOptions_GetCpuFieldingLevel();
    buf[7] = v;
    buf[8] = SeasonOptions_GetCpuBattingLevel();
    buf[9] = v;
    buf[10] = SeasonOptions_GetCpuPitchingLevel();
    buf[11] = 10;
    r = SeasonOptions_GetCpuBattingCursor();
    if (r <= 2) v = r;
    buf[12] = v;
    { s32 m = -(r > 2); buf[23] = (r - 2) & m; }
    buf[22] = SeasonOptions_GetCpuPitchMark();
    buf[17] = 0;
    buf[13] = SeasonOptions_IsCpuCatchMarkHidden();
    buf[21] = SeasonOptions_GetCpuPitchCursor();
    buf[15] = SeasonOptions_GetCpuPitchDisplay();
    buf[16] = SeasonOptions_IsCpuStrikeZoneHidden();
    buf[18] = 1;
    buf[19] = 0;
    cfg = *SeasonOptions_GetControls();
    MatchOptionsMenu_ReadLockedOptions(arg0, 0, &cfg);
    MatchOptionsMenu_ReadLockedOptions(arg0, 1, buf);
    Match_SetOptionsAtStart(0, &cfg);
    Match_SetOptionsAtStart(1, buf);
    Match_SetOptionPreset(0, (u8)MatchOptionsMenu_GetPresetChoice(arg0, 0));
    Match_SetOptionPreset(1, (u8)MatchOptionsMenu_GetPresetChoice(arg0, 1));
    SeasonOptions_StoreControls(&cfg, MatchOptionsMenu_GetPresetChoice(arg0, 0), 0);
    SeasonOptions_StoreControls(buf, MatchOptionsMenu_GetPresetChoice(arg0, 1), 1);
}
#pragma legacy_struct_alignment reset

extern Unk8003E330 *SeasonPreMatchOrderMenu_Create(Unk8003E330 *);
/* Opens the pre-game batting order screen. */
void *SeasonPreMatchOrderMenu_New(void *arg0) {
    Unk8003E330 *p = Memory_New(0x4040);
    if (p != 0) {
        p = SeasonPreMatchOrderMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_15C988[];
extern void OrderMenu_Create(void*);
/* Prepares the pre-game batting order. */
Unk8003E330* SeasonPreMatchOrderMenu_Create(Unk8003E330* arg0) { OrderMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15C988); return arg0; }

extern void OrderMenu_Destroy(void*, int);
/* Cleans up the pre-game batting order screen when it closes. */
void* SeasonPreMatchOrderMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { OrderMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern u8 *Arrange_GetBackupTeam(void);
extern void OrderMenu_Init(void *);
extern void *OrderMenu_GetFlags(void *);
extern void OrderMenu_SetMinorsTabVisible(void *, s32);
extern void OrderMenu_Release(void *);
extern MenuCallback lbl_1_data_15CCC0[];
struct VT676164 { u8 pad[0xC0]; void (*vfC0)(void *, s32, s32); u8 pad2[0x18]; s32 (*vfDC)(void *); };
struct Obj676164 { struct VT676164 *vt; };
extern s32 Season_GetToday(void);
#pragma cplusplus on
struct VObj676164 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual int vfDC(); };
#pragma cplusplus reset
extern void Team_SetTactics(void *, void *);
/* Initializes the pre-game batting order. */
void SeasonPreMatchOrderMenu_Init(void *arg0) {
    u8 *p = Arrange_GetBackupTeam();
    memcpy(p + 0x39, Team_GetTactics(Season_GetUserTeam()), 8);
    OrderMenu_Init(arg0);
    OrderMenu_SetMinorsTabVisible(OrderMenu_GetFlags(arg0), 0);
}

/* Clears the controls from the pre-game batting order. */
void SeasonPreMatchOrderMenu_Release(void *arg0) {
    OrderMenu_Release(arg0);
}

/* Runs the chosen option in the pre-game batting order. */
int SeasonPreMatchOrderMenu_SelectOption(Obj675904 *arg0, int arg1) {
    int r = 0;
    if (arg1 == 0) {
        u8 *p = Arrange_GetBackupTeam();
        Team_SetTactics(Season_GetUserTeam(), p + 0x39);
        ((struct VObj676164 *)arg0)->vfC0(0xDC, 0);
        r = 1;
    }
    return r;
}

/* Returns from the pre-game batting order. */
s32 SeasonPreMatchOrderMenu_GoBack(struct Obj675974 *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0xD7, 0);
    return 1;
}

s32 fn_1_6759AC(void) { return 0; }

int SeasonPreMatchOrderMenu_GetSide(void) { return 1; }

/* Opens the Season fielder lineup screen. */
void *SeasonFielderMenu_New(void *arg0) {
    void *p = Memory_New(0x3260);
    if (p != 0) {
        p = SeasonFielderMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_15CA88[];
extern void FielderMenu_Create(void*);
void* SeasonFielderMenu_Create(void* arg0) {
    register void* result = arg0;
    FielderMenu_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_15CA88);
    return result;
}

extern void FielderMenu_Destroy(void*, int);
/* Cleans up the Season fielder lineup. */
void* SeasonFielderMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { FielderMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Initializes the Season fielder lineup. */
void SeasonFielderMenu_Init(void *arg0) {
    void FielderMenu_Init(void *);
    void *FielderMenu_GetOptionFlags(void *);
    void fn_1_1F7344(void *, s32);
    FielderMenu_Init(arg0);
    fn_1_1F7344(FielderMenu_GetOptionFlags(arg0), 0);
}

/* Clears the controls from the Season fielder lineup. */
void SeasonFielderMenu_Release(void *arg0) {
    void FielderMenu_Release(void *);
    FielderMenu_Release(arg0);
}

/* Runs the chosen option in the Season fielder lineup. */
int SeasonFielderMenu_SelectOption(void *arg0, int arg1) {
    int r = 0;
    switch (arg1) {
    case 0:
        ((struct VObjC0 *)arg0)->vfC0((void *)0xD7, 2);
        r = 1;
        break;
    case 1:
        ((struct VObjC0 *)arg0)->vfC0((void *)0xD9, 2);
        r = 1;
        break;
    }
    return r;
}

/* Returns from the Season fielder lineup. */
int SeasonFielderMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0xD7, 2);
    return 1;
}

/* Opens the Season pre-game screen screen. */
void *SeasonPreMatchMenu_New(void *arg0) {
    Unk8003E330 *SeasonPreMatchMenu_Create(Unk8003E330 *);
    void *p = Memory_New(0x3180);
    if (p != 0) {
        p = SeasonPreMatchMenu_Create((Unk8003E330 *)p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_15CBC8[];
extern void PreMatchMenu_Create(void*);
/* Prepares the Season pre-game screen. */
Unk8003E330* SeasonPreMatchMenu_Create(Unk8003E330* arg0) { PreMatchMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15CBC8); return arg0; }

extern void PreMatchMenu_Destroy(void*, int);
/* Cleans up the Season pre-game screen screen when it closes. */
void* SeasonPreMatchMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PreMatchMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Initializes the Season pre-game screen. */
void SeasonPreMatchMenu_Init(void *arg0) {
    PreMatchMenu_Init(arg0);
    Match_SetStadium(((s8 *)gGameState)[0x1F]);
    fn_1_7B450(SeasonOptions_IsConditionHidden() != 0);
    Match_SetOptionPreset(0, SeasonOptions_GetControlPreset());
    PreMatchMenu_SetPresetIconVisible(PreMatchMenu_GetFlags(arg0), 1);
}

/* Clears the controls from the Season pre-game screen. */
void SeasonPreMatchMenu_Release(void) {
    PreMatchMenu_Release();
}

extern s32 LineupBackup_Get(void);
extern void Match_BackupLineups(s32);
extern s32 Season_IsInPeriod(void *, s32, s32);
/* Starts the game or opens the lineup or match options. */
int SeasonPreMatchMenu_SelectOption(void *arg0, int arg1) {
    int ret = 0;
    switch (arg1) {
    case 0:
        if (LineupBackup_Get() != 0) {
            Match_BackupLineups(LineupBackup_Get());
        }
        if (ModeMatch_HasWinner(ModeMatch_Get()) == 0) {
            ((struct VObjC0 *)arg0)->vfC0((void *)0x19B, 0);
            SeasonSceneAudio_FadeOutMusic();
        } else {
            s32 v = Season_GetToday();
            if (Season_IsInPeriod(Season_GetCalendar(), 0xE, v) != 0) {
                ((struct VObjC0 *)arg0)->vfC0((void *)0xE5, 0);
            } else {
                ((struct VObjC0 *)arg0)->vfC0((void *)0xE1, 0);
            }
        }
        ret = 1;
        break;
    case 1:
        ((struct VObjC0 *)arg0)->vfC0((void *)0xD7, 0);
        ret = 1;
        break;
    case 2:
        ((struct VObjC0 *)arg0)->vfC0((void *)0xDD, 0);
        ret = 1;
        break;
    }
    return ret;
}

/* Returns from the Season pre-game screen. */
s32 SeasonPreMatchMenu_GoBack(void *arg0) {
    if (ModeMatch_HasWinner(ModeMatch_Get()) != 0) {
        ((struct VObj675E54 *)arg0)->vfC0(0xD4, 0);
        LineupBackup_Free();
        return 1;
    }
    return 0;
}

/* Builds the pre-game help bar for the available lineup options. */
void SeasonPreMatchMenu_BuildHelpBar(void *arg0) {
    if (ModeMatch_HasWinner(ModeMatch_Get()) != 0) {
        PreMatchMenu_BuildHelp(arg0);
    } else {
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpButton(arg0, 0xF, 4);
    }
}

extern Unk8003E330 *SeasonOrderMenu_Create(Unk8003E330 *);
/* Opens the Season lineup screen. */
void *SeasonOrderMenu_New(void *arg0) {
    Unk8003E330 *p = Memory_New(0x4040);
    if (p != 0) {
        p = SeasonOrderMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the Season lineup. */
Unk8003E330 *SeasonOrderMenu_Create(Unk8003E330 *arg0) {
    OrderMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15CCC0);
    ((u8 *)arg0)[0x4039] = 1;
    return arg0;
}

extern void OrderMenu_Destroy(void*, int);
/* Cleans up the Season lineup screen when it closes. */
void* SeasonOrderMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { OrderMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Initializes the Season lineup. */
void SeasonOrderMenu_Init(void *arg0) {
    Season_GetToday();
    if (ModeMatch_HasWinner(ModeMatch_Get()) == 0) {
        ((u8 *)arg0)[0x4039] = 0;
    }
    OrderMenu_Init(arg0);
    OrderMenu_SetMinorsTabVisible(OrderMenu_GetFlags(arg0), 0);
}

/* Clears the controls from the Season lineup. */
void SeasonOrderMenu_Release(void *arg0) {
    OrderMenu_Release(arg0);
}

extern s32 Match_GetControlMode(void);
/* Runs the chosen option in the Season lineup. */
s32 SeasonOrderMenu_SelectOption(void *arg0, s32 arg1) {
    s32 r = 0;
    switch (arg1) {
    case 0:
        ((struct VObj676164 *)arg0)->vfC0(0x1A1, 0);
        r = 1;
        break;
    case 1:
        ((struct VObj676164 *)arg0)->vfC0(0xD8, 2);
        r = 1;
        break;
    case 2:
        ((struct VObj676164 *)arg0)->vfC0(0xD9, 2);
        r = 1;
        break;
    case 4:
        if (Match_GetControlMode() != 2) {
            ((struct VObj676164 *)arg0)->vfC0(0xDB, 0);
            r = 1;
        }
        break;
    }
    return r;
}

/* Returns from the Season lineup. */
s32 SeasonOrderMenu_GoBack(void *arg0) {
    if (((struct VObj676164 *)arg0)->vfDC() == 0) {
        ((struct VObj676164 *)arg0)->vfC0(0x1A1, 0);
    } else {
        Match_SetMenuSide(0);
        ((struct VObj676164 *)arg0)->vfC0(0xDA, 2);
    }
    return 1;
}

int SeasonOrderMenu_IsPreviousSceneBeforeLineup(void) {
    int x;
    Scene_GetManager();
    x = Scene_GetPrevious();
    return x < 0xD7;
}

/* Opens the Season pitching lineup screen. */
void *SeasonPitcherMenu_New(void *arg0) {
    void *p = Memory_New(0x32D0);
    if (p != 0) {
        p = SeasonPitcherMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the Season pitching lineup. */
void *SeasonPitcherMenu_Create(void *arg0) {
    PitcherMenu_Create(arg0);
    M2C_FIELD(arg0, u32 *, 0) = (u32)((u8 *)lbl_1_data_15CDC0);
    SeasonPitcherConditionList_InitStorage((char *)arg0 + 0x31B0);
    return arg0;
}

/* Initializes the pitcher condition list storage. */
void *SeasonPitcherConditionList_InitStorage(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_15CEC4);
    SeasonPitcherConditionList_Init(arg0);
    return arg0;
}

void *SeasonPitcherConditionList_Destroy(void *, int);
void PitcherMenu_Init(void *);
int Season_IsRuleDay();
void SeasonPitcherMenu_BuildConditionList(void *);
void SeasonPitcherMenu_FillPitcherRoster(void *);
void *PitcherMenu_GetOptionFlags(void *);
void fn_1_1FA404(void *, int);
/* Destroys the pitcher condition list storage. */
void *SeasonPitcherConditionList_DestroyStorage(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonPitcherConditionList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
/* Cleans up the Season pitching lineup. */
void *SeasonPitcherMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonPitcherConditionList_DestroyStorage((char *)arg0 + 0x31B0, -1);
        PitcherMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Initializes the Season pitching lineup. */
void SeasonPitcherMenu_Init(void *arg0) {
    s32 p;
    PitcherMenu_Init(arg0);
    p = Season_GetToday();
    if (Season_IsRuleDay(Season_GetCalendar(), 1, p) != 0) {
        SeasonPitcherMenu_BuildConditionList(arg0);
    } else {
        SeasonPitcherMenu_FillPitcherRoster(arg0);
    }
    fn_1_1FA404(PitcherMenu_GetOptionFlags(arg0), 0);
}

extern void PitcherMenu_Release(void);
/* Clears the controls from the Season pitching lineup. */
void SeasonPitcherMenu_Release(void) {
    PitcherMenu_Release();
}

/* Runs the chosen option in the Season pitching lineup. */
int SeasonPitcherMenu_SelectOption(void *arg0, int arg1) {
    int r = 0;
    switch (arg1) {
    case 0:
        ((struct VObjC0 *)arg0)->vfC0((void *)0xD7, 2);
        r = 1;
        break;
    case 1:
        ((struct VObjC0 *)arg0)->vfC0((void *)0xD8, 2);
        r = 1;
        break;
    }
    return r;
}

#pragma dont_inline reset
/* Returns from the Season pitching lineup. */
int SeasonPitcherMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0xD7, 2);
    return 1;
}

#pragma cplusplus on
/* Creates the pitcher rotation and bullpen name rows. */
extern "C" void SeasonPitcherMenu_BuildRotationRows(void *arg0) {
    extern void *Screen_GetLayer(void *, int);
    extern void Math_ClearVec4(void *);
    extern void Layout_LoadPoint(void *, int, int);
    extern void *PlayerRow_New(void *, void *, s32, s32);
    extern void Pane_SetRoot(void *, int);
    extern void Pane_SetPosXY(void *, f32, f32);
    extern void PlayerRow_SetRolePictureFromFile(void *, s32, s32);
    extern s16 PlayerPlate_GetHeight(void);
    struct List {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10(void *) = 0;
    };
    f32 title[4] __attribute__((aligned(16)));
    f32 row[4] __attribute__((aligned(16)));
    void *h = Screen_GetLayer(arg0, 0xA);
    s32 i;

    Math_ClearVec4(title);
    Layout_LoadPoint(title, 0x33, 0x4004818C);
    *(void **)((u8 *)arg0 + 0x2E54) = PlayerRow_New(h, arg0, 2, 1);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x2E54), 0);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x2E54), title[0], title[1]);
    PlayerRow_SetRolePictureFromFile(*(void **)((u8 *)arg0 + 0x2E54), 0x33, 0x40048B58);
    Math_ClearVec4(row);
    Layout_LoadPoint(row, 0x33, 0x40048190);
    for (i = 0; i < 31; i++) {
        void *obj = PlayerRow_New((u8 *)arg0 + 0x2F60, arg0, 2, 1);
        Pane_SetRoot(obj, 0);
        Pane_SetPosXY(obj, row[0], row[1] + (f32)(i * PlayerPlate_GetHeight()));
        PlayerRow_SetRolePictureFromFile(obj, 0x33, 0x40048B58);
        ((List *)((u8 *)arg0 + 0x2E58))->vf10(obj);
    }
}
#pragma cplusplus reset

/* Lists pitchers eligible for the Season rotation and bullpen. */
void SeasonPitcherMenu_FillPitcherRoster(void *arg0) {
    extern void *Season_GetUserTeam(void);
    extern s32 Roster_CountPlayers(void *);
    extern s32 Season_GetToday(void);
    extern void *Season_GetCalendar(void);
    extern void Season_IsSeptemberOrWinter(void *, s32);
    extern void *Roster_GetSlot(void *, s32);
    extern u8 Roster_GetSlotLevel(void *);
    extern u16 Roster_GetPlayerIdAt(void *, s32, s32);
    extern void *Player_FindConditionEntry(u16);
    extern u8 Roster_GetSlotPitcherRole(void *);
    extern u8 Rotation_FindPitcher(void *, u16);
    extern s32 Condition_GetFatigue(void *);
    extern void SeasonPitcherMenu_AppendConditionEntry(void *, u16, u8, u8);
    void *a = Season_GetUserTeam();
    u32 n = Roster_CountPlayers(a);
    s32 q = Season_GetToday();
    u32 i;
    Season_IsSeptemberOrWinter(Season_GetCalendar(), q);
    for (i = 0; i < n; i++) {
        void *b = Roster_GetSlot(a, i);
        if (Roster_GetSlotLevel(b) == 1) {
            u16 id = Roster_GetPlayerIdAt(a, i, 1);
            void *c = Player_FindConditionEntry(id);
            if (Roster_GetSlotPitcherRole(b) == 0) {
                u8 d = Rotation_FindPitcher(a, id);
                SeasonPitcherMenu_AppendConditionEntry(arg0, id, Condition_GetFatigue((u8 *)c + 4), d);
            } else {
                SeasonPitcherMenu_AppendConditionEntry(arg0, id, Condition_GetFatigue((u8 *)c + 4), 0);
            }
        }
    }
}

u8 AllStar_CountLeaguePlayers(s32);
u16 AllStar_GetPlayerId(s32, s32);
void *Player_FindConditionEntry(u16);
void SeasonPitcherMenu_AppendConditionEntry(void *, u16, u8, u8);
int SeasonPitcherConditionList_GetStorageCount(void *);
s32 *SeasonPitcherConditionList_GetStorageEntry(void *, s32);
int SeasonPitcherConditionList_GetCount(int *);
s32 *SeasonPitcherConditionList_GetEntry(void *, u32);
#pragma use_lmw_stmw on
/* Collects player condition entries for pitchers in the user's league. */
void SeasonPitcherMenu_BuildConditionList(void *arg0) {
    s32 p = Season_GetUserLeague();
    u32 n = AllStar_CountLeaguePlayers(p);
    s32 i;
    for (i = 0; i < n; i++) {
        u16 id = AllStar_GetPlayerId(p, i);
        Player_FindConditionEntry(id);
        SeasonPitcherMenu_AppendConditionEntry(arg0, id, 0, 0);
    }
}
#pragma use_lmw_stmw reset

/* Finds a stored condition entry for the requested player. */
u16 *SeasonPitcherMenu_FindConditionEntry(u8 *arg0, u16 arg1) {
    s32 n = SeasonPitcherConditionList_GetStorageCount(arg0 + 0x31b0);
    s32 i;
    for (i = 0; i < n; i++) {
        u16 *e = (u16 *)SeasonPitcherConditionList_GetStorageEntry(arg0 + 0x31b0, i);
        if (*e == arg1) {
            return e;
        }
    }
    return 0;
}

int SeasonPitcherConditionList_GetStorageCount(void *arg0) {
    return SeasonPitcherConditionList_GetCount(arg0);
}

s32 *SeasonPitcherConditionList_GetStorageEntry(void *arg0, s32 arg1) {
    return SeasonPitcherConditionList_GetEntry(arg0, arg1);
}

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
/* Updates a pitching row with the player’s role and fatigue. */
extern "C" void SeasonPitcherMenu_RefreshPitcherRow(void *arg0, void *arg1, u16 arg2) {
    struct VA {
        virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
        virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
        virtual void v08() = 0; virtual void v09() = 0; virtual void v10() = 0; virtual void v11() = 0;
        virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
        virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
        virtual void v20() = 0; virtual void v21() = 0; virtual void v22() = 0; virtual void v23() = 0;
        virtual void v24() = 0; virtual void v25() = 0; virtual void v26() = 0; virtual void v27() = 0;
        virtual void v28() = 0; virtual void v29() = 0; virtual void v30() = 0; virtual void v31() = 0;
        virtual void v32() = 0; virtual void v33() = 0; virtual void v34() = 0; virtual void v35() = 0;
        virtual void v36() = 0; virtual void v37() = 0; virtual void v38() = 0; virtual void v39() = 0;
        virtual void v40() = 0; virtual void v41() = 0; virtual void v42() = 0; virtual void v43() = 0;
        virtual void v44() = 0; virtual void v45() = 0; virtual void v46() = 0; virtual void v47() = 0;
        virtual void v48() = 0; virtual void v49() = 0; virtual void v50() = 0; virtual void v51() = 0;
        virtual void v52() = 0;
        virtual s32 vDC() = 0;
    };
    struct VB {
        virtual void v08() = 0;
        virtual void v0C() = 0;
        virtual void v10(s32) = 0;
    };
    u8 s;
    u16 id;
    u8 n;
    u8 *e;
    PitcherMenu_FillRow(arg0, arg1, (void *)arg2);
    id = Match_GetRowPlayerId(Match_GetSide(((VA *)arg0)->vDC()), arg2);
    n = Rotation_GetTurn(Season_GetUserTeam());
    e = (u8 *)SeasonPitcherMenu_FindConditionEntry((u8 *)arg0, id);
    if (e != 0) {
        StaminaBar_SetFatigue(PlayerRow_GetStaminaBar(arg1), e[2]);
        ((VB *)PlayerRow_GetStaminaBar(arg1))->v10(1);
        s = e[3];
        if (s != 0) {
            RotationBadge_SetNumber(PlayerRow_GetRotationBadge(arg1), s);
            if (e[3] == n + 1) {
                RotationBadge_SetHighlighted(PlayerRow_GetRotationBadge(arg1), 1);
            } else {
                RotationBadge_SetHighlighted(PlayerRow_GetRotationBadge(arg1), 0);
            }
            ((VB *)PlayerRow_GetRotationBadge(arg1))->v10(1);
        } else {
            ((VB *)PlayerRow_GetRotationBadge(arg1))->v10(0);
        }
    }
}
#pragma cplusplus reset

/* Adds a player and two condition fields to the list. */
void SeasonPitcherMenu_AppendConditionEntry(void *arg0, u16 arg1, u8 arg2, u8 arg3) {
    u8 buf[4];
    SeasonPitcherConditionList_InitEntry(buf);
    *(s16 *)buf = arg1;
    buf[2] = arg2;
    buf[3] = arg3;
    SeasonPitcherConditionList_AppendToStorage((char *)arg0 + 0x31b0, buf);
}

/* Clears a pitcher condition entry. */
void SeasonPitcherConditionList_InitEntry(void *arg0) {
    *(s16 *)arg0 = 0;
    *((u8 *)arg0 + 2) = 0;
    *((u8 *)arg0 + 3) = 0;
}

int SeasonPitcherConditionList_AppendToStorage(void *arg0, void *arg1) {
    return SeasonPitcherConditionList_Append(arg0);
}

extern void *lbl_1_data_15CED0[];
extern void *lbl_1_data_15CEDC[];
void *Memory_NewInHeap(s32, s32);
void SeasonPitcherConditionList_InitEntry(void *);
void SeasonPitcherConditionList_CopyEntry();
s32 *SeasonPitcherConditionList_GetAt(void *, u32);
int SeasonPitcherConditionList_AddBlock(void *);
void *SeasonPitcherConditionList_Init(void *);
void *SeasonPitcherConditionList_InitBlock(void *);
/* Initializes an empty pitcher condition list. */
void *SeasonPitcherConditionList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15CED0);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonPitcherConditionList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int SeasonPitcherConditionList_Clear(void *);
void *SeasonPitcherConditionList_DestroyBlockChain(void *, s32);
/* Clears and destroys the pitcher condition list. */
void *SeasonPitcherConditionList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15CED0);
        SeasonPitcherConditionList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SeasonPitcherConditionList_DestroyBlockChain((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Copies a pitcher condition entry into the next available place. */
int SeasonPitcherConditionList_Append(void *arg0) {
    SeasonPitcherConditionList_CopyEntry(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 4 + 0xc);
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        SeasonPitcherConditionList_AddBlock(arg0);
    }
    return 1;
}

s32 *SeasonPitcherConditionList_GetEntry(void *arg0, u32 arg1) {
    return SeasonPitcherConditionList_GetAt(arg0, arg1);
}

int SeasonPitcherConditionList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Clears all pitcher condition entries and resets the list. */
extern "C" int SeasonPitcherConditionList_Clear(void *arg0) {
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
/* Allocates the next block of pitcher condition entries. */
int SeasonPitcherConditionList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = SeasonPitcherConditionList_InitBlock(node);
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

/* Copies the player ID and both condition values. */
void SeasonPitcherConditionList_CopyEntry(S4 *dst, const S4 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}

extern void *lbl_1_data_15CEDC[];
void SeasonPitcherConditionList_InitEntry(void *);
int SeasonPitcherConditionList_AddBlock(void *arg0);
void SeasonPitcherConditionList_CopyEntry();
/* Initializes an empty block of pitcher condition entries. */
void *SeasonPitcherConditionList_InitBlock(void *arg0) {
    char *p = (char *)arg0 + 0xc;
    *(void **)arg0 = ((char *)lbl_1_data_15CEDC);
    do {
        SeasonPitcherConditionList_InitEntry(p);
        p += 4;
    } while (p < (char *)arg0 + 0x10c);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma cplusplus on
/* Destroys the linked blocks of pitcher condition entries. */
extern "C" void *SeasonPitcherConditionList_DestroyBlockChain(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj676D0C *p;
        *(void **)arg0 = ((char *)lbl_1_data_15CEDC);
        p = *(VObj676D0C **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObj676D0C **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

s32 *SeasonPitcherConditionList_GetAt(void *, u32);
/* Finds a pitcher condition entry at the requested position. */
s32 *SeasonPitcherConditionList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

/* Opens the Season formations screen. */
void *SeasonFormationMenu_New(void *arg0) {
    Unk8003E330 *p = Memory_New(0x5CE0);
    if (p != 0) {
        p = SeasonFormationMenu_Create(p, (s32)arg0);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern Unk8003E330 *SeasonFormationMenu_Create(Unk8003E330 *, s32);
extern MenuCallback lbl_1_data_15CEE8[];
extern void FormationMenu_Create(void *, s32);
/* Prepares the Season formations. */
Unk8003E330 *SeasonFormationMenu_Create(Unk8003E330 *arg0, s32 arg1) {
    FormationMenu_Create(arg0, arg1 != 0);
    arg0->unk0 = ((u8 *)lbl_1_data_15CEE8);
    return arg0;
}

extern void FormationMenu_Destroy(void*, int);
/* Cleans up the Season formations screen when it closes. */
void* SeasonFormationMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { FormationMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void *SeasonScreen_GetCommonFileList(void);
extern void FormationMenu_LoadFiles(void);
extern void ModeFormations_GetFirst(void);
/* Loads the resources for the Season formations. */
void SeasonFormationMenu_RequestFiles(void) {
    FormationMenu_LoadFiles();
    fn_1_DA864(Scene_GetManager(), SeasonScreen_GetCommonFileList());
}

extern u8 *gGameState;
extern void Defense_SetCustomFormationStep(void *, u8, s32, s32, u8 *);
extern void ModeFormations_Store(void);
extern void FormationMenu_UpdateSaving(void *);
void SeasonFormationMenu_UpdateSaving(u8 *arg0) {
    s32 i;
    if (arg0[0x2954] != 0) {
        for (i = 0; i < 7; i++) {
            u8 a[2];
            u8 b[2];
            a[0] = arg0[0x2938 + i * 2];
            a[1] = arg0[0x2939 + i * 2];
            Defense_SetCustomFormationStep(gGameState + 0x176, arg0[0x2955], 0, i, a);
            b[0] = arg0[0x2946 + i * 2];
            b[1] = arg0[0x2947 + i * 2];
            Defense_SetCustomFormationStep(gGameState + 0x176, arg0[0x2955], 1, i, b);
        }
        for (i = 0; i < 7; i++) {
            u8 a[2];
            u8 b[2];
            a[0] = arg0[0x2938 + i * 2];
            a[1] = arg0[0x2939 + i * 2];
            Defense_SetCustomFormationStep(gGameState + 0x1ae, arg0[0x2955], 0, i, a);
            b[0] = arg0[0x2946 + i * 2];
            b[1] = arg0[0x2947 + i * 2];
            Defense_SetCustomFormationStep(gGameState + 0x1ae, arg0[0x2955], 1, i, b);
        }
        ModeFormations_Store();
        Screen_SetState(arg0, 7);
    } else {
        FormationMenu_UpdateSaving(arg0);
    }
}

void SeasonFormationMenu_GetFirstFormation(void) {
    ModeFormations_GetFirst();
}

extern void ModeFormations_GetSecond(void);
extern void SeasonSceneAudio_ApplySceneAudio(s32);
extern void GameSummary_Release(void);
void SeasonFormationMenu_GetSecondFormation(void) {
    ModeFormations_GetSecond();
}

Unk8003E330 *SeasonPostGameMenu_Create(Unk8003E330 *);
void *SeasonGameSummaryMenu_Create(void *);
void *ModeMatch_Get(void);
int ModeMatch_HasWinner(void *);
void BackupMatchRoster_Create(void *);
void BackupMatchRoster_SetupToday(void *, int);
void BackupMatchRoster_Destroy(void *, int);
void *SeasonSceneQueue_PopScene();
/* Opens the post-game choices. */
void *SeasonPostGameMenu_New(void *arg0) {
    void *p = Memory_New(0x2930);
    if (p != 0) {
        p = SeasonPostGameMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_15CFD0[];
extern void PostGameMenu_Create(void*);
/* Prepares the post-game choices. */
Unk8003E330* SeasonPostGameMenu_Create(Unk8003E330* arg0) { PostGameMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15CFD0); return arg0; }

extern void PostGameMenu_Destroy(void*, int);
/* Cleans up the post-game choices. */
void* SeasonPostGameMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PostGameMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Loads the resources for the post-game choices. */
void SeasonPostGameMenu_RequestFiles(void *arg0) {
    extern struct Unk16 lbl_1_rodata_40C70;
    struct Unk16 s = lbl_1_rodata_40C70;
    fn_1_230268(arg0);
    fn_1_DA864(Scene_GetManager(), &s);
}

/* Runs the chosen option in the post-game choices. */
int SeasonPostGameMenu_SelectOption(void *arg0) {
    u8 buf[0x1E10];
    if (ModeMatch_HasWinner(ModeMatch_Get()) == 0) {
        BackupMatchRoster_Create(buf);
        BackupMatchRoster_SetupToday(buf, 0);
        ((struct VObjC0 *)arg0)->vfC0((void *)0xDC, 0);
        BackupMatchRoster_Destroy(buf, -1);
        return 1;
    }
    SeasonModeTask_Get();
    SeasonModeTask_GetSceneQueue();
    ((struct VObjC0 *)arg0)->vfC0(SeasonSceneQueue_PopScene(), 0);
    return 1;
}

void *SeasonGameSummaryMenu_New(void *arg0) {
    void *p = Memory_New(0x2EA0);
    if (p != 0) {
        p = SeasonGameSummaryMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_15D0A8[];
extern void GameSummary_Create(void*);
void* SeasonGameSummaryMenu_Create(void* arg0) {
    register void* result = arg0;
    GameSummary_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_15D0A8);
    return result;
}

extern void GameSummary_Destroy(void*, int);
void* SeasonGameSummaryMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { GameSummary_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void GameSummary_LoadFiles(void *);
void SeasonGameSummaryMenu_LoadFiles(void *arg0) {
    extern struct Unk16 lbl_1_rodata_40C80;
    struct Unk16 s = lbl_1_rodata_40C80;
    GameSummary_LoadFiles(arg0);
    fn_1_DA864(Scene_GetManager(), &s);
}

/* Prepares the game summary for the current date and opponents. */
void SeasonGameSummaryMenu_InitGameSummary(void *arg0) {
    void *team;
    s32 mgr;
    s32 idx;
    s32 unused;
    s32 base;
    s32 count;

    GameSummary_Init(arg0);
    team = Season_GetUserTeam();
    mgr = Season_GetToday();
    if (Season_IsRegularSeason(Season_GetCalendar())) {
        Season_GetCalendar();
        if (Season_IsAllStarDay()) {
            ResultScreen_SetSeasonStats(arg0, 0);
        } else {
            Schedule_FindRival(mgr, team, &idx, &unused);
            base = HeadToHead_GetWins(team, idx);
            count = HeadToHead_GetLosses(team, idx);
            GameSummary_SetHeadToHead(arg0, base + count, base, count, 0);
        }
    } else {
        ResultScreen_SetSeasonStats(arg0, 0);
    }
    fn_1_3A6ADC(arg0, 1);
}

void SeasonGameSummaryMenu_Refresh(void) {
    SeasonSceneAudio_ApplySceneAudio(0xDE);
}

void SeasonGameSummaryMenu_Release(void) {
    GameSummary_Release();
}

/* Opens the detailed Season match result. */
int SeasonGameSummaryMenu_OpenMatchResult(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0xDF, 0);
    return 1;
}

Unk8003E330* SeasonMatchResultMenu_Create(Unk8003E330* arg0);
s32 SeasonGameSummaryMenu_GoBack(void) { return 0; }

/* Opens the Season match results screen. */
void *SeasonMatchResultMenu_New(void *arg0) {
    void *p = Memory_New(0x3300);
    if (p != 0) {
        p = SeasonMatchResultMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_15D1A0[];
extern void MatchResult_Create(void*);
/* Prepares the Season match results. */
Unk8003E330* SeasonMatchResultMenu_Create(Unk8003E330* arg0) { MatchResult_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15D1A0); return arg0; }

extern void MatchResult_Destroy(void*, int);
/* Cleans up the Season match results screen when it closes. */
void* SeasonMatchResultMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { MatchResult_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void MatchResult_LoadLogos(void *);
/* Loads the resources for the Season match results. */
void SeasonMatchResultMenu_RequestFiles(void *arg0) {
    extern struct Unk16 lbl_1_rodata_40C90;
    struct Unk16 s = lbl_1_rodata_40C90;
    MatchResult_LoadLogos(arg0);
    fn_1_DA864(Scene_GetManager(), &s);
}

extern void MatchResult_Init(void *);
extern void MatchResult_Release(void *);
Unk8003E330* SeasonMatchResultMenu_Create(Unk8003E330* arg0);
/* Initializes the Season match results. */
void SeasonMatchResultMenu_Init(void *arg0) { MatchResult_Init(arg0); }

/* Clears the controls from the Season match results. */
void SeasonMatchResultMenu_Release(void *arg0) { MatchResult_Release(arg0); }

/* Runs the chosen option in the Season match results. */
int SeasonMatchResultMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0xE0, 0);
    return 1;
}

/* Returns from the Season match results screen to the previous screen. */
int SeasonMatchResultMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

extern MenuCallback lbl_1_data_15D2A0[];
extern void *MonthlyResultsMenu_Create(void*);
Unk8003E330* AnnualResultsMenu_Create(Unk8003E330* arg0) { MonthlyResultsMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15D2A0); return arg0; }

extern void* MonthlyResultsMenu_Destroy(void*, int);
#pragma dont_inline on
void* AnnualResultsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { MonthlyResultsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *AnnualResultsMenu_New(void *arg0) {
    void *p = Memory_New(0x2C00);
    if (p != 0) {
        p = AnnualResultsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void MonthlyResultsMenu_Release();
extern void MonthlyResultsMenu_Build();
void *DraftScoutingText_Destroy(void *, int);
extern void GlyphText_Create(void *);
void AnnualResultsMenu_Release(void) {
    MonthlyResultsMenu_Release();
}

void AnnualResultsMenu_RequestFiles(void *arg0) {
    extern const s32 lbl_1_rodata_40CA0[];
    void MonthlyResultsMenu_RequestFiles(void *);
    void fn_1_DA864(void *, void *);
    MonthlyResultsMenu_RequestFiles(arg0);
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_40CA0));
}

void AnnualResultsMenu_BuildScreen(void) {
    MonthlyResultsMenu_Build();
}

#pragma cplusplus on
/* Builds the results of the team year by year. */
extern "C" void AnnualResultsMenu_Build(Obj67781C *arg0) {
    struct Unk677 tbl = lbl_1_rodata_40CA8;
    s32 *t = tbl.v;
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 2; i++) {
        *(void **)(p + 0x2BA8) = FinanceReportTitle_New(*(void **)(p + 0x2BA0), *t);
        Pane_SetRoot(*(void **)(p + 0x2BA8), 0);
        t++;
        p += 4;
    }
    *(void **)((u8 *)arg0 + 0x2BE0) = fn_1_699A2C(*(void **)((u8 *)arg0 + 0x2B9C), 1);
    arg0->a2BA8->vf3C(10);
    arg0->a2BAC->vf3C(1);
}
extern "C" void MonthlyResultsMenu_Update(Obj659A94 *self);
extern "C" void AnnualResultsMenu_Update(Obj659A94 *self) {
    MonthlyResultsMenu_Update(self);
}

#pragma cplusplus on
extern "C" s32 Season_GetYearIndex(void);
extern "C" void FinanceDisplay_ShowYearlyReports(void *, s32);
/* Fills the results of the team year by year. */
extern "C" void AnnualResultsMenu_Fill(Obj6778EC *self) {
    s32 n = Season_GetYearIndex();
    s32 i;
    for (i = 0; i < 10; i++) {
        if (i > n) break;
        FinanceDisplay_ShowYearlyReports(self->a2BB0[i], i);
    }
    self->a2BA8->vf40(Season_GetYearIndex());
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void YearTitle_Show(s32, s32);
/* Shows the results of the year under the cursor. */
extern "C" void AnnualResultsMenu_ChangePage(Obj659BE4 *self) {
    s32 a = PageArrows_GetIndex((s32)self->a2BA8[self->i2BE4]);
    s32 b = PageArrows_GetPreviousIndex((s32)self->a2BA8[self->i2BE4]);
    self->a2BB0[b]->vf10(0);
    self->a2BB0[a]->vf10(1);
    YearTitle_Show((s32)self->a2BA8[self->i2BE4], a);
}
#pragma cplusplus reset

extern "C" void *DraftScoutingText_Init(void *);
#pragma opt_optimizecontrolflow off
/* Creates the shared draft scouting text builder if needed. */
extern "C" void *DraftScoutingText_GetOrCreate(void) {
    void *p = lbl_1_bss_22930[0];
    if (p != 0) {
        return p;
    }
    p = Memory_New(0x1BC);
    if (p != 0) {
        p = DraftScoutingText_Init(p);
    }
    lbl_1_bss_22930[0] = p;
    return p;
}
#pragma opt_optimizecontrolflow reset
/* Closes and clears the shared draft scouting text builder. */
extern "C" void DraftScoutingText_Close(void) {
    if (lbl_1_bss_22930[0] != 0) {
        DraftScoutingText_Destroy(lbl_1_bss_22930[0], 1);
        lbl_1_bss_22930[0] = 0;
    }
}

#pragma cplusplus reset

#pragma dont_inline reset
void* DraftScoutingText_Get(void);
extern void* lbl_1_bss_22930[];
/* Returns the shared draft scouting text builder. */
void* DraftScoutingText_Get(void) { return lbl_1_bss_22930[0]; }

/* Initializes the draft scouting text with empty review flags. */
void *DraftScoutingText_Init(void *arg0) {
    GlyphText_Create(arg0);
    *(s32 *)((u8 *)arg0 + 0x1B8) = 0;
    return arg0;
}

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
/* Destroys the draft scouting text and releases its storage. */
void *DraftScoutingText_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        GlyphText_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma peephole off
u32 fn_1_677B64(int *arg0);
u32 fn_1_677B5C(void *arg0) {
    return fn_1_677B64((int *)arg0 + 1);
}
u32 fn_1_677B64(int *arg0) {
    return fn_1_6797A8(arg0);
}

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
/* Builds the scouting text for the requested player when an assessment is available. */
extern "C" s32 DraftScoutingText_BuildPlayerReview(void *self, void *a, void *out, u32 size) {
    void *p;
    if (a == 0) return 0;
    GlyphText_Clear(self);
    p = PlayerTable_GetById((u32)a);
    if (p == 0) return 0;
    AbilityReview r = DraftScoutingText_EvaluatePlayer(self, a, p);
    if (!DraftScoutingText_WriteReview(self, r, p)) return 0;
    DraftScoutingText_WrapLines(self);
    if (size < fn_1_677B5C(self) + 1) {
        __memcpy(out, fn_1_55BD60(self), size * 2);
    } else {
        u32 n = (fn_1_677B5C(self) + 1) * 2;
        __memcpy(out, fn_1_55BD60(self), n);
    }
    GlyphText_Clear(self);
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void DraftScoutingText_WrapLines(void *arg0) {
    extern void GlyphText_CreateCopy(void *, void *);
    extern void GlyphText_Clear(void *);
    extern u32 fn_1_677B5C(void *);
    extern void GlyphText_Create(void *);
    extern u16 *fn_1_677DE4(void *, u32);
    extern void GlyphText_AppendGlyph(void *, s32);
    extern void GlyphText_RemoveLast(void *);
    extern void GlyphText_AppendText(void *, void *);
    extern void *GlyphText_Destroy(void *, int);
    s32 text[0x1B8 / 4];
    s32 line[0x1B8 / 4];
    u32 length;
    u32 pos;
    s32 wrapped;
    u32 i;

    GlyphText_CreateCopy(text, arg0);
    GlyphText_Clear(arg0);
    length = fn_1_677B5C(text);
    for (pos = 0; pos < length; pos++) {
        wrapped = 0;
        GlyphText_Create(line);
        GlyphText_Clear(line);
        for (i = pos; i < length; i++) {
            u16 *c;
            if (*fn_1_677DE4(text, pos) == 0) break;
            c = fn_1_677DE4(text, pos);
            GlyphText_AppendGlyph(line, *c);
            pos++;
            if (pos == 0x1C && pos < length - 1) {
                wrapped = 1;
            }
            if (length == 0x1D && *fn_1_677DE4(text, pos - 1) == 4) {
                GlyphText_RemoveLast(line);
            }
        }
        if (wrapped) {
            GlyphText_AppendGlyph(arg0, 0x1FFE);
        }
        GlyphText_AppendText(arg0, line);
        GlyphText_AppendGlyph(arg0, 0);
        GlyphText_Destroy(line, -1);
    }
    GlyphText_Destroy(text, -1);
}

void *fn_1_679714(void *arg0, u32 idx);
#pragma push
#pragma optimization_level 1
u16 *fn_1_677DEC(void *arg0, u32 idx);
u16 *fn_1_677DE4(void *arg0, u32 idx) {
    return fn_1_677DEC((u8 *)arg0 + 4, idx);
}
u16 *fn_1_677DEC(void *arg0, u32 idx) {
    return fn_1_679714(arg0, idx);
}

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
extern "C" s32 DraftScoutingText_WriteReview(void *arg0, const AbilityReview &arg1, void *arg2) {
    if (arg1.score <= 10) {
        DraftScoutingText_WriteGradeComment(arg0, arg1, arg2);
        return 1;
    }
    if (DraftScoutingText_TryWritePositionComment(arg0, arg1, arg2) != 0) {
        return 1;
    }
    if (fn_1_678724(arg0, arg1, arg2) != 0) {
        return 1;
    }
    if (fn_1_678A10(arg0, arg1, arg2) != 0) {
        return 1;
    }
    if (DraftScoutingText_TryWriteLowStatNote(arg0, arg1, arg2) != 0) {
        return 1;
    }
    DraftScoutingText_WriteGradeComment(arg0, arg1, arg2);
    return 1;
}

#pragma cplusplus on
extern "C" void DraftScoutingText_WriteGradeComment(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if ((arg1.flags & 0x400) && DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
        return;
    }
    if ((arg1.flags & 0x800) && DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
        return;
    }
    if ((arg1.flags & 0x1000) && DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
        return;
    }
    roll = Random_GetBelow(100);
    if (arg1.flags & 0x2000) {
        if (roll < 50) {
            if (DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
                return;
            }
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1B));
            return;
        }
    }
    if (arg1.flags & 0x4000) {
        if (roll < 50) {
            if (DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
                return;
            }
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1B));
            return;
        }
    }
    if (arg1.flags & 0x8000) {
        if (roll < 50) {
            if (DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
                return;
            }
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1C));
            return;
        }
    }
    if (arg1.flags & 0x10000) {
        if (roll < 50) {
            if (DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
                return;
            }
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1C));
            return;
        }
    }
    GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1C));
}

#pragma cplusplus on
MenuCallback lbl_1_data_15C0D8[74] = {
    0, 0, (MenuCallback)SeasonFielderRoleMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonFielderRoleMenu_Release, (MenuCallback)SeasonFielderRoleMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)FielderRoleMenu_LoadFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)FielderRoleMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)FielderRoleMenu_Update, (MenuCallback)Screen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide,
    (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)FielderRoleMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonFielderRoleMenu_SelectOption, (MenuCallback)SeasonFielderRoleMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, (MenuCallback)FielderRoleMenu_BuildParts,
    (MenuCallback)FielderRoleMenu_DrawCursor, (MenuCallback)FielderRoleMenu_StartScroll,
    (MenuCallback)SeasonFielderRoleMenu_GetPlayerIds, (MenuCallback)SeasonFielderRoleMenu_GetRosterPlayers,
    (MenuCallback)SeasonFielderRoleMenu_GetRosterCount, (MenuCallback)FielderRoleMenu_IsPlayerListed,
    (MenuCallback)FielderRoleMenu_DrawMarks, (MenuCallback)FielderRoleMenu_LoadRoles,
    (MenuCallback)SeasonFielderRoleMenu_SaveFielderRoles, (MenuCallback)FielderRoleMenu_DrawHelp, 0, 0,
    (MenuCallback)SeasonRoster_FindRotation, (MenuCallback)SeasonFielderRoleMenu_DestroyThunk,
    (MenuCallback)SeasonRoster_GetPlayerId, (MenuCallback)SeasonRoster_CountPlayers,
    (MenuCallback)SeasonRoster_GetSlot, (MenuCallback)fn_1_107A1C,
};
MenuCallback lbl_1_data_15C200[56] = {
    0, 0, (MenuCallback)SeasonRolesMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonRolesMenu_Release, (MenuCallback)RoleMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)RoleMenu_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)RoleMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)RoleMenu_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)RoleMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonRolesMenu_OpenRoleSettings, (MenuCallback)RoleMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, 0,
};
MenuCallback lbl_1_data_15C2E0[75] = {
    0, 0, (MenuCallback)SeasonBattingOrderMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonBattingOrderMenu_Release, (MenuCallback)SeasonBattingOrderMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)SeasonBattingOrderMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)BattingOrderMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)BattingOrderMenu_Update, (MenuCallback)Screen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide,
    (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)BattingOrderMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)BattingOrderMenu_EndSwap, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonBattingOrderMenu_SelectOption, (MenuCallback)SeasonBattingOrderMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)LineupMenu_BuildParts, (MenuCallback)fn_1_1F650, (MenuCallback)BattingOrderMenu_GetTeamId,
    (MenuCallback)SeasonBattingOrderMenu_ShowRowPlayerCard, (MenuCallback)SeasonBattingOrderMenu_ShowSheetPlayer,
    (MenuCallback)BattingOrderMenu_BuildOptions, (MenuCallback)BattingOrderMenu_PlaceTeamName,
    (MenuCallback)BattingOrderMenu_DrawAll, (MenuCallback)BattingOrderMenu_DrawCards,
    (MenuCallback)BattingOrderMenu_LoadOrder, (MenuCallback)SeasonBattingOrderMenu_SaveOrder,
    (MenuCallback)BattingOrderMenu_Exchange, (MenuCallback)BattingOrderMenu_CopyOrder,
    (MenuCallback)BattingOrderMenu_PasteOrder, (MenuCallback)BattingOrderMenu_Undo,
    (MenuCallback)BattingOrderMenu_FindBestBenchBat, (MenuCallback)BattingOrderMenu_ReadTeam,
    (MenuCallback)SeasonBattingOrderMenu_IsReturningFromPrimaryFlow,
    (MenuCallback)SeasonBattingOrderMenu_IsUserInAmericanLeague,
    (MenuCallback)SeasonBattingOrderMenu_GetHighlightedInjury,
    (MenuCallback)SeasonBattingOrderMenu_GetRowPlayerId,
};
void *lbl_1_data_15C40C[3] = { 0, 0, (void *)LineupSnapshotMap_Destroy };
MenuCallback lbl_1_data_15C418[76] = {
    0, 0, (MenuCallback)SeasonSecondOrderMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonSecondOrderMenu_Release, (MenuCallback)SeasonSecondOrderMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)SeasonSecondOrderMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)BattingOrderMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)BattingOrderMenu_Update, (MenuCallback)Screen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide,
    (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)BattingOrderMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)BattingOrderMenu_EndSwap, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonSecondOrderMenu_SelectOption, (MenuCallback)SeasonSecondOrderMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)LineupMenu_BuildParts, (MenuCallback)fn_1_1F650, (MenuCallback)BattingOrderMenu_GetTeamId,
    (MenuCallback)SeasonSecondOrderMenu_ShowRowPlayerCard, (MenuCallback)SeasonSecondOrderMenu_ShowSheetPlayer,
    (MenuCallback)SecondOrderMenu_BuildOptions, (MenuCallback)BattingOrderMenu_PlaceTeamName,
    (MenuCallback)SecondOrderMenu_DrawAll, (MenuCallback)BattingOrderMenu_DrawCards,
    (MenuCallback)SecondOrderMenu_LoadOrder, (MenuCallback)SeasonSecondOrderMenu_SaveAlternateOrder,
    (MenuCallback)BattingOrderMenu_Exchange, (MenuCallback)SecondOrderMenu_CopyOrder,
    (MenuCallback)BattingOrderMenu_PasteOrder, (MenuCallback)BattingOrderMenu_Undo,
    (MenuCallback)BattingOrderMenu_FindBestBenchBat, (MenuCallback)BattingOrderMenu_ReadTeam,
    (MenuCallback)BattingOrderMenu_IsNewVisit, (MenuCallback)SeasonSecondOrderMenu_IsUserInAmericanLeague,
    (MenuCallback)SeasonSecondOrderMenu_GetHighlightedInjury,
    (MenuCallback)SeasonSecondOrderMenu_GetRowPlayerId, 0,
};
MenuCallback lbl_1_data_15C548[88] = {
    0, 0, (MenuCallback)SeasonPitcherRoleMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonPitcherRoleMenu_Release, (MenuCallback)SeasonPitcherRoleMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)PitcherRoleMenu_LoadFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)PitcherRoleMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)PitcherRoleMenu_Update, (MenuCallback)Screen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide,
    (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)PitcherRoleMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonPitcherRoleMenu_SelectOption, (MenuCallback)SeasonPitcherRoleMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, (MenuCallback)PitcherRoleMenu_BuildParts,
    (MenuCallback)PitcherRoleMenu_DrawCursor, (MenuCallback)SeasonPitcherRoleMenu_GetPlayerIds, (MenuCallback)SeasonPitcherRoleMenu_GetPlayers,
    (MenuCallback)SeasonPitcherRoleMenu_GetPlayerCount, (MenuCallback)PitcherRoleMenu_IsPlayerListed,
    (MenuCallback)PitcherRoleMenu_IsPitcher, (MenuCallback)PitcherRoleMenu_LoadRoles,
    (MenuCallback)PitcherRoleMenu_ResetRoles, (MenuCallback)SeasonPitcherRoleMenu_GetRotation, (MenuCallback)SeasonPitcherRoleMenu_GetRotationCount,
    (MenuCallback)PitcherRoleMenu_CalcGroupPlaces, (MenuCallback)PitcherRoleMenu_SortNodes,
    (MenuCallback)PitcherRoleMenu_DrawGroups, (MenuCallback)PitcherRoleMenu_FindRow,
    (MenuCallback)PitcherRoleMenu_FindPlayer, (MenuCallback)PitcherRoleMenu_MoveUp,
    (MenuCallback)PitcherRoleMenu_MoveDown, (MenuCallback)PitcherRoleMenu_MoveDropUp,
    (MenuCallback)PitcherRoleMenu_MoveDropDown, (MenuCallback)PitcherRoleMenu_StartScroll,
    (MenuCallback)PitcherRoleMenu_SetHelp, (MenuCallback)PitcherRoleMenu_DrawHelp,
    (MenuCallback)PitcherRoleMenu_DrawCard, (MenuCallback)SeasonPitcherRoleMenu_SavePitcherRoles, 0, 0,
    (MenuCallback)SeasonRoster_FindRotation, (MenuCallback)SeasonPitcherRoleMenu_DestroyThunk,
    (MenuCallback)SeasonRoster_GetPlayerId, (MenuCallback)SeasonRoster_CountPlayers,
    (MenuCallback)SeasonRoster_GetSlot, (MenuCallback)fn_1_107A1C,
};
void *lbl_1_data_15C6A8[4] = { 0, 0, (void *)PitcherRoleMap_Destroy, 0 };
MenuCallback lbl_1_data_15C6B8[56] = {
    0, 0, (MenuCallback)SeasonStrategyMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)SeasonStrategyMenu_Release,
    (MenuCallback)SeasonStrategyMenu_Init, (MenuCallback)Screen_AreFilesReady,
    (MenuCallback)StrategyMenu_LoadFiles, (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)StrategyMenu_Build, (MenuCallback)Screen_UpdateEnter, (MenuCallback)StrategyMenu_Update,
    (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)MenuScreen_CompilePictures, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)StrategyMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)SeasonStrategyMenu_SelectOption,
    (MenuCallback)SeasonStrategyMenu_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonStrategyMenu_GetSettings,
};
MenuCallback lbl_1_data_15C798[58] = {
    0, 0, (MenuCallback)SeasonOriginalTeamMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)OriginalTeamMenu_Release,
    (MenuCallback)SeasonOriginalTeamMenu_Init, (MenuCallback)OriginalTeamMenu_AreFilesReady,
    (MenuCallback)SeasonOriginalTeamMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)OriginalTeamMenu_Build,
    (MenuCallback)OriginalTeamMenu_WaitFigures, (MenuCallback)OriginalTeamMenu_Update,
    (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)MenuScreen_CompilePictures, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)OriginalTeamMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)OriginalTeamMenu_SlideBackgroundIn, (MenuCallback)fn_1_1433C,
    (MenuCallback)Screen_IsEnterOver, (MenuCallback)OriginalTeamMenu_HideFigures, (MenuCallback)fn_1_14338,
    (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)OriginalTeamMenu_SlideBackgroundOut, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonOriginalTeamMenu_SelectOption, (MenuCallback)Screen_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, (MenuCallback)OriginalTeamMenu_LoadCursor,
    (MenuCallback)OriginalTeamMenu_ResetToBase, (MenuCallback)SeasonOriginalTeamMenu_RestoreTeam,
};
MenuCallback lbl_1_data_15C880[66] = {
    0, 0, (MenuCallback)SeasonMatchOptionsMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonMatchOptionsMenu_Release, (MenuCallback)SeasonMatchOptionsMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)SeasonMatchOptionsMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)MatchOptionsMenu_StartBuild,
    (MenuCallback)MatchOptionsMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)MatchOptionsMenu_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)MatchOptionsMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)MatchOptionsMenu_StartLeave, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)MatchOptionsMenu_SelectOption, (MenuCallback)Screen_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, (MenuCallback)MatchOptionsMenu_BuildParts,
    (MenuCallback)MatchOptionsMenu_LoadSettings, (MenuCallback)MatchOptionsMenu_RefreshSide,
    (MenuCallback)MatchOptionsMenu_UpdateRowLocks, (MenuCallback)MatchOptionsMenu_UpdateInput,
    (MenuCallback)MatchOptionsMenu_IsExtraStepDone, (MenuCallback)MatchOptionsMenu_CommitAndLeave,
    (MenuCallback)fn_1_E7F68, (MenuCallback)SeasonMatchOptionsMenu_ApplyMatchControls,
    (MenuCallback)MatchOptionsMenu_ChooseLayoutMode, 0,
};
MenuCallback lbl_1_data_15C988[64] = {
    0, 0, (MenuCallback)SeasonPreMatchOrderMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonPreMatchOrderMenu_Release, (MenuCallback)SeasonPreMatchOrderMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)OrderMenu_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)OrderMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)OrderMenu_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)OrderMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonPreMatchOrderMenu_SelectOption, (MenuCallback)SeasonPreMatchOrderMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)LineupMenu_BuildParts, (MenuCallback)SeasonPreMatchOrderMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)OrderMenu_BuildParts, (MenuCallback)OrderMenu_FillLists, (MenuCallback)OrderMenu_DrawCursor,
    (MenuCallback)OrderMenu_IsCpuSide, (MenuCallback)OrderMenu_BuildHelp, (MenuCallback)fn_1_6759AC, 0,
};
MenuCallback lbl_1_data_15CA88[80] = {
    0, 0, (MenuCallback)SeasonFielderMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)SeasonFielderMenu_Release,
    (MenuCallback)SeasonFielderMenu_Init, (MenuCallback)Screen_AreFilesReady,
    (MenuCallback)FielderMenu_LoadFiles, (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)FielderMenu_Build, (MenuCallback)Screen_UpdateEnter, (MenuCallback)FielderMenu_Update,
    (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)MenuScreen_CompilePictures, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)FielderMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)SeasonFielderMenu_SelectOption,
    (MenuCallback)SeasonFielderMenu_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)LineupMenu_BuildParts,
    (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam, (MenuCallback)FielderMenu_SetupMarks,
    (MenuCallback)FielderMenu_BuildParts, (MenuCallback)FielderMenu_FillLists,
    (MenuCallback)FielderMenu_DrawCursor, (MenuCallback)FielderMenu_BuildTopButtons,
    (MenuCallback)FielderMenu_UpdateTopButtons, (MenuCallback)FielderMenu_UpdateList,
    (MenuCallback)FielderMenu_ApplySwap, (MenuCallback)FielderMenu_GetFocusedPlayer,
    (MenuCallback)FielderMenu_GetPickedPlayer, (MenuCallback)FielderMenu_CanSwapPositions,
    (MenuCallback)FielderMenu_CanSwapPlayers, (MenuCallback)FielderMenu_MoveUp,
    (MenuCallback)FielderMenu_MoveDown, (MenuCallback)FielderMenu_MoveLeft,
    (MenuCallback)FielderMenu_MoveRight, (MenuCallback)FielderMenu_PressAccept,
    (MenuCallback)FielderMenu_PressCancel, (MenuCallback)fn_1_ED098, (MenuCallback)FielderMenu_EndScroll,
    (MenuCallback)FielderMenu_CanScrollUp, (MenuCallback)FielderMenu_CanScrollDown,
    (MenuCallback)FielderMenu_ClampBenchRow,
};
MenuCallback lbl_1_data_15CBC8[62] = {
    0, 0, (MenuCallback)SeasonPreMatchMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)SeasonPreMatchMenu_Release,
    (MenuCallback)SeasonPreMatchMenu_Init, (MenuCallback)Screen_AreFilesReady,
    (MenuCallback)PreMatchMenu_LoadFiles, (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)PreMatchMenu_Build, (MenuCallback)Screen_UpdateEnter, (MenuCallback)PreMatchMenu_Update,
    (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)MenuScreen_CompilePictures, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)MenuScreen_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)SeasonPreMatchMenu_SelectOption,
    (MenuCallback)SeasonPreMatchMenu_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)LineupMenu_BuildParts,
    (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)SeasonPreMatchMenu_BuildHelpBar, (MenuCallback)PreMatchMenu_BuildParts,
    (MenuCallback)PreMatchMenu_BuildButtons, (MenuCallback)PreMatchMenu_FillLineups,
    (MenuCallback)PreMatchMenu_PlayCancelSound,
};
MenuCallback lbl_1_data_15CCC0[64] = {
    0, 0, (MenuCallback)SeasonOrderMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonOrderMenu_Release, (MenuCallback)SeasonOrderMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)OrderMenu_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)OrderMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)OrderMenu_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)OrderMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonOrderMenu_SelectOption, (MenuCallback)SeasonOrderMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)LineupMenu_BuildParts, (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)OrderMenu_BuildParts, (MenuCallback)OrderMenu_FillLists, (MenuCallback)OrderMenu_DrawCursor,
    (MenuCallback)OrderMenu_IsCpuSide, (MenuCallback)OrderMenu_BuildHelp, (MenuCallback)SeasonOrderMenu_IsPreviousSceneBeforeLineup, 0,
};
MenuCallback lbl_1_data_15CDC0[65] = {
    0, 0, (MenuCallback)SeasonPitcherMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)SeasonPitcherMenu_Release,
    (MenuCallback)SeasonPitcherMenu_Init, (MenuCallback)Screen_AreFilesReady,
    (MenuCallback)PitcherMenu_LoadFiles, (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)PitcherMenu_Build, (MenuCallback)Screen_UpdateEnter, (MenuCallback)PitcherMenu_Update,
    (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)MenuScreen_CompilePictures, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)PitcherMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)SeasonPitcherMenu_SelectOption,
    (MenuCallback)SeasonPitcherMenu_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)LineupMenu_BuildParts,
    (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam, (MenuCallback)PitcherMenu_BuildParts,
    (MenuCallback)PitcherMenu_FillList, (MenuCallback)PitcherMenu_DrawCursor,
    (MenuCallback)PitcherMenu_BuildTopButtons, (MenuCallback)SeasonPitcherMenu_BuildRotationRows,
    (MenuCallback)PitcherMenu_UpdateTopButtons, (MenuCallback)PitcherMenu_UpdateList,
    (MenuCallback)SeasonPitcherMenu_RefreshPitcherRow,
};
void *lbl_1_data_15CEC4[3] = { 0, 0, (void *)SeasonPitcherConditionList_DestroyStorage };
void *lbl_1_data_15CED0[3] = { 0, 0, (void *)SeasonPitcherConditionList_Destroy };
void *lbl_1_data_15CEDC[3] = { 0, 0, (void *)SeasonPitcherConditionList_DestroyBlockChain };
MenuCallback lbl_1_data_15CEE8[58] = {
    0, 0, (MenuCallback)SeasonFormationMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)fn_1_E4D1C,
    (MenuCallback)MenuScreen_Init, (MenuCallback)Screen_AreFilesReady,
    (MenuCallback)SeasonFormationMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)FormationMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)FormationMenu_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)SeasonFormationMenu_UpdateSaving, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)FormationMenu_ShowCursor, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)FormationMenu_HideCursor, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_981D4,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonFormationMenu_GetFirstFormation, (MenuCallback)SeasonFormationMenu_GetSecondFormation, 0,
};
MenuCallback lbl_1_data_15CFD0[54] = {
    0, 0, (MenuCallback)SeasonPostGameMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)fn_1_78780,
    (MenuCallback)fn_1_7877C, (MenuCallback)Screen_AreFilesReady,
    (MenuCallback)SeasonPostGameMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)Screen_Build, (MenuCallback)fn_1_78784,
    (MenuCallback)Screen_StartLeave, (MenuCallback)Screen_EndLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)fn_1_2304A0, (MenuCallback)Screen_OpenSheet,
    (MenuCallback)Screen_ShowSheetLayer, (MenuCallback)Screen_HideSheetLayer,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)MenuScreen_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)SeasonPostGameMenu_SelectOption,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)PostGameMenu_Update, 0,
};
MenuCallback lbl_1_data_15D0A8[62] = {
    0, 0, (MenuCallback)SeasonGameSummaryMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonGameSummaryMenu_Release,
    (MenuCallback)SeasonGameSummaryMenu_InitGameSummary, (MenuCallback)Screen_AreFilesReady,
    (MenuCallback)SeasonGameSummaryMenu_LoadFiles, (MenuCallback)Screen_WaitFiles, (MenuCallback)GameSummary_StartBuild,
    (MenuCallback)GameSummary_Build, (MenuCallback)Screen_UpdateEnter, (MenuCallback)GameSummary_Update,
    (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)MenuScreen_CompilePictures, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)SeasonGameSummaryMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)GameSummary_StartLeave,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonGameSummaryMenu_OpenMatchResult, (MenuCallback)SeasonGameSummaryMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)ResultScreen_BuildParts, (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)GameSummary_BuildParts, (MenuCallback)GameSummary_OnEntered, (MenuCallback)GameSummary_BuildTeamLogos,
    (MenuCallback)GameSummary_Accept, (MenuCallback)GameSummary_Cancel,
};
MenuCallback lbl_1_data_15D1A0[64] = {
    0, 0, (MenuCallback)SeasonMatchResultMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonMatchResultMenu_Release, (MenuCallback)SeasonMatchResultMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)SeasonMatchResultMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)MatchResult_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)MatchResult_Update, (MenuCallback)Screen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide,
    (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)MatchResult_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)MatchResult_HideCursor, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonMatchResultMenu_SelectOption, (MenuCallback)SeasonMatchResultMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)ResultScreen_BuildParts, (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)MatchResult_BuildParts, (MenuCallback)MatchResult_PlaceCursor,
    (MenuCallback)MatchResult_BuildTeams, (MenuCallback)MatchResult_BuildCursor,
    (MenuCallback)MatchResult_Accept, (MenuCallback)MatchResult_Cancel, 0,
};
MenuCallback lbl_1_data_15D2A0[64] = {
    0, 0, (MenuCallback)AnnualResultsMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)AnnualResultsMenu_Release, (MenuCallback)MonthlyResultsMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)AnnualResultsMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)AnnualResultsMenu_BuildScreen, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)AnnualResultsMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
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
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
    (MenuCallback)AnnualResultsMenu_Build, (MenuCallback)AnnualResultsMenu_ChangePage,
    (MenuCallback)AnnualResultsMenu_Fill, 0,
};

extern "C" s32 DraftScoutingText_WriteLowStatComment(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if (arg1.lowStat == 0) {
        return 0;
    }
    switch (arg1.lowStat) {
    case 1:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x21));
        break;
    case 2:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x20));
        break;
    case 3:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1E));
        break;
    case 4:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1D));
        break;
    case 5:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1F));
        break;
    case 6:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x22));
        break;
    case 7:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x25));
        break;
    case 8:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x23));
        break;
    case 9:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x24));
        break;
    case 10:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x26));
        break;
    default:
        return 0;
    }
    roll = Random_GetBelow(100);
    switch (arg1.lowRank) {
    case 0:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x27));
        break;
    case 1:
        if (roll < 70) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x27));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        }
        break;
    case 2:
        if (roll < 50) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x27));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        }
        break;
    case 3:
        if (roll < 75) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x29));
        }
        break;
    case 4:
        if (roll < 50) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x29));
        }
        break;
    case 5:
        if (roll < 25) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x29));
        }
        break;
    default:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x29));
        break;
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 DraftScoutingText_TryWritePositionComment(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if (!(arg1.flags & 1)) {
        return 0;
    }
    if (!(arg1.flags & 2)) {
        return 0;
    }
    roll = Random_GetBelow(100);
    switch (PackedPlayer_GetMainPosition(arg2)) {
    case 2:
        if (roll < 60) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0));
        } else if (roll < 80) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 1));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 2));
        }
        break;
    case 1:
        if (roll < 20) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0));
        } else if (roll < 40) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 1));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 2));
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
        if (roll < 20) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0));
        } else if (roll < 80) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 1));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 2));
        }
        break;
    case 7:
    case 8:
    case 9:
        if (roll < 33) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0));
        } else if (roll < 66) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 1));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 2));
        }
        break;
    }
    roll = Random_GetBelow(100);
    if (arg1.flags & 2) {
        if (roll < 80) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 3));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 4));
        }
    } else if (arg1.flags & 4) {
        if (roll < 20) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 3));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 4));
        }
    } else {
        if (roll < 20) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 3));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 4));
        }
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_1_678724(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if ((s32)((VObj672A20 *)Season_GetMode())->vf10(arg2) < 22) {
        return 0;
    }
    roll = Random_GetBelow(100);
    if (arg1.flags & 2) {
        if (roll < 50 && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 1)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 5));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xA));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 1;
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x2A));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x2C));
        }
        return 1;
    }
    if (arg1.flags & 4) {
        if ((arg1.flags & 8) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 2)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x3A));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 7));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 2;
            return 1;
        }
        if ((arg1.flags & 0x10) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 4)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x3A));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 9));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 4;
            return 1;
        }
        if ((arg1.flags & 0x20) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 8)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 5));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 8));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 8;
            return 1;
        }
        if ((arg1.flags & 0x40) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x10)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 5));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xB));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x10;
            return 1;
        }
    }
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_1_678A10(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if ((s32)((VObj672A20 *)Season_GetMode())->vf10(arg2) > 22) {
        return 0;
    }
    roll = Random_GetBelow(100);
    if (arg1.flags & 2) {
        if (roll < 50 && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x1000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xA));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x1000;
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x2A));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x2C));
        }
        return 1;
    }
    if (arg1.flags & 4) {
        if ((arg1.flags & 8) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x2000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 7));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x2000;
            return 1;
        }
        if ((arg1.flags & 0x10) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x4000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 9));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x4000;
            return 1;
        }
        if ((arg1.flags & 0x20) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x8000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 8));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x8000;
            return 1;
        }
        if ((arg1.flags & 0x40) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x10000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xB));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x10000;
            return 1;
        }
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 DraftScoutingText_TryWriteLowStatNote(void *arg0, const AbilityReview &arg1, void *arg2) {
    if (Random_GetBelow(100) < 50) {
        return 0;
    }
    GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x3A));
    switch (arg1.lowStat) {
    case 1:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x12));
        break;
    case 2:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x16));
        break;
    case 3:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x15));
        break;
    case 4:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x17));
        break;
    case 5:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x18));
        break;
    case 6:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x14));
        break;
    case 9:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x10));
        break;
    case 8:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xF));
        break;
    default:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xE));
        break;
    }
    GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x19));
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* Calculates the player's scouting score and chooses strengths and weaknesses to mention. */
AbilityReview DraftScoutingText_EvaluatePlayer(void *arg0, void *arg1, void *arg2) {
    AbilityReview review = { 0 };
    review.score = 0;
    review.flags = 0;
    review.position = PackedPlayer_GetMainPosition(arg2);
    if (review.position != 1) {
        PlayerSkillReport_RateContact(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RatePower(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RateRunningSpeed(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RateArmStrength(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RateFielding(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RateErrorResistance(arg0, arg2, (s32 *)&review);
    } else {
        PlayerSkillReport_RatePitchSpeed(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RatePitchControl(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RatePitchStamina(arg0, arg2, (s32 *)&review);
    }
    PlayerSkillReport_RatePlayerStars(arg0, arg1, (s32 *)&review);
    return review;
}

extern u8 PackedPlayer_GetContact(void *);
/* Grades the player’s contact hitting. */
void PlayerSkillReport_RateContact(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetContact(arg1);
    s32 n = Ability_GetLetter(2, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    if (n <= 1) {
        arg2[1] |= 0x120;
    } else if (n <= 2) {
        arg2[1] |= 0x100;
    }
    DraftScoutingText_UpdateWeakestRating(arg0, 1, arg2, n);
}

extern u8 PackedPlayer_GetPower(void *);
extern u8 lbl_1_data_15DF58[];
/* Grades the player’s hitting power. */
void PlayerSkillReport_RatePower(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetPower(arg1);
    s32 n = Ability_GetLetter(0, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    if (n <= 1) {
        arg2[1] |= 0x90;
    } else if (n <= 2) {
        arg2[1] |= 0x10;
    }
    DraftScoutingText_UpdateWeakestRating(arg0, 2, arg2, n);
}

/* Grades the player’s running speed. */
void PlayerSkillReport_RateRunningSpeed(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetRunSpeed(arg1);
    s32 n = Ability_GetLetter(1, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    if (n <= 1) {
        arg2[1] |= 0x240;
    } else if (n <= 2) {
        arg2[1] |= 0x40;
    }
    DraftScoutingText_UpdateWeakestRating(arg0, 3, arg2, n);
}

/* Grades the player’s throwing arm. */
void PlayerSkillReport_RateArmStrength(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetArmStrength(arg1);
    s32 n = Ability_GetLetter(1, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 4, arg2, n);
}

/* Grades the player’s fielding skill. */
void PlayerSkillReport_RateFielding(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetFielding(arg1);
    s32 n = Ability_GetLetter(1, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 5, arg2, n);
}

/* Grades how reliably the player avoids fielding errors. */
void PlayerSkillReport_RateErrorResistance(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetErrorResistance(arg1);
    s32 n = Ability_GetLetter(1, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 6, arg2, n);
}

/* Rates the speed of the player’s pitches. */
void PlayerSkillReport_RatePitchSpeed(void *arg0, void *arg1, s32 *arg2) {
    s32 v = PackedPlayer_GetPitchSpeed(arg1);
    if (v >= 0x8C) {
        arg2[1] |= 8;
    }
    arg2[0] += (s32)(lbl_1_rodata_40CB0 * (f32)v);
}

/* Grades the pitcher’s control. */
void PlayerSkillReport_RatePitchControl(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetControl(arg1);
    s32 n = Ability_GetLetter(3, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 8, arg2, n);
}

/* Grades the pitcher’s stamina. */
void PlayerSkillReport_RatePitchStamina(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetStamina(arg1);
    s32 n = Ability_GetLetter(4, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 9, arg2, n);
}

/* Rates the player’s overall ability using the appropriate stars. */
void PlayerSkillReport_RatePlayerStars(void *arg0, void *arg1, s32 *arg2) {
    u32 a = PlayerTable_GetPitcherStars(arg1);
    u32 b = PlayerTable_GetBatterStars(arg1);
    if (a >= 4 || b >= 4) {
        arg2[1] |= 0x20000;
    }
    if (a < b) {
        arg2[0] += b;
    } else {
        arg2[0] += a;
    }
}

void PlayerSkillReport_AddGrade(void *unused, long *p, long n) {
    if (n <= 0) {
        p[1] |= 0x400;
    } else if (n <= 1) {
        p[1] |= 0x801;
    } else if (n <= 2) {
        if (p[1] & 4) {
            p[1] |= 2;
        } else {
            p[1] |= 4;
        }
        p[1] |= 0x1000;
    } else if (n <= 3) {
        p[1] |= 0x2000;
    } else if (n <= 4) {
        p[1] |= 0x4000;
    } else if (n <= 5) {
        p[1] |= 0x8000;
    } else if (n <= 6) {
        p[1] |= 0x10000;
    }
    p[0] += 6 - n;
}

/* Keeps the lowest rating found for the review, with a tie-break roll. */
void DraftScoutingText_UpdateWeakestRating(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    if (arg2[4] == 0 || arg3 < arg2[4]) {
        arg2[4] = arg3;
        arg2[3] = arg1;
    } else if (arg3 == arg2[4] && Random_GetBelow(2) != 0) {
        arg2[4] = arg3;
        arg2[3] = arg1;
    }
    if (arg2[6] == 0 || arg2[6] < arg3) {
        arg2[6] = arg3;
        arg2[5] = arg1;
    } else if (arg3 == arg2[4] && Random_GetBelow(2) != 0) {
        arg2[6] = arg3;
        arg2[5] = arg1;
    }
}

void *fn_1_679714(void *arg0, u32 idx) {
    u32 n = idx / 0xC8;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    idx -= n * 0xC8;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + idx * 2 + 0xc;
}

int fn_1_6797A8(int* arg0) { return arg0[1]; }

#pragma cplusplus on

__declspec(section ".rodata") struct Unk16 lbl_1_rodata_40C70 = { 1671, 3037, 537, 0 };
__declspec(section ".rodata") struct Unk16 lbl_1_rodata_40C80 = { 1671, 3037, 537, 0 };
__declspec(section ".rodata") struct Unk16 lbl_1_rodata_40C90 = { 1671, 3037, 537, 0 };
const s32 lbl_1_rodata_40CA0[2] = { 0, 0 };
__declspec(section ".rodata") struct Unk677 lbl_1_rodata_40CA8 = { { 1, 2 } };
const f32 lbl_1_rodata_40CB0 = 0.05f;
const f64 lbl_1_rodata_40CB8[1] = { 4503601774854144.0 };
void * lbl_1_bss_22930[2];

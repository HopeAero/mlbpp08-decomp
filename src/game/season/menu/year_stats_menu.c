/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern u32 lbl_1_data_14A608[6];
struct D14A608 { u32 a; u32 b[2]; u32 c; u32 e[2]; };
extern f32 lbl_1_rodata_3A3D0;
extern f32 lbl_1_rodata_3A3D4;
#pragma cplusplus on
struct V571C28 { virtual void vf08(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct V5708A8Child {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C();
    virtual void v50(s32, s32);
};
struct V5708A8 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual s32 v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64();
};
extern "C" int ScrollList_IsBusy(void *);
extern "C" void ScrollList_SetInputEnabled(void *, int);
extern "C" void TabbedScrollList_Update(void *);
extern "C" int TabbedScrollList_IsInList(void *);
extern "C" int TabbedScrollList_IsHeaderActive(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct Ptmf56E6D4 {
    u8 pad[0x2B98];
    void (Ptmf56E6D4::*pmf)();
};
class Vt570318 {
public:
    virtual void vf08(s32);
};
extern u8 lbl_1_data_149F68[];
extern "C" void *WindowBox_Destroy(void *, int);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
extern Obj5718C8Fn lbl_1_data_149FF0[];
extern "C" void Pane_Draw(void *);
struct Sub57191C { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); };
struct Obj57191C {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    char pad[0xE0]; Sub57191C *mE4; s32 mE8; Sub57191C *mEC; s32 mF0;
};
class Cls572EA4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44(); virtual void vf48(); virtual void vf4C();
};
struct Obj57068C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual s32 v3C();
};
struct V570E68 {
    virtual void v08(s32);
    virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual s32 v58();
};
struct Obj571728 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(s32, s32, s32);
};
struct Ptmf444AF4 {
    u8 pad[0x2B98];
    void (Ptmf444AF4::*pmf)();
};
extern "C" void Screen_Update(void *);
extern "C" void SeasonAnimatedPicture_StartAnimation(Obj57191C *);
extern "C" void SeasonAnimatedPicture_Finish(u8 *);
extern "C" f32 TimedValue_GetProgress(u8 *);
#pragma cplusplus reset
typedef struct VtObj57068C { struct { void *pad[15]; s32 (*f3C)(struct VtObj57068C *); } *vt; } VtObj57068C;
extern u8 lbl_1_data_14A008[];
extern void Pane_SetScaleX(void *, f32);
void *SeasonAnimatedPicture_Init(void *);
extern s32 PitchingRecord_GetHitBatters(void *);
extern s32 PitchingRecord_GetWalks(void *);
extern s32 PitchingRecord_GetWildPitches(void *);
extern void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
extern void *SeasonAnimatedPicture_GetLayoutId(void *);
extern void NumberText_SetAverage(void *, s32, s32);
extern void NumberText_SetEra(void *, s32, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern s32 TeamFigure_IsPlain(void *);
extern s32 TeamFigure_IsBest(void *);
extern s32 TeamFigure_IsWorst(void *);
extern void NumberText_ResetColor(void *);
extern void StandingsNumber_StyleHigherValue(void *);
extern void StandingsNumber_StyleLowerValue(void *);
extern void Picture_Load(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern s32 SeasonAnimatedPicture_GetPlaceIndex(void *);
extern void MatchStat_Get(void *, s32);
extern s32 PitchingRecord_GetOuts(void *);
extern s32 lbl_1_data_14A7F8[2];
extern s32 lbl_1_data_14A800[3];
extern void (*gDerivedMatchStats[4])(void *, s32);
struct Rod29D90Ent { s32 unk0; s32 unk4; s32 unk8; };
struct Rod29F40 { struct Rod29D90Ent e[2]; };
struct T56E710 { s32 a, b, c; };
struct TT56E710 { struct T56E710 t[5]; };
extern struct TT56E710 screenSteps56E;
void SeasonRosterNewsMenu_InstallStepMethod(void *, void *);
typedef struct { s32 a, b, c; } Words3_5739;
extern Words3_5739 lbl_1_data_14A930;
extern Words3_5739 lbl_1_data_14A924;
extern f32 lbl_1_data_14A908[];
extern f32 lbl_1_bss_1EA30;
extern f32 lbl_1_rodata_3A4E4;
extern f32 lbl_1_rodata_3A4DC;
extern s32 lbl_1_data_14A8E8;
extern void Pane_SetPosXY(void *, f32, f32);
extern f32 TimedValue_GetElapsed(void *);
extern f32 TimedValue_GetCurrentValue(void *);
extern void *SeasonAnimatedPicture_GetPicture(void *);
extern void Node_SetAlpha(void *, f32);
extern f32 lbl_1_rodata_3A4C8;
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}
extern void Pane_SetScaleXY(f32, f32);
extern s32 __cvt_fp2unsigned(f32);
#pragma cplusplus on
class Unk573B00 {
public:
    virtual void vf08();
    virtual void vf0C(s32, f32);
};
class Unk573A64 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14();
};
class Unk573174A {
public:
    virtual void vf08(f32, f32, f32);
};
class Unk573174B {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
extern s32 lbl_1_data_14A80C;
extern Words3_5739 lbl_1_data_14A85C;
class Unk5732E4A {
public:
    virtual void vf08();
    virtual void vf0C(f32);
};
class Unk5732E4B {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(f32);
    virtual void vf18(void *);
};
#pragma cplusplus reset


typedef struct { u8 b[0x1c]; } Fn565944Ent;
typedef struct { Fn565944Ent a[62]; Fn565944Ent b[92]; Fn565944Ent c[120]; } Fn565944Tbl;
extern s32 lbl_1_rodata_39CD8[];
extern s32 lbl_1_rodata_39CE0[][2];
extern void *Scene_GetManager(void);
extern s32 Scene_GetCurrent(void *);
int SeasonSceneRecord_GetHelpSet();
void *SeasonHelpSet_Get(s32);
void SeasonSceneAudio_ApplySceneAudio(void *);
extern void *SeasonScreen_Create(void *);
extern s32 NameKeyboard_HasText(void *, s32);
extern void SeasonPlayerVoiceMenu_CreateVoicePicker(void *);
extern void SeasonPlayerVoiceMenu_LoadCurrentVoice(void *);
extern void SeasonScreen_Init(void *);
extern void fn_1_16070(void *, s32);
extern void fn_1_CC7C8(void *, s32);
extern void *VoiceMenu_New(void *, s32);
extern void *PackedPlayer_GetVoiceKey(void *);
extern void VoiceMenu_Open(void *, void *);
extern const s32 tabPos56E[3];
typedef struct { s32 ids[3]; s32 a[3]; s32 b[3]; u8 pad[0x60 - 0x24]; f32 h; } K56ED8C;
#pragma cplusplus on
struct VObj56EB34 {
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
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4(s32);
};
struct VObj562D68 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
struct Obj56562C {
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
};
#pragma cplusplus reset
extern void SeasonPlayerVoiceMenu_SetStep(void *, s32);
extern void *SeasonPlayerEdit_GetSession(void);
extern u16 SeasonPlayerEdit_GetSelectedPlayer(u8 *);
extern void NameKeyboard_GetText(void *, s32, void *);
extern void SearchSession_SetNames(void *, void *, void *, void *);
extern void SearchSession_SetNameFilterOn(void *, s32);
extern void SeasonPlayerEdit_SetPlayerNames(void *, u16, void *, void *, void *);
extern void *PlayerTable_GetById(u32);
extern u8 lbl_1_data_14A720[96];
extern u8 lbl_1_data_14A868[];
extern void *SeasonAnimatedPicture_Destroy(void *, int);
extern void SeasonAnimatedPicture_BuildDefault(void *);
extern void *Picture_AddEmpty(void *);
extern void *RenderState_GetAdditive(void);
extern void Picture_SetRenderState(void *, void *);
extern void SeasonAnimatedPicture_UpdateIdle(void *);
extern void SeasonAnimatedPicture_Update(void *);
extern void *SeasonAnimatedPicture_GetTimer();
void *StatsListAttachment_InitAttachment(void *);
void ColumnWidthList_Create(void *);
void ColumnWidthList_Destroy(void *, int);
void *StatsListAttachment_Create(void *);
void *StatsListDisplay_Create(void *);
extern void *PackedPlayer_GetFirstName(void *);
extern void *PackedPlayer_GetLastName(void *);
extern void *PackedPlayer_GetSavedName(void *);
extern void *Screen_GetLayer(void *, s32);
extern void *HelpPane_New(void *, void *, int);
extern void NameKeyboard_SetText(void *, int, void *);
extern void *lbl_1_data_148F68[];
extern void YearStatsMenu_RefreshYearDetails(void *);
extern void *Season_GetUserTeam(void);
extern void *Season_GetUserLeague(void);
s32 title565F8C = 0x400000DC;
static s32 iconText565F8C = 0x400109BC;
static s32 noText565F8C[10] = { 0x400106A4, 0x400106EC, 0x40010734, 0x4001077C, 0x400107C4, 0x4001080C, 0x40010854, 0x4001089C, 0x400108E4, 0x4001092C };
static s32 hitHead565F8C[4] = { 0x400544B4, 0x40054604, 0x400553A0, 0 };
s32 hitTitle565F8C[10] = { 0x400540D4, 0x4005411C, 0x40054164, 0x400541AC, 0x400541F4, 0x4005423C, 0x40054284, 0x400542CC, 0x40054314, 0x4005435C };
static s32 hitTeams565F8C[21] = { 0x40054640, 0x40054688, 0x400546D0, 0x40054718, 0x40054760, 0x400547A8, 0x400547F0, 0x40054838, 0x40054880, 0x400548C8, 0x40054910, 0x40054958, 0x400549A0, 0x400549E8, 0x40054A30, 0x40054A78, 0x40054AC0, 0x40054B08, 0x40054B50, 0x40054B98, 0x40054BE0 };
static s32 hitSeries565F8C[5] = { 0x400554FC, 0x400553DC, 0x40055424, 0x400554B4, 0x4005546C };
static s32 hitLabel565F8C = 0x40055578;
static s32 pitchHead565F8C[4] = { 0x40011DD4, 0x40011F24, 0x40012A60, 0 };
s32 pitchTitle565F8C[10] = { 0x400119F4, 0x40011A3C, 0x40011A84, 0x40011ACC, 0x40011B14, 0x40011B5C, 0x40011BA4, 0x40011BEC, 0x40011C34, 0x40011C7C };
static s32 pitchTeams565F8C[21] = { 0x40011F60, 0x40011FA8, 0x40011FF0, 0x40012038, 0x40012080, 0x400120C8, 0x40012110, 0x40012158, 0x400121A0, 0x400121E8, 0x40012230, 0x40012278, 0x400122C0, 0x40012308, 0x40012350, 0x40012398, 0x400123E0, 0x40012428, 0x40012470, 0x400124B8, 0x40012500 };
static s32 pitchSeries565F8C[5] = { 0x40012BBC, 0x40012A9C, 0x40012AE4, 0x40012B74, 0x40012B2C };
static s32 pitchLabel565F8C = 0x40012C38;
static s32 framePlace565F8C = 0x40000040;
static s32 pagePlace565F8C = 0x40000044;
static s32 iconPlaces565F8C[3] = { 0x400103EC, 0x400103F4, 0x400103F0 };
static s32 noPlaces565F8C[3] = { 0x400103E0, 0x400103E8, 0x400103E4 };
static s32 frames565F8C[3][2][2] = { { { 0x400103D0, 0x400103D4 }, { 0x400103D8, 0x400103DC } }, { { 0x40052FB8, 0x40052FBC }, { 0x40052FB0, 0x40052FB4 } }, { { 0x40010AF0, 0x40010AF4 }, { 0x40010AE8, 0x40010AEC } } };
static s32 seriesPlaces565F8C[2] = { 0x40010ABC, 0x40010AC0 };
static s32 hitTeamPlaces565F8C[2] = { 0x40010AA4, 0x40010AAC };
static s32 pitchTeamPlaces565F8C[2] = { 0x40010AA8, 0x40010AB0 };
static s32 seriesBack565F8C[2] = { 0x40010AB8, 0x40010AB4 };
static s32 hitCells565F8C[7] = { 0x40052F84, 0x40052F88, 0x40052F8C, 0x40052F90, 0x40052F94, 0x40052F98, 0x40052F9C };
static s32 pitchCells565F8C[5] = { 0x40010AC4, 0x40010AC8, 0x40010ACC, 0x40010AD0, 0x40010AD4 };
static s32 hitTexts565F8C[2] = { 0x40052FA8, 0x40052FAC };
static s32 hitArrows565F8C[2] = { 0x40052FA0, 0x40052FA4 };
static s32 pitchTexts565F8C[2] = { 0x40010AE0, 0x40010AE4 };
static s32 pitchArrows565F8C[2] = { 0x40010AD8, 0x40010ADC };
static s32 cursorFrame565F8C[2] = { 0x400103F8, 0x400103FC };
static s32 cursorPlaces565F8C[3] = { 0x400103F8, 0x40010404, 0x40010400 };
static s32 facePlace565F8C = 0x4000004C;
static s32 helpPlace565F8C = 0x40000048;
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
#pragma cplusplus on
struct Screen_565F8C;
extern "C" s32 YearStatsMenu_ShowTeams(Screen_565F8C *);
extern "C" void YearStatsMenu_FillPitching(Screen_565F8C *);
extern "C" void YearStatsMenu_FillBatting(Screen_565F8C *);
extern "C" void YearStatsMenu_BuildYearPicker(Screen_565F8C *);
#pragma cplusplus reset
extern void YearStatsMenu_RefreshYearCursor(void *);
extern void YearStatsMenu_SetStep(void *, s32);
extern void NameKeyboard_Destroy(void *, int);
extern void fn_1_230DD0(void *);
extern void SeasonStandingsMenu_ShowSelectedStandingsView(void *, s32);
extern void fn_1_17308(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void TeamFigureList_Destroy(void *, s32);
extern void *SeasonStandingsMenu_Create(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_E4D1C(void *);
extern void SeasonRosterNewsMenu_SetStep(void *, int);
void SeasonRosterNewsMenu_SetNewsListFocus(char *, void *);
extern void SeasonRosterNewsMenu_ShowCurrentTab(void *);
extern void SeasonRosterNewsMenu_BuildNewsLists(void *);
extern u32 header56E;
extern void Memory_Delete(void *);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);
void *CareerRecordBookMenu_Create(void *);
extern void fn_1_14348(void *);
extern void ListCursor_Destroy(void *, s32);
extern void AwardEntry_InitPlayerEntry(void *);
extern void CareerRecordBookMenu_FillRecordCategory(void *);
extern void CareerRecordBookMenu_ShowCategoryList(void *);
void SeasonAwardsMenu_HandlePageInput(void *);
void SeasonAwardsMenu_InstallStepMethod(void *, void *);
typedef struct { s32 v[3]; } Rod37C10Ent;
typedef struct { Rod37C10Ent e[8]; } Rod37C10Tbl;
extern Rod37C10Tbl pageMethods55D;
typedef struct Unk55CDA8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk55CDA8;
extern Unk55CDA8 lbl_1_rodata_37BF8[1];
extern u8 lbl_1_rodata_37BF0[8];
extern s32 lbl_1_data_147EE0;
extern u8 lbl_1_data_147EE8[];
void *StatsRowList_GetCursor(s32, s32);
void SeasonScreen_Build(void *);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void SeasonLeadersMenu_BuildLeaderRows(void *);
void SeasonLeadersMenu_SetLeaderStep(void *, s32);
void Screen_AddTitle(void *, s32, s32);
void PlayerSearchResultsMenu_BuildResultList(void *);
void fn_1_55D20C(void *);
void PlayerSearchResultsMenu_SetStep(void *, s32);
void PlayerSearchResultsMenu_InstallStepMethod(void *, Unk55CDA8);
void SeasonScreen_RequestCommonFiles(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
extern void SeasonRecordBookMenu_FillRecordCategory(void *);
extern void SeasonRecordBookMenu_ShowCategoryList(void *);
extern void Screen_Update(void *);
extern void __ptmf_scall(void *);
void SeasonRecordBookMenu_InstallStepMethod(void *, Unk55CDA8 *);
typedef struct Unk5609EC {
    Unk55CDA8 e[3];
} Unk5609EC;
extern Unk5609EC lbl_1_rodata_37D70;
typedef struct Unk5674E { s8 id; u8 val; u8 pad[2]; } Unk5674E;
extern void Team_GetLeagueAndDivision(u32, s32 *, s32 *);
extern s32 Season_GetYearIndex(void);
extern Unk5674E *Standings_GetDivisionRow(u8, s32, s32);
extern Unk5674E *Standings_GetLeagueRow(u8, s32);
extern s32 Season_CountDivisionTeams(s32, s32);
extern s32 Season_CountLeagueTeams(s32);
extern void SeasonRecordBookMenu_HandleCategories(void);
extern void SeasonRecordBookMenu_UpdateCategorySlide(void);
extern void SeasonRecordBookMenu_HandleRecordDetails(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void *SeasonTeamHistoryMenu_Create(void *);
extern u8 lbl_1_data_1499E0[];
extern u8 lbl_1_data_1497F8[];
extern u8 lbl_1_data_1487A8[];
extern u8 lbl_1_data_1494E8[];
extern void TeamFigureList_Create(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
extern void Math_ClearVec4(void *);
extern u32 title56D284;
extern void *Season_CountTeams(void);
extern void SeasonTeamHistoryMenu_BuildHistoryViews(void *);
extern void SeasonTeamHistoryMenu_FillHistorySummary(void *);
extern void SeasonTeamHistoryMenu_FillHistoryWinRate(void *);
extern void SeasonTeamHistoryMenu_SetStep(void *, s32);
extern void SeasonTeamHistoryMenu_InstallStepMethod(void *, Unk55CDA8 *);
extern Unk5609EC lbl_1_rodata_39F20;
extern s32 TeamPicker_IsMoving(void *);
extern s32 SeasonTeamPicker_GetTeam(void *);
extern void SeasonTeamWordmark_SetTeam(void *, s32, s32);
#pragma cplusplus on
class Unk4071D8 {
public:
    virtual void vf08(s32);
};
class Unk4072EC {
public:
    virtual ~Unk4072EC();
};
class Unk53CD88 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual s32 vf28();
};
extern "C" Unk53CD88 *SeasonAnimatedPicture_GetFader(void *);
class V571DE8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};
#pragma cplusplus reset
typedef struct Words3_573264 { s32 a, b, c; } Words3_573264;
extern Words3_573264 lbl_1_data_14A850;
extern Words3_573264 lbl_1_data_14A93C;
extern f32 lbl_1_rodata_3A024;
extern const f32 lbl_1_rodata_3A01C;
extern void WindowBox_SetScale(void *, f32, f32);
#pragma cplusplus on
class Obj5712E4 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class Obj571478 {
public:
    virtual void vf08(f32, f32, f32);
};
#pragma cplusplus reset
extern u8 lbl_1_data_14A6A0[];
extern void StatsRowList_Create(void *);
extern void *TeamPlayerStatsList_Create(void *);
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
class Unk56093C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class Unk560C38 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C();
    virtual void vf50(s32, s32);
};
class Unk56AF50 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(void *);
    virtual void *vf28();
};
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
class Vt56E490Dtor {
public:
    virtual void vf08(s32);
};
class Vt56E490Del {
public:
    virtual ~Vt56E490Del();
};
class VtObj_1_56E66C {
public:
    VSLOT4B(a) VSLOT4B(b) VSLOT4B(c) VSLOT4B(d) VSLOT4B(e) VSLOT4B(f) VSLOT4B(g) VSLOT4B(h) VSLOT4B(i) VSLOT4B(j) VSLOT4B(k) VSLOT4B(l) VSLOT4B(m) VSLOT4B(n)
    virtual void t0(); virtual void t1();
    virtual void vfF0();
};
class VtObj55D080 {
public:
    VSLOT4B(a) VSLOT4B(b) VSLOT4B(c) VSLOT4B(d) VSLOT4B(e) VSLOT4B(f) VSLOT4B(g) VSLOT4B(h) VSLOT4B(i) VSLOT4B(j) VSLOT4B(k) VSLOT4B(l) VSLOT4B(m) VSLOT4B(n)
    virtual void t0(); virtual void t1();
    virtual s32 vfF0(s32);
};
class VtObj55CE2C {
public:
    VSLOT4B(a) VSLOT4B(b) VSLOT4B(c) VSLOT4B(d) VSLOT4B(e) VSLOT4B(f) VSLOT4B(g) VSLOT4B(h) VSLOT4B(i) VSLOT4B(j) VSLOT4B(k) VSLOT4B(l) VSLOT4B(m) VSLOT4B(n)
    virtual void t0(); virtual void t1();
    virtual void vfF0();
    virtual void vfF4();
};
class Vt55CE2C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
    virtual s32 vf3C();
};
extern "C" void *GridScrollList_GetColumnList(void *);
extern "C" Unk56AF50 *Season_GetMode(void);
class Unk53EA30 {
public:
    virtual void vf08();
    virtual s32 vf0C();
};
extern "C" Unk53EA30 *PlayerFilter_Get(void);
extern "C" s32 Season_IsArrangePlace(void);
extern "C" s32 fn_1_62AB40(void *);
class Unk5719BC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44();
};
class Unk571Del {
public:
    virtual ~Unk571Del();
};
class Ptr571 {
public:
    Unk571Del *p;
    ~Ptr571() { if (p != 0) delete p; }
};
class Unk571AEB {
public:
    char pad[0xDC];
    Ptr571 m_DC;
    Ptr571 m_E0;
};
class Unk571AE8 {
public:
    char pad[0xDC];
    Unk571Del *m_DC;
    Unk571Del *m_E0;
};
class Unk5715E8Del {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual ~Unk5715E8Del();
};
class Unk5715E0 {
public:
    void *vtbl;
    char pad[0xD8];
    Unk571Del *m_DC;
    Unk571Del *m_E0;
    Unk571Del *m_E4;
    Unk5715E8Del *m_E8;
    Unk571Del *m_EC;
};
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Pane_Create(void);
extern "C" void Pane_Destroy(void *, s32);
extern "C" void *Memory_New(u32);
extern "C" void Memory_Delete(void *);
extern u8 lbl_1_rodata_39D88[144];
typedef struct Unk56B0D0 {
    Unk55CDA8 e[8];
} Unk56B0D0;
extern Unk56B0D0 lbl_1_rodata_39E18;
extern "C" void SeasonTeamStatsMenu_InstallStepMethod(void *, Unk55CDA8 *);
class Unk5608BC {
public:
    char pad[0x2B9C];
    void (Unk5608BC::*cb)();
};
class Unk572FA4 {
public:
    char pad[0xFC];
    void (Unk572FA4::*cb)();
};
class Obj55EFBC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(void *); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual s32 vf64();
};
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
struct Self5634F0 {
    u8 pad0[0x2BA8];
    s32 mode;
    u8 pad2BAC[0x208];
    void *f2DB4;
    u8 pad2DB8[0x54];
    Obj55EFBC *f2E0C;
    u8 pad2E10[4];
    Obj55EFBC *f2E14[30];
    Obj55EFBC *f2E8C[30];
};
struct Self55EFBC {
    u8 pad0[0x2BB0];
    f32 f2BB0[4];
    s32 f2BC0[4];
    s32 f2BD0;
    u8 pad2BD4[0x14];
    void *f2BE8[8];
    Obj55EFBC *f2C08[8][2];
    u8 pad2C48[4];
    Obj55EFBC *f2C4C[8];
    Obj55EFBC *f2C6C[8];
    Obj55EFBC *f2C8C;
    Obj55EFBC *f2C90[8];
    Obj55EFBC *f2CB0[8][2];
    u8 pad2CF0[8];
    void *f2CF8;
    u8 pad2CFC[0x20];
    Obj55EFBC *f2D1C[8];
    u8 pad2D3C[0x20];
    Obj55EFBC *f2D5C;
    u8 f2D60[4];
};
class Unk55D030 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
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
    virtual void vf70(void *);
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
    virtual void vfB8(s32);
    virtual void vfBC();
    virtual void vfC0(s32, s32);
};
#pragma cplusplus reset
extern void *SearchSession_Get(void);
extern s32 SearchSession_GetReturnScene(void *);
extern s32 PlayerSearch_GetMode(void);
extern s32 PlayerSearchResultList_IsSelectedBlocked(void *);
extern s32 PlayerSearchResultList_GetSelectedPlayer(void *);
extern void SearchSession_SetChosenPlayer(void *, u16);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Screen_SetState(void *, s32);
extern void PlayerSearchResultsMenu_FillResults(void *);
extern s32 lbl_1_rodata_37C04;
extern void *PlayerSearchResultList_New(void *, void *);
extern void NameKeyboard_Create(void *);
extern void *lbl_1_data_147DE8[62];
extern void *SearchSession_Get(void);
extern void SearchSession_GetNames(void *, void *, void *, void *);
extern void NameKeyboard_SetText(void *, int, void *);
extern void NameKeyboard_GoBack(void *);
void *SeasonNameSearchMenu_Create(void *arg0);

extern void SeasonScreen_Destroy(void *, int);

#pragma cplusplus on
struct V55CB78 { virtual void vf8(); virtual void vfC(); virtual void vf10(int); };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 ScrollList_DidSelectionChange(void *);
extern "C" s32 Input_IsDataPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void PlayerCard_ShowById(void *, u16);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on
extern "C" void *GridScrollList_GetColumnList(void *);
extern "C" s32 ScrollListBase_GetIndex(void);
extern "C" s32 PlayerSearch_GetResultCount(void *);
extern "C" s32 PlayerSearch_GetResult(void *, s32);
extern "C" void SearchSession_SortResults(void *, s32, s32);
extern "C" void PlayerSearchResultList_AppendPlayerRow(void *, s32, s32);
extern "C" void ScrollList_SetCount(void *, s32, s32);

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *SeasonAwardsMenu_Create(void *);

extern u8 lbl_1_data_148100[];
void *SeasonAwardsMenu_Create(void *arg0);

extern void SeasonScreen_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 files55D[32];

extern void SeasonAwardsMenu_BuildAwardPages(void *);
extern void SeasonAwardsMenu_SetStep(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void *SeasonLeadersMenu_Create(void *);
extern void PlayerRanking_Destroy(void *, int);

void *AwardEntry_CopyTeamEntry(void *, void *);
void *SeasonAwardsMenu_CopyAwardDisplayRecord(u8 *dst, u8 *src);

extern void PlayerRanking_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_37C90[32];

#pragma cplusplus on

#pragma cplusplus reset

void SeasonLeadersMenu_SetLeaderStep(void *, s32);
extern struct Rod29F40 lbl_1_rodata_37CA0;
void SeasonLeadersMenu_InstallStepMethod(void *, struct Rod29D90Ent);

struct Ent55EFBC { s32 w[7]; u16 id; u16 pad; };
struct Loc55EFBC { s32 val; struct Ent55EFBC e[3]; u16 h[3]; };
extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;
extern void PlayerRanking_FillFromLeagueModeTeams(void *);
extern void PlayerRanking_FillFromTeam(void *, s32);
extern void ScrollListBase_ResetCustomSteps(void *);
extern void Math_CopyPoint(void *, const void *);
extern void Math_CopyVec4_F118(void *, const void *);
s32 YearStatsMenu_ConvertKmToMiles(s32);
s32 YearStatsMenu_GetLeaguePlace(s32, s32);
s32 YearStatsMenu_GetDivisionPlace(s32, s32);
extern u32 Leaders_GetCount(s32, s32);
extern void Leaders_GetPlayer(void *, s32, s32, s32);
extern void AwardEntry_CopyPlayerEntry(void *, void *);
extern void PlayerRanking_SortByStat(void *, s32, s32, s32);
extern s32 PlayerRanking_GetRankedCount(void *);
extern s32 PlayerRanking_GetFirstScore(void *);
extern s32 PlayerRanking_GetRank(void *, s32);
extern u16 PlayerRanking_GetPlayer(void *, s32);
extern void PlayerNameCard_ShowRecord(void *, void *);
extern void PlayerNameCard_ShowPlayer();
extern void PageScrollList_SetTopIndex(void *, s32);
extern void Vec_AddSelf(void *, void *);
void *SeasonLeadersMenu_InitLeaderEntries(void *);
#pragma cplusplus on

#pragma cplusplus reset

void *SeasonRecordBookMenu_Create(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void SeasonScreen_RequestExtraFile(void *, s32);
extern u8 lbl_1_rodata_37CC8[16];

extern void SeasonRecordBookMenu_BuildRecordBook(void *);
extern void SeasonRecordBookMenu_SetStep(void *, s32);

extern void SeasonRecordBookMenu_FillRecordCategory(void *);
extern void SeasonRecordBookMenu_ShowCategoryList(void *);
extern void Screen_Update(void *);
extern void __ptmf_scall(void *);
#pragma cplusplus on

extern "C" void Screen_UpdateHide(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Screen_UpdateReturn(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void Picture_Load(void *, s32, s32);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

extern u8 lbl_1_data_148CF0[];

#pragma cplusplus on
class VObj562858 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};

#pragma cplusplus reset

void *CareerRecordBookMenu_Create(void *);
extern void fn_1_14348(void *);
extern void CareerRecordBookMenu_FillRecordCategory(void *);
extern void CareerRecordBookMenu_ShowCategoryList(void *);
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void SeasonScreen_RequestExtraFile(void *, s32);
extern u8 files563880[16];

extern void CareerRecordBookMenu_BuildRecordBook(void *);
extern void CareerRecordBookMenu_SetStep(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void CareerRecordBookMenu_InstallStepMethod(void *, Unk55CDA8 *);
extern Unk5609EC lbl_1_rodata_37E8C;
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

/* Opens the player name editor screen. */
void *SeasonPlayerNameMenu_New(void *arg0) {
    void *SeasonPlayerNameMenu_Create(void *);
    void *p = Memory_New(0x2F00);
    if (p != 0) {
        p = SeasonPlayerNameMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *lbl_1_data_148E70[];
extern void NameKeyboard_Create(void*);
/* Prepares the Season player name editor. */
void* SeasonPlayerNameMenu_Create(register void* arg0) {
    register void* table;
    NameKeyboard_Create(arg0);
    table = (u8 *)lbl_1_data_148E70;
    M2C_FIELD(arg0, void**, 0) = table;
    return arg0;
}

/* Cleans up the Season player name editor. */
s32 SeasonPlayerNameMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        NameKeyboard_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Fills the keyboard with the selected player's current names. */
void SeasonPlayerNameMenu_LoadPlayerNames(void *arg0) {
    void *p = PlayerTable_GetById(SeasonPlayerEdit_GetSelectedPlayer((u8 *)SeasonPlayerEdit_GetSession()));
    NameKeyboard_SetText(arg0, 0, PackedPlayer_GetFirstName(p));
    NameKeyboard_SetText(arg0, 1, PackedPlayer_GetLastName(p));
    NameKeyboard_SetText(arg0, 2, PackedPlayer_GetSavedName(p));
}

/* Keeps the names entered for the selected player. */
void SeasonPlayerNameMenu_StorePlayerNames(void *arg0) {
    u8 a[0x1c];
    u8 b[0x1c];
    u8 c[0x14];
    u16 id;
    id = SeasonPlayerEdit_GetSelectedPlayer((u8 *)SeasonPlayerEdit_GetSession());
    NameKeyboard_GetText(arg0, 0, a);
    NameKeyboard_GetText(arg0, 1, b);
    NameKeyboard_GetText(arg0, 2, c);
    SeasonPlayerEdit_SetPlayerNames(SeasonPlayerEdit_GetSession(), id, a, b, c);
}

#pragma cplusplus on
struct Unk5654E0 {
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
    virtual void vfC0(s32, s32);
};
/* Moves on to choosing a voice when the required name text is present. */
extern "C" s32 SeasonPlayerNameMenu_OpenVoiceEditor(Unk5654E0 *arg0) {
    if (NameKeyboard_HasText(arg0, 2) == 0) {
        return 0;
    }
    arg0->vfC0(0x10c, 0);
    return 1;
}
#pragma cplusplus reset

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
void *SeasonPlayerVoiceMenu_Create(void *);
/* Opens the player voice picker screen. */
void *SeasonPlayerVoiceMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonPlayerVoiceMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the Season voice picker. */
void *SeasonPlayerVoiceMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = (u8 *)lbl_1_data_148F68;
    *(s32 *)((u8 *)arg0 + 0x2ba4) = -1;
    return arg0;
}

/* Cleans up the Season voice picker. */
s32 SeasonPlayerVoiceMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SeasonPlayerVoiceMenu_Init(Obj56562C *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
}
#pragma cplusplus reset

/* Sets up the player voice picker screen. */
void SeasonPlayerVoiceMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonPlayerVoiceMenu_CreateVoicePicker(arg0);
    SeasonPlayerVoiceMenu_LoadCurrentVoice(arg0);
    SeasonPlayerVoiceMenu_SetStep(arg0, 0);
}

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern u8 lbl_1_rodata_37EC0[16];
void fn_1_230268(void *);
void SeasonPlayerVoiceMenu_RequestFiles(void *);
/* Loads the resources for the player voice picker screen. */
void SeasonPlayerVoiceMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_37EC0, 1);
}

#pragma cplusplus on
/* Returns to the roster after confirming the player voice choice. */
extern "C" s32 SeasonPlayerVoiceMenu_ReturnToPlayerRoster(Unk5654E0 *arg0) {
    arg0->vfC0(0x10A, 0);
    return 1;
}

#pragma cplusplus on
/* Updates the player voice picker screen as it runs. */
extern "C" void SeasonPlayerVoiceMenu_Update(Ptmf56E6D4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus reset

extern Unk55CDA8 lbl_1_rodata_37ED0[1];
void SeasonPlayerVoiceMenu_SetStep(void *, s32);
void SeasonPlayerVoiceMenu_InstallStepMethod(void *, Unk55CDA8);
/* Selects the active step for the Season voice picker. */
void SeasonPlayerVoiceMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl[0] = lbl_1_rodata_37ED0[0];
    SeasonPlayerVoiceMenu_InstallStepMethod(arg0, tbl[arg1]);
}

/* Installs the behavior for the active step of the Season voice picker. */
void SeasonPlayerVoiceMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B98);
    Unk55CDA8 *__restrict src = &arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

extern u8 VoiceMenu_IsOpen(void *);
extern void *VoiceMenu_GetVoice(void *);
extern u8 VoiceMenu_WasCancelled(void *);
extern void SeasonPlayerEdit_SetVoice(void *, u16, void *);
#pragma cplusplus on
/* Stores the player voice choice and closes the voice picker. */
extern "C" void SeasonPlayerVoiceMenu_FinishVoiceSelection(Unk55D030 *arg0) {
    if (((s32 (*)(void *))VoiceMenu_IsOpen)(*(void **)((u8 *)arg0 + 0x2BA8)) == 0) {
        u16 id = SeasonPlayerEdit_GetSelectedPlayer((u8 *)SeasonPlayerEdit_GetSession());
        SeasonPlayerEdit_SetVoice(SeasonPlayerEdit_GetSession(), id, VoiceMenu_GetVoice(*(void **)((u8 *)arg0 + 0x2BA8)));
        if (((s32 (*)(void *))VoiceMenu_WasCancelled)(*(void **)((u8 *)arg0 + 0x2BA8)) != 0) {
            arg0->vfC0(0x1A1, 0);
        } else {
            arg0->vfB8(0);
        }
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

/* Creates the controls for picking the player’s voice. */
void SeasonPlayerVoiceMenu_CreateVoicePicker(void *arg0) {
    M2C_FIELD(arg0, void **, 0x2BA8) = VoiceMenu_New(arg0, 0);
}

/* Sets the picker to the selected player’s current voice. */
void SeasonPlayerVoiceMenu_LoadCurrentVoice(void *arg0) {
    void *p = PackedPlayer_GetVoiceKey(PlayerTable_GetById(SeasonPlayerEdit_GetSelectedPlayer((u8 *)SeasonPlayerEdit_GetSession())));
    VoiceMenu_Open(M2C_FIELD(arg0, void **, 0x2BA8), p);
}

int SeasonSceneConfig_ContainsScene(s32 *arg0, s32 arg1);

#pragma dont_inline on


extern void UpdateTask_TryCast(void);
extern void KeyboardScreen_ReceiveKey();
extern void Screen_RunState(void);
extern void NameKeyboard_Release();
extern void NameKeyboard_Init();
extern void Screen_AreFilesReady();
extern void NameKeyboard_LoadFiles();
extern void Screen_WaitFiles(void);
extern void Screen_StartBuild(void);
extern void NameKeyboard_Build();
extern void Screen_UpdateEnter(void);
extern void NameKeyboard_Update();
extern void Screen_UpdateLeave();
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void Screen_UpdateSheet(void);
extern void Screen_EndSheet(void);
extern void ScreenBase_UpdateHelpOverlay();
extern void MenuScreen_CompilePictures();
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void MenuScreen_HideSheet(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_Suspend(void);
extern void Screen_Resume(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_14344(void);
extern void NameKeyboard_Refresh();
extern void Screen_StartSlideIn(void);
extern void fn_1_14340(void);
extern void fn_1_1433C(void);
extern void Screen_IsEnterOver(void);
extern void fn_1_14338(void);
extern void fn_1_14334(void);
extern void Screen_StartSlideOut(void);
extern void fn_1_14330(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_GoBack(void);
extern void Screen_SetNextScene(void);
extern void fn_1_14320(void);
extern void Screen_GoToNextScene(void);
extern void fn_1_1431C(void);
extern void fn_1_10CA0(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void KeyboardScreen_UpdateKeyboard();
extern void NameKeyboard_TypeLetter();
extern void NameKeyboard_LeaveLetters();
extern void NameKeyboard_AddTitle();
extern void Screen_ForgetChild(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_UpdateLeave(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void fn_1_34748(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_GetSceneHelpMode(void);

extern void *lbl_1_data_148E70[62];

extern void *lbl_1_data_148F68[60];

const u32 lbl_1_rodata_37EE0[62][7] = {
0x0000007F, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000080, 0x00000002, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000081, 0x00000004, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000082, 0x00000004, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000083, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000084, 0x00000004, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000085, 0x00000037, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000086, 0x00000037, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000087, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000088, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000089, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008A, 0x00000000, 0x00000005, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008B, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008C, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008D, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008E, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008F, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000090, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000091, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000092, 0x00000003, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000093, 0x00000003, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000094, 0x00000003, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000095, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000096, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000097, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000098, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000099, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009A, 0x00000005, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009B, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009C, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009D, 0x00000008, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009E, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009F, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A0, 0x00000008, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A1, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A2, 0x00000021, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A3, 0x00000021, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A4, 0x00000021, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A5, 0x00000002, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A6, 0x0000001C, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A7, 0x00000002, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A8, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A9, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AA, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AB, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AC, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AD, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AE, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AF, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B0, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B1, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B2, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B3, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B4, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B5, 0x00000027, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B6, 0x00000027, 0x00000003, 0x3C040000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B7, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B8, 0x00000027, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B9, 0x00000027, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BA, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BB, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BC, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
};
static const u32 b565944[92][7] = {
0x0000013D, 0x00000004, 0x00000000, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x0000013E, 0x00000000, 0x00000000, 0x00000000, 0x00000004, 0x000000FF, 0x00000000,
0x0000013F, 0x00000003, 0x00000003, 0x3C250000, 0x00000004, 0x000000FF, 0x00000000,
0x00000140, 0x00000008, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000141, 0x00000008, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000142, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000143, 0x00000004, 0x00000003, 0x3C250000, 0x00000004, 0x000000FF, 0x00000000,
0x00000144, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000145, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000146, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000147, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000148, 0x0000003E, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000149, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x0000014A, 0x00000000, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x0000014B, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x0000014C, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x0000014D, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x0000014E, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x0000014F, 0x0000003F, 0x00000002, 0x00000000, 0x00000004, 0x000000FF, 0x00000003,
0x00000150, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000151, 0x00000020, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000152, 0x00000020, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000153, 0x00000020, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000154, 0x00000020, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000155, 0x00000042, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000156, 0x00000026, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000157, 0x00000036, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000158, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000159, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000015A, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000015B, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000015C, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000015D, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000001,
0x0000015E, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000001,
0x0000015F, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000001,
0x00000160, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000001,
0x00000161, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000162, 0x00000002, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000163, 0x00000034, 0x00000002, 0x00000000, 0x00000004, 0x000000FF, 0x00000003,
0x00000164, 0x00000034, 0x00000002, 0x00000000, 0x00000004, 0x000000FF, 0x00000003,
0x00000165, 0x00000034, 0x00000002, 0x00000000, 0x00000004, 0x000000FF, 0x00000003,
0x00000166, 0x00000035, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000167, 0x00000041, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000168, 0x00000002, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000169, 0x00000002, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x0000016A, 0x0000001C, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x0000016B, 0x00000011, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000016C, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000016D, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000016E, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000016F, 0x00000024, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000170, 0x00000023, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000171, 0x00000021, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000172, 0x0000001A, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000173, 0x00000008, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000174, 0x0000001E, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000175, 0x00000021, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000176, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000177, 0x00000011, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000178, 0x00000001, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000179, 0x00000011, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017A, 0x0000003B, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017B, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017C, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017D, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017E, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017F, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000180, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000181, 0x00000040, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000182, 0x00000003, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000183, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000184, 0x00000002, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000185, 0x00000004, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000186, 0x00000004, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000187, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000188, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000189, 0x00000021, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018A, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018B, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018C, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018D, 0x0000003B, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018E, 0x00000041, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018F, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000190, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000191, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000192, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000193, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000194, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000195, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000196, 0x00000004, 0x00000003, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000197, 0x00000000, 0x00000003, 0x3C1F0000, 0x00000000, 0x000000FF, 0x00000000,
0x00000198, 0x00000000, 0x00000003, 0x3C1F0000, 0x00000000, 0x000000FF, 0x00000000,
};
static const u32 c565944[120][7] = {
0x000000BD, 0x00000000, 0x00000005, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BE, 0x00000000, 0x00000005, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BF, 0x0000000B, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000025, 0x00000001,
0x000000C0, 0x0000000B, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000026, 0x00000001,
0x000000C1, 0x0000000A, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000027, 0x00000001,
0x000000C2, 0x00000000, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000001,
0x000000C3, 0x00000003, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000001,
0x000000C4, 0x00000015, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000028, 0x00000001,
0x000000C5, 0x0000000C, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000029, 0x00000001,
0x000000C6, 0x0000000C, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000002A, 0x00000001,
0x000000C7, 0x0000003D, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000002B, 0x00000001,
0x000000C8, 0x00000010, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000002C, 0x00000001,
0x000000C9, 0x00000029, 0x00000003, 0x3C110000, 0x00000006, 0x0000002D, 0x00000001,
0x000000CA, 0x00000022, 0x00000003, 0x3C110000, 0x00000006, 0x0000002D, 0x00000001,
0x000000CB, 0x00000028, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000001D, 0x00000001,
0x000000CC, 0x00000028, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000001D, 0x00000001,
0x000000CD, 0x00000000, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000001,
0x000000CE, 0x0000001B, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000001E, 0x00000001,
0x000000CF, 0x0000003C, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000002E, 0x00000001,
0x000000D0, 0x0000000A, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000001C, 0x00000001,
0x000000D1, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000D2, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000D3, 0x00000000, 0x00000001, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x000000D4, 0x00000016, 0x00000001, 0x00000000, 0x00000006, 0x00000030, 0x00000002,
0x000000D5, 0x00000034, 0x00000003, 0x3C130000, 0x00000006, 0x000000FF, 0x00000002,
0x000000D6, 0x00000035, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000D7, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000D8, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000D9, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DA, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DB, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DC, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DD, 0x00000001, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000DE, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DF, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E0, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E1, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E2, 0x00000027, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E3, 0x00000019, 0x00000003, 0x3C020000, 0x00000006, 0x00000006, 0x00000001,
0x000000E4, 0x00000014, 0x00000003, 0x3C020000, 0x00000006, 0x00000007, 0x00000001,
0x000000E5, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E6, 0x00000020, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E7, 0x00000026, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E8, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E9, 0x0000002E, 0x00000003, 0x3C170000, 0x00000006, 0x000000FF, 0x00000002,
0x000000EA, 0x0000002D, 0x00000003, 0x3C170000, 0x00000006, 0x00000022, 0x00000002,
0x000000EB, 0x0000002A, 0x00000003, 0x3C190000, 0x00000006, 0x00000024, 0x00000002,
0x000000EC, 0x0000002F, 0x00000003, 0x3C180000, 0x00000006, 0x00000023, 0x00000002,
0x000000ED, 0x00000006, 0x00000003, 0x3C190000, 0x00000006, 0x000000FF, 0x00000002,
0x000000EE, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000EF, 0x00000025, 0x00000001, 0x00000000, 0x00000006, 0x00000004, 0x00000002,
0x000000F0, 0x00000026, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F1, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x0000001B, 0x00000002,
0x000000F2, 0x0000001C, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000001,
0x000000F3, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F4, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F5, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F6, 0x00000024, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F7, 0x00000023, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F8, 0x00000021, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F9, 0x0000001A, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FA, 0x00000008, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FB, 0x0000001C, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000001,
0x000000FC, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FD, 0x00000001, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FE, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FF, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000100, 0x0000001D, 0x00000003, 0x3C160000, 0x00000006, 0x0000000A, 0x00000001,
0x00000101, 0x00000022, 0x00000003, 0x3C160000, 0x00000006, 0x0000000B, 0x00000002,
0x00000102, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000103, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000104, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000105, 0x00000001, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000106, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000107, 0x0000003B, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000108, 0x0000000D, 0x00000001, 0x00000000, 0x00000006, 0x00000015, 0x00000002,
0x00000109, 0x00000038, 0x00000001, 0x00000000, 0x00000006, 0x00000015, 0x00000002,
0x0000010A, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000017, 0x00000002,
0x0000010B, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x00000017, 0x00000002,
0x0000010C, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x00000017, 0x00000002,
0x0000010D, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x00000017, 0x00000002,
0x0000010E, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000019, 0x00000002,
0x0000010F, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000110, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000111, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000112, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000113, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000114, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000115, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000016, 0x00000002,
0x00000116, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x00000117, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x00000118, 0x0000002C, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x00000119, 0x0000000D, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x0000011A, 0x0000000D, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x0000011B, 0x0000002F, 0x00000001, 0x3C180000, 0x00000006, 0x00000012, 0x00000002,
0x0000011C, 0x00000030, 0x00000001, 0x00000000, 0x00000006, 0x00000013, 0x00000002,
0x0000011D, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000014, 0x00000002,
0x0000011E, 0x00000014, 0x00000001, 0x00000000, 0x00000006, 0x00000008, 0x00000002,
0x0000011F, 0x00000022, 0x00000001, 0x00000000, 0x00000006, 0x0000000C, 0x00000002,
0x00000120, 0x00000022, 0x00000001, 0x00000000, 0x00000006, 0x0000000D, 0x00000002,
0x00000121, 0x0000000A, 0x00000003, 0x3C050000, 0x00000006, 0x00000003, 0x00000002,
0x00000122, 0x00000031, 0x00000001, 0x00000000, 0x00000006, 0x00000005, 0x00000001,
0x00000123, 0x00000018, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x00000124, 0x0000000A, 0x00000001, 0x00000000, 0x00000006, 0x0000001C, 0x00000002,
0x00000125, 0x0000000A, 0x00000001, 0x00000000, 0x00000006, 0x0000001C, 0x00000002,
0x00000126, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x0000001F, 0x00000002,
0x00000127, 0x00000039, 0x00000001, 0x00000000, 0x00000006, 0x0000001F, 0x00000002,
0x00000128, 0x0000003A, 0x00000001, 0x00000000, 0x00000006, 0x00000020, 0x00000001,
0x00000129, 0x00000028, 0x00000001, 0x00000000, 0x00000006, 0x0000001D, 0x00000002,
0x0000012A, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x0000001D, 0x00000002,
0x0000012B, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001D, 0x00000002,
0x0000012C, 0x0000001B, 0x00000001, 0x00000000, 0x00000006, 0x0000001D, 0x00000002,
0x0000012D, 0x0000003C, 0x00000001, 0x00000000, 0x00000006, 0x00000021, 0x00000002,
0x0000012E, 0x0000000A, 0x00000001, 0x00000000, 0x00000006, 0x00000009, 0x00000002,
0x0000012F, 0x00000003, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x00000130, 0x00000000, 0x00000003, 0x3C1F0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000131, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000132, 0x00000039, 0x00000001, 0x00000000, 0x00000006, 0x0000002F, 0x00000001,
0x00000133, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x0000002F, 0x00000001,
0x00000134, 0x0000000A, 0x00000001, 0x00000000, 0x00000006, 0x0000002F, 0x00000001,
};
#pragma explicit_zero_data on
__declspec(section ".rodata") s32 lbl_1_rodata_39CD8[2] = { 0, 0 };
__declspec(section ".rodata") s32 lbl_1_rodata_39CE0[][2] = {
    { 127, 188 }, { 189, 308 }, { 317, 408 }
};
#pragma explicit_zero_data reset

/* Finds the configuration record for a supported season scene ID. */
void *SeasonSceneConfig_Lookup(void *arg0) {
    u32 id = (u32)arg0;
    if (id - 0x7F <= 0x3D) return (void *)lbl_1_rodata_37EE0[id - 0x7F];
    if (id - 0x13D <= 0x5B) return (void *)b565944[id - 0x13D];
    if (id - 0xBD <= 0x77) return (void *)c565944[id - 0xBD];
    return 0;
}

#pragma cplusplus on
#pragma opt_propagation off
/* 0 when the id is in the first group, 1 when it is in one of the other three */
extern "C" s32 SeasonSceneConfig_IsConfiguredScene(void *arg0) {
    s32 i;
    s32 *const &first = lbl_1_rodata_39CD8;
    s32 id = (s32)arg0;
    if (SeasonSceneConfig_ContainsScene(first, id) != 0) {
        return 0;
    }
    for (i = 0; i < 3; i++) {
        if (SeasonSceneConfig_ContainsScene(lbl_1_rodata_39CE0[i], id) != 0) {
            return 1;
        }
    }
    return 0;
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma dont_inline reset

/* Tests whether a scene ID is inside an inclusive range. */
int SeasonSceneConfig_ContainsScene(s32 *arg0, s32 arg1) {
    int result = 0;
    if (arg1 >= arg0[0] && arg1 <= arg0[1]) {
        result = 1;
    }
    return result;
}

void *SeasonSceneConfig_GetHelpButtons(void *arg0) {
    void *p;
    if (SeasonSceneConfig_IsConfiguredScene(arg0) == 0) {
        return 0;
    }
    p = SeasonSceneConfig_Lookup(arg0);
    if (p == 0) {
        return SeasonHelpSet_Get(1);
    }
    return SeasonHelpSet_Get(SeasonSceneRecord_GetHelpSet(p, arg0));
}

s32 fn_80020318(void);
s32 SeasonSceneConfig_IsConfiguredScene(void *);
void *SeasonSceneConfig_Lookup(void *);
struct S565C48;
void SeasonSceneAudio_PlaySceneMusic(const struct S565C48 *);
s32 SeasonSceneRecord_GetScreenFlags();
s32 SeasonSceneRecord_GetTransitionCode();

int SeasonSceneRecord_GetHelpSet(int* arg0) {
    return arg0[1];
}

/* Gets the setup flags for a scene, defaulting to both enabled bits. */
s32 SeasonSceneConfig_GetScreenFlags(void *arg0)
{
    void *p;
    if (SeasonSceneConfig_IsConfiguredScene(arg0) == 0) {
        return 6;
    } else {
        p = SeasonSceneConfig_Lookup(arg0);
        if (p != 0) {
            return SeasonSceneRecord_GetScreenFlags(p, arg0);
        }
        return 6;
    }
}

s32 SeasonSceneRecord_GetScreenFlags(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

/* Gets the configured transition code for a scene or the default value. */
s32 SeasonSceneConfig_GetTransitionCode(void *arg0)
{
    void *p;
    if (SeasonSceneConfig_IsConfiguredScene(arg0) == 0) {
        return 0xff;
    } else {
        p = SeasonSceneConfig_Lookup(arg0);
        if (p != 0) {
            return SeasonSceneRecord_GetTransitionCode(p, arg0);
        }
        return 0xff;
    }
}

s32 SeasonSceneRecord_GetTransitionCode(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

void *Engine_GetSound(void);
void Sound_FadeOutMusic(void *, s32);
void SeasonSceneAudio_FadeOutMusic(void)
{
    Sound_FadeOutMusic(Engine_GetSound(), 0x408);
}

/* Updates the audio setup for the current scene. */
void SeasonSceneAudio_UpdateCurrentScene(void) {
    SeasonSceneAudio_ApplySceneAudio((void *)Scene_GetCurrent(Scene_GetManager()));
}

/* Applies audio settings from the scene record when the audio state permits it. */
void SeasonSceneAudio_ApplySceneAudio(void *arg0)
{
    void *p;
    Engine_GetSound();
    if (fn_80020318() == 0 && SeasonSceneConfig_IsConfiguredScene(arg0) != 0) {
        p = SeasonSceneConfig_Lookup(arg0);
        if (p != 0) {
            SeasonSceneAudio_PlaySceneMusic((const struct S565C48 *)((u8 *)p + 8));
        }
    }
}
typedef struct S565C48 { s32 state; u16 id; } S565C48;
#pragma dont_inline on
void SeasonSceneAudio_PlaySceneMusic(const S565C48 *self) {
    void *Season_GetCalendar(void);
    void *Season_GetToday(void);
    u16 id;
    s32 v;
    s32 i;
    switch (self->state) {
    case 0:
        return;
    case 4:
        return;
    case 1:
        if (Season_IsAllStarDay(((s32 (*)())Season_GetCalendar)())) id = 0x3c12;
        else if (Season_IsRegularSeason(((s32 (*)())Season_GetCalendar)())) id = 0x3c10;
        else if (Season_IsTiebreakerTime(((s32 (*)())Season_GetCalendar)()) || Season_IsPostseason(((s32 (*)())Season_GetCalendar)())) id = 0x3c12;
        else id = 0x3c11;
        break;
    case 2:
        v = (s32)((s32 (*)())Season_GetToday)();
        if (Scene_GetCurrent(Scene_GetManager()) == 0x164) v = Season_GetPreviousDay(((s32 (*)())Season_GetCalendar)(), v);
        if (Season_IsInPeriod(((s32 (*)())Season_GetCalendar)(), 6, v) || Season_IsInPeriod(((s32 (*)())Season_GetCalendar)(), 7, v)) {
            id = 0x3c28;
        } else if (Season_IsInPeriod(((s32 (*)())Season_GetCalendar)(), 0xf, v)) {
            fn_1_62B6A4();
            if (v < Season_FindOpeningDay(2, 3)) id = 0x3c28;
            else id = 0x3c29;
        } else {
            id = 0x3c2a;
        }
        {
            s32 t[3] = {0x2e, 0x2f, 0x30};
            for (i = 0; i < 3; i++) {
                if (Season_IsEventDay(((s32 (*)())Season_GetCalendar)(), t[i], v)) id = 0x3c2b;
            }
        }
        if (Match_IsLifeMode()) {
            u16 a = Life_GetDebutDay();
            if (LifeDayFlags_IsDebut(LifeDay_GetFlags()) && a == v) id = 0x3c2b;
            if (fn_1_4A39E4() && Season_IsEventDay(((s32 (*)())Season_GetCalendar)(), 0x35, v)) id = 0x3c2b;
            if ((Season_IsInPeriod(((s32 (*)())Season_GetCalendar)(), 0xc, v) || Season_IsInPeriod(((s32 (*)())Season_GetCalendar)(), 0xd, v)) && fn_1_4C797C()) id = 0x3c19;
        }
        if (Season_GetYearIndex() < 0) id = 0x3c27;
        break;
    case 3:
        id = self->id;
        break;
    case 5:
        SeasonSceneAudio_FadeOutMusic();
        return;
    default:
        return;
    }
    Sound_PlayMusic(Engine_GetSound(), id, 0);
}
#pragma dont_inline reset


extern s32 Season_GetPlayStyle(void);
extern void *Season_GetToday(void);
extern s32 Schedule_HasTeamGame(void *, void *);
extern void *Season_GetCalendar(void);
extern s32 Season_IsRuleDay(void *, s32, void *);
s32 SeasonSceneAudio_TryPlayHomeMusic(void) {
    void *p;
    void *q;
    if (Match_IsSeasonMode() != 0 && Season_GetPlayStyle() != 2) {
        p = Season_GetUserTeam();
        if (Schedule_HasTeamGame(Season_GetToday(), p) != 0 || (q = Season_GetToday(), Season_IsRuleDay(Season_GetCalendar(), 1, q) != 0)) {
            return 0;
        }
    }
    if (Match_IsLifeMode() != 0) {
        ((void (*)(s32))SeasonSceneAudio_ApplySceneAudio)(0x14F);
    } else {
        ((void (*)(s32))SeasonSceneAudio_ApplySceneAudio)(0xD4);
    }
    return 1;
}

void *YearStatsMenu_Create(void *arg0);
/* Opens the year-by-year statistics screen. */
void YearStatsMenu_New(void *arg0) {
    void *p = Memory_New(0x3080);
    void *q = p ? YearStatsMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

extern void *lbl_1_data_1492B8[];
/* Prepares the year statistics screen. */
void *YearStatsMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *a;
    u8 *b;
    u8 *c;
    u8 *d;
    u8 *e;
    SeasonScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_1492B8);
    *(s32 *)(p + 0x2BA4) = 0;
    Math_ClearVec4(p + 0x2CF0);
    a = p + 0x2D00;
    b = p + 0x2D20;
    do {
        Math_ClearVec4(a);
        a += 0x10;
    } while (a < b);
    c = p + 0x2D60;
    do {
        Math_ClearVec4(b);
        b += 0x10;
    } while (b < c);
    *(s32 *)(p + 0x2D60) = -1;
    ListCursor_Create(p + 0x2D64);
    *(s32 *)(p + 0x2DD8) = 0;
    d = p + 0x2DF0;
    e = p + 0x2E90;
    do {
        Math_ClearVec4(d);
        d += 0x10;
    } while (d < e);
    *(s32 *)(p + 0x2E90) = 0;
    *(s32 *)(p + 0x2E94) = 0;
    *(s32 *)(p + 0x2E98) = 0;
    *(s32 *)(p + 0x2E9C) = 0;
    *(s32 *)(p + 0x2EA0) = 0;
    *(s32 *)(p + 0x2EA4) = 0;
    *(s32 *)(p + 0x2EA8) = 0;
    *(s32 *)(p + 0x2EAC) = 0;
    *(s32 *)(p + 0x2EB0) = 0;
    *(s32 *)(p + 0x3044) = 0;
    *(s32 *)(p + 0x3048) = 0;
    *(s32 *)(p + 0x304C) = 0;
    *(s32 *)(p + 0x3050) = 0;
    *(s32 *)(p + 0x3054) = 0;
    *(s32 *)(p + 0x3058) = 0;
    *(s32 *)(p + 0x305C) = 0;
    *(s32 *)(p + 0x3060) = 0;
    *(s32 *)(p + 0x3064) = 0;
    *(s32 *)(p + 0x3068) = 0;
    *(s32 *)(p + 0x306C) = 0;
    *(s32 *)(p + 0x3070) = 0;
    memset(p + 0x2FF4, 0, 0x28);
    memset(p + 0x301C, 0, 0x28);
    memset(p + 0x2EB4, 0, 0xC0);
    memset(p + 0x2F74, 0, 0x80);
    return arg0;
}

/* Cleans up the year-by-year statistics screen when it closes. */
void *YearStatsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2D64, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw on
#pragma cplusplus on
struct D5661A0 { virtual ~D5661A0(); };
struct S5661A0 {
    char p0[0x2e90]; D5661A0 *x2e90, *x2e94, *x2e98, *x2e9c, *x2ea0, *x2ea4, *x2ea8, *x2eac, *x2eb0;
    D5661A0 *a2eb4[8][6];
    D5661A0 *a2f74[8][4];
    D5661A0 *a2ff4[10];
    D5661A0 *a301c[10];
    D5661A0 *x3044, *x3048, *x304c, *x3050, *x3054, *x3058, *x305c, *x3060, *x3064, *x3068, *x306c, *x3070;
};
extern "C" void fn_1_E4D1C(void *);
#define DEL(p) if (p) { delete p; p = 0; }
/* Clears the controls and pictures from the year-by-year statistics screen. */
extern "C" void YearStatsMenu_Release(S5661A0 *self) {
    fn_1_E4D1C(self);
    for (s32 i = 0; i < 10; i++) {
        DEL(self->a2ff4[i]);
        DEL(self->a301c[i]);
    }
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 6; j++) { DEL(self->a2eb4[i][j]); }
        for (s32 j = 0; j < 4; j++) { DEL(self->a2f74[i][j]); }
    }
    DEL(self->x2e90);
    DEL(self->x2e94);
    DEL(self->x2e98);
    DEL(self->x2e9c);
    DEL(self->x2ea0);
    DEL(self->x2eac);
    DEL(self->x2eb0);
    DEL(self->x3044);
    DEL(self->x3048);
    DEL(self->x304c);
    DEL(self->x3050);
    DEL(self->x3054);
    DEL(self->x3058);
    DEL(self->x305c);
    DEL(self->x3060);
    DEL(self->x2ea4);
    DEL(self->x2ea8);
    DEL(self->x3064);
    DEL(self->x3068);
    DEL(self->x306c);
    DEL(self->x3070);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
/* Starts the entrance to the year statistics screen. */
extern "C" void YearStatsMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2E90))->vf10(0);
}

#pragma cplusplus on
extern "C" void YearStatsMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2E90))->vf10(1);
}

/* Starts leaving the year statistics screen. */
extern "C" void YearStatsMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2E90))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

extern const s32 lbl_1_rodata_39D08[];
/* Loads the resources for the year-by-year statistics screen. */
void YearStatsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_39D08), 1);
    SeasonScreen_RequestCommonFiles(arg0);
    SeasonScreen_RequestExtraFile(arg0, 3);
}

extern void YearStatsMenu_RefreshYearDetails(void *);
extern void *Season_GetUserTeam(void);
extern void *Season_GetUserLeague(void);
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
extern void YearStatsMenu_RefreshYearCursor(void *);
extern void YearStatsMenu_SetStep(void *, s32);
#pragma cplusplus on
#pragma opt_common_subs off
/* Sets up the year-by-year statistics screen. */
extern "C" void YearStatsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    *(void **)((u8 *)arg0 + 0x2DD0) = Season_GetUserTeam();
    *(void **)((u8 *)arg0 + 0x2DD4) = Season_GetUserLeague();
    Screen_AddTitle(arg0, 0x6A7, title565F8C);
    ListCursor_SetOrientation((u8 *)arg0 + 0x2D64, 0);
    fn_1_8216C((u8 *)arg0 + 0x2D64, 1);
    ListCursor_SetColumns((u8 *)arg0 + 0x2D64, 5);
    ListCursor_SetCount((u8 *)arg0 + 0x2D64, 10);
    ListCursor_SetIndex((u8 *)arg0 + 0x2D64, 0);
    YearStatsMenu_BuildYearPicker((Screen_565F8C *)arg0);
    YearStatsMenu_RefreshYearCursor(arg0);
    YearStatsMenu_SetStep(arg0, 0);
}
#pragma opt_common_subs reset
#pragma cplusplus on
/* Updates the year-by-year statistics screen as it runs. */
extern "C" void YearStatsMenu_Update(Ptmf56E6D4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

/* Hides the year statistics and its cursor. */
extern "C" void YearStatsMenu_UpdateHide(void *arg0) {
    Screen_UpdateHide(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2E90))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus on
/* Refreshes the detail view for the new year while the screen is hidden. */
extern "C" void YearStatsMenu_ShowHiddenYearPage(void *arg0) {
    fn_1_230DD0(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2E90))->vf10(0);
    YearStatsMenu_RefreshYearDetails(arg0);
}

/* Brings the year statistics back after changing views. */
extern "C" void YearStatsMenu_UpdateReturn(void *arg0) {
    Screen_UpdateReturn(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2E90))->vf10(0);
}

#pragma cplusplus reset

void YearStatsMenu_InstallStepMethod(void *, Unk55CDA8 *);
extern Unk5609EC lbl_1_rodata_39D18;
/* Selects the active step for the year statistics screen. */
void YearStatsMenu_SetStep(void *arg0, s32 arg1) {
    Unk5609EC tbl;
    Unk55CDA8 sel;
    M2C_FIELD(arg0, s32 *, 0x2D60) = arg1;
    tbl = lbl_1_rodata_39D18;
    sel = tbl.e[arg1];
    YearStatsMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the behavior for the active step of the year statistics screen. */
void YearStatsMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 *__restrict arg1) {
    Unk55CDA8 *dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B98);
    dst->unk0 = arg1->unk0;
    dst->unk4 = arg1->unk4;
    dst->unk8 = arg1->unk8;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
/* Moves around the year grid and opens the highlighted year. */
extern "C" void YearStatsMenu_HandleYearCursor(void *arg0) {
    (*(Unk56093C **)((u8 *)arg0 + 0x2E90))->vf10(1);
    if (Input_IsUpPressed(0) != 0) {
        if (ListCursor_MoveUp((u8 *)arg0 + 0x2D64) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            YearStatsMenu_RefreshYearCursor(arg0);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (ListCursor_MoveDown((u8 *)arg0 + 0x2D64) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            YearStatsMenu_RefreshYearCursor(arg0);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft((u8 *)arg0 + 0x2D64) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            YearStatsMenu_RefreshYearCursor(arg0);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight((u8 *)arg0 + 0x2D64) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            YearStatsMenu_RefreshYearCursor(arg0);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        *(s32 *)((u8 *)arg0 + 0x2DD8) = 0;
        Screen_SetState(arg0, 0xC);
        YearStatsMenu_SetStep(arg0, 2);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    }
}

extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void Screen_SetState(void *, s32);
extern "C" void YearStatsMenu_SetStep(void *, s32);
/* Switches batting and pitching views or goes back to year selection. */
extern "C" void YearStatsMenu_HandleYearDetails(void *arg0) {
    if (Input_IsPreviousTabPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        *(s32 *)((u8 *)arg0 + 0x2DD8) = !*(s32 *)((u8 *)arg0 + 0x2DD8);
        *(s32 *)((u8 *)arg0 + 0x2DDC) = 0;
        *(s32 *)((u8 *)arg0 + 0x2DE0) = 1;
        *(u8 *)((u8 *)arg0 + 0x2DE4) = 0;
        YearStatsMenu_SetStep(arg0, 1);
    } else if (Input_IsNextTabPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        *(s32 *)((u8 *)arg0 + 0x2DD8) = !*(s32 *)((u8 *)arg0 + 0x2DD8);
        *(s32 *)((u8 *)arg0 + 0x2DDC) = 0;
        *(s32 *)((u8 *)arg0 + 0x2DE0) = -1;
        *(u8 *)((u8 *)arg0 + 0x2DE4) = 0;
        YearStatsMenu_SetStep(arg0, 1);
    } else if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Screen_SetState(arg0, 0xC);
        YearStatsMenu_SetStep(arg0, 0);
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        Screen_SetState(arg0, 0xC);
        YearStatsMenu_SetStep(arg0, 0);
    }
}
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
extern "C" void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_39D08[2] = { 1703, 0 };
const f32 lbl_1_rodata_39D10[1] = { 0.0f };
const f32 lbl_1_rodata_39D14[1] = { 1.0f };
extern "C" void YearStatsMenu_UpdateYearPageSlide(u8 *);
extern "C" void YearStatsMenu_HandleYearDetails(void *);
__declspec(section ".rodata") Unk5609EC lbl_1_rodata_39D18 = { {
    { 0, -1, (s32)YearStatsMenu_HandleYearCursor },
    { 0, -1, (s32)YearStatsMenu_UpdateYearPageSlide },
    { 0, -1, (s32)YearStatsMenu_HandleYearDetails }
} };



/* Slides from the current statistics view to the other view. */
extern "C" void YearStatsMenu_UpdateYearPageSlide(u8 *arg0) {
    extern void Math_CopyPoint(void *, const void *);
    extern void YearStatsMenu_RefreshYearDetails(void *);
    extern void YearStatsMenu_SetStep(void *, s32);
    f32 pos[4] __attribute__((aligned(16)));

    *(s32 *)(arg0 + 0x2DDC) += 0x40;
    Math_CopyPoint(pos, arg0 + 0x2CF0);
    if (*(s32 *)(arg0 + 0x2DDC) < 0x280) {
        pos[0] += (f32)(*(s32 *)(arg0 + 0x2DE0) * *(s32 *)(arg0 + 0x2DDC));
    } else if (*(s32 *)(arg0 + 0x2DDC) >= 0x280 && *(s32 *)(arg0 + 0x2DDC) < 0x500) {
        pos[0] += (f32)(*(s32 *)(arg0 + 0x2DE0) * (*(s32 *)(arg0 + 0x2DDC) - 0x500));
        if (arg0[0x2DE4] == 0) {
            arg0[0x2DE4] = 1;
            YearStatsMenu_RefreshYearDetails(arg0);
        }
    } else if (*(s32 *)(arg0 + 0x2DDC) >= 0x500) {
        YearStatsMenu_SetStep(arg0, 2);
    }
    Pane_SetPos(*(void **)(arg0 + 0x2E9C), pos);
    Pane_SetPos(*(void **)(arg0 + 0x2EA0), pos);
}

#pragma dont_inline reset
#pragma cplusplus reset

/* Places the selection frame on the highlighted year. */
void YearStatsMenu_RefreshYearCursor(void *p0) {
    u8 *arg0 = (u8 *)p0;
    int i = ListCursor_GetIndex(arg0 + 0x2D64);
    *(int *)(arg0 + 0x2BA4) = i;
    Pane_SetPos(*(void **)(arg0 + 0x2E90), arg0 + 0x2DF0 + i * 16);
}
#pragma cplusplus on
#pragma dont_inline on
struct O566E38 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
/* Shows the batting or pitching figures for the selected year. */
void YearStatsMenu_RefreshYearDetails(void * self_) {
    u8 * self = (u8 *)self_;
    switch (*(s32 *)(self + 0x2d60)) {
    case 0:
        (*(O566E38 **)(self + 0x2eb0))->v10(1);
        (*(O566E38 **)(self + 0x2e98))->v10(1);
        (*(O566E38 **)(self + 0x2e9c))->v10(0);
        (*(O566E38 **)(self + 0x2ea0))->v10(0);
        break;
    case 1:
    case 2:
        (*(O566E38 **)(self + 0x2eb0))->v10(0);
        (*(O566E38 **)(self + 0x2e98))->v10(0);
        if (*(s32 *)(self + 0x2dd8) == 1) {
            (*(O566E38 **)(self + 0x2e9c))->v10(1);
            (*(O566E38 **)(self + 0x2ea0))->v10(0);
            Picture_Load(*(void **)(self + 0x3044), 0x6a7, hitTitle565F8C[*(s32 *)(self + 0x2ba4)]);
            YearStatsMenu_FillBatting((Screen_565F8C *)self);
        } else {
            (*(O566E38 **)(self + 0x2e9c))->v10(0);
            (*(O566E38 **)(self + 0x2ea0))->v10(1);
            Picture_Load(*(void **)(self + 0x3048), 0x6a7, pitchTitle565F8C[*(s32 *)(self + 0x2ba4)]);
            YearStatsMenu_FillPitching((Screen_565F8C *)self);
        }
        break;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
/* the yearly results page of one player: ten years, batting and pitching tables of the regular season and the series */
struct Part_565F8C {
    virtual ~Part_565F8C();
    virtual void vf0C();
    virtual void show(s32 on);
};
struct Point_565F8C {
    f32 x, y, z, w;
    Point_565F8C() { Math_ClearVec4(this); }
    Point_565F8C(const Point_565F8C &other) { Math_CopyPoint(this, &other); }
    Point_565F8C &operator=(const Point_565F8C &other) { Math_CopyVec4_F118(this, &other); return *this; }
};
typedef Point_565F8C Place_565F8C __attribute__((aligned(16)));
struct Rect_565F8C { s32 left, top, right, bottom; };
struct Screen_565F8C {
    void *vtable;
    u8 pad0004[0x2BA0];
    s32 year;                        /* 0x2BA4 */
    s32 fullYear;                    /* 0x2BA8 */
    f32 pitchSpeed[8];               /* 0x2BAC: miles per hour */
    f32 pitching[3][8];              /* 0x2BCC */
    f32 trajectory[8];               /* 0x2C2C */
    f32 batting[5][8];               /* 0x2C4C */
    u8 pad2CEC[4];
    Place_565F8C pagePlace;          /* 0x2CF0 */
    Place_565F8C seriesPlaces[2];    /* 0x2D00 */
    Place_565F8C teamPlaces[2][2];   /* 0x2D20 */
    s32 state;                       /* 0x2D60 */
    u8 list[0x6C];                   /* 0x2D64 */
    void *player;                    /* 0x2DD0 */
    void *record;                    /* 0x2DD4 */
    s32 batter;                      /* 0x2DD8 */
    s32 step;                        /* 0x2DDC */
    s32 side;                        /* 0x2DE0 */
    u8 changed;                      /* 0x2DE4 */
    u8 pad2DE5[0xB];
    Place_565F8C cursorPlaces[10];   /* 0x2DF0 */
    Part_565F8C *cursor;             /* 0x2E90 */
    Part_565F8C *unk2E94;            /* 0x2E94 */
    Part_565F8C *frame;              /* 0x2E98 */
    Part_565F8C *hitPage;            /* 0x2E9C */
    Part_565F8C *pitchPage;          /* 0x2EA0 */
    Part_565F8C *hitTabs;            /* 0x2EA4 */
    Part_565F8C *pitchTabs;          /* 0x2EA8 */
    Part_565F8C *face;               /* 0x2EAC */
    Part_565F8C *help;               /* 0x2EB0 */
    Part_565F8C *hitCells[8][6];     /* 0x2EB4 */
    Part_565F8C *pitchCells[8][4];   /* 0x2F74 */
    Part_565F8C *icons[10];          /* 0x2FF4 */
    Part_565F8C *numbers[10];        /* 0x301C */
    Part_565F8C *hitTitle;           /* 0x3044 */
    Part_565F8C *pitchTitle;         /* 0x3048 */
    Part_565F8C *hitLabel;           /* 0x304C */
    Part_565F8C *hitTeam;            /* 0x3050 */
    Part_565F8C *hitOther;           /* 0x3054 */
    Part_565F8C *pitchLabel;         /* 0x3058 */
    Part_565F8C *pitchTeam;          /* 0x305C */
    Part_565F8C *pitchOther;         /* 0x3060 */
    Part_565F8C *hitBack;            /* 0x3064 */
    Part_565F8C *pitchBack;          /* 0x3068 */
    Part_565F8C *hitSeries;          /* 0x306C */
    Part_565F8C *pitchSeries;        /* 0x3070 */
};
extern "C" {
void *Season_GetCalendar(void);
s32 Season_GetYear(void *);
s32 Season_GetMonth(void *);
s32 TeamHistory_GetLeaguePlace(s32, s32);
s32 TeamHistory_GetDivisionPlace(s32, s32);
s32 Postseason_GetTeamResult(s32, void *);
}
#pragma use_lmw_stmw on
/* shows the two teams of the chosen year (and the name of the series); false: that year has none */
extern "C" s32 YearStatsMenu_ShowTeams(Screen_565F8C *self) {
    s32 now;
    s32 hit;
    s32 other;
    s32 last;
    u8 month;
    s32 kind;
    now = Season_GetYear(Season_GetCalendar()) & 0xFFFF;
    month = Season_GetMonth(Season_GetCalendar());
    self->fullYear = self->year + 2008;
    if (self->fullYear == now && month > 3) {
        hit = YearStatsMenu_GetLeaguePlace((s32)self, (s32)self->player);
        other = YearStatsMenu_GetDivisionPlace((s32)self, (s32)self->player);
    } else if (self->fullYear < now) {
        hit = TeamHistory_GetLeaguePlace(self->year, 7);
        other = TeamHistory_GetDivisionPlace(self->year, 7);
    } else {
        self->hitLabel->show(0);
        self->pitchLabel->show(0);
        self->hitTeam->show(0);
        self->pitchTeam->show(0);
        self->hitOther->show(0);
        self->pitchOther->show(0);
        self->hitBack->show(0);
        self->pitchBack->show(0);
        self->hitSeries->show(0);
        self->pitchSeries->show(0);
        return 0;
    }
    if (hit > 21) hit = 21;
    Picture_Load(self->hitTeam, 0x6A7, hitTeams565F8C[(u32)(hit - 1)]);
    Picture_Load(self->pitchTeam, 0x6A7, pitchTeams565F8C[(u32)(hit - 1)]);
    Picture_Load(self->hitOther, 0x6A7, hitTeams565F8C[(u32)(other - 1)]);
    Picture_Load(self->pitchOther, 0x6A7, pitchTeams565F8C[(u32)(other - 1)]);
    self->hitLabel->show(1);
    self->pitchLabel->show(1);
    self->hitTeam->show(1);
    self->pitchTeam->show(1);
    self->hitOther->show(1);
    self->pitchOther->show(1);
    last = 0;
    kind = 1;
    switch (Postseason_GetTeamResult(self->year, self->player)) {
    case 0: last = 1; kind = 1; break;
    case 1: last = 1; kind = 2; break;
    case 2: last = 1; kind = 3; break;
    case 3: last = 1; kind = 4; break;
    case 4: last = 0; break;
    }
    Pane_SetPos(self->hitLabel, &self->seriesPlaces[last]);
    Pane_SetPos(self->pitchLabel, &self->seriesPlaces[last]);
    Pane_SetPos(self->hitTeam, &self->teamPlaces[last][0]);
    Pane_SetPos(self->pitchTeam, &self->teamPlaces[last][0]);
    Pane_SetPos(self->hitOther, &self->teamPlaces[last][1]);
    Pane_SetPos(self->pitchOther, &self->teamPlaces[last][1]);
    if (last == 1) {
        self->hitBack->show(1);
        self->pitchBack->show(1);
        self->hitSeries->show(1);
        self->pitchSeries->show(1);
        Picture_Load(self->hitSeries, 0x6A7, hitSeries565F8C[kind]);
        Picture_Load(self->pitchSeries, 0x6A7, hitSeries565F8C[kind]);
    } else {
        self->hitBack->show(0);
        self->pitchBack->show(0);
        self->hitSeries->show(0);
        self->pitchSeries->show(0);
    }
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset



#pragma function_align 4
/* Looks up the requested club's place in its league standings. */
s32 YearStatsMenu_GetLeaguePlace(s32 arg0, s32 arg1) {
    s32 *e;
    s32 n;
    u8 i;
    s32 a, b;
    Team_GetLeagueAndDivision(arg1, &a, &b);
    e = (s32 *)Standings_GetLeagueRow(Season_GetYearIndex(), a);
    n = Season_CountLeagueTeams(a);
    for (i = 0; i < n; i++) {
        if (arg1 == (*(s32 *)((u8 *)e + (i << 2)) >> 24)) {
            return *((u8 *)e + (i << 2) + 1);
        }
    }
    return 0;
}
#pragma function_align 4
/* Looks up the requested club's place in its division standings. */
s32 YearStatsMenu_GetDivisionPlace(s32 arg0, s32 arg1) {
    s32 *e;
    s32 n;
    u8 i;
    s32 a, b;
    Team_GetLeagueAndDivision(arg1, &a, &b);
    e = (s32 *)Standings_GetDivisionRow(Season_GetYearIndex(), a, b);
    n = Season_CountDivisionTeams(a, b);
    for (i = 0; i < n; i++) {
        if (arg1 == (*(s32 *)((u8 *)e + (i << 2)) >> 24)) {
            return *((u8 *)e + (i << 2) + 1);
        }
    }
    return 0;
}
#pragma function_align reset
#pragma cplusplus on
extern "C" {
s32 TeamHistory_GetPitchSpeed(s32, u8);
f32 TeamHistory_GetControl(s32, u8);
f32 TeamHistory_GetStamina(s32, u8);
f32 TeamHistory_GetPitchLevel(s32, u8);
void NumberText_SetFloat(void *, f32, s32, s32, s32);
}
/* fills the pitching table of the chosen year */
extern "C" void YearStatsMenu_FillPitching(Screen_565F8C *self) {
    u16 year = self->year;
    u32 months = 8;
    if (!YearStatsMenu_ShowTeams(self)) {
        months = 0;
    } else if (self->fullYear == Season_GetYear(Season_GetCalendar())) {
        months = (u8)(Season_GetMonth(Season_GetCalendar()) - 3);
    }
    for (u8 i = 0; i < 8; i++) {
        if (i < months) {
            self->pitchSpeed[i] = 0.1f * YearStatsMenu_ConvertKmToMiles(TeamHistory_GetPitchSpeed(year, i));
            NumberText_SetFloat(self->pitchCells[i][0], self->pitchSpeed[i], 1, 1, 0);
            self->pitchCells[i][0]->show(1);
            self->pitching[0][i] = TeamHistory_GetControl(year, i);
            NumberText_SetFloat(self->pitchCells[i][1], self->pitching[0][i], 1, 1, 0);
            self->pitchCells[i][1]->show(1);
            self->pitching[1][i] = TeamHistory_GetStamina(year, i);
            NumberText_SetFloat(self->pitchCells[i][2], self->pitching[1][i], 1, 1, 0);
            self->pitchCells[i][2]->show(1);
            self->pitching[2][i] = TeamHistory_GetPitchLevel(year, i);
            NumberText_SetFloat(self->pitchCells[i][3], self->pitching[2][i], 1, 1, 0);
            self->pitchCells[i][3]->show(1);
        } else {
            self->pitchCells[i][0]->show(0);
            self->pitchCells[i][1]->show(0);
            self->pitchCells[i][2]->show(0);
            self->pitchCells[i][3]->show(0);
        }
    }
}
#pragma cplusplus reset

extern const f32 lbl_8031BB00; /* 1.6093: kilometres in a mile */
/* Turns kilometres into miles, rounded. */
s32 YearStatsMenu_ConvertKmToMiles(s32 arg0) {
    return (s32)(0.5f + (f32)arg0 / lbl_8031BB00);
}
#pragma cplusplus on
extern "C" {
f32 TeamHistory_GetTrajectory(s32, u8);
f32 TeamHistory_GetContact(s32, u8);
f32 TeamHistory_GetPower(s32, u8);
f32 TeamHistory_GetRunSpeed(s32, u8);
f32 TeamHistory_GetArmStrength(s32, u8);
f32 TeamHistory_GetFielding(s32, u8);
}
/* fills the batting table of the chosen year */
extern "C" void YearStatsMenu_FillBatting(Screen_565F8C *self) {
    u16 year = self->year;
    u32 months = 8;
    if (!YearStatsMenu_ShowTeams(self)) {
        months = 0;
    } else if (self->fullYear == Season_GetYear(Season_GetCalendar())) {
        months = (u8)(Season_GetMonth(Season_GetCalendar()) - 3);
    }
    for (u8 i = 0; i < 8; i++) {
        if (i < months) {
            self->trajectory[i] = lbl_1_rodata_39D14[0] + TeamHistory_GetTrajectory(year, i);
            NumberText_SetFloat(self->hitCells[i][0], self->trajectory[i], 1, 1, 0);
            self->hitCells[i][0]->show(1);
            self->batting[0][i] = TeamHistory_GetContact(year, i);
            NumberText_SetFloat(self->hitCells[i][1], self->batting[0][i], 1, 1, 0);
            self->hitCells[i][1]->show(1);
            self->batting[1][i] = TeamHistory_GetPower(year, i);
            NumberText_SetFloat(self->hitCells[i][2], self->batting[1][i], 1, 1, 0);
            self->hitCells[i][2]->show(1);
            self->batting[2][i] = TeamHistory_GetRunSpeed(year, i);
            NumberText_SetFloat(self->hitCells[i][3], self->batting[2][i], 1, 1, 0);
            self->hitCells[i][3]->show(1);
            self->batting[3][i] = TeamHistory_GetArmStrength(year, i);
            NumberText_SetFloat(self->hitCells[i][4], self->batting[3][i], 1, 1, 0);
            self->hitCells[i][4]->show(1);
            self->batting[4][i] = TeamHistory_GetFielding(year, i);
            NumberText_SetFloat(self->hitCells[i][5], self->batting[4][i], 1, 1, 0);
            self->hitCells[i][5]->show(1);
        } else {
            self->hitCells[i][0]->show(0);
            self->hitCells[i][1]->show(0);
            self->hitCells[i][2]->show(0);
            self->hitCells[i][3]->show(0);
            self->hitCells[i][4]->show(0);
            self->hitCells[i][5]->show(0);
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
Place_565F8C SeasonLayout_GetPicturePosition(s32, s32);
Rect_565F8C SeasonLayout_GetPictureSpanByPair(s32, s32 *);
Place_565F8C SeasonLayout_GetColumnFirstCellPosition(s32, s32 *, s32, s32);
void *Window_New(void *);
void Window_AddPanelByPair(void *, s32, s32 *, s32, s32);
void Window_AddText(void *, s32, s32, s32, s32);
void *Picture_AddFromFile(void *, s32, s32, s32);
void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSizeVector(void *, Rect_565F8C);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void Pane_SetRoot(void *, s32);
void Picture_SetAutoPos(void *, s32);
void *SeasonHelpArrows_New(void *);
void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
void *SeasonTeamCell_New(void *, s32, s32);
void SeasonTeamCell_PlaceAt(void *, void *);
void SeasonTeamCell_SetTeam(void *, void *, s32, s32);
void *SeasonMessagePanel_New(void *, void *);
void SeasonMessagePanel_SetCharacter(void *, s32);
void SeasonMessagePanel_SetMessageText(void *, void *);
void *Text_GetSeasonText(s32, s32);
}
#pragma fp_contract off
/* builds the page */
extern "C" void YearStatsMenu_BuildYearPicker(Screen_565F8C *self) {
    self->frame = (Part_565F8C *)Window_New(Screen_GetLayer(self, 11));
    Pane_SetRoot(self->frame, 0);
    Window_AddPanelByPair(self->frame, 0x6A7, frames565F8C[0][0], 0, 0);
    Window_AddPanelByPair(self->frame, 0x6A7, frames565F8C[0][1], 1, 0);
    Pane_SetPos(self->frame, &SeasonLayout_GetPicturePosition(0x6A7, framePlace565F8C));
    Place_565F8C place;
    for (s32 i = 0; i < 10; i++) {
        place = SeasonLayout_GetColumnFirstCellPosition(0x6A7, iconPlaces565F8C, i, 5);
        self->icons[i] = (Part_565F8C *)Picture_AddFromFileAt(self->frame, 0x6A7, iconText565F8C, place.x, place.y);
        Pane_SetRoot(self->icons[i], 0);
        place = SeasonLayout_GetColumnFirstCellPosition(0x6A7, noPlaces565F8C, i, 5);
        self->numbers[i] = (Part_565F8C *)Picture_AddFromFileAt(self->frame, 0x6A7, noText565F8C[i], place.x, place.y);
        Pane_SetRoot(self->numbers[i], 0);
        self->cursorPlaces[i] = SeasonLayout_GetColumnFirstCellPosition(0x6A7, cursorPlaces565F8C, i, 5);
    }
    self->cursor = (Part_565F8C *)CursorFrame_New(self->frame, 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_SetSizeVector(self->cursor, SeasonLayout_GetPictureSpanByPair(0x6A7, cursorFrame565F8C));
    CursorFrame_SetKind(self->cursor, 0);
    for (s32 i = 0; i < 2; i++) {
        self->seriesPlaces[i] = SeasonLayout_GetPicturePosition(0x6A7, seriesPlaces565F8C[i]);
        self->teamPlaces[i][0] = SeasonLayout_GetPicturePosition(0x6A7, hitTeamPlaces565F8C[i]);
        self->teamPlaces[i][1] = SeasonLayout_GetPicturePosition(0x6A7, pitchTeamPlaces565F8C[i]);
    }
    self->pagePlace = SeasonLayout_GetPicturePosition(0x6A7, pagePlace565F8C);
    self->hitPage = (Part_565F8C *)Window_New(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->hitPage, 0);
    Window_AddPanelByPair(self->hitPage, 0x6A7, frames565F8C[1][0], 0, 3);
    Window_AddPanelByPair(self->hitPage, 0x6A7, frames565F8C[1][1], 1, 0);
    for (s32 i = 0; hitHead565F8C[i] != 0; i++) {
        Window_AddText(self->hitPage, 0x6A7, hitHead565F8C[i], 0, 0);
    }
    Pane_SetPos(self->hitPage, &self->pagePlace);
    self->hitPage->show(0);
    self->hitTitle = (Part_565F8C *)Picture_AddFromFile(self->hitPage, 0x6A7, hitTitle565F8C[0], 0x40052F60);
    Picture_SetAutoPos(self->hitTitle, 0);
    self->hitLabel = (Part_565F8C *)Picture_AddFromFile(self->hitPage, 0x6A7, hitLabel565F8C, 0);
    self->hitTeam = (Part_565F8C *)Picture_AddFromFile(self->hitPage, 0x6A7, hitTeams565F8C[0], 0);
    self->hitOther = (Part_565F8C *)Picture_AddFromFile(self->hitPage, 0x6A7, hitTeams565F8C[0], 0);
    self->hitBack = (Part_565F8C *)Picture_AddFromFile(self->hitPage, 0x6A7, hitSeries565F8C[0], seriesBack565F8C[0]);
    self->hitBack->show(0);
    self->hitSeries = (Part_565F8C *)Picture_AddFromFile(self->hitPage, 0x6A7, hitSeries565F8C[1], seriesBack565F8C[1]);
    Picture_SetAutoPos(self->hitSeries, 0);
    self->hitSeries->show(0);
    for (s32 i = 0; i < 8; i++) {
        Place_565F8C last = SeasonLayout_GetPicturePosition(0x6A7, hitCells565F8C[6]);
        for (s32 j = 0; j < 6; j++) {
            Place_565F8C cell = SeasonLayout_GetPicturePosition(0x6A7, hitCells565F8C[j]);
            cell.y += i * (last.y - cell.y);
            self->hitCells[i][j] = (Part_565F8C *)NumberText_Create(self->hitPage, 2, 0x10);
            Pane_SetRoot(self->hitCells[i][j], 0);
            Pane_SetPos(self->hitCells[i][j], &cell);
            NumberText_SetAlign(self->hitCells[i][j], 1);
            NumberText_SetFloat(self->hitCells[i][j], lbl_1_rodata_39D10[0], 1, 1, 0);
        }
    }
    self->hitTabs = (Part_565F8C *)SeasonHelpArrows_New(self->hitPage);
    Pane_SetRoot(self->hitTabs, 0);
    PageArrows_MoveIconsToLayout(self->hitTabs, 0x6A7, hitArrows565F8C);
    SeasonHelpArrows_SetButtonPositions(self->hitTabs, 0x6A7, hitTexts565F8C);
    self->pitchPage = (Part_565F8C *)Window_New(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->pitchPage, 0);
    Window_AddPanelByPair(self->pitchPage, 0x6A7, frames565F8C[2][0], 0, 2);
    Window_AddPanelByPair(self->pitchPage, 0x6A7, frames565F8C[2][1], 1, 0);
    for (s32 i = 0; pitchHead565F8C[i] != 0; i++) {
        Window_AddText(self->pitchPage, 0x6A7, pitchHead565F8C[i], 0, 0);
    }
    Pane_SetPos(self->pitchPage, &self->pagePlace);
    self->pitchPage->show(0);
    self->pitchTitle = (Part_565F8C *)Picture_AddFromFile(self->pitchPage, 0x6A7, pitchTitle565F8C[0], 0x40010AA0);
    Picture_SetAutoPos(self->pitchTitle, 0);
    self->pitchLabel = (Part_565F8C *)Picture_AddFromFile(self->pitchPage, 0x6A7, pitchLabel565F8C, 0);
    self->pitchTeam = (Part_565F8C *)Picture_AddFromFile(self->pitchPage, 0x6A7, pitchTeams565F8C[0], 0);
    self->pitchOther = (Part_565F8C *)Picture_AddFromFile(self->pitchPage, 0x6A7, pitchTeams565F8C[0], 0);
    self->pitchBack = (Part_565F8C *)Picture_AddFromFile(self->pitchPage, 0x6A7, pitchSeries565F8C[0], seriesBack565F8C[0]);
    self->pitchSeries = (Part_565F8C *)Picture_AddFromFile(self->pitchPage, 0x6A7, pitchSeries565F8C[1], seriesBack565F8C[1]);
    Picture_SetAutoPos(self->pitchSeries, 0);
    for (s32 i = 0; i < 8; i++) {
        Place_565F8C last = SeasonLayout_GetPicturePosition(0x6A7, pitchCells565F8C[4]);
        for (s32 j = 0; j < 4; j++) {
            Place_565F8C cell = SeasonLayout_GetPicturePosition(0x6A7, pitchCells565F8C[j]);
            cell.y += i * (last.y - cell.y);
            self->pitchCells[i][j] = (Part_565F8C *)NumberText_Create(self->pitchPage, 2, 0x10);
            Pane_SetRoot(self->pitchCells[i][j], 0);
            Pane_SetPos(self->pitchCells[i][j], &cell);
            NumberText_SetAlign(self->pitchCells[i][j], 1);
            NumberText_SetFloat(self->pitchCells[i][j], lbl_1_rodata_39D10[0], 1, 1, 0);
        }
    }
    self->pitchTabs = (Part_565F8C *)SeasonHelpArrows_New(self->pitchPage);
    Pane_SetRoot(self->pitchTabs, 0);
    PageArrows_MoveIconsToLayout(self->pitchTabs, 0x6A7, pitchArrows565F8C);
    SeasonHelpArrows_SetButtonPositions(self->pitchTabs, 0x6A7, pitchTexts565F8C);
    self->face = (Part_565F8C *)SeasonTeamCell_New(Screen_GetLayer(self, 12), 2, 1);
    Pane_SetRoot(self->face, 0);
    SeasonTeamCell_PlaceAt(self->face, &SeasonLayout_GetPicturePosition(0x6A7, facePlace565F8C));
    SeasonTeamCell_SetTeam(self->face, self->player, 2, 0);
    self->help = (Part_565F8C *)SeasonMessagePanel_New(self, Screen_GetLayer(self, 12));
    Pane_SetRoot(self->help, 0);
    Pane_SetPos(self->help, &SeasonLayout_GetPicturePosition(0x6A7, helpPlace565F8C));
    SeasonMessagePanel_SetCharacter(self->help, 3);
    SeasonMessagePanel_SetMessageText(self->help, Text_GetSeasonText(0x22, 0));
}
#pragma fp_contract reset
#pragma cplusplus reset



void *lbl_1_data_1492B8[78] = {
    0, 0, (void *)YearStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)YearStatsMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)YearStatsMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)YearStatsMenu_Build, (void *)Screen_UpdateEnter, (void *)YearStatsMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)YearStatsMenu_UpdateHide,
    (void *)YearStatsMenu_ShowHiddenYearPage, (void *)YearStatsMenu_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)YearStatsMenu_StartEnter, (void *)fn_1_14344,
    (void *)YearStatsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)YearStatsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

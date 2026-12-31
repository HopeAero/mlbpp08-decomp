/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern u32 lbl_1_data_14A608[6];
static u32 s_571C28_0 = 0x40035468;
static u32 s_571C28_1[3] = { 0x40035364, 0x400353AC, 0x400353F4 };
static u32 s_571C28_2 = 0x400351A0;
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
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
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
extern Fn565944Tbl lbl_1_rodata_37EE0;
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
extern void *Screen_GetLayer();
extern void *HelpPane_New(void *, void *, int);
extern void NameKeyboard_SetText(void *, int, void *);
extern u8 lbl_1_data_148F68[];
extern void YearStatsMenu_RefreshYearDetails(void *);
extern void *Season_GetUserTeam(void);
extern void *Season_GetUserLeague(void);
extern u32 title565F8C;
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
extern void YearStatsMenu_BuildYearPicker(void *);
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
void SeasonLayout_GetPicturePosition(void *, void *, s32);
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
extern void Math_CopyPoint(void *, void *);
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
static s32 s_560EE4_first[2] = { 0x4000026C, 0 };
static s32 s_560EE4_a[2] = { 0x400A19FC, 0x400001FC };
static s32 s_560EE4_b[2] = { 0x400A2014, 0x40020CA4 };
static s32 s_560EE4_c[2][20] = {
    { 0x400A2080, 0x400A20C8, 0x400A2110, 0x400A2158, 0x400A21A0, 0x400A21E8, 0x400A2230, 0x400A2278,
      0x400A22C0, 0x400A2308, 0x400A2350, 0x400A2398, 0x400A23E0, 0x400A2428, 0x400A2470, 0x400A24B8 },
    { 0x40020D10, 0x40020D58, 0x40020DA0, 0x40020DE8, 0x40020E30, 0x40020E78, 0x40020EC0, 0x40020F08,
      0x40020F50, 0x40020F98, 0x40020FE0, 0x40021028, 0x40021070, 0x400210B8, 0x40021100, 0x400211D8 },
};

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

extern u8 lbl_1_data_148E70[248];
extern void NameKeyboard_Create(void*);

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

#pragma cplusplus reset

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
void *SeasonPlayerVoiceMenu_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern u8 lbl_1_rodata_37EC0[24];
void fn_1_230268(void *);
void SeasonPlayerVoiceMenu_RequestFiles(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern Unk55CDA8 lbl_1_rodata_37ED0[1];
void SeasonPlayerVoiceMenu_SetStep(void *, s32);
void SeasonPlayerVoiceMenu_InstallStepMethod(void *, Unk55CDA8);

extern u8 VoiceMenu_IsOpen(void *);
extern void *VoiceMenu_GetVoice(void *);
extern u8 VoiceMenu_WasCancelled(void *);
extern void SeasonPlayerEdit_SetVoice(void *, u16, void *);
#pragma cplusplus on

#pragma cplusplus reset

int SeasonSceneConfig_ContainsScene(s32 *arg0, s32 arg1);

#pragma dont_inline on
static const u32 a565944[62][7] = {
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

#pragma dont_inline reset

s32 fn_80020318(void);
s32 SeasonSceneConfig_IsConfiguredScene(void *);
void *SeasonSceneConfig_Lookup(void *);
void SeasonSceneAudio_PlaySceneMusic(void *);
s32 SeasonSceneRecord_GetScreenFlags();
s32 SeasonSceneRecord_GetTransitionCode();

void *Engine_GetSound(void);
void Sound_FadeOutMusic(void *, s32);

extern s32 Season_GetPlayStyle(void);
extern void *Season_GetToday(void);
extern s32 Schedule_HasTeamGame(void *, void *);
extern void *Season_GetCalendar(void);
extern s32 Season_IsRuleDay(void *, s32, void *);

void *YearStatsMenu_Create(void *arg0);

extern u8 lbl_1_data_1492B8[];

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

#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_rodata_39D08[16];

extern void YearStatsMenu_RefreshYearDetails(void *);
extern void *Season_GetUserTeam(void);
extern void *Season_GetUserLeague(void);
extern u32 title565F8C;
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
extern void YearStatsMenu_BuildYearPicker(void *);
extern void YearStatsMenu_RefreshYearCursor(void *);
extern void YearStatsMenu_SetStep(void *, s32);
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void YearStatsMenu_InstallStepMethod(void *, Unk55CDA8 *);
extern Unk5609EC lbl_1_rodata_39D18;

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

extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void Screen_SetState(void *, s32);
extern "C" void YearStatsMenu_SetStep(void *, s32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 YearStatsMenu_FillPitching(...);
extern "C" s32 YearStatsMenu_FillBatting(...);
#pragma dont_inline on
struct O566E38 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" s32 hitTitle565F8C[];
extern "C" s32 pitchTitle565F8C[];

#pragma dont_inline reset
#pragma cplusplus reset


#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_1_E4D1C(void *);
struct Obj5685D0 { virtual ~Obj5685D0(); };
typedef Obj5685D0 *P5685D0;
struct Self5685D0 {
    u8 p0[0x74b4];
    P5685D0 a;
    P5685D0 b[7];
    P5685D0 c[7];
    P5685D0 d[7][6];
    P5685D0 e[7][6];
    P5685D0 f[7];
    P5685D0 g[7];
    u32 pad;
    P5685D0 h[2];
    P5685D0 i1;
    P5685D0 i2;
    P5685D0 j[6];
    P5685D0 k[6];
    P5685D0 l[7];
    P5685D0 m[7];
    P5685D0 n[7][6];
    P5685D0 o[7][6];
    P5685D0 p[2];
    P5685D0 q[2];
};

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern u8 lbl_1_rodata_39D50[32];

#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 title568384;
typedef struct T568B4C { u8 pad[0x2bc4]; s32 a[2][3]; s32 b[2][3]; } T568B4C;

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void SeasonStandingsMenu_InstallStepMethod(void *, Unk55CDA8 *);
extern Unk5609EC lbl_1_rodata_39D5C;
#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonStandingsMenu_SetStep(void *, s32);

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
class Widget_5690A8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
struct Rec_5690A8 { u8 pad[0xC20]; };
struct Obj_5690A8 {
    u8 unk0[0x2BB4];
    s32 row;
    s32 col;
    u8 unk2BBC[8];
    s32 *list[2][3];
    s32 count[2][3];
    Rec_5690A8 rec[2][3];
    u8 unk74B4[0x765C - 0x74B4];
    void *label[9];
    Widget_5690A8 *cursor;
    u8 unk7684[0x76D8 - 0x7684];
    Widget_5690A8 *line[7];
};
extern "C" {
void TeamFigureList_Fill(void *, s32, void *, s32);
s32 StandingsRow_GetTeam(s32 *);
void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
void *TeamFigureList_GetRow(void *, s32);
void *TeamFigureRow_GetFigure(void *, s32);
void SeasonStandingsMenu_DrawBattingFigures(u8 *arg0, void *arg1, s32 arg2, s32 arg3);
}
extern "C" s32 TeamPicker_HandleInput(...);
#pragma dont_inline on
extern s32 tabPlaces568384[];
struct O568F08 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };

#pragma dont_inline reset

#pragma pop

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
class Widget_569410 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
struct Rec_569410 { u8 pad[0xC20]; };
struct Obj_569410 {
    u8 unk0[0x2BB4];
    s32 row;
    s32 col;
    u8 unk2BBC[8];
    s32 *list[2][3];
    s32 count[2][3];
    Rec_569410 rec[2][3];
    u8 unk74B4[0x7640 - 0x74B4];
    void *label[15];
    Widget_569410 *cursor;
    u8 unk7680[0x76BC - 0x7680];
    Widget_569410 *line[7];
};
extern "C" {
void TeamFigureList_Fill(void *, s32, void *, s32);
s32 StandingsRow_GetTeam(s32 *);
void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
void *TeamFigureList_GetRow(void *, s32);
void *TeamFigureRow_GetFigure(void *, s32);
void SeasonStandingsMenu_DrawPitchingFigures(u8 *arg0, void *arg1, s32 arg2, s32 arg3);
}

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset
extern void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma cplusplus on
extern "C" void SeasonStandingsMenu_FillPitchingRows(void *);
extern "C" void SeasonStandingsMenu_FillBattingRows(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern int ListCursor_GetIndex(void *);
extern void *SeasonTeamStatsMenu_Create(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
struct Obj56AB60 { virtual ~Obj56AB60(); };
typedef Obj56AB60 *P56AB60;
struct Self56AB60 {
    u8 p0[0x2be4];
    P56AB60 a;
    P56AB60 b[22];
    P56AB60 c[20];
    P56AB60 d[15];
    P56AB60 e[6][5];
    P56AB60 f[5];
    P56AB60 g[5];
    P56AB60 h[5];
    P56AB60 i1;
    P56AB60 i2;
    u32 pad;
    P56AB60 j[4];
    P56AB60 k[4];
    P56AB60 l[4];
    P56AB60 m[5];
};

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

extern "C" void SeasonTeamStatsMenu_BuildStatisticsViews(void *);
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" void SeasonTeamStatsMenu_FillTeamRecord(void *);
extern "C" void SeasonTeamStatsMenu_FillPitchingStats(void *);
extern "C" void SeasonTeamStatsMenu_FillFieldingStats(void *);
extern "C" void SeasonTeamStatsMenu_FillMonthlyResults(void *);
extern "C" void SeasonTeamStatsMenu_SetStep(void *, s32);
extern "C" s32 titles56A988[];

extern "C" s32 TeamPicker_HandleInput(...);
extern "C" s32 Pane_GetPos(...);
#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset


#pragma cplusplus on
extern "C" void Math_CopyPoint(void *, void *);

#pragma cplusplus reset
extern "C" s32 TeamRecord_GetWinRate(...);
extern "C" s32 NumberText_SetPercentage(...);
#pragma dont_inline on
extern s32 TeamStats_GetLossesVsAmerican(void *);
extern s32 TeamStats_GetWinsVsAmerican(void *);
extern s32 TeamStats_GetLossesVsNational(void *);
extern s32 TeamStats_GetWinsVsNational(void *);
extern s32 TeamStats_GetLossesVsWest(void *);
extern s32 TeamStats_GetWinsVsWest(void *);
extern s32 TeamStats_GetLossesVsCentral(void *);
extern s32 TeamStats_GetWinsVsCentral(void *);
extern s32 TeamStats_GetLossesVsEast(void *);
extern s32 TeamStats_GetWinsVsEast(void *);
extern s32 TeamRecord_GetLongestLossStreak(void *);
extern s32 TeamRecord_GetLongestWinStreak(void *);
extern s32 TeamRecord_CountLast10Losses(void *);
extern s32 TeamRecord_CountLast10Wins(void *);
extern s32 TeamRecord_GetRoadLosses(void *);
extern s32 TeamRecord_GetRoadWins(void *);
extern s32 TeamRecord_GetHomeLosses(void *);
extern s32 TeamRecord_GetHomeWins(void *);
extern s32 TeamRecord_GetLosses(void *);
extern s32 TeamRecord_GetWins(void *);
extern s32 TeamRecord_GetGamesPlayed(void *);

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 SeasonTeamStatsMenu_FillBestRow(...);
extern "C" s32 TeamRecord_GetWinStreak(...);
extern "C" s32 TeamRecord_IsOnWinStreak(...);
extern "C" s32 TeamRecord_GetLongestLossStreak(...);
extern "C" s32 TeamRecord_GetLongestWinStreak(...);
extern "C" s32 TeamRecord_GetLosses(...);
extern "C" s32 TeamRecord_GetWins(...);
extern "C" s32 League_GetTeamPlace(...);
extern "C" s32 Team_GetDivisionPlace(...);
#pragma dont_inline on
struct O56B760 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };

#pragma dont_inline reset
#pragma cplusplus reset

extern "C" s32 TeamMonth_GetWins(...);
extern "C" int TeamMonth_GetLosses();
extern "C" int TeamMonth_GetWinRate();
extern "C" int TeamMonth_GetRuns();
extern "C" int TeamMonth_GetRunsAllowed();
#define S(o) (*(void **)(self + (o)))
#define L (*(s32 *)(self + 0x2bd4))
#pragma dont_inline on

#undef S
#undef L
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Screen object that owns the widgets freed by SeasonTeamHistoryMenu_Release. */
struct Unk56D3FC {
    u8 pad0[0x2BE4];
    Unk571Del *cursor;
    Unk571Del *summaryValues[10];
    Unk571Del *winRateValues[8];
    Unk571Del *summaryWordmark;
    Unk571Del *winRateWordmark;
    s32 teamPicker;
    Unk571Del *pages[2];
    Unk571Del *tabs[2];
    Unk571Del *tabBacks[2];
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

extern "C" u8 lbl_1_rodata_39E88[];

#pragma cplusplus reset
typedef struct Unk56D7AC {
    Unk55CDA8 e[6];
} Unk56D7AC;
#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on
extern s32 tabPlaces56D284[];

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma dont_inline on
struct O56D9CC { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct S56D9CC { f32 x, y, z, w; } __attribute__((aligned(16)));
struct T56D9CC { char pad[0x2c3c]; O56D9CC *o[2]; };

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus on
extern "C" s32 Season_GetLastSeasonYear(void);
extern "C" s32 TeamHistory_GetLossStreak(...);
extern "C" s32 TeamHistory_GetWinStreak(...);
extern "C" s32 TeamHistory_GetHomeRuns(...);
extern "C" s32 TeamHistory_GetLosses(...);
extern "C" s32 TeamHistory_GetWins(...);
extern "C" s32 TeamHistory_GetWorldSeries(...);
extern "C" s32 TeamHistory_GetPennants(...);
extern "C" s32 TeamHistory_GetDivisionTitles(...);
extern "C" s32 TeamHistory_GetWildCards(...);
#pragma dont_inline on
struct O56DB48 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };

#pragma dont_inline reset
#pragma cplusplus reset



#pragma cplusplus on
extern "C" s32 TeamHistory_GetTotalWildCards(s32);
extern "C" s32 TeamHistory_GetTotalDivisionTitles(s32);
extern "C" s32 TeamHistory_GetTotalPennants(s32);
extern "C" s32 TeamHistory_GetTotalWorldSeries(s32);
extern "C" s32 TeamHistory_GetTotalWins(s32);
extern "C" s32 TeamHistory_GetTotalLosses(s32);
extern "C" s32 TeamHistory_GetWinRate(s32);
extern s32 Season_GetLastSeasonYear(void);
extern void NumberText_SetFloat(void *, s32, s32, s32);

#pragma auto_inline off

#pragma auto_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern char lbl_1_data_149B24[];
extern void *Screen_GetTransitions(void *);
extern void SlideGroup_Reset(void);
extern void *ScrollListBase_GetLayerNode(void *, int);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_StartAll(void *, int, int, int, int);
extern void SlideGroup_Update(void *);
extern int SlideGroup_IsOver(void *);
extern void *SeasonRosterNewsMenu_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 resources56E[32];

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 TabbedScrollList_SetHeaderIndex(...);
extern "C" s32 TabbedScrollList_GetHeaderIndex(...);
extern "C" s32 TeamPicker_HandleInput(...);
#pragma dont_inline on
struct O56E7FC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual s32 v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual s32 v74();
};
struct T56E7FC { char pad[0x2bc4]; O56E7FC *o[3]; };
#define CUR (((T56E7FC *)self)->o[*(s32 *)(self + 0x2ba8)])

#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on

extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, u32, s32);
struct V56EBA4 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(void *); };
struct Vec56EBA4 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void TeamPicker_SetPos(void *, void *);
extern "C" void *SeasonTeamPicker_New(void *, void *, s32);
extern "C" void *TradeReportList_New(void *, void *);
extern "C" void *InjuryReportList_New(void *, void *);
extern "C" void *RosterEventList_New(void *, void *, s32);
extern "C" void ScrollListBase_SetBlockShoulder(void *, s32);
extern s32 teamPos56E;
extern s32 listPos56E;
static const s32 s_56EBA4[3] = { 0x40000294, 0x40000324, 0x400002DC };
struct S56EBA4 { u8 pad[0x2BAC]; void *bac[3]; V56EBA4 *bb8[3]; V56EBA4 *bc4[3]; void *bd0; };

#pragma cplusplus on
extern "C" void SeasonRosterNewsMenu_PlaceTabPicture(u8 *, s32, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, void *, s32, s32);
extern "C" s32 Rect_GetWidth(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern "C" void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern "C" void TabbedScrollList_InitHeader(void *, void *, void *, void *, s32, s32, s32);
extern "C" void SeasonTeamPicker_AddAllTeams(void *);
extern "C" void SeasonRosterNewsMenu_ShowCurrentTab(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void Picture_CalcPartRect(void *, void *, s32);
extern void CursorFrame_SetStill(void *, void *);
extern void *TabbedRowList_GetCursor(void *);
extern void TeamPicker_SetInactive(void *, void *);

#pragma cplusplus on
extern "C" s32 SeasonTeamPicker_MatchesTeam(void *, s32, s32);
extern "C" s32 TeamNews_GetTradeCount(s32);
extern "C" s32 TeamNews_GetLevelMoveCount(s32);
extern "C" s32 TeamNews_GetInjuryCount(s32);
extern "C" s32 TeamNews_GetTrade(s32, s32);
extern "C" s32 TeamNews_GetLevelMove(s32, s32);
extern "C" s32 TeamNews_GetInjury(s32, s32);
extern "C" void TradeReportList_AppendReportEntry(void *, s32, s32);
extern "C" void RosterEventList_AppendEvent(void *, s32, s32);
extern "C" void InjuryReportList_AppendReportEntry(void *, s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SeasonLayout_GetIntegerBounds();
extern void CursorFrame_SetStill(void *, void *);
extern void *TabbedRowList_GetCursor(void *);
extern void TeamPicker_SetInactive(void *, void *);
s32 Rect_GetHeight(void *);
s32 Rect_GetWidth(void *);
void Math_SetPoint(void *, f32, f32);
void SeasonLayout_GetPictureSpan(void *, void *, s32, s32);

void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, void *, s32);
void Math_SetRect(void *, f32, f32, f32, f32);
s32 SeasonLayout_GetMarkerWidth(void *, s32, s32);
s32 SeasonLayout_GetMarkerHeight(void *, s32, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetColor(void *, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPos(void *, void *);

extern void Math_SetIntRect(void *, s32, s32, s32, s32);

void SeasonLayout_GetPictureBounds(void *, void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetColor(void *, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPos(void *, void *);
void *Picture_ResolveData(s32, s32);

extern void *SeasonTeamVoiceMenu_Create(void *);

extern u8 lbl_1_data_149C48[];
void VoiceTeamMenu_Create(void *, s32);
void VoiceTeamMenu_Destroy(void *, s32);
void Player_Create(void *);
void Player_Destroy(void *);
void __construct_array(void *, void *, void *, s32, s32);

s32 Roster_CountPlayers(void *);
void PackedPlayer_SetVoiceKey(void *, void *);
void **SeasonTeamVoiceMenu_GetPlayerVoiceChoices(void *, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
struct Vec56FEEC {
    void *mBegin;
    void *mEnd;
    int empty() const { return mBegin == mEnd; }
    void *begin() const { return mBegin; }
    void *const &rbegin() const { return mBegin; }
    void *const &rend() const { return mEnd; }
};

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
class VObj570080 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(void *); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void *vf24(u32); };
#pragma cplusplus reset
extern s32 Roster_FindPlayer(void *, u32);
extern s32 Contract_GetYearsWithTeam(u32);
extern s32 Contract_GetSalary(void *);
extern void PlayerCard_SetPackedPlayerWithContract(void *, void *, void *, void *, u8, u16);
extern u8 Condition_GetInjuryType(u32 *);
extern void PlayerCard_SetInjury(void *, u8);
extern u8 PackedPlayer_GetMainPosition(void *);
extern void PlayerCard_SetSide(void *, s32);
extern s32 Player_GetConditionData();
extern u8 Condition_GetInjury();
void *VoiceChoiceList_GetAt(void *, s32);

extern u16 Roster_GetPlayerIdAt(void *, s32, s32);
extern void RosterSort_SortIdsByLevel(void *, s32, void *);
extern void *Roster_GetSlot(void *, s32);
extern void Player_UnpackWithRosterEntry(void *, void *, void *);
extern void VoiceTeamMenu_AddPlayer(void *, void *);
#pragma use_lmw_stmw on
typedef struct { u8 b[0xE4]; } Item56FF88;
typedef struct {
    u8 pad0[0xF76C];
    Item56FF88 items[44];
    u16 ids[1];
} Obj56FF88;

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

extern void *lbl_1_data_149D68[];

void *WeeklyAwardsMenu_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 resources570[32];

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void WeeklyAwardRow_ShowWeek(void *, s32);
extern void *TabbedScrollList_Create(void *);
extern void *lbl_1_data_149ED0[];
extern void *Node_AddChild(void *);
extern void TabbedScrollList_Build(void *, void *);
extern void *ScrollList_New(void *, void *, s32);
extern void Task_SetParent(void *, void *, s32);
extern s32 Task_GetParent(void *);
#pragma cplusplus on

#pragma cplusplus reset

void *GridScrollList_Create(void *arg0) {
    TabbedScrollList_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_149ED0);
    *(s32 *)((u8 *)arg0 + 0x954) = 0;
    *(s32 *)((u8 *)arg0 + 0x958) = 0;
    *(u8 *)((u8 *)arg0 + 0x95C) = 1;
    *(u8 *)((u8 *)arg0 + 0x95D) = 0;
    return arg0;
}

#pragma cplusplus on
class Vt570A34 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
    virtual s32 vf3C();
};
class Vt570A80 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C();
    virtual void vf50(s32, s32);
};
class Vt5709D0 {
public:
    virtual ~Vt5709D0();
};

extern "C" void ScrollList_IsSliding(void *);
extern "C" void TabbedScrollList_ShowHeaderCursor(void *);
extern "C" void TabbedScrollList_EnterHeader(void *);
extern "C" void ScrollList_ResetToTop(void *, s32);
extern "C" void fn_1_547984(void *);
#pragma cplusplus reset
extern void TabbedScrollList_Destroy(void *, int);
extern void TabbedScrollList_WaitEnterHeader(void *);
extern void ScrollList_SetCursorStill(void *, s32);
s32 GridScrollList_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TabbedScrollList_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void GridScrollList_Build(void *arg0, void *arg1) {
    *(void **)((u8 *)arg0 + 0x958) = Node_AddChild(arg1);
    TabbedScrollList_Build(arg0, *(void **)((u8 *)arg0 + 0x958));
    *(void **)((u8 *)arg0 + 0x954) = ScrollList_New(arg0, *(void **)((u8 *)arg0 + 0x958), 1);
    Task_SetParent(*(void **)((u8 *)arg0 + 0x954), (void *)Task_GetParent(arg0), -1);
    Task_SetParent(arg0, *(void **)((u8 *)arg0 + 0x954), -1);
}

#pragma cplusplus on
extern "C" void GridScrollList_Update(V5708A8 *arg0) {
    M2C_FIELD(arg0, u8 *, 0x95D) = 0;
    if (ScrollList_IsBusy(M2C_FIELD(arg0, void **, 0x954)) != 0) {
        ScrollList_SetInputEnabled(arg0, 0);
    } else {
        ScrollList_SetInputEnabled(arg0, 1);
    }
    TabbedScrollList_Update(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x95C) != 0) {
        if (arg0->v64() != 0) {
            ScrollList_SetInputEnabled(M2C_FIELD(arg0, void **, 0x954), 0);
        } else {
            ScrollList_SetInputEnabled(M2C_FIELD(arg0, void **, 0x954), 1);
        }
        if (arg0->v3C() == 0 && M2C_FIELD(arg0, u8 *, 0x95D) == 0) {
            if (TabbedScrollList_IsInList(arg0) == 0) {
                M2C_FIELD(arg0, V5708A8Child **, 0x954)->v50(0, 1);
            } else {
                M2C_FIELD(arg0, V5708A8Child **, 0x954)->v50(TabbedScrollList_IsHeaderActive(arg0) == 0, 1);
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void GridScrollList_Release(void *arg0) {
    Vt5709D0 *o = *(Vt5709D0 **)((u8 *)arg0 + 0x958);
    if (o != 0) {
        delete o;
        *(s32 *)((u8 *)arg0 + 0x958) = 0;
    }
    fn_1_547984(arg0);
}

#pragma cplusplus on
extern "C" void GridScrollList_IsSliding(void *arg0) {
    ScrollList_IsSliding(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void GridScrollList_ShowHeaderCursor(void *arg0) {
    if ((*(Vt570A34 **)((u8 *)arg0 + 0x954))->vf3C() == 0) {
        TabbedScrollList_ShowHeaderCursor(arg0);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ScrollList_IsSliding(void *);
extern "C" void TabbedScrollList_ShowHeaderCursor(void *);
extern "C" void TabbedScrollList_EnterHeader(void *);
extern "C" void ScrollList_ResetToTop(void *, s32);
extern "C" void fn_1_547984(void *);
extern "C" void GridScrollList_EnterHeader(void *arg0) {
    TabbedScrollList_EnterHeader(arg0);
    ScrollList_ResetToTop(*(void **)((u8 *)arg0 + 0x954), 1);
    (*(Vt570A80 **)((u8 *)arg0 + 0x954))->vf50(0, 1);
    *(u8 *)((u8 *)arg0 + 0x95D) = 1;
}

#pragma cplusplus on
extern "C" void GridScrollList_WaitEnterHeader(void *arg0) {
    TabbedScrollList_WaitEnterHeader(arg0);
    (*(Vt570A80 **)((u8 *)arg0 + 0x954))->vf50(0, 1);
    *(u8 *)((u8 *)arg0 + 0x95D) = 1;
}
#pragma cplusplus reset

#pragma cplusplus reset

void *GridScrollList_GetColumnList(void *arg0) {
    return *(void **)((u8 *)arg0 + 0x954);
}

void GridScrollList_SetPosition(void *arg0, void *arg1) {
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x958), arg1);
}

#pragma cplusplus on
extern "C" void GridScrollList_SetVisible(void *arg0) {
    (*(Unk56AF50 **)((u8 *)arg0 + 0x958))->vf10();
}
#pragma cplusplus reset

void *GridScrollList_GetNode(void *arg0) {
    return *(void **)((u8 *)arg0 + 0x958);
}

extern void *WeeklyAwardsMenu_Create(void *);
extern void TabbedScrollList_WaitEnterHeader(void *);
extern void ScrollList_SetCursorStill(void *, s32);
#pragma cplusplus on
extern "C" void GridScrollList_SetCursorStill(void *arg0, void *arg1) {
    ScrollList_SetCursorStill(arg0, (s32)arg1);
    ScrollList_SetCursorStill(*(void **)((u8 *)arg0 + 0x954), (s32)arg1);
    *(bool *)((u8 *)arg0 + 0x95C) = arg1 == 0;
}
#pragma cplusplus reset
void PitchChart_Detach(void *);
void Screen_InsertNode_570C0C(void *, void *, s32);
void Task_SetParent(void *arg0, void *arg1, s32 arg2) {
    PitchChart_Detach(arg0);
    if (arg1 != 0) {
        Screen_InsertNode_570C0C(arg0, arg1, arg2);
    }
}

s32 Task_GetParent(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

#pragma optimize_for_size on
void Screen_InsertNode_570C0C(void *arg0, void *arg1, s32 arg2) {
    s32 flag = arg2 & 0x1000;
    void *node;
    void *next;

    if (flag) {
        M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    }
    if (M2C_FIELD(arg0, void **, 0x14) != NULL || arg1 == arg0) {
        return;
    }
    M2C_FIELD(arg0, void **, 0x14) = arg1;
    node = M2C_FIELD(arg1, void **, 0x20);
    if (node == NULL) {
        M2C_FIELD(arg1, void **, 0x20) = arg0;
        M2C_FIELD(arg0, void **, 0x1C) = NULL;
        return;
    }
    switch (arg2) {
    case 0:
        M2C_FIELD(arg1, void **, 0x20) = arg0;
        M2C_FIELD(node, void **, 0x1C) = arg0;
        M2C_FIELD(arg0, void **, 0x18) = node;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x1000;
        return;
    case -1:
        while (M2C_FIELD(node, void **, 0x18) != NULL) {
            node = M2C_FIELD(node, void **, 0x18);
        }
        M2C_FIELD(node, void **, 0x18) = arg0;
        M2C_FIELD(arg0, void **, 0x1C) = node;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x10FF;
        return;
    default:
        if (flag) {
            if (M2C_FIELD(node, s32 *, 0x10) > arg2) {
                M2C_FIELD(arg1, void **, 0x20) = arg0;
                M2C_FIELD(node, void **, 0x1C) = arg0;
                M2C_FIELD(arg0, void **, 0x18) = node;
                return;
            }
            while ((next = M2C_FIELD(node, void **, 0x18)) != NULL) {
                if (M2C_FIELD(next, s32 *, 0x10) > arg2) {
                    break;
                }
                node = next;
            }
            M2C_FIELD(arg0, void **, 0x18) = next;
            M2C_FIELD(arg0, void **, 0x1C) = node;
            M2C_FIELD(node, void **, 0x18) = arg0;
            if (M2C_FIELD(arg0, void **, 0x18) != NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x1C) = arg0;
            }
        } else {
            while (arg2 > 1 && M2C_FIELD(node, void **, 0x18) != NULL) {
                node = M2C_FIELD(node, void **, 0x18);
                arg2--;
            }
            M2C_FIELD(arg0, void **, 0x18) = M2C_FIELD(node, void **, 0x18);
            M2C_FIELD(arg0, void **, 0x1C) = node;
            M2C_FIELD(node, void **, 0x18) = arg0;
            if (M2C_FIELD(arg0, void **, 0x18) != NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x1C) = arg0;
            }
        }
        break;
    }
}

#pragma cplusplus on

extern "C" void ScrollListBase_ClearCustomSteps(void);
extern "C" void ScrollListBase_Init(void);
extern "C" void ScrollListBase_InitClip(void);
extern "C" void ScrollListBase_IsActive(void);
extern "C" void ScrollListBase_SetPosition(void);
extern "C" void ScrollListBase_SetVisible(void);
extern "C" void ScrollList_IsCursorActive(void);
extern "C" void ScrollList_IsFocusedObject(void);
extern "C" void ScrollList_Relayout(void);
extern "C" void ScrollList_SetCursorActive(void);
extern "C" void ScrollList_SetPageCurrent(void);
extern "C" void ScrollList_SetPageTotal(void);
extern "C" void TabbedScrollList_GetEvent(void);
extern "C" void TabbedScrollList_IsBusy(void);
extern "C" void TabbedScrollList_SetEnabled(void);
extern "C" void fn_1_5449E4(void);
extern "C" void fn_1_5451E8(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_149ED0[32] = {
    0, 0, (void *)GridScrollList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)GridScrollList_Update, (void *)GridScrollList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)GridScrollList_IsSliding, (void *)GridScrollList_Build,
    (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)fn_1_5451E8,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)GridScrollList_EnterHeader, (void *)GridScrollList_ShowHeaderCursor, (void *)GridScrollList_SetPosition, (void *)GridScrollList_SetVisible, (void *)GridScrollList_WaitEnterHeader, 0
};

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
extern void *Screen_GetLayer(void *, s32);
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
extern void *lbl_1_data_1494E8[];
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
#pragma cplusplus on
struct Screen_568384;
extern "C" void SeasonStandingsMenu_BuildStandingsViews(Screen_568384 *);
#pragma cplusplus reset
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

/* Opens the division standings screen. */
void SeasonStandingsMenu_New(void *arg0) {
    void *p = Memory_New(0x7860);
    void *q = p ? SeasonStandingsMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

/* Prepares the division standings. */
void *SeasonStandingsMenu_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1494E8);
    p[0x2BA4 / 4] = 0;
    p[0x2BAC / 4] = 0;
    p[0x2BB0 / 4] = 0;
    p[0x2BB4 / 4] = 0;
    p[0x2BB8 / 4] = 0;
    p[0x2BBC / 4] = -1;
    p[0x2BC0 / 4] = 0;
    __construct_array((u8 *)arg0 + 0x2BF4, TeamFigureList_Create, TeamFigureList_Destroy, 0xC20, 6);
    p[0x74B4 / 4] = 0;
    p[0x7678 / 4] = 0;
    p[0x7684 / 4] = 0;
    p[0x7688 / 4] = 0;
    memset((u8 *)arg0 + 0x765C, 0, 0x1C);
    memset((u8 *)arg0 + 0x7640, 0, 0x1C);
    memset((u8 *)arg0 + 0x7844, 0, 8);
    memset((u8 *)arg0 + 0x784C, 0, 8);
    memset((u8 *)arg0 + 0x767C, 0, 8);
    memset((u8 *)arg0 + 0x7598, 0, 0xA8);
    memset((u8 *)arg0 + 0x74F0, 0, 0xA8);
    memset((u8 *)arg0 + 0x74D4, 0, 0x1C);
    memset((u8 *)arg0 + 0x74B8, 0, 0x1C);
    memset((u8 *)arg0 + 0x76A4, 0, 0x18);
    memset((u8 *)arg0 + 0x768C, 0, 0x18);
    memset((u8 *)arg0 + 0x76D8, 0, 0x1C);
    memset((u8 *)arg0 + 0x76BC, 0, 0x1C);
    memset((u8 *)arg0 + 0x779C, 0, 0xA8);
    memset((u8 *)arg0 + 0x76F4, 0, 0xA8);
    return arg0;
}

/* Cleans up the division standings screen when it closes. */
void *SeasonStandingsMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x2BF4, TeamFigureList_Destroy, 0xC20, 6);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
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
/* Clears the controls and pictures from the division standings screen. */
extern "C" void SeasonStandingsMenu_Release(Self5685D0 *self) {
    s32 i;
    s32 j;

    fn_1_E4D1C(self);
    if (self->a) {
        delete self->a;
        self->a = 0;
    }
    if (self->i1) {
        delete self->i1;
        self->i1 = 0;
    }
    if (self->i2) {
        delete self->i2;
        self->i2 = 0;
    }
    for (i = 0; i < 7; i++) {
        if (self->f[i]) {
            delete self->f[i];
            self->f[i] = 0;
        }
        if (self->g[i]) {
            delete self->g[i];
            self->g[i] = 0;
        }
        if (self->l[i]) {
            delete self->l[i];
            self->l[i] = 0;
        }
        if (self->m[i]) {
            delete self->m[i];
            self->m[i] = 0;
        }
        for (j = 0; j < 6; j++) {
            if (self->d[i][j]) {
                delete self->d[i][j];
                self->d[i][j] = 0;
            }
            if (self->n[i][j]) {
                delete self->n[i][j];
                self->n[i][j] = 0;
            }
        }
        for (j = 0; j < 6; j++) {
            if (self->e[i][j]) {
                delete self->e[i][j];
                self->e[i][j] = 0;
            }
            if (self->o[i][j]) {
                delete self->o[i][j];
                self->o[i][j] = 0;
            }
        }
        if (self->b[i]) {
            delete self->b[i];
            self->b[i] = 0;
        }
        if (self->c[i]) {
            delete self->c[i];
            self->c[i] = 0;
        }
    }
    for (i = 0; i < 6; i++) {
        if (self->j[i]) {
            delete self->j[i];
            self->j[i] = 0;
        }
    }
    for (i = 0; i < 6; i++) {
        if (self->k[i]) {
            delete self->k[i];
            self->k[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (self->p[i]) {
            delete self->p[i];
            self->p[i] = 0;
        }
        if (self->q[i]) {
            delete self->q[i];
            self->q[i] = 0;
        }
        if (self->h[i]) {
            delete self->h[i];
            self->h[i] = 0;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
/* Starts the entrance to the division standings. */
extern "C" void SeasonStandingsMenu_StartEnter(u8 *arg0) {
    u8 *p;
    s32 v;
    s32 i;
    fn_1_14348(arg0);
    (*(Unk56093C **)(arg0 + 0x74B4))->vf10(0);
    v = *(s32 *)(arg0 + *(s32 *)(arg0 + 0x2BB4) * 0xC + 0x2BDC + *(s32 *)(arg0 + 0x2BB8) * 4);
    p = arg0;
    for (i = 0; i < 7; i++) {
        (*(Unk56093C **)(p + 0x76BC))->vf10(v > i);
        (*(Unk56093C **)(p + 0x76D8))->vf10(0);
        p += 4;
    }
    (*(Unk56093C **)(arg0 + 0x767C))->vf10(1);
    (*(Unk56093C **)(arg0 + 0x7680))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonStandingsMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x74B4))->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts leaving the division standings. */
extern "C" void SeasonStandingsMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x74B4))->vf10(0);
}
#pragma cplusplus reset
extern const s32 lbl_1_rodata_39D50[];
const s32 lbl_1_rodata_39D50[3] = { 3026, 132, 0 };
/* Loads the resources for the division standings screen. */
void SeasonStandingsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_39D50), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}
#pragma dont_inline on
#pragma use_lmw_stmw on
s32 title568384 = 0x400001B0;
s32 tabTexts568384[2] = { 0x40000264, 0x4000021C };
s32 tabBack568384 = 0x400002AC;
s32 hitBacks568384[6] = { 0x4003133C, 0x40031384, 0x4003121C, 0x40031264, 0x400312AC, 0x400312F4 };
s32 pitchBacks568384[6] = { 0x40010A9C, 0x40010AE4, 0x4001097C, 0x400109C4, 0x40010A0C, 0x40010A54 };
s32 hitHead568384 = 0x400315FC;
s32 pitchHead568384 = 0x40010D5C;
s32 tabPlaces568384[2] = { 0x40000058, 0x40000060 };
s32 menuPlace568384 = 0x40000054;
s32 pagePlace568384 = 0x40000050;
s32 hitPlaces568384[7] = { 0x40030E30, 0x40030E34, 0x40030E38, 0x40030E3C, 0x40030E40, 0x40030E44, 0x40030E48 };
s32 pitchPlaces568384[7] = { 0x40010590, 0x40010594, 0x40010598, 0x4001059C, 0x400105A0, 0x400105A4, 0x400105A8 };
s32 hitCells568384[7] = { 0x40030E4C, 0x40030E50, 0x40030E54, 0x40030E58, 0x40030E5C, 0x40030E60, 0x40030E64 };
s32 hitRanks568384[2] = { 0x40030E68, 0x40030E6C };
s32 pitchCells568384[7] = { 0x400105AC, 0x400105B0, 0x400105B4, 0x400105B8, 0x400105BC, 0x400105C0, 0x400105C4 };
s32 pitchRanks568384[2] = { 0x400105C8, 0x400105CC };
s32 pitchNames568384[2] = { 0x400105D0, 0x400105D4 };
s32 hitNames568384[2] = { 0x40030E70, 0x40030E74 };
typedef struct T568B4C { u8 pad[0x2bc4]; s32 a[2][3]; s32 b[2][3]; } T568B4C;
/* Opens the standings on the user's division. */
void SeasonStandingsMenu_Build(u8 *self) {
    void SeasonStandingsMenu_FillPitchingRows(void *arg0);
    void SeasonStandingsMenu_FillBattingRows(void *arg0);
    void SeasonStandingsMenu_SetStep(void *arg0, s32 arg1);
    s32 Season_GetLastSeasonIndex();
    u32 i;
    u32 j;
    SeasonScreen_Build(self);
    Screen_AddTitle(self, 0xbd2, title568384);
    *(void **)(self + 0x2bac) = Season_GetUserTeam();
    ((void (*)(void *, void *, void *))Team_GetLeagueAndDivision)(*(void **)(self + 0x2bac), self + 0x2bb4, self + 0x2bb8);
    if (*(s32 *)(self + 0x2bb4) == 0) {
        switch (*(s32 *)(self + 0x2bb8)) {
        case 0:
            *(s32 *)(self + 0x2bb0) = 0x22;
            break;
        case 1:
            *(s32 *)(self + 0x2bb0) = 0x23;
            break;
        case 2:
            *(s32 *)(self + 0x2bb0) = 0x24;
            break;
        }
    } else if (*(s32 *)(self + 0x2bb4) == 1) {
        switch (*(s32 *)(self + 0x2bb8)) {
        case 0:
            *(s32 *)(self + 0x2bb0) = 0x26;
            break;
        case 1:
            *(s32 *)(self + 0x2bb0) = 0x27;
            break;
        case 2:
            *(s32 *)(self + 0x2bb0) = 0x28;
            break;
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            ((T568B4C *)self)->a[(u8)i][(u8)j] = (s32)Standings_GetDivisionRow((u8)((s32 (*)(void *))Season_GetLastSeasonIndex)(Season_GetCalendar()), (u8)i, (u8)j);
            ((T568B4C *)self)->b[(u8)i][(u8)j] = Season_CountDivisionTeams((u8)i, (u8)j);
        }
    }
    SeasonStandingsMenu_BuildStandingsViews((struct Screen_568384 *)self);
    SeasonStandingsMenu_FillPitchingRows(self);
    SeasonStandingsMenu_FillBattingRows(self);
    SeasonStandingsMenu_ShowSelectedStandingsView(self, 0);
    SeasonStandingsMenu_SetStep(self, 0);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma cplusplus on
/* Updates the division standings screen as it runs. */
extern "C" void SeasonStandingsMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Hides the standings and its selection frame. */
extern "C" void SeasonStandingsMenu_UpdateHide(void *arg0) {
    Screen_UpdateHide(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x74B4))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Refreshes the requested standings view while the screen is hidden. */
extern "C" void SeasonStandingsMenu_ShowHiddenStandingsTab(s32 arg0) {
    s32 i;
    fn_1_230DD0((void *)arg0);
    (*(Obj5712E4 **)(arg0 + 0x74B4))->vf10(0);
    SeasonStandingsMenu_ShowSelectedStandingsView((void *)arg0, *(s32 *)(arg0 + 0x2BC0));
    for (i = 0; i < 2; i++) {
        if (i == *(s32 *)(arg0 + 0x2BC0)) {
            (*(Obj5712E4 **)(arg0 + i * 4 + 0x767C))->vf10(1);
        } else {
            (*(Obj5712E4 **)(arg0 + i * 4 + 0x767C))->vf10(0);
        }
    }
}
#pragma cplusplus reset

void SeasonStandingsMenu_InstallStepMethod(void *, Unk55CDA8 *);
#pragma cplusplus on
/* Brings the standings back after changing the view. */
extern "C" void SeasonStandingsMenu_UpdateReturn(void *arg0) {
    Screen_UpdateReturn(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x74B4))->vf10(0);
}
#pragma cplusplus reset

extern void SeasonStandingsMenu_SetStep(void *, s32);
#pragma cplusplus on
extern "C" void SeasonStandingsMenu_HandleTabInput(Screen_568384 *self);
extern "C" void SeasonStandingsMenu_RefreshAfterTeamChange(u8 *arg0);
extern "C" void SeasonStandingsMenu_GoBack(void *arg0);
__declspec(section ".rodata") static void *lbl_1_rodata_39D5C[9] = {
    0, (void *)-1, (void *)SeasonStandingsMenu_HandleTabInput, 0, (void *)-1,
    (void *)SeasonStandingsMenu_RefreshAfterTeamChange, 0, (void *)-1, (void *)SeasonStandingsMenu_GoBack
};
#pragma cplusplus reset
/* Selects the active step for the division standings. */
void SeasonStandingsMenu_SetStep(void *arg0, s32 arg1) {
    Unk5609EC tbl;
    Unk55CDA8 sel;
    M2C_FIELD(arg0, s32 *, 0x2BBC) = arg1;
    tbl = *(Unk5609EC *)lbl_1_rodata_39D5C;
    sel = tbl.e[arg1];
    SeasonStandingsMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the behavior for the active step of the division standings. */
void SeasonStandingsMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 *__restrict arg1) {
    Unk55CDA8 *dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B98);
    dst->unk0 = arg1->unk0;
    dst->unk4 = arg1->unk4;
    dst->unk8 = arg1->unk8;
}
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
#pragma dont_inline on
struct O568F08 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
#pragma cplusplus on
/* the ranking page of a team: batters or pitchers, seven rows with six numbers each */
struct Part_568384 {
    virtual ~Part_568384();
    virtual void vf0C();
    virtual void show(s32 on);
};
struct Point_568384 {
    f32 x, y, z, w;
    Point_568384() { Math_ClearVec4(this); }
    Point_568384(const Point_568384 &other) { Math_CopyPoint(this, &other); }
    Point_568384 &operator=(const Point_568384 &other) { Math_CopyVec4_F118(this, &other); return *this; }
};
typedef Point_568384 Place_568384 __attribute__((aligned(16)));
struct Screen_568384 {
    void *vtable;
    u8 pad0004[0x2BA0];
    s32 tab;                         /* 0x2BA4 */
    u8 pad2BA8[8];
    s32 team;                        /* 0x2BB0 */
    u8 pad2BB4[0xC];
    s32 shown;                       /* 0x2BC0 */
    u8 pad2BC4[0x74B4 - 0x2BC4];
    Part_568384 *cursor;             /* 0x74B4 */
    Part_568384 *hitRanks[7];        /* 0x74B8 */
    Part_568384 *pitchRanks[7];      /* 0x74D4 */
    Part_568384 *hitCells[7][6];     /* 0x74F0 */
    Part_568384 *pitchCells[7][6];   /* 0x7598 */
    Part_568384 *hitNames[7];        /* 0x7640 */
    Part_568384 *pitchNames[7];      /* 0x765C */
    Part_568384 *menu;               /* 0x7678 */
    Part_568384 *hitHead;            /* 0x767C */
    Part_568384 *pitchHead;          /* 0x7680 */
    Part_568384 *hitTitle;           /* 0x7684 */
    Part_568384 *pitchTitle;         /* 0x7688 */
    Part_568384 *hitMarks[6];        /* 0x768C */
    Part_568384 *pitchMarks[6];      /* 0x76A4 */
    Part_568384 *hitRows[7];         /* 0x76BC */
    Part_568384 *pitchRows[7];       /* 0x76D8 */
    Part_568384 *hitBacks[7][6];     /* 0x76F4 */
    Part_568384 *pitchBacks[7][6];   /* 0x779C */
    Part_568384 *tabs[2];            /* 0x7844 */
    Part_568384 *tabBacks[2];        /* 0x784C */
};
extern "C" Place_568384 SeasonLayout_GetPicturePosition(s32, s32);
extern "C" s32 TeamPicker_HandleInput(void *);
#pragma dont_inline on
/* left and right move the cursor between the two tabs, A shows the one under it */
extern "C" void SeasonStandingsMenu_HandleTabInput(Screen_568384 *self) {
    self->cursor->show(1);
    if (Input_IsLeftPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (--self->tab < 0) {
            self->tab = 1;
        }
        Pane_SetPos(self->cursor, &SeasonLayout_GetPicturePosition(0xBD2, tabPlaces568384[self->tab]));
    } else if (Input_IsRightPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (++self->tab == 2) {
            self->tab = 0;
        }
        Pane_SetPos(self->cursor, &SeasonLayout_GetPicturePosition(0xBD2, tabPlaces568384[self->tab]));
    } else if (Input_IsAcceptPressed(0)) {
        s32 tab = self->tab;
        if (self->shown != tab) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            self->shown = tab;
            Screen_SetState(self, 12);
        }
    } else if (TeamPicker_HandleInput(self->menu)) {
        SeasonStandingsMenu_SetStep(self, 1);
    } else if (Input_IsCancelPressed(0)) {
        SeasonStandingsMenu_SetStep(self, 2);
    }
}
#pragma dont_inline reset
#pragma dont_inline reset

extern "C" void SeasonStandingsMenu_FillBattingRows(void *arg0) {
    s32 n; s32 i; Obj_5690A8 *self = (Obj_5690A8 *)arg0;
    self->cursor->v10(1);
    n = self->count[self->row][self->col];
    TeamFigureList_Fill(self->list[self->row][self->col], n, &self->rec[self->row][self->col], 1);
    for (i = 0; i < 7; i++) {
        if (i < n) {
            SeasonTeamCell_SetTeam(self->label[i], StandingsRow_GetTeam(&self->list[self->row][self->col][i]), 2, 0);
            self->line[i]->v10(1);
            SeasonStandingsMenu_DrawBattingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 0), 0, i);
            SeasonStandingsMenu_DrawBattingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 1), 1, i);
            SeasonStandingsMenu_DrawBattingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 2), 2, i);
            SeasonStandingsMenu_DrawBattingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 3), 3, i);
            SeasonStandingsMenu_DrawBattingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 4), 4, i);
            SeasonStandingsMenu_DrawBattingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 5), 5, i);
        } else {
            self->line[i]->v10(0);
        }
    }
}
#pragma pop


/* Shows batting numbers in one standings row. */
void SeasonStandingsMenu_DrawBattingFigures(u8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    void **slot;
    if (arg2 == 0) {
        slot = &((void *(*)[6])(arg0 + 0x7598))[arg3][arg2];
        NumberText_SetAverage(*slot, (u16)*(s32 *)((u8 *)arg1 + 4), 0);
    } else {
        slot = &((void *(*)[6])(arg0 + 0x7598))[arg3][arg2];
        NumberText_SetValue(*slot, *(s32 *)((u8 *)arg1 + 4), 1, 0);
    }
    if (TeamFigure_IsPlain(arg1) != 0) {
        NumberText_ResetColor(*slot);
    } else if (TeamFigure_IsBest(arg1) != 0) {
        StandingsNumber_StyleHigherValue(*slot);
    } else if (TeamFigure_IsWorst(arg1) != 0) {
        StandingsNumber_StyleLowerValue(*slot);
    }
}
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
extern "C" void SeasonStandingsMenu_FillPitchingRows(void *arg0) {
    s32 n; s32 i; Obj_569410 *self = (Obj_569410 *)arg0;
    self->cursor->v10(1);
    n = self->count[self->row][self->col];
    TeamFigureList_Fill(self->list[self->row][self->col], n, &self->rec[self->row][self->col], 0);
    for (i = 0; i < 7; i++) {
        if (i < n) {
            SeasonTeamCell_SetTeam(self->label[i], StandingsRow_GetTeam(&self->list[self->row][self->col][i]), 2, 0);
            self->line[i]->v10(1);
            SeasonStandingsMenu_DrawPitchingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 0), 0, i);
            SeasonStandingsMenu_DrawPitchingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 1), 1, i);
            SeasonStandingsMenu_DrawPitchingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 2), 2, i);
            SeasonStandingsMenu_DrawPitchingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 3), 3, i);
            SeasonStandingsMenu_DrawPitchingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 4), 4, i);
            SeasonStandingsMenu_DrawPitchingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 5), 5, i);
        } else {
            self->line[i]->v10(0);
        }
    }
}
#pragma pop


/* Shows pitching numbers in one standings row. */
void SeasonStandingsMenu_DrawPitchingFigures(u8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    void **slot;
    if (arg2 == 0) {
        slot = &((void *(*)[6])(arg0 + 0x74F0))[arg3][arg2];
        NumberText_SetEra(*slot, (u16)*(s32 *)((u8 *)arg1 + 4), 0);
    } else {
        slot = &((void *(*)[6])(arg0 + 0x74F0))[arg3][arg2];
        NumberText_SetValue(*slot, *(s32 *)((u8 *)arg1 + 4), 1, 0);
    }
    if (TeamFigure_IsPlain(arg1) != 0) {
        NumberText_ResetColor(*slot);
    } else if (TeamFigure_IsBest(arg1) != 0) {
        StandingsNumber_StyleHigherValue(*slot);
    } else if (TeamFigure_IsWorst(arg1) != 0) {
        StandingsNumber_StyleLowerValue(*slot);
    }
}

#pragma dont_inline on
/* Refreshes the standings after changing the selected team group. */
void SeasonStandingsMenu_RefreshAfterTeamChange(u8 *arg0) {
    if (TeamPicker_IsMoving(*(void **)(arg0 + 0x7678)) == 0) {
        s32 r = SeasonTeamPicker_GetTeam(*(void **)(arg0 + 0x7678));
        switch (r) {
        case 0x22:
            *(s32 *)(arg0 + 0x2BB4) = 0;
            *(s32 *)(arg0 + 0x2BB8) = 0;
            *(s32 *)(arg0 + 0x2BB0) = r;
            break;
        case 0x23:
            *(s32 *)(arg0 + 0x2BB4) = 0;
            *(s32 *)(arg0 + 0x2BB8) = 1;
            *(s32 *)(arg0 + 0x2BB0) = r;
            break;
        case 0x24:
            *(s32 *)(arg0 + 0x2BB4) = 0;
            *(s32 *)(arg0 + 0x2BB8) = 2;
            *(s32 *)(arg0 + 0x2BB0) = r;
            break;
        case 0x26:
            *(s32 *)(arg0 + 0x2BB4) = 1;
            *(s32 *)(arg0 + 0x2BB8) = 0;
            *(s32 *)(arg0 + 0x2BB0) = r;
            break;
        case 0x27:
            *(s32 *)(arg0 + 0x2BB4) = 1;
            *(s32 *)(arg0 + 0x2BB8) = 1;
            *(s32 *)(arg0 + 0x2BB0) = r;
            break;
        case 0x28:
            *(s32 *)(arg0 + 0x2BB4) = 1;
            *(s32 *)(arg0 + 0x2BB8) = 2;
            *(s32 *)(arg0 + 0x2BB0) = r;
            break;
        }
        SeasonStandingsMenu_ShowSelectedStandingsView(arg0, *(s32 *)(arg0 + 0x2BC0));
        SeasonStandingsMenu_SetStep(arg0, 0);
    }
}
#pragma dont_inline reset
extern void SeasonScreen_FinishWithSound(void *, s32, s32);
/* Returns to the previous screen from the division standings. */
void SeasonStandingsMenu_GoBack(void *arg0) {
    SeasonScreen_FinishWithSound(arg0, 0, 1);
}

#pragma cplusplus on
extern "C" void SeasonStandingsMenu_FillPitchingRows(void *);
extern "C" void SeasonStandingsMenu_FillBattingRows(void *);
#pragma use_lmw_stmw on
/* Shows the controls belonging to the selected standings tab. */
extern "C" void SeasonStandingsMenu_ShowSelectedStandingsView(void *arg0, s32 arg1) {
    s32 i;
    u8 *p;
    s32 first = arg1 == 0;
    s32 second = arg1 == 1;
    (*(V55CB78 **)((u8 *)arg0 + 0x7684))->vf10(first);
    (*(V55CB78 **)((u8 *)arg0 + 0x7688))->vf10(second);
    p = (u8 *)arg0;
    for (i = 0; i < 7; i++) {
        (*(V55CB78 **)(p + 0x76BC))->vf10(first);
        (*(V55CB78 **)(p + 0x76D8))->vf10(second);
        p += 4;
    }
    p = (u8 *)arg0;
    for (i = 0; i < 6; i++) {
        (*(V55CB78 **)(p + 0x768C))->vf10(first);
        p += 4;
    }
    p = (u8 *)arg0;
    for (i = 0; i < 6; i++) {
        (*(V55CB78 **)(p + 0x76A4))->vf10(second);
        p += 4;
    }
    if (first) {
        SeasonStandingsMenu_FillPitchingRows(arg0);
    } else if (second) {
        SeasonStandingsMenu_FillBattingRows(arg0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
Place_568384 Vec_Add(const Place_568384 &, const Place_568384 &);
Place_568384 Vec_Subtract(const Place_568384 &, const Place_568384 &);
Place_568384 Vec_Scale(const Place_568384 &, f32);
void *Window_New(void *);
void Window_AddText(void *, s32, s32, s32, s32);
void *Picture_AddFromFile(void *, s32, s32, s32);
void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
void *CursorFrame_New(void *, s32);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void Pane_SetRoot(void *, s32);
void *Pane_GetPos(void *);
void *SeasonTeamPicker_New(void *, void *, s32);
void TeamPicker_SetPos(void *, void *);
void SeasonTeamPicker_AddToLeague(void *, s32, s32);
void SeasonTeamPicker_SetTeam(void *, s32);
void *SeasonTeamCell_New(void *, s32, s32);
void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
}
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
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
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
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);

/* builds the page */
extern "C" void SeasonStandingsMenu_BuildStandingsViews(Screen_568384 *self) {
    Place_568384 first, cell, step, rowStep, rank, rankStep, number, numberStep, name, nameStep;
    for (s32 i = 0; i < 2; i++) {
        Place_568384 place;
        place = SeasonLayout_GetPicturePosition(0xBD2, tabPlaces568384[i]);
        self->tabs[i] = (Part_568384 *)Picture_AddFromFileAt(Screen_GetLayer(self, 12), 0xBD2, tabTexts568384[i], place.x, place.y);
        Pane_SetRoot(self->tabs[i], 0);
        self->tabBacks[i] = (Part_568384 *)Picture_AddFromFileAt(Screen_GetLayer(self, 12), 0xBD2, tabBack568384, place.x, place.y);
        Pane_SetRoot(self->tabBacks[i], 0);
        self->tabBacks[i]->show(0);
    }
    self->cursor = (Part_568384 *)CursorFrame_New(Screen_GetLayer(self, 12), 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_FitPictureFromFile(self->cursor, 0xBD2, tabBack568384, 1);
    Pane_SetPos(self->cursor, Pane_GetPos(self->tabs[self->tab]));
    self->menu = (Part_568384 *)SeasonTeamPicker_New(self, Screen_GetLayer(self, 12), 15);
    TeamPicker_SetPos(self->menu, &SeasonLayout_GetPicturePosition(0xBD2, menuPlace568384));
    SeasonTeamPicker_AddToLeague(self->menu, 0, 0x22);
    SeasonTeamPicker_AddToLeague(self->menu, 0, 0x23);
    SeasonTeamPicker_AddToLeague(self->menu, 0, 0x24);
    SeasonTeamPicker_AddToLeague(self->menu, 1, 0x26);
    SeasonTeamPicker_AddToLeague(self->menu, 1, 0x27);
    SeasonTeamPicker_AddToLeague(self->menu, 1, 0x28);
    SeasonTeamPicker_SetTeam(self->menu, self->team);
    Place_568384 page = SeasonLayout_GetPicturePosition(0xBD2, pagePlace568384);
    first = SeasonLayout_GetPicturePosition(0xBD2, pitchPlaces568384[0]);
    cell = SeasonLayout_GetPicturePosition(0xBD2, pitchPlaces568384[1]);
    step = Vec_Subtract(SeasonLayout_GetPicturePosition(0xBD2, pitchPlaces568384[2]), cell);
    self->pitchTitle = (Part_568384 *)Picture_AddFromFile(Screen_GetLayer(self, 10), 0xBD2, pitchBacks568384[0], 0);
    Pane_SetRoot(self->pitchTitle, 0);
    Pane_SetPos(self->pitchTitle, &Vec_Add(page, first));
    for (s32 i = 0; i < 6; i++) {
        self->pitchMarks[i] = (Part_568384 *)Picture_AddFromFile(Screen_GetLayer(self, 10), 0xBD2, pitchBacks568384[1], 0);
        Pane_SetRoot(self->pitchMarks[i], 0);
        Pane_SetPos(self->pitchMarks[i], &Vec_Add(Vec_Add(page, cell), Vec_Scale(step, i)));
    }
    self->pitchHead = (Part_568384 *)Window_New(Screen_GetLayer(self, 10));
    Pane_SetRoot(self->pitchHead, 0);
    Pane_SetPos(self->pitchHead, &page);
    Window_AddText(self->pitchHead, 0xBD2, pitchHead568384, 0, 0);
    self->pitchHead->show(0);
    first = SeasonLayout_GetPicturePosition(0xBD2, pitchPlaces568384[3]);
    cell = SeasonLayout_GetPicturePosition(0xBD2, pitchPlaces568384[4]);
    step = Vec_Subtract(SeasonLayout_GetPicturePosition(0xBD2, pitchPlaces568384[5]), cell);
    rowStep = Vec_Subtract(SeasonLayout_GetPicturePosition(0xBD2, pitchPlaces568384[6]), first);
    rank = SeasonLayout_GetPicturePosition(0xBD2, pitchRanks568384[0]);
    rankStep = Vec_Subtract(SeasonLayout_GetPicturePosition(0xBD2, pitchRanks568384[1]), rank);
    number = SeasonLayout_GetPicturePosition(0xBD2, pitchCells568384[0]);
    numberStep = Vec_Subtract(SeasonLayout_GetPicturePosition(0xBD2, pitchCells568384[6]), number);
    name = SeasonLayout_GetPicturePosition(0xBD2, pitchNames568384[0]);
    nameStep = Vec_Subtract(SeasonLayout_GetPicturePosition(0xBD2, pitchNames568384[1]), name);
    for (s32 i = 0; i < 7; i++) {
        s32 layer = i % 2 ? 10 : 9;
        s32 kind = i % 2 ? 4 : 2;
        Place_568384 row = Vec_Add(first, Vec_Scale(rowStep, i));
        self->pitchRows[i] = (Part_568384 *)Picture_AddFromFile(Screen_GetLayer(self, layer), 0xBD2, pitchBacks568384[kind], 0);
        Pane_SetRoot(self->pitchRows[i], 0);
        Pane_SetPos(self->pitchRows[i], &Vec_Add(page, row));
        self->pitchRanks[i] = (Part_568384 *)NumberText_Create(self->pitchRows[i], 6, 0x10);
        Pane_SetRoot(self->pitchRanks[i], 0);
        NumberText_SetAlign(self->pitchRanks[i], 1);
        NumberText_SetValue(self->pitchRanks[i], i + 1, 1, 0);
        Pane_SetPos(self->pitchRanks[i], &Vec_Subtract(Vec_Add(rank, Vec_Scale(rankStep, i)), row));
        if (i == 0) NumberText_SetColor(self->pitchRanks[i], 1);
        self->pitchNames[i] = (Part_568384 *)SeasonTeamCell_New(self->pitchRows[i], 0, 0);
        Pane_SetRoot(self->pitchNames[i], 0);
        Pane_SetPos(self->pitchNames[i], &Vec_Subtract(Vec_Add(name, Vec_Scale(nameStep, i)), row));
        SeasonTeamCell_SetTeam(self->pitchNames[i], 0, 2, 0);
        for (s32 j = 0; j < 6; j++) {
            self->pitchBacks[i][j] = (Part_568384 *)Picture_AddFromFile(self->pitchRows[i], 0xBD2, pitchBacks568384[kind + 1], 0);
            Pane_SetRoot(self->pitchBacks[i][j], 0);
            Pane_SetPos(self->pitchBacks[i][j], &Vec_Subtract(Vec_Add(cell, Vec_Scale(step, j)), first));
            self->pitchCells[i][j] = (Part_568384 *)NumberText_Create(self->pitchRows[i], 0, 0x10);
            Pane_SetRoot(self->pitchCells[i][j], 0);
            NumberText_SetAlign(self->pitchCells[i][j], 1);
            NumberText_SetValue(self->pitchCells[i][j], i * 6 + j, 1, 0);
            Place_568384 place = SeasonLayout_GetPicturePosition(0xBD2, pitchCells568384[j % 6]);
            Pane_SetPos(self->pitchCells[i][j], &Vec_Subtract(Vec_Add(place, Vec_Scale(numberStep, i)), row));
        }
    }
    first = SeasonLayout_GetPicturePosition(0xBD2, hitPlaces568384[0]);
    cell = SeasonLayout_GetPicturePosition(0xBD2, hitPlaces568384[1]);
    step = Vec_Subtract(SeasonLayout_GetPicturePosition(0xBD2, hitPlaces568384[2]), cell);
    self->hitTitle = (Part_568384 *)Picture_AddFromFile(Screen_GetLayer(self, 10), 0xBD2, hitBacks568384[0], 0);
    Pane_SetRoot(self->hitTitle, 0);
    Pane_SetPos(self->hitTitle, &Vec_Add(page, first));
    for (s32 i = 0; i < 6; i++) {
        self->hitMarks[i] = (Part_568384 *)Picture_AddFromFile(Screen_GetLayer(self, 10), 0xBD2, hitBacks568384[1], 0);
        Pane_SetRoot(self->hitMarks[i], 0);
        Pane_SetPos(self->hitMarks[i], &Vec_Add(Vec_Add(page, cell), Vec_Scale(step, i)));
    }
    self->hitHead = (Part_568384 *)Window_New(Screen_GetLayer(self, 10));
    Pane_SetRoot(self->hitHead, 0);
    Pane_SetPos(self->hitHead, &page);
    Window_AddText(self->hitHead, 0xBD2, hitHead568384, 0, 0);
    self->hitHead->show(0);
    first = SeasonLayout_GetPicturePosition(0xBD2, hitPlaces568384[3]);
    cell = SeasonLayout_GetPicturePosition(0xBD2, hitPlaces568384[4]);
    step = Vec_Subtract(SeasonLayout_GetPicturePosition(0xBD2, hitPlaces568384[5]), cell);
    rowStep = Vec_Subtract(SeasonLayout_GetPicturePosition(0xBD2, hitPlaces568384[6]), first);
    rank = SeasonLayout_GetPicturePosition(0xBD2, hitRanks568384[0]);
    rankStep = Vec_Subtract(SeasonLayout_GetPicturePosition(0xBD2, hitRanks568384[1]), rank);
    number = SeasonLayout_GetPicturePosition(0xBD2, hitCells568384[0]);
    numberStep = Vec_Subtract(SeasonLayout_GetPicturePosition(0xBD2, hitCells568384[6]), number);
    name = SeasonLayout_GetPicturePosition(0xBD2, hitNames568384[0]);
    nameStep = Vec_Subtract(SeasonLayout_GetPicturePosition(0xBD2, hitNames568384[1]), name);
    for (s32 i = 0; i < 7; i++) {
        s32 layer = i % 2 ? 10 : 9;
        s32 kind = i % 2 ? 4 : 2;
        Place_568384 row = Vec_Add(first, Vec_Scale(rowStep, i));
        self->hitRows[i] = (Part_568384 *)Picture_AddFromFile(Screen_GetLayer(self, layer), 0xBD2, hitBacks568384[kind], 0);
        Pane_SetRoot(self->hitRows[i], 0);
        Pane_SetPos(self->hitRows[i], &Vec_Add(page, row));
        self->hitRanks[i] = (Part_568384 *)NumberText_Create(self->hitRows[i], 6, 0x10);
        Pane_SetRoot(self->hitRanks[i], 0);
        NumberText_SetAlign(self->hitRanks[i], 1);
        NumberText_SetValue(self->hitRanks[i], i + 1, 1, 0);
        Pane_SetPos(self->hitRanks[i], &Vec_Subtract(Vec_Add(rank, Vec_Scale(rankStep, i)), row));
        if (i == 0) NumberText_SetColor(self->hitRanks[i], 1);
        self->hitNames[i] = (Part_568384 *)SeasonTeamCell_New(self->hitRows[i], 0, 0);
        Pane_SetRoot(self->hitNames[i], 0);
        Pane_SetPos(self->hitNames[i], &Vec_Subtract(Vec_Add(name, Vec_Scale(nameStep, i)), row));
        SeasonTeamCell_SetTeam(self->hitNames[i], 0, 2, 0);
        for (s32 j = 0; j < 6; j++) {
            self->hitBacks[i][j] = (Part_568384 *)Picture_AddFromFile(self->hitRows[i], 0xBD2, hitBacks568384[kind + 1], 0);
            Pane_SetRoot(self->hitBacks[i][j], 0);
            Pane_SetPos(self->hitBacks[i][j], &Vec_Subtract(Vec_Add(cell, Vec_Scale(step, j)), first));
            self->hitCells[i][j] = (Part_568384 *)NumberText_Create(self->hitRows[i], 0, 0x10);
            Pane_SetRoot(self->hitCells[i][j], 0);
            NumberText_SetAlign(self->hitCells[i][j], 1);
            NumberText_SetValue(self->hitCells[i][j], i * 6 + j, 1, 0);
            Place_568384 place = SeasonLayout_GetPicturePosition(0xBD2, hitCells568384[j % 6]);
            Pane_SetPos(self->hitCells[i][j], &Vec_Subtract(Vec_Add(place, Vec_Scale(numberStep, i)), row));
        }
    }
}
#pragma cplusplus reset


extern int ListCursor_GetIndex(void *);
extern void *SeasonTeamStatsMenu_Create(void *);

void *lbl_1_data_1494E8[88] = {
    0, 0, (void *)SeasonStandingsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonStandingsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonStandingsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonStandingsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonStandingsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)SeasonStandingsMenu_UpdateHide, (void *)SeasonStandingsMenu_ShowHiddenStandingsTab,
    (void *)SeasonStandingsMenu_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)SeasonStandingsMenu_StartEnter, (void *)fn_1_14344, (void *)SeasonStandingsMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)SeasonStandingsMenu_StartLeave,
    (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

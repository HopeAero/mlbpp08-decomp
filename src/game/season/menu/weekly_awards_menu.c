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

const u32 resources570[2] = { 0x93C, 0 };
void WeeklyAwardsMenu_FillWeeks(void *);

void *WeeklyAwardsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    M2C_FIELD(arg0, void **, 0x0) = lbl_1_data_149D68;
    M2C_FIELD(arg0, s32 *, 0x2B98) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BAC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB0) = 0;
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
    M2C_FIELD(arg0, s32 *, 0x2BE0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BEC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C00) = 0;
    return arg0;
}

s32 WeeklyAwardsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *WeeklyAwardsMenu_Create(void *);
void *WeeklyAwardsMenu_New(void *arg0) {
    void *p = Memory_New(0x2C10);
    if (p != 0) {
        p = WeeklyAwardsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma cplusplus on
extern "C" void WeeklyAwardsMenu_Release(void *arg0) {
    Vt570318 **p = (Vt570318 **)arg0;
    s32 i;
    for (i = 0; i < 0x19; i++) {
        if (p[0xAE8] != 0) {
            if (p[0xAE8] != 0) {
                p[0xAE8]->vf08(1);
            }
            p[0xAE8] = 0;
        }
        p++;
    }
    p = (Vt570318 **)arg0;
    if (p[0xAE6] != 0) {
        if (p[0xAE6] != 0) {
            p[0xAE6]->vf08(1);
        }
        p[0xAE6] = 0;
    }
    fn_1_E4D1C(arg0);
}

extern "C" void WeeklyAwardsMenu_Init(Obj56562C *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}

#pragma cplusplus reset

void WeeklyAwardsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)resources570, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}
#pragma cplusplus on
#pragma dont_inline on
#pragma ppc_iro_level 1
static s32 frameTex570[3] = { 0x4009261C, 0x40092804, 0x400928BC };
static s32 cursorTex570[2] = { 0x40092138, 0x4009213C };
static s32 listTop570 = 0x40092140;
static s32 listBottom570 = 0x40092144;
struct V570460 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(void *); };
struct Vec570460 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct S570460 { u8 pad[0x2B98]; void *b98; V570460 *b9c; void *ba0[25]; };

extern "C" void *Window_New(void *);
extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
extern "C" void *PageScrollList_New(void *, void *, s32);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" void *WeeklyAwardRow_New(void *);
extern "C" void *WeeklyAwardRow_GetSize(void *);
extern "C" void Pane_AddPos(void *, void *);
extern "C" void PageScrollList_Init(void *, s32, s32, void *);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void ScrollListBase_AddRowNode(void *, void *, s32);
extern "C" void ScrollListBase_SetExtraRows(void *, s32);
extern "C" void PageScrollList_UpdateVisibleRows(void *, f32);
extern "C" void PageScrollList_SetClipRect(void *, void *);
extern "C" void SeasonScreen_RegisterDisplayPicture(void *, void *, s32);
extern "C" void WeeklyAwardsMenu_Build(S570460 *self) {
    s32 i;
    SeasonScreen_Build(self);
    self->b98 = Window_New(((void *(*)(void *, s32))Screen_GetLayer)(self, 5));
    Pane_SetRoot(self->b98, 0);
    Window_AddTextArray(self->b98, 0x93C, frameTex570, 3, 0, 0);
    self->b9c = (V570460 *)PageScrollList_New(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 4), 0);
    Vec570460 v1;
    Math_SetPoint(&v1, 0.0f, 113.0f);
    for (i = 0; i < 25; i++) {
        self->ba0[i] = WeeklyAwardRow_New(ScrollListBase_GetContentNode(self->b9c));
        Pane_SetRoot(self->ba0[i], 0);
    }
    WeeklyAwardsMenu_FillWeeks(self);
    Vec570460 v2;
    Math_ClearVec4(&v2);
    for (i = 1; i < 25; i++) {
        Vec_AddSelf(&v2, WeeklyAwardRow_GetSize(*(void **)((u8 *)self + (i - 1) * 4 + 0x2BA0)));
        Pane_AddPos(self->ba0[i], &v2);
    }
    PageScrollList_Init(self->b9c, 1, 25, &v1);
    ScrollListBase_AddScrollBarByIds(self->b9c, 0x93C, cursorTex570, 1);
    for (i = 0; i < 25; i++) {
        ScrollListBase_AddRowNode(self->b9c, self->ba0[i], 0);
        self->b9c->v1C(WeeklyAwardRow_GetSize(self->ba0[i]));
    }
    ScrollListBase_SetExtraRows(self->b9c, 3);
    PageScrollList_UpdateVisibleRows(self->b9c, 1.0f);
    Vec570460 v3;
    SeasonLayout_GetPicturePosition(&v3, (void *)0x93C, listTop570);
    Vec570460 v4;
    SeasonLayout_GetPicturePosition(&v4, (void *)0x93C, listBottom570);
    Vec570460 v5;
    Math_SetRect(&v5, v3.x, v3.y, v4.x, v4.y);
    PageScrollList_SetClipRect(self->b9c, &v5);
    SeasonScreen_RegisterDisplayPicture(self, self->b9c, 0);
}
#pragma ppc_iro_level reset
#pragma dont_inline reset
#pragma cplusplus reset


extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void WeeklyAwardRow_ShowWeek(void *, s32);
extern void *TabbedScrollList_Create(void *);
extern u8 lbl_1_data_149ED0[];
extern void *Node_AddChild(void *);
extern void TabbedScrollList_Build(void *, void *);
extern void *ScrollList_New(void *, void *, s32);
extern void Task_SetParent(void *, void *, s32);
extern s32 Task_GetParent(void *);
#pragma cplusplus on
extern "C" void WeeklyAwardsMenu_Update(void *arg0) {
    Screen_Update(arg0);
    if ((*(Obj57068C **)((u8 *)arg0 + 0x2B9C))->v3C() == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            SeasonScreen_FinishWithSound(arg0, 1, 1);
        } else if (Input_IsCancelPressed(0) != 0) {
            SeasonScreen_FinishWithSound(arg0, 0, 1);
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(arg0);
        }
    }
}
#pragma cplusplus reset
void WeeklyAwardsMenu_FillWeeks(void *arg0) {
    s32 *p = arg0;
    s32 i;
    for (i = 0; i < 25; i++) {
        WeeklyAwardRow_ShowWeek(*(void **)((u8 *)p + 0x2BA0), i);
        p++;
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
extern void fn_1_14328(void);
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
void * lbl_1_data_149D68[90] = {
    0, 0, (void *)WeeklyAwardsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)WeeklyAwardsMenu_Release, (void *)WeeklyAwardsMenu_Init, (void *)SeasonScreen_AreFilesReady, (void *)WeeklyAwardsMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)WeeklyAwardsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)WeeklyAwardsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

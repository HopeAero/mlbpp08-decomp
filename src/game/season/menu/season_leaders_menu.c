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
#pragma cplusplus on
struct Screen55F;
extern "C" void SeasonLeadersMenu_BuildLeaderRows(Screen55F *);
#pragma cplusplus reset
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
extern void SeasonRecordBookMenu_HandleCategories(void *);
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
struct TexId55D164 { s32 v; };

#pragma cplusplus reset

void *SeasonAwardsMenu_Create(void *);

extern u8 lbl_1_data_148100[];
void *SeasonAwardsMenu_Create(void *arg0);

extern void SeasonScreen_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
class D55D3A4 { public: virtual ~D55D3A4(); };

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
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V55F;
class Picture55F {
public:
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
    virtual void v14();
    virtual void v18();
    virtual void moveBy(void *);
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual s32 selected();
};
/* one picture for each category */
template <class T, int N> struct Array55F {
    T item[N];
    T &operator[](u32 i) { return item[i]; }
    T get(u32 i) { return item[i]; }
};
/* the rows of the second and the third player of a category */
struct Pair55F {
    Picture55F *second;
    Picture55F *third;
    Picture55F *get(s32 n) { return (&second)[n]; }
};
/* what a slot shows of a player */
struct Player55F { s32 word[7]; u16 id; u16 pad; };
struct Screen55F {
    u8 pad0[0x2BB0];
    V55F rowAt;
    s32 height[4];
    s32 league;
    s32 state;
    s32 slide;
    s32 slideStep;
    u8 slideHalf;
    u8 pad2BE1[3];
    Picture55F *arrows;
    Array55F<Picture55F *, 8> row;
    Pair55F other[8];
    Picture55F *frame;
    Array55F<Picture55F *, 8> number;
    Array55F<Picture55F *, 8> moreNumber;
    Picture55F *list;
    Array55F<Picture55F *, 8> name;
    Picture55F *otherName[8][2];
    Picture55F *title;
    Picture55F *leagueTitle;
    Picture55F *leagueLabel;
    Array55F<Picture55F *, 8> category;
    Array55F<Picture55F *, 8> more;
    Array55F<Picture55F *, 8> unit;
    Picture55F *picker;
    u8 roster[4];
};
#pragma cplusplus reset
static s32 frameTex55F = 0x400A5E94;
static s32 titleTex55F = 0x400A5ED0;
static s32 leagueTitleTex55F = 0x400A5C3C;
static s32 leagueTex55F[2] = { 0x400A5CA8, 0x400A5CF0 };
static s32 rowTex55F[2] = { 0x400D3280, 0x400D3384 };
static s32 categoryTex55F[8] = { 0x400D2D9C, 0x400D2DE4, 0x400D2E2C, 0x400D2E74, 0x400D2EBC, 0x400D2F04, 0x400D2F94, 0x400D2F4C };
static s32 moreTex55F[2] = { 0x400D3064, 0x400D301C };
static s32 unit1Tex55F = 0x400D33C0;
static s32 unit2Tex55F = 0x400D3570;
static s32 unit6Tex55F = 0x400D3450;
static s32 unit5Tex55F = 0x400D35B8;
static s32 unit3Tex55F = 0x400D3528;
static s32 unit7Tex55F = 0x400D3498;
static s32 unit0Tex55F = 0x400D3408;
static s32 unit4Tex55F = 0x400D34E0;
static s32 leaguePos55F = 0x400A5920;
static s32 barPos55F[2] = { 0x400A592C, 0x400A5930 };
static s32 arrowPos55F[2] = { 0x400A5924, 0x400A5928 };
static s32 cursorPos55F[2] = { 0x400A58A8, 0x400A58AC };
static s32 rowPos55F[2] = { 0x400A5894, 0x400A5898 };
static s32 heightPos55F[3] = { 0x400A589C, 0x400A58A0, 0x400A58A4 };
static s32 otherPos55F[2] = { 0x400D26B0, 0x400D26B4 };
static s32 categoryPos55F = 0x400D26A0;
static s32 numberPos55F = 0x400D26BC;
static s32 unitPos55F = 0x400D26B8;
static s32 namePos55F = 0x400D26C4;
static s32 namePartPos55F = 0x400D26C8;
static s32 otherNamePos55F = 0x400D26A8;
static s32 otherPartPos55F = 0x400D26AC;
static s32 morePos55F = 0x400D26A4;
static s32 moreNumberPos55F = 0x400D26C0;
static s32 clipPos55F[2] = { 0x400A5894, 0x400A58AC };
static s32 pickerPos55F = 0x400A5944;
static s32 categoryStat55F[8] = { 0, 1, 2, 3, 5, 4, 7, 6 };
static s32 categoryRecord55F[8] = { 15, 6, 7, 11, 35, 33, 40, 49 };
/* Opens the league and team leaders screen. */
void SeasonLeadersMenu_New(void *arg0) {
    void *p = Memory_New(0x4840);
    void *q = p ? SeasonLeadersMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

/* Prepares the statistical leaders display. */
void *SeasonLeadersMenu_Create(void *arg0) {
    extern void *lbl_1_data_148378[];
    extern void PlayerRanking_Create(void *);
    s32 *p = (s32 *)arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_148378);
    Math_ClearVec4((u8 *)arg0 + 0x2BB0);
    p[0x2BD0 / 4] = 0;
    p[0x2BD4 / 4] = -1;
    p[0x2BE4 / 4] = 0;
    p[0x2C48 / 4] = 0;
    p[0x2C8C / 4] = 0;
    p[0x2CF0 / 4] = 0;
    p[0x2CF4 / 4] = 0;
    p[0x2CF8 / 4] = 0;
    p[0x2D5C / 4] = 0;
    PlayerRanking_Create((u8 *)arg0 + 0x2D60);
    memset((u8 *)arg0 + 0x2BE8, 0, 0x20);
    memset((u8 *)arg0 + 0x2C08, 0, 0x40);
    memset((u8 *)arg0 + 0x2C4C, 0, 0x20);
    memset((u8 *)arg0 + 0x2C6C, 0, 0x20);
    memset((u8 *)arg0 + 0x2C90, 0, 0x20);
    memset((u8 *)arg0 + 0x2CB0, 0, 0x40);
    memset((u8 *)arg0 + 0x2CFC, 0, 0x20);
    memset((u8 *)arg0 + 0x2D1C, 0, 0x20);
    memset((u8 *)arg0 + 0x2D3C, 0, 0x20);
    return arg0;
}

/* Cleans up the league and team leaders screen when it closes. */
void *SeasonLeadersMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PlayerRanking_Destroy((u8 *)arg0 + 0x2D60, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SeasonLeadersMenu_Init(Obj56562C *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset
#pragma cplusplus on
class D55E7F4 { public: virtual ~D55E7F4(); };
#pragma use_lmw_stmw on
/* Clears the controls and pictures from the league and team leaders screen. */
extern "C" void SeasonLeadersMenu_Release(u8 *self) {
    D55E7F4 *p;
    s32 i;
    fn_1_E4D1C(self);
#define D(off) p = *(D55E7F4 **)(self + off); if (p != 0) { delete p; *(D55E7F4 **)(self + off) = 0; }
    for (i = 0; i < 8; i++) {
        D(i * 4 + 0x2be8)
        D(i * 8 + 0x2c08)
        D(i * 8 + 0x2c0c)
        D(i * 4 + 0x2c4c)
        D(i * 4 + 0x2c6c)
        D(i * 4 + 0x2c90)
        D(i * 8 + 0x2cb0)
        D(i * 8 + 0x2cb4)
        D(i * 4 + 0x2cfc)
        D(i * 4 + 0x2d1c)
        D(i * 4 + 0x2d3c)
    }
    D(0x2cf0) D(0x2c48) D(0x2cf4) D(0x2cf8) D(0x2be4)
#undef D
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the entrance to the statistical leaders display. */
void SeasonLeadersMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
}

/* Refreshes the statistical leaders display. */
void SeasonLeadersMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

/* Starts leaving the statistical leaders display. */
void SeasonLeadersMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
}

extern const s32 lbl_1_rodata_37C90[];
/* Loads the resources for the league and team leaders screen. */
void SeasonLeadersMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_37C90), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Sets up the league and team leaders screen. */
void SeasonLeadersMenu_Build(void *arg0) {
    s32 r;
    SeasonScreen_Build(arg0);
    r = 0;
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        r = 1;
    }
    *(void **)((u8 *)arg0 + 0x2BD0) = r != 0 ? Season_GetUserLeague() : 0;
    SeasonLeadersMenu_BuildLeaderRows(arg0);
    SeasonLeadersMenu_SetLeaderStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the league and team leaders screen as it runs. */
extern "C" void SeasonLeadersMenu_Update(Ptmf56E6D4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void SeasonLeadersMenu_SetLeaderStep(void *, s32);
extern void *lbl_1_rodata_37CA0[];
void SeasonLeadersMenu_InstallStepMethod(void *, struct Rod29D90Ent);
/* Changes the current step of the leaders screen. */
void SeasonLeadersMenu_SetLeaderStep(void *arg0, s32 arg1) {
    struct Rod29F40 tbl;
    *(s32 *)((u8 *)arg0 + 0x2BD4) = arg1;
    tbl = (*(struct Rod29F40 *)lbl_1_rodata_37CA0);
    SeasonLeadersMenu_InstallStepMethod(arg0, tbl.e[arg1]);
}

/* Installs the behavior for the active step of the statistical leaders display. */
void SeasonLeadersMenu_InstallStepMethod(void *__restrict arg0, struct Rod29D90Ent arg1) {
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B98);
    Unk55CDA8 *__restrict src = (Unk55CDA8 *)&arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma cplusplus on
extern "C" void TeamPicker_StartBack(void *);
extern "C" void TeamPicker_StartForward(void *);
#pragma dont_inline on
/* Changes the selected league or team and handles leaving the leaders screen. */
extern "C" void SeasonLeadersMenu_HandleLeaderInput(u8 *arg0) {
    if (((Vt55CE2C *)*(void **)(arg0 + 0x2C8C))->vf3C() == 0) {
        if (Input_IsPreviousTabPressed(0)) {
            if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                *(s32 *)(arg0 + 0x2BD0) = !*(s32 *)(arg0 + 0x2BD0);
            } else {
                TeamPicker_StartBack(*(void **)(arg0 + 0x2D5C));
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
            *(s32 *)(arg0 + 0x2BD8) = 0;
            *(s32 *)(arg0 + 0x2BDC) = 1;
            *(u8 *)(arg0 + 0x2BE0) = 0;
            SeasonLeadersMenu_SetLeaderStep(arg0, 1);
        } else if (Input_IsNextTabPressed(0)) {
            if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                *(s32 *)(arg0 + 0x2BD0) = !*(s32 *)(arg0 + 0x2BD0);
            } else {
                TeamPicker_StartForward(*(void **)(arg0 + 0x2D5C));
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
            *(s32 *)(arg0 + 0x2BD8) = 0;
            *(s32 *)(arg0 + 0x2BDC) = -1;
            *(u8 *)(arg0 + 0x2BE0) = 0;
            SeasonLeadersMenu_SetLeaderStep(arg0, 1);
        } else if (Input_IsAcceptPressed(0)) {
            SeasonScreen_FinishWithSound(arg0, 1, 1);
        } else if (Input_IsCancelPressed(0)) {
            SeasonScreen_FinishWithSound(arg0, 0, 1);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
class V55EDF4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
class W55EDF4 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(void *); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(int, int); };
struct Vec55EDF4 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct V_560D1C;
extern "C" {
V_560D1C *ScrollListBase_GetLayerNode(void *, s32);
void Math_SetPoint(void *, f32, f32); void SeasonLeadersMenu_SetLeaderStep(void *, s32); void SeasonLeadersMenu_FillLeaderRows(Screen55F *);
extern const f32 lbl_1_rodata_37C9C[];
}
#pragma dont_inline on
#pragma opt_optimizecontrolflow off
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
const s32 lbl_1_rodata_37C90[3] = { 3038, 831, 0 };
extern "C" const f32 lbl_1_rodata_37C9C[1] = { 0.0f };
extern "C" void SeasonLeadersMenu_UpdateLeaderSlide(u8 *self);
__declspec(section ".rodata") void *lbl_1_rodata_37CA0[6] = {
    0, (void *)0xffffffff, (void *)SeasonLeadersMenu_HandleLeaderInput, 0, (void *)0xffffffff,
    (void *)SeasonLeadersMenu_UpdateLeaderSlide
};



/* Slides the old leaders out and fills the new leaders list. */
extern "C" void SeasonLeadersMenu_UpdateLeaderSlide(u8 *self) {
    Vec55EDF4 pos;
    *(s32 *)(self + 0x2bd8) += 0x40;
    Math_SetPoint(&pos, lbl_1_rodata_37C9C[0], lbl_1_rodata_37C9C[0]);
    s32 t = *(s32 *)(self + 0x2bd8);
    if (t < 0x280) {
        pos.x += (f32)(*(s32 *)(self + 0x2bdc) * t);
        ((V55EDF4 *)ScrollListBase_GetLayerNode(*(void **)(self + 0x2c8c), 6))->v10(0);
        (*(W55EDF4 **)(self + 0x2c8c))->v50(0, 1);
    } else if (0x280 <= t && t < 0x500) {
        pos.x += (f32)(*(s32 *)(self + 0x2bdc) * (t - 0x500));
        ((V55EDF4 *)ScrollListBase_GetLayerNode(*(void **)(self + 0x2c8c), 6))->v10(0);
        if (!self[0x2be0]) {
            self[0x2be0] = 1;
            SeasonLeadersMenu_FillLeaderRows((Screen55F *)self);
        }
    } else if (((s32 *)self)[0x2bd8 / 4] >= 0x500) {
        ((V55EDF4 *)ScrollListBase_GetLayerNode(*(void **)(self + 0x2c8c), 6))->v10(1);
        (*(W55EDF4 **)(self + 0x2c8c))->v50(1, 1);
        SeasonLeadersMenu_SetLeaderStep(self, 0);
    }
    (*(W55EDF4 **)(self + 0x2c8c))->v28(&pos);
}
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset
#pragma cplusplus reset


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
extern void PageScrollList_SetTopIndex(void *, s32);
extern void Vec_AddSelf(void *, void *);
void *SeasonLeadersMenu_InitLeaderEntries(void *);
#pragma cplusplus on
/* the first players of one category */
struct Leaders55F {
    s32 value;
    Player55F player[3];
    u16 id[3];
};
#pragma opt_propagation off
/* fills the rows with the leaders of the league or of the team, and moves them to make room */
extern "C" void SeasonLeadersMenu_FillLeaderRows(Screen55F *self) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        Picture_Load(self->leagueLabel, 0xBDE, leagueTex55F[self->league]);
    } else {
        s32 team = self->picker->selected();
        if (team == 42) {
            PlayerRanking_FillFromLeagueModeTeams(self->roster);
        } else {
            PlayerRanking_FillFromTeam(self->roster, team);
        }
    }
    Leaders55F leaders;
    SeasonLeadersMenu_InitLeaderEntries(&leaders);
    s32 cursor = ((s32 (*)(void *))ScrollListBase_GetIndex)(self->list);
    ScrollListBase_ResetCustomSteps(self->list);
    V55F step;
    Math_ClearVec4(&step);
    V55F at;
    Math_CopyPoint(&at, &self->rowAt);
    for (s32 i = 0; i < 8; i++) {
        u32 count = 0;
        u32 k;
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            Player55F player;
            AwardEntry_InitPlayerEntry(&player);
            count = Leaders_GetCount(categoryStat55F[(u32)i], self->league);
            if (count != 0) {
                for (s32 j = 0; j < 3 && j < count; j++) {
                    {
                        Player55F found;
                        Leaders_GetPlayer(&found, categoryStat55F[(u32)i], self->league, j);
                        AwardEntry_CopyPlayerEntry(&player, &found);
                    }
                    leaders.value = player.id;
                    AwardEntry_CopyPlayerEntry(&leaders.player[j], &player);
                }
            }
        } else {
            PlayerRanking_SortByStat(self->roster, categoryRecord55F[(u32)i], 0, 0);
            s32 n = PlayerRanking_GetRankedCount(self->roster);
            leaders.value = PlayerRanking_GetFirstScore(self->roster);
            if (categoryRecord55F[(u32)i] != 35 && leaders.value == 0) {
                n = 0;
            }
            for (s32 j = 0; j < n; j++) {
                if (PlayerRanking_GetRank(self->roster, j) == 1) {
                    count++;
                    if (j < 3) {
                        leaders.id[j] = PlayerRanking_GetPlayer(self->roster, j);
                    }
                }
            }
        }
        if (count != 0) {
            for (k = 0; k < count; k++) {
                if (k < 3) {
                    if (k == 0) {
                        self->number.get(i)->show(1);
                        self->name[i]->show(1);
                        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                            PlayerNameCard_ShowRecord(self->name[i], &leaders.player[k]);
                        } else {
                            ((void (*)(void *, u16))PlayerNameCard_ShowPlayer)(self->name[i], leaders.id[k]);
                        }
                    } else {
                        self->otherName[(u32)i][k - 1]->show(1);
                        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                            PlayerNameCard_ShowRecord(self->otherName[(u32)i][k - 1], &leaders.player[k]);
                        } else {
                            ((void (*)(void *, u16))PlayerNameCard_ShowPlayer)(self->otherName[(u32)i][k - 1], leaders.id[k]);
                        }
                    }
                }
            }
            if (i == 0) {
                NumberText_SetAverage(self->number[i], (u16)leaders.value, 0);
            } else if (i == 4) {
                NumberText_SetEra(self->number[i], (u16)leaders.value, 0);
            } else {
                NumberText_SetValue(self->number[i], leaders.value, 1, 0);
            }
        }
        Pane_SetPos(self->row[i], &at);
        switch (count) {
        case 0:
            self->number[i]->show(0);
            self->name[i]->show(0);
            self->other[(u32)i].get(0)->show(0);
            self->other[(u32)i].third->show(0);
            self->more[i]->show(0);
            self->moreNumber[i]->show(0);
            step.y = self->height[0];
            break;
        case 1:
            self->other[(u32)i].get(0)->show(0);
            self->other[(u32)i].third->show(0);
            self->more[i]->show(0);
            self->moreNumber[i]->show(0);
            step.y = self->height[0];
            break;
        case 2:
            self->other[(u32)i].get(0)->show(1);
            self->other[(u32)i].third->show(0);
            self->more[i]->show(0);
            self->moreNumber[i]->show(0);
            step.y = self->height[1];
            break;
        case 3:
            self->other[(u32)i].get(0)->show(1);
            self->other[(u32)i].third->show(1);
            self->more[i]->show(0);
            self->moreNumber[i]->show(0);
            step.y = self->height[2];
            break;
        case 4 ... 12:
            self->other[(u32)i].get(0)->show(1);
            self->other[(u32)i].third->show(1);
            self->more[i]->show(1);
            self->moreNumber[i]->show(1);
            Picture_Load(self->more[i], 0xBDE, moreTex55F[0]);
            NumberText_SetValue(self->moreNumber[i], count - 3, 1, 0);
            step.y = self->height[3];
            break;
        default:
            self->other[(u32)i].get(0)->show(1);
            self->other[(u32)i].third->show(1);
            self->more[i]->show(1);
            self->moreNumber[i]->show(0);
            Picture_Load(self->more[i], 0xBDE, moreTex55F[1]);
            step.y = self->height[3];
            break;
        }
        self->list->moveBy(&step);
        Vec_AddSelf(&at, &step);
    }
    PageScrollList_SetTopIndex(self->list, cursor);
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus reset
/* Clears the three entries used to display a category’s leaders. */
void *SeasonLeadersMenu_InitLeaderEntries(void *arg0) {
    u8 *end = (u8 *)arg0 + 0x64;
    u8 *p = (u8 *)arg0 + 4;
    do {
        AwardEntry_InitPlayerEntry(p);
        p += 0x20;
    } while (p < end);
    return arg0;
}
#pragma cplusplus on
extern "C" void *Window_New(void *);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Window_AddText(void *, s32, s32, s32, s32);
extern "C" void *SeasonHelpArrows_New(void *);
extern "C" void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
extern "C" void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" void *LeagueTeamPicker_New(void *, void *, s32);
extern "C" void TeamPicker_SetPos(void *, void *);
extern "C" void LeagueTeamPicker_AddTeam(void *, s32);
extern "C" s32 League_GetTeamCount(void);
extern "C" void TeamPicker_AddToLeague(void *, s32, s32);
extern "C" void TeamPicker_SetIndex(void *, s32);
extern "C" void PlayerRanking_SetShowUnqualified(void *, s32);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" s32 SeasonLayout_GetMarkerHeightByPair(s32, s32 *);
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern "C" void SeasonLayout_GetPictureBoundsByPair(void *, s32, s32 *);
extern "C" void *PageScrollList_New(void *, void *, s32);
extern "C" void PageScrollList_Init(void *, s32, s32, void *);
extern "C" void PageScrollList_SetClipRect(void *, void *);
extern "C" void ScrollListBase_SetExtraRows(void *, s32);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, s32 *, s32);
extern "C" void ScrollListBase_AddRowNode(void *, void *, s32);
struct V56102C;
extern "C" V56102C *ScrollListBase_GetContentNode(void *);
extern "C" void *PlayerNameCard_New(void *);
extern "C" void PlayerNameCard_PlacePartsAt(void *, void *, void *);
extern "C" void *NumberText_CreateWithStyle(void *, void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void SeasonScreen_RegisterDisplayPicture(void *, void *, s32);
extern "C" void Vec_Scale(void *, void *, f32);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
/* a point that starts at the origin */
struct Point55F {
    f32 x, y, z, w;
    Point55F() { Math_ClearVec4(this); }
} __attribute__((aligned(16)));
/* the digits a number is written with */
struct Digits55F {
    s32 file;
    s16 x, y, width, height, step, gap;
    s32 digits;
    s32 marks;
    s32 extra;
};
typedef struct { u8 v[3]; } Kinds55F;
__declspec(section ".rodata") static Kinds55F nameKinds55F = { { 1, 1, 0 } };
#pragma legacy_struct_alignment on
#pragma ppc_iro_level 1
/* builds the screen: one row for each category */
extern "C" void SeasonLeadersMenu_BuildLeaderRows(Screen55F *self) {
    V55F leagueAt;
    V55F firstAt;
    V55F step;
    V55F categoryAt;
    V55F numberAt;
    V55F unitAt;
    V55F secondAt;
    V55F thirdAt;
    V55F moreAt;
    V55F moreNumberAt;
    V55F clip;
    s32 i;

    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        self->frame = (Picture55F *)Window_New(Screen_GetLayer(self, 12));
        Pane_SetRoot(self->frame, 0);
        Window_AddText(self->frame, 0xBDE, frameTex55F, 0, 0);
        self->leagueTitle = (Picture55F *)Picture_AddFromFile(Screen_GetLayer(self, 12), 0xBDE, leagueTitleTex55F, 0);
        Pane_SetRoot(self->leagueTitle, 0);
        SeasonLayout_GetPicturePosition(&leagueAt, (void *)0xBDE, leaguePos55F);
        self->leagueLabel = (Picture55F *)Picture_AddFromFileAt(Screen_GetLayer(self, 12), 0xBDE, leagueTex55F[self->league], leagueAt.x, leagueAt.y);
        Pane_SetRoot(self->leagueLabel, 0);
        Picture_SetAutoPos(self->leagueLabel, 0);
        self->arrows = (Picture55F *)SeasonHelpArrows_New(Screen_GetLayer(self, 12));
        Pane_SetRoot(self->arrows, 0);
        PageArrows_MoveIconsToLayout(self->arrows, 0xBDE, arrowPos55F);
        SeasonHelpArrows_SetButtonPositions(self->arrows, 0xBDE, barPos55F);
    } else if (Match_IsLeagueMode() != 0) {
        self->title = (Picture55F *)Picture_AddFromFile(Screen_GetLayer(self, 12), 0xBDE, titleTex55F, 0);
        Pane_SetRoot(self->title, 0);
        self->picker = (Picture55F *)LeagueTeamPicker_New(self, Screen_GetLayer(self, 12), 15);
        {
            V55F at;
            SeasonLayout_GetPicturePosition(&at, (void *)0xBDE, pickerPos55F);
            TeamPicker_SetPos(self->picker, &at);
        }
        s32 team;
        for (team = 0; team < League_GetTeamCount(); team++) {
            LeagueTeamPicker_AddTeam(self->picker, team);
        }
        TeamPicker_AddToLeague(self->picker, 2, 155);
        TeamPicker_SetIndex(self->picker, team);
        PlayerRanking_SetShowUnqualified(self->roster, 0);
    }
    SeasonLayout_GetPicturePosition(&firstAt, (void *)0xBDE, rowPos55F[0]);
    {
        V55F at;
        SeasonLayout_GetPicturePosition(&at, (void *)0xBDE, rowPos55F[1]);
        Vec_Subtract(&step, &at, &firstAt);
    }
    SeasonLayout_GetPicturePosition(&categoryAt, (void *)0xBDE, categoryPos55F);
    SeasonLayout_GetPicturePosition(&numberAt, (void *)0xBDE, numberPos55F);
    SeasonLayout_GetPicturePosition(&unitAt, (void *)0xBDE, unitPos55F);
    Kinds55F nameKinds = nameKinds55F;
    Point55F namePart[3];
    Point55F otherPart[3];
    {
        V55F at;
        SeasonLayout_GetPicturePosition(&at, (void *)0xBDE, namePos55F);
        Math_CopyVec4_F118(&namePart[0], &at);
    }
    {
        V55F at;
        SeasonLayout_GetPicturePosition(&at, (void *)0xBDE, namePartPos55F);
        Math_CopyVec4_F118(&namePart[1], &at);
    }
    SeasonLayout_GetPicturePosition(&secondAt, (void *)0xBDE, otherPos55F[0]);
    SeasonLayout_GetPicturePosition(&thirdAt, (void *)0xBDE, otherPos55F[1]);
    SeasonLayout_GetPicturePosition(&moreAt, (void *)0xBDE, morePos55F);
    SeasonLayout_GetPicturePosition(&moreNumberAt, (void *)0xBDE, moreNumberPos55F);
    {
        V55F at;
        SeasonLayout_GetPicturePosition(&at, (void *)0xBDE, otherNamePos55F);
        Math_CopyVec4_F118(&otherPart[0], &at);
    }
    {
        V55F at;
        SeasonLayout_GetPicturePosition(&at, (void *)0xBDE, otherPartPos55F);
        Math_CopyVec4_F118(&otherPart[1], &at);
    }
    Digits55F digits;
    digits.file = 0x33F;
    digits.x = 0;
    digits.y = 0;
    digits.width = 17;
    digits.height = 30;
    digits.step = 10;
    digits.gap = -2;
    digits.digits = 0x400C0340;
    digits.marks = 0x400C4580;
    digits.extra = 0;
    Math_CopyVec4_F118(&self->rowAt, &firstAt);
    self->height[0] = SeasonLayout_GetMarkerHeightByPair(0xBDE, rowPos55F);
    self->height[1] = SeasonLayout_GetMarkerHeight(0xBDE, rowPos55F[0], heightPos55F[0]);
    self->height[2] = SeasonLayout_GetMarkerHeight(0xBDE, rowPos55F[0], heightPos55F[1]);
    self->height[3] = SeasonLayout_GetMarkerHeight(0xBDE, rowPos55F[0], heightPos55F[2]);
    self->list = (Picture55F *)PageScrollList_New(self, Screen_GetLayer(self, 4), 0);
    PageScrollList_Init(self->list, 1, 8, &step);
    ScrollListBase_SetExtraRows(self->list, 6);
    ScrollListBase_AddScrollBarByIds(self->list, 0xBDE, cursorPos55F, 1);
    for (i = 0; i < 8; i++) {
        self->row.item[i] = (Picture55F *)Window_New(ScrollListBase_GetContentNode(self->list));
        Pane_SetRoot(self->row.item[i], 0);
        {
            V55F at;
            V55F move;
            Vec_Scale(&move, &step, (f32)(i - 1));
            Vec_Add(&at, &self->rowAt, &move);
            Pane_SetPos(self->row.item[i], &at);
        }
        Window_AddText(self->row.item[i], 0xBDE, rowTex55F[0], 0, 0);
        self->category.item[i] = (Picture55F *)Picture_AddFromFileAt(self->row.item[i], 0xBDE, categoryTex55F[i], categoryAt.x, categoryAt.y);
        Pane_SetRoot(self->category.item[i], 0);
        self->name.item[i] = (Picture55F *)PlayerNameCard_New(self->row.item[i]);
        Pane_SetRoot(self->name.item[i], 0);
        PlayerNameCard_PlacePartsAt(self->name.item[i], nameKinds.v, namePart);
        self->number.item[i] = (Picture55F *)NumberText_CreateWithStyle(self->row.item[i], &digits, 16);
        Pane_SetRoot(self->number.item[i], 0);
        Pane_SetPos(self->number.item[i], &numberAt);
        NumberText_SetAlign(self->number.item[i], 1);
        NumberText_SetValue(self->number.item[i], 0, 1, 0);
        s32 unitTex = 0;
        switch (i) {
        case 1: unitTex = unit1Tex55F; break;
        case 2: unitTex = unit2Tex55F; break;
        case 3: unitTex = unit3Tex55F; break;
        case 7: unitTex = unit7Tex55F; break;
        case 5: unitTex = unit5Tex55F; break;
        case 6: unitTex = unit6Tex55F; break;
        case 0: unitTex = unit0Tex55F; break;
        case 4: unitTex = unit4Tex55F; break;
        }
        if (unitTex != 0) {
            self->unit.item[i] = (Picture55F *)Picture_AddFromFileAt(self->row.item[i], 0xBDE, unitTex, unitAt.x, unitAt.y);
            Pane_SetRoot(self->unit.item[i], 0);
        }
        self->other[i].second = (Picture55F *)Window_New(self->row.item[i]);
        Pane_SetRoot(self->other[i].second, 0);
        Window_AddText(self->other[i].second, 0xBDE, rowTex55F[1], 0, 0);
        Pane_SetPos(self->other[i].second, &secondAt);
        self->other[i].second->show(0);
        self->otherName[i][0] = (Picture55F *)PlayerNameCard_New(self->other[i].second);
        Pane_SetRoot(self->otherName[i][0], 0);
        PlayerNameCard_PlacePartsAt(self->otherName[i][0], nameKinds.v, otherPart);
        self->other[i].third = (Picture55F *)Window_New(self->row.item[i]);
        Pane_SetRoot(self->other[i].third, 0);
        Window_AddText(self->other[i].third, 0xBDE, rowTex55F[1], 0, 0);
        Pane_SetPos(self->other[i].third, &thirdAt);
        self->other[i].third->show(0);
        self->otherName[i][1] = (Picture55F *)PlayerNameCard_New(self->other[i].third);
        Pane_SetRoot(self->otherName[i][1], 0);
        PlayerNameCard_PlacePartsAt(self->otherName[i][1], nameKinds.v, otherPart);
        self->more.item[i] = (Picture55F *)Picture_AddFromFileAt(self->row.item[i], 0xBDE, moreTex55F[0], moreAt.x, moreAt.y);
        Pane_SetRoot(self->more.item[i], 0);
        Picture_SetAutoPos(self->more.item[i], 0);
        self->more.item[i]->show(0);
        self->moreNumber.item[i] = (Picture55F *)NumberText_CreateWithStyle(self->row.item[i], &digits, 16);
        Pane_SetRoot(self->moreNumber.item[i], 0);
        Pane_SetPos(self->moreNumber.item[i], &moreNumberAt);
        NumberText_SetAlign(self->moreNumber.item[i], 1);
        NumberText_SetValue(self->moreNumber.item[i], 0, 1, 0);
        self->moreNumber.item[i]->show(0);
        ScrollListBase_AddRowNode(self->list, self->row.item[i], 0);
        self->list->moveBy(&step);
    }
    SeasonLayout_GetPictureBoundsByPair(&clip, 0xBDE, clipPos55F);
    PageScrollList_SetClipRect(self->list, &clip);
    SeasonScreen_RegisterDisplayPicture(self, self->list, 0);
    SeasonLeadersMenu_FillLeaderRows(self);
}
#pragma ppc_iro_level reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


void *SeasonRecordBookMenu_Create(void *arg0);
/* Opens the single-season record book screen. */
void SeasonRecordBookMenu_New(void *arg0) {
    void *p = Memory_New(0x2F10);
    void *q = p ? SeasonRecordBookMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

void *lbl_1_data_148378[90] = {
    0, 0, (void *)SeasonLeadersMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonLeadersMenu_Release, (void *)SeasonLeadersMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonLeadersMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonLeadersMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonLeadersMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonLeadersMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonLeadersMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonLeadersMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

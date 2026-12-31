/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern u32 lbl_1_data_14A608[6];
extern s32 lbl_1_data_1484E0[2];
s32 lbl_1_data_1484E8[2];
s32 lbl_1_data_1484F0[2];
s32 lbl_1_data_1484F8[2][20];
static s32 lbl_1_data_1484E0[2];
s32 lbl_1_data_1484E8[2];
s32 lbl_1_data_1484F0[2];
s32 lbl_1_data_1484F8[2][20];
extern u32 s_571C28_0;
extern u32 s_571C28_1[3];
extern u32 s_571C28_2;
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
extern void *lbl_1_data_1487A8[];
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

#pragma cplusplus reset
#pragma cplusplus on
class D55E7F4 { public: virtual ~D55E7F4(); };
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 lbl_1_rodata_37C90[32];

#pragma cplusplus on

#pragma cplusplus reset

void SeasonLeadersMenu_SetLeaderStep(void *, s32);
extern struct Rod29F40 lbl_1_rodata_37CA0;
void SeasonLeadersMenu_InstallStepMethod(void *, struct Rod29D90Ent);

#pragma cplusplus on
extern "C" void TeamPicker_StartBack(void *);
extern "C" void TeamPicker_StartForward(void *);
#pragma dont_inline on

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
void Math_SetPoint(void *, f32, f32); void SeasonLeadersMenu_SetLeaderStep(void *, s32); void SeasonLeadersMenu_FillLeaderRows(u8 *);
extern const f32 lbl_1_rodata_37C9C;
}
#pragma dont_inline on
#pragma opt_optimizecontrolflow off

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

#pragma cplusplus reset

void *SeasonRecordBookMenu_Create(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
struct D560334 { virtual ~D560334(); };
struct T560334 { D560334 *a; D560334 *b; D560334 *c; };
struct S560334 {
    char p0[0x2b98]; D560334 *x2b98;
    char p1[0x2c60 - 0x2b9c]; D560334 *x2c60, *x2c64, *x2c68;
    D560334 *a2c6c[10];
    D560334 *x2c94, *x2c98, *x2c9c;
    D560334 *a2ca0[10];
    D560334 *a2cc8[10];
    D560334 *a2cf0[10];
    D560334 *a2d18[10];
    char p2[0x2d48 - 0x2d40];
    D560334 *a2d48[10];
    D560334 *a2d70[10];
    D560334 *x2d98, *pageLabel;
    char p3[0x2da4 - 0x2da0];
    D560334 *rowPictures[20];
    D560334 *categoryLabels[20];
    char p4[0x2e48 - 0x2e44];
    T560334 a2e48[10];
    D560334 *a2ec0[10];
    D560334 *a2ee8[10];
};
extern "C" void fn_1_E4D1C(void *);
#define DEL(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset
#pragma use_lmw_stmw reset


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
extern "C" void ScrollList_ResetToTop(void *, s32);
#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void Picture_Load(void *, s32, s32);
static s32 lbl_1_data_1484E0[2] = { 0x4000026C, 0 };
s32 lbl_1_data_1484E8[2] = { 0x400A19FC, 0x400001FC };
s32 lbl_1_data_1484F0[2] = { 0x400A2014, 0x40020CA4 };
s32 lbl_1_data_1484F8[2][20] = {
    { 0x400A2080, 0x400A20C8, 0x400A2110, 0x400A2158, 0x400A21A0, 0x400A21E8, 0x400A2230, 0x400A2278,
      0x400A22C0, 0x400A2308, 0x400A2350, 0x400A2398, 0x400A23E0, 0x400A2428, 0x400A2470, 0x400A24B8 },
    { 0x40020D10, 0x40020D58, 0x40020DA0, 0x40020DE8, 0x40020E30, 0x40020E78, 0x40020EC0, 0x40020F08,
      0x40020F50, 0x40020F98, 0x40020FE0, 0x40021028, 0x40021070, 0x400210B8, 0x40021100, 0x400211D8 },
};
struct V_560D1C {
    virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(f32 *);
};
struct S_560D1C {
    u8 pad0[0x2BB0];
    s32 x2BB0;
    s32 x2BB4;
    u8 x2BB8;
    u8 pad2BB9[0x77];
    f32 x2C30[12];
    V_560D1C *x2C60;
    u8 pad2C64[0xE0];
    V_560D1C *categoryList;
};
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" V_560D1C *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void SeasonRecordBookMenu_SetStep(void *, s32);
extern "C" void SeasonRecordBookMenu_FillCategoryChoices(u8 *);


#pragma cplusplus off
static const s32 r0_561274[6] = { 0xBDE, 0xD4A, 0xFA4, 0x1039, 0, 0 };
static const s32 rc_561274[2] = { 0x10, 0x10 };
const s32 lbl_1_rodata_37CE8[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 };
const s32 lbl_1_rodata_37D28[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 };
/* a point at the origin: the weak copy of the header constructor */
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline reset
/* Prepares the single-season record book. */
void *SeasonRecordBookMenu_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    u8 *e;
    u8 *i;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1487A8);
    p[0x2B98 / 4] = 0;
    p[0x2BA8 / 4] = 0;
    p[0x2BAC / 4] = 0;
    *((u8 *)arg0 + 0x2BB8) = 0;
    p[0x2BBC / 4] = -1;
    ListCursor_Create((u8 *)arg0 + 0x2BC0);
    Math_ClearVec4((u8 *)arg0 + 0x2C30);
    i = (u8 *)arg0 + 0x2C40;
    e = (u8 *)arg0 + 0x2C60;
    do {
        Math_ClearVec4(i);
        i += 0x10;
    } while (i < e);
    p[0x2C60 / 4] = 0;
    p[0x2C64 / 4] = 0;
    p[0x2C68 / 4] = 0;
    p[0x2D40 / 4] = 0;
    p[0x2D44 / 4] = 0;
    p[0x2D98 / 4] = 0;
    p[0x2D9C / 4] = 0;
    memset((u8 *)arg0 + 0x2DA4, 0, 0x50);
    memset((u8 *)arg0 + 0x2DF4, 0, 0x50);
    memset((u8 *)arg0 + 0x2C6C, 0, 0x28);
    memset((u8 *)arg0 + 0x2C94, 0, 0xC);
    memset((u8 *)arg0 + 0x2CA0, 0, 0x28);
    memset((u8 *)arg0 + 0x2CC8, 0, 0x28);
    memset((u8 *)arg0 + 0x2CF0, 0, 0x28);
    memset((u8 *)arg0 + 0x2D18, 0, 0x28);
    memset((u8 *)arg0 + 0x2D48, 0, 0x28);
    memset((u8 *)arg0 + 0x2D70, 0, 0x28);
    memset((u8 *)arg0 + 0x2E48, 0, 0x78);
    memset((u8 *)arg0 + 0x2EC0, 0, 0x28);
    memset((u8 *)arg0 + 0x2EE8, 0, 0x28);
    return arg0;
}

/* Cleans up the single-season record book. */
void *SeasonRecordBookMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2BC0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SeasonRecordBookMenu_Init(Obj56562C *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);
#define DEL(p) if (p) { delete p; p = 0; }
/* Clears the controls from the single-season record book. */
extern "C" void SeasonRecordBookMenu_Release(S560334 *self) {
    fn_1_E4D1C(self);
    for (s32 i = 0; i < 20; i++) {
        DEL(self->rowPictures[i]);
        DEL(self->categoryLabels[i]);
    }
    for (s32 i = 0; i < 10; i++) {
        DEL(self->a2c6c[i]);
        DEL(self->a2ca0[i]);
        DEL(self->a2cc8[i]);
        DEL(self->a2cf0[i]);
        DEL(self->a2d18[i]);
        DEL(self->a2d48[i]);
        DEL(self->a2d70[i]);
        DEL(self->a2e48[i].a);
        DEL(self->a2e48[i].b);
        DEL(self->a2e48[i].c);
        DEL(self->a2ec0[i]);
        DEL(self->a2ee8[i]);
    }
    DEL(self->x2d98);
    DEL(self->pageLabel);
    DEL(self->x2c60);
    DEL(self->x2c68);
    DEL(self->x2c94);
    DEL(self->x2c98);
    DEL(self->x2c9c);
    DEL(self->x2b98);
    DEL(self->x2c64);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
/* Starts the entrance to the single-season record book. */
extern "C" void SeasonRecordBookMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2C60))->vf10(0);
}

/* Refreshes the single-season record book. */
extern "C" void SeasonRecordBookMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2C60))->vf10(1);
}

/* Starts leaving the single-season record book. */
extern "C" void SeasonRecordBookMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2C60))->vf10(0);
}

#pragma cplusplus reset

void SeasonScreen_RequestExtraFile(void *, s32);
extern u8 lbl_1_rodata_37CC8[16];
/* Loads the resources for the single-season record book screen. */
void SeasonRecordBookMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_37CC8, 1);
    SeasonScreen_RequestCommonFiles(arg0);
    SeasonScreen_RequestExtraFile(arg0, 3);
}

extern void SeasonRecordBookMenu_BuildRecordBook(void *);
extern void SeasonRecordBookMenu_SetStep(void *, s32);
/* Builds the single-season record book. */
void SeasonRecordBookMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonRecordBookMenu_BuildRecordBook(arg0);
    SeasonRecordBookMenu_SetStep(arg0, 0);
}

extern void SeasonRecordBookMenu_FillRecordCategory(void *);
extern void SeasonRecordBookMenu_ShowCategoryList(void *);
extern void Screen_Update(void *);
extern void __ptmf_scall(void *);
#pragma cplusplus on
/* Updates the single-season record book. */
extern "C" void SeasonRecordBookMenu_Update(Unk5608BC *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->cb))();
}

extern "C" void Screen_UpdateHide(void *);
/* Hides the record book and its selection frame. */
extern "C" void SeasonRecordBookMenu_UpdateHide(void *arg0) {
    Screen_UpdateHide(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2C60))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus on
/* Switches between record categories and their details while the screen is hidden. */
extern "C" void SeasonRecordBookMenu_ShowHiddenPage(void *arg0) {
    fn_1_230DD0(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2C60))->vf10(0);
    if (*(s32 *)((u8 *)arg0 + 0x2BBC) == 2) {
        SeasonRecordBookMenu_FillRecordCategory(arg0);
    } else if (*(s32 *)((u8 *)arg0 + 0x2BBC) == 0) {
        SeasonRecordBookMenu_ShowCategoryList(arg0);
    }
}

extern "C" void Screen_UpdateReturn(void *);
/* Brings the record book back without showing the selection frame yet. */
extern "C" void SeasonRecordBookMenu_UpdateReturn(void *arg0) {
    Screen_UpdateReturn(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2C60))->vf10(0);
}

extern "C" void SeasonRecordBookMenu_UpdateCategorySlide(S_560D1C *);
__declspec(section ".rodata") static Unk5609EC lbl_1_rodata_37D70 = { { { 0, -1, (s32)SeasonRecordBookMenu_HandleCategories }, { 0, -1, (s32)SeasonRecordBookMenu_UpdateCategorySlide }, { 0, -1, (s32)SeasonRecordBookMenu_HandleRecordDetails } } };
/* Selects the active step for the single-season record book. */
void SeasonRecordBookMenu_SetStep(void *arg0, s32 arg1) {
    Unk5609EC tbl;
    Unk55CDA8 sel;
    M2C_FIELD(arg0, s32 *, 0x2BBC) = arg1;
    tbl = lbl_1_rodata_37D70;
    sel = tbl.e[arg1];
    SeasonRecordBookMenu_InstallStepMethod(arg0, &sel);
}

#pragma cplusplus reset
/* Installs the behavior for the active step of the single-season record book. */
void SeasonRecordBookMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 *__restrict arg1) {
    Unk55CDA8 *dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B9C);
    dst->unk0 = arg1->unk0;
    dst->unk4 = arg1->unk4;
    dst->unk8 = arg1->unk8;
}

#pragma cplusplus on
extern "C" void ScrollList_ResetToTop(void *, s32);
#pragma dont_inline on
/* Lets the player change record groups and choose a category. */
extern "C" void SeasonRecordBookMenu_HandleCategories(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 next;
    (*(Unk56093C **)(self + 0x2C60))->vf10(1);
    if ((*(Obj57068C **)(self + 0x2D44))->v3C() != 0) {
        return;
    }
    if (Input_IsPreviousTabPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        next = *(s32 *)(self + 0x2BA8) != 1;
        *(s32 *)(self + 0x2BB0) = 0;
        *(s32 *)(self + 0x2BB4) = 1;
        *(s32 *)(self + 0x2BA8) = next;
        *(u8 *)(self + 0x2BB8) = 0;
        ScrollList_ResetToTop(*(void **)(self + 0x2D44), 0);
        SeasonRecordBookMenu_SetStep(arg0, 1);
    } else if (Input_IsNextTabPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        next = *(s32 *)(self + 0x2BA8) != 1;
        *(s32 *)(self + 0x2BB0) = 0;
        *(s32 *)(self + 0x2BB4) = -1;
        *(s32 *)(self + 0x2BA8) = next;
        *(u8 *)(self + 0x2BB8) = 0;
        ScrollList_ResetToTop(*(void **)(self + 0x2D44), 0);
        SeasonRecordBookMenu_SetStep(arg0, 1);
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        *(s32 *)(self + 0x2BAC) = ((s32 (*)(void *))ScrollListBase_GetIndex)(*(void **)(self + 0x2D44));
        SeasonRecordBookMenu_SetStep(arg0, 2);
        Screen_SetState(arg0, 0xC);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Handles the buttons while a season records table is open. */
extern "C" void SeasonRecordBookMenu_HandleRecordDetails(void *arg0) {
    (*(Unk56093C **)((u8 *)arg0 + 0x2C60))->vf10(0);
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        SeasonRecordBookMenu_SetStep(arg0, 0);
        Screen_SetState(arg0, 0xC);
        (*(Unk560C38 **)((u8 *)arg0 + 0x2D40))->vf50(0, 1);
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        SeasonRecordBookMenu_SetStep(arg0, 0);
        Screen_SetState(arg0, 0xC);
        (*(Unk560C38 **)((u8 *)arg0 + 0x2D40))->vf50(0, 1);
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" V_560D1C *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void SeasonRecordBookMenu_SetStep(void *, s32);
extern "C" void SeasonRecordBookMenu_FillCategoryChoices(u8 *);
/* Slides between lists of record categories. */
extern "C" void SeasonRecordBookMenu_UpdateCategorySlide(S_560D1C *self) {
    self->x2C60->v2(0);
    self->x2BB0 += 0x40;
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    if (self->x2BB0 < 0x280) {
        Math_CopyVec4_F118(v, self->x2C30);
        v[0] += self->x2BB4 * self->x2BB0;
        ScrollListBase_GetLayerNode(self->categoryList, 6)->v2(0);
    } else if (self->x2BB0 >= 0x280 && self->x2BB0 < 0x500) {
        Math_CopyVec4_F118(v, self->x2C30);
        v[0] += self->x2BB4 * (self->x2BB0 - 0x500);
        ScrollListBase_GetLayerNode(self->categoryList, 6)->v2(0);
        if (!self->x2BB8) {
            self->x2BB8 = 1;
            SeasonRecordBookMenu_FillCategoryChoices((u8 *)self);
        }
    } else if (self->x2BB0 >= 0x500) {
        Math_CopyVec4_F118(v, self->x2C30);
        ScrollListBase_GetLayerNode(self->categoryList, 6)->v2(1);
        SeasonRecordBookMenu_SetStep(self, 0);
    }
    self->categoryList->v8(v);
}
#pragma cplusplus reset

/* Lists the available record categories for the current page. */
extern "C" void SeasonRecordBookMenu_FillCategoryChoices(u8 *arg0) {
    struct Self560EE4 {
        u8 pad0[0x2BA8];
        s32 idx;
        u8 pad1[0x2D44 - 0x2BAC];
        void *categoryList;
        u8 pad2[0x2D9C - 0x2D48];
        void *pageLabel;
        u8 pad3[4];
        Obj55EFBC *rowPictures[20];
        Obj55EFBC *categoryLabels[20];
    };
    extern const s32 lbl_1_rodata_37CE0[];
    Self560EE4 *self = (Self560EE4 *)arg0;
    s32 i;
    Picture_Load(self->pageLabel, 0xBDE, lbl_1_data_1484E8[self->idx]);
    for (i = 0; i < 20; i++) {
        if (i < lbl_1_rodata_37CE0[self->idx]) {
            self->rowPictures[i]->vf10(1);
            Picture_Load(self->rowPictures[i], 0xBDE, lbl_1_data_1484F0[self->idx]);
            self->categoryLabels[i]->vf10(1);
            Picture_Load(self->categoryLabels[i], 0xBDE, lbl_1_data_1484F8[self->idx][i]);
        } else {
            self->rowPictures[i]->vf10(0);
            self->categoryLabels[i]->vf10(0);
        }
    }
    ScrollList_SetCount(self->categoryList, lbl_1_rodata_37CE0[self->idx], 2);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
struct V56102C {
    virtual void v08(); virtual void v0C(); virtual void v10(int);
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(int, int);
};
struct S56102C {
    char p0[0x2b98]; V56102C *x2b98;
    char p1[0x2ba8 - 0x2b9c]; s32 x2ba8;
    char p2[0x2c60 - 0x2bac]; V56102C *x2c60, *x2c64, *x2c68;
    V56102C *a2c6c[10];
    V56102C *x2c94, *x2c98, *x2c9c;
    char p3[0x2d40 - 0x2ca0]; V56102C *x2d40; void *categoryList;
    char p4[0x2d98 - 0x2d48]; V56102C *x2d98, *pageLabel;
    char p5[4];
    V56102C *rowPictures[20];
    V56102C *categoryLabels[20];
};
extern "C" V56102C *ScrollListBase_GetContentNode(void *);
extern "C" V56102C *ScrollListBase_GetScrollBarNode(void *);
extern "C" void PageScrollList_ResetToTop(void *, s32);
extern "C" const s32 lbl_1_rodata_37CE0[];
/* Shows the list of categories again and hides the records table. */
extern "C" void SeasonRecordBookMenu_ShowCategoryList(void *self_) {
    s32 i;
    S56102C *self = (S56102C *)self_;
    self->x2d98->v10(1);
    self->pageLabel->v10(1);
    self->x2c64->v10(1);
    for (i = 0; i < lbl_1_rodata_37CE0[self->x2ba8]; i++) {
        self->rowPictures[i]->v10(1);
        self->categoryLabels[i]->v10(1);
    }
    self->x2c60->v10(1);
    ((V56102C *)(ScrollListBase_GetLayerNode)(self->categoryList, 0))->v10(1);
    ((V56102C *)(ScrollListBase_GetLayerNode)(self->categoryList, 6))->v10(1);
    self->x2c68->v10(0);
    self->x2c94->v10(0);
    self->x2c98->v10(0);
    self->x2c9c->v10(0);
    self->x2b98->v10(0);
    for (s32 j = 0; j < 10; j++) {
        self->a2c6c[j]->v10(0);
    }
    ((V56102C *)(ScrollListBase_GetContentNode)(self->x2d40))->v10(0);
    ((V56102C *)(ScrollListBase_GetScrollBarNode)(self->x2d40))->v10(0);
    self->x2d40->v50(0, 1);
    PageScrollList_ResetToTop(self->x2d40, 0);
}
#pragma cplusplus reset
#pragma cplusplus on
s32 lbl_1_data_148598[2][2] = { { 0x400A48DC, 0x400A4824 }, { 0x400A39AC, 0x400A38F4 } };
s32 lbl_1_data_1485A8[1] = { 0x400A3A78 };
s32 lbl_1_data_1485AC[3] = { 0x400A39E8, 0x400A3A30, 0x0 };
s32 lbl_1_data_1485B8[2][20] = { { 0x400A4230, 0x400A4278, 0x400A42C0, 0x400A4308, 0x400A4350, 0x400A4398, 0x400A43E0, 0x400A4428, 0x400A4470, 0x400A44B8, 0x400A4500, 0x400A4548, 0x400A4590, 0x400A45D8, 0x400A4620, 0x400A4668, 0x0, 0x0, 0x0, 0x0 }, { 0x400A3008, 0x400A3050, 0x400A3098, 0x400A30E0, 0x400A3128, 0x400A3170, 0x400A31B8, 0x400A3200, 0x400A3248, 0x400A3290, 0x400A32D8, 0x400A3320, 0x400A3368, 0x400A33B0, 0x400A33F8, 0x400A34D0, 0x0, 0x0, 0x0, 0x0 } };
s32 lbl_1_data_148658[2][3] = { { 0x400A4E8C, 0x400A4ED4, 0x400A4F1C }, { 0x400A4D88, 0x400A4DD0, 0x400A4E18 } };
s32 lbl_1_data_148670[2] = { 0x400A4FFC, 0x0 };
s32 lbl_1_data_148678[2] = { 0x400A50B0, 0x400A5068 };
static s32 g1A0_561[1] = { 0x40000050 };
static s32 g1A4_561[1] = { 0x40000054 };
static s32 g1A8_561[3] = { 0x4002055c, 0x40020560, 0x40020564 };
static s32 g1B4_561[3] = { 0x40020550, 0x40020554, 0x40020558 };
static s32 g1C0_561[2] = { 0x40000060, 0x40000064 };
static s32 g1C8_561[2] = { 0x40000058, 0x4000005c };
static s32 g1D0_561[2] = { 0x40020570, 0x40020574 };
static s32 g1D8_561[3] = { 0x40020570, 0x40020578, 0x4002057c };
static s32 g1E4_561[1] = { 0x400a2630 };
s32 lbl_1_data_1486C8[2] = { 0x400A26C8, 0x400A26CC };
s32 lbl_1_data_1486D0[1] = { 0x400A26B0 };
static s32 g1F4_561[5] = { 0x400a26c4, 0x400a26bc, 0x400a26c0, 0x400a26b4, 0x400a26b8 };
s32 lbl_1_data_1486E8[2] = { 0x400a1b08, 0x400a1b0c };
s32 lbl_1_data_1486F0[2] = { 0x400a2640, 0x400a2644 };
s32 lbl_1_data_1486F8[2] = { 0x400a2648, 0x400a264c };
s32 lbl_1_data_148700[2] = { 0x400a2634, 0x400a2638 };
s32 lbl_1_data_148708[1] = { 0x400a4a70 };
static s32 g22C_561[1] = { 0x400a4a60 };
s32 lbl_1_data_148710[1] = { 0x400a4a64 };
s32 lbl_1_data_148714[1] = { 0x400a4a6c };
s32 lbl_1_data_148718[2] = { 0x400a4a74, 0x400a4a78 };
s32 lbl_1_data_148720[1] = { 0x400a263c };
s32 lbl_1_data_148728[16] = { 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xA, 0xB, 0xC, 0xD, 0xE, 0xF };
s32 lbl_1_data_148768[16] = { 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xA, 0xB, 0xC, 0xD, 0xE, 0xF };
extern "C" void PageScrollList_SetCount(void *, s32);
class O561274 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(s32); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(s32, s32); };
typedef struct { u8 p0[0x24]; u16 id; u8 p26[7]; s8 face; } P561274;
typedef struct { O561274 *a; } C561274;
typedef struct {
    u8 p0[0x2B98]; O561274 *x2b98;
    u8 p1[0x2BA8 - 0x2B9C]; s32 mode; s32 sel;
    u8 p2[0x2C40 - 0x2BB0]; u8 pos[16]; u8 pos2[16];
    O561274 *x2c60; O561274 *x2c64; O561274 *x2c68; O561274 *x2c6c[10];
    O561274 *x2c94; O561274 *x2c98; O561274 *x2c9c; O561274 *x2ca0[10]; O561274 *x2cc8[10];
    O561274 *x2cf0[10]; O561274 *x2d18[10]; void *x2d40; void *categoryList; O561274 *x2d48[10]; void *x2d70[10];
    O561274 *x2d98; O561274 *pageLabel; u8 p3[4]; O561274 *rowPictures[20]; O561274 *categoryLabels[20]; u8 p4[0x2E48 - 0x2E44]; void *x2e48[10][3]; u8 pe[0x28]; O561274 *x2ee8[10];
} S561274;
#pragma dont_inline off
static inline s32 lines_561274(S561274 *self) {
    s32 n = 2;
    if (self->mode == 1) {
        n = 3;
    }
    return n;
}
extern "C" void Window_Clear(void *);
extern "C" void Window_AddPanelByPair(void *self, s32 a, void *b, s32 d, void *e);
extern "C" void Window_AddText(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
extern "C" void Window_AddPicture(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
extern "C" void Window_FlushBatch(void *arg0);
extern "C" void HelpPane_SetText(void *arg0, s32 arg1);
extern "C" void StatText_Get(s32 arg0, s32 arg1);
extern "C" u8 *Record_GetSeasonBatting(s32 arg0, s32 arg1);
extern "C" s32 Record_IsEmpty(void *arg0);
extern "C" void NumberText_SetRateToOne(void *arg0, u16 arg1, s32 arg2);
extern "C" void NumberText_SetSlugging(void *arg0, u32 arg1, s32 arg2);
extern "C" u8 *Record_GetSeasonPitching(s32 arg0, s32 arg1);
extern "C" void NumberText_SetPercentage(void *arg0, u16 arg1, s32 arg2);
extern "C" void NumberText_SetFloat(void *, s32, f32, s32, s32);
extern "C" void RecordPlayerFace_ShowRecordHolder(void *arg0, void *arg1);
extern "C" s32 Record_IsActive(void *arg0);
extern "C" void NumberText_SetColor(void *arg0, s32 arg1);
extern "C" s32 Record_IsRetired(void *arg0);
extern "C" void TeamName_Show(void *self_, void *id, s32 w, s32 x_);
extern "C" int fn_1_61B2EC(void *arg0);
extern "C" void TeamName_ShowTeam(void *arg0, s32 arg1);
extern "C" int Record_GetTeam(void *arg0);
/* Shows the record holders for the selected season batting or pitching statistic. */
extern "C" void SeasonRecordBookMenu_FillRecordCategory(void *self_) {
    s32 count;
    s32 i;
    P561274 *p;
    S561274 *self = (S561274 *)self_;
    s32 n;
    s32 k;
    s32 j;
    self->x2d98->v10(0);
    self->pageLabel->v10(0);
    self->x2c64->v10(0);
    for (k = 0; k < rc_561274[self->mode]; k++) {
        self->rowPictures[k]->v10(0);
        self->categoryLabels[k]->v10(0);
    }
    self->x2c60->v10(0);
    ((O561274 *)ScrollListBase_GetLayerNode(self->categoryList, 0))->v10(0);
    ((O561274 *)ScrollListBase_GetLayerNode(self->categoryList, 6))->v10(0);
    n = lines_561274(self);
    self->x2c68->v10(1);
    ((void (*)(void *))Window_Clear)(self->x2c68);
    ((void (*)(void *, s32, void *, s32, s32))Window_AddPanelByPair)(self->x2c68, 0xBDE, lbl_1_data_1486C8, 0, n);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(self->x2c68, 0xBDE, lbl_1_data_148598[self->mode][0], 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(self->x2c68, 0xBDE, lbl_1_data_148598[self->mode][1], 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(self->x2c68, 0xBDE, lbl_1_data_1485A8[0], 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(self->x2c68, 0xBDE, lbl_1_data_1485B8[self->mode][self->sel], 0xBDE, lbl_1_data_1486D0[0]);
    self->x2c94->v10(1);
    self->x2c98->v10(1);
    self->x2c9c->v10(1);
    ((void (*)(void *))Window_FlushBatch)(self->x2c68);
    self->x2b98->v10(1);
    if (self->mode == 1) {
        ((void (*)(void *, void *))HelpPane_SetText)(self->x2b98, ((void *(*)(s32, s32))StatText_Get)(3, lbl_1_rodata_37D28[self->sel]));
    } else {
        ((void (*)(void *, void *))HelpPane_SetText)(self->x2b98, ((void *(*)(s32, s32))StatText_Get)(2, lbl_1_rodata_37CE8[self->sel]));
    }
    ((O561274 *)ScrollListBase_GetContentNode(self->x2d40))->v10(1);
    ((O561274 *)ScrollListBase_GetScrollBarNode(self->x2d40))->v10(1);
    ((O561274 *)self->x2d40)->v50(1, 1);
    PageScrollList_ResetToTop(self->x2d40, 0);
    count = 0;
    for (i = 0; i < 10; i++) {
        self->x2c6c[i]->v10(1);
        for (j = 0; j < 3; j++) {
            Picture_Load(self->x2e48[i][j], 0xBDE, lbl_1_data_148658[self->mode][j]);
        }
        Pane_SetPos(self->x2cf0[i], self->pos);
        self->x2d18[i]->v10(0);
        if (self->mode == 1) {
            p = ((P561274 *(*)(s32, s32))Record_GetSeasonBatting)(lbl_1_data_148768[self->sel], i + 1);
            if (((s32 (*)(void *))Record_IsEmpty)(p)) {
                self->x2c6c[i]->v10(0);
                continue;
            }
            NumberText_SetValue(self->x2cc8[i], p->face + 0x7D0, 1, 0);
            switch (lbl_1_data_148768[self->sel]) {
            case 1:
                NumberText_SetAverage(self->x2cf0[i], p->id, 0);
                break;
            case 6:
                ((void (*)(void *, s32, s32))NumberText_SetRateToOne)(self->x2cf0[i], p->id, 0);
                break;
            case 7:
                ((void (*)(void *, s32, s32))NumberText_SetSlugging)(self->x2cf0[i], p->id, 0);
                break;
            default:
                NumberText_SetValue(self->x2cf0[i], p->id, 1, 0);
                break;
            }
        } else {
            p = ((P561274 *(*)(s32, s32))Record_GetSeasonPitching)(lbl_1_data_148728[self->sel], i + 1);
            if (((s32 (*)(void *))Record_IsEmpty)(p)) {
                self->x2c6c[i]->v10(0);
                continue;
            }
            NumberText_SetValue(self->x2cc8[i], p->face + 0x7D0, 1, 0);
            switch (lbl_1_data_148728[self->sel]) {
            case 6:
                ((void (*)(void *, s32, s32))NumberText_SetPercentage)(self->x2cf0[i], p->id, 0);
                break;
            case 7:
                NumberText_SetEra(self->x2cf0[i], p->id, 0);
                break;
            case 1:
                Pane_SetPos(self->x2cf0[i], self->pos2);
                NumberText_SetValue(self->x2cf0[i], p->id / 3, 1, 0);
                s32 rem = p->id % 3;
                self->x2d18[i]->v10(1);
                ((void (*)(void *, s32, s32, s32, f32))NumberText_SetFloat)(self->x2d18[i], 1, 0, 0, 0.1f * (f32)rem);
                break;
            default:
                NumberText_SetValue(self->x2cf0[i], p->id, 1, 0);
                break;
            }
        }
        ((void (*)(void *, void *))RecordPlayerFace_ShowRecordHolder)(self->x2d48[i], p);
        if (((s32 (*)(void *))Record_IsActive)(p)) {
            self->x2ca0[i]->v10(1);
            NumberText_SetValue(self->x2ca0[i], *(u32 *)((u8 *)p + 0x2C) >> 28, 1, 0);
            ((void (*)(void *, s32))NumberText_SetColor)(self->x2ca0[i], (*(u32 *)((u8 *)p + 0x2C) >> 28) == 1);
            self->x2ee8[i]->v10(1);
            Picture_Load(self->x2ee8[i], 0xBDE, lbl_1_data_148678[self->mode]);
        } else {
            self->x2ca0[i]->v10(0);
            self->x2ee8[i]->v10(0);
        }
        if (((s32 (*)(void *))Record_IsRetired)(p)) {
            ((void (*)(void *, s32, s32, s32))TeamName_Show)(self->x2d70[i], ((s32 (*)(void *))fn_1_61B2EC)(p), 2, 0);
        } else {
            ((void (*)(void *, s32))TeamName_ShowTeam)(self->x2d70[i], ((s32 (*)(void *))Record_GetTeam)(p));
        }
        count++;
    }
    if (count) {
        PageScrollList_SetCount(self->x2d40, count);
    } else {
        ((O561274 *)self->x2d40)->v30(0);
        ((O561274 *)ScrollListBase_GetScrollBarNode(self->x2d40))->v10(0);
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus on
enum E561 { K1_561 = 1, K2_561, K3_561, K4_561 };
struct V561 { f32 x, y, z, w; V561() {} } __attribute__((aligned(16)));
typedef struct Q561 { s32 a, b, c, d; } Q561;
struct O561 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct P561 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void vf28(void *); };
struct R561 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void vf50(s32, s32); };
struct S561v { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0(); };
typedef struct S561 {
    u8 p0[0x2b98];
    O561 *x2b98;
    u8 p1[0x2ba8 - 0x2b9c];
    s32 x2ba8;
    u8 p2[0x2c30 - 0x2bac];
    u8 x2c30[0x10];
    u8 x2c40[0x10];
    u8 x2c50[0x10];
    void *x2c60;
    void *x2c64;
    O561 *x2c68;
    O561 *x2c6c[10];
    O561 *x2c94;
    O561 *x2c98;
    O561 *x2c9c;
    O561 *x2ca0[10];
    O561 *x2cc8[10];
    O561 *x2cf0[10];
    O561 *x2d18[10];
    R561 *x2d40;
    P561 *categoryList;
    void *x2d48[10];
    void *x2d70[10];
    void *x2d98;
    void *pageLabel;
    u8 p3[0x2da4 - 0x2da0];
    void *rowPictures[20];
    void *categoryLabels[20];
    u8 p4[0x2e48 - 0x2e44];
    void *x2e48[10][3];
    void *x2ec0[10];
    void *x2ee8[10];
} S561;
extern "C" {
void Math_SetRect(void);
void Picture_AddFromFile(void);
void Picture_AddFromFileAt(void);
void NumberText_SetAlign(void);
void Rect_GetWidth(void);
void Rect_GetHeight(void);
void PageArrows_MoveIconsToLayout(void);
void Window_New(void);
void Window_SetImmediateDraw(void);
void ScrollList_New(void);
void ScrollList_Init(void);
void SeasonLayout_GetPictureSpanByPair(void);
void SeasonLayout_GetIntegerBounds(void);
void SeasonLayout_GetGridCellPosition(void);
void SeasonHelpArrows_New(void);
void SeasonHelpArrows_SetButtonPositions(void);
void SeasonScreen_RegisterDisplayPicture(void);
void SeasonRosterNameRow_New(void);
void PageScrollList_New(void);
void PageScrollList_Init(void);
void PageScrollList_SetClipRect(void);
void ScrollListBase_AddScrollBarByIds(void);
void ScrollListBase_AddRowNode(void);
void ScrollListBase_GetRootNode(void);
void TeamName_Create(void);
void TeamName_ShowTeam(void *, s32);
void Season_GetYear(void);
void Season_GetDayOfMonth(void);
void Season_GetMonth(void);
void Season_GetCalendar(void);
void CursorFrame_New(void);
void CursorFrame_SetKind(void);
void CursorFrame_SetSizeVector(void);
void NumberText_Create(void);
void Pane_SetRoot(void);
void Picture_SetAutoPos(void);
void Vec_Scale(void);
void Vec_Add(void);
void Vec_Subtract(void);
}
#pragma explicit_zero_data on
extern const s32 lbl_1_rodata_37CE0[];
typedef s32 A561 __attribute__((aligned(4)));
#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#define g0_561 lbl_1_data_1484E0
#define g8_561 lbl_1_data_1484E8
#define g10_561 lbl_1_data_1484F0
#define g18_561 (&lbl_1_data_1484F8[0][0])
#define g178_561 lbl_1_data_148658[0]
#define g184_561 lbl_1_data_148658[1]
#define g190_561 lbl_1_data_148670
#define g194_561 lbl_1_data_148670+1
#define g198_561 lbl_1_data_148678
/* Creates the category picker and season record tables. */
extern "C" void SeasonRecordBookMenu_BuildRecordBook(void *self_) {
    s32 row;
    S561 *self = (S561 *)self_;
    s32 i;
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2d98 = ((void *(*)(void *, s32, s32, s32))Picture_AddFromFile)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 0xBDE, g0_561[0], 0), 0);
    V561 v230 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g1A0_561[0]);
    ((void (*)(void *, s32))Pane_SetRoot)(self->pageLabel = ((void *(*)(void *, s32, s32, f32, f32))Picture_AddFromFileAt)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 0xBDE, g8_561[self->x2ba8], v230.x, v230.y), 0);
    ((void (*)(void *, s32))Picture_SetAutoPos)(self->pageLabel, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c64 = ((void *(*)(void *))SeasonHelpArrows_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC)), 0);
    ((void (*)(void *, s32, void *))PageArrows_MoveIconsToLayout)(self->x2c64, 0xBDE, g1C8_561);
    ((void (*)(void *, s32, void *))SeasonHelpArrows_SetButtonPositions)(self->x2c64, 0xBDE, g1C0_561);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(self->x2c30, &((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g1A4_561[0]));
    self->categoryList = (P561 *)((void *(*)(void *, void *, s32))ScrollList_New)(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 9), 0);
    self->categoryList->vf28(self->x2c30);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c60 = ((void *(*)(void *, s32))CursorFrame_New)(((void *(*)(void *))ScrollListBase_GetRootNode)(self->categoryList), 0), 0);
    ((void (*)(void *, Q561))CursorFrame_SetSizeVector)(self->x2c60, ((Q561 (*)(s32, void *))SeasonLayout_GetPictureSpanByPair)(0xBDE, g1D0_561));
    ((void (*)(void *, s32))CursorFrame_SetKind)(self->x2c60, 0);
    V561 v220;
    ((void (*)(void *))Math_ClearVec4)(&v220);
    V561 v210;
    ((void (*)(void *))Math_ClearVec4)(&v210);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v210, &((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g1D8_561[0]));
    v220.x = ((s32 (*)(V561 *))Rect_GetWidth)(&((V561 (*)(s32, s32, s32))SeasonLayout_GetIntegerBounds)(0xBDE, g1D8_561[0], g1D8_561[1]));
    v220.y = ((s32 (*)(V561 *))Rect_GetHeight)(&((V561 (*)(s32, s32, s32))SeasonLayout_GetIntegerBounds)(0xBDE, g1D8_561[0], g1D8_561[2]));
    ((void (*)(void *, void *, V561 *, V561 *, s32, s32, s32))ScrollList_Init)(self->categoryList, self->x2c60, &v220, &v210, 0x10, lbl_1_rodata_37CE0[self->x2ba8], 2);
    ((void (*)(void *, s32, void *, s32))ScrollListBase_AddScrollBarByIds)(self->categoryList, 0xBDE, lbl_1_data_1486E8, 1);
    V561 v200;
    ((void (*)(void *))Math_ClearVec4)(&v200);
    for (i = 0; i < 20; i++) {
        ((void (*)(void *, void *))Math_CopyVec4_F118)(&v200, &((V561 (*)(s32, void *, s32, s32))SeasonLayout_GetGridCellPosition)(0xBDE, g1A8_561, i, 2));
        ((void (*)(void *, s32))Pane_SetRoot)(self->rowPictures[i] = ((void *(*)(void *, s32, s32, f32, f32))Picture_AddFromFileAt)(((void *(*)(void *))ScrollListBase_GetContentNode)(self->categoryList), 0xBDE, g10_561[0], v200.x, v200.y), 0);
        ((void (*)(void *, s32))Picture_SetAutoPos)(self->rowPictures[i], 0);
        ((void (*)(void *, void *))Math_CopyVec4_F118)(&v200, &((V561 (*)(s32, void *, s32, s32))SeasonLayout_GetGridCellPosition)(0xBDE, g1B4_561, i, 2));
        ((void (*)(void *, s32))Pane_SetRoot)(self->categoryLabels[i] = ((void *(*)(void *, s32, s32, f32, f32))Picture_AddFromFileAt)(((void *(*)(void *))ScrollListBase_GetContentNode)(self->categoryList), 0xBDE, g18_561[0], v200.x, v200.y), 0);
        ((void (*)(void *, s32))Picture_SetAutoPos)(self->categoryLabels[i], 0);
        ((void (*)(void *, void *, s32))ScrollListBase_AddRowNode)(self->categoryList, self->rowPictures[i], 0);
    }
    ((void (*)(void *, void *, s32))SeasonScreen_RegisterDisplayPicture)(self, self->categoryList, 0);
    ((void (*)(u8 *))SeasonRecordBookMenu_FillCategoryChoices)((u8 *)self);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v230, &((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g1E4_561[0]));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c68 = (O561 *)((void *(*)(void *))Window_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC)), 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2c68, &v230);
    self->x2c68->vf10(0);
    ((void (*)(void *, s32))Window_SetImmediateDraw)(self->x2c68, 0);
    s32 a = ((s32 (*)(void *))(u32)Season_GetYear)(((void *(*)(void))Season_GetCalendar)());
    s32 b = ((s32 (*)(void *))Season_GetMonth)(((void *(*)(void))Season_GetCalendar)());
    s32 c = ((s32 (*)(void *))Season_GetDayOfMonth)(((void *(*)(void))Season_GetCalendar)());
    V561 v1f0;
    ((void (*)(void *))Math_ClearVec4)(&v1f0);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v1f0, &((V561 (*)(V561 *, V561 *))Vec_Add)(&((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g1F4_561[0]), &v230));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c94 = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 8, 0x10), 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(self->x2c94, 1);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2c94, a, 1, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2c94, &v1f0);
    self->x2c94->vf10(0);
    A561 jb = (u32)b > 9 ? 2 : 1;
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v1f0, &((V561 (*)(V561 *, V561 *))Vec_Add)(&((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g1F4_561[jb]), &v230));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c98 = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 8, 0x10), 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(self->x2c98, 1);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2c98, b, 1, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2c98, &v1f0);
    self->x2c98->vf10(0);
    A561 jc = (u32)c > 9 ? 4 : 3;
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v1f0, &((V561 (*)(V561 *, V561 *))Vec_Add)(&((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g1F4_561[jc]), &v230));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c9c = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 8, 0x10), 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(self->x2c9c, 1);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2c9c, c, 1, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2c9c, &v1f0);
    self->x2c9c->vf10(0);
    V561 v1e0 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148700[0]);
    V561 v1d0 = ((V561 (*)(V561 *, V561 *))Vec_Subtract)(&((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148700[1]), &v1e0);
    V561 v1c0 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148708[0]);
    V561 v1b0 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148710[0]);
    V561 v1a0 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148714[0]);
    V561 v190 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g22C_561[0]);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(self->x2c40, &((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148718[0]));
    ((void (*)(void *, void *))Math_CopyVec4_F118)(self->x2c50, &((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148718[1]));
    self->x2d40 = (R561 *)((void *(*)(void *, void *, s32))PageScrollList_New)(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 4), 0);
    ((void (*)(void *, s32, s32, V561 *))PageScrollList_Init)(self->x2d40, 6, 0xA, &v1d0);
    ((void (*)(void *, s32, void *, s32))ScrollListBase_AddScrollBarByIds)(self->x2d40, 0xBDE, lbl_1_data_1486F0, 1);
    {
        V561 p = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_1486F8[0]);
        V561 q = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_1486F8[1]);
        V561 r = ((V561 (*)(f32, f32, f32, f32))Math_SetRect)(p.x, p.y, q.x, q.y);
        ((void (*)(void *, V561 *))PageScrollList_SetClipRect)(self->x2d40, &r);
    }
    for (row = 0; row < 10; row++) {
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2c6c[row] = (O561 *)((void *(*)(void *))Window_New)(((void *(*)(void *))ScrollListBase_GetContentNode)(self->x2d40)), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2c6c[row], &((V561 (*)(V561 *, V561 *))Vec_Add)(&v1e0, &((V561 (*)(V561 *, f32))Vec_Scale)(&v1d0, row)));
        self->x2c6c[row]->vf10(0);
        for (s32 k = 0; k < 3; k++) {
            ((void (*)(void *, s32))Pane_SetRoot)(self->x2e48[row][k] = ((void *(*)(void *, s32, s32, s32))Picture_AddFromFile)(self->x2c6c[row], 0xBDE, g178_561[k], 0), 0);
            ((void (*)(void *, s32))Picture_SetAutoPos)(self->x2e48[row][k], 0);
        }
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2ec0[row] = ((void *(*)(void *, s32, s32, s32))Picture_AddFromFile)(self->x2c6c[row], 0xBDE, g190_561[0], 0), 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2ca0[row] = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(self->x2c6c[row], 6, 0x10), 0);
        ((void (*)(void *, s32))NumberText_SetAlign)(self->x2ca0[row], 1);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2ca0[row], row + 1, 1, 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2ca0[row], &v1c0);
        self->x2ca0[row]->vf10(0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2d48[row] = ((void *(*)(void *, s32))SeasonRosterNameRow_New)(self->x2c6c[row], 1), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2d48[row], &v190);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2d70[row] = ((void *(*)(void *, s32, s32))TeamName_Create)(self->x2c6c[row], 1, 1), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2d70[row], &v1b0);
        ((void (*)(void *, s32))TeamName_ShowTeam)(self->x2d70[row], 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2cc8[row] = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(self->x2c6c[row], 0, 0x10), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2cc8[row], &v1a0);
        ((void (*)(void *, s32))NumberText_SetAlign)(self->x2cc8[row], 1);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2cc8[row], 0x7D0, 1, 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2cf0[row] = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(self->x2c6c[row], 0, 0x10), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2cf0[row], self->x2c40);
        ((void (*)(void *, s32))NumberText_SetAlign)(self->x2cf0[row], 1);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2cf0[row], 0, 1, 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2d18[row] = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(self->x2c6c[row], 0, 0x10), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2d18[row], self->x2c40);
        ((void (*)(void *, s32))NumberText_SetAlign)(self->x2d18[row], 1);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2d18[row], 0, 1, 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2ee8[row] = ((void *(*)(void *, s32, s32, s32))Picture_AddFromFile)(self->x2c6c[row], 0xBDE, g198_561[self->x2ba8], 0), 0);
        ((void (*)(void *, void *, s32))ScrollListBase_AddRowNode)(self->x2d40, self->x2c6c[row], 0);
    }
    ((O561 *)((void *(*)(void *))ScrollListBase_GetContentNode)(self->x2d40))->vf10(0);
    ((O561 *)((void *(*)(void *))ScrollListBase_GetScrollBarNode)(self->x2d40))->vf10(0);
    self->x2d40->vf50(0, 1);
    ((S561v *)self)->vF0();
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2b98, 0);
    self->x2b98->vf10(0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2b98, &((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148720[0]));
}
#pragma opt_strength_reduction reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma cplusplus reset




#pragma cplusplus off
void fn_1_5625C0(void *arg0) {
    void *r = HelpPane_New(arg0, Screen_GetLayer(arg0, 0xB), 0);
    M2C_FIELD(arg0, void **, 0x2B98) = r;
}
#pragma cplusplus reset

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
void *lbl_1_data_1487A8[98] = {
    0, 0, (void *)SeasonRecordBookMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonRecordBookMenu_Release, (void *)SeasonRecordBookMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonRecordBookMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonRecordBookMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonRecordBookMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)SeasonRecordBookMenu_UpdateHide, (void *)SeasonRecordBookMenu_ShowHiddenPage,
    (void *)SeasonRecordBookMenu_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)SeasonRecordBookMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonRecordBookMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonRecordBookMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)fn_1_5625C0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
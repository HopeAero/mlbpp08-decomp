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
struct VObj5630BC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual s32 vf3C(); };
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
extern void *lbl_1_data_148F68[];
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
#pragma cplusplus on
struct Screen_563880;
extern "C" void CareerRecordBookMenu_FillRecordCategory(Screen_563880 *);
extern "C" void CareerRecordBookMenu_BuildRecordBook(Screen_563880 *);
#pragma cplusplus reset
extern void CareerRecordBookMenu_ShowCategoryList(void *);
void SeasonAwardsMenu_HandlePageInput(void *);
void SeasonAwardsMenu_InstallStepMethod(void *, void *);
const s32 files563880[5] = { 0xBDE, 0xD4A, 0xFA4, 0x1039, 0 };
const s32 rowCounts563880[2] = { 18, 29 };
const s32 help563880[18] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17 };
const s32 yearHelp563880[29] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28 };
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
#pragma dont_inline on
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma dont_inline reset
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
s32 lbl_1_data_148930[2] = { 0x400A1A6C, 0 };
static s32 s_titleIds[2] = { 0x400A19B4, 0x400001B4 };
static s32 s_iconIds[2] = { 0x400A2014, 0x40020CA4 };
static s32 s_nameIds[2][30] = {
    { 0x400A2080, 0x400A20C8, 0x400A2110, 0x400A2158, 0x400A21A0, 0x400A21E8,
      0x400A2230, 0x400A2278, 0x400A22C0, 0x400A2308, 0x400A2350, 0x400A2398,
      0x400A23E0, 0x400A2428, 0x400A24B8, 0x400A2500, 0x400A2548, 0x400A2590 },
    { 0x40021148, 0x40021190, 0x40020D10, 0x40020D58, 0x40020DA0, 0x40020DE8,
      0x40020E30, 0x40020E78, 0x40020EC0, 0x40020F08, 0x40020F50, 0x40020F98,
      0x40020FE0, 0x40021028, 0x40021070, 0x400211D8, 0x400210B8, 0x40021100,
      0x40021220, 0x40021268, 0x400212B0, 0x40021340, 0x40021388, 0x400213D0,
      0x40021418, 0x40021460, 0x400212F8, 0x400214F0, 0x400214A8 }
};
s32 pageTexts563880[2][2] = { { 0x400A48DC, 0x400A4824 }, { 0x400A39AC, 0x400A38F4 } };
s32 headTexts563880[3] = { 0x400A49A8, 0x400A4918, 0x400A4960 };
s32 longNames563880[2][30] = { { 0x400A4230, 0x400A4278, 0x400A42C0, 0x400A4308, 0x400A4350, 0x400A4398, 0x400A43E0, 0x400A4428, 0x400A4470, 0x400A44B8, 0x400A4500, 0x400A4548, 0x400A4590, 0x400A45D8, 0x400A4668, 0x400A46B0, 0x400A46F8, 0x400A4740 }, { 0x400A3440, 0x400A3488, 0x400A3008, 0x400A3050, 0x400A3098, 0x400A30E0, 0x400A3128, 0x400A3170, 0x400A31B8, 0x400A3200, 0x400A3248, 0x400A3290, 0x400A32D8, 0x400A3320, 0x400A3368, 0x400A34D0, 0x400A33B0, 0x400A33F8, 0x400A3518, 0x400A3560, 0x400A35A8, 0x400A3638, 0x400A3680, 0x400A36C8, 0x400A3710, 0x400A3758, 0x400A35F0, 0x400A37E8, 0x400A37A0 } };
s32 rowBacks563880[2][3] = { { 0x400A4E8C, 0x400A4ED4, 0x400A4F1C }, { 0x400A4D88, 0x400A4DD0, 0x400A4E18 } };
s32 rowMarks563880[3] = { 0x400A4FFC, 0x400A56C4, 0x400A570C };
s32 rowSigns563880[2] = { 0x400A50B0, 0x400A5068 };
s32 titlePlace563880 = 0x400A1850;
s32 listPlace563880 = 0x400A1854;
s32 iconPlaces563880[3] = { 0x400A1AFC, 0x400A1B00, 0x400A1B04 };
s32 namePlaces563880[3] = { 0x400A1AF0, 0x400A1AF4, 0x400A1AF8 };
s32 tabTexts563880[2] = { 0x400A1860, 0x400A1864 };
s32 tabPlaces563880[2] = { 0x400A1858, 0x400A185C };
s32 cursorPlaces563880[2] = { 0x40020570, 0x40020574 };
s32 stepPlaces563880[3] = { 0x40020570, 0x40020578, 0x4002057C };
s32 headPlace563880 = 0x400A2630;
s32 headParts563880[2] = { 0x400A3B48, 0x400A3B4C };
s32 headBack563880 = 0x400A3B30;
s32 datePlaces563880[5] = { 0x400A26C4, 0x400A26BC, 0x400A26C0, 0x400A26B4, 0x400A26B8 };
s32 listArrows563880[2] = { 0x400A1B08, 0x400A1B0C };
s32 pageArrows563880[2] = { 0x400A2640, 0x400A2644 };
s32 pageFrame563880[2] = { 0x400A2648, 0x400A264C };
s32 rowPlaces563880[2] = { 0x400A2634, 0x400A2638 };
s32 rankPlace563880 = 0x400A4A70;
s32 facePlace563880 = 0x400A4A60;
s32 teamPlaces563880[2] = { 0x400A4A64, 0x400A4A68 };
s32 numberPlaces563880[3] = { 0x400A5170, 0x400A516C, 0x400A5168 };
s32 scorePlaces563880[2] = { 0x400A4A74, 0x400A4A78 };
s32 helpPlace563880 = 0x400A263C;
s32 kinds563880[18] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17 };
s32 yearKinds563880[29] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28 };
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

/* Opens the career record book screen. */
void *CareerRecordBookMenu_New(void *arg0) {
    void *p = Memory_New(0x3020);
    if (p != 0) {
        p = CareerRecordBookMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *lbl_1_data_148CF0[];
/* Prepares the career record book. */
void *CareerRecordBookMenu_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    u8 *e;
    u8 *i;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_148CF0);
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
    i = (u8 *)arg0 + 0x2C80;
    do {
        Math_ClearVec4(e);
        e += 0x10;
    } while (e < i);
    p[0x2C80 / 4] = 0;
    p[0x2C84 / 4] = 0;
    p[0x2C88 / 4] = 0;
    p[0x2DB0 / 4] = 0;
    p[0x2DB4 / 4] = 0;
    p[0x2E08 / 4] = 0;
    p[0x2E0C / 4] = 0;
    memset((u8 *)arg0 + 0x2E14, 0, 0x78);
    memset((u8 *)arg0 + 0x2E8C, 0, 0x78);
    memset((u8 *)arg0 + 0x2C8C, 0, 0x28);
    memset((u8 *)arg0 + 0x2CB4, 0, 0xC);
    memset((u8 *)arg0 + 0x2CC0, 0, 0x28);
    memset((u8 *)arg0 + 0x2CE8, 0, 0x78);
    memset((u8 *)arg0 + 0x2D60, 0, 0x28);
    memset((u8 *)arg0 + 0x2D88, 0, 0x28);
    memset((u8 *)arg0 + 0x2DB8, 0, 0x28);
    memset((u8 *)arg0 + 0x2DE0, 0, 0x28);
    memset((u8 *)arg0 + 0x2F08, 0, 0x78);
    memset((u8 *)arg0 + 0x2F80, 0, 0x78);
    memset((u8 *)arg0 + 0x2FF8, 0, 0x28);
    return arg0;
}

/* Cleans up the career record book screen when it closes. */
void *CareerRecordBookMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2BC0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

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
extern "C" void CareerRecordBookMenu_Init(VObj562858 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset
#pragma use_lmw_stmw on
void fn_1_E4D1C(void *);
#pragma cplusplus  on
class D5628A0 { public: virtual ~D5628A0(); };
#define AT5628A0(o) (*(D5628A0 **)(self + (o)))
#define DEL(p) if (p) { delete p; p = 0; }
struct S5628A0 {
    u8 p1[0x2b98 - 0x0];
    D5628A0 *a2b98;
    u8 p2[0x2c80 - 0x2b9c];
    D5628A0 *a2c80;
    u8 p3[0x2c84 - 0x2c84];
    D5628A0 *a2c84;
    u8 p4[0x2c88 - 0x2c88];
    D5628A0 *a2c88;
    u8 p5[0x2c8c - 0x2c8c];
    D5628A0 *a2c8c[10];
    u8 p6[0x2cb4 - 0x2cb4];
    D5628A0 *a2cb4;
    u8 p7[0x2cb8 - 0x2cb8];
    D5628A0 *a2cb8;
    u8 p8[0x2cbc - 0x2cbc];
    D5628A0 *a2cbc;
    u8 p9[0x2cc0 - 0x2cc0];
    D5628A0 *a2cc0[10];
    u8 p10[0x2ce8 - 0x2ce8];
    D5628A0 *a2ce8[10][3];
    u8 p11[0x2d60 - 0x2d60];
    D5628A0 *a2d60[10];
    u8 p12[0x2d88 - 0x2d88];
    D5628A0 *a2d88[10];
    u8 p13[0x2db8 - 0x2db0];
    D5628A0 *a2db8[10];
    u8 p14[0x2de0 - 0x2de0];
    D5628A0 *a2de0[10];
    u8 p15[0x2e08 - 0x2e08];
    D5628A0 *a2e08;
    u8 p16[0x2e0c - 0x2e0c];
    D5628A0 *a2e0c;
    u8 p17[0x2e14 - 0x2e10];
    D5628A0 *a2e14[30];
    u8 p18[0x2e8c - 0x2e8c];
    D5628A0 *a2e8c[30];
    u8 p19[0x2f08 - 0x2f04];
    D5628A0 *a2f08[10][3];
    u8 p20[0x2f80 - 0x2f80];
    D5628A0 *a2f80[10][3];
    u8 p21[0x2ff8 - 0x2ff8];
    D5628A0 *a2ff8[10];
};
/* Clears the controls and pictures from the career record book screen. */
extern "C" void CareerRecordBookMenu_Release(S5628A0 *self) {
    s32 j;
    s32 i;
    fn_1_E4D1C(self);
    for (j = 0; j < 30; j++) { DEL(self->a2e14[j]); DEL(self->a2e8c[j]); }
    for (i = 0; i < 10; i++) {
        DEL(self->a2c8c[i]);
        DEL(self->a2cc0[i]);
        DEL(self->a2ce8[i][0]);
        DEL(self->a2ce8[i][1]);
        DEL(self->a2ce8[i][2]);
        DEL(self->a2d60[i]);
        DEL(self->a2d88[i]);
        DEL(self->a2db8[i]);
        DEL(self->a2de0[i]);
        DEL(self->a2f08[i][0]);
        DEL(self->a2f08[i][1]);
        DEL(self->a2f08[i][2]);
        DEL(self->a2f80[i][0]);
        DEL(self->a2f80[i][1]);
        DEL(self->a2f80[i][2]);
        DEL(self->a2ff8[i]);
    }
    DEL(self->a2e08);
    DEL(self->a2e0c);
    DEL(self->a2c80);
    DEL(self->a2c88);
    DEL(self->a2cb4);
    DEL(self->a2cb8);
    DEL(self->a2cbc);
    DEL(self->a2b98);
    DEL(self->a2c84);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset


void *CareerRecordBookMenu_Create(void *);
extern void fn_1_14348(void *);
extern void CareerRecordBookMenu_ShowCategoryList(void *);
#pragma cplusplus on
/* Starts the entrance to the career record book. */
extern "C" void CareerRecordBookMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    (*(VObj562D68 **)((u8 *)arg0 + 0x2C80))->vf10(0);
}
#pragma cplusplus on
extern "C" void CareerRecordBookMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VObj562D68 **)((u8 *)arg0 + 0x2C80))->vf10(1);
}
#pragma cplusplus reset
/* Starts leaving the career record book. */
extern "C" void CareerRecordBookMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    (*(VObj562D68 **)((u8 *)arg0 + 0x2C80))->vf10(0);
}
#pragma cplusplus reset

void SeasonScreen_RequestExtraFile(void *, s32);
/* Loads the resources for the career record book screen. */
void CareerRecordBookMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)files563880, 1);
    SeasonScreen_RequestCommonFiles(arg0);
    SeasonScreen_RequestExtraFile(arg0, 3);
}

extern void CareerRecordBookMenu_SetStep(void *, s32);
/* Sets up the career record book screen. */
void CareerRecordBookMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    CareerRecordBookMenu_BuildRecordBook(arg0);
    CareerRecordBookMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the career record book screen as it runs. */
extern "C" void CareerRecordBookMenu_Update(Unk5608BC *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->cb))();
}

/* Hides the career record book and its selection frame. */
extern "C" void CareerRecordBookMenu_UpdateHide(void *arg0) {
    Screen_UpdateHide(arg0);
    (*(VObj562D68 **)((u8 *)arg0 + 0x2C80))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus on
/* Switches between career categories and details while the screen is hidden. */
extern "C" void CareerRecordBookMenu_ShowHiddenPage(void *arg0) {
    fn_1_230DD0(arg0);
    (*(VObj562D68 **)((u8 *)arg0 + 0x2C80))->vf10(0);
    if (*(s32 *)((u8 *)arg0 + 0x2BBC) == 2) {
        CareerRecordBookMenu_FillRecordCategory((Screen_563880 *)arg0);
    } else if (*(s32 *)((u8 *)arg0 + 0x2BBC) == 0) {
        CareerRecordBookMenu_ShowCategoryList(arg0);
    }
}
/* Brings back the career record book after changing its view. */
extern "C" void CareerRecordBookMenu_UpdateReturn(void *arg0) {
    Screen_UpdateReturn(arg0);
    (*(VObj562D68 **)((u8 *)arg0 + 0x2C80))->vf10(0);
}
#pragma cplusplus reset

void CareerRecordBookMenu_InstallStepMethod(void *, Unk55CDA8 *);
#pragma cplusplus on
struct S_563328;
extern "C" void CareerRecordBookMenu_UpdateCategorySlide(S_563328 *);
extern "C" void CareerRecordBookMenu_HandleRecordDetails(void *);
extern "C" void CareerRecordBookMenu_HandleCategories(void *);
#pragma cplusplus reset
__declspec(section ".rodata") static Unk5609EC lbl_1_rodata_37E8C = { { { 0, -1, (s32)CareerRecordBookMenu_HandleCategories }, { 0, -1, (s32)CareerRecordBookMenu_UpdateCategorySlide }, { 0, -1, (s32)CareerRecordBookMenu_HandleRecordDetails } } };
#pragma dont_inline on
/* Selects the active step for the career record book. */
void CareerRecordBookMenu_SetStep(void *arg0, s32 arg1) {
    Unk5609EC tbl;
    Unk55CDA8 sel;
    M2C_FIELD(arg0, s32 *, 0x2BBC) = arg1;
    tbl = lbl_1_rodata_37E8C;
    sel = tbl.e[arg1];
    CareerRecordBookMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the behavior for the active step of the career record book. */
void CareerRecordBookMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 *__restrict arg1) {
    Unk55CDA8 *dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B9C);
    dst->unk0 = arg1->unk0;
    dst->unk4 = arg1->unk4;
    dst->unk8 = arg1->unk8;
}

#pragma cplusplus on
/* Changes record groups or opens the selected career records or feats. */
extern "C" void CareerRecordBookMenu_HandleCategories(void *arg0) {
    extern void ScrollList_ResetToTop(void *, s32);
    extern void CareerRecordBookMenu_SetStep(void *, s32);
    extern void Screen_SetState(void *, s32);
    (*(VObj562D68 **)((u8 *)arg0 + 0x2C80))->vf10(1);
    if ((*(VObj5630BC **)((u8 *)arg0 + 0x2DB4))->vf3C() != 0) {
        return;
    }
    if (Input_IsPreviousTabPressed(0) != 0) {
        s32 sel;
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        sel = *(s32 *)((u8 *)arg0 + 0x2BA8);
        sel = sel != 1;
        *(s32 *)((u8 *)arg0 + 0x2BB0) = 0;
        *(s32 *)((u8 *)arg0 + 0x2BB4) = 1;
        *(s32 *)((u8 *)arg0 + 0x2BA8) = sel;
        *((u8 *)arg0 + 0x2BB8) = 0;
        ScrollList_ResetToTop(*(void **)((u8 *)arg0 + 0x2DB4), 0);
        CareerRecordBookMenu_SetStep(arg0, 1);
    } else if (Input_IsNextTabPressed(0) != 0) {
        s32 sel;
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        sel = *(s32 *)((u8 *)arg0 + 0x2BA8);
        *(s32 *)((u8 *)arg0 + 0x2BB0) = 0;
        sel = sel != 1;
        *(s32 *)((u8 *)arg0 + 0x2BB4) = -1;
        *(s32 *)((u8 *)arg0 + 0x2BA8) = sel;
        *((u8 *)arg0 + 0x2BB8) = 0;
        ScrollList_ResetToTop(*(void **)((u8 *)arg0 + 0x2DB4), 0);
        CareerRecordBookMenu_SetStep(arg0, 1);
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        *(s32 *)((u8 *)arg0 + 0x2BAC) = ((s32 (*)(void *))ScrollListBase_GetIndex)(*(void **)((u8 *)arg0 + 0x2DB4));
        CareerRecordBookMenu_SetStep(arg0, 2);
        Screen_SetState(arg0, 0xC);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
/* Handles the buttons while the career record details are open. */
extern "C" void CareerRecordBookMenu_HandleRecordDetails(void *arg0) {
    (*(Unk56093C **)((u8 *)arg0 + 0x2C80))->vf10(0);
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        CareerRecordBookMenu_SetStep(arg0, 0);
        Screen_SetState(arg0, 0xC);
        (*(Unk560C38 **)((u8 *)arg0 + 0x2DB0))->vf50(0, 1);
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        CareerRecordBookMenu_SetStep(arg0, 0);
        Screen_SetState(arg0, 0xC);
        (*(Unk560C38 **)((u8 *)arg0 + 0x2DB0))->vf50(0, 1);
    }
}
struct V_563328 {
    virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(f32 *);
};
struct S_563328 {
    u8 pad0[0x2BB0];
    s32 x2BB0;
    s32 x2BB4;
    u8 x2BB8;
    u8 pad2BB9[0x77];
    f32 x2C30[0x14];
    V_563328 *x2C80;
    u8 pad2C84[0x130];
    V_563328 *x2DB4;
};
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, const void *);
extern "C" V_563328 *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void CareerRecordBookMenu_SetStep(void *, s32);
struct Self5634F0;
extern "C" void CareerRecordBookMenu_FillCategoryChoices(Self5634F0 *);
/* Slides to another career record category list. */
extern "C" void CareerRecordBookMenu_UpdateCategorySlide(S_563328 *self) {
    self->x2C80->v2(0);
    self->x2BB0 += 0x40;
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    if (self->x2BB0 < 0x280) {
        Math_CopyVec4_F118(v, self->x2C30);
        v[0] += self->x2BB4 * self->x2BB0;
        ScrollListBase_GetLayerNode(self->x2DB4, 6)->v2(0);
    } else if (self->x2BB0 >= 0x280 && self->x2BB0 < 0x500) {
        Math_CopyVec4_F118(v, self->x2C30);
        v[0] += self->x2BB4 * (self->x2BB0 - 0x500);
        ScrollListBase_GetLayerNode(self->x2DB4, 6)->v2(0);
        if (!self->x2BB8) {
            self->x2BB8 = 1;
            CareerRecordBookMenu_FillCategoryChoices((Self5634F0 *)self);
        }
    } else if (self->x2BB0 >= 0x500) {
        Math_CopyVec4_F118(v, self->x2C30);
        ScrollListBase_GetLayerNode(self->x2DB4, 6)->v2(1);
        CareerRecordBookMenu_SetStep(self, 0);
    }
    self->x2DB4->v8(v);
}


#pragma dont_inline on
#pragma use_lmw_stmw on
/* Lists the career record and achievement categories for the current page. */
extern "C" void CareerRecordBookMenu_FillCategoryChoices(Self5634F0 *self) {
    s32 i;

    Picture_Load(self->f2E0C, 0xBDE, s_titleIds[self->mode]);
    for (i = 0; i < 30; i++) {
        if (i < rowCounts563880[self->mode]) {
            self->f2E14[i]->vf10(1);
            Picture_Load(self->f2E14[i], 0xBDE, s_iconIds[self->mode]);
            self->f2E8C[i]->vf10(1);
            Picture_Load(self->f2E8C[i], 0xBDE, s_nameIds[self->mode][i]);
        } else {
            self->f2E14[i]->vf10(0);
            self->f2E8C[i]->vf10(0);
        }
    }
    ScrollList_SetCount(self->f2DB4, rowCounts563880[self->mode], 2);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
class V563638 { public:
    virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(s32, s32);
};
struct S563638 {
    u8 pad0[0x2BA8]; s32 mode; u8 pad2BAC[0x2C80 - 0x2BAC];
    V563638 *x2C80; V563638 *x2C84; V563638 *x2C88; V563638 *x2C8C[10];
    V563638 *x2CB4; V563638 *x2CB8; V563638 *x2CBC; u8 pad2CC0[0x2E14 - 0x2CC0]; V563638 *icon[30]; V563638 *name[30];
};
extern "C" V563638 *ScrollListBase_GetContentNode(void *);
extern "C" V563638 *ScrollListBase_GetScrollBarNode(void *);
extern "C" void PageScrollList_ResetToTop(void *, s32);
/* Shows the career categories and hides their details. */
extern "C" void CareerRecordBookMenu_ShowCategoryList(void *self_) {
    u8 *self = (u8 *)self_;
    S563638 *s = (S563638 *)self_;
    (*(V563638 **)(self + 0x2E08))->v2(1);
    (*(V563638 **)(self + 0x2E0C))->v2(1);
    s->x2C84->v2(1);
    for (s32 i = 0; i < rowCounts563880[s->mode]; i++) {
        s->icon[i]->v2(1);
        s->name[i]->v2(1);
    }
    s->x2C80->v2(1);
    ((V563638 *)ScrollListBase_GetLayerNode(*(void **)(self + 0x2DB4), 0))->v2(1);
    ((V563638 *)ScrollListBase_GetLayerNode(*(void **)(self + 0x2DB4), 6))->v2(1);
    s->x2C88->v2(0);
    s->x2CB4->v2(0);
    s->x2CB8->v2(0);
    s->x2CBC->v2(0);
    (*(V563638 **)(self + 0x2B98))->v2(0);
    for (s32 i = 0; i < 10; i++) {
        s->x2C8C[i]->v2(0);
    }
    ScrollListBase_GetContentNode(*(void **)(self + 0x2DB0))->v2(0);
    ScrollListBase_GetScrollBarNode(*(void **)(self + 0x2DB0))->v2(0);
    (*(V563638 **)(self + 0x2DB0))->v18(0, 1);
    PageScrollList_ResetToTop(*(void **)(self + 0x2DB0), 0);
}
#pragma cplusplus reset
#pragma cplusplus on
/* the records page: two lists (all time, season), and for the chosen one a table of ten rows */
struct Part_563880 {
    virtual ~Part_563880();
    virtual void vf0C();
    virtual void show(s32 on);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void place(void *at);
    virtual void vf2C();
    virtual void showArrows(s32 on);
    virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void open(s32 on, s32 now);
};
struct Point_563880 {
    f32 x, y, z, w;
    Point_563880() { Math_ClearVec4(this); }
    Point_563880(const Point_563880 &other) { Math_CopyPoint(this, &other); }
    Point_563880 &operator=(const Point_563880 &other) { Math_CopyVec4_F118(this, &other); return *this; }
};
typedef Point_563880 Place_563880 __attribute__((aligned(16)));
struct Rect_563880 { s32 left, top, right, bottom; };
struct Frame_563880 { f32 left, top, right, bottom; } __attribute__((aligned(16)));
struct Entry_563880 {
    u8 pad00[0x24];
    u16 value;
    u8 pad26[6];
    u32 rank : 4;
    u32 unk2C : 4;
    s8 year;
};
struct Screen_563880 {
    void *vtable;
    u8 pad0004[0x2B94];
    Part_563880 *help;            /* 0x2B98 */
    u8 pad2B9C[0x0C];
    s32 list;                     /* 0x2BA8 */
    s32 cursor;                   /* 0x2BAC */
    u8 pad2BB0[0x80];
    Place_563880 listPlace;       /* 0x2C30 */
    Place_563880 teamPlace;       /* 0x2C40 */
    Place_563880 namePlace;       /* 0x2C50 */
    Place_563880 scorePlace;      /* 0x2C60 */
    Place_563880 wholePlace;      /* 0x2C70 */
    Part_563880 *cursorPart;      /* 0x2C80 */
    Part_563880 *tabs;            /* 0x2C84 */
    Part_563880 *head;            /* 0x2C88 */
    Part_563880 *rows[10];        /* 0x2C8C */
    Part_563880 *year;            /* 0x2CB4 */
    Part_563880 *month;           /* 0x2CB8 */
    Part_563880 *day;             /* 0x2CBC */
    Part_563880 *ranks[10];       /* 0x2CC0 */
    Part_563880 *numbers[10][3];  /* 0x2CE8 */
    Part_563880 *scores[10];      /* 0x2D60 */
    Part_563880 *thirds[10];      /* 0x2D88 */
    Part_563880 *table;           /* 0x2DB0 */
    Part_563880 *names;           /* 0x2DB4 */
    Part_563880 *faces[10];       /* 0x2DB8 */
    Part_563880 *teams[10];       /* 0x2DE0 */
    Part_563880 *back;            /* 0x2E08 */
    Part_563880 *title;           /* 0x2E0C */
    u8 pad2E10[4];
    Part_563880 *icons[30];       /* 0x2E14 */
    Part_563880 *texts[30];       /* 0x2E8C */
    u8 pad2F04[4];
    Part_563880 *rowBacks[10][3]; /* 0x2F08 */
    Part_563880 *rowMarks[10][3]; /* 0x2F80 */
    Part_563880 *rowSigns[10];    /* 0x2FF8 */
};
extern "C" {
Place_563880 SeasonLayout_GetPicturePosition(s32, s32);
Rect_563880 SeasonLayout_GetPictureSpanByPair(s32, s32 *);
Rect_563880 SeasonLayout_GetIntegerBounds(s32, s32, s32);
Place_563880 SeasonLayout_GetGridCellPosition(s32, s32 *, s32, s32);
Place_563880 Vec_Add(const Place_563880 &, const Place_563880 &);
Place_563880 Vec_Subtract(const Place_563880 &, const Place_563880 &);
Place_563880 Vec_Scale(const Place_563880 &, f32);
s32 Rect_GetWidth(const Rect_563880 &);
s32 Rect_GetHeight(const Rect_563880 &);
void Math_SetRect(void *, f32, f32, f32, f32);
void Window_Clear(void *);
void Window_AddPanelByPair(void *, s32, s32 *, s32, s32);
void Window_AddText(void *, s32, s32, s32, s32);
void Window_AddPicture(void *, s32, s32, s32, s32);
void Window_FlushBatch(void *);
void Window_SetImmediateDraw(void *, s32);
s32 StatText_Get(s32, s32);
void HelpPane_SetText(void *, s32);
Entry_563880 *Record_GetCareerBatting(s32, s32);
Entry_563880 *Record_GetCareerPitching(s32, s32);
Entry_563880 *Record_GetMatchFeatBatter(s32, s32);
Entry_563880 *Record_GetMatchFeatPitcher(s32, s32);
Entry_563880 *Record_GetYearFeatBatter(s32, s32);
Entry_563880 *Record_GetYearFeatPitcher(s32, s32);
s32 Record_IsRetired(void *);
s32 Record_IsEmpty(void *);
s32 Record_IsActive(void *);
s32 fn_1_61B2EC(void *);
s32 Record_GetTeam(void *);
void Record_GetDate(void *, u16 *, u8 *, u8 *);
u16 Record_GetYear(void *);
void NumberText_SetColor(void *, s32);
void NumberText_SetRateToOne(void *, s32, s32);
void NumberText_SetSlugging(void *, s32, s32);
void NumberText_SetPercentage(void *, s32, s32);
void NumberText_SetFloat(void *, s32, f32, s32, s32);
void RecordPlayerFace_ShowRecordHolder(void *, void *);
void TeamName_Show(void *, s32, s32, s32);
void TeamName_ShowTeam(void *, s32);
void PageScrollList_SetCount(void *, s32);
}
/* shows the table of the chosen record */
#pragma cplusplus on
#pragma opt_dead_code off
#pragma opt_dead_assignments off
/* Shows the career leaders or notable achievements for the chosen category. */
extern "C" void CareerRecordBookMenu_FillRecordCategory(Screen_563880 *self) {
    Entry_563880 *entry;
    self->back->show(0);
    self->title->show(0);
    self->tabs->show(0);
    for (s32 i = 0; i < rowCounts563880[self->list]; ++i) {
        self->icons[i]->show(0);
        self->texts[i]->show(0);
    }
    self->cursorPart->show(0);
    ((Part_563880 *)ScrollListBase_GetLayerNode(self->names, 0))->show(0);
    ((Part_563880 *)ScrollListBase_GetLayerNode(self->names, 6))->show(0);
    s32 parts = 2;
    if (self->list == 1) {
        parts = 3;
    }
    self->head->show(1);
    Window_Clear(self->head);
    Window_AddPanelByPair(self->head, 0xBDE, headParts563880, 0, parts);
    Window_AddText(self->head, 0xBDE, pageTexts563880[self->list][0], 0, 0);
    Window_AddText(self->head, 0xBDE, pageTexts563880[self->list][1], 0, 0);
    Window_AddPicture(self->head, 0xBDE, headTexts563880[0], 0, 0);
    Window_AddPicture(self->head, 0xBDE, longNames563880[self->list][self->cursor], 0xBDE, headBack563880);
    self->year->show(1);
    self->month->show(1);
    self->day->show(1);
    Window_FlushBatch(self->head);
    self->help->show(1);
    if (self->list == 1) {
        HelpPane_SetText(self->help, StatText_Get(5, yearHelp563880[self->cursor]));
    } else {
        HelpPane_SetText(self->help, StatText_Get(4, help563880[self->cursor]));
    }
    ((Part_563880 *)ScrollListBase_GetContentNode(self->table))->show(1);
    ((Part_563880 *)ScrollListBase_GetScrollBarNode(self->table))->show(1);
    self->table->open(1, 1);
    PageScrollList_ResetToTop(self->table, 0);
    s32 shown = 0;
    for (s32 i = 0; i < 10; i++) {
        self->rows[i]->show(1);
        for (s32 j = 0; j < 3; j++) {
            Picture_Load(self->rowBacks[i][j], 0xBDE, rowBacks563880[self->list][j]);
        }
        Pane_SetPos(self->scores[i], &self->scorePlace);
        self->thirds[i]->show(0);
        if (self->list == 1) {
            s32 kind = yearKinds563880[self->cursor];
            if (0 <= kind && kind <= 18) {
                Pane_SetPos(self->teams[i], &self->namePlace);
                entry = Record_GetCareerBatting(kind, i + 1);
                if (Record_IsActive(entry) != 0) {
                    self->ranks[i]->show(1);
                    NumberText_SetValue(self->ranks[i], entry->rank, 1, 0);
                    NumberText_SetColor(self->ranks[i], entry->rank == 1);
                } else {
                    self->ranks[i]->show(0);
                }
                NumberText_SetValue(self->numbers[i][0], entry->year + 2000, 1, 0);
                self->scores[i]->show(1);
                switch (kind) {
                case 3:
                    NumberText_SetAverage(self->scores[i], entry->value, 0);
                    break;
                case 8:
                    NumberText_SetRateToOne(self->scores[i], entry->value, 0);
                    break;
                case 9:
                    NumberText_SetSlugging(self->scores[i], entry->value, 0);
                    break;
                default:
                    NumberText_SetValue(self->scores[i], entry->value, 1, 0);
                    break;
                }
                self->numbers[i][0]->show(0);
                self->numbers[i][1]->show(0);
                self->numbers[i][2]->show(0);
                self->rowMarks[i][1]->show(0);
                self->rowMarks[i][2]->show(0);
            } else if (19 <= kind && kind <= 25) {
                u8 losses;
                u16 wins;
                u8 draws;
                Pane_SetPos(self->teams[i], &self->teamPlace);
                entry = Record_GetMatchFeatBatter(kind, i + 1);
                Record_GetDate(entry, &wins, &losses, &draws);
                NumberText_SetValue(self->numbers[i][0], wins, 1, 0);
                NumberText_SetValue(self->numbers[i][1], losses, 1, 0);
                NumberText_SetValue(self->numbers[i][2], draws, 1, 0);
                self->numbers[i][0]->show(1);
                self->numbers[i][1]->show(1);
                self->numbers[i][2]->show(1);
                self->rowMarks[i][1]->show(1);
                self->rowMarks[i][2]->show(1);
                self->ranks[i]->show(0);
                self->scores[i]->show(0);
            } else if (26 <= kind && kind <= 28) {
                Pane_SetPos(self->teams[i], &self->teamPlace);
                entry = Record_GetYearFeatBatter(kind, i + 1);
                self->numbers[i][0]->show(1);
                NumberText_SetValue(self->numbers[i][0], Record_GetYear(entry), 1, 0);
                self->numbers[i][1]->show(0);
                self->numbers[i][2]->show(0);
                self->rowMarks[i][1]->show(0);
                self->rowMarks[i][2]->show(0);
                self->ranks[i]->show(0);
                self->scores[i]->show(0);
            }
        } else {
            s32 kind = kinds563880[self->cursor];
            switch (kind) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
                Pane_SetPos(self->teams[i], &self->namePlace);
                Entry_563880 *found = Record_GetCareerPitching(kind, i + 1);
                entry = found;
                if (Record_IsActive(entry) != 0) {
                    self->ranks[i]->show(1);
                    NumberText_SetValue(self->ranks[i], entry->rank, 1, 0);
                    NumberText_SetColor(self->ranks[i], entry->rank == 1);
                } else {
                    self->ranks[i]->show(0);
                }
                self->scores[i]->show(1);
                switch (kind) {
                case 6:
                    NumberText_SetPercentage(self->scores[i], entry->value, 0);
                    break;
                case 7:
                    NumberText_SetEra(self->scores[i], entry->value, 0);
                    break;
                case 1:
                    {
                        Pane_SetPos(self->scores[i], &self->wholePlace);
                        NumberText_SetValue(self->scores[i], entry->value / 3, 1, 0);
                        s32 rest = entry->value % 3;
                        self->thirds[i]->show(1);
                        NumberText_SetFloat(self->thirds[i], 1, rest * 0.1f, 0, 0);
                        break;
                    }
                default:
                    NumberText_SetValue(self->scores[i], entry->value, 1, 0);
                    break;
                }
                self->numbers[i][0]->show(0);
                self->numbers[i][1]->show(0);
                self->numbers[i][2]->show(0);
                self->rowMarks[i][1]->show(0);
                self->rowMarks[i][2]->show(0);
                break;
            case 15:
            case 16:
                {
                    u8 losses;
                    u8 draws;
                    u16 wins;
                    Pane_SetPos(self->teams[i], &self->teamPlace);
                    entry = Record_GetMatchFeatPitcher(kind, i + 1);
                    Record_GetDate(entry, &wins, &losses, &draws);
                    NumberText_SetValue(self->numbers[i][0], wins, 1, 0);
                    NumberText_SetValue(self->numbers[i][1], losses, 1, 0);
                    NumberText_SetValue(self->numbers[i][2], draws, 1, 0);
                    self->numbers[i][0]->show(1);
                    self->numbers[i][1]->show(1);
                    self->numbers[i][2]->show(1);
                    self->rowMarks[i][1]->show(1);
                    self->rowMarks[i][2]->show(1);
                    self->ranks[i]->show(0);
                    self->scores[i]->show(0);
                    break;
                }
            case 17:
                Pane_SetPos(self->teams[i], &self->teamPlace);
                entry = Record_GetYearFeatPitcher(kind, i + 1);
                self->numbers[i][0]->show(1);
                NumberText_SetValue(self->numbers[i][0], Record_GetYear(entry), 1, 0);
                self->numbers[i][1]->show(0);
                self->numbers[i][2]->show(0);
                self->rowMarks[i][1]->show(0);
                self->rowMarks[i][2]->show(0);
                self->ranks[i]->show(0);
                self->scores[i]->show(0);
                break;
            }
        }
        if (Record_IsEmpty(entry) != 0) {
            self->rows[i]->show(0);
        } else {
            shown++;
            RecordPlayerFace_ShowRecordHolder(self->faces[i], entry);
            if (Record_IsRetired(entry) != 0) {
                TeamName_Show(self->teams[i], fn_1_61B2EC(entry), 2, 0);
            } else {
                TeamName_ShowTeam(self->teams[i], Record_GetTeam(entry));
            }
            self->rowSigns[i]->show(Record_IsActive(entry));
            Picture_Load(self->rowSigns[i], 0xBDE, rowSigns563880[self->list]);
        }
    }
    if (shown != 0) {
        PageScrollList_SetCount(self->table, shown);
    } else {
        self->table->showArrows(0);
        ((Part_563880 *)ScrollListBase_GetScrollBarNode(self->table))->show(0);
    }
}
#pragma opt_dead_assignments reset
#pragma opt_dead_code reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void *Picture_AddFromFile(void *, s32, s32, s32);
void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
void Pane_SetRoot(void *, s32);
void Picture_SetAutoPos(void *, s32);
void *SeasonHelpArrows_New(void *);
void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
void *ScrollList_New(void *, void *, s32);
void *ScrollListBase_GetRootNode(void *);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSizeVector(void *, Rect_563880);
void ScrollList_Init(void *, void *, Place_563880 *, Place_563880 *, s32, s32, s32);
void ScrollListBase_AddScrollBarByIds(void *, s32, s32 *, s32);
void ScrollListBase_AddRowNode(void *, void *, s32);
void SeasonScreen_RegisterDisplayPicture(void *, void *, s32);
void *Window_New(void *);
void *Season_GetCalendar(void);
s32 Season_GetYear(void *);
u32 Season_GetMonth(void *);
u32 Season_GetDayOfMonth(void *);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void *PageScrollList_New(void *, void *, s32);
void PageScrollList_Init(void *, s32, s32, Place_563880 *);
void PageScrollList_SetClipRect(void *, Frame_563880 *);
void *SeasonRosterNameRow_New(void *, s32);
void *TeamName_Create(void *, s32, s32);
}
#pragma dont_inline off
#pragma auto_inline off
/* builds the page */
extern "C" void CareerRecordBookMenu_BuildRecordBook(Screen_563880 *self) {
    s32 i;
    self->back = (Part_563880 *)Picture_AddFromFile(Screen_GetLayer(self, 12), 0xBDE, lbl_1_data_148930[0], 0);
    Pane_SetRoot(self->back, 0);
    Place_563880 place = SeasonLayout_GetPicturePosition(0xBDE, titlePlace563880);
    self->title = (Part_563880 *)Picture_AddFromFileAt(Screen_GetLayer(self, 12), 0xBDE, s_titleIds[self->list], place.x, place.y);
    Pane_SetRoot(self->title, 0);
    Picture_SetAutoPos(self->title, 0);
    self->tabs = (Part_563880 *)SeasonHelpArrows_New(Screen_GetLayer(self, 12));
    Pane_SetRoot(self->tabs, 0);
    PageArrows_MoveIconsToLayout(self->tabs, 0xBDE, tabPlaces563880);
    SeasonHelpArrows_SetButtonPositions(self->tabs, 0xBDE, tabTexts563880);
    self->listPlace = SeasonLayout_GetPicturePosition(0xBDE, listPlace563880);
    self->names = (Part_563880 *)ScrollList_New(self, Screen_GetLayer(self, 9), 0);
    self->names->place(&self->listPlace);
    self->cursorPart = (Part_563880 *)CursorFrame_New(ScrollListBase_GetRootNode(self->names), 0);
    Pane_SetRoot(self->cursorPart, 0);
    CursorFrame_SetSizeVector(self->cursorPart, SeasonLayout_GetPictureSpanByPair(0xBDE, cursorPlaces563880));
    CursorFrame_SetKind(self->cursorPart, 0);
    Place_563880 step;
    Place_563880 first;
    first = SeasonLayout_GetPicturePosition(0xBDE, stepPlaces563880[0]);
    step.x = Rect_GetWidth(SeasonLayout_GetIntegerBounds(0xBDE, stepPlaces563880[0], stepPlaces563880[1]));
    step.y = Rect_GetHeight(SeasonLayout_GetIntegerBounds(0xBDE, stepPlaces563880[0], stepPlaces563880[2]));
    ScrollList_Init(self->names, self->cursorPart, &step, &first, 16, rowCounts563880[self->list], 2);
    ScrollListBase_AddScrollBarByIds(self->names, 0xBDE, listArrows563880, 1);
    Place_563880 cell;
    for (s32 i = 0; i < 30; i++) {
        cell = SeasonLayout_GetGridCellPosition(0xBDE, iconPlaces563880, i, 2);
        self->icons[i] = (Part_563880 *)Picture_AddFromFileAt(ScrollListBase_GetContentNode(self->names), 0xBDE, s_iconIds[0], cell.x, cell.y);
        Pane_SetRoot(self->icons[i], 0);
        Picture_SetAutoPos(self->icons[i], 0);
        cell = SeasonLayout_GetGridCellPosition(0xBDE, namePlaces563880, i, 2);
        self->texts[i] = (Part_563880 *)Picture_AddFromFileAt(ScrollListBase_GetContentNode(self->names), 0xBDE, s_nameIds[0][0], cell.x, cell.y);
        Pane_SetRoot(self->texts[i], 0);
        Picture_SetAutoPos(self->texts[i], 0);
        ScrollListBase_AddRowNode(self->names, self->icons[i], 0);
    }
    SeasonScreen_RegisterDisplayPicture(self, self->names, 0);
    CareerRecordBookMenu_FillCategoryChoices((Self5634F0 *)self);
    place = SeasonLayout_GetPicturePosition(0xBDE, headPlace563880);
    self->head = (Part_563880 *)Window_New(Screen_GetLayer(self, 12));
    Pane_SetRoot(self->head, 0);
    Pane_SetPos(self->head, &place);
    self->head->show(0);
    Window_SetImmediateDraw(self->head, 0);
    s32 year = ((s32 (*)(void *))(u32)Season_GetYear)(Season_GetCalendar());
    u32 month = Season_GetMonth(Season_GetCalendar());
    u32 day = Season_GetDayOfMonth(Season_GetCalendar());
    Place_563880 numberPlace;
    numberPlace = Vec_Add(SeasonLayout_GetPicturePosition(0xBDE, datePlaces563880[0]), place);
    self->year = (Part_563880 *)NumberText_Create(Screen_GetLayer(self, 12), 8, 0x10);
    Pane_SetRoot(self->year, 0);
    NumberText_SetAlign(self->year, 1);
    NumberText_SetValue(self->year, year, 1, 0);
    Pane_SetPos(self->year, &numberPlace);
    self->year->show(0);
    numberPlace = Vec_Add(SeasonLayout_GetPicturePosition(0xBDE, datePlaces563880[month > 9 ? 2 : 1]), place);
    self->month = (Part_563880 *)NumberText_Create(Screen_GetLayer(self, 12), 8, 0x10);
    Pane_SetRoot(self->month, 0);
    NumberText_SetAlign(self->month, 1);
    NumberText_SetValue(self->month, month, 1, 0);
    Pane_SetPos(self->month, &numberPlace);
    self->month->show(0);
    numberPlace = Vec_Add(SeasonLayout_GetPicturePosition(0xBDE, datePlaces563880[day > 9 ? 4 : 3]), place);
    self->day = (Part_563880 *)NumberText_Create(Screen_GetLayer(self, 12), 8, 0x10);
    Pane_SetRoot(self->day, 0);
    NumberText_SetAlign(self->day, 1);
    NumberText_SetValue(self->day, day, 1, 0);
    Pane_SetPos(self->day, &numberPlace);
    self->day->show(0);
    Place_563880 rowPlace = SeasonLayout_GetPicturePosition(0xBDE, rowPlaces563880[0]);
    Place_563880 rowStep = Vec_Subtract(SeasonLayout_GetPicturePosition(0xBDE, rowPlaces563880[1]), rowPlace);
    Place_563880 rankPlace = SeasonLayout_GetPicturePosition(0xBDE, rankPlace563880);
    Place_563880 facePlace = SeasonLayout_GetPicturePosition(0xBDE, facePlace563880);
    Place_563880 numberPlaces[3];
    numberPlaces[0] = SeasonLayout_GetPicturePosition(0xBDE, numberPlaces563880[0]);
    numberPlaces[1] = SeasonLayout_GetPicturePosition(0xBDE, numberPlaces563880[1]);
    numberPlaces[2] = SeasonLayout_GetPicturePosition(0xBDE, numberPlaces563880[2]);
    self->teamPlace = SeasonLayout_GetPicturePosition(0xBDE, teamPlaces563880[0]);
    self->namePlace = SeasonLayout_GetPicturePosition(0xBDE, teamPlaces563880[1]);
    self->scorePlace = SeasonLayout_GetPicturePosition(0xBDE, scorePlaces563880[0]);
    self->wholePlace = SeasonLayout_GetPicturePosition(0xBDE, scorePlaces563880[1]);
    self->table = (Part_563880 *)PageScrollList_New(self, Screen_GetLayer(self, 4), 0);
    PageScrollList_Init(self->table, 6, 10, &rowStep);
    ScrollListBase_AddScrollBarByIds(self->table, 0xBDE, pageArrows563880, 1);
    Place_563880 topLeft = SeasonLayout_GetPicturePosition(0xBDE, pageFrame563880[0]);
    Place_563880 bottomRight = SeasonLayout_GetPicturePosition(0xBDE, pageFrame563880[1]);
    Frame_563880 frame;
    Math_SetRect(&frame, topLeft.x, topLeft.y, bottomRight.x, bottomRight.y);
    PageScrollList_SetClipRect(self->table, &frame);
    for (i = 0; i < 10; i++) {
        self->rows[i] = (Part_563880 *)Window_New(ScrollListBase_GetContentNode(self->table));
        Pane_SetRoot(self->rows[i], 0);
        Pane_SetPos(self->rows[i], &Vec_Add(rowPlace, Vec_Scale(rowStep, i)));
        self->rows[i]->show(0);
        for (s32 j = 0; j < 3; j++) {
            self->rowBacks[i][j] = (Part_563880 *)Picture_AddFromFile(self->rows[i], 0xBDE, rowBacks563880[0][j], 0);
            Pane_SetRoot(self->rowBacks[i][j], 0);
            Picture_SetAutoPos(self->rowBacks[i][j], 0);
        }
        for (s32 j = 1; j < 3; j++) {
            self->rowMarks[i][j] = (Part_563880 *)Picture_AddFromFile(self->rows[i], 0xBDE, rowMarks563880[j], 0);
            Pane_SetRoot(self->rowMarks[i][j], 0);
        }
        self->ranks[i] = (Part_563880 *)NumberText_Create(self->rows[i], 6, 0x10);
        Pane_SetRoot(self->ranks[i], 0);
        NumberText_SetAlign(self->ranks[i], 1);
        NumberText_SetValue(self->ranks[i], i + 1, 1, 0);
        Pane_SetPos(self->ranks[i], &rankPlace);
        self->ranks[i]->show(0);
        if (i == 0) NumberText_SetColor(self->ranks[i], 1);
        self->faces[i] = (Part_563880 *)SeasonRosterNameRow_New(self->rows[i], 1);
        Pane_SetRoot(self->faces[i], 0);
        Pane_SetPos(self->faces[i], &facePlace);
        self->teams[i] = (Part_563880 *)TeamName_Create(self->rows[i], 1, 1);
        Pane_SetRoot(self->teams[i], 0);
        Pane_SetPos(self->teams[i], &self->teamPlace);
        TeamName_ShowTeam(self->teams[i], 0);
        for (s32 j = 0; j < 3; j++) {
            self->numbers[i][j] = (Part_563880 *)NumberText_Create(self->rows[i], 0, 0x10);
            Pane_SetRoot(self->numbers[i][j], 0);
            Pane_SetPos(self->numbers[i][j], &numberPlaces[j]);
            NumberText_SetAlign(self->numbers[i][j], 1);
            NumberText_SetValue(self->numbers[i][j], 0, 1, 0);
        }
        self->scores[i] = (Part_563880 *)NumberText_Create(self->rows[i], 0, 0x10);
        Pane_SetRoot(self->scores[i], 0);
        Pane_SetPos(self->scores[i], &self->scorePlace);
        NumberText_SetAlign(self->scores[i], 1);
        NumberText_SetValue(self->scores[i], 0, 1, 0);
        self->thirds[i] = (Part_563880 *)NumberText_Create(self->rows[i], 0, 0x10);
        Pane_SetRoot(self->thirds[i], 0);
        Pane_SetPos(self->thirds[i], &self->scorePlace);
        NumberText_SetAlign(self->thirds[i], 1);
        NumberText_SetValue(self->thirds[i], 0, 1, 0);
        self->rowSigns[i] = (Part_563880 *)Picture_AddFromFile(self->rows[i], 0xBDE, rowSigns563880[self->list], 0);
        Pane_SetRoot(self->rowSigns[i], 0);
        self->rowSigns[i]->show(0);
        ScrollListBase_AddRowNode(self->table, self->rows[i], 0);
    }
    ((Part_563880 *)ScrollListBase_GetContentNode(self->table))->show(0);
    ((Part_563880 *)ScrollListBase_GetScrollBarNode(self->table))->show(0);
    self->table->open(0, 1);
    self->help = (Part_563880 *)HelpPane_New(self, Screen_GetLayer(self, 11), 0);
    Pane_SetRoot(self->help, 0);
    self->help->show(0);
    Pane_SetPos(self->help, &SeasonLayout_GetPicturePosition(0xBDE, helpPlace563880));
}
#pragma auto_inline reset
#pragma dont_inline reset
#pragma cplusplus reset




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
void *lbl_1_data_148CF0[96] = {
    0, 0, (void *)CareerRecordBookMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)CareerRecordBookMenu_Release, (void *)CareerRecordBookMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)CareerRecordBookMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)CareerRecordBookMenu_Build, (void *)Screen_UpdateEnter,
    (void *)CareerRecordBookMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)CareerRecordBookMenu_UpdateHide, (void *)CareerRecordBookMenu_ShowHiddenPage,
    (void *)CareerRecordBookMenu_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)CareerRecordBookMenu_StartEnter, (void *)fn_1_14344, (void *)CareerRecordBookMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)CareerRecordBookMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0
};

extern void KeyboardScreen_ReceiveKey(void);
extern void KeyboardScreen_UpdateKeyboard(void);
extern void MenuScreen_CompilePictures(void);
extern void NameKeyboard_AddTitle(void);
extern void NameKeyboard_Build(void);
extern void NameKeyboard_Init(void);
extern void NameKeyboard_LeaveLetters(void);
extern void NameKeyboard_LoadFiles(void);
extern void NameKeyboard_Refresh(void);
extern void NameKeyboard_Release(void);
extern void NameKeyboard_TypeLetter(void);
extern void NameKeyboard_Update(void);
extern void Screen_AreFilesReady(void);
extern void Screen_UpdateLeave(void);
extern void SeasonPlayerNameMenu_Destroy(void);
extern void SeasonPlayerNameMenu_LoadPlayerNames(void);
extern void SeasonPlayerNameMenu_OpenVoiceEditor(void);
extern void SeasonPlayerNameMenu_StorePlayerNames(void);
extern void SeasonPlayerVoiceMenu_Build(void);
extern void SeasonPlayerVoiceMenu_Destroy(void);
extern void SeasonPlayerVoiceMenu_FinishVoiceSelection(void);
extern void SeasonPlayerVoiceMenu_RequestFiles(void);
extern void SeasonPlayerVoiceMenu_ReturnToPlayerRoster(void);
extern void SeasonPlayerVoiceMenu_Update(void);
extern void SeasonPlayerVoiceMenu_Init(void);
extern void ScreenBase_UpdateHelpOverlay(void);
const s32 lbl_1_rodata_37EC0[4] = { 31, 3025, 515, 0 };
void *const  lbl_1_rodata_37ED0[4] = { 0, (void *)0xffffffff, (void *)SeasonPlayerVoiceMenu_FinishVoiceSelection, 0 };
void *lbl_1_data_148E70[62] = {
    0, 0, (void *)SeasonPlayerNameMenu_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey,
    (void *)Screen_RunState, (void *)NameKeyboard_Release, (void *)NameKeyboard_Init, (void *)Screen_AreFilesReady,
    (void *)NameKeyboard_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)NameKeyboard_Build,
    (void *)Screen_UpdateEnter, (void *)NameKeyboard_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)NameKeyboard_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)SeasonPlayerNameMenu_OpenVoiceEditor, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)KeyboardScreen_UpdateKeyboard, (void *)NameKeyboard_TypeLetter, (void *)NameKeyboard_LeaveLetters,
    (void *)SeasonPlayerNameMenu_LoadPlayerNames, (void *)SeasonPlayerNameMenu_StorePlayerNames,
    (void *)NameKeyboard_AddTitle, 0
};
void *lbl_1_data_148F68[60] = {
    0, 0, (void *)SeasonPlayerVoiceMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)SeasonPlayerVoiceMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)SeasonPlayerVoiceMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)SeasonPlayerVoiceMenu_Build, (void *)Screen_UpdateEnter, (void *)SeasonPlayerVoiceMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)SeasonScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)SeasonPlayerVoiceMenu_ReturnToPlayerRoster, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};

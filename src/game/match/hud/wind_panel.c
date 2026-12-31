/* Functions from 0x000BABA0 to 0x000D14B4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct D10C4Obj D10C4Obj;
typedef struct D10C4Vt { void *pad[4]; void (*fn10)(D10C4Obj *, s32); } D10C4Vt;
struct D10C4Obj { D10C4Vt *vt; u8 pad[0xEC]; };

#pragma cplusplus on
struct DtorBAD98 { virtual void vf08(s32); };
struct VObjC9C88 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct VObjCA704 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
#pragma cplusplus reset

#pragma cplusplus on
class VObjD0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC();
    virtual void *vD0();
};
#pragma cplusplus reset
extern void MenuScreen_Init(void *);
extern void UpdateTask_Create(void *);
extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void Quad_Create(void *);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void Node3D_Init(void *);
extern void Node3D_Destroy(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern char lbl_1_data_10920[];
extern void fn_1_16070(void *, s32);

typedef struct { s32 v[9]; } TblC594;
extern TblC594 lbl_1_rodata_C594;
extern const f32 lbl_1_rodata_BFD4;
extern const f32 lbl_1_rodata_9B80;
extern const f32 lbl_1_rodata_9C60;
extern const f32 lbl_1_rodata_9D2C;
void *PauseStats_Create(void *);
void PauseStats_Build(void *, void *);
extern const f64 lbl_1_rodata_BFF0;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; } SlotCC4D0;
typedef struct { u8 pad[0xF4]; SlotCC4D0 slots[1]; } ObjCC4D0;


extern void Keyboard_ShowPage();
extern void *lbl_1_data_14190[];
extern void Pane_SetPosXY(void *, f32, f32);

extern void Task_SendMessage(void *, void *);
extern void Keyboard_StepCursor(void *, s32, s32, s32, s32);
extern void ScrollBar_Show(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern s32 lbl_1_bss_79E0;
extern s32 lbl_1_data_14710[];
extern s32 ListCursor_GetIndex(void *);
s32 fn_1_CD310(void *arg0);
void League_GetNextMatch(int a, int b);
extern void FileSet_FreeAll(s32);
extern void FileSet_Delete(s32);
extern s32 FileSet_AreLoaded(s32);


extern void *memset(void *, int, u32);
extern void *Memory_NewInHeap(u32, s32);
void *WindPanel_Create(u8 *arg0, s32 arg1);
extern void Screen_AttachNode(void *, s32);
extern void WindPanel_Build(void *);
extern void* Memory_New(u32);
extern unsigned char *League_GetSaveData(void);
extern unsigned char *fn_1_C4074(void);
extern s32 lbl_1_data_13F00[];
extern void AnimatedSprite_SetData(s32, s32, s32, s32, s32);
extern void NumberText_SetValue(s32, s32, s32, s32);
extern s32 AnimatedSprite_New(s32, void *);
extern f32 lbl_1_rodata_9EA8;
extern void fn_1_21CC4(s32, f32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern s16 *Layout_GetPlace(s32, s32);
extern void* Task_Start(void*, void*, s32);
extern void* PauseMenu_Create(void*, int);

extern u8 *gMatch;
extern s32 Match_GetMenuSide(void);
extern void Pane_SetRoot(void *, s32);
extern void *LayerGroup_New(void *, s32);
extern void *LayerGroup_GetLayer(void *, s32);
extern void PauseMenu_BuildTwoColumns(void *, s32, void *);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrame_SetKind(void *, s32);
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void *League_GetFirstTeam(void);
extern void *League_GetSecondTeam(void);
extern void League_BuildMatchTeam(void *, void *, s32);
extern void MatchTeam_LoadInjuries(void *);
extern u8 *League_GetTeamSlot(void *);
extern s32 LeagueTeam_GetTeamId(void *);
extern s32 Team_IsArrange();
extern s32 fn_1_CCBD8(void *);
extern s32 TeamWordmark_GetFile(s32);
extern s32 League_IsSetupScene(void *);
extern s32 Arrange_BuildWorkTeam(s32, u8, u8, u8, void *);
extern void TeamWordmark_ShowArrangeTeam(void *, s32, s32, s32);
extern void TeamWordmark_SetTeam(void *, s32);

extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void UpdateTask_Create(void *);
extern void PitchChart_AttachTo(void *, void *);
extern void *MatchTitle_Create(void *, void *);
extern void MatchTitle_BuildByKind(void *);
extern s32 Match_IsSuccessMode(void);
extern s32 Node_IsVisible(void *);
extern void QuickPlay_GetSpeed(void);
extern void Picture_Load(void *, s32, s32);
extern void *Picture_GetData(void *);
extern s32 lbl_1_data_10B38[7];
#pragma cplusplus on
class VObjC14E0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct ObjC6084 {
    u8 unk0[0x150];
    VObjC14E0 unk150;
    u8 unk154[0x330 - 0x154];
    VObjC14E0 unk330;
    u8 unk334[0x510 - 0x334];
    VObjC14E0 unk510;
    u8 unk514[0x620 - 0x514];
    VObjC14E0 unk620;
};
struct DtorC1370 {
    virtual void vf08(s32);
};
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
extern void PitchHint_Build(void *, void *);
extern void Surf_SetQuad(void *, s32, u8, u8, s32, s32, s32, s32, s32, s32, s32);
extern void Surf_SetQuadCount(void *, s32);
extern void *FileData_LoadTexture(s32, s32);
extern void *FileData_LoadPalette(s32, s32);
extern void *Surf_Create(s32, void **, s32, void **, s32);
extern void Picture_SetData(void *, void *);
extern void Picture_SetLinearFilter(void *, s32);
extern void Node_SetAlphaTree(void *, f32);
extern void *Screen_CreateButtonIcon(void *, s32);
extern s32 Input_GetButtonPicture(s32, s32);
extern void KeyboardScreen_CreatePanels(void *, void *, s32);
extern void KeyboardScreen_PlaceCursorIcons(void *, s32);
extern void KeyboardScreen_PlaceButtonPictures(void *, s32);
extern void KeyboardScreen_CreateCursorIcons(void *, void *, s32);
extern void KeyboardScreen_CreateButtonPictures(void *, void *, s32);
extern s32 KeyboardScreen_CreateTextField(void *, void *, s32, s32);
extern const s32 lbl_1_rodata_BFC0[2];
#pragma cplusplus on
class VObjCACE4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset
void *PitchHint_Create(u8 *arg0, void *arg1);
extern void *Scene_GetManager(void);
extern void Scene_RequestChange(void *, s32);
extern void StepState_Set(void *, s32);
extern s32 fn_1_20F14(void *);
extern void CursorFrame_SetStill(void *, s32);
extern const f32 lbl_1_rodata_9CA8;
extern const f32 lbl_1_rodata_9CAC;
extern u8 lbl_1_data_10B54[];
extern const f32 lbl_1_rodata_9CB8;
extern const f32 lbl_1_rodata_9CBC;
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern s32 Input_GetControllerType(s32);
extern void SpeedPanel_Build(void *);
void *SpeedPanel_Create(void *arg0, void *arg1);
#pragma cplusplus on
struct UnkC7CB0Cls {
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
    virtual void vf40(f32);
    virtual void vf44(f32);
};
#pragma cplusplus reset

void* Player_GetSeasonStatsById(void);
extern u32 SeasonPitching_GetLosses(void*);
extern u32 SeasonPitching_GetWins(void*);
unsigned int SeasonStats_CalcAverage(unsigned int* arg0);
unsigned int SeasonStats_GetAtBats(unsigned int* arg0);
extern void *SeasonStats_GetHits(void *);
extern void *Stats_CalcRate(void *, u32);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void MatchLoad_Get(void);
extern s32 MatchLoad_IsInQuickPlay(void);
extern s32 fn_1_8B374(void *);
extern void PauseStats_UpdateHidden(void *);
extern void PauseStats_UpdateShown(void *);
extern void *MatchTitle_Create(void *, void *);
extern void MatchTitle_BuildByKind(void *);
extern void *SideChangeWipe_Create(void *, void *);
extern void SideChangeWipe_Build(void *, void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
struct VObjBCB9CCls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

unsigned int SeasonStats_GetPlateAppearances(unsigned int* arg0);
unsigned int fn_1_BE5D4(unsigned int* arg0);
u32 fn_1_BE5E0(u32 *arg0);
u32 SeasonStats_GetSacrificeFlies(u32 *arg0);
extern unsigned int SeasonStats_GetSacrificeBunts(unsigned int* arg0);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

void* Player_GetSeasonStatsById(void);
extern unsigned int SeasonPitching_GetSaves(unsigned int* arg0);

void* Player_GetSeasonStatsById(void);
int SeasonPitching_CalcEra(void*);

int SeasonPitching_GetEarnedRuns(void *arg0);
int SeasonPitching_GetOuts(void *arg0);
int Math_LimitTop(int a, int b);
extern int Stats_CalcCappedRate(int, int);

extern void *SeasonStats_GetHits(void *);
extern void *Stats_CalcRate(void *, u32);
extern void *IntroCard_Create(void *, void *);
extern void IntroCard_Build(void *);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void MatchLoad_Get(void);
extern s32 MatchLoad_IsInQuickPlay(void);
extern s32 fn_1_8B374(void *);
extern void PauseStats_UpdateHidden(void *);
extern void PauseStats_UpdateShown(void *);

#pragma cplusplus on
struct VC1228Sub {
    virtual void vf08();
    virtual void vf0C(s32, f32);
    virtual void vf10();
    virtual void vf14(f32);
    virtual void vf18(s32);
    virtual s32 vf1C();
    virtual void vf20();
    virtual void vf24();
};
struct VC1228 {
    char pad[0x58C];
    s32 unk58C;
    VC1228Sub sub;
    char pad2[0x5E8 - 0x594];
    void *unk5E8;
    u8 unk5EC;
    s32 unk5F0;
    s32 unk5F4;
    s32 unk5F8;
    s32 unk5FC;
};
extern "C" void IntroCard_SetPlayer(VC1228 *arg0, void *team, u8 player);
#pragma cplusplus reset

extern void *lbl_1_data_10B18[];
extern void Fader_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

unsigned int SeasonStats_GetSteals(unsigned int* arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 gQuickPlayAskedSpeed[8];
int QuickPlay_GetAskedSpeed(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

void Surf_SetQuadRect(void*, s32, s16, s16, s16, s16);

void* Replay_Get(void);
extern void* gReplay[];
void fn_800224D4(void *, s32);
void PauseMenu_Finish(void *arg0);

void Panel_PlacePieces(void *);
extern void *Keyboard_Create(void *, s32, s32);
extern void Keyboard_Build(void *);
extern void PauseMenu_BuildColumn(void *, s32, void *);
#pragma cplusplus on
struct DtorC9A9C {
    virtual void vf08(s32);
};
extern "C" void Pane_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
extern void Pane_Destroy(void*, int);
extern void Memory_Delete(void*);
#pragma scheduling off

extern void *lbl_1_data_13F68[];
extern void *lbl_1_data_13F28[];
extern s32 lbl_1_data_13F00[];
extern s32 lbl_1_data_13F20[];
extern void PictureGroup_Load(s32);
extern void *Memory_NewInHeap(u32, s32);
extern void Pane_Create(void *);
extern void Screen_AttachNode(void *, s32);
extern s32 PictureGroup_New(s32);
extern void PictureGroup_SetParent(s32, void *);
extern void PictureGroup_SetRoot(s32, s32);
extern void AnimatedSprite_SetData(s32, s32, s32, s32, s32);
extern void NumberText_SetValue(s32, s32, s32, s32);
#pragma scheduling reset
extern void WindPanel_Build(void *);
extern void MenuScreen_Create(void *);
extern void MenuScreen_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *lbl_1_data_14058[];
extern s32 fn_1_B84E0(void *);
extern s32 fn_1_CA468(void *);
extern void Screen_ForgetChild(void *, void *);
#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);
#pragma cplusplus reset
#pragma cplusplus on
class VObjCA3CC {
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
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(s32); virtual void vfE4();
};
#pragma cplusplus reset
extern void MenuScreen_Build(void *);
extern void Screen_SetState(void *, s32);
extern void *Keyboard_New();
extern void Pane_SetRoot(void *, s32);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern const s32 lbl_1_rodata_BFA0[2] ;
typedef struct { s32 v[2]; } CA648Tbl;
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void Math_CopyVec4_F118(void *, s32);
extern "C" void Vec_SubtractSelf(void *, void *);
extern "C" struct MenuWidget *Screen_CreatePanel(void *, s32);
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *TextField_New(s32, s32, s32);
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus on
struct VCC42C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

struct SCC42C {
    char pad[0xF0];
    s32 mode;
    char pad2[0x1B4 - 0xF4];
    VCC42C *items[5];
};

#pragma cplusplus reset
extern void StretchFrame_SetWidth(void *arg0, f32 arg1);
extern void StretchFrame_SetHeight(void *arg0, f32 arg1);
extern void StretchFrame_SetColorStep(void *arg0, s32 arg1);
void fn_1_CC7C0(u8* arg0, u8 arg1);
extern const f32 lbl_1_rodata_C5B8;
extern void TeamLogo_SetTeam(void *, s32);
extern void TeamLogo_ShowArrangeTeam(void *, s32);
extern s32 Arrange_GetTeam(void *);
#pragma cplusplus on
struct UnkCC8C8Cls {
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
    virtual void vf40(s32);
    virtual void vf44(void *);
};
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
extern s32 ArrangeRecord_HasFlag(void *, int);
extern u8 *League_GetTeamSlot(void *);
extern s32 LeagueTeam_GetTeamId(void *);
extern s32 Team_IsArrange(void);
extern s32 fn_1_CCBD8(void *);
extern s32 TeamWordmark_GetFile(s32);
extern s32 League_IsSetupScene(void *);
extern s32 Arrange_BuildWorkTeam(s32, u8, u8, u8, void *);
extern void TeamWordmark_ShowArrangeTeam(void *, s32, s32, s32);
extern void TeamWordmark_SetTeam(void *, s32);
extern u8 Roster_GetTablePlace(void);
extern void Roster_CountTeamPlayers(u8);
#pragma cplusplus on
struct VObjCD {
    virtual void vf08();
    virtual void vf0C(void *);
};
extern "C" void *fn_1_CD824(void);
#pragma cplusplus reset

extern s32 Roster_GetTeamPlayerIdAt(u8, s32);
#pragma dont_inline on

#pragma dont_inline reset
extern s32 League_IsSkipping(void);
extern void *LeagueTeam_GetOptions(s32);
extern s32 LeagueTeam_IsCpu(s32);
#pragma dont_inline on
#pragma dont_inline reset
extern unsigned char *League_GetSaveData(void);
extern void *LineupIntro_Create(u8 *, void *, void *);
extern void LineupIntro_Build(void *);
extern const f32 lbl_1_rodata_9D2C;

extern void UpdateTask_Destroy(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void LineupIntro_Prepare(char *arg0);
void LineupIntro_UpdateIn(char *arg0);
void fn_1_C4788(char *arg0);
void LineupIntro_UpdateOut(char *arg0);
void LineupIntro_DrawTeam(char *arg0);
void LineupIntro_DrawPlayers(char *arg0);

#pragma cplusplus on
class VCallObjC4DAC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32); virtual void vf44(u8);
};
#pragma cplusplus reset

extern s32 Match_IsLeagueMode(void);
extern void SeasonTeamCell_SetMatchTeam(void *, u8 *);
extern s32 Arrange_BuildMatchTeam(u8 *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct VObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
struct VHolder { char pad[0x50]; VObj sub; };
struct VObjArg {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};

#pragma cplusplus reset

extern u8 lbl_1_data_114C0[];
typedef struct {
    s32 t0[8][2];
    u8 pad40[0x2060 - 0x40];
    s32 (*t2060[0x5E])[2];
    s32 (*t21D8[1])[2];
} Data114C0;
extern s32 Team_IsMlb(s32);
extern s32 Team_IsSuccess(s32);
extern s32 Team_IsMii(s32);
extern s32 Team_IsMinorLeague(s32);

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on
struct VDel {
    virtual void vf04(int);
};
struct VOwner {
    char pad[0x144];
    VDel *a;
    char pad2[0x610 - 0x148];
    VDel *b;
};

extern const char lbl_1_rodata_9E00[];
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void ListCursor_Destroy(void *, s32);
extern void StepState_Destroy(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void PauseMenu_WaitHidden(u8 *);
extern void PauseMenu_UpdateChoice(void *);
extern void PauseMenu_WaitQuestionOpen(void *);
extern void PauseMenu_UpdateQuestion(void *);
extern void PauseMenu_WaitQuestionClose(u8 *);
extern void PauseMenu_WaitGuideOpen(void *);
extern void PauseMenu_UpdateGuide(void *);
extern void PauseMenu_WaitGuideClose(u8 *);
extern void PauseMenu_OpenScreen(u8 *);

extern void StepState_Set(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern void WindowBox_SetScale(void *, f32, f32);
extern const f32 lbl_1_rodata_9E58;
extern s32 fn_1_20F68(void *);

#pragma cplusplus on
extern "C" s32 Window_IsOpen(void *);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" s32 ListCursor_GetColumn(void *);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" u8 Match_GetPausePad(void);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" void Window_StartClosing(void *);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u8 Match_GetPausePad(void);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
#pragma cplusplus reset

extern const f32 lbl_1_rodata_9E68;

#pragma cplusplus on

#pragma dont_inline on
extern "C" u8 *Match_GetPracticeSettings(void);
extern "C" u16 PracticeGuide_GetPageCount(u16);
extern "C" s32 fn_1_79B98(s32);
extern "C" s32 PracticeGuide_GetPicture(u16, u16, s32);

#pragma dont_inline on
extern "C" u8 Match_GetPausePad(void);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline off

void *WindPanel_Create(u8 *arg0, s32 arg1) {
    extern void *lbl_1_data_13F28[];
    extern void Pane_Create(void *);
    Pane_Create(arg0);
    *(void ***)arg0 = lbl_1_data_13F28;
    *(s32 *)(arg0 + 0xdc) = arg1;
    Pane_Create(arg0 + 0xe0);
    *(s32 *)(arg0 + 0x1c0) = 0;
    *(s32 *)(arg0 + 0x1c4) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *WindPanel_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_13F28[];
    if (arg0 != 0) {
        DtorC9A9C *obj = *(DtorC9A9C **)((char *)arg0 + 0x1C0);
        *(void **)arg0 = lbl_1_data_13F28;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x1C0) = 0;
        }
        obj = *(DtorC9A9C **)((char *)arg0 + 0x1C4);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x1C4) = 0;
        }
        Pane_Destroy((u8 *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
static s32 tblC9B6C[8] = { 0x40009BEC, 0x40009CC4, 0x40009D54, 0x40009C34, 0x40009BA4, 0x40009C7C, 0x40009D9C, 0x40009D0C };
static s32 idC9B6C = 0x40006320;
s32 lbl_1_data_13F24 = 0x400065E4;
void WindPanel_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    s16 *pos;
    Screen_AttachNode(p + 0xE0, (s32)p);
    Pane_SetRoot(p + 0xE0, 0);
    *(s32 *)(p + 0x1C0) = AnimatedSprite_New(*(s32 *)(p + 0xDC), p + 0xE0);
    Pane_SetRoot((void *)*(s32 *)(p + 0x1C0), 0);
    AnimatedSprite_SetData(*(s32 *)(p + 0x1C0), 0x78, tblC9B6C[0], 0x78, idC9B6C);
    fn_1_21CC4(*(s32 *)(p + 0x1C0), 0.5f);
    *(void **)(p + 0x1C4) = NumberText_Create(p + 0xE0, 1, 1);
    Pane_SetRoot(*(void **)(p + 0x1C4), 0);
    NumberText_SetValue(*(s32 *)(p + 0x1C4), 0, 1, 0);
    NumberText_SetAlign(*(void **)(p + 0x1C4), 1);
    pos = Layout_GetPlace(0x78, lbl_1_data_13F24);
    Pane_SetPosXY(*(void **)(p + 0x1C4), (f32)pos[0], (f32)pos[1]);
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void WindPanel_SetWind(u8 *arg0, s32 arg1, u8 arg2) {
    extern s32 lbl_1_data_13F00[];
    extern s32 lbl_1_data_13F20[];
    extern void AnimatedSprite_SetData(s32, s32, s32, s32, s32);
    extern void NumberText_SetValue(s32, s32, s32, s32);
    ((VObjC9C88 *)(arg0 + 0xe0))->v10(arg1 != 0);
    AnimatedSprite_SetData(*(s32 *)(arg0 + 0x1c0), 0x78, lbl_1_data_13F00[arg2], 0x78, lbl_1_data_13F20[0]);
    NumberText_SetValue(*(s32 *)(arg0 + 0x1c4), arg1, 1, 0);
}
#pragma cplusplus reset

void* Button_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma scheduling off
/* Changes the picture of a button of a screen. */
void Button_SetPicture(u8 *arg0) {
    PictureGroup_Load(*(s32 *)(arg0 + 0xdc));
}
#pragma scheduling reset

s32 Button_GetPictures(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

/* Creates a button that can be pointed at on a screen. */
void *Button_Create(s32 arg0, s32 arg1) {
    u8 *p = Memory_NewInHeap(0xe0, 1);
    if (p != NULL) {
        Pane_Create(p);
        *(void ***)p = lbl_1_data_13F68;
        *(s32 *)(p + 0xdc) = 0;
    }
    if (p != NULL) {
        Screen_AttachNode(p, arg1);
        *(s32 *)(p + 0xdc) = PictureGroup_New(arg0);
        PictureGroup_SetParent(*(s32 *)(p + 0xdc), p);
        PictureGroup_SetRoot(*(s32 *)(p + 0xdc), 0);
    }
    return p;
}
#pragma function_align 4
extern char lbl_1_data_13FA8[];
extern const u16 lbl_1_rodata_9EB8[];
extern char lbl_1_data_13FAC[];
extern const u16 lbl_1_rodata_9F68[];
extern char lbl_1_data_13FB0[];
extern const u16 lbl_1_rodata_A008[];
extern char lbl_1_data_13FB4[];
extern const u16 lbl_1_rodata_A07C[];
extern char lbl_1_data_13FB8[];
extern const u16 lbl_1_rodata_A108[];
extern char lbl_1_data_13FBC[];
extern const u16 lbl_1_rodata_A188[];
extern char lbl_1_data_13FC0[];
extern const u16 lbl_1_rodata_A3E4[];
extern char lbl_1_data_13FC4[];
extern const u16 lbl_1_rodata_A578[];
extern char lbl_1_data_13FC8[];
extern const u16 lbl_1_rodata_A608[];
extern char lbl_1_data_13FCC[];
extern const u16 lbl_1_rodata_A6F0[];
extern char lbl_1_data_13FD0[];
extern const u16 lbl_1_rodata_A888[];
extern char lbl_1_data_13FD4[];
extern const u16 lbl_1_rodata_A9A8[];
extern char lbl_1_data_13FD8[];
extern const u16 lbl_1_rodata_AD18[];
extern char lbl_1_data_13FDC[];
extern const u16 lbl_1_rodata_AD9C[];
extern char lbl_1_data_13FE0[];
extern const u16 lbl_1_rodata_AE9C[];
extern char lbl_1_data_13FE4[];
extern const u16 lbl_1_rodata_AF80[];
extern char lbl_1_data_13FE8[];
extern const u16 lbl_1_rodata_B0C0[];
extern char lbl_1_data_13FEC[];
extern const u16 lbl_1_rodata_B18C[];
extern char lbl_1_data_13FF0[];
extern const u16 lbl_1_rodata_B220[];
extern char lbl_1_data_13FF4[];
extern const u16 lbl_1_rodata_B2B4[];
extern char lbl_1_data_13FF8[];
extern const u16 lbl_1_rodata_B3FC[];
extern char lbl_1_data_13FFC[];
extern const u16 lbl_1_rodata_B458[];
extern char lbl_1_data_14000[];
extern const u16 lbl_1_rodata_B498[];
extern char lbl_1_data_14004[];
extern const u16 lbl_1_rodata_B4A8[];
extern char lbl_1_data_14008[];
extern const u16 lbl_1_rodata_B4CC[];
extern char lbl_1_data_1400C[];
extern const u16 lbl_1_rodata_B508[];
extern char lbl_1_data_14010[];
extern const u16 lbl_1_rodata_B638[];
extern char lbl_1_data_14014[];
extern const u16 lbl_1_rodata_B71C[];
extern char lbl_1_data_14018[];
extern const u16 lbl_1_rodata_B7C0[];
extern char lbl_1_data_1401C[];
extern const u16 lbl_1_rodata_B818[];
extern char lbl_1_data_14020[];
extern const u16 lbl_1_rodata_B8FC[];
extern char lbl_1_data_14024[];
extern const u16 lbl_1_rodata_B974[];
extern char lbl_1_data_14028[];
extern const u16 lbl_1_rodata_B9E0[];
extern char lbl_1_data_1402C[];
extern const u16 lbl_1_rodata_BA18[];
extern char lbl_1_data_14030[];
extern const u16 lbl_1_rodata_BA50[];
extern char lbl_1_data_14034[];
extern const u16 lbl_1_rodata_BAB0[];
extern char lbl_1_data_14038[];
extern const u16 lbl_1_rodata_BB08[];
extern char lbl_1_data_1403C[];
extern const u16 lbl_1_rodata_BB68[];
extern char lbl_1_data_14040[];
extern const u16 lbl_1_rodata_BBE0[];
extern char lbl_1_data_14044[];
extern const u16 lbl_1_rodata_BC10[];
extern char lbl_1_data_14048[];
extern const u16 lbl_1_rodata_BC9C[];
extern char lbl_1_data_1404C[];
extern const u16 lbl_1_rodata_BCB0[];
extern char lbl_1_data_14050[];
extern const u16 lbl_1_rodata_BCF8[];
extern char lbl_1_data_14054[];
extern const u16 lbl_1_rodata_BD38[];
typedef struct { const char *name; u16 id; const u16 *list; } EntC9E30;
extern const EntC9E30 lbl_1_rodata_BD90[44] ;
extern u16 lbl_1_bss_79E8[64][13];
extern u16 *lbl_1_bss_8068[64];
typedef struct PairCB804 { u16 a, b; } PairCB804;
s32 *Keyboard_GetVariantRows(PairCB804 *key_) {
    u16 *key = (u16 *)key_;
    s32 i;
    s32 j;
    const u16 *list;
    s32 row;
    s32 col;
    const EntC9E30 *e;
    s32 k;
    for (i = 0; i < 64; i++) {
        for (j = 0; j < 13; j++) lbl_1_bss_79E8[i][j] = 0xFFFF;
        lbl_1_bss_8068[i] = 0;
    }
    list = 0;
    e = lbl_1_rodata_BD90;
    for (k = 0; k < 44; e++, k++) {
        if (*key == e->id) {
            list = e->list;
            break;
        }
    }
    for (i = 0, col = 0, row = 0; list[i] != 0xFFFF;) {
        lbl_1_bss_79E8[row][col] = list[i++];
        col++;
        if (col == 12) {
            lbl_1_bss_79E8[row][col] = 0xFFFF;
            col = 0;
            row++;
        }
    }
    if (col < 12) {
        for (; col < 12; col++) lbl_1_bss_79E8[row][col] = 0;
        lbl_1_bss_79E8[row][col] = 0xFFFF;
    }
    row++;
    for (i = 0; i < row; i++) lbl_1_bss_8068[i] = lbl_1_bss_79E8[i];
    lbl_1_bss_8068[i] = 0;
    return (s32 *)lbl_1_bss_8068;
}
#pragma function_align reset


extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
const u16 lbl_1_rodata_9EB8[88] = {
    283, 282, 377, 376, 706, 707, 708, 709, 710, 711, 2377, 1135, 712, 713, 714, 2245, 2386, 3192, 715, 1908, 2263,
    1555, 1591, 2079, 1308, 716, 717, 1936, 1575, 2050, 718, 719, 2003, 1047, 720, 2294, 2596, 3310, 721, 722, 2410,
    1226, 723, 724, 725, 2755, 1113, 3710, 1231, 2536, 926, 2785, 726, 727, 728, 729, 1526, 2264, 1437, 1390, 1787,
    730, 731, 3430, 2857, 3391, 810, 732, 733, 734, 735, 1689, 3513, 2138, 736, 737, 3245, 738, 739, 740, 741, 742,
    743, 744, 745, 746, 65535, 0
};
const u16 lbl_1_rodata_9F68[80] = {
    285, 284, 361, 379, 378, 455, 747, 748, 749, 750, 751, 752, 753, 754, 755, 756, 757, 758, 759, 760, 761, 762,
    763, 764, 765, 766, 767, 768, 769, 770, 771, 772, 773, 774, 775, 776, 933, 740, 3506, 2671, 2406, 777, 1167,
    778, 779, 2542, 1401, 1546, 1377, 2257, 2338, 2293, 780, 3671, 781, 782, 3672, 783, 784, 785, 786, 787, 788,
    789, 790, 791, 792, 793, 794, 795, 796, 797, 798, 799, 800, 801, 802, 803, 804, 65535
};
const u16 lbl_1_rodata_A008[58] = {
    287, 286, 381, 380, 805, 806, 807, 808, 809, 810, 811, 2090, 1266, 2717, 1252, 814, 1804, 2597, 1526, 817, 812,
    813, 815, 816, 817, 818, 939, 819, 2028, 1816, 866, 2839, 933, 1160, 820, 821, 3670, 822, 1615, 823, 824, 2000,
    2914, 991, 2930, 3527, 825, 826, 1864, 3583, 828, 827, 828, 829, 830, 831, 65535, 0
};
const u16 lbl_1_rodata_A07C[70] = {
    289, 288, 362, 383, 382, 456, 832, 995, 2805, 1581, 833, 834, 835, 836, 837, 838, 839, 840, 841, 842, 843, 844,
    845, 846, 847, 848, 849, 850, 851, 852, 853, 854, 855, 1801, 856, 857, 858, 859, 860, 953, 753, 1332, 1331, 861,
    862, 2822, 863, 864, 865, 866, 867, 868, 869, 870, 871, 872, 873, 874, 875, 876, 877, 878, 879, 880, 881, 882,
    883, 884, 885, 65535
};
const u16 lbl_1_rodata_A108[64] = {
    291, 290, 385, 384, 886, 887, 888, 889, 890, 891, 892, 893, 894, 895, 896, 897, 898, 899, 2289, 1587, 3673, 900,
    901, 902, 903, 904, 3674, 3640, 1229, 905, 906, 907, 891, 908, 909, 910, 911, 912, 2610, 884, 3457, 913, 914,
    3110, 2664, 2534, 1195, 3119, 1499, 2448, 1904, 3381, 3084, 2153, 2271, 915, 916, 1527, 917, 918, 919, 920,
    2014, 65535
};
const u16 lbl_1_rodata_A188[302] = {
    292, 386, 461, 921, 922, 923, 924, 925, 926, 927, 928, 929, 930, 931, 932, 933, 934, 935, 936, 937, 938, 939,
    940, 941, 942, 943, 944, 945, 946, 947, 948, 949, 950, 951, 952, 953, 954, 955, 956, 957, 958, 959, 960, 2865,
    961, 962, 963, 964, 965, 966, 967, 968, 969, 970, 971, 972, 973, 974, 975, 976, 977, 978, 979, 980, 981, 982,
    983, 984, 985, 986, 987, 3675, 3426, 3676, 988, 989, 990, 991, 992, 993, 994, 995, 996, 997, 998, 999, 1000,
    1768, 1001, 1002, 1003, 1004, 1005, 1006, 1007, 1008, 1009, 1010, 1011, 1012, 1013, 1014, 1015, 1016, 1017,
    3141, 1018, 1616, 1301, 1019, 1020, 1021, 1473, 1022, 1023, 1024, 1025, 1026, 1027, 1028, 1029, 1030, 1031,
    1032, 1033, 1034, 1035, 1036, 1037, 1038, 1039, 1040, 1041, 1042, 1043, 1044, 1045, 1046, 1047, 3724, 801, 837,
    799, 1006, 1048, 1049, 1762, 1756, 1050, 1051, 1052, 1053, 2460, 2785, 2947, 2199, 959, 3142, 1467, 3242, 3199,
    1394, 2687, 1396, 3281, 1054, 2744, 977, 1065, 1629, 2022, 1055, 1056, 1057, 1058, 1059, 1060, 1061, 1062, 1063,
    1064, 1066, 1406, 3565, 1067, 1068, 1069, 3408, 2683, 3486, 1335, 2087, 1565, 1070, 1071, 1072, 1073, 1074,
    1586, 3190, 1075, 1076, 1077, 1078, 1079, 1080, 1081, 3481, 1809, 2147, 2978, 3506, 3106, 903, 1082, 1354, 2745,
    3182, 807, 2443, 923, 1910, 1083, 1084, 3025, 2287, 3034, 1042, 2403, 1018, 1085, 1086, 1087, 1088, 1089, 1090,
    1091, 1092, 1093, 1094, 1095, 1096, 1097, 1098, 1099, 1100, 1101, 1102, 1103, 1104, 1105, 1106, 1107, 1108,
    1109, 1110, 1111, 1112, 1113, 1114, 1115, 1116, 1117, 1118, 1119, 1120, 1121, 1122, 1123, 1124, 1125, 1126,
    1127, 1128, 1129, 1130, 1131, 1132, 1133, 1134, 1135, 1136, 1137, 1138, 1139, 1140, 1141, 1142, 1143, 1144,
    1145, 1146, 1147, 1148, 1149, 1150, 1151, 1152, 1153, 1154, 1155, 65535
};
const u16 lbl_1_rodata_A3E4[202] = {
    294, 388, 1156, 1157, 1158, 1159, 1160, 1161, 1162, 1163, 1164, 1165, 1166, 3395, 904, 1922, 1167, 1168, 1169,
    1170, 1171, 1172, 1173, 1174, 1175, 780, 1176, 1177, 1178, 1179, 1180, 1181, 1182, 1183, 1184, 1185, 1186, 1187,
    1188, 1189, 1190, 1191, 1192, 1193, 1194, 1195, 1196, 1197, 1198, 1199, 1200, 1201, 1202, 1203, 1204, 1205,
    1206, 1207, 1208, 1209, 1210, 1211, 3727, 1212, 1213, 1214, 1552, 1144, 2020, 3287, 1215, 3709, 1506, 1216,
    1217, 1218, 1219, 1220, 1221, 1222, 1223, 1224, 1225, 1226, 1227, 1228, 1229, 1230, 1231, 2231, 1232, 1233,
    1234, 1235, 1236, 1237, 1238, 1239, 1240, 1241, 1242, 1243, 1244, 1245, 1246, 1247, 1248, 1249, 1250, 1251,
    1252, 1253, 1254, 1255, 1256, 1257, 1258, 1259, 1260, 1261, 1262, 3721, 1263, 1264, 1265, 1266, 1267, 1268,
    1269, 1270, 1271, 1272, 1273, 1274, 1275, 1276, 1277, 1278, 1279, 1280, 1281, 1282, 1283, 1284, 1285, 1286,
    1287, 1288, 1289, 1290, 1291, 1292, 1293, 1294, 1295, 1296, 1297, 1298, 1299, 1300, 1301, 1302, 3715, 1303,
    1304, 1305, 1306, 1307, 1308, 1309, 3677, 1310, 1311, 1312, 1313, 1314, 1315, 1316, 1317, 1318, 1319, 3114,
    1706, 1320, 1321, 1322, 1323, 1324, 1325, 1326, 1327, 1328, 1329, 1330, 1331, 1332, 1333, 1334, 1335, 1336,
    1337, 65535
};
const u16 lbl_1_rodata_A578[72] = {
    296, 390, 1230, 1338, 1339, 1340, 1341, 1342, 1343, 1344, 1345, 1346, 1347, 1348, 1349, 1350, 1351, 1352, 1353,
    1354, 1355, 1356, 1357, 1358, 1577, 1415, 2682, 2383, 1676, 1359, 1360, 1361, 3421, 1362, 3191, 1311, 1550,
    2131, 1363, 1364, 1365, 1366, 1367, 1368, 1632, 2838, 1369, 1370, 1371, 2343, 1372, 831, 2353, 2399, 3712, 1373,
    1374, 1523, 1591, 1636, 2699, 1375, 1376, 1377, 1378, 1379, 1380, 1381, 1382, 1383, 65535, 0
};
const u16 lbl_1_rodata_A608[116] = {
    298, 392, 461, 3388, 1384, 1385, 1386, 1387, 1388, 1389, 1390, 1391, 1392, 1393, 1394, 1395, 1396, 1397, 1398,
    1399, 1400, 1401, 1402, 1403, 1404, 1405, 1406, 1407, 1408, 1409, 1410, 1411, 1412, 1413, 1414, 1415, 1416,
    1417, 1418, 1419, 1420, 1421, 1422, 1423, 1424, 1425, 1426, 1427, 1428, 1429, 1430, 1431, 1432, 1433, 1434,
    1435, 1436, 1437, 1438, 1439, 1440, 1441, 875, 1962, 1442, 1443, 1444, 1445, 1446, 1447, 1448, 1449, 1450, 1451,
    1452, 1453, 1454, 1455, 1456, 1457, 1458, 1459, 1460, 1461, 1462, 1463, 1464, 1465, 1466, 1467, 1468, 1469,
    1470, 1471, 1472, 1473, 1474, 1475, 1476, 1477, 3678, 1478, 1479, 1480, 1481, 1482, 1483, 1484, 1485, 1486,
    1487, 1488, 1489, 1490, 1491, 65535
};
const u16 lbl_1_rodata_A6F0[204] = {
    300, 394, 1492, 1493, 1494, 1495, 1496, 1497, 1498, 1499, 1500, 1501, 1502, 2458, 1789, 1777, 1503, 1504, 1505,
    1506, 1507, 1508, 1509, 1510, 1511, 1512, 1513, 1514, 1515, 1516, 1517, 1518, 1519, 1520, 1521, 1522, 1523,
    1524, 1525, 1526, 1527, 1528, 1529, 1530, 1531, 1532, 1533, 1534, 1535, 1536, 1538, 3613, 1537, 2237, 3039,
    1539, 1540, 1542, 1543, 1544, 1545, 1546, 1547, 1548, 1549, 1550, 1551, 1552, 1553, 1554, 1555, 1556, 1557,
    1558, 1559, 1560, 1561, 1562, 1563, 1564, 1565, 1566, 1567, 1568, 1569, 1570, 1571, 1572, 1573, 1574, 1575,
    1576, 1577, 1578, 1579, 1580, 1581, 1582, 1583, 1584, 1585, 1586, 1587, 1588, 1589, 1590, 1591, 1592, 1593,
    1594, 1595, 1596, 1597, 1598, 1599, 1600, 1601, 1602, 1603, 1604, 1605, 1606, 1607, 1608, 1609, 1610, 1611,
    1612, 1613, 1614, 1615, 1616, 1617, 3701, 1618, 1542, 3679, 3713, 3715, 1619, 1620, 1621, 1622, 1623, 1624,
    1625, 1626, 1627, 3080, 1628, 1629, 1630, 1631, 1632, 1633, 1634, 1635, 1636, 1637, 2135, 1793, 1638, 1639,
    3464, 2052, 2769, 1640, 1641, 1642, 1643, 1644, 1645, 1825, 1489, 1324, 764, 1920, 1646, 1490, 3169, 1456, 3187,
    3606, 1647, 1648, 1649, 1650, 1651, 1652, 1653, 1654, 1655, 1656, 1657, 1658, 1659, 1660, 1661, 1662, 1663,
    3711, 65535, 0, 0
};
const u16 lbl_1_rodata_A888[144] = {
    302, 396, 1664, 1665, 1666, 1667, 1668, 1669, 1670, 1671, 1672, 1673, 1674, 1675, 1676, 1677, 1678, 1679, 1680,
    1681, 1682, 3726, 1683, 1684, 1685, 1686, 1687, 1688, 1689, 1690, 1691, 1692, 1693, 1694, 1695, 1696, 1697,
    1698, 1699, 1700, 1701, 1702, 1703, 1704, 1705, 1706, 1707, 1708, 1709, 1710, 1711, 2368, 1563, 1712, 1121,
    1713, 1714, 1228, 2222, 993, 1715, 1282, 1716, 1717, 1718, 2920, 2921, 1266, 2281, 1719, 3699, 1720, 1721, 3345,
    1722, 988, 1723, 1724, 1725, 1726, 1727, 1728, 1729, 1730, 1731, 1732, 1733, 3673, 1734, 1915, 1735, 1736, 1737,
    1738, 1739, 1740, 1741, 1742, 1743, 1744, 1745, 1746, 1747, 1748, 1749, 1750, 3529, 1528, 2541, 2382, 1774,
    1775, 2481, 3680, 3681, 1751, 1901, 3476, 1827, 1752, 2089, 1753, 1576, 1754, 1755, 1756, 1757, 1758, 1759,
    1760, 1761, 1762, 1763, 1764, 1765, 1766, 1767, 1768, 1769, 1770, 1771, 1772, 1773, 65535
};
const u16 lbl_1_rodata_A9A8[440] = {
    304, 398, 1776, 1777, 1778, 1779, 1780, 1781, 1782, 1783, 1784, 1785, 1786, 1787, 1788, 1789, 1790, 1791, 1792,
    1793, 1794, 1795, 1796, 1797, 1798, 1799, 1800, 1801, 1802, 1803, 1804, 1805, 1806, 1807, 1808, 1809, 1810,
    1811, 1812, 1813, 1814, 1815, 1816, 1817, 1818, 1819, 1820, 3722, 1821, 1822, 1823, 1824, 1825, 1826, 1827,
    1828, 1829, 1830, 1831, 1832, 1833, 1834, 1835, 1836, 1837, 1838, 1839, 1840, 1841, 1842, 1843, 1844, 1845,
    1846, 1563, 2624, 3413, 885, 2597, 1847, 1848, 725, 1849, 1850, 1851, 1852, 1853, 3385, 3004, 1854, 2577, 2246,
    1136, 1855, 2688, 921, 2278, 1856, 1857, 1858, 1859, 1860, 1861, 1862, 1863, 1864, 1865, 1866, 1867, 3682, 1868,
    3097, 935, 1869, 2873, 1870, 1871, 1872, 1873, 1874, 2750, 2751, 3725, 1875, 2393, 1876, 1877, 1878, 1879, 1880,
    1881, 1882, 1883, 1884, 1885, 1886, 1887, 1888, 1889, 1890, 1891, 1892, 1893, 1894, 1895, 1896, 1897, 1898,
    1899, 1900, 1901, 1902, 1903, 1904, 1905, 1906, 1907, 1497, 1908, 1909, 1910, 1911, 1912, 1913, 1914, 1915,
    1916, 3683, 1956, 2127, 1960, 1917, 1918, 1919, 1920, 1921, 1922, 1923, 1924, 1925, 1926, 1927, 1928, 1929,
    1930, 1931, 1932, 1933, 1934, 1935, 1936, 1937, 1938, 1939, 1940, 1941, 1942, 1943, 1944, 1945, 1946, 1947,
    1948, 1949, 1950, 1951, 1952, 3683, 1953, 1954, 1955, 1957, 1958, 1959, 1961, 1962, 1963, 1964, 1965, 1966,
    1967, 1968, 1969, 1970, 1971, 1972, 1973, 1974, 1975, 1976, 1977, 1978, 1979, 1980, 1981, 1982, 1983, 1995,
    1984, 1985, 1986, 1987, 1988, 1989, 1990, 1991, 1992, 1993, 1994, 1996, 1997, 1998, 1999, 2000, 2001, 2002,
    2003, 2004, 2005, 2006, 2007, 2008, 2009, 2010, 2011, 2012, 2013, 2014, 2015, 2016, 2017, 2018, 2019, 2020,
    2021, 2022, 2023, 2024, 2025, 2026, 2027, 2028, 2029, 2030, 2031, 2032, 2033, 2034, 2035, 2036, 2037, 2233,
    2038, 2039, 2040, 2041, 2042, 2043, 2044, 2045, 2046, 2047, 3716, 2048, 2049, 2050, 2051, 2052, 2053, 2054,
    2055, 2056, 2057, 2058, 2059, 2060, 2061, 2062, 2063, 2064, 2065, 2066, 2067, 2068, 2069, 2070, 2071, 2072,
    2073, 2074, 2075, 2076, 2077, 2078, 2079, 2080, 2081, 2082, 2083, 2084, 2085, 2086, 2087, 2088, 2089, 2090,
    2091, 2092, 2093, 2094, 2095, 2096, 2097, 2098, 2099, 2100, 2101, 2102, 2103, 2104, 2105, 2106, 2107, 2108,
    2109, 2110, 2111, 2112, 3681, 2113, 2114, 2115, 2116, 2117, 2118, 2119, 2120, 2121, 2122, 2123, 2124, 2125,
    2126, 2949, 2466, 1337, 2128, 2129, 2130, 2131, 2132, 2133, 2127, 790, 2592, 3079, 2135, 2136, 2137, 2138, 2139,
    2140, 2141, 2142, 2143, 2144, 2145, 2146, 2147, 2148, 2149, 2150, 2151, 2152, 2134, 2153, 2154, 2155, 3684,
    2156, 2157, 2158, 2159, 2160, 2161, 2162, 2163, 2164, 2165, 2166, 2167, 2168, 2169, 2170, 2171, 2172, 2173,
    2713, 3685, 65535
};
const u16 lbl_1_rodata_AD18[66] = {
    306, 400, 2174, 1930, 2370, 2175, 2176, 2177, 2178, 2179, 2180, 2181, 2182, 2183, 2184, 2185, 2186, 2187, 2188,
    2189, 2190, 2191, 2192, 2193, 2194, 2195, 2196, 2197, 2198, 2199, 2200, 2201, 2202, 2203, 3329, 1788, 1431,
    2018, 2204, 2205, 2615, 2012, 973, 3218, 3451, 2206, 2207, 1327, 2932, 3600, 2953, 2208, 3681, 1464, 2209, 3617,
    1674, 3711, 2210, 2211, 3290, 2517, 1036, 3522, 2212, 65535
};
const u16 lbl_1_rodata_AD9C[127] = {
    308, 402, 2213, 2923, 2261, 2214, 2215, 2216, 2217, 2218, 2219, 3707, 2220, 2221, 2222, 2223, 2224, 2225, 2226,
    2227, 2228, 2229, 2230, 2231, 2232, 2233, 2234, 2235, 2236, 2237, 2238, 2239, 2240, 2241, 2242, 3700, 2243,
    2244, 2245, 2246, 2247, 2248, 2249, 2250, 2251, 2252, 2253, 2254, 2255, 2256, 2257, 2258, 2259, 2260, 1004, 864,
    1137, 2262, 2263, 2264, 2265, 2266, 2267, 2268, 2269, 2270, 2271, 2272, 2273, 2274, 2275, 2276, 2277, 2278,
    2315, 2279, 1329, 1274, 2280, 2281, 2282, 2283, 2284, 2285, 2286, 2287, 2288, 2289, 2290, 2291, 2292, 2293,
    2294, 2295, 2296, 2297, 2298, 2299, 2300, 2301, 2302, 2303, 2304, 2305, 2306, 2307, 2308, 2309, 2310, 2311,
    2312, 2313, 2314, 2315, 2316, 2317, 2318, 2319, 2320, 2321, 2322, 2323, 2324, 2325, 2326, 2327, 65535
};
const u16 lbl_1_rodata_AE9C[114] = {
    310, 404, 2328, 2329, 2330, 2331, 2332, 2333, 2334, 2335, 2336, 2337, 2338, 2339, 2340, 2341, 2342, 2343, 2344,
    2345, 2346, 2347, 2348, 2349, 2350, 2351, 2352, 2353, 2354, 2355, 2356, 2357, 2358, 2359, 2360, 2361, 2362,
    2363, 2364, 2365, 2366, 2367, 2368, 2369, 2370, 2371, 2372, 2373, 2374, 2375, 2376, 2377, 2378, 2379, 2380,
    2381, 2382, 2383, 2384, 2385, 2386, 2387, 2388, 2389, 2390, 2391, 2392, 2393, 2394, 2395, 2396, 2397, 2398,
    2399, 2400, 2401, 3716, 1542, 2402, 2403, 2404, 2405, 2406, 2407, 2408, 2409, 2410, 2411, 2412, 2413, 2414,
    2415, 2416, 2661, 2417, 2418, 1003, 880, 2419, 863, 881, 3264, 1354, 2702, 1260, 3274, 2420, 2421, 2422, 2423,
    2424, 2425, 2426, 65535
};
const u16 lbl_1_rodata_AF80[160] = {
    312, 406, 2715, 2427, 2428, 2429, 2430, 2431, 2432, 2433, 2434, 2435, 2436, 2437, 2438, 2439, 2440, 2441, 2442,
    2443, 2444, 2445, 2446, 2447, 2448, 2449, 2450, 2451, 2452, 2453, 2454, 2455, 2456, 2457, 2458, 2459, 2460,
    2461, 2462, 2463, 2464, 2465, 2466, 2467, 2468, 2469, 2470, 2471, 3180, 1617, 3701, 2472, 1189, 3545, 3234,
    2473, 2474, 2152, 2475, 2476, 2477, 2478, 2479, 2480, 2481, 2482, 2483, 2484, 2485, 2486, 2487, 1561, 2023,
    1560, 2552, 2091, 1044, 2488, 3135, 3389, 1445, 1178, 2489, 2490, 2491, 3434, 2492, 2493, 2107, 1866, 1140,
    2494, 1219, 1641, 2495, 3546, 2496, 2497, 2498, 2499, 1963, 1993, 1988, 3534, 2500, 2704, 2501, 2045, 2502,
    2503, 1912, 798, 2408, 2736, 3550, 1313, 1911, 2529, 3603, 1663, 1821, 3354, 762, 3540, 2504, 2505, 2506, 3077,
    2507, 2508, 2509, 2510, 2511, 2512, 2513, 2514, 2515, 2516, 2517, 2518, 2519, 2520, 2521, 2522, 2523, 2524,
    2525, 3686, 2526, 2527, 2528, 2529, 2530, 2531, 2532, 2533, 2534, 2535, 65535, 0
};
const u16 lbl_1_rodata_B0C0[102] = {
    314, 408, 2282, 1439, 2536, 2537, 2538, 2539, 2866, 2540, 2541, 2542, 2543, 2544, 2545, 2546, 2547, 2548, 2549,
    1080, 3572, 1395, 2550, 2551, 2552, 2553, 2554, 2555, 3122, 2556, 2557, 1562, 2558, 2559, 2560, 2561, 2562,
    2563, 2564, 2565, 2566, 2567, 2568, 2569, 2570, 2571, 2572, 2573, 2574, 2575, 2576, 2577, 2578, 2579, 2580,
    2581, 2582, 2583, 2584, 2585, 2586, 2587, 2588, 2589, 2590, 2591, 2592, 2593, 2594, 2595, 2596, 2597, 2598,
    2599, 2600, 2601, 2602, 2603, 2604, 3687, 3688, 2605, 2606, 2607, 2608, 2609, 2610, 2611, 2612, 2613, 2614,
    2615, 2616, 2163, 2617, 2618, 2619, 2620, 2621, 3685, 65535, 0
};
const u16 lbl_1_rodata_B18C[74] = {
    317, 316, 411, 410, 2622, 2623, 2624, 1728, 2015, 2625, 2626, 2627, 2628, 2629, 2104, 2408, 3182, 2630, 2631,
    1781, 1098, 1688, 2632, 1441, 2633, 1834, 1170, 2634, 2635, 2636, 2637, 2638, 2639, 2640, 2737, 2625, 2098,
    3223, 2770, 1965, 2658, 1518, 1062, 2712, 1594, 1592, 766, 1568, 2100, 1036, 2432, 2641, 3498, 876, 3544, 2642,
    3712, 2643, 2644, 2645, 2646, 1310, 1687, 1710, 2647, 879, 3629, 3381, 1482, 2648, 2649, 2650, 1448, 65535
};
const u16 lbl_1_rodata_B220[74] = {
    319, 413, 1907, 2045, 2651, 2652, 2653, 2654, 2655, 2656, 2657, 2658, 2659, 2660, 2661, 2662, 2663, 2664, 2665,
    2666, 2667, 2668, 2669, 2670, 2671, 2672, 2673, 2674, 2675, 2676, 2677, 2678, 2679, 2680, 2681, 2682, 2683,
    2684, 2685, 2686, 2687, 2688, 2689, 2690, 2691, 2692, 2693, 2694, 2695, 2696, 2697, 2698, 2699, 1830, 2061,
    1192, 2700, 2701, 2702, 2703, 2704, 2705, 2706, 2707, 2708, 2709, 2710, 2711, 2712, 2713, 2714, 2715, 2716,
    65535
};
const u16 lbl_1_rodata_B2B4[163] = {
    321, 415, 1956, 1502, 2717, 2718, 2719, 2720, 2721, 2722, 2723, 2724, 2725, 2726, 2727, 2728, 2729, 2730, 2731,
    2732, 2733, 2734, 2735, 2736, 2737, 2738, 3405, 3046, 2739, 2740, 2741, 2742, 2743, 2744, 2745, 2746, 2747,
    2748, 2749, 2750, 2751, 2752, 2753, 2754, 2755, 2756, 2757, 2758, 2759, 2760, 2761, 2762, 2763, 2764, 2765,
    2766, 2767, 2768, 2769, 2770, 2771, 2772, 2773, 2774, 2775, 2776, 2777, 2778, 2779, 2780, 2781, 2782, 2629,
    2783, 2784, 2785, 2786, 2787, 2788, 2789, 2790, 2791, 2792, 2793, 2794, 2795, 2796, 2797, 2798, 2799, 2800,
    2801, 2802, 1833, 2695, 2803, 925, 2804, 2805, 2806, 2807, 2808, 2809, 2810, 2811, 2812, 2813, 2814, 1780, 2039,
    2100, 2001, 1999, 2882, 1693, 3105, 3350, 2815, 2816, 2817, 2818, 2819, 2820, 1627, 3582, 2713, 2587, 2821,
    3027, 2822, 3112, 3113, 3438, 1275, 2989, 1270, 3243, 2541, 2902, 3256, 1512, 2823, 2824, 2612, 1423, 3551,
    1699, 3155, 2825, 2826, 2827, 2828, 2829, 2830, 2831, 2832, 2833, 2834, 3686, 2835, 2836, 3689, 65535
};
const u16 lbl_1_rodata_B3FC[46] = {
    323, 417, 3367, 1703, 2837, 2838, 2839, 2037, 3448, 2615, 2561, 2562, 2840, 2841, 2842, 2670, 2004, 2101, 3358,
    3523, 2843, 2844, 2845, 1856, 924, 2846, 2233, 883, 3183, 2907, 3637, 3587, 2847, 2848, 3410, 2223, 3373, 2849,
    2850, 2851, 2852, 2853, 2854, 2855, 1837, 65535
};
const u16 lbl_1_rodata_B458[32] = {
    324, 418, 2856, 2507, 950, 2857, 2858, 2859, 2860, 2861, 2862, 2239, 2863, 1320, 2864, 1197, 1151, 2865, 2866,
    2867, 2868, 2869, 2870, 2662, 1423, 2871, 2872, 2873, 2874, 65535, 0, 0
};
const u16 lbl_1_rodata_B498[8] = { 325, 419, 2875, 2055, 1590, 1904, 3114, 65535 };
const u16 lbl_1_rodata_B4A8[18] = {
    326, 420, 1789, 920, 1657, 2876, 2877, 2878, 2879, 2880, 2881, 2882, 2883, 2887, 2884, 2885, 2886, 65535
};
const u16 lbl_1_rodata_B4CC[30] = {
    327, 421, 2888, 2889, 3415, 2890, 2891, 2892, 2893, 2894, 2895, 2896, 2897, 2898, 2899, 1471, 944, 1263, 2900,
    1526, 1553, 791, 2901, 1507, 2404, 3244, 1185, 1454, 1919, 65535
};
const u16 lbl_1_rodata_B508[152] = {
    328, 422, 2902, 2162, 3484, 1824, 2519, 2097, 2903, 2904, 2905, 2906, 2907, 2908, 2909, 2910, 2911, 2912, 2913,
    2914, 2915, 2916, 2917, 2918, 2919, 2920, 2921, 2922, 2923, 992, 2924, 2925, 2926, 2927, 2928, 2929, 2930, 2931,
    2932, 2933, 2934, 2935, 2936, 2937, 2938, 2939, 2940, 2941, 2942, 2943, 2944, 2945, 2946, 2947, 2948, 2949,
    2950, 2951, 2952, 2953, 2954, 2955, 2956, 2957, 2958, 2959, 2960, 2961, 2962, 2963, 2964, 2965, 2966, 1786,
    2000, 781, 2567, 2967, 1881, 3620, 2968, 2969, 1171, 2970, 3125, 2971, 2972, 3502, 2973, 2974, 3253, 2975, 2976,
    2977, 2978, 2979, 2980, 2981, 2982, 2983, 2984, 947, 951, 3056, 3654, 2985, 2986, 808, 3225, 3148, 3100, 3690,
    2987, 3576, 2988, 1479, 3151, 2158, 3559, 3489, 2989, 2990, 2991, 2992, 2993, 2994, 2995, 2996, 2997, 2998,
    2999, 3000, 3001, 3002, 3003, 3004, 3005, 3006, 3007, 3008, 3009, 3010, 3011, 3012, 3013, 3014, 3015, 3016,
    3017, 3018, 3019, 65535
};
const u16 lbl_1_rodata_B638[114] = {
    331, 425, 3020, 3021, 2865, 941, 3022, 3023, 3024, 3025, 3026, 3027, 3028, 3029, 3030, 3031, 3032, 3033, 3034,
    3035, 3036, 3037, 3038, 3039, 3040, 3041, 2764, 3042, 3043, 3044, 3045, 3046, 3047, 3048, 3049, 3050, 3051,
    3052, 3053, 3054, 3055, 3056, 3057, 3058, 2755, 1544, 3059, 3060, 3061, 3062, 3063, 3064, 3065, 1598, 2236,
    3655, 3066, 1046, 1669, 3067, 3068, 3069, 3070, 1110, 3482, 2160, 2202, 3071, 3691, 3175, 936, 1136, 3072, 3073,
    3074, 3075, 3076, 3077, 3078, 3079, 3080, 3081, 3082, 3083, 3084, 3085, 3086, 3087, 3088, 3089, 3090, 3091,
    3092, 3093, 3180, 3094, 3095, 3096, 2165, 1564, 1567, 3675, 3097, 3098, 3099, 3100, 3101, 3102, 3103, 3104,
    3105, 3106, 65535, 0
};
const u16 lbl_1_rodata_B71C[82] = {
    334, 428, 3107, 3108, 3109, 3110, 3111, 3112, 3113, 3114, 3115, 3116, 3117, 3118, 3119, 3120, 3121, 3122, 3123,
    3124, 3125, 3126, 3127, 3128, 3129, 3130, 3131, 3132, 3133, 3134, 3135, 3136, 3137, 3138, 3139, 3140, 3141,
    3142, 2690, 3143, 3144, 3145, 3146, 3147, 3148, 3149, 3150, 3151, 3152, 3153, 2459, 2274, 2776, 901, 3154, 3692,
    3155, 3156, 3157, 3158, 3159, 3160, 1941, 2308, 3676, 3647, 2742, 3161, 3162, 3163, 3164, 3165, 3166, 3167,
    3168, 3169, 3170, 3171, 3172, 3173, 3174, 65535
};
const u16 lbl_1_rodata_B7C0[44] = {
    337, 431, 3175, 3139, 3176, 3177, 3178, 3179, 3180, 3181, 3182, 3183, 3184, 3185, 3186, 3187, 3188, 3189, 3190,
    3191, 3693, 3192, 3193, 3194, 3195, 3196, 1591, 1889, 3197, 3198, 3199, 3200, 3201, 3202, 3203, 3204, 3710,
    3719, 3205, 3206, 3207, 3208, 3209, 65535
};
const u16 lbl_1_rodata_B818[114] = {
    340, 434, 3210, 2994, 3211, 3212, 3213, 3214, 3215, 3216, 3217, 3218, 3219, 3220, 3221, 3222, 3223, 3224, 3225,
    3226, 3227, 3228, 3229, 3230, 3231, 3232, 3233, 3234, 3235, 3236, 3237, 3238, 3239, 3240, 3241, 3242, 3243,
    3244, 3245, 3246, 3247, 3248, 3249, 3250, 3251, 3252, 3253, 3254, 3255, 3256, 3257, 3258, 3259, 3260, 3261,
    3262, 3263, 3264, 3265, 3266, 3267, 3268, 3269, 3270, 3271, 3272, 3273, 3274, 3275, 3276, 3277, 3278, 3279,
    3280, 3281, 3282, 3283, 3284, 3285, 3286, 2427, 1003, 3287, 3288, 3289, 3290, 3291, 3292, 3293, 3294, 3295,
    3296, 3297, 3360, 2226, 1417, 3298, 2673, 3299, 1643, 873, 3463, 2795, 3300, 1625, 3301, 3302, 3303, 3304, 3305,
    3306, 3694, 65535, 0
};
const u16 lbl_1_rodata_B8FC[59] = {
    343, 437, 3307, 3308, 3309, 3310, 3311, 3312, 3313, 3314, 3315, 3316, 2146, 3684, 2319, 3293, 2152, 3317, 3695,
    3318, 3319, 3320, 3321, 3322, 3323, 3324, 3325, 3326, 3327, 1509, 2599, 1012, 2051, 3328, 3329, 3330, 1700,
    3331, 2689, 2378, 862, 711, 1148, 2337, 1481, 3332, 3333, 1214, 1142, 1166, 1184, 3334, 3335, 3336, 3337, 3338,
    3339, 3695, 65535
};
const u16 lbl_1_rodata_B974[54] = {
    344, 438, 3340, 3341, 1755, 1867, 3342, 3343, 3344, 2660, 1101, 805, 3368, 2423, 2367, 3345, 2184, 2195, 1505,
    2704, 1585, 989, 2800, 3628, 3337, 3346, 3347, 1606, 3573, 2188, 3348, 3349, 3706, 994, 1584, 3350, 2851, 1484,
    3235, 3236, 3682, 1843, 1235, 1269, 2731, 3351, 1563, 3352, 3712, 3353, 3354, 3355, 65535, 0
};
const u16 lbl_1_rodata_B9E0[28] = {
    345, 439, 3356, 3357, 3358, 3359, 3360, 3361, 3362, 2255, 2961, 3363, 1015, 3364, 2569, 3365, 3209, 3646, 1800,
    1296, 2758, 2425, 3455, 1381, 1810, 1861, 65535, 0
};
const u16 lbl_1_rodata_BA18[28] = {
    346, 440, 3397, 967, 1148, 3366, 3367, 3368, 3369, 3370, 3371, 3372, 3373, 3374, 3712, 2031, 3012, 1822, 3375,
    3376, 3377, 3378, 3379, 3380, 3381, 3382, 65535, 0
};
const u16 lbl_1_rodata_BA50[48] = {
    347, 441, 2354, 3383, 3384, 3385, 3386, 3387, 3388, 3389, 3390, 3391, 3392, 3393, 3394, 3395, 3396, 3397, 3398,
    3399, 3400, 1832, 3401, 1478, 3303, 1161, 2342, 1261, 3402, 3159, 1885, 3403, 1068, 3075, 1509, 2756, 3404,
    2140, 1906, 2725, 2745, 3405, 3406, 3407, 3408, 3409, 3694, 65535
};
const u16 lbl_1_rodata_BAB0[44] = {
    349, 348, 443, 442, 3410, 2973, 3417, 2502, 1685, 909, 933, 3411, 3412, 3413, 3414, 3415, 3416, 1243, 2162,
    1140, 1141, 2925, 2415, 3418, 3419, 3420, 3421, 3422, 3423, 3625, 2680, 1883, 739, 3424, 1566, 2738, 1968, 3425,
    3696, 1758, 3089, 3426, 3427, 65535
};
const u16 lbl_1_rodata_BB08[48] = {
    351, 350, 445, 444, 3428, 3429, 2761, 3430, 3431, 3432, 3433, 3434, 3435, 3436, 3437, 3438, 3439, 3440, 3441,
    3442, 3443, 3444, 3445, 3446, 3447, 3448, 3449, 3450, 3451, 3452, 3453, 3454, 3455, 3456, 3457, 3458, 3459,
    1438, 1503, 2039, 2276, 3445, 3256, 1795, 1236, 3357, 65535, 0
};
const u16 lbl_1_rodata_BB68[60] = {
    353, 352, 447, 446, 3460, 3461, 3462, 2213, 2466, 1784, 3463, 3464, 3465, 3412, 2033, 3466, 3467, 3468, 3469,
    3470, 3471, 3472, 3473, 3474, 3475, 3476, 3477, 3478, 3479, 3480, 3481, 3482, 3483, 3484, 3485, 3486, 3487,
    3488, 3489, 3490, 3491, 3723, 3492, 3493, 3494, 3495, 3496, 3497, 3498, 1890, 3450, 1215, 3709, 722, 3499, 1014,
    3335, 3697, 65535, 0
};
const u16 lbl_1_rodata_BBE0[24] = {
    354, 448, 3500, 2768, 3501, 3502, 3503, 3504, 3505, 3506, 3507, 3508, 3509, 3510, 3511, 3512, 3513, 3514, 3515,
    3516, 3517, 3518, 65535, 0
};
const u16 lbl_1_rodata_BC10[70] = {
    355, 449, 3519, 3520, 3521, 3522, 3523, 3524, 3525, 3526, 3527, 3528, 3529, 3530, 3531, 3532, 3533, 3534, 3535,
    3536, 3537, 3538, 3539, 3540, 3541, 3542, 3543, 3544, 3545, 3546, 3547, 3548, 3549, 3550, 3551, 3552, 3553,
    3554, 3555, 3556, 3557, 3558, 3559, 3560, 3561, 3562, 3563, 3564, 3565, 3566, 3567, 3568, 3569, 3570, 3571,
    3572, 3573, 3574, 3575, 3576, 3577, 3578, 3579, 3580, 3581, 3582, 3583, 3584, 3714, 65535
};
const u16 lbl_1_rodata_BC9C[10] = { 356, 450, 3585, 3539, 3586, 3587, 3588, 3589, 65535, 0 };
const u16 lbl_1_rodata_BCB0[36] = {
    357, 451, 3590, 3591, 3598, 3593, 3594, 3595, 3596, 3597, 3592, 3599, 3600, 3601, 3602, 3603, 3604, 3605, 3606,
    3607, 3608, 3609, 3610, 3611, 3612, 3613, 3614, 3615, 3616, 3617, 3618, 3619, 3620, 3621, 3622, 65535
};
const u16 lbl_1_rodata_BCF8[32] = {
    358, 452, 3623, 3624, 3625, 3626, 3627, 3628, 3629, 3630, 3631, 3632, 3633, 3634, 3635, 3636, 3637, 3638, 3639,
    3640, 3641, 3642, 3643, 3644, 3645, 3646, 3647, 3648, 3649, 3650, 3651, 65535
};
const u16 lbl_1_rodata_BD38[44] = {
    360, 359, 454, 453, 3652, 3653, 3654, 3581, 1117, 3655, 3656, 1524, 963, 1900, 3657, 3658, 3659, 3422, 1202,
    1309, 3418, 943, 3660, 3661, 3378, 3379, 2603, 1807, 3662, 3698, 3663, 3664, 3665, 3666, 2797, 1055, 3667, 3668,
    3669, 3670, 65535, 0, 0, 0
};
const EntC9E30 lbl_1_rodata_BD90[44] = {
    { (void *)&lbl_1_data_13FA8, 283, (void *)&lbl_1_rodata_9EB8 },
    { (void *)&lbl_1_data_13FAC, 285, (void *)&lbl_1_rodata_9F68 },
    { (void *)&lbl_1_data_13FB0, 287, (void *)&lbl_1_rodata_A008 },
    { (void *)&lbl_1_data_13FB4, 289, (void *)&lbl_1_rodata_A07C },
    { (void *)&lbl_1_data_13FB8, 291, (void *)&lbl_1_rodata_A108 },
    { (void *)&lbl_1_data_13FBC, 292, (void *)&lbl_1_rodata_A188 },
    { (void *)&lbl_1_data_13FC0, 294, (void *)&lbl_1_rodata_A3E4 },
    { (void *)&lbl_1_data_13FC4, 296, (void *)&lbl_1_rodata_A578 },
    { (void *)&lbl_1_data_13FC8, 298, (void *)&lbl_1_rodata_A608 },
    { (void *)&lbl_1_data_13FCC, 300, (void *)&lbl_1_rodata_A6F0 },
    { (void *)&lbl_1_data_13FD0, 302, (void *)&lbl_1_rodata_A888 },
    { (void *)&lbl_1_data_13FD4, 304, (void *)&lbl_1_rodata_A9A8 },
    { (void *)&lbl_1_data_13FD8, 306, (void *)&lbl_1_rodata_AD18 },
    { (void *)&lbl_1_data_13FDC, 308, (void *)&lbl_1_rodata_AD9C },
    { (void *)&lbl_1_data_13FE0, 310, (void *)&lbl_1_rodata_AE9C },
    { (void *)&lbl_1_data_13FE4, 312, (void *)&lbl_1_rodata_AF80 },
    { (void *)&lbl_1_data_13FE8, 314, (void *)&lbl_1_rodata_B0C0 },
    { (void *)&lbl_1_data_13FEC, 317, (void *)&lbl_1_rodata_B18C },
    { (void *)&lbl_1_data_13FF0, 319, (void *)&lbl_1_rodata_B220 },
    { (void *)&lbl_1_data_13FF4, 321, (void *)&lbl_1_rodata_B2B4 },
    { (void *)&lbl_1_data_13FF8, 323, (void *)&lbl_1_rodata_B3FC },
    { (void *)&lbl_1_data_13FFC, 324, (void *)&lbl_1_rodata_B458 },
    { (void *)&lbl_1_data_14000, 325, (void *)&lbl_1_rodata_B498 },
    { (void *)&lbl_1_data_14004, 326, (void *)&lbl_1_rodata_B4A8 },
    { (void *)&lbl_1_data_14008, 327, (void *)&lbl_1_rodata_B4CC },
    { (void *)&lbl_1_data_1400C, 328, (void *)&lbl_1_rodata_B508 },
    { (void *)&lbl_1_data_14010, 331, (void *)&lbl_1_rodata_B638 },
    { (void *)&lbl_1_data_14014, 334, (void *)&lbl_1_rodata_B71C },
    { (void *)&lbl_1_data_14018, 337, (void *)&lbl_1_rodata_B7C0 },
    { (void *)&lbl_1_data_1401C, 340, (void *)&lbl_1_rodata_B818 },
    { (void *)&lbl_1_data_14020, 343, (void *)&lbl_1_rodata_B8FC },
    { (void *)&lbl_1_data_14024, 344, (void *)&lbl_1_rodata_B974 },
    { (void *)&lbl_1_data_14028, 345, (void *)&lbl_1_rodata_B9E0 },
    { (void *)&lbl_1_data_1402C, 346, (void *)&lbl_1_rodata_BA18 },
    { (void *)&lbl_1_data_14030, 347, (void *)&lbl_1_rodata_BA50 },
    { (void *)&lbl_1_data_14034, 349, (void *)&lbl_1_rodata_BAB0 },
    { (void *)&lbl_1_data_14038, 351, (void *)&lbl_1_rodata_BB08 },
    { (void *)&lbl_1_data_1403C, 353, (void *)&lbl_1_rodata_BB68 },
    { (void *)&lbl_1_data_14040, 354, (void *)&lbl_1_rodata_BBE0 },
    { (void *)&lbl_1_data_14044, 355, (void *)&lbl_1_rodata_BC10 },
    { (void *)&lbl_1_data_14048, 356, (void *)&lbl_1_rodata_BC9C },
    { (void *)&lbl_1_data_1404C, 357, (void *)&lbl_1_rodata_BCB0 },
    { (void *)&lbl_1_data_14050, 358, (void *)&lbl_1_rodata_BCF8 },
    { (void *)&lbl_1_data_14054, 360, (void *)&lbl_1_rodata_BD38 }
};
void * lbl_1_data_13F28[16] = {
    0, 0, (void *)WindPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
void * lbl_1_data_13F68[16] = {
    0, 0, (void *)Button_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
char lbl_1_data_13FA8[4] = { -126, -96, 0, 0 };
char lbl_1_data_13FAC[4] = { -126, -94, 0, 0 };
char lbl_1_data_13FB0[4] = { -126, -92, 0, 0 };
char lbl_1_data_13FB4[4] = { -126, -90, 0, 0 };
char lbl_1_data_13FB8[4] = { -126, -88, 0, 0 };
char lbl_1_data_13FBC[4] = { -126, -87, 0, 0 };
char lbl_1_data_13FC0[4] = { -126, -85, 0, 0 };
char lbl_1_data_13FC4[4] = { -126, -83, 0, 0 };
char lbl_1_data_13FC8[4] = { -126, -81, 0, 0 };
char lbl_1_data_13FCC[4] = { -126, -79, 0, 0 };
char lbl_1_data_13FD0[4] = { -126, -77, 0, 0 };
char lbl_1_data_13FD4[4] = { -126, -75, 0, 0 };
char lbl_1_data_13FD8[4] = { -126, -73, 0, 0 };
char lbl_1_data_13FDC[4] = { -126, -71, 0, 0 };
char lbl_1_data_13FE0[4] = { -126, -69, 0, 0 };
char lbl_1_data_13FE4[4] = { -126, -67, 0, 0 };
char lbl_1_data_13FE8[4] = { -126, -65, 0, 0 };
char lbl_1_data_13FEC[4] = { -126, -62, 0, 0 };
char lbl_1_data_13FF0[4] = { -126, -60, 0, 0 };
char lbl_1_data_13FF4[4] = { -126, -58, 0, 0 };
char lbl_1_data_13FF8[4] = { -126, -56, 0, 0 };
char lbl_1_data_13FFC[4] = { -126, -55, 0, 0 };
char lbl_1_data_14000[4] = { -126, -54, 0, 0 };
char lbl_1_data_14004[4] = { -126, -53, 0, 0 };
char lbl_1_data_14008[4] = { -126, -52, 0, 0 };
char lbl_1_data_1400C[4] = { -126, -51, 0, 0 };
char lbl_1_data_14010[4] = { -126, -48, 0, 0 };
char lbl_1_data_14014[4] = { -126, -45, 0, 0 };
char lbl_1_data_14018[4] = { -126, -42, 0, 0 };
char lbl_1_data_1401C[4] = { -126, -39, 0, 0 };
char lbl_1_data_14020[4] = { -126, -36, 0, 0 };
char lbl_1_data_14024[4] = { -126, -35, 0, 0 };
char lbl_1_data_14028[4] = { -126, -34, 0, 0 };
char lbl_1_data_1402C[4] = { -126, -33, 0, 0 };
char lbl_1_data_14030[4] = { -126, -32, 0, 0 };
char lbl_1_data_14034[4] = { -126, -30, 0, 0 };
char lbl_1_data_14038[4] = { -126, -28, 0, 0 };
char lbl_1_data_1403C[4] = { -126, -26, 0, 0 };
char lbl_1_data_14040[4] = { -126, -25, 0, 0 };
char lbl_1_data_14044[4] = { -126, -24, 0, 0 };
char lbl_1_data_14048[4] = { -126, -23, 0, 0 };
char lbl_1_data_1404C[4] = { -126, -22, 0, 0 };
char lbl_1_data_14050[4] = { -126, -21, 0, 0 };
char lbl_1_data_14054[4] = { -126, -19, 0, 0 };
u16 * lbl_1_bss_8068[64];
u16 lbl_1_bss_79E8[64][13];

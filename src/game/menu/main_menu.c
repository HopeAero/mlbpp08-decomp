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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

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

#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct { u8 pad[0x2948]; void *items[2]; } SCA848;
typedef struct { s32 v[2]; } TCA848;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) VecCA8D0;
typedef struct { s32 a[2]; } IdsCA8D0;

#pragma ppc_iro_level reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) VecCAB48;

#pragma ppc_iro_level reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
static inline void setModeCBA74(u8 *self, s32 mode) {
    s32 *slot = (s32 *)(self + mode * 0x14 + 0xF4);
    slot[3] = 0;
    slot[2] = 0;
    Keyboard_ShowPage(self, slot);
    *(s32 *)(self + 0xDC) = 0;
    *(s32 *)(self + 0xE0) = 0;
    Pane_SetPosXY(*(void **)(self + 0x1C8), lbl_1_rodata_BFD4, lbl_1_rodata_BFD4);
    if (*(s32 *)(self + 0xEC) == 3) {
        *(s32 *)(self + 0xDC) = *(s32 *)(self + 0xE4);
        *(s32 *)(self + 0xE0) = *(s32 *)(self + 0xE8);
        Pane_SetPosXY(*(void **)(self + 0x1C8), (f32)(*(s32 *)(self + 0xDC) * 26), (f32)(*(s32 *)(self + 0xE0) << 5));
        self[0x1AC] = 0;
    }
    *(s32 *)(self + 0xEC) = mode;
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
static inline s32 fn_1_CC42C_count(SCC42C *arg0) {
    switch (arg0->mode) {
    case 0:
        return 5;
    case 1:
        return 3;
    }
    return 0;
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
static inline void resetSlotCC4D0(SlotCC4D0 *slot) {
    slot->unkC = 0;
    slot->unk8 = 0;
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
typedef struct {
    u32 a:3, b:2, c:4, d:1, e:1, f:2, g:1, h:1, i:1, j:3, k:3, l:2, m:1, n:1, o:1, p:2, rest:3;
} FlagsCD464;
typedef struct { u8 p0[0x10]; u8 x10; u8 p11; u8 x12; u8 p13[0x1F - 0x13]; u8 x1F; u8 p20[0x14C - 0x20]; FlagsCD464 f; } GCD464;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus reset

int League_GetKind(void);
void *League_GetMatchIndex(void);
void *League_GetDay(void);
void League_GetMatchTeams(void *, void *, int, int);
void LeaguePlayoff_GetCurrentMatch(int *, int *);
void LeaguePlayoff_GetMatchTeams(int, int, int, int);
unsigned char *fn_1_C4074(void);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset
void* fn_1_CD824(void);
extern void* lbl_1_bss_1ED10[];

extern unsigned char lbl_1_data_14290[];
void *SeasonScreen_Create(void *);

extern void SeasonScreen_Destroy(void *, int);

extern void SeasonScreen_Build(void *);

extern void Screen_UpdateSheet(void);

extern void Scene_SetFiles(void *, const void *, s32);
extern void Scene_AddFile(void *, s32);
u8 League_CountUserTeams(void);

extern void *Engine_GetFiles(void);
extern void FileLoader_Release(void *, s32);
extern void Task_Destroy(void *, s32);
extern void *lbl_1_data_143F8[];
extern void *lbl_1_bss_8180[];

void* ClubData_Get(void);
extern void* lbl_1_bss_8180[];

extern void *Engine_GetFiles(void);
extern int FileLoader_Request(void *, int);
extern int FileLoader_IsLoaded(void *, int);
extern void *FileData_GetAddress(s32, s32);
extern s32 lbl_1_data_14380[];
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* ---------------------------------------------------------------------------------------------------------------
 * Main menu (scene 5): the 12 mode buttons. Research notes: local/analysis/mainmenu-button/informe.md.
 * Names below come from that study (what each field does on screen); unknown fields keep offset names.
 * ------------------------------------------------------------------------------------------------------------- */

typedef struct MainMenu MainMenu;

/* A sub-rectangle of a texture atlas, in texels. Getters fn_1_D0824 .. MainMenu_GetRectBottom. */
typedef struct MenuRect {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
} MenuRect;

/* Art of one team: pack and the texture/palette locators inside it. */
typedef struct TeamArt {
    s32 pack;
    s32 tex;
    s32 pal;
} TeamArt;

/* One game mode: scene it opens and its button label (tex/pal filled in by __sinit_\main_menu_c). */
typedef struct ModeEntry {
    s32 scene;
    s32 tex;
    s32 pal;
    MenuRect normal;
    MenuRect selected;
} ModeEntry;

/* lbl_1_data_14410: the unit's static tables (.data is not split per unit, so they are one block here). */
typedef struct MainMenuTables {
    TeamArt teamArt[32];        /* 0x000: 30 teams (help box picture), then the 2 label atlases */
    ModeEntry modes[12];        /* 0x180 */
    MenuRect ovalRects[3][2];   /* 0x2D0: oval layers 1, 3, 4: normal, selected */
    s32 buttonMode[12];         /* 0x300: button -> mode (also lbl_1_data_14710) */
    s32 flashLocator[12];       /* 0x330: button -> 2D position of the flash, pack 0xB3 */
    f32 buttonPos[12][3];       /* 0x360 */
    s32 modeHelp[12];           /* 0x3F0: mode -> help text (MainMenu_GetHelpText) */
    s32 remoteArt[2];           /* 0x420: Wii Remote pictures */
    f32 labelSpin;              /* 0x428: label turn when the cursor moves */
    u8 shineOn;                 /* 0x42C */
} MainMenuTables;

typedef struct ArtPair {
    s32 id[2];
} ArtPair;

/* lbl_1_rodata_C5C8: the unit's constant pool (.rodata is not split per unit either). */
typedef struct MainMenuConsts {
    s32 teamRequest[3];         /* 0x00: pack request passed to Scene_SetFiles */
    f32 zero;                   /* 0x0C */
    f32 twoPi;                  /* 0x10 */
    f32 unk14;                  /* 0x14: -0.2 */
    f32 one;                    /* 0x18 */
    f32 halfPi;                 /* 0x1C */
    f32 pi;                     /* 0x20 */
    f32 unk24;                  /* 0x24 */
    f64 unk28;                  /* 0x28: 0.8 */
    f32 unk30;                  /* 0x30: 0.8 */
    f32 negHalfPi;              /* 0x34 */
    f32 negPi;                  /* 0x38 */
    f32 unk3C;                  /* 0x3C */
    f32 unk40;                  /* 0x40 */
    f32 unk44;                  /* 0x44 */
    f32 unk48;                  /* 0x48: 0.001 */
    f32 unk4C;                  /* 0x4C */
    f64 intToFloat;             /* 0x50: 0x4330000080000000 */
    f32 fadeStep;               /* 0x58: 0.1 */
    f32 unk5C;                  /* 0x5C: 120 */
    ArtPair ringArt;            /* 0x60 */
    f32 cameraZ;                /* 0x68: 1800 */
    f32 unk6C;                  /* 0x6C: -1 */
    f32 unk70;                  /* 0x70: 1.25 */
    f32 unk74;                  /* 0x74: 0.125 */
    f32 unk78;                  /* 0x78: -1250 */
    f32 unk7C;                  /* 0x7C: 1769 */
    f32 unk80;                  /* 0x80: -1655 */
    f32 unk84;                  /* 0x84: 486 */
    f32 unk88;                  /* 0x88: 92 */
    f32 unk8C;                  /* 0x8C: 1.15 */
    f32 ovalW;                  /* 0x90: 160 */
    f32 ovalH;                  /* 0x94: 136 */
    f32 unk98;                  /* 0x98: 3 */
    f32 unk9C;                  /* 0x9C: 0.93 */
    f32 ringW;                  /* 0xA0: 137 */
    f32 ringH;                  /* 0xA4: 81 */
    f32 unkA8;                  /* 0xA8: 15 */
    f32 unkAC;                  /* 0xAC: -0.8 */
    f32 unkB0;                  /* 0xB0: -12 */
    f32 plateW;                 /* 0xB4: 101 */
    f32 plateH;                 /* 0xB8: 35 */
    f32 unkBC;                  /* 0xBC: -30 */
    f32 unkC0;                  /* 0xC0: -75 */
    f32 unkC4;                  /* 0xC4: 96 */
    f32 unkC8;                  /* 0xC8: 112 */
    f32 labelScale;             /* 0xCC: 1.1 */
    f32 unkD0;                  /* 0xD0: 60 */
    f32 unkD4;                  /* 0xD4: -60 */
    f32 threeHalfPi;            /* 0xD8 */
    f32 unkDC;                  /* 0xDC: 0.75 */
    f64 uintToFloat;            /* 0xE0: 0x4330000000000000 */
} MainMenuConsts;

/* Transform node, 0xF0 bytes (ctor Node3D_Init, dtor Node3D_Destroy); vtable slot 0x10 shows/hides it. */
typedef struct Node3DVtbl {
    void *unk0;
    void *unk4;
    void *unk8;
    void *unkC;
    void (*setVisible)(void *, s32);
} Node3DVtbl;

typedef struct Node3D {
    Node3DVtbl *vtbl;
    u8 unk4[0x44];
    f32 unk48;
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    u8 unk58[0x98];
} Node3D;

/* 2D layout node, 0x100 bytes (ctor Picture_Create, dtor Picture_Destroy). */
typedef struct Node2D {
    Node3DVtbl *vtbl;
    u8 unk4[0xFC];
} Node2D;

/* Layer node, 0xE0 bytes (ctor Pane_Create). */
typedef struct Layer {
    Node3DVtbl *vtbl;
    u8 unk4[0xDC];
} Layer;

/* Textured quad made by TexQuad_New; its transform node is at 0x160. */
typedef struct Quad {
    u8 unk0[0x160];
    Node3D node;
} Quad;

/* Polymorphic UI object (text box, picture, flash). */
#pragma cplusplus on
struct MenuWidget {
    virtual void vf08();
    virtual void vf0C();
    virtual void SetVisible(s32 visible);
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
    virtual void vf3C(f32, f32);
    virtual void SetText(u16 *text);
};
#pragma cplusplus reset
typedef struct MenuWidget MenuWidget;

/* Pictures of the flash animation (ctor Picture_ClearDescription). */
typedef struct FlashImages {
    s32 pack;
    s32 images[11];
    s16 unk30;
    s16 unk32;
    u8 unk34[0xC];
} FlashImages;

typedef struct MainMenuVtbl {
    u8 unk0[0xC0];
    void (*changeScene)(MainMenu *, s32, s32);
} MainMenuVtbl;

/* The scene object, 0x8120 bytes (factory MainMenu_New, ctor MainMenu_Create, vtable lbl_1_data_1484C). */
struct MainMenu {
    MainMenuVtbl *vtbl;
    u8 unk4[0x2934];
    s32 teamPick;               /* 0x2938: team whose picture goes in the help box */
    u8 cursor[0x6C];            /* 0x293C: grid cursor (ListCursor_InitGrid), current button at 0x28 */
    s32 shineTimer;             /* 0x29A8 */
    u8 unk29AC[4];
    f32 labelSpeed[12][4];      /* 0x29B0 */
    f32 labelAngle[12][4];      /* 0x2A70: angle in [1] */
    f32 unk2B30[4];             /* 0x2B30 */
    s32 pulseCount[12];         /* 0x2B40 */
    f32 pulsePhase[12];         /* 0x2B70 */
    u8 shine[12];               /* 0x2BA0 */
    f32 shineAngle[12];         /* 0x2BAC */
    f32 fade;                   /* 0x2BDC */
    Node2D root;                /* 0x2BE0 */
    u8 camera[0x2C0];           /* 0x2CE0 */
    void *helpArt;              /* 0x2FA0 */
    u8 unk2FA4[0xC];
    Node2D helpFrame;           /* 0x2FB0 */
    MenuWidget *unk30B0;        /* 0x30B0 */
    MenuWidget *helpText;       /* 0x30B4 */
    void *teamTex;              /* 0x30B8 */
    void *teamPal;              /* 0x30BC */
    void *teamSurf;             /* 0x30C0 */
    u8 unk30C4[0xC];
    Node2D teamNode;            /* 0x30D0 */
    Node3D button[12];          /* 0x31D0 */
    Node3D buttonPart[4][12];   /* 0x3D10: body, flash holder, plate, label holder */
    void *ovalArt[3][2];        /* 0x6A10: tex, pal of the three oval layers */
    Quad *buttonQuad[4][12];    /* 0x6A28: oval, shine, ring, plate */
    void *unk6AE8;
    void *unk6AEC;
    Quad *face[12][4];          /* 0x6AF0: the 4 faces of the turning label */
    Node3D ring[2];             /* 0x6BB0 */
    Node3D ringNode[2][8];      /* 0x6D90 */
    Node3D *ringSprite[2][8];   /* 0x7C90 */
    f32 ringAngle;              /* 0x7CD0 */
    FlashImages flashImages;    /* 0x7CD4 */
    MenuWidget *flash;          /* 0x7D14 */
    void *remoteArt[2];         /* 0x7D18 */
    Node2D remoteNode[2];       /* 0x7D20 */
    s32 state;                  /* 0x7F20 */
    f32 unk7F24;
    s32 remoteMode;             /* 0x7F28 */
    u8 unk7F2C[4];
    Layer dialogLayer;          /* 0x7F30 */
    u8 dialogBox[0x100];        /* 0x8010: ctor Quad_Create */
    MenuWidget *dialog;         /* 0x8110 */
    u8 unk8114[0xC];
};

extern MainMenuTables lbl_1_data_14410;
extern const MainMenuConsts lbl_1_rodata_C5C8;

/* Tables of the main menu, in the order the original file has them in .data. */
static TeamArt sTeamArt[30] = {
    { 183, 0x40000020, 0x40008260 },
    { 184, 0x40000020, 0x40008260 },
    { 185, 0x40000020, 0x40008260 },
    { 186, 0x40000020, 0x40008260 },
    { 187, 0x40000020, 0x40008260 },
    { 188, 0x40000020, 0x40008260 },
    { 189, 0x40000020, 0x40008260 },
    { 190, 0x40000020, 0x40008260 },
    { 191, 0x40000020, 0x40008260 },
    { 192, 0x40000020, 0x40008260 },
    { 193, 0x40000020, 0x40008260 },
    { 194, 0x40000020, 0x40008260 },
    { 195, 0x40000020, 0x40008260 },
    { 196, 0x40000020, 0x40008260 },
    { 197, 0x40000020, 0x40008260 },
    { 198, 0x40000020, 0x40008260 },
    { 199, 0x40000020, 0x40008260 },
    { 200, 0x40000020, 0x40008260 },
    { 201, 0x40000020, 0x40008260 },
    { 202, 0x40000020, 0x40008260 },
    { 203, 0x40000020, 0x40008260 },
    { 204, 0x40000020, 0x40008260 },
    { 205, 0x40000020, 0x40008260 },
    { 206, 0x40000020, 0x40008260 },
    { 207, 0x40000020, 0x40008260 },
    { 208, 0x40000020, 0x40008260 },
    { 209, 0x40000020, 0x40008260 },
    { 210, 0x40000020, 0x40008260 },
    { 211, 0x40000020, 0x40008260 },
    { 212, 0x40000020, 0x40008260 },
};
/* The three texture packs of the labels and their palettes. */
static s32 sLabelTex[3] = { 0x4002A920, 0x400BB940, 0x400C3BA0 };
static s32 sLabelPal[3] = { 0x4006AB60, 0x400C3B80, 0x400D3DE0 };
#pragma cplusplus on
ModeEntry sModes[12] = {
    { 7, sLabelTex[0], sLabelPal[0], { 0, 0, 166, 64 }, { 0, 256, 166, 64 } },
    { 189, sLabelTex[0], sLabelPal[0], { 332, 0, 166, 64 }, { 332, 256, 166, 64 } },
    { 127, sLabelTex[0], sLabelPal[0], { 0, 64, 166, 64 }, { 0, 320, 166, 64 } },
    { 45, sLabelTex[0], sLabelPal[0], { 0, 192, 166, 64 }, { 0, 448, 166, 64 } },
    { 414, sLabelTex[0], sLabelPal[0], { 166, 192, 166, 64 }, { 166, 448, 166, 64 } },
    { 78, sLabelTex[0], sLabelPal[0], { 332, 64, 166, 64 }, { 332, 320, 166, 64 } },
    { 65, sLabelTex[0], sLabelPal[0], { 332, 192, 166, 64 }, { 332, 448, 166, 64 } },
    { 6, sLabelTex[1], sLabelPal[1], { 0, 0, 166, 64 }, { 0, 64, 166, 64 } },
    { 55, sLabelTex[0], sLabelPal[0], { 166, 64, 166, 64 }, { 166, 320, 166, 64 } },
    { 62, sLabelTex[0], sLabelPal[0], { 166, 128, 166, 64 }, { 166, 384, 166, 64 } },
    { 42, sLabelTex[0], sLabelPal[0], { 332, 128, 166, 64 }, { 332, 384, 166, 64 } },
    { 314, sLabelTex[2], sLabelPal[2], { 0, 0, 166, 71 }, { 0, 71, 166, 71 } },
};
#pragma cplusplus reset
static MenuRect sOvalBody[2] = { { 0, 0, 128, 136 }, { 128, 0, 128, 136 } };
static MenuRect sOvalRing[2] = { { 0, 51, 137, 81 }, { 0, 174, 137, 81 } };
static MenuRect sOvalPlate[2] = { { 0, 0, 101, 35 }, { 0, 132, 101, 35 } };
static s32 sButtonMode[12] = { 0, 4, 8, 3, 11, 1, 2, 5, 7, 10, 9, 6 };
static s32 sFlashLocator[12] = { 0x40000098, 0x4000009C, 0x400000A0, 0x400000A4, 0x400000A8, 0x400000AC, 0x400000B0, 0x400000B4, 0x400000B8, 0x400000BC, 0x400000C0, 0x400000C4 };
static f32 sButtonPos[12][3] = {
    { -249.0f, 190.0f, 0.0f },
    { -83.0f, 190.0f, 0.0f },
    { 83.0f, 190.0f, 0.0f },
    { 249.0f, 190.0f, 0.0f },
    { -249.0f, 65.0f, 0.0f },
    { -83.0f, 65.0f, 0.0f },
    { 83.0f, 65.0f, 0.0f },
    { 249.0f, 65.0f, 0.0f },
    { -249.0f, -60.0f, 0.0f },
    { -83.0f, -60.0f, 0.0f },
    { 83.0f, -60.0f, 0.0f },
    { 249.0f, -60.0f, 0.0f },
};
static s32 sModeHelp[12] = { 0, 1, 2, 3, 4, 5, 6, 11, 8, 9, 10, 14 };
static s32 sRemoteArt[2] = { 0x40000E7C, 0x40000F80 };
static f32 sLabelSpin = 0.2f;
static u8 sShineOn = 1;
static f32 sPulseDown = 0.03f;
static f32 sPulseUp = 0.05f;
static s32 sPulseWait = 120;
/* Small math types; their constructors are out of line in this build. */
typedef struct Vec { f32 v[3]; } __attribute__((aligned(16))) Vec;
typedef struct FRect { f32 x, y, w, h; } __attribute__((aligned(16))) FRect;
typedef struct Color { f32 r, g, b, a; } __attribute__((aligned(16))) Color;
static const s32 sTeamRequest[3] = { 0xB3, 0xD96, 0 };

/* Creates the main menu for the scene manager. */
void* MainMenu_New(void* arg0) {
    extern void* Memory_New(u32);
    extern void* MainMenu_Create(void*);
    extern void* Task_Start(void*, void*, s32);
    void* p = Memory_New(0x8120);
    if (p != 0) {
        p = MainMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" {
extern void *lbl_1_data_1484C[];
void MenuScreen_Create(void *);
void Picture_Destroy(void *, s32);
s32 Random_GetBelow(s32);
void *ListCursor_Create(void *);
void Math_ClearVec4(void *);
void Math_CopyVec4_F118(void *, s32);
void Scene_Init(void *);
void Camera_Create(void *);
void Picture_Create(void *);
void Node3D_Init(void *);
void __construct_array(void *, void *, void *, s32, s32);
void Picture_ClearDescription(void *);
void Pane_Create(void *);
void Quad_Create(void *);
Vec *Math_SetVec4(Vec *, f32, f32, f32);
Color *Math_SetFourFloats(Color *, f32, f32, f32, f32);
void *Scene_GetManager(void);
s32 Scene_LoadCursor(void *, s32, s32);
void ListCursor_InitGrid(void *, s32, s32, s32, s32);
s32 Match_GetGameMode(void);
void GameData_DisconnectTables(void);
void GameData_ConnectTables(void);
s32 Scene_GetPrevious(void *);
void Fade_UncoverFrom(s32, s32, s32, s32);
f32 Fade_GetOpacity(void);
void Fade_SetColorVector(void *);
void Match_SetGameMode(s32);
u8 *Match_GetPracticeSettings(void);
void Match_SetControlMode(s8);
void Match_SetOptionPreset(s32, s8);
void Match_SetMenuSide(s16);
void Defense_ResetCustomFormations(u8 *);
extern u8 *gGameState;
}
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
/* Clears a run of vectors, up to the member that follows it. */
static inline void clearVecs(f32 (*v)[4], f32 (*end)[4]) {
    do {
        Math_ClearVec4(v);
        v++;
    } while (v < end);
}
/* Constructor. */
extern "C" void *MainMenu_Create(void *arg0) {
    MainMenu *self = (MainMenu *)arg0;
    s32 i;

    MenuScreen_Create(self);
    self->vtbl = (MainMenuVtbl *)((u8 *)lbl_1_data_1484C);
    self->teamPick = Random_GetBelow(30);
    ListCursor_Create(self->cursor);
    self->shineTimer = 0;
    clearVecs(self->labelSpeed, self->labelAngle);
    clearVecs(self->labelAngle, (f32 (*)[4])self->unk2B30);
    Math_ClearVec4(self->unk2B30);
    self->fade = 0.0f;
    Scene_Init(&self->root);
    Camera_Create(self->camera);
    self->helpArt = 0;
    Picture_Create(&self->helpFrame);
    self->unk30B0 = 0;
    self->helpText = 0;
    Picture_Create(&self->teamNode);
    __construct_array(self->button, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 12);
    __construct_array(self->buttonPart, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 48);
    self->ovalArt[0][0] = 0;
    self->ovalArt[0][1] = 0;
    self->unk6AE8 = 0;
    self->unk6AEC = 0;
    __construct_array(self->ring, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array(self->ringNode, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 16);
    self->ringAngle = 0.0f;
    Picture_ClearDescription(&self->flashImages);
    self->flash = 0;
    __construct_array(self->remoteNode, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    self->state = 0;
    self->unk7F24 = 0.0f;
    self->remoteMode = 0;
    Pane_Create(&self->dialogLayer);
    Quad_Create(self->dialogBox);
    self->dialog = 0;

    for (i = 0; i < 12; i++) {
        Vec speed;
        Vec angle;
        self->buttonQuad[0][i] = 0;
        self->buttonQuad[1][i] = 0;
        self->buttonQuad[2][i] = 0;
        self->buttonQuad[3][i] = 0;
        self->face[i][0] = 0;
        self->face[i][1] = 0;
        self->face[i][2] = 0;
        self->face[i][3] = 0;
        Math_CopyVec4_F118(self->labelSpeed[i], (s32)Math_SetVec4(&speed, 0.0f, 0.0f, 0.0f));
        Math_CopyVec4_F118(self->labelAngle[i], (s32)Math_SetVec4(&angle, 0.0f, 0.0f, 0.0f));
        self->shine[i] = 0;
        self->shineAngle[i] = 6.2831855f;
        self->pulseCount[i] = 0;
        self->pulsePhase[i] = 0.0f;
    }
    {
        Vec swing;
        Math_CopyVec4_F118(self->unk2B30, (s32)Math_SetVec4(&swing, -0.2f, -0.2f, -0.2f));
    }
    for (i = 0; i < 2; i++) {
        self->remoteArt[i] = 0;
    }
    ListCursor_InitGrid(self->cursor, 12, 4, 1, Scene_LoadCursor(Scene_GetManager(), 5, 0));

    if (Match_GetGameMode() == 0 || Match_GetGameMode() == 1 || Match_GetGameMode() == 2 || Match_GetGameMode() == 3 || Match_GetGameMode() == 4 ||
        Match_GetGameMode() == 8) {
        GameData_DisconnectTables();
        GameData_ConnectTables();
    }
    if (Scene_GetPrevious(Scene_GetManager()) == 4) {
        Fade_UncoverFrom(30, 0, 0, 0);
    } else if (0.0f != Fade_GetOpacity()) {
        Color fade;
        Fade_SetColorVector(Math_SetFourFloats(&fade, 0.0f, 0.0f, 0.0f, Fade_GetOpacity()));
        Fade_UncoverFrom(30, 0, 0, 0);
    } else {
        Color fade;
        Fade_SetColorVector(Math_SetFourFloats(&fade, 0.0f, 0.0f, 0.0f, Fade_GetOpacity()));
    }
    Match_SetGameMode(12);
    *(s16 *)(Match_GetPracticeSettings() + 6) = 0;
    Match_SetControlMode(0);
    Match_SetOptionPreset(0, 3);
    Match_SetOptionPreset(1, 3);
    Match_SetMenuSide(0);
    Defense_ResetCustomFormations(gGameState + 0x176);
    return self;
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
struct MenuPart { virtual ~MenuPart(); };
#define MENU_DELETE(x) if (x) { delete (MenuPart *)(x); (x) = 0; }
/* The pointer arrays are walked by byte offset; MENU_AT is the object moved to that entry. */
#define MENU_AT(off) ((MainMenu *)((u8 *)self + (off)))
#define MENU_DELETE_AT(off, field) if (slot->field) { delete (MenuPart *)slot->field; slot = MENU_AT(off); slot->field = 0; }
#define MENU_DELETE_LAST(off, field) if (slot->field) { delete (MenuPart *)slot->field; MENU_AT(off)->field = 0; }
extern "C" {
extern void *lbl_1_data_1484C[];
void Screen_DetachNode(void *);
void Quad_Destroy(void *, s32);
void Pane_Destroy(void *, int);
void __destroy_arr(void *, void *, s32, s32);
void Picture_Destroy(void *, s32);
void Camera_Destroy(void *, s32);
void Scene_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void MenuScreen_Destroy(void *, s32);
void Memory_Delete(void *);
}
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
/* Destroys the main menu. */
extern "C" void *MainMenu_Destroy(MainMenu *self, s32 flags) {
    MainMenu *slot;
    s32 j;
    s32 faceOff;
    s32 off;
    s32 i;
    if (self) {
        self->vtbl = (MainMenuVtbl *)((u8 *)lbl_1_data_1484C);
        Screen_DetachNode(&self->root);
        Screen_DetachNode(&self->dialogLayer);
        MENU_DELETE(self->helpArt);
        MENU_DELETE(self->unk30B0);
        MENU_DELETE(self->helpText);
        MENU_DELETE(self->teamSurf);
        for (i = 0, off = 0, faceOff = 0; i < 12; i++, off += 4, faceOff += 16) {
            slot = MENU_AT(off);
            MENU_DELETE_AT(off, buttonQuad[0][0]);
            MENU_DELETE_AT(off, buttonQuad[1][0]);
            MENU_DELETE_AT(off, buttonQuad[2][0]);
            MENU_DELETE_LAST(off, buttonQuad[3][0]);
            slot = MENU_AT(faceOff);
            MENU_DELETE_AT(faceOff, face[0][0]);
            MENU_DELETE_AT(faceOff, face[0][1]);
            MENU_DELETE_AT(faceOff, face[0][2]);
            MENU_DELETE_LAST(faceOff, face[0][3]);
        }
        MENU_DELETE(self->flash);
        for (j = 0, off = 0; j < 8; j++, off += 4) {
            slot = MENU_AT(off);
            MENU_DELETE_AT(off, ringSprite[0][0]);
            MENU_DELETE_LAST(off, ringSprite[1][0]);
        }
        for (j = 0, off = 0; j < 2; j++, off += 4) {
            MENU_DELETE(MENU_AT(off)->remoteArt[0]);
        }
        MENU_DELETE(self->dialog);
        Quad_Destroy(self->dialogBox, -1);
        Pane_Destroy(&self->dialogLayer, -1);
        __destroy_arr(self->remoteNode, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self->ringNode, (void *)Node3D_Destroy, 0xF0, 16);
        __destroy_arr(self->ring, (void *)Node3D_Destroy, 0xF0, 2);
        __destroy_arr(self->buttonPart, (void *)Node3D_Destroy, 0xF0, 48);
        __destroy_arr(self->button, (void *)Node3D_Destroy, 0xF0, 12);
        Picture_Destroy(&self->teamNode, -1);
        Picture_Destroy(&self->helpFrame, -1);
        Camera_Destroy(self->camera, -1);
        Scene_Destroy(&self->root, -1);
        ListCursor_Destroy(self->cursor, -1);
        MenuScreen_Destroy(self, 0);
        if (flags > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset



#pragma cplusplus on
/* Sets what the main menu does not have: the usual picture at the foot of the screen. */
extern "C" void MainMenu_Init(VObjD0 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vD0(), 0);
}
#pragma cplusplus reset

/* Asks for the files of the main menu, with the art of one team chosen at random. */
void MainMenu_LoadFiles(MainMenu *self) {
    Scene_SetFiles(Scene_GetManager(), sTeamRequest, 1);
    Scene_AddFile(Scene_GetManager(), sTeamArt[self->teamPick].pack);
    Screen_SetState(self, 2);
}

extern void LoadingSign_Show(s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayMusic(void *, s32, s32);
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void MainMenu_Build(MainMenu *);
extern s32 Screen_IsEnterOver(void *);
extern const f32 lbl_1_rodata_C5E0;
/* Starts the music and the background and builds the main menu. */
void MainMenu_StartBuild(void *arg0) {
    LoadingSign_Show(0);
    Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    MainMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}

void MainMenu_FadeInButtons(void *);
void MainMenu_AnimateButtons(MainMenu *);
void Screen_UpdateEnter(void *);
/* One frame of the main menu coming in. */
void MainMenu_UpdateEnter(void *arg0) {
    MainMenu_AnimateButtons(arg0);
    MainMenu_FadeInButtons(arg0);
    Screen_UpdateEnter(arg0);
}

#pragma cplusplus on
/* Wii Remote state object returned by PadManager_GetGcPad; vtable slot 0x14 tests an extension. */
struct RemoteState {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14(s32);
};

extern "C" {
void Screen_Update(MainMenu *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void Sound_PlayEffect(void *, s32);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
s32 ListCursor_MoveRight(void *);
s32 ListCursor_MoveLeft(void *);
void Scene_SaveCursor(void *, s32, s32);
void Match_SetGameMode(s32);
void *Engine_GetPad(void);
void *PadManager_GetMergedPad(void *, s32);
RemoteState *PadManager_GetGcPad(void *, s32);
s32 MergedPad_IsGcPadConnected(void *);
s32 MergedPad_GetDeviceKind(void *);
f32 Math_GetAbsoluteFloat(f32);
void Node3D_SetRotationY(void *, f32);
f32 fn_1_CF020(Quad *);
void TexQuad_Show(Quad *, s32);
void Screen_SetQuadAlpha(Quad *, f32);
void Node3D_SetRotationZ(void *, f32);
u16 *MainMenu_GetHelpText(s32);
void MainMenu_AnimateButtons(MainMenu *);
void MainMenu_PulseButtonPlates(MainMenu *);
void MainMenu_SortButtons(MainMenu *);
s32 MainMenu_GetChosenMode(MainMenu *);
f32 Math_WrapAngle(MainMenu *, f32);
}

/* Per-frame update: moves the cursor (D-pad), picks a mode (A) or goes back (B), then animates the labels,
 * the selected button, the Wii Remote pictures and the background rings. */
/* The scene class as C++ sees it: only the slot that asks for another scene is named. */
struct MenuScene {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void changeScene(s32 scene, s32 arg);
};

#pragma push
#pragma dont_inline off
#pragma auto_inline on
/* A label face that is fully opaque is the one drawn. */
static s32 isOpaque(Quad *quad) { return 1.0f == fn_1_CF020(quad); }
#pragma ppc_iro_level 0
/* One frame of the main menu: moves the cursor, enters a mode or goes back, and moves the buttons. */
extern "C" void MainMenu_Update(MainMenu *self) {
    s32 moved;
    s16 *pos;
    s32 i;
    s32 j;
    f32 angle;

    Screen_Update(self);
    moved = 0;
    if (Input_IsUpPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveUp(self->cursor);
        self->shine[ListCursor_GetIndex(self->cursor)] = sShineOn;
        moved = 1;
        self->shineTimer = 0;
        if (0.0f == self->pulsePhase[ListCursor_GetIndex(self->cursor)]) {
            self->pulseCount[ListCursor_GetIndex(self->cursor)] = 0;
        }
    } else if (Input_IsDownPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveDown(self->cursor);
        self->shine[ListCursor_GetIndex(self->cursor)] = sShineOn;
        moved = 1;
        self->shineTimer = 0;
        if (0.0f == self->pulsePhase[ListCursor_GetIndex(self->cursor)]) {
            self->pulseCount[ListCursor_GetIndex(self->cursor)] = 0;
        }
    } else if (Input_IsRightPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveRight(self->cursor);
        self->shine[ListCursor_GetIndex(self->cursor)] = sShineOn;
        moved = 1;
        self->shineTimer = 0;
        if (0.0f == self->pulsePhase[ListCursor_GetIndex(self->cursor)]) {
            self->pulseCount[ListCursor_GetIndex(self->cursor)] = 0;
        }
    } else if (Input_IsLeftPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveLeft(self->cursor);
        self->shine[ListCursor_GetIndex(self->cursor)] = sShineOn;
        moved = 1;
        self->shineTimer = 0;
        if (0.0f == self->pulsePhase[ListCursor_GetIndex(self->cursor)]) {
            self->pulseCount[ListCursor_GetIndex(self->cursor)] = 0;
        }
    } else if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Scene_SaveCursor(Scene_GetManager(), 5, ListCursor_GetIndex(self->cursor));
        Match_SetGameMode(sButtonMode[ListCursor_GetIndex(self->cursor)]);
        if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), 0)) && PadManager_GetGcPad(Engine_GetPad(), 0)->vf14(6)) {
            self->remoteMode = 3;
        } else {
            switch (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), 0))) {
            case 1:
                self->remoteMode = 0;
                break;
            case 2:
                self->remoteMode = 1;
                break;
            case 3:
                self->remoteMode = 2;
                break;
            default:
                self->remoteMode = 6;
                break;
            }
        }
        Screen_SetState(self, 0xF);
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        Scene_SaveCursor(Scene_GetManager(), 5, 0);
        ((MenuScene *)self)->changeScene(0x1A1, 0);
        Screen_SetState(self, 7);
    }

    if (moved) {
        Screen_AttachNode(self->flash, (s32)&self->buttonPart[1][ListCursor_GetIndex(self->cursor)]);
        pos = Layout_GetPlace(0xB3, sFlashLocator[ListCursor_GetIndex(self->cursor)]);
        Pane_SetPosXY(self->flash, pos[0], pos[1]);
        self->helpText->SetText(MainMenu_GetHelpText(sModeHelp[MainMenu_GetChosenMode(self)]));
        MainMenu_SortButtons(self);
        self->labelAngle[ListCursor_GetIndex(self->cursor)][1] -= sLabelSpin;
    }

    for (i = 0; i < 12; i++) {
        if (Math_GetAbsoluteFloat(self->labelAngle[i][1]) != 0.0f && Math_GetAbsoluteFloat(self->labelAngle[i][1]) != 1.5707964f &&
            Math_GetAbsoluteFloat(self->labelAngle[i][1]) != 3.1415927f) {
            self->labelSpeed[i][0] *= 0.8;
            if (self->labelAngle[i][1] > 1.5707964f) {
                self->labelAngle[i][1] -= sLabelSpin;
                if (self->labelAngle[i][1] <= 1.5707964f) {
                    self->labelAngle[i][1] = 1.5707964f;
                    self->labelSpeed[i][0] = 0.8f;
                }
            } else if (self->labelAngle[i][1] > 0.0f) {
                self->labelAngle[i][1] -= sLabelSpin;
                if (self->labelAngle[i][1] <= 0.0f) {
                    self->labelAngle[i][1] = 0.0f;
                    self->labelSpeed[i][0] = 0.8f;
                }
            } else if (self->labelAngle[i][1] > -1.5707964f) {
                self->labelAngle[i][1] -= sLabelSpin;
                if (self->labelAngle[i][1] <= -1.5707964f) {
                    self->labelAngle[i][1] = -1.5707964f;
                    self->labelSpeed[i][0] = 0.8f;
                }
            } else if (self->labelAngle[i][1] > -3.1415927f) {
                self->labelAngle[i][1] -= sLabelSpin;
                if (self->labelAngle[i][1] <= -3.1415927f) {
                    self->labelAngle[i][1] = -3.1415927f;
                    self->labelSpeed[i][0] = 0.8f;
                }
            }
        }
        self->labelAngle[i][1] = Math_WrapAngle(self, self->labelAngle[i][1]);
        Node3D_SetRotationY(&self->buttonPart[3][i], self->labelAngle[i][1]);

        if (self->labelAngle[i][1] >= 0.0f && self->labelAngle[i][1] < 1.3707963f) {
            Screen_SetQuadAlpha(self->face[i][0], 1.0f);
        } else {
            Screen_SetQuadAlpha(self->face[i][0], 0.0f);
        }
        if (self->labelAngle[i][1] >= 1.5707964f && self->labelAngle[i][1] < 2.9415927f) {
            Screen_SetQuadAlpha(self->face[i][3], 1.0f);
        } else {
            Screen_SetQuadAlpha(self->face[i][3], 0.0f);
        }
        if (self->labelAngle[i][1] < -1.7707964f && self->labelAngle[i][1] >= -3.1415927f) {
            Screen_SetQuadAlpha(self->face[i][2], 1.0f);
        } else {
            Screen_SetQuadAlpha(self->face[i][2], 0.0f);
        }
        if (self->labelAngle[i][1] >= -1.5707964f && self->labelAngle[i][1] < -0.2f) {
            Screen_SetQuadAlpha(self->face[i][1], 1.0f);
        } else {
            Screen_SetQuadAlpha(self->face[i][1], 0.0f);
        }
        for (j = 0; j < 4; j++) {
            TexQuad_Show(self->face[i][j], isOpaque(self->face[i][j]));
        }
    }

    MainMenu_AnimateButtons(self);
    MainMenu_PulseButtonPlates(self);
    ((MenuWidget *)&self->remoteNode[1])->SetVisible(sButtonMode[ListCursor_GetIndex(self->cursor)] != 7);
    ((MenuWidget *)&self->remoteNode[0])->SetVisible(sButtonMode[ListCursor_GetIndex(self->cursor)] == 7);

    angle = 0.001f + self->ringAngle;
    if (angle > 6.2831855f) {
        angle = 0.0f;
    }
    self->ringAngle = angle;
    self->ringAngle = Math_WrapAngle(self, self->ringAngle);
    Node3D_SetRotationZ(&self->ring[0], -self->ringAngle);
    Node3D_SetRotationZ(&self->ring[1], self->ringAngle);
    if (++self->shineTimer >= 240) {
        self->shineTimer = 0;
    }
}
#pragma ppc_iro_level reset
#pragma pop
#pragma cplusplus reset

f32 Node_GetAlpha(Node3D *);
/* Alpha of a quad. */
f32 fn_1_CF020(Quad *quad) {
    return Node_GetAlpha(&quad->node);
}

void Screen_UpdateLeave(void *);
void MainMenu_FadeOutButtons(void *);
/* One frame of the main menu going out. */
void MainMenu_UpdateLeave(void *arg0) {
    MainMenu_FadeOutButtons(arg0);
    Screen_UpdateLeave(arg0);
}
/* Runs the "attach the controller" dialog, then leaves for the chosen mode. */
extern f32 Node_GetAlpha(Node3D *);
#pragma cplusplus on
extern "C" void ControllerPrompt_Show(MenuWidget *, s32, s32, s32, s32);
extern "C" void fn_1_7580E8(s32);
extern "C" void fn_1_757E9C(s32);
extern "C" void Input_SetControllerType(s32, s32);
#pragma opt_common_subs off
/* Runs the window that explains the controls of the mode chosen; on A it enters the mode. */
extern "C" void MainMenu_UpdateControllerNotice(MainMenu *self) {
    f32 alpha;

    switch (self->state) {
    case 0:
        self->unk7F24 = 0.0f;
        ((MenuWidget *)&self->dialogLayer)->SetVisible(1);
        Node_SetAlphaTree(&self->dialogLayer, 0.0f);
        if (MainMenu_GetChosenMode(self) == 7) {
            if (self->remoteMode == 0) {
                ControllerPrompt_Show(self->dialog, 0, self->remoteMode, 0, 1);
            } else {
                ControllerPrompt_Show(self->dialog, 0, self->remoteMode, 3, 1);
            }
        } else if (self->remoteMode == 0 || self->remoteMode == 6) {
            ControllerPrompt_Show(self->dialog, 0, self->remoteMode, 2, 1);
        } else {
            ControllerPrompt_Show(self->dialog, 0, self->remoteMode, 0, 1);
        }
        self->state = 1;
        break;
    case 1:
        alpha = 0.1f + Node_GetAlpha((Node3D *)&self->dialogLayer);
        if (alpha > 1.0f) {
            alpha = 1.0f;
        }
        Node_SetAlphaTree(&self->dialogLayer, alpha);
        if (alpha >= 1.0f) {
            self->state = 2;
        }
        break;
    case 2:
        if (Input_IsAcceptPressed(0)) {
            self->state = 3;
        }
        self->unk7F24 += 1.0f;
        if (self->unk7F24 > 120.0f) {
            self->state = 3;
        }
        break;
    case 3:
        alpha = Node_GetAlpha((Node3D *)&self->dialogLayer) - 0.1f;
        if (alpha < 0.0f) {
            alpha = 0.0f;
        }
        Node_SetAlphaTree(&self->dialogLayer, alpha);
        if (alpha <= 0.0f) {
            ((MenuWidget *)&self->dialogLayer)->SetVisible(0);
            if (self->remoteMode == 6) {
                self->state = 5;
            } else if ((MainMenu_GetChosenMode(self) == 7 && self->remoteMode == 0) || (MainMenu_GetChosenMode(self) != 7 && self->remoteMode != 0)) {
                self->state = 4;
            } else {
                self->state = 5;
            }
        }
        break;
    case 4:
        if (MainMenu_GetChosenMode(self) == 2 || MainMenu_GetChosenMode(self) == 4 || MainMenu_GetChosenMode(self) == 10 || MainMenu_GetChosenMode(self) == 9) {
            Sound_PlayEffect(Engine_GetSound(), 0x408);
        }
        Input_SetControllerType(0, self->remoteMode);
        ((MenuScene *)self)->changeScene(sModes[MainMenu_GetChosenMode(self)].scene, 0);
        if (MainMenu_GetChosenMode(self) == 0) {
            fn_1_7580E8(0);
        } else if (MainMenu_GetChosenMode(self) == 7) {
            fn_1_7580E8(3);
        } else {
            fn_1_757E9C(0);
        }
        Screen_SetState(self, 7);
        break;
    case 5:
        self->state = 0;
        Screen_SetState(self, 6);
        break;
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset


extern const f32 lbl_1_rodata_C5D4;
#pragma cplusplus on
/* When the main menu is in, shows the light of the chosen button. */
extern "C" void MainMenu_EndEnter(MainMenu *self) {
    MainMenu_AnimateButtons(self);
    self->flash->SetVisible(1);
    self->fade = 0.0f;
}

#pragma cplusplus on
/* When the main menu starts to go out, hides the light of the chosen button. */
extern "C" void MainMenu_StartLeave(MainMenu *self) {
    self->flash->SetVisible(0);
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Tells whether the main menu has finished coming in. */
s32 MainMenu_IsEnterOver(void *arg0) {
    if (Screen_IsEnterOver(arg0) && *(f32 *)((u8 *)arg0 + 0x2BDC) >= 1.0f) {
        return 1;
    }
    return 0;
}

extern s32 Screen_IsLeaveOver(void *);
/* Tells whether the main menu has finished going out. */
s32 MainMenu_IsLeaveOver(void *arg0) {
    if (Screen_IsLeaveOver(arg0) && *(f32 *)((u8 *)arg0 + 0x2BDC) >= 1.0f) {
        return 1;
    }
    return 0;
}


#pragma cplusplus on

extern "C" {
Vec *Math_SetVec4(Vec *, f32, f32, f32); /* w = 1 */
Color *Math_SetFourFloats(Color *, f32, f32, f32, f32);
FRect *Math_SetRect(FRect *, f32, f32, f32, f32);
}


extern "C" {
void *Engine_GetRootNode(void);
void Camera_SetLookAt(void *camera, Vec *eye, Vec *target, Vec *up);
void Screen_AddHelpItem(MainMenu *, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void *Screen_GetLayer(MainMenu *, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
void Node3D_SetUniformScale(void *, f32);
void Node3D_SetIgnoreParent(void *, s32);
void Node3D_SetRotationZ(void *, f32);
Node3D *PictureModel_NewFromGroup(void *, s32, s32, f32, f32, s32);
void Node3D_SetX(void *, f32);
void Node3D_SetY(void *, f32);
void Node3D_SetZ(void *, f32);
void Node3D_SetScale(void *, Vec *);
MenuWidget *Screen_CreatePanel(void *, s32);
void *FileData_LoadTexture(s32, s32);
void *FileData_LoadPalette(s32, s32);
void *Surf_Create(s32, void **, s32, void **, s32);
void *fn_1_B9BC8(void *);
MenuWidget *Label_Add(void *, s32, s32);
u16 *MainMenu_GetHelpText(s32);
Quad *TexQuad_New(void *, void *, void *, s32, Color *, Color *, Color *, Color *);
void TexQuad_SetIgnoreParent(Quad *, s32);
void TexQuad_SetTexelRect(Quad *, s32, s32, s32, s32);
void TexQuad_SetSize(Quad *, f32, f32);
void *TexQuad_GetRenderState(Quad *);
void *TexQuad_GetModel(Quad *);
void RenderState_SetBlend(void *, s32);
void Node_SetDrawPass(void *, s32);
void TexQuad_Show(Quad *, s32);
void Quad_SetX(Quad *, f32);
void Quad_SetY(Quad *, f32);
void Quad_SetScaleX(Quad *, f32);
void Quad_SetScaleY(Quad *, f32);
void Screen_SetQuadAlpha(Quad *, f32);
void Node_SetAlphaTree(void *, f32);
void CursorFrame_SetSize(MenuWidget *, f32, f32);
void CursorFrame_SetOwnPicture(MenuWidget *, FlashImages *);
void SurfBuilder_AddGroup(void *, s32, s32);
s32 Layout_GetHeight(void);
s32 Layout_GetWidth(void);
void Quad_SetRect(void *, FRect *);
void Quad_SetCornerColor(void *, s32, Color *);
MenuWidget *ControllerPrompt_New(void *);
void Input_SetControllerType(s32, s32);
u16 fn_1_D0824(const MenuRect *);
u16 fn_1_D082C(const MenuRect *);
u16 MainMenu_GetRectRight(const MenuRect *);
u16 MainMenu_GetRectBottom(const MenuRect *);
void Screen_SetQuadTiltX(Quad *, f32);
void Screen_SetQuadHeight(Quad *, f32);
void Screen_SetQuadTiltY(Quad *, f32);
void MainMenu_SortButtons(MainMenu *);
void Picture_SetPieceArea(void *, s32, s32, s32, s32, s32, s32, s32);
s32 MainMenu_GetChosenMode(MainMenu *);
f32 Math_WrapAngle(MainMenu *, f32);
}

/* Builds the menu: camera, help box, the two background rings, the 12 buttons and their turning labels,
 * the flash on the current button, the Wii Remote pictures and the controller dialog. */
extern "C" void MainMenu_Build(MainMenu *self) {
    Vec eye, tgt, up, scale;
    Color cornerD, d, cornerC, c, cornerB, b, cornerA, a;
    ModeEntry *mode;
    const MenuRect *rect;
    s32 ri;
    s32 fi;
    s32 mi;
    s32 rj;
    s32 bi;
    s32 fj;
    s16 *pos;


    Screen_AttachNode(&self->root, (s32)Engine_GetRootNode());
    Screen_AttachNode(self->camera, (s32)&self->root);
    Camera_SetLookAt(self->camera, Math_SetVec4(&eye, 0.0f, 0.0f, 1800.0f),
                Math_SetVec4(&tgt, 0.0f, 0.0f, -1.0f),
                Math_SetVec4(&up, 0.0f, 1.0f, 0.0f));
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);

    self->helpArt = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->helpArt, 0xB3, 0x40000C64);
    SurfBuilder_AddFromFile(self->helpArt, 0xB3, 0x40000D3C);
    SurfBuilder_AddFromFile(self->helpArt, 0xB3, 0x40000CAC);
    SurfBuilder_AddFromFile(self->helpArt, 0xB3, 0x40000D84);
    SurfBuilder_AddFromFile(self->helpArt, 0xB3, 0x40000CF4);
    SurfBuilder_AddFromFile(self->helpArt, 0xB3, 0x40000DCC);
    Screen_AttachNode(&self->helpFrame, (s32)Screen_GetLayer(self, 1));
    Pane_SetRoot(&self->helpFrame, 0);
    Picture_SetData(&self->helpFrame, SurfBuilder_Build(self->helpArt, 1));

    {
    ArtPair ringArt = { { 0x400018A8, 0x40001EB8 } };
    for (ri = 0; ri < 2; ri++) {
        Screen_AttachNode(&self->ring[ri], (s32)Screen_GetLayer(self, 1));
        Node3D_SetUniformScale(&self->ring[ri], 1.25f);
        for (rj = 0; rj < 8; rj++) {
            Screen_AttachNode(&self->ringNode[ri][rj], (s32)&self->ring[ri]);
            Node3D_SetIgnoreParent(&self->ringNode[ri][rj], 0);
            Node3D_SetRotationZ(&self->ringNode[ri][rj],
                        Math_WrapAngle(self, 6.2831855f * (rj / 8.0f)));
            self->ringSprite[ri][rj] = PictureModel_NewFromGroup(&self->ringNode[ri][rj], 0xB3, ringArt.id[ri], 1.0f,
                                                 1.0f, 1);
            Node3D_SetIgnoreParent(self->ringSprite[ri][rj], 0);
            Node3D_SetY(self->ringSprite[ri][rj], -1250.0f);
        }
    }
    }
    Node3D_SetY(&self->ring[0], 1769.0f);
    Node3D_SetY(&self->ring[1], -1655.0f);

    self->unk30B0 = Screen_CreatePanel(Screen_GetLayer(self, 4), 6);
    Pane_SetRoot(self->unk30B0, 0);
    self->unk30B0->vf3C(486.0f, 92.0f);
    pos = Layout_GetPlace(0xB3, 0x40000090);
    Pane_SetPosXY(self->unk30B0, pos[0], pos[1]);

    self->teamTex = FileData_LoadTexture(sTeamArt[self->teamPick].pack, sTeamArt[self->teamPick].tex);
    self->teamPal = FileData_LoadPalette(sTeamArt[self->teamPick].pack, sTeamArt[self->teamPick].pal);
    self->teamSurf = Surf_Create(1, &self->teamTex, 1, &self->teamPal, 1);
    Picture_SetPieceArea(self->teamSurf, 0xE1, 0x111, 0, 0, 0x100, 0x80, 0);
    Screen_AttachNode(&self->teamNode, (s32)Screen_GetLayer(self, 4));
    Pane_SetRoot(&self->teamNode, 0);
    Picture_SetData(&self->teamNode, fn_1_B9BC8(self->teamSurf));

    self->helpText = Label_Add(Screen_GetLayer(self, 4), 0x90, 0x30);
    Pane_SetRoot(self->helpText, 0);
    pos = Layout_GetPlace(0xB3, 0x400000C8);
    Pane_SetPosXY(self->helpText, pos[0], pos[1]);
    self->helpText->SetText(MainMenu_GetHelpText(sModeHelp[MainMenu_GetChosenMode(self)]));

    self->ovalArt[0][0] = FileData_LoadTexture(0xB3, 0x4006AB80);
    self->ovalArt[0][1] = FileData_LoadPalette(0xB3, 0x4007ADC0);
    self->ovalArt[1][0] = FileData_LoadTexture(0xB3, 0x4008B040);
    self->ovalArt[1][1] = FileData_LoadPalette(0xB3, 0x4009B280);
    self->ovalArt[2][0] = FileData_LoadTexture(0xB3, 0x4007ADE0);
    self->ovalArt[2][1] = FileData_LoadPalette(0xB3, 0x4008B020);

    for (bi = 0; bi < 12; bi++) {

        Screen_AttachNode(&self->button[bi], (s32)self->camera);
        Node3D_SetScale(&self->button[bi], Math_SetVec4(&scale, 1.15f, 1.25f, 1.0f));
        Node3D_SetX(&self->button[bi], sButtonPos[bi][0]);
        Node3D_SetY(&self->button[bi], sButtonPos[bi][1]);
        Node3D_SetZ(&self->button[bi], sButtonPos[bi][2]);

        Screen_AttachNode(&self->buttonPart[0][bi], (s32)&self->button[bi]);
        Node3D_SetIgnoreParent(&self->buttonPart[0][bi], 0);
        cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
        self->buttonQuad[0][bi] = TexQuad_New(&self->button[bi], self->ovalArt[0][0], self->ovalArt[0][1], 0x12,&cornerD, &cornerC, &cornerB, &cornerA);
        TexQuad_SetIgnoreParent(self->buttonQuad[0][bi], 0);
        TexQuad_SetTexelRect(self->buttonQuad[0][bi], fn_1_D0824(&sOvalBody[0]), fn_1_D082C(&sOvalBody[0]),
                    MainMenu_GetRectRight(&sOvalBody[0]), MainMenu_GetRectBottom(&sOvalBody[0]));
        TexQuad_SetSize(self->buttonQuad[0][bi], 160.0f, 136.0f);
        RenderState_SetBlend(TexQuad_GetRenderState(self->buttonQuad[0][bi]), 1);

        {
        Color d, c, b, a;
        cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
        self->buttonQuad[1][bi] = TexQuad_New(TexQuad_GetModel(self->buttonQuad[0][bi]), self->ovalArt[1][0], self->ovalArt[1][1], 0x12,&cornerD, &cornerC, &cornerB, &cornerA);
        }
        TexQuad_SetIgnoreParent(self->buttonQuad[1][bi], 0);
        TexQuad_SetTexelRect(self->buttonQuad[1][bi], 0, 0, 0x8A, 0x8E);
        TexQuad_SetSize(self->buttonQuad[1][bi], 160.0f, 136.0f);
        RenderState_SetBlend(TexQuad_GetRenderState(self->buttonQuad[1][bi]), 1);
        Quad_SetY(self->buttonQuad[1][bi], 3.0f);
        Quad_SetScaleX(self->buttonQuad[1][bi], 0.93f);
        Quad_SetScaleY(self->buttonQuad[1][bi], 0.93f);

        Screen_AttachNode(&self->buttonPart[1][bi], (s32)TexQuad_GetModel(self->buttonQuad[0][bi]));
        Node3D_SetIgnoreParent(&self->buttonPart[1][bi], 0);

        {
        Color d, c, b, a;
        cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
        self->buttonQuad[2][bi] = TexQuad_New(TexQuad_GetModel(self->buttonQuad[0][bi]), self->ovalArt[2][0], self->ovalArt[2][1], 0xA,&cornerD, &cornerC, &cornerB, &cornerA);
        }
        TexQuad_SetIgnoreParent(self->buttonQuad[2][bi], 0);
        TexQuad_SetTexelRect(self->buttonQuad[2][bi], fn_1_D0824(&sOvalRing[0]), fn_1_D082C(&sOvalRing[0]),
                    MainMenu_GetRectRight(&sOvalRing[0]), MainMenu_GetRectBottom(&sOvalRing[0]));
        TexQuad_SetSize(self->buttonQuad[2][bi], 137.0f, 81.0f);
        RenderState_SetBlend(TexQuad_GetRenderState(self->buttonQuad[2][bi]), 1);
        Quad_SetY(self->buttonQuad[2][bi], 15.0f);
        Screen_SetQuadTiltX(self->buttonQuad[2][bi], -0.8f);

        Screen_AttachNode(&self->buttonPart[2][bi], (s32)TexQuad_GetModel(self->buttonQuad[2][bi]));
        Node3D_SetIgnoreParent(&self->buttonPart[2][bi], 0);
        Node3D_SetY(&self->buttonPart[2][bi], -12.0f);
        {
        Color d, c, b, a;
        cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
        self->buttonQuad[3][bi] = TexQuad_New(&self->buttonPart[2][bi], self->ovalArt[2][0], self->ovalArt[2][1], 0xA,&cornerD, &cornerC, &cornerB, &cornerA);
        }
        TexQuad_SetIgnoreParent(self->buttonQuad[3][bi], 0);
        TexQuad_SetTexelRect(self->buttonQuad[3][bi], fn_1_D0824(&sOvalPlate[0]), fn_1_D082C(&sOvalPlate[0]),
                    MainMenu_GetRectRight(&sOvalPlate[0]), MainMenu_GetRectBottom(&sOvalPlate[0]));
        TexQuad_SetSize(self->buttonQuad[3][bi], 101.0f, 35.0f);
        RenderState_SetBlend(TexQuad_GetRenderState(self->buttonQuad[3][bi]), 1);
        Quad_SetY(self->buttonQuad[3][bi], -30.0f);

        Screen_AttachNode(&self->buttonPart[3][bi], (s32)TexQuad_GetModel(self->buttonQuad[0][bi]));
        Node3D_SetIgnoreParent(&self->buttonPart[3][bi], 0);
        Node3D_SetY(&self->buttonPart[3][bi], 15.0f);
        Node3D_SetZ(&self->buttonPart[3][bi], -75.0f);
        Node_SetAlphaTree(&self->button[bi], 0.0f);
    }
    MainMenu_SortButtons(self);

    self->flashImages.pack = 0xB3;
    self->flashImages.images[0] = 0x40000FBC;
    self->flashImages.images[1] = 0x40001094;
    self->flashImages.images[2] = 0x4000116C;
    self->flashImages.images[3] = 0x40001004;
    self->flashImages.images[4] = 0x400010DC;
    self->flashImages.images[5] = 0x400011B4;
    self->flashImages.images[6] = 0x4000104C;
    self->flashImages.images[7] = 0x40001124;
    self->flashImages.images[8] = 0x400011FC;
    self->flashImages.images[9] = 0x4001A5E0;
    self->flashImages.images[10] = 0x4002A900;
    self->flashImages.unk30 = 5;
    self->flashImages.unk32 = 5;
    self->flash = (MenuWidget *)CursorFrame_New(&self->buttonPart[1][ListCursor_GetIndex(self->cursor)], 0);
    CursorFrame_SetSize(self->flash, 96.0f, 112.0f);
    CursorFrame_SetOwnPicture(self->flash, &self->flashImages);
    pos = Layout_GetPlace(0xB3, sFlashLocator[ListCursor_GetIndex(self->cursor)]);
    Pane_SetPosXY(self->flash, pos[0], pos[1]);
    self->flash->SetVisible(0);

    for (fi = 0; fi < 12; fi++) {
        for (fj = 0; fj < 4; fj++) {
            mode = &sModes[sButtonMode[fi % 12]];
            void *tex = FileData_LoadTexture(0xB3, mode->tex);
            void *pal = FileData_LoadPalette(0xB3, mode->pal);
            {
            Color d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->face[fi][fj] = TexQuad_New(&self->buttonPart[3][fi], tex, pal, 0x12,&cornerD, &cornerC, &cornerB, &cornerA);
            }
            TexQuad_SetIgnoreParent(self->face[fi][fj], 0);
            Node_SetDrawPass(TexQuad_GetModel(self->face[fi][fj]), 8);
            rect = &mode->normal;
            TexQuad_SetTexelRect(self->face[fi][fj], fn_1_D0824(rect), fn_1_D082C(rect), MainMenu_GetRectRight(rect),
                        MainMenu_GetRectBottom(rect));
            TexQuad_SetSize(self->face[fi][fj], 1.1f * mode->normal.w,
                        1.1f * mode->normal.h);
            RenderState_SetBlend(TexQuad_GetRenderState(self->face[fi][fj]), 1);
            Screen_SetQuadAlpha(self->face[fi][fj], 0.0f);
            if (fj == 0) {
                Screen_SetQuadHeight(self->face[fi][fj], 60.0f);
            } else if (fj == 1) {
                TexQuad_Show(self->face[fi][fj], 0);
                Screen_SetQuadTiltY(self->face[fi][fj], 1.5707964f);
                Quad_SetX(self->face[fi][fj], 60.0f);
            } else if (fj == 2) {
                TexQuad_Show(self->face[fi][fj], 0);
                Screen_SetQuadTiltY(self->face[fi][fj], 3.1415927f);
                Screen_SetQuadHeight(self->face[fi][fj], -60.0f);
            } else if (fj == 3) {
                TexQuad_Show(self->face[fi][fj], 0);
                Screen_SetQuadTiltY(self->face[fi][fj], 4.712389f);
                Quad_SetX(self->face[fi][fj], -60.0f);
            }
        }
    }

    for (mi = 0; mi < 2; mi++) {
        self->remoteArt[mi] = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->remoteArt[mi], 0xB3, sRemoteArt[mi]);
        Screen_AttachNode(&self->remoteNode[mi], (s32)Screen_GetLayer(self, 6));
        Pane_SetRoot(&self->remoteNode[mi], 0);
        Picture_SetData(&self->remoteNode[mi], SurfBuilder_Build(self->remoteArt[mi], 1));
    }
    ((MenuWidget *)&self->remoteNode[1])->SetVisible(sButtonMode[ListCursor_GetIndex(self->cursor)] != 7);
    ((MenuWidget *)&self->remoteNode[0])->SetVisible(sButtonMode[ListCursor_GetIndex(self->cursor)] == 7);

    Screen_AttachNode(&self->dialogLayer, (s32)Engine_GetRootNode());
    ((MenuWidget *)&self->dialogLayer)->SetVisible(0);
    Screen_AttachNode(self->dialogBox, (s32)&self->dialogLayer);
    Pane_SetRoot(self->dialogBox, 0);
    { FRect rect; Quad_SetRect(self->dialogBox, Math_SetRect(&rect, 0.0f, 0.0f, Layout_GetWidth(), Layout_GetHeight())); }
    { Color c; Quad_SetCornerColor(self->dialogBox, 0, Math_SetFourFloats(&c, 0.0f, 0.0f, 0.0f, 0.75f)); }
    { Color c; Quad_SetCornerColor(self->dialogBox, 1, Math_SetFourFloats(&c, 0.0f, 0.0f, 0.0f, 0.75f)); }
    { Color c; Quad_SetCornerColor(self->dialogBox, 2, Math_SetFourFloats(&c, 0.0f, 0.0f, 0.0f, 0.75f)); }
    { Color c; Quad_SetCornerColor(self->dialogBox, 3, Math_SetFourFloats(&c, 0.0f, 0.0f, 0.0f, 0.75f)); }
    self->dialog = ControllerPrompt_New(&self->dialogLayer);
    Pane_SetRoot(self->dialog, 0);
    Input_SetControllerType(0, 5);
    Input_SetControllerType(1, 5);
}
#pragma cplusplus reset

/* Sets which part of a picture is drawn, and where. */
void Picture_SetPieceArea(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    extern void Surf_SetQuadArea(void *, s32, s32, s32, s32, s32, s32, s32, s32);
    Surf_SetQuadArea(arg0, 0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

u16 fn_1_D0824(const MenuRect *rect) { return rect->x; }

u16 fn_1_D082C(const MenuRect *rect) { return rect->y; }

/* Tells where a rectangle of a picture ends on the right. */
u16 MainMenu_GetRectRight(const MenuRect *rect) {
    return rect->x + rect->w;
}

extern void Node3D_SetChanged(void *, s32);
/* Tells where a rectangle of a picture ends at the bottom. */
u16 MainMenu_GetRectBottom(const MenuRect *rect) {
    return rect->y + rect->h;
}

/* Tilts a flat picture of a scene around its horizontal axis. */
void Screen_SetQuadTiltX(Quad *quad, f32 value) {
    quad->node.unk50 = value;
    Node3D_SetChanged(&quad->node, 1);
}

/* Sets one of the three places in space of a flat picture: the one across the ground of the map. */
void Screen_SetQuadHeight(Quad *quad, f32 value) {
    quad->node.unk48 = value;
    Node3D_SetChanged(&quad->node, 1);
}

/* Turns a flat picture of a scene around its vertical axis. */
void Screen_SetQuadTiltY(Quad *quad, f32 value) {
    quad->node.unk54 = value;
    Node3D_SetChanged(&quad->node, 1);
}
/* Per-frame look of the 12 buttons: the chosen one grows and shows its selected art, the label faces swing,
 * and the shine turns the plate once. */
#pragma cplusplus on
extern "C" f32 Math_SinFloat(f32); /* sine */
extern "C" Vec *Node3D_GetScale(void *);
extern "C" Vec *Node3D_GetRotation(void *);
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma fp_contract off
#pragma opt_lifetimes off
/* Gives each button of the main menu its size and look: the chosen one grows and shines. */
extern "C" void MainMenu_AnimateButtons(MainMenu *self) {
    Vec scale;
    s32 i;

    Math_ClearVec4(&scale);
    for (i = 0; i < 12; i++) {
        Math_CopyVec4_F118(&scale, (s32)Node3D_GetScale(&self->button[i]));
        if (i == ListCursor_GetIndex(self->cursor)) {
            f32 x;
            f32 y;
            x = 0.04f + scale.v[0];
            if (x > 1.2f) {
                x = 1.2f;
            }
            scale.v[0] = x;
            y = 0.04f + scale.v[1];
            if (y > 1.2f) {
                y = 1.2f;
            }
            scale.v[1] = y;
        } else {
            f64 x;
            f64 y;
            x = scale.v[0] - 0.02f;
            if (x < 1.05) {
                x = 1.05;
            }
            scale.v[0] = x;
            y = scale.v[1] - 0.02f;
            if (y < 1.05) {
                y = 1.05;
            }
            scale.v[1] = y;
        }
        Node3D_SetScale(&self->button[i], &scale);
        if (i == ListCursor_GetIndex(self->cursor)) {
            Node3D_SetZ(&self->button[i], -199.0f);
        } else {
            Node3D_SetZ(&self->button[i], -200.0f);
        }
    }

    for (i = 0; i < 12; i++) {
        if (self->labelSpeed[i][0] > 1.0f) {
            self->labelSpeed[i][0] = 1.0f;
        }
        if (self->labelSpeed[i][0] < -1.0f) {
            self->labelSpeed[i][0] = -1.0f;
        }
        self->labelSpeed[i][0] *= 0.98;
        self->labelAngle[i][0] += self->unk2B30[0];
        self->labelAngle[i][0] = Math_WrapAngle(self, self->labelAngle[i][0]);
        Screen_SetQuadTiltY(self->face[i][0], Math_WrapAngle(self, self->labelSpeed[i][0] * Math_SinFloat(self->labelAngle[i][0])));
        Screen_SetQuadTiltY(self->face[i][1],
                   Math_WrapAngle(self, 1.5707964f + self->labelSpeed[i][0] * Math_SinFloat(self->labelAngle[i][0])));
        Screen_SetQuadTiltY(self->face[i][2],
                   Math_WrapAngle(self, 3.1415927f + self->labelSpeed[i][0] * Math_SinFloat(self->labelAngle[i][0])));
        Screen_SetQuadTiltY(self->face[i][3],
                   Math_WrapAngle(self, 4.712389f + self->labelSpeed[i][0] * Math_SinFloat(self->labelAngle[i][0])));
    }

    for (i = 0; i < 12; i++) {
        s32 mode = sButtonMode[i % 12];
        if (i == ListCursor_GetIndex(self->cursor)) {
            TexQuad_SetTexelRect(self->buttonQuad[0][i], fn_1_D0824(&sOvalBody[1]), fn_1_D082C(&sOvalBody[1]),
                        MainMenu_GetRectRight(&sOvalBody[1]), MainMenu_GetRectBottom(&sOvalBody[1]));
            TexQuad_SetTexelRect(self->buttonQuad[2][i], fn_1_D0824(&sOvalRing[1]), fn_1_D082C(&sOvalRing[1]),
                        MainMenu_GetRectRight(&sOvalRing[1]), MainMenu_GetRectBottom(&sOvalRing[1]));
            TexQuad_SetTexelRect(self->buttonQuad[3][i], fn_1_D0824(&sOvalPlate[1]), fn_1_D082C(&sOvalPlate[1]),
                        MainMenu_GetRectRight(&sOvalPlate[1]), MainMenu_GetRectBottom(&sOvalPlate[1]));
            for (s32 j = 0; j < 4; j++) {
                TexQuad_SetTexelRect(self->face[i][j], fn_1_D0824(&sModes[mode].selected), fn_1_D082C(&sModes[mode].selected),
                            MainMenu_GetRectRight(&sModes[mode].selected), MainMenu_GetRectBottom(&sModes[mode].selected));
            }
        } else {
            TexQuad_SetTexelRect(self->buttonQuad[0][i], fn_1_D0824(&sOvalBody[0]), fn_1_D082C(&sOvalBody[0]),
                        MainMenu_GetRectRight(&sOvalBody[0]), MainMenu_GetRectBottom(&sOvalBody[0]));
            TexQuad_SetTexelRect(self->buttonQuad[2][i], fn_1_D0824(&sOvalRing[0]), fn_1_D082C(&sOvalRing[0]),
                        MainMenu_GetRectRight(&sOvalRing[0]), MainMenu_GetRectBottom(&sOvalRing[0]));
            TexQuad_SetTexelRect(self->buttonQuad[3][i], fn_1_D0824(&sOvalPlate[0]), fn_1_D082C(&sOvalPlate[0]),
                        MainMenu_GetRectRight(&sOvalPlate[0]), MainMenu_GetRectBottom(&sOvalPlate[0]));
            for (s32 j = 0; j < 4; j++) {
                TexQuad_SetTexelRect(self->face[i][j], fn_1_D0824(&sModes[mode].normal), fn_1_D082C(&sModes[mode].normal),
                            MainMenu_GetRectRight(&sModes[mode].normal), MainMenu_GetRectBottom(&sModes[mode].normal));
            }
        }
    }

    if (self->shineTimer % 240 == 0 && self->shine[ListCursor_GetIndex(self->cursor)] == 0) {
        self->shine[ListCursor_GetIndex(self->cursor)] = 1;
    }

    for (s32 i = 0; i < 12; i++) {
        if (self->shine[i] != 0) {
            f32 alpha;
            self->shineAngle[i] -= 0.2f;
            if (self->shineAngle[i] < 0.0f) {
                self->shine[i] = 0;
                self->shineAngle[i] = 6.2831855f;
            }
            Node3D_SetRotationZ(&self->buttonPart[2][i], Math_WrapAngle(self, self->shineAngle[i]));
            alpha = fn_1_CF020(self->buttonQuad[3][i]);
            if ((Node3D_GetRotation(&self->buttonPart[2][i])->v[2] > 1.0707964f &&
                 Node3D_GetRotation(&self->buttonPart[2][i])->v[2] <= 3.1415927f) ||
                (Node3D_GetRotation(&self->buttonPart[2][i])->v[2] < -1.0707964f &&
                 Node3D_GetRotation(&self->buttonPart[2][i])->v[2] >= -3.1415927f)) {
                alpha = 0.0f;
            } else {
                alpha = 1.0f;
            }
            Screen_SetQuadAlpha(self->buttonQuad[3][i], alpha);
        }
    }
}

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset
#pragma fp_contract reset
#pragma opt_lifetimes reset

#pragma cplusplus reset


/* Makes the buttons of the main menu appear little by little. */
void MainMenu_FadeInButtons(void *arg0) {
    extern void Node_SetAlphaTree(void *, f32);
    MainMenu *self = (MainMenu *)arg0;
    Node3D *button;
    s32 i;
    self->fade += 0.1f;
    if (self->fade >= 1.0f) {
        self->fade = 1.0f;
    }
    button = self->button;
    for (i = 0; i < 12; i++, button++) {
        Node_SetAlphaTree(button, self->fade);
    }
}

#pragma cplusplus on
struct D10C4Cpp { virtual void v0(s32); virtual void v1(s32); virtual void v2(s32); u8 pad[0xEC]; };
/* Makes the buttons of the main menu disappear little by little. */
extern "C" void MainMenu_FadeOutButtons(void *a0) {
    extern void Node_SetAlphaTree(void *, f32);
    u8 *arg0 = (u8 *)a0;
    D10C4Cpp *p;
    s32 i;
    *(f32 *)(arg0 + 0x2BDC) += 0.1f;
    if (*(f32 *)(arg0 + 0x2BDC) >= 1.0f) {
        *(f32 *)(arg0 + 0x2BDC) = 1.0f;
    }
    p = (D10C4Cpp *)(arg0 + 0x31D0);
    for (i = 0; i < 12; i++, p++) {
        if (*(f32 *)(arg0 + 0x2BDC) >= 1.0f) {
            p->v2(0);
        } else {
            Node_SetAlphaTree(p, 1.0f - *(f32 *)(arg0 + 0x2BDC));
        }
    }
}
#pragma cplusplus reset
/* The gold plate of each button blinks: alpha and turn follow pulsePhase, with a pause of sPulseWait frames. */
void MainMenu_PulseButtonPlates(MainMenu *self) {
    extern f32 Math_GetAbsoluteFloat(f32);
    extern void Quad_SetAngle(Quad *, f32);
    s32 i;
    f32 alpha;

    for (i = 0; i < 12; i++) {
        if (self->pulseCount[i] == 0) {
            if (1.0f != fn_1_CF020(self->buttonQuad[1][i])) {
                self->pulsePhase[i] += sPulseDown;
            } else {
                self->pulsePhase[i] += sPulseUp;
            }
            if (self->pulsePhase[i] >= 1.0f) {
                self->pulsePhase[i] = 0.0f;
                self->pulseCount[i] = sPulseWait;
            }
        }
        if (self->pulsePhase[i] <= 0.2f) {
            alpha = Math_GetAbsoluteFloat(Math_SinFloat(3.1415927f * (self->pulsePhase[i] / 0.2f)));
        } else if (self->pulsePhase[i] <= 0.4f) {
            alpha = 1.0f;
        } else {
            alpha = 1.0f - (self->pulsePhase[i] - 0.4f) / 0.6f;
        }
        Screen_SetQuadAlpha(self->buttonQuad[1][i], alpha);
        Quad_SetAngle(self->buttonQuad[1][i], -Math_WrapAngle(self, 6.2831855f * self->pulsePhase[i]));
        if (--self->pulseCount[i] <= 0) {
            if (i == ListCursor_GetIndex(self->cursor) || 0.0f != self->pulsePhase[i]) {
                self->pulseCount[i] = 0;
            } else {
                self->pulseCount[i] = 1;
            }
        }
    }
}


/* Draws the chosen button of the main menu over the others. */
void MainMenu_SortButtons(MainMenu *self) {
    extern s32 ListCursor_GetColumn(void *);
    Node3D *button = self->button;
    s32 i;
    for (i = 0; i < 12; i++, button++) {
        if (i / 4 == ListCursor_GetColumn(self->cursor) && i != ListCursor_GetIndex(self->cursor)) {
            Screen_AttachNode(button, (s32)self->camera);
        }
    }
    Screen_AttachNode(&self->button[ListCursor_GetIndex(self->cursor)], (s32)self->camera);
}

/* Tells which mode the chosen button of the main menu opens. */
s32 MainMenu_GetChosenMode(MainMenu *self) {
    return sButtonMode[ListCursor_GetIndex(self->cursor) % 12];
}

/* Wraps an angle into [-pi, pi]. */
f32 Math_WrapAngle(MainMenu *self, f32 x) {
    if (x > 6.2831855f) {
        x -= 6.2831855f;
    }
    if (x > 3.1415927f) {
        x -= 6.2831855f;
    } else if (x < -3.1415927f) {
        x += 6.2831855f;
    }
    return x;
}


extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_WaitFiles(void);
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
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const u8 lbl_1_rodata_C6F0[112] = {
    0, 224, 1, 17, 1, 0, 1, 13, 1, 20, 1, 10, 1, 9, 1, 0, 0, 0, 1, 7, 1, 10, 1, 17, 1, 0, 1, 14, 0, 0, 0, 224, 1,
    19, 1, 3, 1, 4, 0, 253, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 0, 232, 1, 10, 0, 255, 1, 0, 0, 9, 31, 254, 0,
    224, 1, 9, 1, 5, 1, 10, 1, 20, 0, 0, 0, 252, 1, 9, 0, 0, 0, 252, 1, 18, 1, 0, 1, 14, 1, 10, 1, 8, 1, 0, 0, 0, 1,
    2, 0, 252, 1, 8, 1, 0, 0, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C760[104] = {
    0, 221, 1, 16, 1, 4, 1, 7, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 1, 13, 1, 10, 1, 9, 1, 2, 1, 0,
    1, 14, 1, 15, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 31, 254, 1, 18, 1, 4, 1, 9, 0,
    0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 242, 1, 10, 1, 13, 1, 7, 0, 255, 0, 0, 0, 238, 1, 0, 1, 13, 1, 4, 1, 0, 1, 14, 0,
    9, 255, 255
};
const u8 lbl_1_rodata_C7C8[124] = {
    0, 224, 1, 17, 1, 0, 1, 13, 1, 20, 1, 10, 1, 9, 1, 0, 0, 0, 1, 15, 1, 13, 1, 4, 1, 0, 1, 14, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 18, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 9, 31, 254, 0,
    242, 1, 3, 1, 10, 0, 38, 1, 14, 0, 0, 1, 2, 1, 10, 1, 9, 1, 9, 0, 252, 0, 0, 1, 1, 1, 4, 1, 9, 1, 4, 1, 14, 1,
    3, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 1, 11, 0, 8, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C844[164] = {
    0, 220, 1, 13, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 10, 1, 6, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15,
    1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 14, 1, 4, 0, 254, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1,
    14, 0, 8, 31, 254, 0, 235, 1, 10, 1, 7, 1, 4, 1, 14, 1, 3, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 14, 1, 6,
    1, 4, 1, 7, 1, 7, 1, 14, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1,
    0, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 9, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_C8E8[112] = {
    0, 242, 1, 10, 1, 13, 1, 6, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 18, 0, 252, 1, 20, 0, 0, 1, 16, 1, 11, 0,
    9, 31, 254, 0, 226, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 5, 1, 10,
    1, 13, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1, 4, 1, 17, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255,
    1, 13, 1, 0, 0, 252, 1, 8, 0, 9, 255, 255
};
const u8 lbl_1_rodata_C958[56] = {
    0, 222, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 10, 1, 18, 1, 9, 0, 0, 0,
    255, 1, 13, 1, 0, 0, 252, 1, 8, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0, 9, 255, 255
};
const u8 lbl_1_rodata_C990[112] = {
    0, 232, 0, 252, 1, 9, 0, 252, 1, 2, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 14, 1, 16, 0, 254, 1, 3,
    0, 0, 0, 252, 1, 14, 0, 0, 1, 11, 0, 252, 1, 14, 1, 14, 1, 18, 1, 10, 1, 13, 0, 255, 1, 14, 0, 0, 31, 254, 0,
    252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 1, 15, 1, 13, 0, 252, 1, 9, 1, 14, 0,
    252, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_CA00[60] = {
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1, 14, 1, 11, 1, 7, 0, 252,
    1, 20, 0, 0, 1, 14, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 1, 14, 0, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_CA3C[94] = {
    0, 227, 1, 4, 1, 15, 0, 0, 1, 15, 1, 3, 1, 10, 1, 14, 1, 0, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16,
    1, 9, 1, 14, 0, 9, 31, 254, 0, 238, 1, 0, 1, 9, 0, 255, 0, 0, 0, 38, 1, 0, 1, 8, 0, 0, 1, 10, 1, 16, 1, 15, 0,
    0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 9, 255, 255
};
const u8 lbl_1_rodata_CA9C[108] = {
    0, 239, 1, 3, 1, 0, 1, 14, 1, 0, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 0, 232, 0, 252, 1, 5, 1, 10, 1, 13, 0, 0, 0,
    231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 9, 31, 254, 0,
    231, 1, 0, 0, 252, 1, 13, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 1, 4, 1, 13, 0, 0, 1, 9, 0, 252, 1, 8, 1, 0, 1, 14, 0,
    9, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_CB08[120] = {
    0, 235, 1, 16, 1, 13, 0, 254, 1, 3, 0, 252, 1, 14, 1, 0, 0, 0, 0, 221, 0, 252, 1, 14, 1, 0, 0, 253, 0, 252, 1,
    7, 1, 7, 0, 0, 0, 222, 0, 252, 1, 13, 0, 255, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 31, 254, 0, 221, 0, 252, 1, 15,
    1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 0, 225, 1, 10, 1, 13, 1, 8, 1, 14, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 20,
    1, 10, 1, 16, 1, 13, 0, 0, 1, 11, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 9, 255, 255
};
const u8 lbl_1_rodata_CB80[112] = {
    0, 232, 0, 252, 1, 14, 1, 15, 1, 0, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1,
    0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 0, 0, 252, 1, 13, 1, 9, 0, 0, 31, 254,
    0, 252, 0, 0, 1, 14, 1, 11, 1, 10, 1, 15, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 5,
    1, 10, 1, 13, 1, 14, 0, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_CBF0[152] = {
    0, 238, 1, 12, 1, 16, 0, 252, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 1, 1, 0, 0, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 9, 31, 254, 0,
    228, 1, 15, 0, 38, 1, 14, 0, 0, 1, 0, 1, 17, 1, 0, 1, 9, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 1, 1, 16, 1,
    9, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 4, 1, 9, 1, 2, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 1, 1, 13, 1, 4,
    1, 0, 1, 9, 0, 255, 1, 14, 0, 9, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_CC88[144] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15,
    1, 0, 0, 0, 0, 252, 1, 14, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 253, 0, 252, 1, 15, 0, 9, 31, 254, 0, 233,
    1, 10, 1, 18, 0, 0, 1, 2, 1, 0, 1, 15, 0, 0, 1, 10, 1, 16, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 0,
    252, 1, 9, 0, 255, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 1, 15, 1, 3, 1, 10, 1, 14, 1, 0, 0, 0, 1, 3, 1, 10, 1, 8, 1,
    0, 1, 13, 1, 14, 0, 9, 255, 255
};
const u8 lbl_1_rodata_CD18[160] = {
    0, 224, 1, 19, 1, 11, 1, 0, 1, 13, 1, 4, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 4, 1,
    1, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 0, 0, 0, 232, 0, 252, 1, 5, 1, 10, 1, 13, 0, 0, 0, 231, 1, 0, 0, 252,
    1, 2, 1, 16, 1, 0, 1, 13, 0, 9, 31, 254, 0, 242, 1, 13, 1, 4, 1, 15, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0,
    0, 1, 9, 0, 252, 1, 8, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 3, 1, 4, 1, 14, 1, 15, 1, 10,
    1, 13, 1, 20, 0, 0, 0, 253, 1, 10, 1, 10, 1, 6, 1, 14, 0, 9, 255, 255, 0, 0, 0, 0
};
void *lbl_1_data_1484C[55] = {
    0, 0, (void *)MainMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MainMenu_Init, (void *)Screen_AreFilesReady, (void *)MainMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)MainMenu_StartBuild, (void *)MainMenu_UpdateEnter,
    (void *)MainMenu_Update, (void *)MainMenu_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)MainMenu_UpdateControllerNotice, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MainMenu_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)MainMenu_IsEnterOver,
    (void *)MainMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)MainMenu_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};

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


extern void Keyboard_ShowPage(void *, void *);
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
#pragma cplusplus on

#pragma cplusplus reset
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
#pragma function_align 4
#pragma cplusplus on
extern "C" void *lbl_1_data_14154[];
extern "C" void Pane_Create(void *);
extern "C" void Picture_Create(void *);
extern "C" s32 fn_1_CC6C0(s32 arg0);
struct ListCAFB0 {
    s32 count, pages, unk8, unkC;
    s32 *items;
    void Reset() {
        count = 0;
        pages = 0;
        unk8 = 0;
        unkC = 0;
        items = 0;
    }
    void Set(s32 *p, s32 per) {
        s32 n = 0;
        items = p;
        while (*p != 0) {
            p++;
            n++;
        }
        count = n;
        pages = (n + per - 1) / per;
    }
};
struct MenuCAFB0 {
    void *vtbl;
    u8 pad4[0xd8];
    s32 unkDC, unkE0, unkE4, unkE8, unkEC, mode;
    ListCAFB0 lists[9];
    s32 unk1A8;
    u8 unk1AC;
    s32 unk1B0, unk1B4, unk1B8, unk1BC, unk1C0, unk1C4, unk1C8, unk1CC, unk1D0;
    u8 pad1D4[0xc];
    u8 unk1E0[0x20];
    s32 PerPage() {
        switch (mode) {
        case 0:
            return 5;
        case 1:
            return 3;
        default:
            return 0;
        }
    }
    void Init(s32 arg1, s32 arg2) {
        Pane_Create(this);
        vtbl = lbl_1_data_14154;
        unkDC = 0;
        unkE0 = 0;
        unkE4 = 0;
        unkE8 = 0;
        mode = arg2;
        ListCAFB0 *p = lists;
        do {
            p->Reset();
            p++;
        } while (p < lists + 9);
        unk1A8 = 0;
        unk1AC = 0;
        unk1B0 = arg1;
        unk1C8 = 0;
        unk1CC = 0;
        unk1D0 = 0;
        Picture_Create(unk1E0);
        unkEC = 8;
        unk1B4 = 0;
        unk1B8 = 0;
        unk1BC = 0;
        unk1C0 = 0;
        unk1C4 = 0;
        s32 i, off;
        for (i = 0, off = 0; i < 9; i++, off += sizeof(ListCAFB0)) {
            s32 *item = (s32 *)fn_1_CC6C0(i);
            s32 per = PerPage();
            ((ListCAFB0 *)((u32)this + off + 0xf4))->Set(item, per);
        }
    }
};
/* Constructor of the menu with nine lists. */
extern "C" void *Keyboard_Create(void *p, s32 arg1, s32 arg2) {
    MenuCAFB0 *self = (MenuCAFB0 *)p;
    self->Init(arg1, arg2);
    return p;
}
#pragma cplusplus reset
#pragma function_align reset


#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

/* Puts away the on-screen keyboard. */
extern "C" void *Keyboard_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_14154[];
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        DtorC9A9C *obj = *(DtorC9A9C **)(self + 0x1CC);
        *(void **)self = lbl_1_data_14154;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x1CC) = 0;
        }
        obj = *(DtorC9A9C **)(self + 0x1C8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x1C8) = 0;
        }
        for (i = 0, off = 0; i < 5; i++, off += 4) {
            DtorC9A9C *q = *(DtorC9A9C **)(self + off + 0x1B4);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                *(void **)(self + off + 0x1B4) = 0;
            }
        }
        Picture_Destroy(self + 0x1E0, -1);
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
extern void *StretchFrame_New(void *, s32);
/* a character that is only space, and the end */
const u16 blankTextCB3C4[2] = { 0x70, 0xFFFF };
#pragma ppc_iro_level 0
#pragma opt_common_subs off
extern const s32 lbl_1_rodata_14CE8;
typedef struct VecCB3C4 { f32 x, y, z, w; } __attribute__((aligned(16))) VecCB3C4;
typedef struct ObjCB3C4 { u8 p[0x178]; s16 x178, x17A; } ObjCB3C4;
typedef struct SelfCB3C4 { u8 p0[0x1B4]; void *obj[5]; u8 p1[4]; } SelfCB3C4;
static inline s32 CountCB3C4(u8 *self) {
    s32 n;
    switch (*(s32 *)(self + 0xF0)) {
    case 0:
        n = 5;
        break;
    case 1:
        n = 3;
        break;
    default:
        n = 0;
        break;
    }
    return n;
}
extern void *Label_Add(s32 arg0, s32 arg1, s32 arg2);
extern void * Label_SetFont(void * arg0_, s32 k);
extern void Text_SetLetterSpacing(void *arg0, s32 arg1);
extern void Text_SetLineSpacing(void *arg0, s32 arg1);
extern void *ScrollBar_Add(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7, f32 arg8);
extern void ScrollBar_SetPos(void *arg0, f32 arg1, f32 arg2);
/* Makes the rows of letters, the cursor and the scroll bar of the keyboard. */
void Keyboard_Build(void *arg) {
    VecCB3C4 v;
    s32 i;
    u8 *self = (u8 *)arg;
    ObjCB3C4 *o2;
    void *o;
    VecCB3C4 p;
    VecCB3C4 q;

    v.x = v.y = v.z = 0.0f;
    v.w = 1.0f;
    if (*(s32 *)(self + 0xF0) == 1) {
        Layout_LoadPoint(&v, 0x203, 0x40009BB0);
    } else {
        Layout_LoadPoint(&v, 0x203, 0x400001B4);
    }
    *(void **)(self + 0x1CC) = SurfBuilder_Create(0x40);
    if (*(s32 *)(self + 0xF0) == 1) {
        SurfBuilder_AddGroup(*(void **)(self + 0x1CC), 0x203, 0x4000B380);
        SurfBuilder_AddGroup(*(void **)(self + 0x1CC), 0x203, 0x4000B0B4);
    } else {
        SurfBuilder_AddGroup(*(void **)(self + 0x1CC), 0x203, 0x40002AD8);
        SurfBuilder_AddGroup(*(void **)(self + 0x1CC), 0x203, 0x4000280C);
    }
    Screen_AttachNode(self + 0x1E0, (s32)self);
    Pane_SetRoot(self + 0x1E0, 0);
    Picture_SetData(self + 0x1E0, SurfBuilder_Build(*(void **)(self + 0x1CC), 1));
    for (i = 0; i < CountCB3C4(self); i++) {
        o = ((void *(*)(void *, s32, u16))Label_Add)(self, 0xD, lbl_1_rodata_14CE8);
        ((SelfCB3C4 *)self)->obj[i] = o;
        Pane_SetRoot(o, 0);
        ((void (*)(void *, s32))Label_SetFont)(((SelfCB3C4 *)self)->obj[i], 2);
        o2 = (ObjCB3C4 *)((SelfCB3C4 *)self)->obj[i];
        o2->x178 = 0x1A;
        o2->x17A = 0x20;
        ((void (*)(void *, s32))Text_SetLetterSpacing)(((SelfCB3C4 *)self)->obj[i], 0);
        ((void (*)(void *, s32))Text_SetLineSpacing)(((SelfCB3C4 *)self)->obj[i], 0);
        Pane_SetPosXY(((SelfCB3C4 *)self)->obj[i], 5.0f, (f32)(i * 0x20 + 5));
    }
    *(void **)(self + 0x1C8) = ((void *(*)(void *, s32))StretchFrame_New)(self, 2);
    Pane_SetRoot(*(void **)(self + 0x1C8), 0);
    o = *(void **)(self + 0x1C8);
    StretchFrame_SetWidth(o, 36.0f);
    StretchFrame_SetHeight(o, 42.0f);
    p.x = p.y = p.z = 0.0f;
    p.w = 1.0f;
    q.x = q.y = q.z = 0.0f;
    q.w = 1.0f;
    Layout_LoadPoint(&p, 0x203, 0x400001B8);
    Layout_LoadPoint(&q, 0x203, 0x400001BC);
    Vec_SubtractSelf(&p, &v);
    Vec_SubtractSelf(&q, &v);
    *(void **)(self + 0x1D0) = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, s32, f32))ScrollBar_Add)(
        *(void **)(self + 0x1B0), self, CountCB3C4(self) * 10, CountCB3C4(self), CountCB3C4(self) - 1,
        (s32)(q.y - p.y), 0, 0, 0.125f);
    Pane_SetRoot(*(void **)(*(u8 **)(self + 0x1D0) + 0x64), 0);
    ((void (*)(void *, f32, f32))ScrollBar_SetPos)(*(void **)(self + 0x1D0), p.x, p.y);
    ((void (*)(void *, void *))Keyboard_ShowPage)(self, self + *(s32 *)(self + 0xEC) * 0x14 + 0xF4);
}
#pragma opt_common_subs reset
#pragma ppc_iro_level reset


#pragma use_lmw_stmw on
int fn_1_CB784(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
int fn_1_CB7C4(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}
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
#pragma function_align 4
#pragma legacy_struct_alignment on
extern u16 lbl_1_data_14140[];
extern u16 lbl_1_data_14144[];
extern void *lbl_1_data_14148[];
extern s8 lbl_1_bss_8168;
typedef struct MsgCB804 { s32 x0, x4, x8, xc; s32 *x10; } MsgCB804;
typedef struct ArgCB804 { u8 *fmt; s32 id; s32 zero; u16 **str; } ArgCB804;
typedef struct PairCB804 { u16 a, b; } PairCB804;
extern MsgCB804 lbl_1_bss_816C;
extern s32 *Keyboard_GetVariantRows(PairCB804 *);
static inline void CopyCB804(const u16 *src) {
    u16 *d = lbl_1_data_14140;
    s32 n = 1;
    while (*src != 0xFFFF) {
        *d++ = *src++;
        if (--n <= 0) {
            break;
        }
    }
    *d = 0xFFFF;
}
static inline s32 CountOfCB804(s32 kind) {
    switch (kind) {
    case 0:
        return 5;
    case 1:
        return 3;
    }
    return 0;
}
static inline s32 CountCB804(u8 *self) { return CountOfCB804(*(s32 *)(self + 0xF0)); }
static inline u16 *TextCB804(u8 *self, u8 *d, s32 col, s32 row) {
    CopyCB804((*(u16 ***)(d + 0x10))[*(s32 *)(d + 0xC) * CountCB804(self) + row] + col);
    return lbl_1_data_14140;
}
static inline void SetCB804(MsgCB804 *m, s32 *list, s32 n) {
    s32 *p;
    s32 cnt;
    m->x10 = list;
    for (cnt = 0, p = list; *p != 0; p++, cnt++) {}
    m->x0 = cnt; m->xc = 0; m->x8 = 0; m->x4 = (cnt + n - 1) / n;
}
/* Presses the key under the cursor: sends its letter, or opens the letters like it. */
void Keyboard_Press(void *arg0) {
    u8 *self = (u8 *)arg0;
    u16 *str;
    u16 *tmp;
    u8 *d = *(u8 **)(self + 0x1A8);
    if (*(s32 *)(self + 0xEC) == 4) {
        tmp = NULL;
    } else {
        {
            s32 row = *(s32 *)(self + 0xE0);
            tmp = TextCB804(self, d, *(s32 *)(self + 0xDC), row);
        }
    }
    str = tmp;
    if (*(s32 *)(self + 0xEC) != 4) {
        if (*(s32 *)(self + 0xEC) == 3 && self[0x1AC] == 0) {
            u16 *s2;
            PairCB804 code;
            s32 *list;

            MsgCB804 *m;
            self[0x1AC] = 1;
            s2 = str;
            if (lbl_1_bss_8168 == 0) {
                lbl_1_bss_816C.x0 = 0;
                lbl_1_bss_816C.x4 = 0;
                lbl_1_bss_816C.x8 = 0;
                lbl_1_bss_816C.xc = 0;
                lbl_1_bss_816C.x10 = 0;
                lbl_1_bss_8168 = 1;
            }
            m = &lbl_1_bss_816C;
            memset(m, 0, 0x14);
            code = *(PairCB804 *)lbl_1_data_14144;
            code.a = *s2 & 0x1FFF;
            list = Keyboard_GetVariantRows(&code);
SetCB804(m, list, CountCB804(self));
            ((void (*)(void *, void *))Keyboard_ShowPage)(self, m);
            *(s32 *)(self + 0xE4) = *(s32 *)(self + 0xDC);
            *(s32 *)(self + 0xE8) = *(s32 *)(self + 0xE0);
            *(s32 *)(self + 0xDC) = 0;
            *(s32 *)(self + 0xE0) = 0;
            Pane_SetPosXY(*(void **)(self + 0x1C8), 0.0f, 0.0f);
        } else {
            ArgCB804 arg;
            arg.id = 0xA6;
            arg.zero = 0;
            arg.fmt = ((u8 *)lbl_1_data_14148);
            arg.str = &str;
            if (*(void **)(self + 0x1B0) != 0) {
                Task_SendMessage(*(void **)(self + 0x1B0), &arg);
            }
        }
    }
}
#pragma legacy_struct_alignment reset
#pragma function_align reset

/* Leaves the keyboard, or goes back from the letters like the chosen one. */
void Keyboard_Cancel(void *arg0) {
    struct {
        void **vtbl;
        s32 id;
        s32 param;
    } msg;
    void *target = *(void **)((u8 *)arg0 + 0x1B0);
    if (target != 0) {
        msg.vtbl = lbl_1_data_14190;
        msg.id = 0xA5;
        msg.param = 0;
        Task_SendMessage(target, &msg);
    }
    if (*(s32 *)((u8 *)arg0 + 0xEC) == 3 && *((u8 *)arg0 + 0x1AC) != 0) {
        setModeCBA74(arg0, 3);
        *((u8 *)arg0 + 0x1AC) = 0;
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
/* moves the cursor; 1 if it is not where it was, or the page changed */
s32 Keyboard_MoveCursor(u8 *arg0, s32 arg1, s32 arg2) {
    s32 row = *(s32 *)(arg0 + 0xDC);
    s32 column = *(s32 *)(arg0 + 0xE0);
    s32 items = *(s32 *)(*(u8 **)(arg0 + 0x1A8) + 8);
    Keyboard_StepCursor(arg0, *(const s32 *)(arg0 + 0xDC), *(const s32 *)(arg0 + 0xE0), arg1, arg2);
    if (row != *(s32 *)(arg0 + 0xDC) || column != *(s32 *)(arg0 + 0xE0) || items != *(s32 *)(*(u8 **)(arg0 + 0x1A8) + 8)) {
        return 1;
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma function_align 4
extern u16 lbl_1_data_14140[];
typedef struct MsgCBC30 { s32 x0, x4, x8, xc; u16 **x10; } MsgCBC30;
static inline void CopyCBC30(const u16 *src) {
    u16 *d = lbl_1_data_14140;
    s32 n = 1;
    while (*src != 0xFFFF) {
        *d++ = *src++;
        if (--n <= 0) {
            break;
        }
    }
    *d = 0xFFFF;
}
static inline s32 CmpCBC30(const u16 *a, const u16 *b) {
    for (; *a == *b && *a != 0xFFFF && *b != 0xFFFF; a++, b++) {
    }
    return *a == *b ? 0 : *a - *b;
}
static inline s32 CountOfCBC30(s32 kind) {
    switch (kind) {
    case 0:
        return 5;
    case 1:
        return 3;
    }
    return 0;
}
static inline s32 CountCBC30(u8 *self) { return CountOfCBC30(*(s32 *)(self + 0xF0)); }
static inline u16 *TextCBC30(u8 *self, MsgCBC30 *m, s32 col, s32 row) {
    CopyCBC30(m->x10[m->xc * CountCBC30(self) + col] + row);
    return lbl_1_data_14140;
}
/* Takes the cursor of the keyboard to the next key that is not blank, changing page at the edges. */
void Keyboard_StepCursor(void *arg, s32 row, s32 col, s32 drow, s32 dcol) {
    MsgCBC30 *m;
    s32 r;
    s32 flag;
    u16 *s;
    u8 *self = (u8 *)arg;

    r = row + drow;
    m = *(MsgCBC30 **)(self + 0x1A8);
    col += dcol;
    flag = 0;
    if (r < 0) {
        r = 11;
    }
    if (r > 11) {
        r = 0;
    }
    if (col < 0) {
        if (m->x4 > 1) {
            m->xc = (m->xc - 1) % m->x4;
            if (m->xc < 0) {
                m->xc += m->x4;
            }
            ((void (*)(void *, void *))Keyboard_ShowPage)(self, m);
            flag = 1;
            col = m->x8 - 1;
        } else {
            for (col = 0; col < m->x8; col++) {
                s = TextCBC30(self, m, col, r);
                if (CmpCBC30(s, blankTextCB3C4) != 0) {
                    break;
                }
            }
            if (col == 0) {
                col = m->x8 - 1;
            }
        }
    }
    if (col > m->x8 - 1) {
        if (m->x4 > 1) {
            m->xc = (m->xc + 1) % m->x4;
            ((void (*)(void *, void *))Keyboard_ShowPage)(self, m);
            flag = 1;
            col = 0;
        } else {
            for (col = m->x8 - 1; col >= 0; col--) {
                s = TextCBC30(self, m, col, r);
                if (CmpCBC30(s, blankTextCB3C4) != 0) {
                    break;
                }
            }
            if (col <= m->x8 - 1) {
                col = 0;
            }
        }
    }
    if (flag != 0) {
        for (; r > 0; r--) {
            s = TextCBC30(self, m, col, r);
                if (CmpCBC30(s, blankTextCB3C4) != 0) {
                break;
            }
        }
    }
    s = TextCBC30(self, m, col, r);
    if (CmpCBC30(s, blankTextCB3C4) == 0) {
        Keyboard_StepCursor(arg, r, col, drow, dcol);
    } else {
        *(s32 *)(self + 0xDC) = r;
        *(s32 *)(self + 0xE0) = col;
        Pane_SetPosXY(*(void **)(self + 0x1C8), (f32)(r * 26), (f32)(col * 32));
    }
}
#pragma function_align reset
#pragma cplusplus on
class LabelCC188 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(const u16 *); };
typedef struct { s32 count, pages, shown, page; u16 **texts; } ListCC188;
typedef struct { u8 pad0[0xF0]; s32 kind; u8 padF4[0xB4]; ListCC188 *list; u8 pad1AC[8]; LabelCC188 *label[5]; u8 pad1C8[8]; void *bar; } SelfCC188;
/* a text with nothing in it */
typedef struct { u16 code[1]; } TextCC188;
__declspec(section ".rodata") static TextCC188 blankCC188 = { { 0xFFFF } };
extern "C" const s32 lbl_1_rodata_BFFC[1] = { 13 };
extern "C" void ScrollBar_SetCount(void *, s32);
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
static inline s32 rowsCC188(const SelfCC188 *self) {
    switch (self->kind) {
    case 0:
        return 5;
    case 1:
        return 3;
    }
    return 0;
}
static inline s32 shownRowsCC188(const SelfCC188 *self) { return rowsCC188(self); }
#define selfCC188 ((SelfCC188 *)arg0)
/* shows a page of the list: its texts, and the bar at the side */
extern "C" void Keyboard_ShowPage(void *arg0, void *arg1) {
    ListCC188 *list = (ListCC188 *)arg1;
    selfCC188->list = list;
    s32 i;
    TextCC188 blank = blankCC188;

    for (i = 0; i < rowsCC188(selfCC188); i++) {
        selfCC188->label[i]->v40(blank.code);
    }
    list->shown = 0;
    for (i = 0; i < rowsCC188(selfCC188); i++) {
        u16 *text = list->texts[list->page * rowsCC188(selfCC188) + i];
        if (text == 0) break;
        selfCC188->label[i]->v40(text);
        list->shown++;
    }
    ScrollBar_SetCount(selfCC188->bar, list->pages * rowsCC188(selfCC188));
    s32 rows = shownRowsCC188(selfCC188);
    ScrollBar_SetPosition(selfCC188->bar, rows + list->page * rowsCC188(selfCC188) - 1, 1);
}
#undef selfCC188
#pragma cplusplus reset



#pragma use_lmw_stmw on
/* Puts the cursor of the keyboard on a column and row. */
void Keyboard_SetCursor(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + 0xDC) = arg1;
    *(s32 *)(arg0 + 0xE0) = arg2;
    Pane_SetPosXY(*(void **)(arg0 + 0x1C8), (f32)(arg1 * 26), (f32)(arg2 << 5));
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
/* Shows or hides the letters of the keyboard. */
extern "C" void Keyboard_ShowLetters(u8 *arg0) {
    ((UnkC7CB0Cls *)(arg0 + 0x1E0))->vf10();
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
/* Shows or hides the frame on the chosen key. */
extern "C" void Keyboard_ShowFrame(u8 *arg0) {
    (*(UnkC7CB0Cls **)(arg0 + 0x1C8))->vf10();
}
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
/* Shows or hides the parts of the keyboard that mark the chosen key. */
extern "C" void Keyboard_ShowCursors(SCC42C *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < fn_1_CC42C_count(arg0); i++) {
        arg0->items[i]->vf10(arg1);
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
static inline void resetSlotCC4D0(SlotCC4D0 *slot) {
    slot->unkC = 0;
    slot->unk8 = 0;
}
/* Changes the kind of letters of the keyboard and goes to its first key. */
void Keyboard_SetLetterSet(u8 *arg0, s32 arg1) {
    SlotCC4D0 *slot = &((ObjCC4D0 *)arg0)->slots[arg1];
    resetSlotCC4D0(slot);
    Keyboard_ShowPage(arg0, slot);
    *(s32 *)(arg0 + 0xDC) = 0;
    *(s32 *)(arg0 + 0xE0) = 0;
    Pane_SetPosXY(*(void **)(arg0 + 0x1C8), 0.0f, 0.0f);
    if (*(s32 *)(arg0 + 0xEC) == 3) {
        s32 a = *(s32 *)(arg0 + 0xE4);
        s32 b = *(s32 *)(arg0 + 0xE8);
        *(s32 *)(arg0 + 0xDC) = a;
        *(s32 *)(arg0 + 0xE0) = b;
        Pane_SetPosXY(*(void **)(arg0 + 0x1C8), (f32)(a * 26), (f32)(b << 5));
        arg0[0x1AC] = 0;
    }
    *(s32 *)(arg0 + 0xEC) = arg1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Puts the cursor on the first key of its row, when it comes in from the side. */
void Keyboard_GoToFirstColumn(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0xE0);
    *(s32 *)(arg0 + 0xDC) = 0;
    *(s32 *)(arg0 + 0xE0) = v;
    Pane_SetPosXY(*(void **)(arg0 + 0x1C8), 0.0f, (f32)(v << 5));
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Puts the cursor on the last key of its row, when it comes in from the other side. */
void Keyboard_GoToLastColumn(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0xE0);
    *(s32 *)(arg0 + 0xDC) = 0;
    *(s32 *)(arg0 + 0xE0) = v;
    Pane_SetPosXY(*(void **)(arg0 + 0x1C8), 0.0f, (f32)(v << 5));
    Keyboard_StepCursor(arg0, *(s32 *)(arg0 + 0xDC), *(s32 *)(arg0 + 0xE0), -1, 0);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_1_CC690(u8 *arg0) {
    ScrollBar_Show(*(void **)(arg0 + 0x1D0));
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Tells whether the keyboard is showing the letters like a chosen one. */
s32 Keyboard_IsShowingVariants(u8 *arg0) {
    if (*(s32 *)(arg0 + 0xEC) == 3 && *(u8 *)(arg0 + 0x1AC) != 0) {
        return 1;
    }
    return 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_1_CC6C0(s32 arg0) {
    TblC594 t = lbl_1_rodata_C594;
    return t.v[arg0];
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void *fn_1_CC724(u8 *arg0) {
    return arg0 + 0xB90;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Gives a frame its whole width and height. */
void StretchFrame_SetSize(void *arg0, f32 arg1, f32 arg2) {
    StretchFrame_SetWidth(arg0, arg1);
    StretchFrame_SetHeight(arg0, arg2);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Leaves a frame still, with one colour, or makes it blink again. */
void StretchFrame_SetStill(void *arg0, s32 arg1) {
    if (arg1) {
        fn_1_CC7C0(arg0, 0);
        StretchFrame_SetColorStep(arg0, 0);
    } else {
        fn_1_CC7C0(arg0, 1);
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_1_CC7C0(u8* arg0, u8 arg1) {
    arg0[0x10C] = arg1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_1_CC7C8(u8* arg0, u8 arg1) {
    arg0[2] = arg1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
u8 fn_1_CC7D0(u8* arg0) {
    return arg0[0x44];
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Keeps a pitch speed between 80 and 170 km/h. */
u32 Pitch_ClampSpeedKmh(u32 arg0) {
    if (arg0 >= 0xAA) {
        arg0 = 0xAA;
    }
    if (arg0 <= 0x50) {
        arg0 = 0x50;
    }
    return arg0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
extern void *ClubData_Destroy(void *arg0, s32 arg1);
extern s32 ClubData_Load(void *arg0, void *arg1);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AttachNodeAt(void);
extern void Screen_EndSheet(void);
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
extern void Screen_Update(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_Init(void);
extern void SeasonScreen_Refresh(void);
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
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230268(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern s32 fn_1_CD87C(s32 arg0, int arg1);
extern void fn_1_CD8D4(void *arg0);
extern void fn_1_CD8D8(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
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
extern void UpdateTask_TryCast(void);
extern void Task_QueryType(void);
extern const u8 lbl_1_rodata_C000[28];
extern const u8 lbl_1_rodata_C01C[28];
extern const u8 lbl_1_rodata_C038[28];
extern const u8 lbl_1_rodata_C054[28];
extern const u8 lbl_1_rodata_C070[28];
extern const u8 lbl_1_rodata_C08C[28];
extern const u8 lbl_1_rodata_C0A8[28];
extern const u8 lbl_1_rodata_C0C4[28];
extern const u8 lbl_1_rodata_C0E0[28];
extern const u8 lbl_1_rodata_C0FC[28];
extern const u8 lbl_1_rodata_C118[28];
extern const u8 lbl_1_rodata_C134[28];
extern const u8 lbl_1_rodata_C150[28];
extern const u8 lbl_1_rodata_C16C[28];
extern const u8 lbl_1_rodata_C188[28];
extern const u8 lbl_1_rodata_C1A4[28];
extern const u8 lbl_1_rodata_C1C0[28];
extern const u8 lbl_1_rodata_C1DC[28];
extern const u8 lbl_1_rodata_C1F8[28];
extern const u8 lbl_1_rodata_C214[28];
extern const u8 lbl_1_rodata_C230[28];
extern const u8 lbl_1_rodata_C24C[28];
extern const u8 lbl_1_rodata_C268[28];
extern const u8 lbl_1_rodata_C284[28];
extern const u8 lbl_1_rodata_C2A0[28];
extern const u8 lbl_1_rodata_C2BC[28];
extern const u8 lbl_1_rodata_C2D8[28];
extern const u8 lbl_1_rodata_C2F4[28];
extern const u8 lbl_1_rodata_C310[28];
extern const u8 lbl_1_rodata_C32C[28];
extern const u8 lbl_1_rodata_C348[28];
extern const u8 lbl_1_rodata_C364[28];
extern const u8 lbl_1_rodata_C380[28];
extern const u8 lbl_1_rodata_C39C[28];
extern const u8 lbl_1_rodata_C3B8[28];
extern const u8 lbl_1_rodata_C3D4[28];
extern const u8 lbl_1_rodata_C3F0[28];
extern const u8 lbl_1_rodata_C40C[28];
extern const u8 lbl_1_rodata_C428[28];
extern const u8 lbl_1_rodata_C444[28];
extern const u8 lbl_1_rodata_C460[28];
extern const u8 lbl_1_rodata_C47C[28];
extern const u8 lbl_1_rodata_C498[28];
extern const u8 lbl_1_rodata_C4B4[28];
extern const u8 lbl_1_rodata_C4D0[28];
extern const u8 lbl_1_rodata_C4EC[28];
extern const u8 lbl_1_rodata_C508[28];
extern const u8 lbl_1_rodata_C524[28];
extern const u8 lbl_1_rodata_C540[28];
extern const u8 lbl_1_rodata_C55C[28];
extern const u8 lbl_1_rodata_C578[28];
const u8 lbl_1_rodata_C000[28] = {
    1, 27, 1, 36, 1, 46, 1, 56, 1, 67, 1, 72, 1, 87, 1, 93, 1, 98, 1, 104, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C01C[28] = {
    1, 29, 1, 38, 1, 48, 1, 58, 1, 68, 1, 75, 1, 88, 0, 0, 1, 99, 1, 105, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C038[28] = {
    1, 31, 1, 40, 1, 50, 1, 61, 1, 69, 1, 78, 1, 89, 1, 95, 1, 100, 1, 107, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C054[28] = {
    1, 33, 1, 42, 1, 52, 1, 63, 1, 70, 1, 81, 1, 90, 0, 0, 1, 101, 1, 106, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C070[28] = {
    1, 35, 1, 44, 1, 54, 1, 65, 1, 71, 1, 84, 1, 91, 1, 97, 1, 102, 1, 108, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C08C[28] = {
    1, 37, 1, 47, 1, 57, 1, 73, 1, 74, 1, 26, 1, 60, 0, 112, 0, 112, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C0A8[28] = {
    1, 39, 1, 49, 1, 59, 1, 76, 1, 77, 1, 28, 1, 103, 0, 112, 0, 112, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C0C4[28] = {
    1, 41, 1, 51, 1, 62, 1, 79, 1, 80, 1, 30, 1, 92, 0, 112, 0, 112, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C0E0[28] = {
    1, 43, 1, 53, 1, 64, 1, 82, 1, 83, 1, 32, 1, 94, 0, 112, 0, 112, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C0FC[28] = {
    1, 45, 1, 55, 1, 66, 1, 85, 1, 86, 1, 34, 1, 96, 0, 112, 0, 112, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C118[28] = {
    1, 121, 1, 130, 1, 140, 1, 150, 1, 161, 1, 166, 1, 181, 1, 187, 1, 192, 1, 198, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C134[28] = {
    1, 123, 1, 132, 1, 142, 1, 152, 1, 162, 1, 169, 1, 182, 0, 0, 1, 193, 1, 199, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C150[28] = {
    1, 125, 1, 134, 1, 144, 1, 155, 1, 163, 1, 172, 1, 183, 1, 189, 1, 194, 1, 201, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C16C[28] = {
    1, 127, 1, 136, 1, 146, 1, 157, 1, 164, 1, 175, 1, 184, 0, 0, 1, 195, 1, 200, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C188[28] = {
    1, 129, 1, 138, 1, 148, 1, 159, 1, 165, 1, 178, 1, 185, 1, 191, 1, 196, 1, 202, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C1A4[28] = {
    1, 131, 1, 141, 1, 151, 1, 167, 1, 168, 1, 120, 1, 154, 1, 203, 0, 112, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C1C0[28] = {
    1, 133, 1, 143, 1, 153, 1, 170, 1, 171, 1, 122, 1, 197, 1, 204, 0, 112, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C1DC[28] = {
    1, 135, 1, 145, 1, 156, 1, 173, 1, 174, 1, 124, 1, 186, 1, 205, 0, 112, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C1F8[28] = {
    1, 137, 1, 147, 1, 158, 1, 176, 1, 177, 1, 126, 1, 188, 0, 0, 0, 112, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C214[28] = {
    1, 139, 1, 149, 1, 160, 1, 179, 1, 180, 1, 128, 1, 190, 0, 27, 0, 112, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C230[28] = {
    0, 220, 0, 221, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 229, 0, 230, 0, 231, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C24C[28] = {
    0, 232, 0, 233, 0, 234, 0, 235, 0, 236, 0, 237, 0, 238, 0, 239, 0, 240, 0, 241, 0, 242, 0, 243, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C268[28] = {
    0, 244, 0, 245, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C284[28] = {
    0, 252, 0, 253, 0, 254, 0, 255, 1, 0, 1, 1, 1, 2, 1, 3, 1, 4, 1, 5, 1, 6, 1, 7, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C2A0[28] = {
    1, 8, 1, 9, 1, 10, 1, 11, 1, 12, 1, 13, 1, 14, 1, 15, 1, 16, 1, 17, 1, 18, 1, 19, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C2BC[28] = {
    1, 20, 1, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C2D8[28] = {
    0, 203, 0, 204, 0, 205, 0, 206, 0, 207, 0, 208, 0, 209, 0, 210, 0, 211, 0, 212, 0, 0, 0, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C2F4[28] = {
    0, 3, 0, 4, 0, 6, 0, 7, 0, 8, 0, 9, 0, 15, 0, 17, 0, 30, 0, 34, 0, 41, 0, 42, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C310[28] = {
    0, 45, 0, 46, 0, 47, 0, 48, 0, 59, 0, 60, 0, 64, 0, 66, 0, 67, 0, 38, 0, 0, 0, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C32C[28] = {
    97, 27, 97, 36, 97, 46, 97, 56, 97, 67, 97, 72, 97, 87, 97, 93, 97, 98, 97, 104, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C348[28] = {
    97, 29, 97, 38, 97, 48, 97, 58, 97, 68, 97, 75, 97, 88, 0, 112, 97, 99, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C364[28] = {
    97, 31, 97, 40, 97, 50, 97, 61, 97, 69, 97, 78, 97, 89, 97, 95, 97, 100, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C380[28] = {
    97, 33, 97, 42, 97, 52, 97, 63, 97, 70, 97, 81, 97, 90, 0, 112, 97, 101, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C39C[28] = {
    97, 35, 97, 44, 97, 54, 97, 65, 97, 71, 97, 84, 97, 91, 97, 97, 97, 102, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C3B8[28] = {
    0, 220, 0, 221, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 229, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C3D4[28] = {
    0, 230, 0, 231, 0, 232, 0, 233, 0, 234, 0, 235, 0, 236, 0, 237, 0, 238, 0, 239, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C3F0[28] = {
    0, 240, 0, 241, 0, 242, 0, 243, 0, 244, 0, 245, 0, 112, 0, 112, 0, 112, 0, 112, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C40C[28] = {
    0, 220, 0, 221, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 229, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C428[28] = {
    0, 230, 0, 231, 0, 232, 0, 233, 0, 234, 0, 235, 0, 236, 0, 237, 0, 238, 0, 239, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C444[28] = {
    0, 240, 0, 241, 0, 242, 0, 243, 0, 244, 0, 245, 0, 0, 0, 0, 0, 0, 0, 0, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C460[28] = {
    0, 220, 0, 221, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 229, 0, 230, 0, 231, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C47C[28] = {
    0, 232, 0, 233, 0, 234, 0, 235, 0, 236, 0, 237, 0, 238, 0, 239, 0, 240, 0, 241, 0, 242, 0, 243, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C498[28] = {
    0, 244, 0, 245, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C4B4[28] = {
    0, 252, 0, 253, 0, 254, 0, 255, 1, 0, 1, 1, 1, 2, 1, 3, 1, 4, 1, 5, 1, 6, 1, 7, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C4D0[28] = {
    1, 8, 1, 9, 1, 10, 1, 11, 1, 12, 1, 13, 1, 14, 1, 15, 1, 16, 1, 17, 1, 18, 1, 19, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C4EC[28] = {
    1, 20, 1, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C508[28] = {
    0, 220, 0, 221, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 229, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C524[28] = {
    0, 230, 0, 231, 0, 232, 0, 233, 0, 234, 0, 235, 0, 236, 0, 237, 0, 238, 0, 239, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C540[28] = {
    0, 240, 0, 241, 0, 242, 0, 243, 0, 244, 0, 245, 0, 0, 0, 0, 0, 0, 0, 0, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C55C[28] = {
    0, 203, 0, 204, 0, 205, 0, 206, 0, 207, 0, 208, 0, 209, 0, 210, 0, 211, 0, 212, 0, 112, 0, 112, 255, 255, 0, 0
};
const u8 lbl_1_rodata_C578[28] = {
    0, 9, 0, 8, 0, 55, 0, 56, 0, 60, 0, 35, 0, 5, 0, 0, 0, 0, 0, 0, 0, 112, 0, 112, 255, 255, 0, 0
};
extern void *lbl_1_data_141A0[];
extern void *lbl_1_data_141CC[];
extern void *lbl_1_data_141F8[];
extern void *lbl_1_data_14220[];
extern void *lbl_1_data_14238[];
extern void *lbl_1_data_14248[];
extern void *lbl_1_data_14258[];
extern void *lbl_1_data_14278[];
__declspec(section ".rodata") TblC594 lbl_1_rodata_C594 = { {
    (s32)lbl_1_data_141A0, (s32)lbl_1_data_141CC, (s32)lbl_1_data_141F8, (s32)lbl_1_data_14220, (s32)lbl_1_data_14238,
    (s32)lbl_1_data_14238, (s32)lbl_1_data_14248, (s32)lbl_1_data_14258, (s32)lbl_1_data_14278
} };

/* Turns a pitch speed from km/h into miles per hour. */
s32 Pitch_KmhToMph(u32 arg0) {
    if (arg0 >= 0xAA) {
        arg0 = 0xAA;
    }
    if ((u8)arg0 <= 0x50) {
        arg0 = 0x50;
    }
    return (f32)(u8)arg0 / 1.609344f;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
f32 fn_1_CC854(f32 arg0) {
    return arg0 / 1.609344f;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Turns a pitch speed from miles per hour into km/h. */
s32 Pitch_MphToKmh(u32 arg0) {
    u32 v = (s32)(1.609344f * (f32)arg0) + 1;
    if ((u8)v >= 0xAA) {
        v = 0xAA;
    }
    if ((u8)v <= 0x50) {
        v = 0x50;
    }
    return v;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_1_CC8C8(UnkCC8C8Cls *arg0, void *arg1) {
    if (League_IsSetupScene(arg0) != 0) {
        arg0->vf44(arg1);
        if (((s32 (*)(void *))Team_IsArrange)(arg1) != 0) {
            arg0->vf40(Arrange_GetTeam(arg1));
        }
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Shows the logo of a team of League mode. */
void TeamLogo_ShowLeagueTeam(void *arg0, void *arg1) {
    s32 v;
    if (League_IsSetupScene(arg0) == 0) {
        v = LeagueTeam_GetTeamId(arg1);
        TeamLogo_SetTeam(arg0, v);
        if (((s32 (*)(s32))Team_IsArrange)(v)) {
            u8 *q = League_GetTeamSlot(arg1);
            TeamLogo_ShowArrangeTeam(arg0, Arrange_BuildWorkTeam(1, q[0], q[1], q[2], q + 4));
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_1_CC9F0(UnkCC8C8Cls *arg0, void *arg1) {
    s32 v;
    if (League_IsSetupScene(arg0) == 0) {
        v = LeagueTeam_GetTeamId(arg1);
        arg0->vf44((void *)v);
        if (((s32 (*)(s32))Team_IsArrange)(v)) {
            u8 *q = League_GetTeamSlot(arg1);
            arg0->vf40(Arrange_BuildWorkTeam(1, q[0], q[1], q[2], q + 4));
        }
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Shows the written logo of a team of League mode. */
void TeamWordmark_ShowLeagueTeam(void *arg0, void *arg1) {
    s32 v;
    if (League_IsSetupScene(arg0) == 0) {
        v = LeagueTeam_GetTeamId(arg1);
        if (Team_IsArrange()) {
            u8 *q = League_GetTeamSlot(arg1);
            TeamWordmark_ShowArrangeTeam(arg0, Arrange_BuildWorkTeam(1, q[0], q[1], q[2], q + 4), 2, 3);
        } else {
            TeamWordmark_SetTeam(arg0, v);
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Tells which file has the written logo of a team of League mode. */
s32 TeamWordmark_GetLeagueFile(void *arg0) {
    void *p = League_GetTeamSlot(arg0) + 4;
    s32 v = LeagueTeam_GetTeamId(arg0);
    if (Team_IsArrange()) {
        u8 *q = League_GetTeamSlot(arg0);
        if (fn_1_CCBD8(p)) {
            return 0;
        }
        v = q[1];
    }
    return TeamWordmark_GetFile(v);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_1_CCBD8(void *arg0) {
    return ArrangeRecord_HasFlag(arg0, 1);
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes off
#pragma opt_propagation off
#pragma c99 on
typedef struct { u8 pad0[4]; u16 h4; u16 h6; u8 pad8[5]; u8 b0D; u8 b0E; u8 pad0F[4]; u8 b13; u8 b14; u8 pad15[3]; u8 b18; u8 b19; u8 pad1A[0x299 - 0x1A]; u8 b299; } StCCBE0;
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
/* Prepares the next match of League mode: teams, sides, who plays, options and rules. */
void League_PrepareMatch(void) {
    extern u8 gGameState[];
    void League_SetMatchRules(void *arg0);
    u8 League_CountUserTeams(void);
    void Team_CopyTactics(u8 *__restrict arg0, const u8 *__restrict arg1);
    void Memory_Clear(void *arg0, u32 arg1);
    s32 a, b;
    s32 x;
    s32 y;
    s32 i;

    i = 2;
    (*(StCCBE0 * *)&gGameState)->b0D = i;
    ((void (*)(s32 *, s32 *))League_GetNextMatch)(&a, &b);
    ((s32 (*)())League_SetMatchRules)(a);
    (*(StCCBE0 * *)&gGameState)->h6 = 0;
    (*(StCCBE0 * *)&gGameState)->h4 = 1;
    x = (s32)League_GetFirstTeam();
    y = (s32)League_GetSecondTeam();
    switch (League_CountUserTeams()) {
    case 0:
        (*(StCCBE0 * *)&gGameState)->b0E = i;
        break;
    case 1:
        (*(StCCBE0 * *)&gGameState)->b0E = 0;
        if (x != a) {
            (*(StCCBE0 * *)&gGameState)->h4 = 0;
        }
        break;
    case 2:
        (*(StCCBE0 * *)&gGameState)->b0E = 1;
        break;
    }
    (*(StCCBE0 * *)&gGameState)->b13 = LeagueTeam_GetTeamId((void *)x);
    (*(StCCBE0 * *)&gGameState)->b14 = LeagueTeam_GetTeamId((void *)y);
    (*(StCCBE0 * *)&gGameState)->b18 = 0;
    (*(StCCBE0 * *)&gGameState)->b19 = 1;
    Match_SetOptions(0, LeagueTeam_GetMatchOptions(x));
    Match_SetOptions(1, LeagueTeam_GetMatchOptions(y));
    (*(StCCBE0 * *)&gGameState)->b299 = 0;
    lbl_1_bss_12060 = gMatch + 0x6D8;
    lbl_1_bss_12064 = gMatch + 0xF74;
    for (i = 0; i < 2; i++) {
        s32 first = i == 0;
        u8 *p = first ? lbl_1_bss_12060 : lbl_1_bss_12064;
        s32 q = first ? x : y;
        Memory_Clear(p, 0x89C);
        Team_CopyTactics(p + 0x888, (const u8 *)LeagueTeam_GetTactics(q));
        p[0] = LeagueTeam_GetTeamId((void *)q);
        if (((s32 (*)())Team_IsArrange)(p[0])) {
            u8 *r = League_GetTeamSlot((void *)q);
            p[1] = r[1];
            *(u8 **)(p + 0x894) = r + 4;
            p[0x898] = r[2];
        } else {
            p[1] = p[0];
            *(u8 **)(p + 0x894) = 0;
        }
        p[3] = q;
    }
}
#pragma c99 reset

#pragma opt_propagation reset

#pragma opt_lifetimes reset


#pragma use_lmw_stmw on
/* Fills a piece of memory with zeros. */
void Memory_Clear(void *arg0, u32 arg1) {
    memset(arg0, 0, arg1);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Copies the eight tactics of a team. */
void Team_CopyTactics(u8 *__restrict arg0, const u8 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
    arg0[4] = arg1[4];
    arg0[5] = arg1[5];
    arg0[6] = arg1[6];
    arg0[7] = arg1[7];
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Builds the two teams of a League match. */
void League_BuildMatchTeams(void) {
    void *item = League_GetFirstTeam();
    League_BuildMatchTeam((u8 *)gMatch + 0x6D8, item, 0);
    item = League_GetSecondTeam();
    League_BuildMatchTeam((u8 *)gMatch + 0xF74, item, 1);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_1_CCE80(void) {
    MatchTeam_LoadInjuries((u8 *)gMatch + 0x6D8);
    MatchTeam_LoadInjuries((u8 *)gMatch + 0xF74);
}
#pragma use_lmw_stmw reset
typedef struct { u16 id; u16 type : 4; u16 flag : 1; u16 rest : 11; } SrcCCEC0;
typedef struct {
    void *ptr;
    s32 val;
    s32 unk8;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 type : 4;
    u32 b8 : 1;
    u32 pos : 4;
    u32 flag : 1;
    u32 kind : 4;
    u32 b18 : 1;
    u32 rest : 13;
} EntCCEC0;
typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; u8 pad[4]; } HeadCCEC0;
SrcCCEC0 *Lineup_GetSavedWithoutDh(s32);
SrcCCEC0 *Lineup_GetSavedWithDh(s32);
void *Roster_GetSlot(s32, s32);
s32 Roster_GetSlotLevel(void *);
s32 Player_IsConditionLocked(u16);
s32 PlayerTable_GetById(u16);
s32 PlayerTable_IsPitcher(u16);
s32 Player_GetCondition(u16);
void Match_BuildTeamFromList(s32, void *, u8, void *);
#pragma function_align 4
/* Builds a team for a League match: its players with their form and the line-up kept. */
void League_BuildMatchTeam(void * self_, void * team, s32 arg2) {
    void Lineup_InitRequest(u8 *arg0);
    u16 Roster_GetSlotPlayerId(void *arg0);
    s32 Roster_GetPlayerIdAt(s32 a, s32 b);
    void fn_1_CD1D4(void *arg0);
    void Roster_CountPlayers(void);
    extern u8 gGameState[];
    HeadCCEC0 head;
    s32 j;
    u8 n;
    SrcCCEC0 *src;
    s32 id;
    EntCCEC0 list[40];
    void *p;
    s32 cap;
    u8 *self = self_;
    s8 count;
    int i;
    s32 k;
    self[6] = (*(u8 **)gGameState)[0x10];
    ((void(*)(void *, u32))Memory_Clear)(list, 0x280);
    n = (u8)((s32(*)(s32))Roster_CountPlayers)((s32)team);
    if (n > 40) {
        n = 40;
    }
    cap = ((s32(*)(s32))fn_1_CD1D4)((s32)team);
    src = 0;
    if (!LeagueTeam_IsCpu((s32)team)) {
        src = self[6] == 0 ? Lineup_GetSavedWithoutDh((s32)team) : Lineup_GetSavedWithDh((s32)team);
    }
    for (count = 0, i = 0; (u32)i < n; i++) {
        id = ((s32(*)(s32, s32, s32))Roster_GetPlayerIdAt)((s32)team, i, 1);
        p = Roster_GetSlot((s32)team, i);
        if ((u8)Roster_GetSlotLevel(p) == 1 && !Player_IsConditionLocked(id)) {
            list[(u8)count].ptr = p;
            list[(u8)count].val = PlayerTable_GetById(id);
            list[(u8)count].b1 = 1;
            list[(u8)count].b0 = 1;
            if ((u16)id == (u16)cap) {
                list[(u8)count].b2 = 1;
                list[(u8)count].b3 = 1;
                list[(u8)count].type = 1;
                list[(u8)count].b8 = 1;
                if (src) {
                    for (j = 0; j < 9; j++) {
                        if (src[j].type == 1) {
                            list[(u8)count].pos = j + 1;
                            list[(u8)count].flag = src[j].flag;
                        }
                    }
                }
            }
            if (src) {
                for (k = 0; (u32)k < 9; k++) {
                    if (!PlayerTable_IsPitcher(Roster_GetSlotPlayerId(p)) && src[k].id == Roster_GetSlotPlayerId(p)) {
                        list[(u8)count].b2 = 1;
                        list[(u8)count].b3 = 1;
                        list[(u8)count].pos = k + 1;
                        list[(u8)count].flag = src[k].flag;
                        list[(u8)count].type = src[k].type;
                        list[(u8)count].b8 = 1;
                        break;
                    }
                }
            }
            list[(u8)count].kind = Player_GetCondition(id);
            list[(u8)count].b18 = 1;
            count++;
        }
    }
    Lineup_InitRequest((u8 *)&head);
    head.b0 = self[6];
    head.b1 = self[0x888];
    head.b3 = 1;
    Match_BuildTeamFromList(arg2, list, count, &head);
}
#pragma function_align reset


#pragma use_lmw_stmw on
/* Counts how many players a team has. */
void Roster_CountPlayers(void) {
    Roster_CountTeamPlayers(Roster_GetTablePlace());
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_1_CD1D4(void *arg0) {
    ((VObjCD *)fn_1_CD824())->vf0C(arg0);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Tells which player is in a place of a team's roster. */
s32 Roster_GetPlayerIdAt(s32 a, s32 b) { return Roster_GetTeamPlayerIdAt(Roster_GetTablePlace(), (s16)b); }
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Tells which player is in a roster place. */
u16 Roster_GetSlotPlayerId(void *arg0) { return *(u16 *)arg0; }
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Leaves empty the few rules with which a team is given to a match. */
void Lineup_InitRequest(u8 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 9;
    arg0[3] = 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_1_CD270(void) {
    s32 a, b;
    void *p, *q;
    League_GetNextMatch((int)&a, (int)&b);
    if (League_IsSkipping() != 0) {
        return 0;
    }
    p = LeagueTeam_GetOptions(a);
    q = LeagueTeam_GetOptions(b);
    fn_1_CD310(p);
    fn_1_CD310(q);
    if (fn_1_CD310(p) == 1 && fn_1_CD310(q) == 1) {
        return 0;
    }
    return 1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_1_CD310(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Tells how many of the two teams of the match are played by persons. */
u8 League_CountUserTeams(void) {
    s32 a, b;
    u8 r = 0;
    League_GetNextMatch((int)&a, (int)&b);
    if (LeagueTeam_IsCpu(a) == 0) {
        r = 1;
    }
    if (LeagueTeam_IsCpu(b) == 0) {
        r++;
    }
    return r;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on
/* Tells which team goes on the first side of a League match: the one of the player if there is one. */
void *League_GetFirstTeam(void) {
    s32 a, b;
    s32 r;
    League_GetNextMatch((int)&a, (int)&b);
    switch (League_CountUserTeams()) {
    case 0:
        r = a;
        break;
    case 1:
        if (LeagueTeam_IsCpu(a) != 0) {
            r = b;
        } else {
            r = a;
        }
        break;
    case 2:
        r = a;
        break;
    }
    return (void *)r;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on
/* Tells which team goes on the second side of a League match. */
void *League_GetSecondTeam(void) {
    s32 a, b;
    s32 r;
    League_GetNextMatch((int)&a, (int)&b);
    switch (League_CountUserTeams()) {
    case 0:
        r = b;
        break;
    case 1:
        if (LeagueTeam_IsCpu(a) != 0) {
            r = a;
        } else {
            r = b;
        }
        break;
    case 2:
        r = b;
        break;
    }
    return (void *)r;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
typedef struct {
    u32 a:3, b:2, c:4, d:1, e:1, f:2, g:1, h:1, i:1, j:3, k:3, l:2, m:1, n:1, o:1, p:2, rest:3;
} FlagsCD464;
typedef struct { u8 p0[0x10]; u8 x10; u8 p11; u8 x12; u8 p13[0x1F - 0x13]; u8 x1F; u8 p20[0x14C - 0x20]; FlagsCD464 f; } GCD464;
/* Sets the rules of a League match, its stadium and the designated hitter. */
void League_SetMatchRules(void *arg0) {
    unsigned char LeagueSettings_GetInjuries(unsigned char *p);
    unsigned char LeagueSettings_GetPitchSpeed(unsigned char *p);
    void *League_GetDay(void);
    void *League_GetMatchIndex(void);
    u8 LeagueSettings_GetReplayAmount(void *arg0);
    u8 LeagueSettings_GetErrors(u8 *arg0);
    u8 LeagueSettings_GetWind(void *arg0);
    unsigned char *League_GetSettings(void);
    s32 Team_GetMlbLeague();
    s32 Team_IsClub();
    s32 Team_IsAllStar();
    s32 LeagueTeam_GetStadium();
    s32 fn_1_398C6C();
    u8 LeagueSettings_IsConditionShown(void *arg0);
    u8 LeagueSettings_GetRain(void *arg0);
    extern u8 gGameState[];
    u8 *s = (u8 *)League_GetSettings();
    s32 n;
    s32 flag;
    void *x;
    (*(GCD464 **)gGameState)->f.b = 0;
    (*(GCD464 **)gGameState)->f.j = 3;
    (*(GCD464 **)gGameState)->f.c = 0;
    if (((s32 (*)(void *))LeagueSettings_GetRain)(s)) {
        (*(GCD464 **)gGameState)->f.f = 2;
    } else {
        (*(GCD464 **)gGameState)->f.f = 0;
    }
    (*(GCD464 **)gGameState)->f.e = LeagueSettings_GetWind(s);
    (*(GCD464 **)gGameState)->f.d = LeagueSettings_GetErrors(s);
    (*(GCD464 **)gGameState)->f.g = !((s32 (*)(void *))LeagueSettings_IsConditionShown)(s);
    (*(GCD464 **)gGameState)->f.l = LeagueSettings_GetReplayAmount(s);
    (*(GCD464 **)gGameState)->f.p = LeagueSettings_GetPitchSpeed(s);
    (*(GCD464 **)gGameState)->f.i = LeagueSettings_GetInjuries(s);
    (*(GCD464 **)gGameState)->f.o = 0;
    (*(GCD464 **)gGameState)->f.n = 0;
    (*(GCD464 **)gGameState)->f.a = 4;
    (*(GCD464 **)gGameState)->f.h = 0;
    (*(GCD464 **)gGameState)->f.k = 0;
    x = (void *)((s32 (*)())League_GetMatchIndex)();
    (*(GCD464 **)gGameState)->x12 = ((s32 (*)(void *, void *))fn_1_398C6C)((void *)((s32 (*)())League_GetDay)(), x);
    (*(GCD464 **)gGameState)->x1F = ((s32 (*)(void *))LeagueTeam_GetStadium)(arg0);
    n = LeagueTeam_GetTeamId(arg0);
    if (Team_IsArrange()) {
        n = ((u8 *)League_GetTeamSlot(arg0))[1];
    }
    flag = 0;
    if (((s32 (*)(s32))Team_IsAllStar)(n)) {
        if (n == 0x1F) flag = 1;
    } else {
        if (((s32 (*)(s32))Team_IsClub)(n) && !((s32 (*)(s32))Team_GetMlbLeague)(n)) flag = 1;
    }
    (*(GCD464 **)gGameState)->x10 = flag;
}


#pragma use_lmw_stmw on
/* Gives the settings of the league being played. */
unsigned char *League_GetSettings(void) { return fn_1_C4074() + 0x3de4; }
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
u8 LeagueSettings_GetRain(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x6);
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus reset

u8 LeagueSettings_GetWind(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x7);
}

u8 LeagueSettings_GetErrors(u8 *arg0) {
    return arg0[8];
}

u8 LeagueSettings_IsConditionShown(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xA);
}

u8 LeagueSettings_GetReplayAmount(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xB);
}

int League_GetKind(void);
void *League_GetMatchIndex(void);
void *League_GetDay(void);
void League_GetMatchTeams(void *, void *, int, int);
void LeaguePlayoff_GetCurrentMatch(int *, int *);
void LeaguePlayoff_GetMatchTeams(int, int, int, int);
unsigned char *fn_1_C4074(void);
unsigned char LeagueSettings_GetPitchSpeed(unsigned char *p) { return p[0xc]; }

unsigned char LeagueSettings_GetInjuries(unsigned char *p) { return p[9]; }

/* Tells which two teams play the next match of League mode. */
void League_GetNextMatch(int a, int b) {
    int x, y;
    switch (League_GetKind()) {
    case 0:
        League_GetMatchTeams(League_GetDay(), League_GetMatchIndex(), a, b);
        break;
    case 1:
        LeaguePlayoff_GetCurrentMatch(&x, &y);
        LeaguePlayoff_GetMatchTeams(x, y, a, b);
        break;
    }
}

/* Tells whether League mode is playing a season or a tournament. */
int League_GetKind(void) { return *(int *)fn_1_C4074(); }

#pragma dont_inline on
unsigned char *fn_1_CD7B4(void) {
    int a, b;
    League_GetNextMatch((int)&a, (int)&b);
    if (a == gMatch[0x6DB]) {
        return gMatch + 0x6D8;
    }
    return gMatch + 0xF74;
}
#pragma dont_inline on
unsigned char fn_1_CD800(void) { return *fn_1_CD7B4(); }
#pragma dont_inline reset
void* fn_1_CD824(void);
extern void* lbl_1_bss_1ED10[];
void* fn_1_CD824(void) { return lbl_1_bss_1ED10[0]; }

extern void *lbl_1_data_14290[];
void *SeasonScreen_Create(void *);
void *fn_1_CD830(void *p, unsigned char v) {
    SeasonScreen_Create(p);
    ((unsigned char *)p)[0x2B98] = v;
    *(void **)p = ((unsigned char *)lbl_1_data_14290);
    return p;
}

extern void SeasonScreen_Destroy(void *, int);
s32 fn_1_CD87C(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void SeasonScreen_Build(void *);
void fn_1_CD8D4(void *arg0) {
    SeasonScreen_Build(arg0);
}

extern void Screen_UpdateSheet(void);
void fn_1_CD8D8(void) { Screen_UpdateSheet(); }

u16 fn_1_CD8DC(u8* arg0, u32 arg1) {
    u32 idx = arg1 - 1;
    if (idx <= 29) {
        return *(u16*)(((u8**)(arg0 + 0x38))[idx] + 0x10);
    }
    return 0;
}

u16 fn_1_CD904(u8* arg0, u32 arg1) {
    u32 idx = arg1 - 1;
    if (idx <= 29) {
        return *(u16*)(((u8**)(arg0 + 0x38))[idx] + 0x12);
    }
    return 0;
}

u16 fn_1_CD92C(u8* arg0, u32 arg1) {
    u32 idx = arg1 - 1;
    if (idx <= 29) {
        return *(u16*)(((u8**)(arg0 + 0x38))[idx] + 0x16);
    }
    return 0;
}

u16 fn_1_CD954(u8* arg0, u32 arg1) {
    u32 idx = arg1 - 1;
    if (idx <= 29) {
        return *(u16*)(((u8**)(arg0 + 0x38))[idx] + 0x18);
    }
    return 0;
}

u16 fn_1_CD97C(u8* arg0, u32 arg1) {
    u32 idx = arg1 - 1;
    if (idx <= 29) {
        return *(u16*)(((u8**)(arg0 + 0x38))[idx] + 0x1C);
    }
    return 0;
}

u16 fn_1_CD9A4(u8* arg0, u32 arg1) {
    u32 idx = arg1 - 1;
    if (idx <= 29) {
        return *(u16*)(((u8**)(arg0 + 0x38))[idx] + 0x1E);
    }
    return 0;
}

extern void Scene_SetFiles(void *, const void *, s32);
extern void Scene_AddFile(void *, s32);
u8 League_CountUserTeams(void);
u16 fn_1_CD9CC(u8* arg0, u32 arg1) {
    u32 idx = arg1 - 1;
    if (idx <= 29) {
        return *(u16*)(((u8**)(arg0 + 0x38))[idx] + 0x2E);
    }
    return 0;
}

extern void *Engine_GetFiles(void);
extern void FileLoader_Release(void *, s32);
extern void Task_Destroy(void *, s32);
extern void *lbl_1_data_143F8[];
extern void *lbl_1_bss_8180[];

u16 fn_1_CD9F4(u8* arg0, u32 arg1) {
    u32 idx = arg1 - 1;
    if (idx <= 29) {
        return *(u16*)(((u8**)(arg0 + 0x38))[idx] + 0x30);
    }
    return 0;
}

/* Puts away the table with data of each club and frees its file. */
void *ClubData_Destroy(void *arg0, s32 arg1) {
    s32 i;
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_143F8;
        FileLoader_Release(Engine_GetFiles(), 0x1085);
        for (i = 0; i < 30; i++) {
            ((void **)arg0)[14 + i] = 0;
        }
        lbl_1_bss_8180[0] = 0;
        Task_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void* ClubData_Get(void);
extern void* lbl_1_bss_8180[];
/* Gives the table with data of each club. */
void* ClubData_Get(void) { return lbl_1_bss_8180[0]; }

/* Makes the table with data of each club, still without its file. */
void* ClubData_New(void* arg0) {
    extern void* Memory_New(u32);
    extern void Task_Init(void*);
    extern void* Task_Start(void*, void*, s32);
    extern void* lbl_1_data_143F8[];
    void* p;
    if (lbl_1_bss_8180[0] == 0) {
        p = Memory_New(0xB0);
        if (p != 0) {
            Task_Init(p);
            ((void**)p)[0] = lbl_1_data_143F8;
            ((s32*)p)[0x34 / 4] = 0;
        }
        lbl_1_bss_8180[0] = p;
        lbl_1_bss_8180[0] = Task_Start(p, arg0, -1);
    }
    return lbl_1_bss_8180[0];
}

/* Asks for the end of the table with data of each club. */
void ClubData_Release(void) {
    extern void Task_Kill(void*);
    if (lbl_1_bss_8180[0] != 0) {
        Task_Kill(lbl_1_bss_8180[0]);
        lbl_1_bss_8180[0] = 0;
    }
}

extern void *Engine_GetFiles(void);
extern int FileLoader_Request(void *, int);
extern int FileLoader_IsLoaded(void *, int);
extern void *FileData_GetAddress(s32, s32);
extern s32 lbl_1_data_14380[];
#pragma use_lmw_stmw on
/* Loads the file with data of each club, step by step. */
s32 ClubData_Load(void *arg0, void *arg1) {
    u32 i;
    s32 *src;
    void **dst;
    s32 t = *(s32 *)((u8 *)arg1 + 4);
    if (t == 3 || t == 4 || t == 9) {
        return 0;
    }
    switch (*(s32 *)((u8 *)arg0 + 0x34)) {
    case 0:
        FileLoader_Request(Engine_GetFiles(), 0x1085);
        *(s32 *)((u8 *)arg0 + 0x34) = 1;
        break;
    case 1:
        if (FileLoader_IsLoaded(Engine_GetFiles(), 0x1085) != 0) {
            *(s32 *)((u8 *)arg0 + 0x34) = 2;
        }
        break;
    case 2:
        src = lbl_1_data_14380;
        dst = (void **)arg0;
        for (i = 0; i < 30; i++) {
            dst[14] = FileData_GetAddress(0x1085, *src);
            dst++;
            *(s32 *)((u8 *)arg0 + 0x34) = 3;
            src++;
        }
        break;
    }
    return 0;
}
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

/* no letter: a code and its variant */
u16 lbl_1_data_14140[2] = { 0xFFFF, 0xFFFF };
u16 lbl_1_data_14144[2] = { 0, 0xFFFF };
void *lbl_1_data_14148[3] = { 0, 0, (void *)fn_1_CB784 };
void * lbl_1_data_14154[15] = {
    0, 0, (void *)Keyboard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
void * lbl_1_data_14190[4] = { 0, 0, (void *)fn_1_CB7C4, 0 };
void *lbl_1_data_141A0[11] = {
    (void *)&lbl_1_rodata_C000, (void *)&lbl_1_rodata_C01C, (void *)&lbl_1_rodata_C038, (void *)&lbl_1_rodata_C054,
    (void *)&lbl_1_rodata_C070, (void *)&lbl_1_rodata_C08C, (void *)&lbl_1_rodata_C0A8, (void *)&lbl_1_rodata_C0C4,
    (void *)&lbl_1_rodata_C0E0, (void *)&lbl_1_rodata_C0FC, 0
};
void *lbl_1_data_141CC[11] = {
    (void *)&lbl_1_rodata_C118, (void *)&lbl_1_rodata_C134, (void *)&lbl_1_rodata_C150, (void *)&lbl_1_rodata_C16C,
    (void *)&lbl_1_rodata_C188, (void *)&lbl_1_rodata_C1A4, (void *)&lbl_1_rodata_C1C0, (void *)&lbl_1_rodata_C1DC,
    (void *)&lbl_1_rodata_C1F8, (void *)&lbl_1_rodata_C214, 0
};
void *lbl_1_data_141F8[10] = {
    (void *)&lbl_1_rodata_C230, (void *)&lbl_1_rodata_C24C, (void *)&lbl_1_rodata_C268, (void *)&lbl_1_rodata_C284,
    (void *)&lbl_1_rodata_C2A0, (void *)&lbl_1_rodata_C2BC, (void *)&lbl_1_rodata_C2D8, (void *)&lbl_1_rodata_C2F4,
    (void *)&lbl_1_rodata_C310, 0
};
void *lbl_1_data_14220[6] = {
    (void *)&lbl_1_rodata_C32C, (void *)&lbl_1_rodata_C348, (void *)&lbl_1_rodata_C364, (void *)&lbl_1_rodata_C380,
    (void *)&lbl_1_rodata_C39C, 0
};
void *lbl_1_data_14238[4] = { (void *)&lbl_1_rodata_C3B8, (void *)&lbl_1_rodata_C3D4, (void *)&lbl_1_rodata_C3F0, 0 };
void *lbl_1_data_14248[4] = { (void *)&lbl_1_rodata_C40C, (void *)&lbl_1_rodata_C428, (void *)&lbl_1_rodata_C444, 0 };
void *lbl_1_data_14258[8] = {
    (void *)&lbl_1_rodata_C460, (void *)&lbl_1_rodata_C47C, (void *)&lbl_1_rodata_C498, (void *)&lbl_1_rodata_C4B4,
    (void *)&lbl_1_rodata_C4D0, (void *)&lbl_1_rodata_C4EC, 0, 0
};
void *lbl_1_data_14278[6] = {
    (void *)&lbl_1_rodata_C508, (void *)&lbl_1_rodata_C524, (void *)&lbl_1_rodata_C540, (void *)&lbl_1_rodata_C55C,
    (void *)&lbl_1_rodata_C578, 0
};
void *lbl_1_data_14290[60] = {
    0, 0, (void *)fn_1_CD87C, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_CD8D4, (void *)Screen_UpdateEnter,
    (void *)Screen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
s32 lbl_1_data_14380[30] = {
    0x40000372, 0x4000049e, 0x400005ca, 0x400001b0, 0x400000b6, 0x40000598, 0x40000278, 0x40000534, 0x40000502,
    0x40000566, 0x40000020, 0x40000084, 0x400002aa, 0x4000043a, 0x400000e8, 0x400002dc, 0x4000030e, 0x400003d6,
    0x40000340, 0x4000017e, 0x4000046c, 0x40000052, 0x4000011a, 0x40000408, 0x4000014c, 0x400001e2, 0x400004d0,
    0x40000214, 0x400003a4, 0x40000246
};
void * lbl_1_data_143F8[6] = { 0, 0, (void *)ClubData_Destroy, (void *)Task_QueryType, (void *)ClubData_Load, 0 };
void * lbl_1_bss_8180[2];
MsgCB804 lbl_1_bss_816C;
s8 lbl_1_bss_8168;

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
const s32 lbl_1_rodata_BFA0[2] = { 0x400001B4, 0x40009BB0 };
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

static s32 idC9B6C = 0x40006320;
static s32 id2C9B6C = 0x400065E4;

#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

/* Starts a screen with an on-screen keyboard. */
void *KeyboardScreen_Create(void *arg0) {
    MenuScreen_Create(arg0);
    *(void ***)arg0 = lbl_1_data_14058;
    __construct_array((u8 *)arg0 + 0x2950, Picture_Create, Picture_Destroy, 0x100, 2);
    *(s32 *)((u8 *)arg0 + 0x2938) = 0;
    *(s32 *)((u8 *)arg0 + 0x293C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2940) = 0;
    *(s32 *)((u8 *)arg0 + 0x2944) = 0;
    *(s32 *)((u8 *)arg0 + 0x2948) = 0;
    *(s32 *)((u8 *)arg0 + 0x294C) = 0;
    return arg0;
}

/* Puts away a screen with a keyboard. */
void *KeyboardScreen_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x2950, Picture_Destroy, 0x100, 2);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Sets the usual parts of a screen with a keyboard: those of a menu without the picture at the foot. */
extern "C" void KeyboardScreen_Init(VObjD0 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vD0(), 0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Frees the keyboard, its panels, the text box and the button pictures. */
extern "C" void KeyboardScreen_Release(u8 *arg0) {
    DtorC1370 *p;
    s32 i;
    p = *(DtorC1370 **)(arg0 + 0x2938);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2938) = 0;
    }
    p = *(DtorC1370 **)(arg0 + 0x293C);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x293C) = 0;
    }
    p = *(DtorC1370 **)(arg0 + 0x2940);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2940) = 0;
    }
    p = *(DtorC1370 **)(arg0 + 0x2944);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2944) = 0;
    }
    for (i = 0; i < 2; i++) {
        p = *(DtorC1370 **)(arg0 + i * 4 + 0x2948);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + i * 4 + 0x2948) = 0;
        }
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

/* Empty first step of every frame of the keyboard screens. */
void KeyboardScreen_Update(void) {
}

#pragma cplusplus on
/* Takes what the keyboard says: a letter to write or that it was left. */
extern "C" void KeyboardScreen_ReceiveKey(VObjCA3CC *arg0, void *arg1) {
    switch (fn_1_B84E0(arg1)) {
    case 0xA5:
        arg0->vfE4();
        break;
    case 0xA6:
        arg0->vfE0(*(s32 *)fn_1_CA468(arg1));
        break;
    }
    Screen_ForgetChild(arg0, arg1);
}
#pragma cplusplus reset

void fn_1_CA464(void) {
}

s32 fn_1_CA468(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

void fn_1_CA470(void) {
}

/* Buttons while the cursor is on the keyboard; tells when it goes out on one side. */
s32 KeyboardScreen_UpdateKeyboard(void *arg0, s32 arg1) {
    extern s32 Input_IsUpPressed(s32);
    extern s32 Input_IsDownPressed(s32);
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsLeftPressed(s32);
    extern s32 Input_IsAcceptPressed(s32);
    extern s32 Input_IsCancelPressed(s32);
    extern s32 fn_1_CA608(void *);
    extern s32 Keyboard_MoveCursor(u8 *, s32, s32);
    extern void Keyboard_Press(void *);
    extern void Keyboard_Cancel(void *);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    s32 ret = 0;
    s32 old;
    if (Input_IsUpPressed(arg1)) {
        if (Keyboard_MoveCursor(M2C_FIELD(arg0, u8 **, 0x2938), 0, -1)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(arg1)) {
        if (Keyboard_MoveCursor(M2C_FIELD(arg0, u8 **, 0x2938), 0, 1)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(arg1)) {
        old = fn_1_CA608(M2C_FIELD(arg0, void **, 0x2938));
        Keyboard_MoveCursor(M2C_FIELD(arg0, u8 **, 0x2938), -1, 0);
        if (old < fn_1_CA608(M2C_FIELD(arg0, void **, 0x2938))) {
            ret = 1;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(arg1)) {
        Keyboard_MoveCursor(M2C_FIELD(arg0, u8 **, 0x2938), 1, 0);
        if (fn_1_CA608(M2C_FIELD(arg0, void **, 0x2938)) == 0) {
            ret = 1;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(arg1)) {
        Keyboard_Press(M2C_FIELD(arg0, void **, 0x2938));
        Sound_PlayEffect(Engine_GetSound(), 0x100A);
    } else if (Input_IsCancelPressed(arg1)) {
        Keyboard_Cancel(M2C_FIELD(arg0, void **, 0x2938));
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
    return ret;
}

s32 fn_1_CA608(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *p) { f32 *v = (f32 *)p; v[0] = v[1] = v[2] = 0.0f; v[3] = 1.0f; }
#pragma dont_inline reset

/* Builds what every screen with a keyboard has. */
void KeyboardScreen_Build(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_SetState(arg0, 5);
}

#pragma dont_inline on
/* Puts the keyboard on the screen. */
void KeyboardScreen_CreateKeyboard(void *arg0, void *arg1, s32 arg2) {
    f32 pos[2] __attribute__((aligned(16)));
    if (M2C_FIELD(arg0, s32 *, 0x2938) == 0) {
        M2C_FIELD(arg0, void **, 0x2938) = Keyboard_New(arg1, arg0, arg2);
        Pane_SetRoot(M2C_FIELD(arg0, void **, 0x2938), 0);
        Math_ClearVec4(pos);
        {
            CA648Tbl tbl = *(CA648Tbl *)lbl_1_rodata_BFA0;
            Layout_LoadPoint(pos, 0x203, tbl.v[arg2]);
        }
        Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x2938), pos[0], pos[1]);
    }
}
#pragma dont_inline reset

void *fn_1_CA6F4(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x2938);
}

void *fn_1_CA6FC(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x2944);
}

#pragma cplusplus on
/* Makes the two panels behind the keyboard. */
extern "C" void KeyboardScreen_CreatePanels(void *arg0, void *arg1, s32 arg2) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 ofs[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    if (arg2 != 0) {
        Math_CopyVec4_F118(pos, arg2);
    } else {
        Layout_LoadPoint(pos, 0x203, 0x40000110);
    }
    M2C_FIELD(arg0, void **, 0x293C) = (void *)Screen_CreatePanel(arg1, 0);
    M2C_FIELD(arg0, VObjCA704 **, 0x293C)->v3C(466.0f, 231.0f);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x293C), 0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x293C), pos[0], pos[1]);
    Math_ClearVec4(ofs);
    Layout_LoadPoint(ofs, 0x203, 0x40000114);
    Vec_SubtractSelf(ofs, pos);
    M2C_FIELD(arg0, void **, 0x2940) = (void *)Screen_CreatePanel(M2C_FIELD(arg0, void **, 0x293C), 1);
    M2C_FIELD(arg0, VObjCA704 **, 0x2940)->v3C(352.0f, 217.0f);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x2940), 0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x2940), ofs[0], ofs[1]);
}
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct { u8 pad[0x2948]; void *items[2]; } SCA848;
typedef struct { s32 v[2]; } TCA848;
__declspec(section ".rodata") static TCA848 lbl_1_rodata_BFC0 = { { 0, 1 } };
#pragma use_lmw_stmw on
/* Makes the two button pictures beside the text box, the ones that move its cursor. */
void KeyboardScreen_CreateCursorIcons(void *arg0, void *arg1, s32 arg2) {
    SCA848 *self = (SCA848 *)arg0;
    TCA848 tbl = lbl_1_rodata_BFC0;
    s32 i;
    for (i = 0; i < 2; i++) {
        self->items[i] = Screen_CreateButtonIcon(arg1, tbl.v[i]);
        Pane_SetRoot(self->items[i], 0);
    }
    KeyboardScreen_PlaceCursorIcons(arg0, arg2);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) VecCA8D0;
typedef struct { s32 a[2]; } IdsCA8D0;
/* Places those two button pictures by the length of the text box. */
void KeyboardScreen_PlaceCursorIcons(void * obj_, s32 n) {
    u8 * obj = (u8 *)obj_;
    VecCA8D0 v;
    s32 i;
    s32 ids[2] = { 0, 0 };
    IdsCA8D0 t = { { 0, 1 } };
    if (Input_IsWiiRemote(0) == 1) {
        if (n <= 4) {
            ids[0] = 0x40000140;
            ids[1] = 0x40000144;
        } else if (n <= 7) {
            ids[0] = 0x40000138;
            ids[1] = 0x4000013C;
        } else if (n <= 10) {
            ids[0] = 0x40000148;
            ids[1] = 0x4000014C;
        } else {
            ids[0] = 0x40000150;
            ids[1] = 0x40000154;
            if (n >= 14) {
                t.a[0] = 8;
                t.a[1] = 9;
            }
        }
    } else {
        if (n <= 4) {
            ids[0] = 0x40000120;
            ids[1] = 0x40000124;
        } else if (n <= 7) {
            ids[0] = 0x40000118;
            ids[1] = 0x4000011C;
        } else if (n <= 10) {
            ids[0] = 0x40000130;
            ids[1] = 0x40000134;
        } else {
            ids[0] = 0x40000128;
            ids[1] = 0x4000012C;
        }
    }

    Math_ClearVec4(&v);
    for (i = 0; i < 2; i++) {
        Layout_LoadPoint(&v, 0x203, ids[i]);
        Pane_SetPosXY(*(void **)(obj + i * 4 + 0x2948), v.x, v.y);
        ButtonIcon_SetKind(*(void **)(obj + i * 4 + 0x2948), t.a[i]);
    }
}
#pragma ppc_iro_level reset


#pragma dont_inline on
#pragma use_lmw_stmw on
/* Makes the pictures of the accept and delete buttons beside the text box. */
void KeyboardScreen_CreateButtonPictures(void *arg0, void *arg1, s32 arg2) {
    s32 tmp[2];
    u8 *q;
    s32 *p;
    s32 i;
    tmp[0] = Input_GetButtonPicture(4, 0);
    tmp[1] = Input_GetButtonPicture(5, 0);
    q = (u8 *)arg0 + 0x2950;
    p = tmp;
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(q, (s32)arg1);
        Pane_SetRoot(q, 0);
        Picture_Load(q, 0x203, *p);
        q += 0x100;
        p++;
    }
    KeyboardScreen_PlaceButtonPictures(arg0, arg2);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) VecCAB48;
/* Places those pictures by the length of the text box. */
void KeyboardScreen_PlaceButtonPictures(void * obj_, s32 n) {
    u8 * obj = (u8 *)obj_;
    VecCAB48 v;
    s32 i;
    s32 ids[2] = { 0, 0 };
    if (Input_IsWiiRemote(0) == 1) {
        if (n <= 4) {
            ids[0] = 0x40000180;
            ids[1] = 0x40000184;
        } else if (n <= 7) {
            ids[0] = 0x40000178;
            ids[1] = 0x4000017C;
        } else if (n <= 10) {
            ids[0] = 0x40000188;
            ids[1] = 0x4000018C;
        } else {
            ids[0] = 0x40000190;
            ids[1] = 0x40000194;
        }
    } else {
        if (n <= 4) {
            ids[0] = 0x40000160;
            ids[1] = 0x40000164;
        } else if (n <= 7) {
            ids[0] = 0x40000158;
            ids[1] = 0x4000015C;
        } else if (n <= 10) {
            ids[0] = 0x40000170;
            ids[1] = 0x40000174;
        } else {
            ids[0] = 0x40000168;
            ids[1] = 0x4000016C;
        }
    }

    Math_ClearVec4(&v);
    for (i = 0; i < 2; i++) {
        Layout_LoadPoint(&v, 0x203, ids[i]);
        Pane_SetPosXY(obj + 0x2950 + i * 0x100, v.x, v.y);
    }
}
#pragma ppc_iro_level reset


#pragma cplusplus on
/* Shows or hides the button pictures beside the text box. */
extern "C" void KeyboardScreen_ShowIcons(u8 *arg0, s32 arg1) {
    u8 *p = arg0;
    u8 *q = arg0 + 0x2950;
    s32 i;
    for (i = 0; i < 2; i++, p += 4, q += 0x100) {
        (*(VObjCACE4 **)(p + 0x2948))->vf10(arg1);
        ((VObjCACE4 *)q)->vf10(arg1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Puts the text box on the screen, at the place for its length. */
extern "C" s32 KeyboardScreen_CreateTextField(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    f32 pos[2] __attribute__((aligned(16)));
    s32 id;
    void *obj;
    if (arg2 == 1) {
        id = 0x400001A8;
    } else if (arg2 <= 4) {
        id = 0x4000019C;
    } else if (arg2 <= 7) {
        id = 0x40000198;
    } else if (arg2 <= 9) {
        id = 0x400001A0;
    } else if (arg2 <= 10) {
        id = 0x400001AC;
    } else {
        id = 0x400001A4;
    }
    Math_ClearVec4(pos);
    if (id != 0) {
        Layout_LoadPoint(pos, 0x203, id);
    }
    obj = TextField_New((s32)arg1, arg2, arg3);
    Pane_SetRoot(obj, 0);
    Pane_SetPosXY(obj, pos[0], pos[1]);
    return (s32)obj;
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Makes the panels, the keyboard, the text box and its button pictures. */
void KeyboardScreen_BuildParts(u8 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    KeyboardScreen_CreatePanels(arg0, arg1, 0);
    KeyboardScreen_CreateKeyboard(arg0, arg1, arg3);
    if (arg2 > 1) {
        KeyboardScreen_CreateCursorIcons(arg0, arg1, arg2);
        KeyboardScreen_CreateButtonPictures(arg0, arg1, arg2);
    }
    *(s32 *)(arg0 + 0x2944) = KeyboardScreen_CreateTextField(arg0, arg1, arg2, arg4);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Makes the on-screen keyboard. */
void *Keyboard_New(s32 arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x2e0);
    if (p != 0) {
        p = Keyboard_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        Pane_SetRoot(p, 0);
        Keyboard_Build(p);
    }
    return p;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_Refresh(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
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
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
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
extern "C" void fn_1_14348(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_230268(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
void * lbl_1_data_14058[58] = {
    0, 0, (void *)KeyboardScreen_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey,
    (void *)Screen_RunState, (void *)KeyboardScreen_Release, (void *)KeyboardScreen_Init,
    (void *)Screen_AreFilesReady, (void *)fn_1_230268, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)KeyboardScreen_Build, (void *)Screen_UpdateEnter, (void *)KeyboardScreen_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)KeyboardScreen_UpdateKeyboard, (void *)fn_1_CA470, (void *)fn_1_CA464
};

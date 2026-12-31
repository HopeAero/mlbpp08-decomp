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
    VObjC14E0 backNode;
    u8 unk154[0x330 - 0x154];
    VObjC14E0 leftIcon;
    u8 unk334[0x510 - 0x334];
    VObjC14E0 rightIcon;
    u8 unk514[0x620 - 0x514];
    VObjC14E0 letterNode;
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

#pragma function_align 4
extern void UpdateTask_Create(void *);
extern void StepState_Create(void *);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void StepState_Set(void *, s32);
extern s32 Match_IsLifeMode(void);

#pragma function_align reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 gAtBat[];
extern u8 gGameState[];
#pragma dont_inline on
#pragma cplusplus  on
class ABD28C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(s32 a);
};
class BBD28C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15(s32 a);
};
extern "C" void FormIcon_SetPicture(void *, u8);
extern "C" void StepState_Set(void *, s32);
extern "C" void PauseStats_RefreshBatter(void *);
extern "C" void PauseStats_RefreshPitcher(void *);
extern "C" void PauseStats_UpdatePlace(void *);
extern "C" void NumberText_SetValue(s32, s32, s32, s32);
extern "C" void NumberText_SetSymbol(void *, s32);

#pragma cplusplus reset
#pragma dont_inline reset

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

s16 *Layout_GetPlace(s32, s32);
s16 *Layout_GetArea(s32, s32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
f32 Pane_GetWorldX(void *);
f32 Pane_GetWorldY(void *);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetTreeRect(void *, void *);
void *Math_SetRect(void *, f32, f32, f32, f32);

#pragma dont_inline on

#pragma dont_inline reset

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
    s32 fadeState;
    VC1228Sub sub;
    char pad2[0x5E8 - 0x594];
    void *team;
    u8 playerSlot;
    s32 oldNumbers;
    s32 oldPlayer;
    s32 numbers;
    s32 player;
};
extern "C" void IntroCard_SetPlayer(VC1228 *arg0, void *team, u8 player);
#pragma cplusplus reset

extern void *lbl_1_data_10B18[];
extern void Fader_Create(void *);

#pragma cplusplus on
class VDBF55C { public: virtual ~VDBF55C(); };
extern "C" {
void Fader_Destroy(void *, s32);
void Pane_Destroy(void *, int);
void Picture_Destroy(void *, s32);
void UpdateTask_Destroy(void *, s32);
void Memory_Delete(void *);
extern void *lbl_1_data_10B18[];
}

#pragma cplusplus reset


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

#pragma dont_inline on
typedef struct TC284C {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
} TC284C;
extern TC284C *lbl_1_data_11320[];
typedef struct SC284C {
    u8 pad[0x230];
    void *x230[3];
    void *x23C[3];
    void *x248[3];
} SC284C;

#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus  on
class VC2AA8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual s32 v4(s32 a, s32 b);
    virtual u8 v5(s32 a, s32 b, s32 c);
};
typedef int XC2AA8;
extern "C" VC2AA8 *ModeMatch_Get(void);
extern "C" s32 MatchTeam_GetSeasonTeam(s32);
extern "C" void *fn_1_B9BC8(void *);
extern "C" void fn_1_C2A38(void *, u8, u8, s32, s32, s32, s32, s32, s16, s32);
extern "C" void Screen_AttachNode(void *, s32);

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset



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
#pragma function_align 4
typedef struct { u8 v[10]; } PlacesC4E84;
__declspec(section ".rodata") static PlacesC4E84 placesC4E84 = { { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 } };
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
struct PartC4E84 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void setPlayer(void *player);
};
struct SlotC4E84 { u8 player; u8 place; u8 pad[4]; };
struct TeamPlayerC4E84 { void *player; u8 pad[0x28]; };
struct TeamC4E84 {
    u8 pad0[8];
    SlotC4E84 slot[42];
    TeamPlayerC4E84 player[1];
};
extern "C" void PositionBadge_SetPosition(void *, u8);
struct PanelC4E84 {
    u8 pad0[0xD30];
    void *number[10];
    PartC4E84 *part[10];
    void *mark[11];
    TeamC4E84 *team;
};
/* the ten places of the field: shows the player who has each one */

extern "C" void LineupIntro_DrawPlayers(char *self_) {
    PlacesC4E84 places = placesC4E84; s32 i; PanelC4E84 *self = (PanelC4E84 *)self_;
    for (i = 0; i < 10; i++) {
        u8 mode = (*(u8 **)gGameState)[0x10];
        if (mode == 0 && i == 9) {
            continue;
        }
        TeamC4E84 *team;
        s32 j;
        for (j = 0; j < 10; j++) {
            team = self->team;
            if (places.v[i] == team->slot[j].place) {
                void *player = team->player[team->slot[j].player].player;
                if (mode == 1 && i == 0) {
                    NumberText_SetSymbol(self->number[i], 10);
                } else {
                    NumberText_SetValue((s32)self->number[i], j + 1, 1, 0);
                }
                self->part[i]->setPlayer(player);
                PositionBadge_SetPosition(self->mark[i], self->team->slot[j].place);
                break;
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma opt_loop_invariants reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset
#pragma opt_common_subs reset

/* Shows or hides the board of the line-up. */
extern "C" void LineupIntro_SetVisible(VHolder *arg0) {
    arg0->sub.vf10();
}

#pragma cplusplus reset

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

s32 lbl_1_data_114C0[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_11530[14][2] = { { 3, 3 }, { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 0 } };
s32 lbl_1_data_115A0[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_11610[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_11680[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_116F0[14][2] = { { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 7 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_11760[14][2] = { { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 0 } };
s32 lbl_1_data_117D0[14][2] = { { 5, 21 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 } };
s32 lbl_1_data_11840[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_118B0[14][2] = { { 6, 6 }, { 6, 6 }, { 6, 6 }, { 0, 0 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 6, 6 }, { 0, 0 } };
s32 lbl_1_data_11920[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 } };
s32 lbl_1_data_11990[14][2] = { { 21, 21 }, { 21, 21 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 21, 21 }, { 0, 0 } };
s32 lbl_1_data_11A00[14][2] = { { 9, 15 }, { 9, 9 }, { 3, 3 }, { 9, 15 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 9, 15 }, { 0, 0 } };
s32 lbl_1_data_11A70[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 } };
s32 lbl_1_data_11AE0[14][2] = { { 6, 6 }, { 6, 6 }, { 6, 6 }, { 0, 0 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 6, 6 }, { 0, 0 } };
s32 lbl_1_data_11B50[14][2] = { { 6, 21 }, { 6, 21 }, { 6, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 6, 21 }, { 0, 0 } };
s32 lbl_1_data_11BC0[14][2] = { { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_11C30[14][2] = { { 6, 6 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 6, 6 }, { 0, 0 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 6, 6 }, { 0, 0 } };
s32 lbl_1_data_11CA0[14][2] = { { 21, 21 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 21, 21 }, { 21, 21 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_11D10[14][2] = { { 21, 21 }, { 5, 5 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 21, 21 }, { 0, 0 } };
s32 lbl_1_data_11D80[14][2] = { { 6, 6 }, { 6, 6 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 6, 6 }, { 0, 0 } };
s32 lbl_1_data_11DF0[14][2] = { { 21, 21 }, { 21, 21 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 21, 21 }, { 0, 0 } };
s32 lbl_1_data_11E60[14][2] = { { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 3, 3 }, { 0, 0 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 0 } };
s32 lbl_1_data_11ED0[14][2] = { { 5, 5 }, { 5, 5 }, { 5, 5 }, { 0, 0 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 } };
s32 lbl_1_data_11F40[14][2] = { { 3, 3 }, { 3, 3 }, { 3, 3 }, { 0, 0 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 0 } };
s32 lbl_1_data_11FB0[14][2] = { { 21, 21 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 21, 21 }, { 0, 0 } };
s32 lbl_1_data_12020[14][2] = { { 22, 22 }, { 22, 22 }, { 3, 3 }, { 22, 22 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 22, 22 }, { 0, 0 } };
s32 lbl_1_data_12090[14][2] = { { 3, 3 }, { 3, 3 }, { 3, 3 }, { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 0 } };
s32 lbl_1_data_12100[14][2] = { { 6, 6 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 6, 6 }, { 0, 0 } };
s32 lbl_1_data_12170[14][2] = { { 5, 5 }, { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 10, 10 }, { 0, 0 }, { 0, 0 }, { 5, 5 }, { 0, 0 } };
s32 lbl_1_data_121E0[14][2] = { { 3, 3 }, { 3, 3 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 3, 3 }, { 0, 0 } };
s32 lbl_1_data_12250[14][2] = { { 21, 21 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_122C0[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12330[14][2] = { { 0, 21 }, { 0, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_123A0[14][2] = { { 18, 17 }, { 18, 17 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12410[14][2] = { { 23, 21 }, { 23, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12480[14][2] = { { 13, 14 }, { 13, 14 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_124F0[14][2] = { { 21, 4 }, { 21, 4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12560[14][2] = { { 0, 6 }, { 0, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_125D0[14][2] = { { 19, 12 }, { 19, 12 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12640[14][2] = { { 28, 6 }, { 28, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_126B0[14][2] = { { 11, 11 }, { 11, 11 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12720[14][2] = { { 22, 22 }, { 22, 22 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12790[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12800[14][2] = { { 4, 19 }, { 19, 19 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12870[14][2] = { { 21, 21 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_128E0[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12950[14][2] = { { 5, 8 }, { 8, 8 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_129C0[14][2] = { { 4, 4 }, { 4, 7 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12A30[14][2] = { { 4, 0 }, { 4, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12AA0[14][2] = { { 5, 21 }, { 5, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12B10[14][2] = { { 5, 5 }, { 5, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12B80[14][2] = { { 6, 6 }, { 6, 4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12BF0[14][2] = { { 5, 5 }, { 21, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12C60[14][2] = { { 21, 5 }, { 21, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12CD0[14][2] = { { 10, 10 }, { 10, 12 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12D40[14][2] = { { 5, 30 }, { 5, 30 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12DB0[14][2] = { { 5, 21 }, { 5, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12E20[14][2] = { { 5, 21 }, { 21, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12E90[14][2] = { { 4, 8 }, { 4, 8 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12F00[14][2] = { { 6, 19 }, { 6, 19 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12F70[14][2] = { { 21, 21 }, { 21, 21 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_12FE0[14][2] = { { 21, 1 }, { 5, 1 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_13050[14][2] = { { 6, 0 }, { 6, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_130C0[14][2] = { { 21, 4 }, { 4, 4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_13130[14][2] = { { 22, 13 }, { 22, 13 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_131A0[14][2] = { { 5, 15 }, { 5, 15 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_13210[14][2] = { { 4, 14 }, { 4, 14 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_13280[14][2] = { { 21, 14 }, { 21, 14 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_132F0[14][2] = { { 22, 22 }, { 22, 22 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_13360[14][2] = { { 26, 1 }, { 26, 1 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_133D0[14][2] = { { 6, 6 }, { 6, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_13440[14][2] = { { 5, 13 }, { 5, 13 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s32 lbl_1_data_134B0[14][2] = { { 4, 4 }, { 4, 4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
static s32 (*rowsById[94])[2] = { lbl_1_data_114C0, lbl_1_data_11530, lbl_1_data_115A0, lbl_1_data_11610, lbl_1_data_11680, lbl_1_data_116F0, lbl_1_data_11760, lbl_1_data_117D0, lbl_1_data_11840, lbl_1_data_118B0, lbl_1_data_11920, lbl_1_data_11990, lbl_1_data_11A00, lbl_1_data_11A70, lbl_1_data_11AE0, lbl_1_data_11B50, lbl_1_data_11BC0, lbl_1_data_11C30, lbl_1_data_11CA0, lbl_1_data_11D10, lbl_1_data_11D80, lbl_1_data_11DF0, lbl_1_data_11E60, lbl_1_data_11ED0, lbl_1_data_11F40, lbl_1_data_11FB0, lbl_1_data_12020, lbl_1_data_12090, lbl_1_data_12100, lbl_1_data_12170, lbl_1_data_121E0, lbl_1_data_12250, lbl_1_data_122C0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, lbl_1_data_12330, lbl_1_data_123A0, lbl_1_data_12410, lbl_1_data_12480, lbl_1_data_124F0, lbl_1_data_12560, lbl_1_data_125D0, lbl_1_data_12640, lbl_1_data_126B0, lbl_1_data_12720, 0, 0, 0, 0, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, lbl_1_data_12790, 0 };
static s32 (*rowsByPlayer[30])[2] = { lbl_1_data_12800, lbl_1_data_12870, lbl_1_data_128E0, lbl_1_data_12950, lbl_1_data_129C0, lbl_1_data_12A30, lbl_1_data_12AA0, lbl_1_data_12B10, lbl_1_data_12B80, lbl_1_data_12BF0, lbl_1_data_12C60, lbl_1_data_12CD0, lbl_1_data_12D40, lbl_1_data_12DB0, lbl_1_data_12E20, lbl_1_data_12E90, lbl_1_data_12F00, lbl_1_data_12F70, lbl_1_data_12FE0, lbl_1_data_13050, lbl_1_data_130C0, lbl_1_data_13130, lbl_1_data_131A0, lbl_1_data_13210, lbl_1_data_13280, lbl_1_data_132F0, lbl_1_data_13360, lbl_1_data_133D0, lbl_1_data_13440, lbl_1_data_134B0 };
#pragma opt_propagation off
/* Tells which colour the cap of a runner's marker has, by his team and uniform. */
s32 Team_GetMarkerCapColor(s32 arg0, u8 arg1)
{
    s32 i;
    if (Team_IsMlb(arg0) || Team_IsSuccess(arg0) || Team_IsMii(arg0)) {
        return rowsById[arg0][arg1][0];
    }
    if (Team_IsMinorLeague(arg0)) {
        if (arg1 > 1) {
            arg1 = 1;
        }
        i = arg0 - 0x5D;
        return rowsByPlayer[i][arg1][0];
    }
    return lbl_1_data_114C0[arg1][0];
}
#pragma opt_propagation reset

#pragma opt_propagation off
#pragma opt_propagation off
/* Tells which colour the shirt of a runner's marker has, by his team and uniform. */
s32 Team_GetMarkerShirtColor(s32 arg0, u8 arg1)
{
    s32 i;
    if (Team_IsMlb(arg0) || Team_IsSuccess(arg0) || Team_IsMii(arg0)) {
        return rowsById[arg0][arg1][1];
    }
    if (Team_IsMinorLeague(arg0)) {
        if (arg1 > 1) {
            arg1 = 1;
        }
        i = arg0 - 0x5D;
        return rowsByPlayer[i][arg1][1];
    }
    return lbl_1_data_114C0[arg1][0];
}
#pragma opt_propagation reset
#pragma opt_propagation reset

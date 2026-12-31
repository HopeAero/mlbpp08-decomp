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

/* Creates the hint that guesses the next pitch in Success. */
void *PitchHint_New(void *arg0, void *arg1) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x720);
    if (p != 0) {
        p = PitchHint_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    PitchHint_Build(p, arg1);
    return p;
}

/* Prepares the empty hint of the next pitch. */
void *PitchHint_Create(u8 *arg0, void *arg1) {
    extern void *lbl_1_data_138F0[];
    UpdateTask_Create(arg0);
    *(void ***)arg0 = lbl_1_data_138F0;
    *(s32 *)(arg0 + 0x38) = 0;
    *(s16 *)(arg0 + 0x3c) = 0x15;
    *(s16 *)(arg0 + 0x3e) = 0x17;
    *(u8 *)(arg0 + 0x40) = 0;
    *(u8 *)(arg0 + 0x41) = 0;
    *(s32 *)(arg0 + 0x44) = -1;
    Pane_Create(arg0 + 0x50);
    *(s32 *)(arg0 + 0x138) = 0;
    *(s32 *)(arg0 + 0x13c) = 0;
    *(s32 *)(arg0 + 0x140) = 0;
    *(s32 *)(arg0 + 0x144) = 0;
    Picture_Create(arg0 + 0x150);
    Pane_Create(arg0 + 0x250);
    Picture_Create(arg0 + 0x330);
    Pane_Create(arg0 + 0x430);
    Picture_Create(arg0 + 0x510);
    *(s32 *)(arg0 + 0x610) = 0;
    Picture_Create(arg0 + 0x620);
    *(s32 *)(arg0 + 0x130) = 0;
    *(s32 *)(arg0 + 0x134) = 0;
    return arg0;
}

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
/* The panel with the name of the pitch that was thrown. */
#pragma cplusplus on
/* one letter: its image, its place there in cells, and how far the next one is */
struct Glyph_C52F4 {
    u8 image;
    u8 column;
    u8 row;
    s8 advance;
};
Glyph_C52F4 glyphs_C52F4[85] = {
    { 0, 0, 0, 15 }, { 0, 0, 0, 16 }, { 0, 1, 0, 16 }, { 0, 2, 0, 16 }, { 0, 3, 0, 16 },
    { 0, 4, 0, 16 }, { 0, 5, 0, 16 }, { 0, 6, 0, 16 }, { 0, 7, 0, 16 }, { 0, 8, 0, 16 },
    { 0, 9, 0, 16 }, { 0, 6, 7, 18 }, { 0, 7, 7, 17 }, { 0, 8, 7, 17 }, { 0, 9, 7, 17 },
    { 0, 10, 7, 16 }, { 0, 11, 7, 16 }, { 0, 0, 8, 17 }, { 0, 1, 8, 17 }, { 0, 2, 8, 9 },
    { 0, 3, 8, 16 }, { 0, 4, 8, 16 }, { 0, 5, 8, 16 }, { 0, 6, 8, 18 }, { 0, 7, 8, 17 },
    { 0, 8, 8, 18 }, { 0, 9, 8, 17 }, { 0, 10, 8, 18 }, { 0, 11, 8, 17 }, { 0, 0, 9, 17 },
    { 0, 1, 9, 17 }, { 0, 2, 9, 17 }, { 0, 3, 9, 17 }, { 0, 4, 9, 19 }, { 0, 5, 9, 16 },
    { 0, 6, 9, 17 }, { 0, 7, 9, 17 }, { 0, 4, 10, 15 }, { 0, 5, 10, 15 }, { 0, 6, 10, 14 },
    { 0, 7, 10, 15 }, { 0, 8, 10, 14 }, { 0, 9, 10, 13 }, { 0, 10, 10, 14 }, { 0, 11, 10, 15 },
    { 1, 1, 0, 9 }, { 1, 2, 0, 13 }, { 1, 3, 0, 15 }, { 1, 4, 0, 9 }, { 1, 5, 0, 18 },
    { 1, 6, 0, 14 }, { 1, 7, 0, 14 }, { 1, 8, 0, 15 }, { 1, 9, 0, 15 }, { 1, 10, 0, 12 },
    { 1, 11, 0, 14 }, { 1, 0, 1, 13 }, { 1, 1, 1, 15 }, { 1, 2, 1, 15 }, { 1, 3, 1, 16 },
    { 1, 4, 1, 14 }, { 1, 5, 1, 14 }, { 1, 6, 1, 14 }, { 1, 7, 1, 9 }, { 1, 8, 1, 9 },
    { 1, 9, 1, 9 }, { 1, 10, 1, 9 }, { 1, 11, 1, 14 }, { 1, 0, 2, 9 }, { 1, 1, 2, 10 },
    { 1, 2, 2, 17 }, { 1, 3, 2, 19 }, { 1, 4, 2, 9 }, { 1, 5, 2, 10 }, { 1, 6, 2, 10 },
    { 1, 7, 2, 10 }, { 1, 8, 2, 10 }, { 1, 9, 2, 12 }, { 1, 10, 2, 12 }, { 1, 11, 2, 17 },
    { 1, 0, 3, 17 }, { 1, 1, 3, 17 }, { 1, 2, 3, 18 }, { 1, 3, 3, 18 }, { 1, 4, 3, 9 },
};
class Node_C52F4 {
public:
    virtual void v08(s32); virtual void v0C(); virtual void show(s32);
    u8 pad4[0x20];
    u8 flags24;
    u8 pad25[0xBB];
};
class Sprite_C52F4 : public Node_C52F4 {
public:
    u8 padE0[0x20];
};
/* the part of the match that says who pitches */
struct Pitcher_C52F4 {
    u8 pad0[0xB5];
    u8 ownPitch[1];                    /* 0xB5: name of the pitch he made up */
};
struct Match_C52F4 {
    u8 pad0[0x18];
    u8 leftHanded;                     /* 0x18 */
    u8 pad19;
    u8 counts[3];                      /* 0x1A */
    u8 pad1D[4];

    u8 alwaysShown;                    /* 0x21 */
    u8 hidden;                         /* 0x22 */
    u8 pad23[0x19EF0 - 0x23];
    u8 *mode;                          /* 0x19EF0 */
    u8 pad19EF4[0x19FA0 - 0x19EF4];
    Pitcher_C52F4 *pitcher;            /* 0x19FA0 */
};
#define match_C52F4 (*(Match_C52F4 **)&gMatch)
#define game_C52F4 (*(u8 **)gAtBat)
struct Panel_C52F4 {
    u8 pad0[0x38];
    s32 width;                         /* 0x38: of the whole name */
    u16 cellWidth, cellHeight;         /* 0x3C */
    u8 fading;                         /* 0x40 */
    u8 type;                           /* 0x41: the pitch on the panel */
    u8 pad42[2];
    s32 count;                         /* 0x44: pitches so far */
    u8 pad48[8];
    Node_C52F4 all;                    /* 0x50 */
    u8 pad130[0x14];
    void *back;                        /* 0x144 */
    u8 pad148[8];
    Sprite_C52F4 backNode;             /* 0x150 */
    Node_C52F4 left;                   /* 0x250 */
    Sprite_C52F4 leftIcon;             /* 0x330 */
    Node_C52F4 right;                  /* 0x430 */
    Sprite_C52F4 rightIcon;            /* 0x510 */
    void *letters;                     /* 0x610 */
    u8 pad614[0xC];
    Sprite_C52F4 letterNode;           /* 0x620 */
    void showParts(s32 on) {
        backNode.show(on);
        leftIcon.show(on);
        rightIcon.show(on);
        letterNode.show(on);
    }
};
extern "C" {
s32 SuccessItem_HasPsychicGoggles(void);
s32 Match_GetControlMode(void);
s32 SuccessMatch_IsPitchingPractice(void);
f32 Node_GetAlpha(void *);
u32 Player_GetPitchType(Pitcher_C52F4 *, u32);
u8 Player_GetPitchLevel(Pitcher_C52F4 *, u32);
void *Text_GetLanguage(void);
u8 *fn_1_295A28(s32);
s32 Random_GetBelow(s32);
void Surf_SetQuadUv(void *, s32, s32, s32, s32, s32);
void Surf_SetQuadX(void *, s32, s16, s16);
void Surf_SetQuadY(void *, s32, s16, s16);
void Pane_SetX(void *, f32);
void PitchHint_DrawName(Panel_C52F4 *);
void PitchHint_DrawKind(Panel_C52F4 *);
}
/* one frame: fades the panel in or out and writes the name */
extern "C" void PitchHint_Update(Panel_C52F4 *self) {
    self->showParts(0);
    if (SuccessItem_HasPsychicGoggles() == 0) return;
    if (((self->all.flags24 >> 6) & 1) == 0) return;
    if (match_C52F4->alwaysShown == 0 && (*(u32 *)(game_C52F4 + 0x377F8) & 0xF800)) return;
    if (Match_GetControlMode()) return;
    if (SuccessMatch_IsPitchingPractice()) return;
    if ((u8)(game_C52F4[0x37568] + 0xE0) <= 4) return;
    if (match_C52F4->hidden) return;
    if (self->fading) {
        if (Node_GetAlpha(&self->all) < 1.0f) {
            f32 alpha = 0.1f + Node_GetAlpha(&self->all);
            if (alpha > 1.0f) alpha = 1.0f;
            Node_SetAlphaTree(&self->all, alpha);
        }
    } else {
        if (Node_GetAlpha(&self->all) > 0.0f) {
            f32 alpha = Node_GetAlpha(&self->all) - 0.1f;
            if (alpha < 0.0f) alpha = 0.0f;
            Node_SetAlphaTree(&self->all, alpha);
        } else {
            self->all.show(0);
        }
        return;
    }
    if (match_C52F4->mode[4] == 1) {
        PitchHint_DrawKind(self);
    } else {
        PitchHint_DrawName(self);
    }
}
#pragma cplusplus reset

/* Frees the sheets of letters and of the window of the hint. */
extern "C" void PitchHint_FreeParts(VOwner *arg0) {
    VDel *p = arg0->a;
    if (p != 0) {
        if (p != 0) p->vf04(1);
        arg0->a = 0;
    }
    p = arg0->b;
    if (p != 0) {
        if (p != 0) p->vf04(1);
        arg0->b = 0;
    }
}
#pragma cplusplus on
u8 noName_C5578[] = { 0x1A, 0x2D, 0x38, 0x27, 0x2C, 0x00, 0x19, 0x39, 0x38 };
/* cuts the background in three: the ends stay as they are, the middle is stretched */
static inline void stretch_C5578(Panel_C52F4 *self) {
    Surf_SetQuadUv(self->back, 0, 0, 0, 0x12, 0x2C);
    Surf_SetQuadX(self->back, 0, -0x12, 0);
    Surf_SetQuadY(self->back, 0, 0, 0x2C);
    s32 width = self->width;
    Surf_SetQuadUv(self->back, 1, 0x12, 0, 0x14, 0x2C);
    Surf_SetQuadX(self->back, 1, 0, width);
    Surf_SetQuadY(self->back, 1, 0, 0x2C);
    Surf_SetQuadUv(self->back, 2, 0x14, 0, 0x26, 0x2C);
    Surf_SetQuadX(self->back, 2, width, width + 0x12);
    Surf_SetQuadY(self->back, 2, 0, 0x2C);
}
/* puts one letter in the row and says how far the next one is */
static inline s32 letter_C5578(Panel_C52F4 *self, s32 place, s32 x, s8 letter) {
    u16 w = self->cellWidth;
    u16 h = self->cellHeight;
    const Glyph_C52F4 *glyph = &glyphs_C52F4[letter];
    u8 u = w * glyph->column;
    u8 v = h * glyph->row;
    u8 image = glyph->image;
    u8 advance = glyph->advance;
    if (letter == 0) {
        Surf_SetQuad(self->letters, place, 0, 0, (s16)x, 9, 0, 0, 1, 1, 0);
    } else {
        Surf_SetQuad(self->letters, place, image, 0, (s16)x, 9, u, v, (s16)w, (s16)h, 0);
    }
    return advance;
}
static inline void centre_C5578(Panel_C52F4 *self) {
    Pane_SetX(&self->backNode, 0.5f * (f32)-self->width);
    Pane_SetX(&self->letterNode, 0.5f * (f32)-self->width);
}
/* writes the name of the last pitch */
#pragma function_align 4
/* Writes the name of a pitch the pitcher may throw next, at times a false one. */
extern "C" void PitchHint_DrawName(Panel_C52F4 *self) {
    s8 *from;
    s32 place;
    u32 type;
    s32 length;
    s32 x;
    u8 *next;
    s32 n;
    s32 known;
    s8 *to;
    if (game_C52F4[0x378B7] == 0 && game_C52F4[0x37568] != 10) return;
    if (match_C52F4->hidden == 0) self->showParts(1);
    u8 slot = game_C52F4[0x37854];
    if (slot == 0) slot = 1;
    type = Player_GetPitchType(match_C52F4->pitcher, slot);
    s32 count = match_C52F4->counts[2] + (match_C52F4->counts[0] + match_C52F4->counts[1]);
    if ((u8)type == 0) return;
    if ((u8)type != self->type || count != self->count) {
        self->type = type;
        self->count = count;
        u8 types[12];
        for (s32 j = 0; j < 12; j++) types[j] = 0;
        known = 0;
        next = types;
        for (n = 0; n < 12; n++) {
            if (Player_GetPitchLevel(match_C52F4->pitcher, (u8)n) && (u8)Player_GetPitchType(match_C52F4->pitcher, (u8)n)) {
                *next = Player_GetPitchType(match_C52F4->pitcher, (u8)n);
                next++;
                known++;
            }
        }
        if ((u8)Random_GetBelow(10) >= 7) type = types[(u8)Random_GetBelow(known)];
        Surf_SetQuadCount(self->letters, 0);
        u8 *name;
        if (game_C52F4[0x37732]) {
            name = noName_C5578;
        } else if ((u8)type == 0x1C || (u8)type == 0x1A) {
            name = match_C52F4->pitcher->ownPitch;
        } else if ((u8)type == 1 || (u8)type == 0x1B) {
            if (*(s8 *)Text_GetLanguage() == 0) {
                name = fn_1_295A28(1);
            } else {
                name = fn_1_295A28(0x1B);
            }
        } else {
            name = fn_1_295A28((u8)((u8)type > 0x19 ? 1 : (u8)type));
        }
        s8 text[32];
        u8 letter;
        for (s32 i = 0; i < 32; i++) text[i] = 0x55;
        self->width = 0;
        length = 0;
        to = text;
        for (s32 i = 0; i < 9; i++) {
            letter = name[i];
            if ((s8)letter != 0 && (s8)letter != 0x55) {
                self->width += glyphs_C52F4[(s8)letter].advance;
                *to++ = letter;
                length++;
            }
        }
        if (length <= 0) return;
        stretch_C5578(self);
        from = text;
        x = 0;
        for (place = 0; place < length; place++) {
            x += letter_C5578(self, place, x, *from);
            from++;
        }
        Surf_SetQuadCount(self->letters, length);
        centre_C5578(self);
    }
    if (match_C52F4->leftHanded == 0) {
        Pane_SetPosXY(&self->all, 272.0f, 100.0f);
        Pane_SetPosXY(&self->left, 0.0f, 42.0f);
        Pane_SetPosXY(&self->right, -8.0f, 54.0f);
    } else {
        Pane_SetPosXY(&self->all, 240.0f, 100.0f);
        Pane_SetPosXY(&self->left, 0.0f, 42.0f);
        Pane_SetPosXY(&self->right, 8.0f, 54.0f);
    }
}
#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
s8 fast_C5C30[] = { 0x10, 0x25, 0x37, 0x38, 0x0C, 0x25, 0x30, 0x30, 0x43, 0x55 };
s8 breaking_C5C30[] = { 0x0C, 0x36, 0x29, 0x25, 0x2F, 0x2D, 0x32, 0x2B, 0x00, 0x0C, 0x25, 0x30, 0x30, 0x43, 0x55 };
#pragma opt_lifetimes off
/* Writes only whether the pitch that may come is fast or breaking. */
extern "C" void PitchHint_DrawKind(Panel_C52F4 *self) {
    s32 length;
    s8 *name;
    s32 x;
    if (game_C52F4[0x37960] == 0) return;
    Surf_SetQuadCount(self->letters, 0);
    u8 slot = game_C52F4[0x37950];
    if (slot == 0) slot = 1;
    s32 type = Player_GetPitchType(match_C52F4->pitcher, slot);
    self->width = 0;
    switch ((u8)type) {
    case 1:
    case 2:
    case 4:
    case 5:
    case 18:
    case 21:
    case 23:
    case 24:
        name = fast_C5C30;
        break;
    default:
        name = breaking_C5C30;
        break;
    }
    x = 0;
    length = 0;
    while (*name != 0x55) {
        s8 letter = *name;
        self->width += glyphs_C52F4[letter].advance;
        x += letter_C5578(self, length, x, letter);
        length++;
        name++;
    }
    Surf_SetQuadCount(self->letters, length);
    self->showParts(1);
    Surf_SetQuadUv(self->back, 0, 0, 0, 0x12, 0x2C);
    Surf_SetQuadX(self->back, 0, -0x12, 0);
    Surf_SetQuadY(self->back, 0, 0, 0x2C);
    x = self->width;                   /* from here on: where the right end goes */
    Surf_SetQuadUv(self->back, 1, 0x12, 0, 0x14, 0x2C);
    Surf_SetQuadX(self->back, 1, 0, x);
    Surf_SetQuadY(self->back, 1, 0, 0x2C);
    Surf_SetQuadUv(self->back, 2, 0x14, 0, 0x26, 0x2C);
    Surf_SetQuadX(self->back, 2, x, x + 0x12);
    Surf_SetQuadY(self->back, 2, 0, 0x2C);
    centre_C5578(self);
    if (game_C52F4[0x375D8] == 1) {
        if (match_C52F4->leftHanded == 0) {
            Pane_SetPosXY(&self->all, 350.0f, 106.0f);
            Pane_SetPosXY(&self->left, 0.0f, 42.0f);
            Pane_SetPosXY(&self->right, 8.0f, 54.0f);
        } else {
            Pane_SetPosXY(&self->all, 270.0f, 106.0f);
            Pane_SetPosXY(&self->left, 0.0f, 42.0f);
            Pane_SetPosXY(&self->right, -8.0f, 54.0f);
        }
    } else {
        if (match_C52F4->leftHanded == 0) {
            Pane_SetPosXY(&self->all, 110.0f, 170.0f);
            Pane_SetPosXY(&self->left, 0.0f, 42.0f);
            Pane_SetPosXY(&self->right, 8.0f, 54.0f);
        } else {
            Pane_SetPosXY(&self->all, 402.0f, 170.0f);
            Pane_SetPosXY(&self->left, 0.0f, 42.0f);
            Pane_SetPosXY(&self->right, -8.0f, 54.0f);
        }
    }
}
#pragma opt_lifetimes reset
#pragma cplusplus reset



extern const char lbl_1_rodata_9E00[];
#pragma cplusplus on
/* Creates the window, the letters and the two marks of the hint. */
extern "C" void PitchHint_Build(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    s32 j;
    s32 i;

    Screen_AttachNode(self + 0x50, (s32)arg1);
    Pane_SetPosXY(self + 0x50, 230.0f, 100.0f);
    *(void **)(self + 0x13C) = FileData_LoadTexture(0xD01, 0x400045A0);
    *(void **)(self + 0x140) = FileData_LoadPalette(0xD01, 0x40004E00);
    *(void **)(self + 0x144) = Surf_Create(1, (void **)(self + 0x13C), 1, (void **)(self + 0x140), 3);
    for (i = 0; i < 3; i++) {
        Surf_SetQuad(*(void **)(self + 0x144), i, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    for (j = 0; j < 3; j++) {
        Surf_SetQuadCount(*(void **)(self + 0x144), 3);
    }
    Screen_AttachNode(self + 0x150, (s32)(self + 0x50));
    Pane_SetRoot(self + 0x150, 0);
    Picture_SetData(self + 0x150, *(u8 **)(self + 0x144) + 0x1C);
    Picture_SetLinearFilter(self + 0x150, 1);
    ((ObjC6084 *)self)->backNode.vf10(0);
    Screen_AttachNode(self + 0x250, (s32)(self + 0x50));
    Pane_SetRoot(self + 0x250, 0);
    Screen_AttachNode(self + 0x330, (s32)(self + 0x250));
    Pane_SetRoot(self + 0x330, 0);
    Picture_Load(self + 0x330, 0xD01, 0x4000048C);
    Pane_SetPosXY(self + 0x330, -12.0f, -12.0f);
    ((ObjC6084 *)self)->leftIcon.vf10(0);
    Screen_AttachNode(self + 0x430, (s32)(self + 0x50));
    Pane_SetRoot(self + 0x430, 0);
    Screen_AttachNode(self + 0x510, (s32)(self + 0x430));
    Pane_SetRoot(self + 0x510, 0);
    Picture_Load(self + 0x510, 0xD01, 0x400004D4);
    Pane_SetPosXY(self + 0x510, -12.0f, -12.0f);
    ((ObjC6084 *)self)->rightIcon.vf10(0);
    *(void **)(self + 0x130) = FileData_LoadTexture(0xD01, 0x40004E60);
    *(void **)(self + 0x134) = FileData_LoadTexture(0xD01, 0x40000540);
    *(void **)(self + 0x138) = FileData_LoadPalette(0xD01, 0x40004E40);
    *(void **)(self + 0x610) = Surf_Create(2, (void **)(self + 0x130), 1, (void **)(self + 0x138), 0x20);
    Screen_AttachNode(self + 0x620, (s32)(self + 0x50));
    Pane_SetRoot(self + 0x620, 0);
    Picture_SetData(self + 0x620, *(u8 **)(self + 0x610) + 0x1C);
    Picture_SetLinearFilter(self + 0x620, 1);
    ((ObjC6084 *)self)->letterNode.vf10(0);
    Node_SetAlphaTree(self + 0x50, 0.0f);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the hint of the next pitch. */
extern "C" void PitchHint_SetVisible(VHolder *arg0) {
    arg0->sub.vf10();
}
#pragma cplusplus reset

/* Lets the hint of the next pitch appear little by little. */
void PitchHint_FadeIn(void *arg0) {
    *((u8 *)arg0 + 0x40) = 1;
}

/* Lets the hint of the next pitch go away little by little. */
void PitchHint_FadeOut(void *arg0) {
    *((u8 *)arg0 + 0x40) = 0;
}

/* Frees the hint of the next pitch. */
void *PitchHint_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x620, -1);
        Picture_Destroy((u8 *)arg0 + 0x510, -1);
        Pane_Destroy((u8 *)arg0 + 0x430, -1);
        Picture_Destroy((u8 *)arg0 + 0x330, -1);
        Pane_Destroy((u8 *)arg0 + 0x250, -1);
        Picture_Destroy((u8 *)arg0 + 0x150, -1);
        Pane_Destroy((u8 *)arg0 + 0x50, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void * lbl_1_data_138F0[8] = {
    0, 0, (void *)PitchHint_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PitchHint_Update,
    (void *)PitchHint_FreeParts, 0
};

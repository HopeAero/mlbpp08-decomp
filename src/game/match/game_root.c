/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void fn_1_A4334(void *arg0, s16 arg1);
void fn_1_A433C(u8 *arg0, u16 arg1);
void *fn_1_ABE4C(void *arg0, int arg1);
#pragma cplusplus on
struct VTitleA9D48 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct V9183CObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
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
    virtual void vf44(void *);
};
#pragma cplusplus reset
typedef struct { u8 pad0[0xC]; void *unkC; u16 *unk10; u8 pad14[0x2C - 0x14]; } S9183CEnt;
typedef struct { u8 pad0[0xF8]; S9183CEnt ents[1]; u8 pad124[0x801 - 0x124]; u8 idx[2]; } S9183CTeam;
typedef struct { void **vtbl; u8 pad[0xFC]; } S994D8Slot;
typedef struct ADDA0S { s32 pad0; s32 a[5]; s32 n; } ADDA0S;
extern const f32 lbl_1_rodata_5238[];
extern void ScoreCard_SetOldScore(void *, u16, u16);
extern void ScoreCard_SetNewScore(void *, u16, u16);
extern void Node_SetAlphaTree(void *, f32);
extern void Node3D_SetUniformScale(void *, f32);
extern f32 Angle_WrapOnce(f32);
extern void Node3D_SetRotationZ(void *, f32);
extern void Node_SetAlpha(void *, f32);
extern void Node3D_SetChanged(void *, s32);
typedef struct { u8 pad[0xF0]; } S8DF28Part;
typedef struct S8DF28 {
    u8 pad0[0x404];
    s32 unk404;
    s32 state;
    f32 time;
    u8 pad410[0x418 - 0x410];
    u8 *unk418;
    u8 *unk41C;
    S8DF28Part unk420[2];
    u8 pad600[0x610 - 0x600];
    S8DF28Part unk610[2];
    u8 pad7F0[0x800 - 0x7F0];
    void *unk800;
    void *unk804;
    u8 pad808[0x810 - 0x808];
    S8DF28Part unk810[2];
    u8 pad9F0[0xA10 - 0x9F0];
    S8DF28Part unkA10[2];
    u8 padBF0[0xC10 - 0xBF0];
    S8DF28Part unkC10[2];
    u8 padDF0[0xE48 - 0xDF0];
    u16 unkE48;
    u16 unkE4A;
    u8 unkE4C;
    u8 padE4D[3];
    s32 unkE50;
    s32 unkE54;
    u8 unkE58[2];
    u8 unkE5A[2];
} S8DF28;
static inline f32 Rate8DF28(const f32 *k, f32 t, f32 start, f32 end) {
    f32 len;
    f32 cur;
    if (start > end) start = end;
    len = end - start;
    if (len < k[0]) len = k[0];
    cur = t - start;
    if (cur < k[0]) cur = k[0];
    if (cur > len) cur = len;
    return cur / len;
}
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern void *IdList_Create(void *);
extern int fn_1_86644(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
typedef struct {
    u8 pad0[0x2960];
    s32 unk2960;
    u8 pad2964[0x2BC0 - 0x2964];
    S994D8Slot unk2BC0[48];
    u8 pad5BC0[0x5C44 - 0x5BC0];
    u8 unk5C44[4];
} S994D8;
extern u8 statePlay_A1BA4[48];
extern s32 CutIn_Build(void *);
extern const float lbl_1_rodata_9480[];
extern const f32 lbl_1_rodata_9A38;
extern u8 lbl_1_data_95C8[];
extern void BullpenPanel_Build(void *);
extern const f32 lbl_1_rodata_9A64;
extern u8 lbl_1_data_9D54[];
extern const f32 lbl_1_rodata_94A8;
extern void ShiftPanel_Build(void *);
extern const f32 lbl_1_rodata_51C0;
extern void *FileData_LoadTexture(s32, u32);
extern void *FileData_LoadPalette(s32, u32);
extern void *Surf_Create(s32, void *, s32, void *, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetData(void *, void *);
#pragma cplusplus on
struct VObjB8094Cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern u32 lbl_1_data_9548[];
extern u8 lbl_1_data_9538[16];
extern void Pane_Destroy(void *, s32);
extern s32 Match_IsHomeRunMode(void);
#pragma cplusplus on
struct V8B250Obj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern s32 Match_IsPracticeMode(void);
extern s32 MatchLoad_IsInQuickPlay(void);
extern u32 MatchLoad_Get(void);
extern int fn_1_8B374(int *);
extern void BatterPanel_UpdateHidden(void *);
extern void BatterPanel_UpdateSlideIn(void *);
extern void BatterPanel_UpdateShown(void *);
extern void BatterPanel_UpdateSlideOut(void *);
extern void BatterPanel_UpdatePaused(void *);
extern void Button_SetPicture(void *, s32, u32);
#pragma cplusplus on
struct V8D56CObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
typedef struct { u8 pad0[4]; void *unk4; } S8D56C;
extern s32 CheerPanel_UpdateMotion(float *);
extern s32 CheerPanel_MoveStill(u8 *);
extern s32 CheerPanel_MoveHop(void *);
extern s32 CheerPanel_MoveNudge(void *);
extern s32 CheerPanel_MoveIn(u8 *);
extern s32 CheerPanel_MoveOut(void *);
extern u8 lbl_1_data_C31C[];
extern u8 lbl_1_data_952C[];
extern void Screen_Update(void *);
extern void FormationMenu_UpdateMain(void *);
extern void FormationMenu_UpdateInfield(void *);
extern void FormationMenu_UpdateOutfield(void *);
extern void FormationMenu_UpdateMove(void *);
extern void FormationMenu_UpdateSlide(void *);
extern void DemoOverlay_Build(void *);
extern s32 FormationMenu_GetFormation(u8 *);
extern u8 *area974AC[];
extern void ListCursor_EnableAllEntries(void *);
extern void ListCursor_DisableEntry(void *, u16);
extern void ListCursor_SetVisiblePlace(void *, u8, u8);
extern void *Match_GetMenuSide(void);
extern u8 *Match_GetSide(void *);
extern s32 ListCursor_GetIndex(void *);
extern void Defense_ResetCustomFormations(void *);
extern u8 *gGameState;
void Surf_SetQuadUv(void*, s32, s16, s16, s16, s16);
extern void* lbl_1_bss_78D0[];
extern void* lbl_1_data_B600[];
extern void GameRoot_New();
extern void *GameRoot_Create(void *);
extern u8 *MatchPlayer_GetPitchingStats(void *);
extern void* Task_Start(void*, void*, s32);
extern void RemoteShake_Free(void);
extern void GameData_DisconnectTables(void);
extern void ProfileTable_Free(void);
extern void ExtrasSave_Stop(void);
extern void HomeRunMode_FreeMemory(void);
extern void Match_FreeSeasonTotals(void);
extern void Play_Destroy(void);
extern void QuickPlay_FreeMemory(void);
extern void AtBat_Free(void);
extern void GameState_Free(void);
extern void Match_Free(void);
extern void Task_Kill(void *);
extern void *Popup_New(void);
extern s32 lbl_1_bss_1205C;
extern s32 lbl_1_bss_12060;
extern s32 lbl_1_bss_12064;
extern s32 lbl_1_bss_12068;
extern s32 lbl_1_bss_2311C;
extern u8 *gGameRoot[4];
typedef struct { s32 a, b; void *c; } PmfB81F4;
void GameRoot_RunStart(u8 *arg0, s32 arg1);
static PmfB81F4 lbl_1_data_F628 = { 0, -1, (void *)GameRoot_RunStart };
static PmfB81F4 lbl_1_data_F634 = { 0, -1, (void *)GameRoot_RunStart };
static char lbl_1_data_F640[] = "StepInitialize";
extern void *lbl_1_data_F6A8[];
extern void *RemotePanel_Create(void *);
extern void RemotePanel_Build(void *, void *);
extern void *ReplayWipe_Create(void *);
extern void ReplayWipe_Build(void *, void *);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;


typedef struct { s32 x, y, z; } Vec3i;
typedef struct { s32 pad0; s32 a[5]; s32 n; } SADEB0;
extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
class VDel86648 {
public:
    virtual ~VDel86648();
};
class VCallObj96324 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(int);
};
class VCallObjA9020 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
extern "C" int Match_IsSuccessMode();
extern "C" s32 SuccessMatch_IsChallenge(void);
extern "C" s32 SuccessMatch_IsTraining(void);
extern "C" s32 SuccessMatch_IsBattingPractice(void);
extern "C" s32 SuccessMatch_GetPracticeCount(void);
extern "C" void BattingPracticePanel_Refresh(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshPoints(u8 *arg0);
extern "C" void fn_1_92CA0(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshTiming(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshSeconds(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshContact(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshDistance(u8 *arg0);
class VCallObjA3C48 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(int);
};
class VCallObj9EB98 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
};
class VCallObj89274 {
public:
    virtual void vf08(int);
};
static inline void DelSlot91358(VCallObj89274 **slot) {
    VCallObj89274 *o = *slot;
    if (o != 0) {
        if (o != 0) {
            o->vf08(1);
        }
    }
    *slot = 0;
}
class VCallObjB0660 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
};
class VCallObjB05B8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
class VCallObjA73FC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, int);
};
class VCallObjA53CC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(s32);
};
extern "C" s32 Match_GetPlayerForm(void *, s32);
extern "C" void FormIcon_SetPicture(void *, u8);
#pragma cplusplus reset
typedef struct { s32 unk0, unk4, unk8, unkC; } T96260Entry;
extern T96260Entry lbl_1_data_9C50[][6];
extern u8 lbl_1_data_AA14[];
extern void Picture_Load(void *, s32, s32);
extern u8 lbl_1_data_9464[];
extern u8 lbl_1_data_92A0[];
extern u8 lbl_1_data_95E8[64];
extern void Screen_AttachNode(void *, s32);
extern void PracticeHelp_Build(void *);
extern f32 lbl_1_rodata_51D8;
extern u8 *gAtBat;
extern s32 Pitch_GetInsideOutside(void);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern const f32 lbl_1_rodata_93EC;
extern const f32 lbl_1_rodata_93F0;
extern const f32 lbl_1_rodata_93F4;
extern const f32 lbl_1_rodata_93F8;
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
void ScreenBase_UpdateDone(void *);
void *fn_1_8830C(void *, u32);
void *fn_1_87FE8(void *, u32);
extern u32 ShopItem_GetPitchingForm(void *);
extern u32 ShopItem_GetBattingForm(void *);
extern void LookPreview_ShowPitchingForm(void *, u32);
extern void LookPreview_ShowBattingForm(void *, u32);
extern u8 lbl_1_data_B620[32];
extern u8 lbl_1_data_9420[];
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void PositionBadge_SetPosition(void *, void *);
extern void *Memory_NewInHeap(s32, s32);
extern void *PitchHistory_Create(void *, s32);
extern void PitchHistory_Build(void *);
extern void *ReplayOverlay_Create(void *, s32, s32);
extern void ReplayOverlay_UpdateTitle(void *);
extern void *HomeRunPanel_Create(void *);
extern void HomeRunPanel_Build(void *);
extern s32 Input_GetControllerType(s32);
extern u8 *gHomeRunMode;
extern u8 lbl_1_data_AA44[];
extern u8 *HomeRunMode_GetRankingEntry(s32);
extern u8 *HomeRunMode_GetRanking(void);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void MatchSub_SaveBackup(void);
extern u8 *MatchPlayer_GetBattingStats(void *);
#pragma cplusplus on
struct PmfB857 {
    u8 pad[0x4D0];
    void (PmfB857::*m4D0)(int);
};
struct PmfAE0C {
    void (PmfAE0C::*m)();
    s32 pad;
};
struct StackAE0C {
    PmfAE0C *obj;
    s32 a[5];
    s32 idx;
    s32 b[5];
    s32 c[5];
    s32 d[5];
};
#pragma cplusplus reset
extern void *lbl_1_data_D940[];
extern void *lbl_1_data_A700[];
extern u8 *gMatch;
extern u8 *gGameState;
extern s32 Team_GetNameFile(u8 *);
extern void Scene_AddFile(void *, s32);
extern u8 lbl_1_data_91B4[12];
extern u8 lbl_1_data_EBE8[60];
extern u8 lbl_1_data_B5C0[64];
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern u8 lbl_1_data_EC48[];
extern void RemoteRunSign_Build(void *, s32);
extern void *InningBreakBoard_Create(void *, void *);
extern void InningBreakBoard_Build(void *);
extern void InningBreakBoard_SetVisible(void *, s32);
extern void InningBreakBoard_RefreshTeam(void *);
extern void InningBreakBoard_RefreshBatters(void *);
extern void InningBreakBoard_UpdateSlideIn(void *);
extern void InningBreakBoard_UpdateDelay(u8 *);
extern void fn_1_A4BE8(void);
extern void InningBreakBoard_UpdateSlideOut(void *);
extern s32 lbl_1_bss_1E138;
extern void *Button_Create(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *ScoreCard_Create(void *);
extern u8 lbl_1_data_9570[16];
extern void *gScoreCard[2];
extern u8 lbl_1_data_9538[16];
void *SkillStrip_Create(void *);
void SkillStrip_Build(void *, void *);
void Pane_Create(void *);
void Picture_Create(void *);
void *IdList_Init(void *);
void *IdList_Get(void *, u32);
void IdList_InitBlock(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *Engine_GetRootNode(void);
void Screen_DetachNode(void *);
void Screen_InsertNode(void *, void *, s32);
void ScorePanel_Build(void *, void *);
void *ScorePanel_Create(void *);
extern void *lbl_1_bss_78D8[];
extern u8 lbl_1_data_B650[16];
extern void Picture_Destroy(void *, s32);
extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);
extern void *FileData_LoadModel(void *, void *);
extern void *ModelNode_SetModel(void *, void *);
extern void ModelNode_Destroy(void *, s32);
extern u8 lbl_1_data_9B0C[];
extern void PitchingPracticePanel_FreeParts(void *);
extern void *PitchingPracticePanel_Create(void *, void *, void *);
extern void PitchingPracticePanel_Update(void);
extern u32 lbl_1_data_9C34[7];
extern char lbl_1_data_99E8[];
extern char lbl_1_data_DE30[];
void *MilestonePanel_Create(void *arg0, void *arg1);
void *MilestonePanel_Build(void *arg0);
void BattingPracticePanel_FreeParts(void *);
void BattingPracticePanel_Build(void *);
void *BattingPracticePanel_Create(void *, s32, s32);
extern f32 lbl_1_rodata_51E4;
extern u8 lbl_1_data_94F0[32];
typedef struct { u8 b[0xA4]; } A92A4Arg;
void PitchChart_AttachTo(void *, void *);
void PitchCount_Build(void *, void *);
void PitchCount_Show(void *, s32);
void *PitchCount_Create(void *);
extern void *UpdateTask_Create(void *);
extern u8 lbl_1_data_9430[32];
extern f32 lbl_1_rodata_51C4;
extern u8 lbl_1_data_91A8[12];
void *IdList_Free(void *, int);
int IdList_Clear(void *);
int fn_1_88310(int *);
extern void StepState_Set(void *, s32);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
extern void MilestonePanel_UpdatePlace(void *);
extern void *RecordWatch_Get(void);
extern s32 MilestonePanel_FindMilestone(void *, void *, void *, void *);
extern void MilestonePanel_SetVisible(void *, u8);
extern void *Match_GetRules(void);
extern u8 *gAtBat;
extern s32 __ptmf_cmpr(void *, void *);
extern u8 stateIdle_A1BA4[12];
extern void DistancePanel_Build(void *);
extern void *DistancePanel_Create(void *);
extern const f32 lbl_1_rodata_5204;
extern const f32 lbl_1_rodata_5208;

#pragma cplusplus on
#pragma dont_inline on
extern "C" void LookPreview_Destroy(void *, s32);
extern "C" void Player_Destroy(void *, s32);
extern "C" void MenuScreen_Destroy(void *, s32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern void LookPreview_Update(void *);
extern int fn_1_1430C(void *);
extern void Screen_UpdateEnter(void *);

extern void Screen_UpdateLeave(void *);

extern int FormMenu_IsPresentForm(void *, int);
#pragma use_lmw_stmw on

extern void *EditSession_Get(void);
extern u16 Player_GetPitchingForm(u8 *);
extern u16 Player_GetBattingForm(u8 *);
#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset

void *IdList_DestroyBlock(void *, s32);

typedef struct Obj884D0 {
    void *vtable;
    u8 pad4[0x102C];
    void *unk1030;
    s32 unk1034[4];
    u8 pad1044[0x20];
    u8 unk1064[12];
    u8 unk1070;
    f32 unk1074;
    s32 unk1078;
    u8 unk107C;
} Obj884D0;
void *PitchList_Create(Obj884D0 *arg0);
extern void __construct_array(void *, void *, void *, s32, s32);
void PitchList_Build(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_91C0[3];

#pragma cplusplus on

#pragma cplusplus reset

extern const f32 lbl_1_rodata_5198;
#pragma cplusplus on

extern "C" f32 Math_SinFloat(f32);
extern "C" unsigned int Node_IsVisible(void *);
extern "C" void PitchList_SetPitcher(void *, void *, s32);

#pragma cplusplus reset

extern void PitchList_SetPitcher(void *, void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct fn_1_898F0_Self {
    void *vt;
    u8 pad4[0x34];
    VCallObj89274 *unk38;
    u8 pad3C[0x104];
    VCallObj89274 *arr[3];
};

#pragma cplusplus reset

extern void *UpdateTask_Create(void *);
extern u8 lbl_1_data_9430[32];
extern f32 lbl_1_rodata_51C4;
void PitchCount_Build(void *, void *);
void PitchCount_Show(void *, s32);
void *PitchCount_Create(void *arg0);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" const f32 lbl_1_rodata_51E0;
extern "C" void *FileData_LoadTexture(s32, u32);
extern "C" void *FileData_LoadPalette(s32, u32);
extern "C" void *Surf_Create(s32, void *, s32, void *, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Picture_SetData(void *, void *);

#pragma cplusplus reset

void *BatterPanel_Create();
void BatterPanel_Build(void *);
void BatterPanel_SetVisible(void *, void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

extern "C" void RunnerMarkers_Build(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_952C[];
extern void ScoreCard_FreeParts(void *);
extern void *Engine_GetFiles(void);
extern void FileLoader_Release(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

extern u32 lbl_1_bss_78A0;
extern f32 lbl_1_rodata_5200;
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern s32 fn_1_8B58C(void *);
extern void StepState_GoToNextPart(s32 *);
#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
struct VCall8BF5CA {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
struct VCall8BF5CB {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(void *);
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 gQuickPlaySpeed[8];
int QuickPlay_GetSpeed(void);

extern u8 lbl_1_data_9538[16];
void *SkillStrip_Create(void *);
void SkillStrip_Build(void *, void *);
extern u8 lbl_1_data_B688[16];
extern f32 lbl_1_rodata_98F8;
extern u8 *gField;
extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
void OutsPanel_Build(void *, void *);
extern void *SurfBuilder_Build(void *, s32);
#pragma cplusplus on
extern "C" void *SurfBuilder_Create(s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void Node3D_Destroy();
extern void Camera_Destroy(void *, s32);
extern void Scene_Destroy(void *, s32);

extern int FileLoader_IsLoaded(void *, int);
extern void ScoreCard_UpdateMotion(u8 *);

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus on
extern "C" void BullpenPanel_Refresh(u8 *);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

extern const u16 lbl_1_rodata_14CF4;
extern void PlayerPlate_SetName(void *, u16 *);
extern void PlayerPlate_SetBack(void *, s32);
extern void PlayerPlate_SetForm(void *, s32);
extern void WarmUpGauge_SetValue(void *, s32);

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4
extern void Pane_SetRoot(void *, s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
s32 Practice_IsFielding(void);
s32 Practice_IsBaserunning(void);
s32 Input_GetButtonPicture(s32, s32);

#pragma cplusplus reset
#pragma function_align reset

extern void* lbl_1_data_98B0[68];

void BattingPracticePanel_Refresh(u8 *arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *FieldingPracticePanel_Create(void *, int, int);

extern void ModelNode_Init(void *);
extern void Hud_BuildFieldingPracticePanel(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void FieldingPracticePanel_Update(void);
extern void Screen_AttachNode(void *, s32);
extern void PracticeHelp_Build(void *);
extern u8 lbl_1_data_95E8[64];

#pragma cplusplus on

#pragma cplusplus reset

void PitchName_Refresh(void *);
void PitchName_SetVisible(void *, int);
extern const f32 lbl_1_rodata_9484;
extern u8 lbl_1_data_9CB0[];
extern u8 lbl_1_data_9B0C[];
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void *SlideGroup_Create(void *);
extern void SlideGroup_Destroy(void *, s32);
void *CheerPanel_Create(void *, int);
void CheerPanel_Build(void *);

#pragma cplusplus on
#pragma opt_common_subs off
extern const f32 lbl_1_rodata_947C;
extern "C" void Node3D_SetX(void *, f32);
extern "C" void Node3D_SetY(void *, f32);

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

extern u8 lbl_1_data_95C8[];
extern void BullpenPanel_Build(void *);
extern const f32 lbl_1_rodata_9484;

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 stringPacks974AC[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

extern void FormationMenu_RefreshHint(u8 *);

extern u8 lbl_1_bss_7328[];

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern s32 *tabText974AC[];
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void CursorFrame_SetStill(void *, s32);

extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern void Screen_Update(void *);
extern void FormationMenu_UpdateMain(void *);
extern void FormationMenu_UpdateInfield(void *);
extern void FormationMenu_UpdateOutfield(void *);
extern void FormationMenu_UpdateMove(void *);
extern void FormationMenu_UpdateSlide(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void *Match_GetMenuSide(void);
extern u8 *Match_GetSide(void *);
extern s32 ListCursor_GetIndex(void *);
extern void Defense_ResetCustomFormations(void *);

extern void FormationMenu_ResetCursors(void *);

extern u8 *Defense_GetPresetFormation(void *, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern const f32 lbl_1_rodata_947C;
#pragma cplusplus on
extern "C" void Node3D_SetX(void *, f32);
extern "C" void Node3D_SetY(void *, f32);
extern "C" void Node3D_SetChanged(void *, s32);
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

extern s32 FormationMenu_GetFormation(u8 *);
extern s32 ListCursor_GetColumn(void *);
extern s32 ListCursor_GetRow(void *);

#pragma cplusplus on

extern "C" int FormationMenu_IsUnchanged(u8 *arg0);
extern "C" s32 FormationMenu_IsStandard(u8 *arg0);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" f32 Pane_GetY(void *);
extern "C" f32 Pane_GetX(void *);
extern "C" u32 Engine_GetFrameCount(void);

extern "C" s32 FormationMenu_GetFormation(u8 *);

#pragma cplusplus reset

extern int ArrangeRecord_HasFlag(u8 *, u32);
#pragma optimization_level 1

#pragma optimization_level reset

extern const s32 lbl_1_rodata_9510[82];
extern const s32 lbl_1_rodata_9658[30];
extern s32 Team_IsMlb(s32);
extern s32 Team_IsSuccess(s32);
extern s32 Team_IsMii(s32);
extern s32 Team_IsMinorLeague(s32);
int fn_1_9CFF0(u8 *arg0);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 *gMatch;
extern u8 *gGameState;

#pragma opt_lifetimes off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_lifetimes reset
void* QuickPlay_GetButtonFile(void);
extern void* lbl_1_data_A7A8[];

#pragma optimization_level 1
#pragma optimization_level reset

extern u8 lbl_1_data_A958[];
extern void *Text_GetLanguage(void);
extern void EdgeMarks_Build(void *, void *);
#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_A9D0[];
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align 4

extern f32 Math_GetAbsoluteFloat(f32);
extern f32 lbl_1_rodata_9738[];
#pragma fp_contract off

#pragma fp_contract reset
extern s32 Player_GetHotZone(void *, s32, s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u8 lbl_1_data_AA14[];
extern const f32 lbl_1_rodata_97D0;
extern const f32 lbl_1_rodata_97D4;
extern void ReplayOverlay_Build(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *DistancePanel_Create(void *);

extern u8 lbl_1_data_AA80[64];
#pragma cplusplus on

#pragma cplusplus reset

extern void *gCutIn[2];
extern u8 lbl_1_data_AA80[64];
extern f32 lbl_1_rodata_9818[9];
extern const s32 filesA_A1BA4[3];
extern const s32 filesB_A1BA4[3];
extern Vec3i stateBuild_A1BA4;
void *CutIn_Create(void *, s32);
void Pane_Create(void *);
void Picture_Create(void *);

void __ptmf_scall(void *);
void CutIn_FreeScene(void *);
void *Engine_GetFiles(void);
void FileLoader_ReleaseList(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 FileLoader_RequestList(void *, const s32 *);
extern s32 FileLoader_AreLoaded(void *, const s32 *);

#pragma cplusplus on
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" const f32 lbl_1_rodata_9898[];
extern const f32 lbl_1_rodata_9898[];

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);

#pragma cplusplus on

#pragma cplusplus reset

void *Scene_Init(void *);
void *Camera_Create(void *);
void Camera_SetClearsDepth(void *, s32);
void *Fade_Create(void *);
s32 fn_1_85C1C(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_B668[];

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma scheduling off
#pragma scheduling reset

extern void *InningBreakBoard_Create(void *, void *);
extern void InningBreakBoard_Build(void *);
extern void InningBreakBoard_SetVisible(void *, s32);
extern void InningBreakBoard_RefreshTeam(void *);
extern void InningBreakBoard_RefreshBatters(void *);
extern void InningBreakBoard_UpdateSlideIn(void *);
extern void InningBreakBoard_UpdateSlideOut(void *);
extern s32 lbl_1_bss_1E138;

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" void SeasonTeamCell_SetMatchTeam(void *, u8 *);
extern "C" s32 Team_IsArrange(u8);
class VCallObjA52E8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32); virtual void vf44(u8);
};
extern "C" s32 Arrange_BuildMatchTeam(u8 *);

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern void SurfBuilder_AddGroup(void *, s32, s32);
#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

extern u8 statePlay_A1BA4[48];
extern s32 CutIn_Build(void *);
extern void *PitcherPanel_Create(void *, void *, void *);
extern void PitcherPanel_Build(void *);
extern void PitcherPanel_SetVisible(void *, s32);

extern u32 lbl_1_bss_78E0;
extern f32 lbl_1_rodata_9920;
#pragma cplusplus on

#pragma cplusplus reset

extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

extern f32 lbl_1_rodata_9930;
extern f32 lbl_1_rodata_9924;
#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus on
extern "C" u8 *gMiniMatch;

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_data_C2C8[];
#pragma cplusplus on
extern "C" void FeatBanner_Build(void *);
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma cplusplus on

extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" void Text_SetLineSpacing(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern u32 lbl_1_rodata_14CE8;

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

extern void DemoOverlay_Build(void *);
extern u8 lbl_1_data_C31C[];
extern void UpdateTask_Destroy(void *, int);
void ChangeBoard_UpdateSlideIn(void *arg0);
void ChangeBoard_UpdateSlideOut(void *arg0);
#pragma cplusplus on

#pragma cplusplus reset

extern void *ChangeBoard_Create(void *, void *, A92A4Arg, s32);
extern void ChangeBoard_Build(void *);
extern void ChangeBoard_RefreshTeam(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

s16 *Layout_GetPlace(s32, s32);
extern s32 *s_right_A9D48[];
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void *TeamCell_CreateOtherIn(void *, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void Pane_AddPosXY(void *, f32, f32);
extern void NumberText_SetAverage(void *, s32, s32);
extern void NumberText_SetColor(void *, s32);
extern s32 Player_GetBattingAverage(s32);
extern s32 Player_GetHomeRuns(s32);
extern s32 Player_GetRunsBattedIn(s32);
extern void *GradeIcon_CreateIn(void *);
extern void GradeIcon_ShowPlayerValue(void *, s32, s32);
extern s32 ChangeList_GetKind(void *, u8);
extern s32 ChangeList_GetLeaving(void *, u8);
extern s32 ChangeList_GetEntering(void *, u8);
extern s32 *s_left_A9D48[];
extern u8 ChangeList_IsEnteringMarked(u8 *, s32);
extern u8 ChangeList_GetNewPosition(u8 *, s32);
extern u8 ChangeList_IsLeavingInjured(u8 *, s32);
extern u8 ChangeList_GetOldPosition(u8 *, s32);
extern u8 fn_1_AB514(u8 *);
extern s32 Player_GetRunSpeed(s32);
extern s32 Player_GetSavedNameLetter(s32, s32);
extern void *PositionBadge_New(void *);
extern void *Screen_CreateButtonIcon(void *, s32);
extern void *Pane_GetPos(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void *Math_SetPoint(void *, f32, f32);
extern void Vec_Subtract(void *, void *, void *);
extern f32 Pane_GetX(void *);
extern f32 Pane_GetY(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern void EffectNode_SetEffect(void *, void *);
extern void fn_80012774(void *, s32);
extern void Node_Init(void *);
extern void EffectNode_Init(void *);
extern void fn_80012660(void *);
extern void fn_800123B0(void *);
extern void fn_8001258C(void *);
extern void FrameEffect_Init(void *);
extern void fn_80012488(void *);

#pragma cplusplus on
class VCallObjAB51C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32); virtual void vf44(u8);
};
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" void SeasonTeamCell_SetMatchTeam(void *, u8 *);
extern "C" s32 Team_IsArrange(u8);
extern "C" s32 Arrange_BuildMatchTeam(u8 *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void fn_8001251C(void *, s32);
extern void EffectNode_Destroy(void *, s32);
extern void FrameEffect_Destroy(void *, s32);
extern void fn_80012604(void *, s32);
extern void fn_8001242C(void *, s32);
extern void fn_800126F0(void *, s32);
extern void Node_Destroy(void *, s32);

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} AC738_Vec;
typedef struct {
    AC738_Vec vec;
    s32 unkC;
} AC738_Entry;
typedef struct {
    u8 pad0[0x70];
    AC738_Entry entries[2];
    AC738_Vec init[2];
} AC738_Data;
typedef struct {
    u8 pad0[0x550];
    AC738_Entry entries[6];
    AC738_Vec init[6];
} ACC60_Data;
extern s8 lbl_1_bss_78F5;
typedef struct {
    u8 pad0[0x6C8];
    AC738_Entry entries[3];
    AC738_Vec init[3];
} ACFA8_Data;
typedef struct {
    u8 pad0[0x7E8];
    AC738_Entry entries[3];
    AC738_Vec init[3];
} AD278_Data;
typedef struct {
    u8 pad0[0x728];
    AC738_Entry entries[3];
    AC738_Vec init[3];
} AD098_Data;
typedef struct {
    u8 pad0[0x788];
    AC738_Entry entries[3];
    AC738_Vec init[3];
} AD188_Data;
extern s8 lbl_1_bss_78F8;
extern s8 lbl_1_bss_78F9;
typedef struct {
    u8 pad0[0x848];
    AC738_Entry entries[3];
    AC738_Vec init[3];
} AD368_Data;
typedef struct {
    u8 pad0[0xA60];
    AC738_Entry entries[3];
    AC738_Vec init[3];
} AD8C0_Data;
extern AC738_Data lbl_1_data_C710;
typedef struct {
    u8 pad0[0x428];
    AC738_Entry entries[6];
    AC738_Vec init[6];
} AC9CC_Data;
extern s8 lbl_1_bss_78F3;
typedef struct {
    u8 pad0[8];
    AC738_Entry entries[1];
    u8 pad1[0x28];
    AC738_Vec init[1];
} AC278_DataA;
typedef struct {
    u8 pad0[0x20];
    AC738_Entry entries[2];
    u8 pad1[0xC];
    AC738_Vec init[2];
} AC278_DataB;
extern s8 lbl_1_bss_78EC;
extern s8 lbl_1_bss_78ED;
void Module_Load(s32, s32);
extern s8 lbl_1_bss_78FA;
extern s8 lbl_1_bss_78FB;
extern s8 lbl_1_bss_78EE;
extern s8 lbl_1_bss_78F1;
extern s8 lbl_1_bss_78F2;
typedef struct {
    u8 pad0[0x368];
    AC738_Entry entries[6];
    AC738_Vec init[6];
} AC828_Data;
typedef struct {
    u8 pad0[0x610];
    AC738_Entry entries[6];
    AC738_Vec init[6];
} ACE04_Data;
typedef struct {
    u8 pad0[0x978];
    AC738_Entry entries[6];
    AC738_Vec init[6];
} AD5FC_Data;
extern s8 lbl_1_bss_78FD;
typedef struct {
    u8 pad0[0x8B8];
    AC738_Entry entries[6];
    AC738_Vec init[6];
} AD458_Data;
extern s8 lbl_1_bss_78FC;
extern s8 lbl_1_bss_78F6;
extern s8 lbl_1_bss_78F7;
extern u8 lbl_1_data_D208[32];
s32 Engine_GetModules(void);
void Module_Unload(s32, s32);
void StepStack_Create(void *);
int StepStack_Destroy(int, int);
void fn_1_ADB60(int *, int);
void StepStack_GoNext(void *);
void StepStack_SetOuterStep(void *, int);
void StepStack_Run(void *, AC738_Entry *, int);
void UpdateTask_End_4B1C(void);
void *Scene_GetManager(void);
u32 Scene_GetCurrent(void *);
s32 Match_GetGameMode(void);
void Match_SetGameMode(s32);

void* ModeLoader_Get(void);
extern void* gModeLoader[];

void *ModeLoader_Create(s32 arg0);
int fn_1_AC1C4();
void ModeLoader_FixMode(void);
void StepStack_SetStepAt(void *, int, int);

void fn_1_32EB0(void *);
void ModeLoader_RunSteps(void *);

#pragma cplusplus on

#pragma cplusplus reset

typedef struct {
    u8 pad0[0x298];
    AC738_Entry entries[3];
    AC738_Vec init[3];
} AC648_Data;
extern s8 lbl_1_bss_78F0;

#pragma schedule off
#pragma schedule reset

void ModeLoader_FinishNone();
void ModeLoader_WaitNone();
void ModeLoader_LeaveNone();

#pragma schedule off
#pragma schedule reset

typedef struct {
    u8 pad0[0x2F8];
    AC738_Entry entries[3];
    AC738_Vec init[3];
} AC738_Table;
#pragma schedule off

#pragma schedule reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void ModeLoader_SkipSeasonLoad();
void ModeLoader_LoadModule();
void ModeLoader_FinishSeason();
void ModeLoader_WaitSeason();
void ModeLoader_UnloadModule();
void ModeLoader_LeaveSeason();

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

typedef struct {
    u8 pad0[0x4E0];
    AC738_Entry entries[3];
    AC738_Vec init[3];
} ACB70_Data;

extern s8 lbl_1_bss_78F4;
extern AC738_Entry lbl_1_data_CBF0[3];
extern AC738_Vec lbl_1_data_CC20[3];

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma scheduling off

#pragma pop

#pragma push
#pragma scheduling off

#pragma pop

#pragma scheduling off

#pragma scheduling reset

#pragma schedule off

#pragma schedule reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

void StepStack_SetStep(s32 *p, s32 val);

extern s8 lbl_1_bss_78FE;
#pragma push
#pragma scheduling off
#pragma optimization_level 2

#pragma pop

extern s8 lbl_1_bss_78FF;
void StepStack_GoNextOuter(void *);
s32 Engine_GetModules(void);
s32 Module_IsLoaded(s32, s32);
void Module_Unload(s32, s32);

typedef struct { s32 d, v; void (*fn)(); } Pmf12;
typedef struct { Pmf12 v; const char *name; } Step16;

/* Steps of this scene; the first call fills in their member pointers. */
void ModeLoader_FreeModule(u8 *arg0);
void fn_1_ADAB4(u8 *arg0);

#pragma cplusplus on

#pragma cplusplus reset

extern void *Scoreboard_Create(void *, void *, void *, void *);
extern void Scoreboard_Build(void *);
#pragma cplusplus on
class VDelAE368 {
public:
    virtual ~VDelAE368();
};
extern "C" void *lbl_1_data_D930[];
extern "C" void Scoreboard_FreeWindPanel(u8 *arg0);
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
class VDelAE5B8 {
public:
    virtual ~VDelAE5B8();
};
class VObjAF18C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 *MatchPlayer_GetPitchingStats(void *);

#pragma cplusplus on

#pragma cplusplus reset

void* Season_GetOptions(void);
extern u32 SeasonOptions_AreMilestonesOff(void*);
extern void MilestonePanel_UpdateHidden(void*);
extern void MilestonePanel_UpdateSlideIn(void*);
extern void MilestonePanel_UpdateShown(void*);
extern void MilestonePanel_UpdateSlideOut(void*);
extern void MilestonePanel_UpdatePaused(void*);
extern void* fn_1_B3134(void);
extern void* fn_1_B1990(void);
extern s32 Match_IsSeasonMode(void);
u32 Season_AreMilestonesOff(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void MilestonePanel_RefreshPicture(void *);
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
struct VB1F78 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void MilestonePanel_Refresh(void *);
extern "C" void MilestonePanel_UpdatePlace(void *);
extern "C" void MilestonePanel_RefreshPicture(void *);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *PictureGroup_New(void *);
extern "C" void PictureGroup_SetParent(void *, void *);
extern "C" void PictureGroup_SetRoot(void *, s32);
extern "C" void PictureGroup_Show(void *, s32, s32);

#pragma cplusplus reset

void* RecordWatch_Get(void);
extern void* gRecordWatch[];
void* Player_GetSeasonStatsById(void);
unsigned int SeasonStats_GetHomeRuns(unsigned int* arg0);

extern s16 *Layout_GetPlace(s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

void* Player_GetSeasonStats();
void* Player_GetSeasonStatsById(void);
unsigned int SeasonStats_GetHomeRuns(unsigned int* arg0);
void* Player_GetPostseasonStats();
void* Player_GetCareerStats(void);
unsigned int CareerStats_GetHomeRuns(void* arg0);

#pragma dont_inline on

#pragma dont_inline reset

unsigned int SeasonStats_GetRunsBattedIn(unsigned int* arg0);

unsigned int CareerStats_GetRunsBattedIn(void* arg0);

unsigned int SeasonStats_GetHits(unsigned int* arg0);

unsigned int CareerStats_GetHits(void* arg0);

unsigned int SeasonStats_GetDoubles(unsigned int* arg0);

unsigned int CareerStats_GetDoubles(void* arg0);

unsigned int SeasonStats_GetTriples(unsigned int* arg0);

unsigned int CareerStats_GetTriples(void* arg0);

unsigned int SeasonStats_GetSacrificeBunts(unsigned int* arg0);

unsigned int CareerStats_GetSacrificeBunts(void* arg0);

void* Player_GetSeasonStatsById(void);
extern unsigned int SeasonPitching_GetStrikeouts(void*);

void* Player_GetCareerStats(void);
extern unsigned int CareerPitching_GetStrikeouts(void*);

void* fn_1_B3134(void);
extern void* gSeasonSettings[];

void* Player_GetPostseasonStats();

extern void *HelpBox_New(void *, s32, s32);
extern void HelpBox_SetLines(void *, s32);

#pragma cplusplus on

extern u8 lbl_1_data_ED90[];
extern const f32 lbl_1_rodata_9A20;

#pragma opt_propagation off
struct D54DC { virtual ~D54DC(); };

#pragma opt_propagation reset
extern u8 *gMatch;
extern u8 *gGameState;
extern u8 *gAtBat;
extern "C" s32 Pitch_GetInsideOutside(void);
void Pane_SetPosXY(void *, f32, f32);
s16 *Layout_GetPlace(s32, s32);
void Picture_Load(void *, s32, s32);

extern "C" u8 lbl_1_data_F608[];
extern "C" void *UpdateTask_Create(void *);
extern "C" void *Scene_Init(void *);
extern "C" void *Camera_Create(void *);
extern "C" void Quad_Create(void *);
extern "C" void Node3D_Init(void *);

extern "C" void Node3D_SetChanged(void *, s32);

#pragma cplusplus reset

extern f64 cos(f64);

void Node_SetAlpha(void *, f32);

#pragma cplusplus on

#pragma cplusplus reset

/* Creates the root of the whole game, from which everything else hangs. */
void GameRoot_New(void *arg0) {
    void *p = Memory_New(0xF30);
    if (p != 0) {
        p = GameRoot_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

/* Gives the layer where the 3D world is drawn: stadium, players, effects. */
void *GameRoot_GetWorldLayer(void) {
    u8 *p = gGameRoot[0];
    if (p != 0) {
        return p + 0x80;
    }
    return 0;
}

/* Gives the layer over the 3D world where the big card of the score is drawn. */
void *GameRoot_GetCardLayer(void) {
    u8 *p = gGameRoot[0];
    if (p != 0) {
        return p + 0xC0;
    }
    return 0;
}

/* Gives the layer of the menus and of the panels of a match. */
void *GameRoot_GetScreenLayer(void) {
    u8 *p = gGameRoot[0];
    if (p != 0) {
        return p + 0x100;
    }
    return 0;
}

/* Gives the layer in front of the menus and panels: wipes, titles, pop-ups. */
void *GameRoot_GetFrontLayer(void) {
    u8 *p = gGameRoot[0];
    if (p != 0) {
        return p + 0x140;
    }
    return 0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void Node_Init(void *);
extern "C" void *fn_1_ABDCC(u8 *);
extern "C" void ModelFiles_Create(void *);
extern "C" void MotionFiles_Create(void *);
struct B8310Obj;
typedef void (B8310Obj::*B8310Pmf)(int);
struct B8310Obj {
    u8 pad[0x4D0];
    B8310Pmf pmf;
    char *unk4DC;
    s32 unk4E0;
};
extern "C" void GameRoot_SetState(B8310Obj *self, const B8310Pmf &next, char *label);
/* Prepares the root of the game with its seven layers and the lists of model and motion files. */
extern "C" void *GameRoot_Create(void *arg0) {
    PmfB81F4 s;
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(p);
    *(void **)p = ((char *)lbl_1_data_F6A8);
    Node_Init(p + 0x40);
    Node_Init(p + 0x80);
    Node_Init(p + 0xC0);
    Node_Init(p + 0x100);
    Node_Init(p + 0x140);
    Node_Init(p + 0x180);
    Node_Init(p + 0x1C0);
    fn_1_ABDCC(p + 0x210);
    ModelFiles_Create(p + 0x4E4);
    MotionFiles_Create(p + 0x960);
    gGameRoot[0] = p;
    p[0x35] = 0;
    *(s32 *)(p + 0x200) = 0;
    *(s32 *)(p + 0x204) = 0;
    p[0x4CC] = 0;
    *(s32 *)(p + 0x4B0) = 0;
    *(s32 *)(p + 0x4B4) = 0;
    *(s32 *)(p + 0x4B8) = 0;
    *(s32 *)(p + 0x4BC) = 0;
    *(s32 *)(p + 0x4C0) = 0;
    *(s32 *)(p + 0x4C4) = 0;
    *(s32 *)(p + 0x4C8) = 0;
    *(PmfB81F4 *)(p + 0x4D0) = lbl_1_data_F628;
    s = lbl_1_data_F634;
    GameRoot_SetState((B8310Obj *)p, *(B8310Pmf *)&s, lbl_1_data_F640);
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

typedef struct UnkB8DB0 {
    s32 a;
    s32 b;
    s32 c;
} UnkB8DB0;
extern void *lbl_1_data_F688[];
extern s32 GameRoot_AttachLayers(u8 *);
extern s32 fn_1_B8AC8(u8 *);
extern void LoadingSign_Show(s32);
extern void *lbl_1_data_F650[];
extern char lbl_1_data_F65C[];
extern char lbl_1_data_F694[];
extern void fn_800618FC(void);
extern s32 SoundLoad_IsBusy(void);
extern void RunnerBoxes_SetVisible(void *, s32);
extern const f32 lbl_1_rodata_9B1C;
extern const f32 lbl_1_rodata_9B40;

#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
/* Changes what the root of the game does each frame, closing the last state and opening the new one. */
extern "C" void GameRoot_SetState(B8310Obj *self, const B8310Pmf &next, char *label) {
    (self->*self->pmf)(2);
    self->pmf = next;
    self->unk4DC = label;
    self->unk4E0 = 0;
    (self->*self->pmf)(1);
}
#pragma cplusplus reset

extern "C" void MotionFiles_Destroy(void *, s32);
extern "C" void ModelFiles_Destroy(void *, s32);
/* Destroys the root of the game. */
extern "C" void *GameRoot_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        gGameRoot[0] = 0;
        MotionFiles_Destroy(arg0 + 0x960, -1);
        ModelFiles_Destroy(arg0 + 0x4E4, -1);
        fn_1_ABE4C(arg0 + 0x210, -1);
        Node_Destroy(arg0 + 0x1C0, -1);
        Node_Destroy(arg0 + 0x180, -1);
        Node_Destroy(arg0 + 0x140, -1);
        Node_Destroy(arg0 + 0x100, -1);
        Node_Destroy(arg0 + 0xC0, -1);
        Node_Destroy(arg0 + 0x80, -1);
        Node_Destroy(arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline reset
#pragma cplusplus reset

void fn_1_B8478(void *arg0, void *arg1) {
    extern void *Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        if (Task_GetCaller() == *(void **)((u8 *)arg0 + 0x200)) {
            *(void **)((u8 *)arg0 + 0x200) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

int fn_1_B84E0(int* arg0) { return arg0[1]; }

/* Frees the data of the match, the layers and the files that are always loaded. */
void GameRoot_Release(u8 *arg0) {
    extern const s32 lbl_1_rodata_9B08[];
    extern void *gGameData;
    extern void GameRoot_FreeGameData(u8 *);
    extern void fn_1_B8B24(u8 *);
    extern void GameRoot_DetachLayers(u8 *);
    extern void Memory_Free(void *);
    GameRoot_FreeGameData(arg0);
    fn_1_B8B24(arg0);
    GameRoot_DetachLayers(arg0);
    FileLoader_Release(Engine_GetFiles(), 0x202);
    if (arg0[0x4CC] != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), (s32)((char *)lbl_1_rodata_9B08));
        if (gGameData != 0) {
            Memory_Free(gGameData);
        }
        gGameData = 0;
        arg0[0x4CC] = 0;
    }
}

#pragma cplusplus on
/* Runs the present state of the root of the game each frame. */
extern "C" void GameRoot_Update(PmfB857 *self) {
    (self->*self->m4D0)(0);
}
#pragma cplusplus reset

/* First state of the game: hangs the layers and shows the loading sign. */
void GameRoot_RunStart(u8 *arg0, s32 arg1) {
    if (arg1 == 0 && *(s32 *)(arg0 + 0x4E0) == 0 && GameRoot_AttachLayers(arg0) != 0 && fn_1_B8AC8(arg0) != 0) {
        UnkB8DB0 s;
        LoadingSign_Show(1);
        s = (*(UnkB8DB0 *)lbl_1_data_F650);
        ((void (*)(void *, void *, char *))GameRoot_SetState)(arg0, &s, lbl_1_data_F65C);
    }
}

#pragma cplusplus reset
typedef struct T_B862C { s32 a[3]; } T_B862C;
extern void *lbl_1_data_F66C[];
extern char lbl_1_data_F678[];
extern char gMem1Heap[];
void Popup_Open(void *, s32, s32, s32, s32);
void *Popup_Get(void);
s32 GameRoot_AllocateGameData(u8 *arg0);
void Screen_MoveNode(void *arg0, void *arg1, s32 arg2);
extern void *memcpy(void *, const void *, u32);

#pragma opt_optimizecontrolflow off
/* State of the game that loads what is always needed: game data, Miis, models, and starts the managers. */
void GameRoot_RunLoading(u8 *self, s32 msg) {
    s32 fn_1_DBB88();
    s32 fn_1_DBB80();
    u8 fn_1_B8908(u8 *arg0);
    void *fn_1_B8D70(u8 *arg0);
    s32 PieceLoader_Create();
    s32 ModelFiles_Get();
    s32 ModelFiles_ReserveBasics();
    s32 Mii_GetManager();
    s32 MiiTeams_Create();
    s32 Mii_CreateManager();
    s32 ModeLoader_New();
    s32 fn_1_85C30();
    s32 FrontLayer_New();
    s32 MainFlowTask_New();
    s32 fn_1_A3CB8();
    s32 FileLoader_GetBuffer();
    s32 HomeMenu_SetBlocked();
    s32 FileLoader_Request();
    extern const s32 lbl_1_rodata_9B08[];
    s32 Heap_AllocFromTail();
    extern void *gGameData;
    s32 FileLoader_GetFileSize();
    extern u32 gGameDataSize;
    s32 state;
    if (msg == 0) {
        state = *(s32 *)(self + 0x4E0);
        if (state == 0) goto s0;
        if (state == 1) goto s1;
        if (state == 2) goto s2;
        if (state == 3) goto s3;
        if (state == 4) goto s4;
        if (state == 5) goto s5;
        if (state == 6) goto s6;
        goto done;
    s0:
        if (self[0x4CC] == 0) {
            gGameDataSize = (((s32 (*)(void *, s32))FileLoader_GetFileSize)(Engine_GetFiles(), 0x609) + 0x1F) & ~0x1F;
            gGameData = ((void *(*)(void *, u32, s32))Heap_AllocFromTail)(gMem1Heap, gGameDataSize, 0x20);
            FileLoader_RequestList(Engine_GetFiles(), (const s32 *)((char *)lbl_1_rodata_9B08));
            ((void (*)(void *, s32))FileLoader_Request)(Engine_GetFiles(), 0x609);
            self[0x4CC] = 1;
        }
        ((void (*)(s32))HomeMenu_SetBlocked)(1);
        *(s32 *)(self + 0x4E0) = 1;
        goto done;
    s1:
        if (FileLoader_AreLoaded(Engine_GetFiles(), (const s32 *)((char *)lbl_1_rodata_9B08)) != 0 && FileLoader_IsLoaded(Engine_GetFiles(), 0x609) != 0) {
            memcpy(gGameData, ((void *(*)(void *, s32))FileLoader_GetBuffer)(Engine_GetFiles(), 0x609), gGameDataSize);
            FileLoader_Release(Engine_GetFiles(), 0x609);
            ((void (*)(void *, s32))FileLoader_Request)(Engine_GetFiles(), 0x202);
            *(s32 *)(self + 0x4E0) = 2;
        }
        goto done;
    s2:
        if (GameRoot_AllocateGameData(self) != 0) {
            if (*(s32 *)(self + 0x4C0) == 0) {
                if ((*(s32 *)(self + 0x4C0) = ((s32 (*)(void *))fn_1_A3CB8)(self)) == 0) goto done;
            }
            if (*(s32 *)(self + 0x4C4) == 0) {
                if ((*(s32 *)(self + 0x4C4) = ((s32 (*)(void *))MainFlowTask_New)(self)) == 0) goto done;
            }
            if (*(s32 *)(self + 0x4C8) == 0) {
                if ((*(s32 *)(self + 0x4C8) = ((s32 (*)(void *))FrontLayer_New)(self)) == 0) goto done;
            }
            Screen_MoveNode(self + 0x180, ((void *(*)(void))fn_1_85C30)(), -1);
            ((void (*)(void *))ModeLoader_New)(self);
            ((void (*)(s32))Mii_CreateManager)(*(s32 *)(self + 0x4C8));
            ((void (*)(void *))MiiTeams_Create)(((void *(*)(void))Mii_GetManager)());
            ((void (*)(void *))ModelFiles_ReserveBasics)(((void *(*)(void))ModelFiles_Get)());
            ((void (*)(s32))PieceLoader_Create)(*(s32 *)(self + 0x4C8));
            *(s32 *)(self + 0x4E0) = 3;
        }
        goto done;
    s3:
        if (((void *(*)(u8 *))fn_1_B8D70)(self) == 0 || ((s32 (*)(void *))fn_1_B8908)(((void *(*)(u8 *))fn_1_B8D70)(self)) == 0) {
            if (((s32 (*)(void *))fn_1_DBB80)(((void *(*)(void))Mii_GetManager)()) != 0) {
                LoadingSign_Show(0);
                *(s32 *)(self + 0x4E0) = 4;
            }
        }
        goto done;
    s4:
        if (((s32 (*)(void *))fn_1_DBB88)(((void *(*)(void))Mii_GetManager)()) != 0) {
            Popup_Open(Popup_Get(), 0xAE, 0, 0, 1);
            *(s32 *)(self + 0x4E0) = 5;
        } else {
            *(s32 *)(self + 0x4E0) = 6;
        }
        goto done;
    s5:
        if (((s32 (*)(void *))fn_1_B8908)(Popup_Get()) == 0) {
            *(s32 *)(self + 0x4E0) = 6;
        }
        goto done;
    s6:
        {
            T_B862C t = (*(T_B862C *)lbl_1_data_F66C);
            ((void (*)(void *, void *, char *))GameRoot_SetState)(self, &t, lbl_1_data_F678);
        }
    done:;
    }
}
#pragma opt_optimizecontrolflow reset


extern int fn_800224F4(void *);
extern void Input_UpdatePads(void);
extern void fn_1_ABD7C(void *, void *);
extern s32 fn_1_ABD08(void *);
void fn_1_B8970(u8 *arg0, s32 arg1);
u8 fn_1_B8908(u8 *arg0) {
    return arg0[0x774];
}

/* State of the game once all is loaded: counts the frames. */
void GameRoot_RunGame(u8 *arg0, s32 arg1) {
    fn_1_B8970(arg0, arg1);
    if (arg1 == 0) {
        if (fn_800224F4(arg0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x204) = M2C_FIELD(arg0, s32 *, 0x204) + 1;
        }
        Input_UpdatePads();
    }
}

void fn_1_B8970(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        if (fn_800224F4(arg0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x204) = M2C_FIELD(arg0, s32 *, 0x204) + 1;
        }
    }
}

/* Hangs the seven layers of the game from the program, in the order in which they are drawn. */
s32 GameRoot_AttachLayers(u8 *arg0) {
    Screen_AttachNode(arg0 + 0x40, (s32)Engine_GetRootNode());
    Screen_AttachNode(arg0 + 0x80, (s32)Engine_GetRootNode());
    Screen_AttachNode(arg0 + 0xC0, (s32)Engine_GetRootNode());
    Screen_AttachNode(arg0 + 0x100, (s32)Engine_GetRootNode());
    Screen_AttachNode(arg0 + 0x140, (s32)Engine_GetRootNode());
    Screen_AttachNode(arg0 + 0x180, (s32)Engine_GetRootNode());
    Screen_AttachNode(arg0 + 0x1C0, (s32)Engine_GetRootNode());
    fn_1_ABD7C(arg0 + 0x210, arg0 + 0xC0);
    fn_1_ABD08(arg0 + 0x210);
    return 1;
}

/* Takes the seven layers of the game off the program. */
void GameRoot_DetachLayers(u8 *arg0) {
    Screen_DetachNode(arg0 + 0x40);
    Screen_DetachNode(arg0 + 0x80);
    Screen_DetachNode(arg0 + 0xC0);
    Screen_DetachNode(arg0 + 0x100);
    Screen_DetachNode(arg0 + 0x140);
    Screen_DetachNode(arg0 + 0x180);
    Screen_DetachNode(arg0 + 0x1C0);
}

s32 fn_1_B8AC8(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x200) == 0) {
        s32 r = (s32)FadeScreen_Create();
        *(s32 *)(arg0 + 0x200) = r;
        if (r == 0) {
            return 0;
        }
        FadeScreen_SetParent((void *)r, arg0 + 0x140, -1);
    }
    return 1;
}

extern void *LoadingSign_Create(void *, void *);
extern void LoadingSign_Start(void *);
extern void LoadingSign_Hide(void *);
void fn_1_B8B24(u8 *arg0) {
    if (*(void **)(arg0 + 0x200) != 0) {
        Task_Kill(*(void **)(arg0 + 0x200));
        *(void **)(arg0 + 0x200) = 0;
    }
}

/* Shows or takes away the sign that something is loading. */
void LoadingSign_Show(s32 arg0) {
    u8 *p = gGameRoot[0];
    if (p != 0) {
        if (arg0 != 0) {
            if (*(void **)(p + 0x4B4) == 0) {
                *(void **)(gGameRoot[0] + 0x4B4) = LoadingSign_Create(p, p + 0x180);
            } else {
                LoadingSign_Start(*(void **)(p + 0x4B4));
            }
        } else {
            LoadingSign_Hide(*(void **)(p + 0x4B4));
        }
    }
}

/* Tells whether the loading sign has already been made. */
s32 LoadingSign_IsMade(void) {
    u8 *p = gGameRoot[0];
    if (p != 0 && *(s32 *)(p + 0x4B4) != 0) {
        return 1;
    }
    return 0;
}

extern void Input_InitPads(void);
extern void Match_Allocate(void);
extern void GameState_Allocate(void);
extern void AtBat_Allocate(void);
extern void QuickPlay_AllocateMemory(void);
extern void Play_Create(void);
extern void Match_AllocateSeasonTotals(void);
extern void HomeRunMode_AllocateMemory(void);
extern void GameData_ConnectTables(void);
extern void RemoteShake_Allocate(void);
extern void fn_1_B8CD0(void);
extern void *fn_1_B8D70(u8 *);
extern void ExtrasSave_Start(u8 *);
extern void ProfileTable_Allocate(void);
extern void Input_SetControllerType(s32, s32);
/* Sets aside the memory of the match, the at-bat, the play and the settings and leaves the pointers to them. */
s32 GameRoot_AllocateGameData(u8 *arg0) {
    Input_InitPads();
    Match_Allocate();
    GameState_Allocate();
    AtBat_Allocate();
    QuickPlay_AllocateMemory();
    Play_Create();
    Match_AllocateSeasonTotals();
    HomeRunMode_AllocateMemory();
    GameData_ConnectTables();
    RemoteShake_Allocate();
    fn_1_B8CD0();
    lbl_1_bss_1205C = (s32)gMatch;
    lbl_1_bss_12060 = (s32)(gMatch + 0x6D8);
    lbl_1_bss_12064 = (s32)(gMatch + 0xF74);
    lbl_1_bss_12068 = (s32)(gMatch + 0x19EF0);
    lbl_1_bss_2311C = (s32)gGameState;
    fn_1_B8D70(arg0);
    ExtrasSave_Start(arg0);
    ProfileTable_Allocate();
    Input_SetControllerType(0, 5);
    Input_SetControllerType(1, 5);
    return 1;
}

void fn_1_B8CD0(void) {
}

/* Frees the memory of the match, the at-bat, the play and the rest. */
void GameRoot_FreeGameData(u8 *arg0) {
    RemoteShake_Free();
    GameData_DisconnectTables();
    ProfileTable_Free();
    ExtrasSave_Stop();
    HomeRunMode_FreeMemory();
    Match_FreeSeasonTotals();
    Play_Destroy();
    QuickPlay_FreeMemory();
    AtBat_Free();
    GameState_Free();
    Match_Free();
    lbl_1_bss_1205C = 0;
    lbl_1_bss_12060 = 0;
    lbl_1_bss_12064 = 0;
    lbl_1_bss_12068 = 0;
    lbl_1_bss_2311C = 0;
    if (*(void **)(arg0 + 0x4B0) != 0) {
        Task_Kill(*(void **)(arg0 + 0x4B0));
        *(void **)(arg0 + 0x4B0) = 0;
    }
}

void *fn_1_B8D70(u8 *arg0) {
    if (*(void **)(arg0 + 0x4B0) == 0) {
        *(void **)(arg0 + 0x4B0) = Popup_New();
    }
    return *(void **)(arg0 + 0x4B0);
}

void fn_1_B8DB0(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        return;
    }
    switch (*(s32 *)(arg0 + 0x4E0)) {
    case 0:
        fn_800618FC();
        *(s32 *)(arg0 + 0x4E0) = 1;
        break;
    case 1:
        if (SoundLoad_IsBusy() == 0) {
            UnkB8DB0 s = (*(UnkB8DB0 *)lbl_1_data_F688);
            ((void (*)(void *, void *, char *))GameRoot_SetState)(arg0, &s, lbl_1_data_F694);
        }
        break;
    }
}

extern void *memcpy(void *, const void *, u32);
extern void *gGameData;
extern u32 gGameDataSize;
extern void *Memory_NewInHeap(s32, s32);
extern void *RunnerBoxes_Create(void *);
extern void RunnerBoxes_Build(void *);
#pragma use_lmw_stmw on
/* Takes a part off where it hangs and hangs it from another one, at a given place among its brothers. */
void Screen_MoveNode(void *arg0, void *arg1, s32 arg2) {
    Screen_DetachNode(arg0);
    if (arg1 != 0) {
        Screen_InsertNode(arg0, arg1, arg2);
    }
}

#pragma use_lmw_stmw on
void fn_1_B8EA0(void *arg0) {
    memcpy(gGameData, arg0, gGameDataSize);
}

#pragma use_lmw_stmw on
void fn_1_B8EB8(void) {}

#pragma use_lmw_stmw on
/* Creates the little windows that show the runners on base while the pitch is thrown. */
void *RunnerBoxes_New(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *p = Memory_NewInHeap(0xC1C0, 1);
    if (p != 0) {
        p = RunnerBoxes_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    *(s32 *)((char *)p + 0x3C) = arg1;
    *(s32 *)((char *)p + 0x38) = arg2;
    *(s32 *)((char *)p + 0x2070) = arg3;
    *(s32 *)((char *)p + 0x2074) = arg4;
    RunnerBoxes_Build(p);
    return p;
}
#pragma use_lmw_stmw reset
extern u8 lbl_1_data_100AC[];
extern void RunnerModel_Create();
extern void RunnerModel_Destroy();
extern void ModelSet_Create();
extern void ModelSet_Destroy();
extern void AmbientLight_Init();
extern void AmbientLight_Destroy();
extern void DirectionalLight_Init();
extern void DirectionalLight_Destroy();
/* Prepares the three little windows of the runners, each with its own camera, lights and model. */
void * RunnerBoxes_Create(void * self_) {
    u8 * self = (u8 *)self_;
    UpdateTask_Create(self);
    *(void **)self = lbl_1_data_100AC;
    *(s32 *)(self + 0x3C) = 0;
    Node_Init(self + 0x40);
    Node_Init(self + 0x80);
    self[0xC0] = 1;
    self[0xC1] = 0;
    __construct_array(self + 0xE0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    __construct_array(self + 0x3F0, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 3);
    __construct_array(self + 0x690, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 9);
    __construct_array(self + 0xF90, (void *)Scene_Init, (void *)Scene_Destroy, 0x100, 3);
    __construct_array(self + 0x1290, (void *)Camera_Create, (void *)Camera_Destroy, 0x2C0, 3);
    __construct_array(self + 0x1AD0, (void *)AmbientLight_Init, (void *)AmbientLight_Destroy, 0x40, 3);
    __construct_array(self + 0x1B90, (void *)DirectionalLight_Init, (void *)DirectionalLight_Destroy, 0x60, 6);
    __construct_array(self + 0x1DD0, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 3);
    __construct_array(self + 0x2080, (void *)ModelSet_Create, (void *)ModelSet_Destroy, 0x1990, 3);
    __construct_array(self + 0x6D30, (void *)RunnerModel_Create, (void *)RunnerModel_Destroy, 0x1C30, 3);
    *(s32 *)(self + 0x3E0) = 0;
    *(s32 *)(self + 0x3E4) = 0;
    *(s32 *)(self + 0x3E8) = 0;
    return self;
}
#pragma ppc_iro_level 1
#pragma use_lmw_stmw on
#pragma cplusplus on
struct DB90F0 { virtual ~DB90F0(); };
struct SB90F0 { char p0[0xcc]; DB90F0 *acc[3]; char p1[0x3e0 - 0xd8]; DB90F0 *a3e0[3]; };
/* Frees the little windows of the runners. */
extern "C" void *RunnerBoxes_Destroy(SB90F0 *self, s32 flag) {
    if (self) {
        *(void **)self = lbl_1_data_100AC;
        s32 off;
        s32 i;
        for (i = 0, off = 0; i < 3; i++, off += 4) {
#define X(o) (*(DB90F0 **)((u8 *)self + off + o))
            SB90F0 *q = (SB90F0 *)((u8 *)self + off);
            if (q->a3e0[0]) { delete q->a3e0[0]; q = (SB90F0 *)((u8 *)self + off); q->a3e0[0] = 0; }
            if (q->acc[0]) { delete q->acc[0]; ((SB90F0 *)((u8 *)self + off))->acc[0] = 0; }
        }
        __destroy_arr((u8 *)self + 0x6d30, (void *)RunnerModel_Destroy, 0x1c30, 3);
        __destroy_arr((u8 *)self + 0x2080, (void *)ModelSet_Destroy, 0x1990, 3);
        __destroy_arr((u8 *)self + 0x1dd0, (void *)Pane_Destroy, 0xe0, 3);
        __destroy_arr((u8 *)self + 0x1b90, (void *)DirectionalLight_Destroy, 0x60, 6);
        __destroy_arr((u8 *)self + 0x1ad0, (void *)AmbientLight_Destroy, 0x40, 3);
        __destroy_arr((u8 *)self + 0x1290, (void *)Camera_Destroy, 0x2c0, 3);
        __destroy_arr((u8 *)self + 0xf90, (void *)Scene_Destroy, 0x100, 3);
        __destroy_arr((u8 *)self + 0x690, (void *)Picture_Destroy, 0x100, 9);
        __destroy_arr((u8 *)self + 0x3f0, (void *)Pane_Destroy, 0xe0, 3);
        __destroy_arr((u8 *)self + 0xe0, (void *)Picture_Destroy, 0x100, 3);
        Node_Destroy((u8 *)self + 0x80, -1);
        Node_Destroy((u8 *)self + 0x40, -1);
        UpdateTask_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset

extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_9B08[4] = { 3411, 3081, 0, 0 };
void *lbl_1_data_F650[3] = { 0, (void *)0xffffffff, (void *)fn_1_B8DB0 };
char lbl_1_data_F65C[14] = "StepSoundLoad";
void *lbl_1_data_F66C[3] = { 0, (void *)0xffffffff, (void *)GameRoot_RunGame };
char lbl_1_data_F678[16] = { 83, 116, 101, 112, 71, 97, 109, 101, 77, 97, 105, 110, 0, 81, 0, 0 };
void *lbl_1_data_F688[3] = { 0, (void *)0xffffffff, (void *)GameRoot_RunLoading };
char lbl_1_data_F694[20] = "StepGameInitialize";
void *lbl_1_data_F6A8[8] = {
    0, 0, (void *)GameRoot_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_B8478, (void *)GameRoot_Update,
    (void *)GameRoot_Release, 0
};

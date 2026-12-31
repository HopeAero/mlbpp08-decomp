/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma dont_reuse_strings on   /* every empty name of the step tables is its own object */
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
extern char lbl_1_data_F6A8[];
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
extern void *lbl_1_data_D208[];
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

/* Gives the object that brings into memory the part of the program each mode needs. */
void* ModeLoader_Get(void) { return gModeLoader[0]; }

void *ModeLoader_Create(void *arg0);
int fn_1_AC1C4();
void ModeLoader_FixMode(void);
void StepStack_SetStepAt(void *, int, int);

/* Creates the loader of the parts of the program. */
void *ModeLoader_New(void *arg0) {
    void *p = Memory_New(0xF4);
    if (p != 0) {
        p = ModeLoader_Create(p);
    }
    if (p != 0) {
        if (fn_1_AC1C4(p) == 0) {
            if (p != 0) {
                Task_Kill(p);
            }
            return 0;
        }
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Tells whether what the present mode needs is in memory, asking for it if the mode has changed. */
int ModeLoader_IsReady(u8 *arg0) {
    if ((u32)(*(s32 *)(arg0 + 0x40) - 1) <= 1) {
        return 0;
    }
    ModeLoader_FixMode();
    if (Match_GetGameMode() == 0x80) {
        return 1;
    }
    if (*(s32 *)(arg0 + 0x38) != Match_GetGameMode()) {
        *(s32 *)(arg0 + 0x38) = Match_GetGameMode();
        *(s32 *)(arg0 + 0x40) = 2;
        return 0;
    }
    return 1;
}

void fn_1_AC040(u8 *arg0) {
    StepStack_SetStepAt(arg0 + 0x44, 1, 1);
}

void fn_1_AC050(u8 *arg0) {
    StepStack_SetStepAt(arg0 + 0x44, 1, 0);
}

/* Prepares the loader of the parts of the program, with no mode yet. */
void *ModeLoader_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_D208);
    *(s32 *)(p + 0x38) = 12;
    *(s32 *)(p + 0x3C) = 0;
    *(s32 *)(p + 0x40) = 0;
    StepStack_Create(p + 0x44);
    StepStack_Create(p + 0x9C);
    gModeLoader[0] = p;
    fn_1_ADB60((int *)(p + 0x44), (s32)p);
    fn_1_ADB60((int *)(p + 0x9C), (s32)p);
    return p;
}

/* Frees the loader and the part of the program it had brought. */
void *ModeLoader_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 unk3c;
        *(void **)arg0 = ((u8 *)lbl_1_data_D208);
        unk3c = *(s32 *)((u8 *)arg0 + 0x3C);
        if (unk3c != 0) {
            Module_Unload(Engine_GetModules(), unk3c);
        }
        gModeLoader[0] = 0;
        StepStack_Destroy((int)((u8 *)arg0 + 0x9C), -1);
        StepStack_Destroy((int)((u8 *)arg0 + 0x44), -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void fn_1_32EB0(void *);
void ModeLoader_RunSteps(void *);
/* One frame of the loader of the parts of the program. */
void ModeLoader_Update(void *arg0) {
    ModeLoader_RunSteps(arg0);
    fn_1_32EB0(arg0);
}

void fn_1_AC1C0(void) {
    UpdateTask_End_4B1C();
}

int fn_1_AC1C4(void *arg0) { return 1; }

/* Puts the mode that goes with the scene that is open: Season, MLB Life, League or Arrange. */
void ModeLoader_FixMode(void) {
    s32 id = Scene_GetCurrent(Scene_GetManager());
    if (id >= 0xbf && id <= 0x134 && Match_GetGameMode() != 1) {
        Match_SetGameMode(1);
    }
    if (id >= 0x13d && id <= 0x198 && Match_GetGameMode() != 0xb) {
        Match_SetGameMode(0xb);
    }
    if (id >= 0x7f && id <= 0xbc && Match_GetGameMode() != 2) {
        Match_SetGameMode(2);
    }
    if (id == 0x4e && Match_GetGameMode() != 5) {
        Match_SetGameMode(5);
    }
}

#pragma cplusplus on
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78EC;
extern s8 lbl_1_bss_78ED;
#pragma cplusplus off
void fn_1_AC35C(void *arg0);
void ModeLoader_Begin(void *arg0);
void ModeLoader_RunMode(u8 *);
typedef struct Pmf_AC278 { s32 delta; s32 index; void (*fn)(); } Pmf_AC278;
typedef struct Step_AC278 { Pmf_AC278 v; const char *name; } Step_AC278;
#pragma explicit_zero_data on
Step_AC278 lbl_1_data_C718[1] = { { { 0, 0, 0 }, "" } };
Step_AC278 lbl_1_data_C730[2] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AC278 lbl_1_data_C750 = { 0, -1, (void (*)())fn_1_AC35C };
Pmf_AC278 lbl_1_data_C75C = { 0, -1, (void (*)())ModeLoader_Begin };
Pmf_AC278 lbl_1_data_C768 = { 0, -1, (void (*)())ModeLoader_RunMode };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Runs the two groups of steps of the loader. */
void ModeLoader_RunSteps(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78EC) {
        lbl_1_data_C718[0].v = lbl_1_data_C750;
        lbl_1_bss_78EC = 1;
    }
    StepStack_Run(arg0 + 0x44, (AC738_Entry *)lbl_1_data_C718, 1);
    if (!lbl_1_bss_78ED) {
        lbl_1_data_C730[0].v = lbl_1_data_C75C;
        lbl_1_data_C730[1].v = lbl_1_data_C768;
        lbl_1_bss_78ED = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_C730, 2);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78EE;
#pragma cplusplus off
void fn_1_AC3C8(void);
void fn_1_AC3CC(void);
typedef struct Pmf_AC35C { s32 delta; s32 index; void (*fn)(); } Pmf_AC35C;
typedef struct Step_AC35C { Pmf_AC35C v; const char *name; } Step_AC35C;
#pragma explicit_zero_data on
#pragma pool_data off
Step_AC35C lbl_1_data_C780[2] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma pool_data reset
Pmf_AC35C lbl_1_data_C7A0 = { 0, -1, (void (*)())fn_1_AC3C8 };
Pmf_AC35C lbl_1_data_C7AC = { 0, -1, (void (*)())fn_1_AC3CC };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
void fn_1_AC35C(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78EE) {
        lbl_1_data_C780[0].v = lbl_1_data_C7A0;
        lbl_1_data_C780[1].v = lbl_1_data_C7AC;
        lbl_1_bss_78EE = 1;
    }
    StepStack_Run(arg0 + 0x44, (AC738_Entry *)lbl_1_data_C780, 2);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_1_AC3C8(void) {
}

void fn_1_AC3CC(void) {
}

/* First step of the loader: notes that it is working. */
void ModeLoader_Begin(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 1;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

typedef struct {
    u8 pad0[0x298];
    AC738_Entry entries[3];
    AC738_Vec init[3];
} AC648_Data;
extern s8 lbl_1_bss_78F0;

#pragma schedule off
#pragma schedule reset
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78EF;
#pragma cplusplus off
void ModeLoader_RunNone(void *arg0);
void ModeLoader_RunExhibition(void *arg0);
void ModeLoader_RunSeason(void *arg0);
void ModeLoader_RunLeague(void *arg0);
void ModeLoader_RunPractice(u8 *arg0);
void ModeLoader_RunSuccess(void *arg0);
void ModeLoader_RunArrange(void *arg0);
void ModeLoader_RunMyData(void *arg0);
void fn_1_AD098(void *arg0);
void ModeLoader_RunWiiRemote(void *arg0);
void ModeLoader_RunHomeRun(void *arg0);
void ModeLoader_RunCards(void *arg0);
void ModeLoader_RunShop(void *arg0);
void ModeLoader_RunLife(void *arg0);
void ModeLoader_ChooseMode(u8 *arg0);
typedef struct Pmf_AC3E0 { s32 delta; s32 index; void (*fn)(); } Pmf_AC3E0;
typedef struct Step_AC3E0 { Pmf_AC3E0 v; const char *name; } Step_AC3E0;
#pragma explicit_zero_data on
#pragma pool_data off
Step_AC3E0 lbl_1_data_C7F8[15] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma pool_data reset
Pmf_AC3E0 lbl_1_data_C8E8 = { 0, -1, (void (*)())ModeLoader_RunNone };
Pmf_AC3E0 lbl_1_data_C8F4 = { 0, -1, (void (*)())ModeLoader_RunExhibition };
Pmf_AC3E0 lbl_1_data_C900 = { 0, -1, (void (*)())ModeLoader_RunSeason };
Pmf_AC3E0 lbl_1_data_C90C = { 0, -1, (void (*)())ModeLoader_RunLeague };
Pmf_AC3E0 lbl_1_data_C918 = { 0, -1, (void (*)())ModeLoader_RunPractice };
Pmf_AC3E0 lbl_1_data_C924 = { 0, -1, (void (*)())ModeLoader_RunSuccess };
Pmf_AC3E0 lbl_1_data_C930 = { 0, -1, (void (*)())ModeLoader_RunArrange };
Pmf_AC3E0 lbl_1_data_C93C = { 0, -1, (void (*)())ModeLoader_RunMyData };
Pmf_AC3E0 lbl_1_data_C948 = { 0, -1, (void (*)())fn_1_AD098 };
Pmf_AC3E0 lbl_1_data_C954 = { 0, -1, (void (*)())ModeLoader_RunWiiRemote };
Pmf_AC3E0 lbl_1_data_C960 = { 0, -1, (void (*)())ModeLoader_RunHomeRun };
Pmf_AC3E0 lbl_1_data_C96C = { 0, -1, (void (*)())ModeLoader_RunCards };
Pmf_AC3E0 lbl_1_data_C978 = { 0, -1, (void (*)())ModeLoader_RunShop };
Pmf_AC3E0 lbl_1_data_C984 = { 0, -1, (void (*)())ModeLoader_RunLife };
Pmf_AC3E0 lbl_1_data_C990 = { 0, -1, (void (*)())ModeLoader_ChooseMode };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Runs the steps of the mode in use, one group for each mode. */
void ModeLoader_RunMode(u8 *arg0) {
    if (!lbl_1_bss_78EF) {
        lbl_1_data_C7F8[0].v = lbl_1_data_C8E8;
        lbl_1_data_C7F8[1].v = lbl_1_data_C8F4;
        lbl_1_data_C7F8[2].v = lbl_1_data_C900;
        lbl_1_data_C7F8[3].v = lbl_1_data_C90C;
        lbl_1_data_C7F8[4].v = lbl_1_data_C918;
        lbl_1_data_C7F8[5].v = lbl_1_data_C924;
        lbl_1_data_C7F8[6].v = lbl_1_data_C930;
        lbl_1_data_C7F8[7].v = lbl_1_data_C93C;
        lbl_1_data_C7F8[8].v = lbl_1_data_C948;
        lbl_1_data_C7F8[9].v = lbl_1_data_C954;
        lbl_1_data_C7F8[10].v = lbl_1_data_C960;
        lbl_1_data_C7F8[11].v = lbl_1_data_C96C;
        lbl_1_data_C7F8[12].v = lbl_1_data_C978;
        lbl_1_data_C7F8[13].v = lbl_1_data_C984;
        lbl_1_data_C7F8[14].v = lbl_1_data_C990;
        lbl_1_bss_78EF = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_C7F8, 15);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


void ModeLoader_FinishNone();
void ModeLoader_WaitNone();
void ModeLoader_LeaveNone();
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F0;
#pragma cplusplus off
void ModeLoader_FinishNone(void *arg0);
void ModeLoader_WaitNone(void *arg0);
void ModeLoader_LeaveNone(void *arg0);
typedef struct Pmf_AC648 { s32 delta; s32 index; void (*fn)(); } Pmf_AC648;
typedef struct Step_AC648 { Pmf_AC648 v; const char *name; } Step_AC648;
#pragma explicit_zero_data on
#pragma pool_data off
Step_AC648 lbl_1_data_C9A8[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma pool_data reset
Pmf_AC648 lbl_1_data_C9D8 = { 0, -1, (void (*)())ModeLoader_FinishNone };
Pmf_AC648 lbl_1_data_C9E4 = { 0, -1, (void (*)())ModeLoader_WaitNone };
Pmf_AC648 lbl_1_data_C9F0 = { 0, -1, (void (*)())ModeLoader_LeaveNone };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for no mode. */
void ModeLoader_RunNone(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F0) {
        lbl_1_data_C9A8[0].v = lbl_1_data_C9D8;
        lbl_1_data_C9A8[1].v = lbl_1_data_C9E4;
        lbl_1_data_C9A8[2].v = lbl_1_data_C9F0;
        lbl_1_bss_78F0 = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_C9A8, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma schedule off
#pragma schedule reset
/* Loader of the parts of the program: notes that no mode can begin. */
void ModeLoader_FinishNone(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: with no mode, waits until another mode is asked for. */
void ModeLoader_WaitNone(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x40) != 2) {
        return;
    }
    StepStack_GoNext((char *)arg0 + 0x9c);
}


/* Loader of the parts of the program: goes from no mode back to the choice of mode. */
void ModeLoader_LeaveNone(void *arg0) {
    StepStack_SetOuterStep((char *)arg0 + 0x9c, 0xe);
}

typedef struct {
    u8 pad0[0x2F8];
    AC738_Entry entries[3];
    AC738_Vec init[3];
} AC738_Table;
#pragma schedule off
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F1;
#pragma cplusplus off
void ModeLoader_FinishExhibition(void *arg0);
void ModeLoader_WaitExhibition(void *arg0);
void ModeLoader_LeaveExhibition(void *arg0);
typedef struct Pmf_AC738 { s32 delta; s32 index; void (*fn)(); } Pmf_AC738;
typedef struct Step_AC738 { Pmf_AC738 v; const char *name; } Step_AC738;
#pragma explicit_zero_data on
Step_AC738 lbl_1_data_CA08[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AC738 lbl_1_data_CA38 = { 0, -1, (void (*)())ModeLoader_FinishExhibition };
Pmf_AC738 lbl_1_data_CA44 = { 0, -1, (void (*)())ModeLoader_WaitExhibition };
Pmf_AC738 lbl_1_data_CA50 = { 0, -1, (void (*)())ModeLoader_LeaveExhibition };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for Exhibition. */
void ModeLoader_RunExhibition(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F1) {
        lbl_1_data_CA08[0].v = lbl_1_data_CA38;
        lbl_1_data_CA08[1].v = lbl_1_data_CA44;
        lbl_1_data_CA08[2].v = lbl_1_data_CA50;
        lbl_1_bss_78F1 = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_CA08, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma schedule reset
/* Loader of the parts of the program: notes that Exhibition can begin. */
void ModeLoader_FinishExhibition(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: with Exhibition, waits until another mode is asked for. */
void ModeLoader_WaitExhibition(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x40) == 2) {
        StepStack_GoNext((char *)arg0 + 0x9c);
    }
}

/* Loader of the parts of the program: goes from Exhibition back to the choice of mode. */
void ModeLoader_LeaveExhibition(void *arg0) {
    StepStack_SetOuterStep((char *)arg0 + 0x9c, 0xe);
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void ModeLoader_SkipSeasonLoad();
void ModeLoader_LoadModule();
void ModeLoader_FinishSeason();
void ModeLoader_WaitSeason();
void ModeLoader_UnloadModule();
void ModeLoader_LeaveSeason();
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F2;
#pragma cplusplus off
void ModeLoader_SkipSeasonLoad(s32 arg0);
void ModeLoader_LoadModule(void *arg0);
void ModeLoader_FinishSeason(void *arg0);
void ModeLoader_WaitSeason(s32 arg0);
void ModeLoader_UnloadModule(u8 *arg0);
void ModeLoader_LeaveSeason(void *arg0);
typedef struct Pmf_AC828 { s32 delta; s32 index; void (*fn)(); } Pmf_AC828;
typedef struct Step_AC828 { Pmf_AC828 v; const char *name; } Step_AC828;
#pragma explicit_zero_data on
Step_AC828 lbl_1_data_CA78[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AC828 lbl_1_data_CAD8 = { 0, -1, (void (*)())ModeLoader_SkipSeasonLoad };
Pmf_AC828 lbl_1_data_CAE4 = { 0, -1, (void (*)())ModeLoader_LoadModule };
Pmf_AC828 lbl_1_data_CAF0 = { 0, -1, (void (*)())ModeLoader_FinishSeason };
Pmf_AC828 lbl_1_data_CAFC = { 0, -1, (void (*)())ModeLoader_WaitSeason };
Pmf_AC828 lbl_1_data_CB08 = { 0, -1, (void (*)())ModeLoader_UnloadModule };
Pmf_AC828 lbl_1_data_CB14 = { 0, -1, (void (*)())ModeLoader_LeaveSeason };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for Season. */
void ModeLoader_RunSeason(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F2) {
        lbl_1_data_CA78[0].v = lbl_1_data_CAD8;
        lbl_1_data_CA78[1].v = lbl_1_data_CAE4;
        lbl_1_data_CA78[2].v = lbl_1_data_CAF0;
        lbl_1_data_CA78[3].v = lbl_1_data_CAFC;
        lbl_1_data_CA78[4].v = lbl_1_data_CB08;
        lbl_1_data_CA78[5].v = lbl_1_data_CB14;
        lbl_1_bss_78F2 = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_CA78, 6);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

/* Loader of the parts of the program: Season needs none, so the loading step is passed over. */
void ModeLoader_SkipSeasonLoad(s32 arg0) {
    StepStack_GoNext((void *)(arg0 + 0x9c));
    StepStack_GoNext((void *)(arg0 + 0x9c));
}

/* Loader of the parts of the program: notes that Season can begin. */
void ModeLoader_FinishSeason(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: with Season, waits until another mode is asked for. */
void ModeLoader_WaitSeason(s32 arg0) {
    if (*(s32 *)(arg0 + 0x40) == 2) {
        StepStack_GoNext((void *)(arg0 + 0x9c));
        if (*(s32 *)(arg0 + 0x3c) == 0) {
            StepStack_GoNext((void *)(arg0 + 0x9c));
        }
    }
}

/* Loader of the parts of the program: goes from Season back to the choice of mode. */
void ModeLoader_LeaveSeason(void *arg0) {
    StepStack_SetOuterStep((char *)arg0 + 0x9c, 0xe);
}

#pragma use_lmw_stmw on
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F3;
#pragma cplusplus off
void ModeLoader_SkipLeagueLoad(s32 arg0);
void ModeLoader_LoadModule(void *arg0);
void ModeLoader_FinishLeague(void *arg0);
void ModeLoader_WaitLeague(s32 arg0);
void ModeLoader_UnloadModule(u8 *arg0);
void ModeLoader_LeaveLeague(void *arg0);
typedef struct Pmf_AC9CC { s32 delta; s32 index; void (*fn)(); } Pmf_AC9CC;
typedef struct Step_AC9CC { Pmf_AC9CC v; const char *name; } Step_AC9CC;
#pragma explicit_zero_data on
Step_AC9CC lbl_1_data_CB38[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AC9CC lbl_1_data_CB98 = { 0, -1, (void (*)())ModeLoader_SkipLeagueLoad };
Pmf_AC9CC lbl_1_data_CBA4 = { 0, -1, (void (*)())ModeLoader_LoadModule };
Pmf_AC9CC lbl_1_data_CBB0 = { 0, -1, (void (*)())ModeLoader_FinishLeague };
Pmf_AC9CC lbl_1_data_CBBC = { 0, -1, (void (*)())ModeLoader_WaitLeague };
Pmf_AC9CC lbl_1_data_CBC8 = { 0, -1, (void (*)())ModeLoader_UnloadModule };
Pmf_AC9CC lbl_1_data_CBD4 = { 0, -1, (void (*)())ModeLoader_LeaveLeague };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for League. */
void ModeLoader_RunLeague(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F3) {
        lbl_1_data_CB38[0].v = lbl_1_data_CB98;
        lbl_1_data_CB38[1].v = lbl_1_data_CBA4;
        lbl_1_data_CB38[2].v = lbl_1_data_CBB0;
        lbl_1_data_CB38[3].v = lbl_1_data_CBBC;
        lbl_1_data_CB38[4].v = lbl_1_data_CBC8;
        lbl_1_data_CB38[5].v = lbl_1_data_CBD4;
        lbl_1_bss_78F3 = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_CB38, 6);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Loader of the parts of the program: League needs none, so the loading step is passed over. */
void ModeLoader_SkipLeagueLoad(s32 arg0) {
    StepStack_GoNext((void *)(arg0 + 0x9c));
    StepStack_GoNext((void *)(arg0 + 0x9c));
}

/* Loader of the parts of the program: notes that League can begin. */
void ModeLoader_FinishLeague(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: with League, waits until another mode is asked for. */
void ModeLoader_WaitLeague(s32 arg0) {
    if (*(s32 *)(arg0 + 0x40) == 2) {
        StepStack_GoNext((void *)(arg0 + 0x9c));
        if (*(s32 *)(arg0 + 0x3c) == 0) {
            StepStack_GoNext((void *)(arg0 + 0x9c));
        }
    }
}

/* Loader of the parts of the program: goes from League back to the choice of mode. */
void ModeLoader_LeaveLeague(void *arg0) {
    StepStack_SetOuterStep((char *)arg0 + 0x9c, 0xe);
}

typedef struct {
    u8 pad0[0x4E0];
    AC738_Entry entries[3];
    AC738_Vec init[3];
} ACB70_Data;

extern s8 lbl_1_bss_78F4;
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F4;
#pragma cplusplus off
void ModeLoader_FinishPractice(void *arg0);
void ModeLoader_WaitPractice(void *arg0);
void ModeLoader_LeavePractice(void *arg0);
typedef struct Pmf_ACB70 { s32 delta; s32 index; void (*fn)(); } Pmf_ACB70;
typedef struct Step_ACB70 { Pmf_ACB70 v; const char *name; } Step_ACB70;
#pragma explicit_zero_data on
Step_ACB70 lbl_1_data_CBF0[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_ACB70 lbl_1_data_CC20 = { 0, -1, (void (*)())ModeLoader_FinishPractice };
Pmf_ACB70 lbl_1_data_CC2C = { 0, -1, (void (*)())ModeLoader_WaitPractice };
Pmf_ACB70 lbl_1_data_CC38 = { 0, -1, (void (*)())ModeLoader_LeavePractice };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for practice. */
void ModeLoader_RunPractice(u8 *arg0) {
    if (!lbl_1_bss_78F4) {
        lbl_1_data_CBF0[0].v = lbl_1_data_CC20;
        lbl_1_data_CBF0[1].v = lbl_1_data_CC2C;
        lbl_1_data_CBF0[2].v = lbl_1_data_CC38;
        lbl_1_bss_78F4 = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_CBF0, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Loader of the parts of the program: notes that practice can begin. */
void ModeLoader_FinishPractice(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: with practice, waits until another mode is asked for. */
void ModeLoader_WaitPractice(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x40) != 2) {
        return;
    }
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: goes from practice back to the choice of mode. */
void ModeLoader_LeavePractice(void *arg0) {
    StepStack_SetOuterStep((char *)arg0 + 0x9c, 0xe);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F5;
#pragma cplusplus off
void ModeLoader_SkipSuccessLoad(s32 arg0);
void ModeLoader_LoadModule(void *arg0);
void ModeLoader_FinishSuccess(void *arg0);
void ModeLoader_WaitSuccess(s32 arg0);
void ModeLoader_UnloadModule(u8 *arg0);
void ModeLoader_LeaveSuccess(void *arg0);
typedef struct Pmf_ACC60 { s32 delta; s32 index; void (*fn)(); } Pmf_ACC60;
typedef struct Step_ACC60 { Pmf_ACC60 v; const char *name; } Step_ACC60;
#pragma explicit_zero_data on
Step_ACC60 lbl_1_data_CC60[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_ACC60 lbl_1_data_CCC0 = { 0, -1, (void (*)())ModeLoader_SkipSuccessLoad };
Pmf_ACC60 lbl_1_data_CCCC = { 0, -1, (void (*)())ModeLoader_LoadModule };
Pmf_ACC60 lbl_1_data_CCD8 = { 0, -1, (void (*)())ModeLoader_FinishSuccess };
Pmf_ACC60 lbl_1_data_CCE4 = { 0, -1, (void (*)())ModeLoader_WaitSuccess };
Pmf_ACC60 lbl_1_data_CCF0 = { 0, -1, (void (*)())ModeLoader_UnloadModule };
Pmf_ACC60 lbl_1_data_CCFC = { 0, -1, (void (*)())ModeLoader_LeaveSuccess };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for Success. */
void ModeLoader_RunSuccess(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F5) {
        lbl_1_data_CC60[0].v = lbl_1_data_CCC0;
        lbl_1_data_CC60[1].v = lbl_1_data_CCCC;
        lbl_1_data_CC60[2].v = lbl_1_data_CCD8;
        lbl_1_data_CC60[3].v = lbl_1_data_CCE4;
        lbl_1_data_CC60[4].v = lbl_1_data_CCF0;
        lbl_1_data_CC60[5].v = lbl_1_data_CCFC;
        lbl_1_bss_78F5 = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_CC60, 6);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
/* Loader of the parts of the program: Success needs none, so the loading step is passed over. */
void ModeLoader_SkipSuccessLoad(s32 arg0) {
    StepStack_GoNext((void *)(arg0 + 0x9c));
    StepStack_GoNext((void *)(arg0 + 0x9c));
}

/* Loader of the parts of the program: notes that Success can begin. */
void ModeLoader_FinishSuccess(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: with Success, waits until another mode is asked for. */
void ModeLoader_WaitSuccess(s32 arg0) {
    if (*(s32 *)(arg0 + 0x40) == 2) {
        StepStack_GoNext((void *)(arg0 + 0x9c));
        if (*(s32 *)(arg0 + 0x3c) == 0) {
            StepStack_GoNext((void *)(arg0 + 0x9c));
        }
    }
}

/* Loader of the parts of the program: goes from Success back to the choice of mode. */
void ModeLoader_LeaveSuccess(void *arg0) {
    StepStack_SetOuterStep((char *)arg0 + 0x9c, 0xe);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F6;
#pragma cplusplus off
void ModeLoader_SkipArrangeLoad(s32 arg0);
void ModeLoader_LoadModule(void *arg0);
void ModeLoader_FinishArrange(void *arg0);
void ModeLoader_WaitArrange(s32 arg0);
void ModeLoader_UnloadModule(u8 *arg0);
void ModeLoader_LeaveArrange(void *arg0);
typedef struct Pmf_ACE04 { s32 delta; s32 index; void (*fn)(); } Pmf_ACE04;
typedef struct Step_ACE04 { Pmf_ACE04 v; const char *name; } Step_ACE04;
#pragma explicit_zero_data on
Step_ACE04 lbl_1_data_CD20[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_ACE04 lbl_1_data_CD80 = { 0, -1, (void (*)())ModeLoader_SkipArrangeLoad };
Pmf_ACE04 lbl_1_data_CD8C = { 0, -1, (void (*)())ModeLoader_LoadModule };
Pmf_ACE04 lbl_1_data_CD98 = { 0, -1, (void (*)())ModeLoader_FinishArrange };
Pmf_ACE04 lbl_1_data_CDA4 = { 0, -1, (void (*)())ModeLoader_WaitArrange };
Pmf_ACE04 lbl_1_data_CDB0 = { 0, -1, (void (*)())ModeLoader_UnloadModule };
Pmf_ACE04 lbl_1_data_CDBC = { 0, -1, (void (*)())ModeLoader_LeaveArrange };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for Arrange. */
void ModeLoader_RunArrange(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F6) {
        lbl_1_data_CD20[0].v = lbl_1_data_CD80;
        lbl_1_data_CD20[1].v = lbl_1_data_CD8C;
        lbl_1_data_CD20[2].v = lbl_1_data_CD98;
        lbl_1_data_CD20[3].v = lbl_1_data_CDA4;
        lbl_1_data_CD20[4].v = lbl_1_data_CDB0;
        lbl_1_data_CD20[5].v = lbl_1_data_CDBC;
        lbl_1_bss_78F6 = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_CD20, 6);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Loader of the parts of the program: Arrange needs none, so the loading step is passed over. */
void ModeLoader_SkipArrangeLoad(s32 arg0) {
    StepStack_GoNext((void *)(arg0 + 0x9c));
    StepStack_GoNext((void *)(arg0 + 0x9c));
}

/* Loader of the parts of the program: notes that Arrange can begin. */
void ModeLoader_FinishArrange(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: with Arrange, waits until another mode is asked for. */
void ModeLoader_WaitArrange(s32 arg0) {
    if (*(s32 *)(arg0 + 0x40) == 2) {
        StepStack_GoNext((void *)(arg0 + 0x9c));
        if (*(s32 *)(arg0 + 0x3c) == 0) {
            StepStack_GoNext((void *)(arg0 + 0x9c));
        }
    }
}

/* Loader of the parts of the program: goes from Arrange back to the choice of mode. */
void ModeLoader_LeaveArrange(void *arg0) {
    StepStack_SetOuterStep((char *)arg0 + 0x9c, 0xe);
}

#pragma push
#pragma scheduling off
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F7;
#pragma cplusplus off
void ModeLoader_FinishMyData(void *arg0);
void ModeLoader_WaitMyData(void *arg0);
void ModeLoader_LeaveMyData(void *arg0);
typedef struct Pmf_ACFA8 { s32 delta; s32 index; void (*fn)(); } Pmf_ACFA8;
typedef struct Step_ACFA8 { Pmf_ACFA8 v; const char *name; } Step_ACFA8;
#pragma explicit_zero_data on
Step_ACFA8 lbl_1_data_CDD8[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_ACFA8 lbl_1_data_CE08 = { 0, -1, (void (*)())ModeLoader_FinishMyData };
Pmf_ACFA8 lbl_1_data_CE14 = { 0, -1, (void (*)())ModeLoader_WaitMyData };
Pmf_ACFA8 lbl_1_data_CE20 = { 0, -1, (void (*)())ModeLoader_LeaveMyData };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for My Data. */
void ModeLoader_RunMyData(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F7) {
        lbl_1_data_CDD8[0].v = lbl_1_data_CE08;
        lbl_1_data_CDD8[1].v = lbl_1_data_CE14;
        lbl_1_data_CDD8[2].v = lbl_1_data_CE20;
        lbl_1_bss_78F7 = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_CDD8, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
/* Loader of the parts of the program: notes that My Data can begin. */
void ModeLoader_FinishMyData(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: with My Data, waits until another mode is asked for. */
void ModeLoader_WaitMyData(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x40) != 2) {
        return;
    }
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: goes from My Data back to the choice of mode. */
void ModeLoader_LeaveMyData(void *arg0) {
    StepStack_SetOuterStep((char *)arg0 + 0x9c, 0xe);
}

#pragma push
#pragma scheduling off
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F8;
#pragma cplusplus off
void fn_1_AD154(void *arg0);
void fn_1_AD164(void *arg0);
void fn_1_AD17C(void *arg0);
typedef struct Pmf_AD098 { s32 delta; s32 index; void (*fn)(); } Pmf_AD098;
typedef struct Step_AD098 { Pmf_AD098 v; const char *name; } Step_AD098;
#pragma explicit_zero_data on
Step_AD098 lbl_1_data_CE38[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AD098 lbl_1_data_CE68 = { 0, -1, (void (*)())fn_1_AD154 };
Pmf_AD098 lbl_1_data_CE74 = { 0, -1, (void (*)())fn_1_AD164 };
Pmf_AD098 lbl_1_data_CE80 = { 0, -1, (void (*)())fn_1_AD17C };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
void fn_1_AD098(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F8) {
        lbl_1_data_CE38[0].v = lbl_1_data_CE68;
        lbl_1_data_CE38[1].v = lbl_1_data_CE74;
        lbl_1_data_CE38[2].v = lbl_1_data_CE80;
        lbl_1_bss_78F8 = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_CE38, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
void fn_1_AD154(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

void fn_1_AD164(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x40) != 2) {
        return;
    }
    StepStack_GoNext((char *)arg0 + 0x9c);
}

void fn_1_AD17C(void *arg0) {
    StepStack_SetOuterStep((char *)arg0 + 0x9c, 0xe);
}

#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78F9;
#pragma cplusplus off
void ModeLoader_FinishWiiRemote(void *arg0);
void ModeLoader_WaitWiiRemote(void *arg0);
void ModeLoader_LeaveWiiRemote(void *arg0);
typedef struct Pmf_AD188 { s32 delta; s32 index; void (*fn)(); } Pmf_AD188;
typedef struct Step_AD188 { Pmf_AD188 v; const char *name; } Step_AD188;
#pragma explicit_zero_data on
Step_AD188 lbl_1_data_CE98[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AD188 lbl_1_data_CEC8 = { 0, -1, (void (*)())ModeLoader_FinishWiiRemote };
Pmf_AD188 lbl_1_data_CED4 = { 0, -1, (void (*)())ModeLoader_WaitWiiRemote };
Pmf_AD188 lbl_1_data_CEE0 = { 0, -1, (void (*)())ModeLoader_LeaveWiiRemote };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for the Wii Remote mode. */
void ModeLoader_RunWiiRemote(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78F9) {
        lbl_1_data_CE98[0].v = lbl_1_data_CEC8;
        lbl_1_data_CE98[1].v = lbl_1_data_CED4;
        lbl_1_data_CE98[2].v = lbl_1_data_CEE0;
        lbl_1_bss_78F9 = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_CE98, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
/* Loader of the parts of the program: notes that the Wii Remote mode can begin. */
void ModeLoader_FinishWiiRemote(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: with the Wii Remote mode, waits until another mode is asked for. */
void ModeLoader_WaitWiiRemote(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x40) != 2) {
        return;
    }
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: goes from the Wii Remote mode back to the choice of mode. */
void ModeLoader_LeaveWiiRemote(void *arg0) {
    StepStack_SetOuterStep((char *)arg0 + 0x9c, 0xe);
}

#pragma scheduling off
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78FA;
#pragma cplusplus off
void ModeLoader_FinishHomeRun(void *arg0);
void ModeLoader_WaitHomeRun(void *arg0);
void ModeLoader_LeaveHomeRun(void *arg0);
typedef struct Pmf_AD278 { s32 delta; s32 index; void (*fn)(); } Pmf_AD278;
typedef struct Step_AD278 { Pmf_AD278 v; const char *name; } Step_AD278;
#pragma explicit_zero_data on
Step_AD278 lbl_1_data_CEF8[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AD278 lbl_1_data_CF28 = { 0, -1, (void (*)())ModeLoader_FinishHomeRun };
Pmf_AD278 lbl_1_data_CF34 = { 0, -1, (void (*)())ModeLoader_WaitHomeRun };
Pmf_AD278 lbl_1_data_CF40 = { 0, -1, (void (*)())ModeLoader_LeaveHomeRun };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for Home Run. */
void ModeLoader_RunHomeRun(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78FA) {
        lbl_1_data_CEF8[0].v = lbl_1_data_CF28;
        lbl_1_data_CEF8[1].v = lbl_1_data_CF34;
        lbl_1_data_CEF8[2].v = lbl_1_data_CF40;
        lbl_1_bss_78FA = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_CEF8, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma scheduling reset
/* Loader of the parts of the program: notes that Home Run can begin. */
void ModeLoader_FinishHomeRun(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: with Home Run, waits until another mode is asked for. */
void ModeLoader_WaitHomeRun(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x40) != 2) {
        return;
    }
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: goes from Home Run back to the choice of mode. */
void ModeLoader_LeaveHomeRun(void *arg0) {
    StepStack_SetOuterStep((char *)arg0 + 0x9c, 0xe);
}

#pragma schedule off
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78FB;
#pragma cplusplus off
void ModeLoader_FinishCards(void *arg0);
void ModeLoader_WaitCards(void *arg0);
void ModeLoader_LeaveCards(void *arg0);
typedef struct Pmf_AD368 { s32 delta; s32 index; void (*fn)(); } Pmf_AD368;
typedef struct Step_AD368 { Pmf_AD368 v; const char *name; } Step_AD368;
#pragma explicit_zero_data on
Step_AD368 lbl_1_data_CF58[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AD368 lbl_1_data_CF88 = { 0, -1, (void (*)())ModeLoader_FinishCards };
Pmf_AD368 lbl_1_data_CF94 = { 0, -1, (void (*)())ModeLoader_WaitCards };
Pmf_AD368 lbl_1_data_CFA0 = { 0, -1, (void (*)())ModeLoader_LeaveCards };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for the cards. */
void ModeLoader_RunCards(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78FB) {
        lbl_1_data_CF58[0].v = lbl_1_data_CF88;
        lbl_1_data_CF58[1].v = lbl_1_data_CF94;
        lbl_1_data_CF58[2].v = lbl_1_data_CFA0;
        lbl_1_bss_78FB = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_CF58, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma schedule reset
/* Loader of the parts of the program: notes that the cards can begin. */
void ModeLoader_FinishCards(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: with the cards, waits until another mode is asked for. */
void ModeLoader_WaitCards(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x40) != 2) {
        return;
    }
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: goes from the cards back to the choice of mode. */
void ModeLoader_LeaveCards(void *arg0) {
    StepStack_SetOuterStep((char *)arg0 + 0x9c, 0xe);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78FC;
#pragma cplusplus off
void ModeLoader_SkipShopLoad(s32 arg0);
void ModeLoader_LoadModule(void *arg0);
void ModeLoader_FinishShop(void *arg0);
void ModeLoader_WaitShop(s32 arg0);
void ModeLoader_UnloadModule(u8 *arg0);
void ModeLoader_LeaveShop(void *arg0);
typedef struct Pmf_AD458 { s32 delta; s32 index; void (*fn)(); } Pmf_AD458;
typedef struct Step_AD458 { Pmf_AD458 v; const char *name; } Step_AD458;
#pragma explicit_zero_data on
Step_AD458 lbl_1_data_CFC8[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AD458 lbl_1_data_D028 = { 0, -1, (void (*)())ModeLoader_SkipShopLoad };
Pmf_AD458 lbl_1_data_D034 = { 0, -1, (void (*)())ModeLoader_LoadModule };
Pmf_AD458 lbl_1_data_D040 = { 0, -1, (void (*)())ModeLoader_FinishShop };
Pmf_AD458 lbl_1_data_D04C = { 0, -1, (void (*)())ModeLoader_WaitShop };
Pmf_AD458 lbl_1_data_D058 = { 0, -1, (void (*)())ModeLoader_UnloadModule };
Pmf_AD458 lbl_1_data_D064 = { 0, -1, (void (*)())ModeLoader_LeaveShop };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for the shop. */
void ModeLoader_RunShop(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78FC) {
        lbl_1_data_CFC8[0].v = lbl_1_data_D028;
        lbl_1_data_CFC8[1].v = lbl_1_data_D034;
        lbl_1_data_CFC8[2].v = lbl_1_data_D040;
        lbl_1_data_CFC8[3].v = lbl_1_data_D04C;
        lbl_1_data_CFC8[4].v = lbl_1_data_D058;
        lbl_1_data_CFC8[5].v = lbl_1_data_D064;
        lbl_1_bss_78FC = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_CFC8, 6);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Loader of the parts of the program: the shop needs none, so the loading step is passed over. */
void ModeLoader_SkipShopLoad(s32 arg0) {
    StepStack_GoNext((void *)(arg0 + 0x9c));
    StepStack_GoNext((void *)(arg0 + 0x9c));
}

/* Loader of the parts of the program: notes that the shop can begin. */
void ModeLoader_FinishShop(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: with the shop, waits until another mode is asked for. */
void ModeLoader_WaitShop(s32 arg0) {
    if (*(s32 *)(arg0 + 0x40) == 2) {
        StepStack_GoNext((void *)(arg0 + 0x9c));
        if (*(s32 *)(arg0 + 0x3c) == 0) {
            StepStack_GoNext((void *)(arg0 + 0x9c));
        }
    }
}

/* Loader of the parts of the program: goes from the shop back to the choice of mode. */
void ModeLoader_LeaveShop(void *arg0) {
    StepStack_SetOuterStep((char *)arg0 + 0x9c, 0xe);
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78FD;
#pragma cplusplus off
void ModeLoader_SkipLifeLoad(s32 arg0);
void ModeLoader_LoadModule(void *arg0);
void ModeLoader_FinishLife(void *arg0);
void ModeLoader_WaitLife(s32 arg0);
void ModeLoader_UnloadModule(u8 *arg0);
void ModeLoader_LeaveLife(void *arg0);
typedef struct Pmf_AD5FC { s32 delta; s32 index; void (*fn)(); } Pmf_AD5FC;
typedef struct Step_AD5FC { Pmf_AD5FC v; const char *name; } Step_AD5FC;
#pragma explicit_zero_data on
Step_AD5FC lbl_1_data_D088[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AD5FC lbl_1_data_D0E8 = { 0, -1, (void (*)())ModeLoader_SkipLifeLoad };
Pmf_AD5FC lbl_1_data_D0F4 = { 0, -1, (void (*)())ModeLoader_LoadModule };
Pmf_AD5FC lbl_1_data_D100 = { 0, -1, (void (*)())ModeLoader_FinishLife };
Pmf_AD5FC lbl_1_data_D10C = { 0, -1, (void (*)())ModeLoader_WaitLife };
Pmf_AD5FC lbl_1_data_D118 = { 0, -1, (void (*)())ModeLoader_UnloadModule };
Pmf_AD5FC lbl_1_data_D124 = { 0, -1, (void (*)())ModeLoader_LeaveLife };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loader of the parts of the program: runs the steps for MLB Life. */
void ModeLoader_RunLife(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78FD) {
        lbl_1_data_D088[0].v = lbl_1_data_D0E8;
        lbl_1_data_D088[1].v = lbl_1_data_D0F4;
        lbl_1_data_D088[2].v = lbl_1_data_D100;
        lbl_1_data_D088[3].v = lbl_1_data_D10C;
        lbl_1_data_D088[4].v = lbl_1_data_D118;
        lbl_1_data_D088[5].v = lbl_1_data_D124;
        lbl_1_bss_78FD = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_D088, 6);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

/* Loader of the parts of the program: MLB Life needs none, so the loading step is passed over. */
void ModeLoader_SkipLifeLoad(s32 arg0) {
    StepStack_GoNext((void *)(arg0 + 0x9c));
    StepStack_GoNext((void *)(arg0 + 0x9c));
}

/* Loader of the parts of the program: notes that MLB Life can begin. */
void ModeLoader_FinishLife(void *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    StepStack_GoNext((char *)arg0 + 0x9c);
}

/* Loader of the parts of the program: with MLB Life, waits until another mode is asked for. */
void ModeLoader_WaitLife(s32 arg0) {
    if (*(s32 *)(arg0 + 0x40) == 2) {
        StepStack_GoNext((void *)(arg0 + 0x9c));
        if (*(s32 *)(arg0 + 0x3c) == 0) {
            StepStack_GoNext((void *)(arg0 + 0x9c));
        }
    }
}

/* Loader of the parts of the program: goes from MLB Life back to the choice of mode. */
void ModeLoader_LeaveLife(void *arg0) {
    StepStack_SetOuterStep((char *)arg0 + 0x9c, 0xe);
}

void StepStack_SetStep(s32 *p, s32 val);
/* Picks the group of steps of the mode that is asked for. */
void ModeLoader_ChooseMode(u8 *arg0) {
    switch (*(u32 *)(arg0 + 0x38)) {
    case 12: StepStack_SetStep((s32 *)(arg0 + 0x9C), 0); break;
    case 0: StepStack_SetStep((s32 *)(arg0 + 0x9C), 1); break;
    case 1: StepStack_SetStep((s32 *)(arg0 + 0x9C), 2); break;
    case 2: StepStack_SetStep((s32 *)(arg0 + 0x9C), 3); break;
    case 3: StepStack_SetStep((s32 *)(arg0 + 0x9C), 4); break;
    case 4: StepStack_SetStep((s32 *)(arg0 + 0x9C), 5); break;
    case 5: StepStack_SetStep((s32 *)(arg0 + 0x9C), 6); break;
    case 6: StepStack_SetStep((s32 *)(arg0 + 0x9C), 7); break;
    case 7: StepStack_SetStep((s32 *)(arg0 + 0x9C), 9); break;
    case 8: StepStack_SetStep((s32 *)(arg0 + 0x9C), 10); break;
    case 9: StepStack_SetStep((s32 *)(arg0 + 0x9C), 11); break;
    case 10: StepStack_SetStep((s32 *)(arg0 + 0x9C), 12); break;
    case 11: StepStack_SetStep((s32 *)(arg0 + 0x9C), 13); break;
    }
    *(s32 *)(arg0 + 0x40) = 1;
}

extern s8 lbl_1_bss_78FE;
#pragma push
#pragma scheduling off
#pragma optimization_level 2
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78FE;
#pragma cplusplus off
void ModeLoader_StartLoad(u8 *arg0);
void ModeLoader_WaitLoad(u8 *arg0);
void fn_1_AD9FC(u8 *arg0);
typedef struct Pmf_AD8C0 { s32 delta; s32 index; void (*fn)(); } Pmf_AD8C0;
typedef struct Step_AD8C0 { Pmf_AD8C0 v; const char *name; } Step_AD8C0;
#pragma explicit_zero_data on
Step_AD8C0 lbl_1_data_D170[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_AD8C0 lbl_1_data_D1A0 = { 0, -1, (void (*)())ModeLoader_StartLoad };
Pmf_AD8C0 lbl_1_data_D1AC = { 0, -1, (void (*)())ModeLoader_WaitLoad };
Pmf_AD8C0 lbl_1_data_D1B8 = { 0, -1, (void (*)())fn_1_AD9FC };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Loads the part of the program of a mode, in three steps. */
void ModeLoader_LoadModule(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_78FE) {
        lbl_1_data_D170[0].v = lbl_1_data_D1A0;
        lbl_1_data_D170[1].v = lbl_1_data_D1AC;
        lbl_1_data_D170[2].v = lbl_1_data_D1B8;
        lbl_1_bss_78FE = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_D170, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
/* Asks for the file of a part of the program. */
void ModeLoader_StartLoad(u8 *arg0) {
    Module_Load(Engine_GetModules(), *(s32 *)(arg0 + 0x3C));
    StepStack_GoNext(arg0 + 0x9C);
}

extern s8 lbl_1_bss_78FF;
void StepStack_GoNextOuter(void *);
s32 Engine_GetModules(void);
s32 Module_IsLoaded(s32, s32);
void Module_Unload(s32, s32);
/* Waits until a part of the program is in memory. */
void ModeLoader_WaitLoad(u8 *arg0)
{
    s32 r = Engine_GetModules();
    if (Module_IsLoaded(r, *(s32 *)(arg0 + 0x3C)) != 0) {
        StepStack_GoNext(arg0 + 0x9C);
    }
}

void fn_1_AD9FC(u8 *arg0)
{
    StepStack_GoNextOuter(arg0 + 0x9C);
}

typedef struct { s32 d, v; void (*fn)(); } Pmf12;
typedef struct { Pmf12 v; const char *name; } Step16;

/* Steps of this scene; the first call fills in their member pointers. */
void ModeLoader_FreeModule(u8 *arg0);
void fn_1_ADAB4(u8 *arg0);
#pragma schedule reset
#pragma optimize_for_size reset
extern s8 lbl_1_bss_78FF;
#pragma cplusplus off
void ModeLoader_FreeModule(u8 *arg0);
void fn_1_ADAB4(u8 *arg0);
typedef struct Pmf_ADA04 { s32 delta; s32 index; void (*fn)(); } Pmf_ADA04;
typedef struct Step_ADA04 { Pmf_ADA04 v; const char *name; } Step_ADA04;
#pragma explicit_zero_data on
Step_ADA04 lbl_1_data_D1D0[2] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_ADA04 lbl_1_data_D1F0 = { 0, -1, (void (*)())ModeLoader_FreeModule };
Pmf_ADA04 lbl_1_data_D1FC = { 0, -1, (void (*)())fn_1_ADAB4 };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Takes the part of the program of the last mode out of memory. */
void ModeLoader_UnloadModule(u8 *arg0) {
    if (!lbl_1_bss_78FF) {
        lbl_1_data_D1D0[0].v = lbl_1_data_D1F0;
        lbl_1_data_D1D0[1].v = lbl_1_data_D1FC;
        lbl_1_bss_78FF = 1;
    }
    StepStack_Run(arg0 + 0x9C, (AC738_Entry *)lbl_1_data_D1D0, 2);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Frees the part of the program that was loaded. */
void ModeLoader_FreeModule(u8 *arg0)
{
    s32 r = Engine_GetModules();
    Module_Unload(r, *(s32 *)(arg0 + 0x3C));
    *(s32 *)(arg0 + 0x3C) = 0;
    StepStack_GoNext(arg0 + 0x9C);
}

void fn_1_ADAB4(u8 *arg0)
{
    StepStack_GoNextOuter(arg0 + 0x9C);
}

/* Prepares a set of steps within steps, five levels deep. */
void StepStack_Create(void *p) {
    s32 *arg0 = (s32 *)p;
    int i;
    arg0[0] = 0;
    arg0[6] = -1;
    for (i = 0; i < 5; i++) {
        arg0[i + 1] = 0;
        arg0[i + 7] = -1;
        arg0[i + 12] = 0;
        arg0[i + 17] = -1;
    }
}

/* Frees a set of steps within steps. */
int StepStack_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_ADB60(int* arg0, int arg1) { *arg0 = arg1; }

/* Goes to a step of the level that is running and starts the inner ones again. */
void StepStack_SetStep(s32 *p, s32 val)
{
    s32 i;

    p[p[6] + 1] = val;
    for (i = p[6] + 1; i < 5; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to the next step of the level that is running. */
void StepStack_GoNext(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[6] + 1]++;
    for (i = p[6] + 1; i < 5; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to a step of the level that contains the one running. */
void StepStack_SetOuterStep(void *p, int v) {
    ADDA0S *s = p;
    s32 i;
    s32 *q = (s32 *)s + (s->n - 1);
    q[1] = v;
    for (i = s->n; i < 5; i++) {
        s->a[i] = 0;
    }
}

/* Goes to the next step of the level that contains the one running. */
void StepStack_GoNextOuter(void *arg) {
    SADEB0 *s = arg;
    s32 i;
    s32 *p = (s32 *)((u8 *)s + (s->n - 1) * 4);
    p[1]++;
    for (i = s->n; i < 5; i++) {
        s->a[i] = 0;
    }
}

/* Goes to a step of a given level. */
void StepStack_SetStepAt(void *arg0, int arg1, int arg2) {
    int *p = arg0;
    int *q = p + arg1;
    int i;
    q[1] = arg2;
    for (i = arg1 + 1; i < 5; i++) {
        p[i + 1] = 0;
    }
}

#pragma cplusplus on

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_D208[8] = {
    0, 0, (void *)ModeLoader_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ModeLoader_Update,
    (void *)fn_1_AC1C0, 0
};
void * gModeLoader[1];
s8 lbl_1_bss_78EC;
s8 lbl_1_bss_78ED;
s8 lbl_1_bss_78EE;
s8 lbl_1_bss_78EF;
s8 lbl_1_bss_78F0;
s8 lbl_1_bss_78F1;
s8 lbl_1_bss_78F2;
s8 lbl_1_bss_78F3;
s8 lbl_1_bss_78F4;
s8 lbl_1_bss_78F5;
s8 lbl_1_bss_78F6;
s8 lbl_1_bss_78F7;
s8 lbl_1_bss_78F8;
s8 lbl_1_bss_78F9;
s8 lbl_1_bss_78FA;
s8 lbl_1_bss_78FB;
s8 lbl_1_bss_78FC;
s8 lbl_1_bss_78FD;
s8 lbl_1_bss_78FE;
s8 lbl_1_bss_78FF;
u32 lbl_1_bss_7900;
u32 lbl_1_bss_7904;
u32 gNumberText[16];
u32 gGameData;
u32 gGameDataSize;
u8 * gGameRoot[4];
u32 lbl_1_bss_7960[28];

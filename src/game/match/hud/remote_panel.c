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
typedef struct { u8 pad0[0xC]; void *player; u16 *condition; u8 pad14[0x2C - 0x14]; } S9183CEnt;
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
    s32 mode;
    s32 state;
    f32 time;
    u8 pad410[0x418 - 0x410];
    u8 *flash;
    u8 *burst;
    S8DF28Part before[2];
    u8 pad600[0x610 - 0x600];
    S8DF28Part after[2];
    u8 pad7F0[0x800 - 0x7F0];
    void *logo[2];
    u8 pad808[0x810 - 0x808];
    S8DF28Part logoPlace[2];
    u8 pad9F0[0xA10 - 0x9F0];
    S8DF28Part spark[2];
    u8 padBF0[0xC10 - 0xBF0];
    S8DF28Part ring[2];
    u8 padDF0[0xE48 - 0xDF0];
    u16 score[2];
    u8 runs;
    u8 padE4D[3];
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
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
    s32 tab;
    u8 pad2964[0x2BC0 - 0x2964];
    S994D8Slot tabSprite[48];
    u8 pad5BC0[0x5C44 - 0x5BC0];
    u8 slide[4];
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
typedef struct { u8 pad0[4]; void *sign; } S8D56C;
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
typedef struct { s32 file, picture1, picture2, picture3; } T96260Entry;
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
    void *level;
    s32 colors[4];
    u8 pad1044[0x20];
    u8 shown[12];
    u8 chosen;
    f32 angle;
    s32 mirrored;
    u8 mode;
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

/* With the Wii Remote, creates the help of the at-bat: how to pitch, how to swing and how the swing went. */
extern "C" void *RemotePanel_New(void *arg0, void *arg1) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x1250);
    if (p != 0) {
        p = RemotePanel_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    RemotePanel_Build(p, arg1);
    return p;
}

extern void *lbl_1_data_ED90[];
extern const f32 lbl_1_rodata_9A20;
/* Prepares the empty help of the Remote. */
void *RemotePanel_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_ED90);
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
    *(f32 *)((u8 *)arg0 + 0x3C) = 0.0f;
    *(u8 *)((u8 *)arg0 + 0x40) = 0;
    Pane_Create((u8 *)arg0 + 0x50);
    *(s32 *)((u8 *)arg0 + 0x130) = 0;
    Picture_Create((u8 *)arg0 + 0x140);
    Picture_Create((u8 *)arg0 + 0x240);
    *(s32 *)((u8 *)arg0 + 0x35C) = 0;
    __construct_array((u8 *)arg0 + 0x3A0, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    __construct_array((u8 *)arg0 + 0x560, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array((u8 *)arg0 + 0x760, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array((u8 *)arg0 + 0x960, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array((u8 *)arg0 + 0xB60, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array((u8 *)arg0 + 0xD60, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    Pane_Create((u8 *)arg0 + 0xF60);
    *(s32 *)((u8 *)arg0 + 0x1040) = 0;
    Picture_Create((u8 *)arg0 + 0x1050);
    Picture_Create((u8 *)arg0 + 0x1150);
    *(s32 *)((u8 *)arg0 + 0x360) = 0;
    *(s32 *)((u8 *)arg0 + 0x36C) = 0;
    *(s32 *)((u8 *)arg0 + 0x388) = 0;
    *(s32 *)((u8 *)arg0 + 0x364) = 0;
    *(s32 *)((u8 *)arg0 + 0x370) = 0;
    *(s32 *)((u8 *)arg0 + 0x38C) = 0;
    *(s32 *)((u8 *)arg0 + 0x368) = 0;
    *(s32 *)((u8 *)arg0 + 0x374) = 0;
    *(s32 *)((u8 *)arg0 + 0x390) = 0;
    *(s32 *)((u8 *)arg0 + 0x378) = 0;
    *(s32 *)((u8 *)arg0 + 0x380) = 0;
    *(s32 *)((u8 *)arg0 + 0x394) = 0;
    *(s32 *)((u8 *)arg0 + 0x37C) = 0;
    *(s32 *)((u8 *)arg0 + 0x384) = 0;
    *(s32 *)((u8 *)arg0 + 0x398) = 0;
    return arg0;
}

/* Frees the help of the Remote. */
extern "C" void *RemotePanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x1150, -1);
        Picture_Destroy((u8 *)arg0 + 0x1050, -1);
        Pane_Destroy((u8 *)arg0 + 0xF60, -1);
        __destroy_arr((u8 *)arg0 + 0xD60, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)arg0 + 0xB60, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)arg0 + 0x960, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)arg0 + 0x760, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)arg0 + 0x560, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)arg0 + 0x3A0, (void *)Pane_Destroy, 0xE0, 2);
        Picture_Destroy((u8 *)arg0 + 0x240, -1);
        Picture_Destroy((u8 *)arg0 + 0x140, -1);
        Pane_Destroy((u8 *)arg0 + 0x50, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
/* one drawn layer (0xE0 bytes) and one drawn part (0x100 bytes); both are shown or hidden through the same virtual function */
struct Layer_B4A34 { virtual void vf08(); virtual void vf0C(); virtual void show(s32); u8 pad4[0xDC]; };
struct Part_B4A34 { virtual void vf08(); virtual void vf0C(); virtual void show(s32); u8 pad4[0xFC]; };
struct NumberSetup_B4A34 { s32 count; s16 x, y, width, height, w4C, w4E; u32 start, digits; s32 w58; };
/* the marks of the two teams and the counter shown beside them */
struct TeamMarks_B4A34 {
    u8 pad0[0x38];
    s32 frame;              /* 0x38 */
    f32 messageTime;        /* 0x3C */
    u8 showCounter;         /* 0x40 */
    u8 pad41[0xF];
    Layer_B4A34 root;       /* 0x50 */
    void *counterTexture;   /* 0x130 */
    u8 pad134[0xC];
    Part_B4A34 counter;     /* 0x140 */
    Part_B4A34 counterText; /* 0x240 */
    NumberSetup_B4A34 numberSetup; /* 0x340 */
    void *number;           /* 0x35C */
    void *ball[2][3];       /* 0x360 */
    void *turnBall[2][2];   /* 0x378 */
    void *name[3];          /* 0x388 */
    void *turnName[2];      /* 0x394 */
    u8 pad39C[4];
    Layer_B4A34 team[2];    /* 0x3A0 */
    Part_B4A34 mark[2];     /* 0x560 */
    Part_B4A34 frameOf[2];  /* 0x760 */
    Part_B4A34 frameText[2]; /* 0x960 */
    Part_B4A34 nameOf[2];   /* 0xB60 */
    Part_B4A34 side[2];     /* 0xD60 */
    Layer_B4A34 message;    /* 0xF60 */
    void *messageTexture;   /* 0x1040 */
    u8 pad1044[0xC];
    Part_B4A34 messageBack; /* 0x1050 */
    Part_B4A34 messageText; /* 0x1150 */
};
u32 sSideText_B4A34[2] = { 0x40001928, 0x40001970 };
u32 sMarkPlace_B4A34[2] = { 0x400000bc, 0x400000b0 };
u32 sFramePlace_B4A34[2] = { 0x400000c4, 0x400000b8 };
u32 sTurnMarkPlace_B4A34[2] = { 0x400000d0, 0x400000c8 };
u32 sTurnFramePlace_B4A34[2] = { 0x400000d4, 0x400000cc };
u32 sSoloMarkPlace_B4A34[2] = { 0x400000bc, 0x400000d8 };
u32 sSpecialMarkPlace_B4A34[2] = { 0x400000dc, 0x400000dc };
u32 sSpecialFramePlace_B4A34[2] = { 0x400000e4, 0x400000e4 };
u32 sBallImages_B4A34[2][3][5] = { { { 0x400014a8, 0x40001580, 0, 0, 0 }, { 0x400015c8, 0x400013d0, 0x40001418, 0x40001610, 0 }, { 0x40001658, 0, 0, 0, 0 } }, { { 0x400010fc, 0x4000121c, 0, 0, 0 }, { 0x40001264, 0x4000106c, 0x400010b4, 0x400012ac, 0 }, { 0x400012f4, 0, 0, 0, 0 } } };
u32 sTurnBallImages_B4A34[2][2][3] = { { { 0x40001538, 0, 0 }, { 0x400014f0, 0, 0 } }, { { 0x400011d4, 0, 0 }, { 0x4000118c, 0, 0 } } };
u32 sNameImages_B4A34[3][3] = { { 0x40001898, 0x40001778, 0 }, { 0x40001898, 0x400017c0, 0 }, { 0x400018e0, 0, 0 } };
u32 sTurnNameImages_B4A34[2][3] = { { 0x40001808, 0, 0 }, { 0x40001850, 0, 0 } };
extern "C" void Screen_AttachNode(void *, s32);
extern "C" void *NumberText_CreateWithStyle(void *, void *, s32);
/* moves a part to one of the places of the screen layout */
static inline void place_B4A34(void *part, u32 id) {
    s16 *at = Layout_GetPlace(0xDAF, id);
    Pane_SetPosXY(part, at[0], at[1]);
}
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
/* Shows the moving pictures of the gesture each player has to make, the warm-up throws left and the word about the
   swing. */
extern "C" void RemotePanel_Update(TeamMarks_B4A34 *self) {
    u8 other = gMatch[3] ^ gMatch[2];
    s32 i;
    s16 *at;
    s32 now;
    self->counter.show(0);
    u8 solo = gMatch[0x18] == 0;
    self->frame++;
    for (i = 0; i < 2; i++) {
        if (gMatch[0x6DC + i * 0x89C] == 1) {
            continue;
        }
        /* scenes of the match in which the marks are not drawn */
        if (gMatch[0x22] != 0 || (gAtBat[0x37568] >= 0x21 && gAtBat[0x37568] <= 0x24) || (gAtBat[0x37568] >= 0xB && gAtBat[0x37568] <= 0x11) || gAtBat[0x37568] == 0x1D || (gAtBat[0x37568] >= 0x2A && gAtBat[0x37568] <= 0x2B)) {
            if (self->showCounter != 0) {
                self->counter.show(1);
            }
            self->frame = 0;
            self->team[i].show(0);
            continue;
        }
        if (self->frame > 360) {
            self->frame = 0;
        }
        if (self->showCounter != 0) {
            if (*(s32 *)(gAtBat + 0x37720) <= 1) {
                Picture_Load(&self->counterText, 0xDAF, 0x40001A6C);
            } else {
                Picture_Load(&self->counterText, 0xDAF, 0x40001A00);
            }
            self->counter.show(1);
            if (gAtBat[0x375D8] == 1) {
                at = Layout_GetPlace(0xDAF, 0x400000E0);
            } else if (solo == 0) {
                at = Layout_GetPlace(0xDAF, 0x400000C0);
            } else {
                at = Layout_GetPlace(0xDAF, 0x400000B4);
            }
            Pane_SetPosXY(&self->counter, at[0], at[1]);
            if (gAtBat[0x375D8] == 1) {
                at = Layout_GetPlace(0xDAF, 0x400000F8);
            } else if (solo == 0) {
                at = Layout_GetPlace(0xDAF, 0x400000F0);
            } else {
                at = Layout_GetPlace(0xDAF, 0x400000E8);
            }
            Pane_SetPosXY(&self->counterText, at[0], at[1]);
            NumberText_SetValue(self->number, *(s32 *)(gAtBat + 0x37720), 1, 0);
            if (gAtBat[0x375D8] == 1) {
                at = Layout_GetPlace(0xDAF, 0x400000FC);
            } else if (solo == 0) {
                at = Layout_GetPlace(0xDAF, 0x400000F4);
            } else {
                at = Layout_GetPlace(0xDAF, 0x400000EC);
            }
            Pane_SetPosXY(self->number, at[0], at[1]);
            self->team[i].show(i != other);
            if (gAtBat[0x375D8] == 1) {
                now = self->frame / 60 % 3;
                Picture_SetData(&self->mark[i], SurfBuilder_Build(self->ball[0][now], 1));
                Picture_SetData(&self->nameOf[i], SurfBuilder_Build(self->name[now], 1));
                place_B4A34(&self->mark[i], sSpecialMarkPlace_B4A34[1]);
                place_B4A34(&self->frameOf[i], sSpecialFramePlace_B4A34[1]);
            } else {
                now = self->frame / 60 % 3;
                Picture_SetData(&self->mark[i], SurfBuilder_Build(self->ball[1][now], 1));
                Picture_SetData(&self->nameOf[i], SurfBuilder_Build(self->name[now], 1));
                place_B4A34(&self->mark[i], sMarkPlace_B4A34[1]);
                place_B4A34(&self->frameOf[i], sFramePlace_B4A34[1]);
            }
        } else {
            self->team[i].show(1);
            if (gAtBat[0x375D8] == 1) {
                now = self->frame / 60 % 3;
                Picture_SetData(&self->mark[i], SurfBuilder_Build(self->ball[0][now], 1));
                Picture_SetData(&self->nameOf[i], SurfBuilder_Build(self->name[now], 1));
                place_B4A34(&self->mark[i], sSpecialMarkPlace_B4A34[1]);
                place_B4A34(&self->frameOf[i], sSpecialFramePlace_B4A34[1]);
            } else {
                if (i == other) {
                    now = self->frame / 60 % 2;
                    Picture_SetData(&self->mark[i], SurfBuilder_Build(self->turnBall[solo][now], 1));
                    Picture_SetData(&self->nameOf[i], SurfBuilder_Build(self->turnName[now], 1));
                } else {
                    now = self->frame / 60 % 3;
                    Picture_SetData(&self->mark[i], SurfBuilder_Build(self->ball[solo][now], 1));
                    Picture_SetData(&self->nameOf[i], SurfBuilder_Build(self->name[now], 1));
                }
                if (gGameState[0xE] == 1) {
                    if (i == other) {
                        place_B4A34(&self->mark[i], sTurnMarkPlace_B4A34[solo]);
                        place_B4A34(&self->frameOf[i], sTurnFramePlace_B4A34[solo]);
                    } else {
                        place_B4A34(&self->mark[i], sMarkPlace_B4A34[solo]);
                        place_B4A34(&self->frameOf[i], sFramePlace_B4A34[solo]);
                    }
                } else {
                    if (i == other) {
                        place_B4A34(&self->mark[i], sSoloMarkPlace_B4A34[solo]);
                        place_B4A34(&self->frameOf[i], sFramePlace_B4A34[solo]);
                    } else {
                        place_B4A34(&self->mark[i], sMarkPlace_B4A34[solo]);
                        place_B4A34(&self->frameOf[i], sFramePlace_B4A34[solo]);
                    }
                }
            }
        }
    }
    if (self->messageTime > 0.0f) {
        self->messageTime -= 1.0f;
        if (self->messageTime < 0.0f) {
            self->messageTime = 0.0f;
        }
        self->message.show(1);
    } else {
        self->message.show(0);
    }
}
#pragma pop

#pragma opt_propagation off
struct D54DC { virtual ~D54DC(); };
/* Frees the pictures of the help of the Remote. */
extern "C" void RemotePanel_FreeParts(u8 *self) {
    if (*(D54DC **)(self + 0x130)) {
        delete *(D54DC **)(self + 0x130);
        *(D54DC **)(self + 0x130) = 0;
    }
    if (*(D54DC **)(self + 0x35C)) {
        delete *(D54DC **)(self + 0x35C);
        *(D54DC **)(self + 0x35C) = 0;
    }
    D54DC *none;
    u8 *p;
    s32 i;
    s32 j;
    u8 *q;
    D54DC *none2;
    p = self;
    for (i = 0; i < 3; i++, p += 4) {
        none = 0;
        if (*(D54DC **)(p + 0x360)) {
            delete *(D54DC **)(p + 0x360);
            *(D54DC **)(p + 0x360) = none;
        }
        if (*(D54DC **)(p + 0x36C)) {
            delete *(D54DC **)(p + 0x36C);
            *(D54DC **)(p + 0x36C) = none;
        }
        if (*(D54DC **)(p + 0x388)) {
            delete *(D54DC **)(p + 0x388);
            *(D54DC **)(p + 0x388) = none;
        }
    }
    q = self;
    for (j = 0; j < 2; j++, q += 4) {
        none2 = 0;
        if (*(D54DC **)(q + 0x378)) {
            delete *(D54DC **)(q + 0x378);
            *(D54DC **)(q + 0x378) = none2;
        }
        if (*(D54DC **)(q + 0x380)) {
            delete *(D54DC **)(q + 0x380);
            *(D54DC **)(q + 0x380) = none2;
        }
        if (*(D54DC **)(q + 0x394)) {
            delete *(D54DC **)(q + 0x394);
            *(D54DC **)(q + 0x394) = none2;
        }
    }
    if (*(D54DC **)(self + 0x1040)) {
        delete *(D54DC **)(self + 0x1040);
        *(D54DC **)(self + 0x1040) = 0;
    }
}
#pragma opt_propagation reset
/* builds the marks of both teams, the counter and the message */
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* Creates the pictures of the help of the Remote. */
extern "C" void RemotePanel_Build(void *arg0, void *parent) {
    TeamMarks_B4A34 *self = (TeamMarks_B4A34 *)arg0;
    s32 i;
    s32 j;
    Screen_AttachNode(&self->root, (s32)parent);
    u8 other = gMatch[3] ^ gMatch[2];
    self->counterTexture = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->counterTexture, 0xDAF, 0x40001144);
    SurfBuilder_AddFromFile(self->counterTexture, 0xDAF, 0x4000133C);
    Screen_AttachNode(&self->counter, (s32)&self->root);
    Pane_SetRoot(&self->counter, 0);
    Picture_SetData(&self->counter, SurfBuilder_Build(self->counterTexture, 1));
    self->counter.show(0);
    Screen_AttachNode(&self->counterText, (s32)&self->counter);
    Picture_Load(&self->counterText, 0xDAF, 0x40001A00);
    self->numberSetup.count = 120;
    self->numberSetup.x = 0;
    self->numberSetup.y = 0;
    self->numberSetup.width = 17;
    self->numberSetup.height = 30;
    self->numberSetup.w4C = 0;
    self->numberSetup.w4E = 0;
    self->numberSetup.start = 0x400D8520;
    self->numberSetup.digits = 0x400DC760;
    self->numberSetup.w58 = 0;
    self->number = NumberText_CreateWithStyle(&self->counter, &self->numberSetup, 3);
    NumberText_SetAlign(self->number, 1);
    for (i = 0; i < 3; i++) {
        self->ball[0][i] = SurfBuilder_Create(0x40);
        for (j = 0; sBallImages_B4A34[0][i][j] != 0; j++) {
            SurfBuilder_AddFromFile(self->ball[0][i], 0xDAF, sBallImages_B4A34[0][i][j]);
        }
        SurfBuilder_Build(self->ball[0][i], 1);
        self->ball[1][i] = SurfBuilder_Create(0x40);
        for (j = 0; sBallImages_B4A34[1][i][j] != 0; j++) {
            SurfBuilder_AddFromFile(self->ball[1][i], 0xDAF, sBallImages_B4A34[1][i][j]);
        }
        SurfBuilder_Build(self->ball[1][i], 1);
        self->name[i] = SurfBuilder_Create(0x40);
        for (j = 0; sNameImages_B4A34[i][j] != 0; j++) {
            SurfBuilder_AddFromFile(self->name[i], 0xDAF, sNameImages_B4A34[i][j]);
        }
        SurfBuilder_Build(self->name[i], 1);
    }
    for (i = 0; i < 2; i++) {
        self->turnBall[0][i] = SurfBuilder_Create(0x40);
        for (j = 0; sTurnBallImages_B4A34[0][i][j] != 0; j++) {
            SurfBuilder_AddFromFile(self->turnBall[0][i], 0xDAF, sTurnBallImages_B4A34[0][i][j]);
        }
        SurfBuilder_Build(self->turnBall[0][i], 1);
        self->turnBall[1][i] = SurfBuilder_Create(0x40);
        for (j = 0; sTurnBallImages_B4A34[1][i][j] != 0; j++) {
            SurfBuilder_AddFromFile(self->turnBall[1][i], 0xDAF, sTurnBallImages_B4A34[1][i][j]);
        }
        SurfBuilder_Build(self->turnBall[1][i], 1);
        self->turnName[i] = SurfBuilder_Create(0x40);
        for (j = 0; sTurnNameImages_B4A34[i][j] != 0; j++) {
            SurfBuilder_AddFromFile(self->turnName[i], 0xDAF, sTurnNameImages_B4A34[i][j]);
        }
        SurfBuilder_Build(self->turnName[i], 1);
    }
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->team[i], (s32)&self->root);
        self->team[i].show(0);
        Screen_AttachNode(&self->mark[i], (s32)&self->team[i]);
        Pane_SetRoot(&self->mark[i], 0);
        Screen_AttachNode(&self->frameOf[i], (s32)&self->team[i]);
        Pane_SetRoot(&self->frameOf[i], 0);
        Picture_Load(&self->frameOf[i], 0xDAF, 0x400016E8);
        Screen_AttachNode(&self->frameText[i], (s32)&self->frameOf[i]);
        Pane_SetRoot(&self->frameText[i], 0);
        Picture_Load(&self->frameText[i], 0xDAF, 0x40001730);
        Screen_AttachNode(&self->nameOf[i], (s32)&self->frameOf[i]);
        Pane_SetRoot(&self->nameOf[i], 0);
        if (i == other) {
            Picture_SetData(&self->nameOf[i], SurfBuilder_Build(self->turnName[0], 1));
        } else {
            Picture_SetData(&self->nameOf[i], SurfBuilder_Build(self->name[0], 1));
        }
        Screen_AttachNode(&self->side[i], (s32)&self->frameOf[i]);
        Pane_SetRoot(&self->side[i], 0);
        Picture_Load(&self->side[i], 0xDAF, sSideText_B4A34[i]);
    }
    Screen_AttachNode(&self->message, (s32)&self->root);
    Pane_SetRoot(&self->message, 0);
    self->message.show(0);
    self->messageTexture = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->messageTexture, 0xDAF, 0x40000E48);
    Screen_AttachNode(&self->messageBack, (s32)&self->message);
    Pane_SetRoot(&self->messageBack, 0);
    Picture_SetData(&self->messageBack, SurfBuilder_Build(self->messageTexture, 1));
    Screen_AttachNode(&self->messageText, (s32)&self->message);
    Pane_SetRoot(&self->messageText, 0);
}
#pragma pop

extern u8 *gMatch;
extern u8 *gGameState;
extern u8 *gAtBat;
extern "C" s32 Pitch_GetInsideOutside(void);
void Pane_SetPosXY(void *, f32, f32);
s16 *Layout_GetPlace(s32, s32);
void Picture_Load(void *, s32, s32);
/* Tells for a second whether the swing with the Remote was early or late, in six words. */
extern "C" void RemotePanel_ShowSwingTiming(u8 *self) {
    s16 *p;
    s8 d;
    *(f32 *)(self + 0x3c) = 60.0f;
    d = (s8)((s8)gAtBat[0x376ae] - (s8)Pitch_GetInsideOutside());
    switch (d) {
    default: Picture_Load(self + 0x1150, 0xdaf, 0x40000f5c); break;
    case 1: case 2: Picture_Load(self + 0x1150, 0xdaf, 0x40000fec); break;
    case 3: case 4: case 5: case 6: Picture_Load(self + 0x1150, 0xdaf, 0x40000fa4); break;
    case 7: case 8: case 9: case 10: Picture_Load(self + 0x1150, 0xdaf, 0x40000ecc); break;
    case 11: case 12: case 13: Picture_Load(self + 0x1150, 0xdaf, 0x40000f14); break;
    case 14 ... 0x7f: Picture_Load(self + 0x1150, 0xdaf, 0x40000e84); break;
    }
    if (gGameState[0xe] == 1) {
        if (gMatch[0x18] == 0) {
            p = Layout_GetPlace(0xdaf, 0x400000a0);
            Pane_SetPosXY(self + 0x1050, p[0], p[1]);
            p = Layout_GetPlace(0xdaf, 0x400000a4);
            Pane_SetPosXY(self + 0x1150, p[0], p[1]);
        } else {
            p = Layout_GetPlace(0xdaf, 0x400000a8);
            Pane_SetPosXY(self + 0x1050, p[0], p[1]);
            p = Layout_GetPlace(0xdaf, 0x400000ac);
            Pane_SetPosXY(self + 0x1150, p[0], p[1]);
        }
    } else {
        if (gMatch[0x18] == 0) {
            p = Layout_GetPlace(0xdaf, 0x400000a0);
            Pane_SetPosXY(self + 0x1050, p[0], p[1]);
            p = Layout_GetPlace(0xdaf, 0x400000a4);
            Pane_SetPosXY(self + 0x1150, p[0], p[1]);
        } else {
            p = Layout_GetPlace(0xdaf, 0x400000a8);
            Pane_SetPosXY(self + 0x1050, p[0], p[1]);
            p = Layout_GetPlace(0xdaf, 0x400000ac);
            Pane_SetPosXY(self + 0x1150, p[0], p[1]);
        }
    }
}

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_ED90[8] = {
    0, 0, (void *)RemotePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)RemotePanel_Update,
    (void *)RemotePanel_FreeParts, 0
};

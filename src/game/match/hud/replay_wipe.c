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

/* Creates the curtain with the emblems of both teams that covers the start and the end of a replay. */
extern "C" void *ReplayWipe_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x1140);
    if (p != 0) {
        p = ReplayWipe_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    ReplayWipe_Build(p, arg1);
    return p;
}

extern "C" void *lbl_1_data_F608[];
extern "C" void *UpdateTask_Create(void *);
extern "C" void *Scene_Init(void *);
extern "C" void *Camera_Create(void *);
extern "C" void Quad_Create(void *);
extern "C" void Node3D_Init(void *);
/* Prepares the empty curtain of a replay. */
extern "C" void *ReplayWipe_Create(void *arg0) {
    u8 *p;
    UpdateTask_Create(arg0);
    p = (u8 *)arg0;
    *(void **)p = ((u8 *)lbl_1_data_F608);
    Scene_Init(p + 0x40);
    Camera_Create(p + 0x140);
    Quad_Create(p + 0x400);
    *(s32 *)(p + 0x500) = 0;
    Picture_Create(p + 0x510);
    *(s32 *)(p + 0x610) = 0;
    Picture_Create(p + 0x620);
    *(s32 *)(p + 0x720) = 0;
    Picture_Create(p + 0x730);
    __construct_array(p + 0x830, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array(p + 0xA30, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array(p + 0xC30, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array(p + 0xE30, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    Node3D_Init(p + 0x1020);
    *(f32 *)(p + 0x1134) = 0.0f;
    *(s32 *)(p + 0x1138) = 1;
    *(u8 *)(p + 0x113E) = 1;
    *(u8 *)(p + 0x113C) = 0;
    *(u8 *)(p + 0x113D) = 0;
    *(s32 *)(p + 0xA10) = 0;
    *(s32 *)(p + 0xA20) = 0;
    *(s32 *)(p + 0xA14) = 0;
    *(s32 *)(p + 0xA24) = 0;
    *(s32 *)(p + 0xA18) = 0;
    *(s32 *)(p + 0xA28) = 0;
    *(s32 *)(p + 0xA1C) = 0;
    *(s32 *)(p + 0xA2C) = 0;
    *(s32 *)(p + 0xC10) = 0;
    *(s32 *)(p + 0xC20) = 0;
    *(s32 *)(p + 0xC14) = 0;
    *(s32 *)(p + 0xC24) = 0;
    *(s32 *)(p + 0xC18) = 0;
    *(s32 *)(p + 0xC28) = 0;
    *(s32 *)(p + 0xC1C) = 0;
    *(s32 *)(p + 0xC2C) = 0;
    *(s32 *)(p + 0xE10) = 0;
    *(s32 *)(p + 0xE1C) = 0;
    *(s32 *)(p + 0xE14) = 0;
    *(s32 *)(p + 0xE20) = 0;
    *(s32 *)(p + 0xE18) = 0;
    *(s32 *)(p + 0xE24) = 0;
    *(s32 *)(p + 0x1110) = 0;
    *(s32 *)(p + 0x1114) = 0;
    *(s32 *)(p + 0x1118) = 0;
    *(s32 *)(p + 0x111C) = 0;
    *(s32 *)(p + 0x1120) = 0;
    *(s32 *)(p + 0x1124) = 0;
    *(s32 *)(p + 0x1128) = 0;
    *(s32 *)(p + 0x112C) = 0;
    *(s32 *)(p + 0x1130) = 0;
    *(s32 *)(p + 0x1010) = 0;
    *(s32 *)(p + 0x1014) = 0;
    return arg0;
}
/* screen that presents the two teams: the bars of each side, their emblems, the letters and the falling leaves */
struct Image_B61B8 { virtual ~Image_B61B8(); };
struct Camera_B61B8 { virtual void vf08(); virtual void vf0C(); virtual void show(s32); u8 pad4[0x2BC]; };
struct Node_B61B8 { u8 pad0[0xF0]; };
struct Plane_B61B8 { u8 pad0[0x100]; };
struct Presentation_B61B8 {
    void *vt;
    u8 pad4[0x3C];
    Plane_B61B8 view;            /* 0x40 */
    Camera_B61B8 camera;         /* 0x140 */
    Plane_B61B8 back;            /* 0x400 */
    Image_B61B8 *titleImage;     /* 0x500 */
    u8 pad504[0xC];
    Plane_B61B8 title;           /* 0x510 */
    Image_B61B8 *upperImage;     /* 0x610 */
    u8 pad614[0xC];
    Plane_B61B8 upper;           /* 0x620 */
    Image_B61B8 *lowerImage;     /* 0x720 */
    u8 pad724[0xC];
    Plane_B61B8 lower;           /* 0x730 */
    Node_B61B8 ray[2];           /* 0x830 */
    Image_B61B8 *rayQuad[2][4];  /* 0xA10 */
    Node_B61B8 ring[2];          /* 0xA30 */
    Image_B61B8 *ringQuad[2][4]; /* 0xC10 */
    Node_B61B8 plate[2];         /* 0xC30 */
    Image_B61B8 *plateQuad[2][3]; /* 0xE10 */
    u8 padE28[8];
    Node_B61B8 emblem[2];        /* 0xE30 */
    Image_B61B8 *emblemQuad[2];  /* 0x1010 */
    u8 pad1018[8];
    Node_B61B8 leaf;             /* 0x1020 */
    Image_B61B8 *leafQuad[9];    /* 0x1110 */
    f32 time;                    /* 0x1134 */
    s32 w1138;
    u8 fading;                   /* 0x113C */
    u8 closing;                  /* 0x113D */
    u8 finished;                 /* 0x113E */
};
struct Leaf_B61B8 { f32 width, height, scale, lastScale, x, y, moveX, moveY, alpha; };
struct Emblem_B61B8 { s32 file; u32 image, palette; };
struct Made_B61B8 { s32 file; u32 image, palette[4]; };
#pragma cplusplus off
typedef struct Color_B61B8 { f32 r, g, b, a; } __attribute__((aligned(16))) Color_B61B8;
#pragma cplusplus reset
Leaf_B61B8 leaves_B61B8[9] = {
    { 317.0f, 248.0f, 1.0f, 1.892f, -161.5f, -151.0f, -75.2f, 37.6f, 0.25f },
    { 235.0f, 184.0f, 1.0f, 1.892f, -90.5f, -143.0f, -75.2f, 37.6f, 0.5f },
    { 326.0f, 254.0f, 1.0f, 1.892f, -234.0f, -56.0f, -75.2f, 37.6f, 0.5f },
    { 293.0f, 228.0f, 1.0f, 2.094f, -36.5f, 186.0f, -47.5f, 95.0f, 0.25f },
    { 194.0f, 174.0f, 1.0f, 2.094f, -133.0f, 148.0f, -47.5f, 95.0f, 0.5f },
    { 249.0f, 194.0f, 1.0f, 2.094f, -59.5f, 218.0f, -47.5f, 95.0f, 0.5f },
    { 335.0f, 262.0f, 1.0f, 1.868f, 155.5f, 26.0f, 130.5f, 95.0f, 0.25f },
    { 314.0f, 257.0f, 1.0f, 1.868f, 176.0f, -80.5f, 130.5f, 95.0f, 0.5f },
    { 252.0f, 198.0f, 1.0f, 1.868f, 267.0f, -127.0f, 130.5f, 95.0f, 0.5f },
};
Emblem_B61B8 teamEmblems_B61B8[32] = {
    { 0xe0, 0x40000360, 0x400105a0 },
    { 0xe4, 0x40000360, 0x400105a0 },
    { 0xe5, 0x40000360, 0x400105a0 },
    { 0xe6, 0x40000360, 0x400105a0 },
    { 0xe7, 0x40000360, 0x400105a0 },
    { 0xe8, 0x40000360, 0x400105a0 },
    { 0xe9, 0x40000360, 0x400105a0 },
    { 0xea, 0x40000360, 0x400105a0 },
    { 0xeb, 0x40000360, 0x400105a0 },
    { 0xec, 0x40000360, 0x400105a0 },
    { 0xed, 0x40000360, 0x400105a0 },
    { 0xee, 0x40000360, 0x400105a0 },
    { 0xef, 0x40000360, 0x400105a0 },
    { 0xf0, 0x40000360, 0x400105a0 },
    { 0xf1, 0x40000360, 0x400105a0 },
    { 0xf2, 0x40000360, 0x400105a0 },
    { 0xf3, 0x40000360, 0x400105a0 },
    { 0xf4, 0x40000360, 0x400105a0 },
    { 0xf5, 0x40000360, 0x400105a0 },
    { 0xf6, 0x40000360, 0x400105a0 },
    { 0xf7, 0x40000360, 0x400105a0 },
    { 0xf8, 0x40000360, 0x400105a0 },
    { 0xf9, 0x40000360, 0x400105a0 },
    { 0xfa, 0x40000360, 0x400105a0 },
    { 0xfb, 0x40000360, 0x400105a0 },
    { 0xfc, 0x40000360, 0x400105a0 },
    { 0xfd, 0x40000360, 0x400105a0 },
    { 0xfe, 0x40000360, 0x400105a0 },
    { 0xff, 0x40000360, 0x400105a0 },
    { 0x100, 0x40000360, 0x400105a0 },
    { 0x101, 0x40000360, 0x400105a0 },
    { 0x102, 0x40000360, 0x400105a0 },
};
Emblem_B61B8 otherEmblems_B61B8[30] = {
    { 0x1018, 0x400003c0, 0x40010600 },
    { 0x1019, 0x400003c0, 0x40010600 },
    { 0x101a, 0x400003c0, 0x40010600 },
    { 0x101b, 0x400003a0, 0x400105e0 },
    { 0x101c, 0x400003c0, 0x40010600 },
    { 0x101d, 0x400003c0, 0x40010600 },
    { 0x101e, 0x400003c0, 0x40010600 },
    { 0x101f, 0x400003c0, 0x40010600 },
    { 0x1020, 0x400003a0, 0x400105e0 },
    { 0x1021, 0x400003c0, 0x40010600 },
    { 0x1022, 0x400003c0, 0x40010600 },
    { 0x1023, 0x400003c0, 0x40010600 },
    { 0x1024, 0x400003c0, 0x40010600 },
    { 0x1025, 0x400003c0, 0x40010600 },
    { 0x1026, 0x400003c0, 0x40010600 },
    { 0x1027, 0x400003c0, 0x40010600 },
    { 0x1028, 0x400003c0, 0x40010600 },
    { 0x1029, 0x400003c0, 0x40010600 },
    { 0x102a, 0x400003c0, 0x40010600 },
    { 0x102b, 0x400003c0, 0x40010600 },
    { 0x102c, 0x400003c0, 0x40010600 },
    { 0x102d, 0x400003c0, 0x40010600 },
    { 0x102e, 0x400003c0, 0x40010600 },
    { 0x102f, 0x400003c0, 0x40010600 },
    { 0x1030, 0x400003c0, 0x40010600 },
    { 0x1031, 0x400003c0, 0x40010600 },
    { 0x1032, 0x400003c0, 0x40010600 },
    { 0x1033, 0x400003c0, 0x40010600 },
    { 0x1034, 0x400003a0, 0x400105e0 },
    { 0x1035, 0x400003a0, 0x400105e0 },
};
Emblem_B61B8 leagueEmblems_B61B8[9] = {
    { 0x476, 0x40000380, 0x400105c0 },
    { 0x477, 0x40000380, 0x400105c0 },
    { 0x478, 0x40000380, 0x400105c0 },
    { 0x479, 0x40000380, 0x400105c0 },
    { 0x47a, 0x40000380, 0x400105c0 },
    { 0x47b, 0x40000380, 0x400105c0 },
    { 0x47c, 0x40000380, 0x400105c0 },
    { 0x47d, 0x40000380, 0x400105c0 },
    { 0x47e, 0x40000380, 0x400105c0 },
};
f32 emblemSize_B61B8[2] = { 145.0f, 170.0f };
f32 emblemArea_B61B8[4] = { 0.0f, 0.0f, 145.0f, 170.0f };
f32 madeArea_B61B8[4] = { 0.0f, 0.0f, 158.0f, 190.0f };
Made_B61B8 madeEmblems_B61B8[38] = {
    { 0x158, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x159, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x15a, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x15b, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x15c, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x15d, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x15e, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x15f, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x160, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x161, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x162, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x163, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x164, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x165, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x166, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x167, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x168, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x169, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x16a, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x16b, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x16c, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x16d, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x16e, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x16f, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0xf05, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf06, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf07, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf08, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf09, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf0a, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf0b, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf0c, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf0d, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf0e, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf0f, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf10, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf11, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf12, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
};
extern "C" Color_B61B8 *Math_SetFourFloats(Color_B61B8 *, f32, f32, f32, f32);
extern "C" Color_B61B8 *Math_SetVec4(Color_B61B8 *, f32, f32, f32);
extern "C" Color_B61B8 *Math_SetRect(Color_B61B8 *, f32, f32, f32, f32);
extern "C" void Quad_SetCornerColor(void *, s32, Color_B61B8 *);
extern "C" void Quad_SetRect(void *, Color_B61B8 *);
extern "C" void Node_SetChildrenAlpha(void *, f32);
extern "C" void Quad_Destroy(void *, s32);
extern "C" void Node3D_SetX(void *, f32);
extern "C" void Node3D_SetY(void *, f32);
extern "C" void Node3D_SetRotationZ(void *, f32);
extern "C" void Node3D_SetUniformScale(void *, f32);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" f32 Math_SinFloat(f32);
extern "C" void Quad_SetX(u8 *, f32);
extern "C" void Quad_SetY(u8 *, f32);
extern "C" void Quad_SetScaleX(u8 *, f32);
extern "C" void Quad_SetScaleY(u8 *, f32);
extern "C" f32 Math_CosFloat(f32);
extern "C" f32 ReplayWipe_GetProgress(void *, f32, f32);
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
/* Frees the curtain of a replay. */
extern "C" void *ReplayWipe_Destroy(Presentation_B61B8 *self, s32 deleting) {
    Presentation_B61B8 *row; /* the same object moved so that slot 0 of every list is the current one */
    if (self != 0) {
        self->vt = ((u8 *)lbl_1_data_F608);
        if (self->titleImage) {
            delete self->titleImage;
            self->titleImage = 0;
        }
        if (self->upperImage) {
            delete self->upperImage;
            self->upperImage = 0;
        }
        if (self->lowerImage) {
            delete self->lowerImage;
            self->lowerImage = 0;
        }
        s32 step, i;
        for (i = 0, step = 0; i < 4; i++, step += 4) {
            row = (Presentation_B61B8 *)((u8 *)self + step);
            if (row->rayQuad[0][0]) {
                delete row->rayQuad[0][0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->rayQuad[0][0] = 0;
            }
            if (row->rayQuad[1][0]) {
                delete row->rayQuad[1][0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->rayQuad[1][0] = 0;
            }
        }
        for (s32 i = 0, step = 0; i < 4; i++, step += 4) {
            row = (Presentation_B61B8 *)((u8 *)self + step);
            if (row->ringQuad[0][0]) {
                delete row->ringQuad[0][0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->ringQuad[0][0] = 0;
            }
            if (row->ringQuad[1][0]) {
                delete row->ringQuad[1][0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->ringQuad[1][0] = 0;
            }
        }
        for (s32 i = 0, step = 0; i < 3; i++, step += 4) {
            row = (Presentation_B61B8 *)((u8 *)self + step);
            if (row->plateQuad[0][0]) {
                delete row->plateQuad[0][0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->plateQuad[0][0] = 0;
            }
            if (row->plateQuad[1][0]) {
                delete row->plateQuad[1][0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->plateQuad[1][0] = 0;
            }
        }
        for (s32 i = 0, step = 0; i < 9; i++, step += 4) {
            row = (Presentation_B61B8 *)((u8 *)self + step);
            if (row->leafQuad[0]) {
                delete row->leafQuad[0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->leafQuad[0] = 0;
            }
        }
        for (s32 i = 0, step = 0; i < 2; i++, step += 4) {
            row = (Presentation_B61B8 *)((u8 *)self + step);
            if (row->emblemQuad[0]) {
                delete row->emblemQuad[0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->emblemQuad[0] = 0;
            }
        }
        Node3D_Destroy(&self->leaf, -1);
        __destroy_arr(self->emblem, (void *)Node3D_Destroy, 0xF0, 2);
        __destroy_arr(self->plate, (void *)Node3D_Destroy, 0xF0, 2);
        __destroy_arr(self->ring, (void *)Node3D_Destroy, 0xF0, 2);
        __destroy_arr(self->ray, (void *)Node3D_Destroy, 0xF0, 2);
        Picture_Destroy(&self->lower, -1);
        Picture_Destroy(&self->upper, -1);
        Picture_Destroy(&self->title, -1);
        Quad_Destroy(&self->back, -1);
        Camera_Destroy(&self->camera, -1);
        Scene_Destroy(&self->view, -1);
        UpdateTask_Destroy(self, 0);
        if (deleting > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma pop
/* moves the presentation one frame: it appears, the two sides cross, they grow and it fades out */
#pragma push
#pragma fp_contract off
/* Moves the curtain of a replay: it covers the screen, shows the emblems and opens. */
extern "C" void ReplayWipe_Update(Presentation_B61B8 *self) {
    f32 value;
    f32 height;
    self->fading = 0;
    if (self->finished == 0 && self->time <= 120.0f) {
        f32 alpha1 = ReplayWipe_GetProgress(self, 0.0f, 30.0f);
        { Color_B61B8 color; Quad_SetCornerColor(&self->back, 0, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, alpha1)); }
        { Color_B61B8 color; Quad_SetCornerColor(&self->back, 1, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, alpha1)); }
        { Color_B61B8 color; Quad_SetCornerColor(&self->back, 2, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, alpha1)); }
        { Color_B61B8 color; Quad_SetCornerColor(&self->back, 3, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, alpha1)); }
        Node_SetAlpha(&self->title, alpha1);
        Node_SetAlpha(&self->upper, alpha1);
        Node_SetAlpha(&self->lower, alpha1);
        Node_SetChildrenAlpha(&self->ray[0], alpha1);
        Node_SetChildrenAlpha(&self->ray[1], alpha1);
        Node_SetChildrenAlpha(&self->ring[0], alpha1);
        Node_SetChildrenAlpha(&self->ring[1], alpha1);
        Node_SetChildrenAlpha(&self->plate[0], alpha1);
        Node_SetChildrenAlpha(&self->plate[1], alpha1);
        Node_SetChildrenAlpha(&self->leaf, alpha1);
        if (1.0f != alpha1) {
            self->fading = 1;
        }
        f32 done1 = ReplayWipe_GetProgress(self, 0.0f, 120.0f);
        for (s32 i = 0; i < 9; i++) {
            Quad_SetX((u8 *)self->leafQuad[i], leaves_B61B8[i].x + done1 * leaves_B61B8[i].moveX);
            Quad_SetY((u8 *)self->leafQuad[i], leaves_B61B8[i].y + done1 * leaves_B61B8[i].moveY);
            f32 grow = leaves_B61B8[i].lastScale - leaves_B61B8[i].scale;
            f32 scale1 = leaves_B61B8[i].scale + grow * done1;
            Quad_SetScaleX((u8 *)self->leafQuad[i], scale1);
            Quad_SetScaleY((u8 *)self->leafQuad[i], scale1);
        }
        f32 done2 = ReplayWipe_GetProgress(self, 0.0f, 50.0f);
        f32 sine = Math_SinFloat(0.7853982f + 0.7853982f * done2);
        f32 cosine = Math_CosFloat(0.7853982f + 0.7853982f * done2);
        f32 x1 = -624.0f + 498.0f * sine;
        f32 y1 = 498.0f * cosine;
        Node3D_SetX(&self->ray[0], x1);
        Node3D_SetY(&self->ray[0], y1);
        Node3D_SetX(&self->ring[0], x1);
        Node3D_SetY(&self->ring[0], y1);
        Node3D_SetX(&self->plate[0], x1);
        Node3D_SetY(&self->plate[0], y1);
        value = 624.0f - 498.0f * sine;
        height = -(498.0f * cosine);
        Node3D_SetX(&self->ray[1], value);
        Node3D_SetY(&self->ray[1], height);
        Node3D_SetX(&self->ring[1], value);
        Node3D_SetY(&self->ring[1], height);
        Node3D_SetX(&self->plate[1], value);
        Node3D_SetY(&self->plate[1], height);
        f32 done3 = ReplayWipe_GetProgress(self, 50.0f, 80.0f);
        if (0.0f != done3) {
            f32 x3 = -126.0f;
            f32 y3 = -(20.0f * done3);
            Node3D_SetX(&self->ray[0], x3);
            Node3D_SetY(&self->ray[0], y3);
            Node3D_SetX(&self->ring[0], x3);
            Node3D_SetY(&self->ring[0], y3);
            Node3D_SetX(&self->plate[0], x3);
            Node3D_SetY(&self->plate[0], y3);
            value = 126.0f;
            height = 20.0f * done3;
            Node3D_SetX(&self->ray[1], value);
            Node3D_SetY(&self->ray[1], height);
            Node3D_SetX(&self->ring[1], value);
            Node3D_SetY(&self->ring[1], height);
            Node3D_SetX(&self->plate[1], value);
            Node3D_SetY(&self->plate[1], height);
        }
        f32 done4 = ReplayWipe_GetProgress(self, 50.0f, 90.0f);
        value = 2.0f - done4;
        Node3D_SetUniformScale(&self->ring[0], value);
        Node3D_SetUniformScale(&self->ring[1], value);
        f32 done5 = ReplayWipe_GetProgress(self, 90.0f, 120.0f);
        if (0.0f != done5) {
            value = 1.0f + done5;
            Node3D_SetUniformScale(&self->ring[0], value);
            Node3D_SetUniformScale(&self->ring[1], value);
        }
        f32 done6 = ReplayWipe_GetProgress(self, 10.0f, 50.0f);
        value = 1.5707964f - 1.5707964f * done6;
        Node3D_SetRotationZ(&self->plate[0], value);
        Node3D_SetRotationZ(&self->plate[0], value);
        Node3D_SetRotationZ(&self->plate[1], value);
        Node3D_SetRotationZ(&self->plate[1], value);
        f32 done7 = ReplayWipe_GetProgress(self, 20.0f, 90.0f);
        value = 1.5f - 0.5f * done7;
        Node3D_SetUniformScale(&self->plate[0], value);
        Node3D_SetUniformScale(&self->plate[1], value);
        f32 done8 = ReplayWipe_GetProgress(self, 90.0f, 120.0f);
        if (0.0f != done8) {
            value = 1.0f + 0.5f * done8;
            Node3D_SetUniformScale(&self->plate[0], value);
            Node3D_SetUniformScale(&self->plate[1], value);
        }
        f32 done9 = ReplayWipe_GetProgress(self, 90.0f, 120.0f);
        value = 25.0f * done9;
        Node3D_SetUniformScale(&self->ray[0], value);
        Node3D_SetUniformScale(&self->ray[1], value);
        f32 done10 = ReplayWipe_GetProgress(self, 90.0f, 120.0f);
        if (0.0f != done10) {
            value = 1.0f - done10;
            { Color_B61B8 color; Quad_SetCornerColor(&self->back, 0, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, value)); }
            { Color_B61B8 color; Quad_SetCornerColor(&self->back, 1, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, value)); }
            { Color_B61B8 color; Quad_SetCornerColor(&self->back, 2, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, value)); }
            { Color_B61B8 color; Quad_SetCornerColor(&self->back, 3, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, value)); }
            Node_SetAlpha(&self->title, value);
            Node_SetAlpha(&self->upper, value);
            Node_SetAlpha(&self->lower, value);
            Node_SetChildrenAlpha(&self->ray[0], value);
            Node_SetChildrenAlpha(&self->ray[1], value);
            Node_SetChildrenAlpha(&self->ring[0], value);
            Node_SetChildrenAlpha(&self->ring[1], value);
            Node_SetChildrenAlpha(&self->plate[0], value);
            Node_SetChildrenAlpha(&self->plate[1], value);
            Node_SetChildrenAlpha(&self->leaf, value);
        }
        if (0.0f != done10) {
            self->fading = 1;
        }
        if (self->time <= 80.0f || self->closing == 1) {
            self->time += 2.0f;
        }
        if (self->time >= 120.0f) {
            self->camera.show(0);
            self->finished = 1;
        }
    }
}
#pragma pop



extern "C" void Node3D_SetChanged(void *, s32);
/* Puts a flat picture at a place from left to right. */
extern "C" void Quad_SetX(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + 0x1A0) = arg1;
    Node3D_SetChanged(arg0 + 0x160, 1);
}

/* Puts a flat picture at a height. */
extern "C" void Quad_SetY(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + 0x1A4) = arg1;
    Node3D_SetChanged(arg0 + 0x160, 1);
}

/* Changes the width of a flat picture. */
extern "C" void Quad_SetScaleX(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + 0x1C0) = arg1;
    Node3D_SetChanged(arg0 + 0x160, 1);
}

/* Changes the height of a flat picture. */
extern "C" void Quad_SetScaleY(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + 0x1C4) = arg1;
    Node3D_SetChanged(arg0 + 0x160, 1);
}

#pragma cplusplus reset

extern f64 cos(f64);
/* Cosine of an angle. */
f32 Math_CosFloat(f32 arg0) {
    return cos(arg0);
}
#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, s32);
extern "C" void Camera_SetLookAt(void *, Color_B61B8 *, Color_B61B8 *, Color_B61B8 *);
extern "C" void *TexQuad_New(void *, void *, void *, s32, Color_B61B8 *, Color_B61B8 *, Color_B61B8 *, Color_B61B8 *);
extern "C" void TexQuad_SetIgnoreParent(void *, s32);
extern "C" void TexQuad_SetSize(void *, f32, f32);
extern "C" void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
extern "C" f32 Angle_WrapOnce(f32);
extern "C" void *TexQuad_GetRenderState(void *);
extern "C" void RenderState_SetBlendMode(void *, s32);
extern "C" void Node3D_SetIgnoreParent(void *, s32);
extern "C" void Node3D_SetScale(void *, Color_B61B8 *);
extern "C" void Quad_SetAngle(u8 *, f32);
extern "C" void Screen_SetQuadAlpha(u8 *, f32);
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Team_IsMii(s32);
extern "C" s32 Team_IsSuccess(s32);
extern "C" s32 Team_IsMlb(s32);
extern "C" s32 fn_1_9CE74(void *);
extern "C" void *FileData_LoadTexture(s32, u32);
extern "C" void *FileData_LoadPalette(s32, u32);
/* builds the presentation of the two teams */
#pragma push
#pragma dont_inline on
/* Creates the background, the emblems, the rays, the rings and the leaves of the curtain of a replay. */
extern "C" void ReplayWipe_Build(void *arg0, void *parent) {
    Presentation_B61B8 *self = (Presentation_B61B8 *)arg0;
    Color_B61B8 eye, target, up, rect, back0, back1, back2, back3;
    Color_B61B8 cornerD, d, cornerC, c, cornerB, b, cornerA, a;
    s32 i, j;
    void *image;
    void *palette;
    Screen_AttachNode(&self->view, (s32)parent);
    Screen_AttachNode(&self->camera, (s32)&self->view);
    Camera_SetLookAt(&self->camera, Math_SetVec4(&eye, 0.0f, 0.0f, 1400.0f), Math_SetVec4(&target, 0.0f, 0.0f, -1.0f), Math_SetVec4(&up, 0.0f, 1.0f, 0.0f));
    self->camera.show(0);
    Screen_AttachNode(&self->back, (s32)&self->camera);
    Quad_SetRect(&self->back, Math_SetRect(&rect, 0.0f, 0.0f, 512.0f, 448.0f));
    Quad_SetCornerColor(&self->back, 0, Math_SetFourFloats(&back0, 0.0f, 0.2f, 0.4f, 1.0f));
    Quad_SetCornerColor(&self->back, 1, Math_SetFourFloats(&back1, 0.0f, 0.2f, 0.4f, 1.0f));
    Quad_SetCornerColor(&self->back, 2, Math_SetFourFloats(&back2, 0.0f, 0.2f, 0.4f, 1.0f));
    Quad_SetCornerColor(&self->back, 3, Math_SetFourFloats(&back3, 0.0f, 0.2f, 0.4f, 1.0f));
    self->titleImage = (Image_B61B8 *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->titleImage, 0x84F, 0x40000948);
    SurfBuilder_AddGroup(self->titleImage, 0x84F, 0x40000BC8);
    Screen_AttachNode(&self->title, (s32)&self->camera);
    Picture_SetData(&self->title, SurfBuilder_Build(self->titleImage, 1));
    self->upperImage = (Image_B61B8 *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->upperImage, 0x84F, 0x40000C80);
    Screen_AttachNode(&self->upper, (s32)&self->camera);
    Picture_SetData(&self->upper, SurfBuilder_Build(self->upperImage, 1));
    self->lowerImage = (Image_B61B8 *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->lowerImage, 0x84F, 0x40000D38);
    Screen_AttachNode(&self->lower, (s32)&self->camera);
    Picture_SetData(&self->lower, SurfBuilder_Build(self->lowerImage, 1));
    {
    image = FileData_LoadTexture(0x84F, 0x40000D60);
    palette = FileData_LoadPalette(0x84F, 0x40001FA0);
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->ray[i], (s32)&self->camera);
        for (j = 0; j < 4; j++) {
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->rayQuad[i][j] = (Image_B61B8 *)TexQuad_New(&self->ray[i], image, palette, 0x22, &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetIgnoreParent(self->rayQuad[i][j], 0);
            TexQuad_SetSize(self->rayQuad[i][j], 10.0f, 128.0f);
            TexQuad_SetTexelRect(self->rayQuad[i][j], 0, 0, 10, 128);
            Quad_SetAngle((u8 *)self->rayQuad[i][j], Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
            RenderState_SetBlendMode(TexQuad_GetRenderState(self->rayQuad[i][j]), 1);
        }
    }
    }
    {
    image = FileData_LoadTexture(0x84F, 0x40006220);
    palette = FileData_LoadPalette(0x84F, 0x4000A460);
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->ring[i], (s32)&self->camera);
        for (j = 0; j < 4; j++) {
            Color_B61B8 d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->ringQuad[i][j] = (Image_B61B8 *)TexQuad_New(&self->ring[i], image, palette, 0x24, &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetIgnoreParent(self->ringQuad[i][j], 0);
            TexQuad_SetSize(self->ringQuad[i][j], 108.0f, 108.0f);
            TexQuad_SetTexelRect(self->ringQuad[i][j], 0, 0, 107, 107);
            Quad_SetAngle((u8 *)self->ringQuad[i][j], Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
            RenderState_SetBlendMode(TexQuad_GetRenderState(self->ringQuad[i][j]), 1);
        }
    }
    }
    s32 area[3][4] = { { 0, 0, 47, 190 }, { 47, 0, 49, 190 }, { 49, 0, 100, 190 } };
    s32 size[3][2] = { { 47, 180 }, { 74, 180 }, { 47, 180 } };
    image = FileData_LoadTexture(0x84F, 0x4001AB80);
    palette = FileData_LoadPalette(0x84F, 0x40022DC0);
    for (s32 i = 0; i < 2; i++) {
        Screen_AttachNode(&self->plate[i], (s32)&self->camera);
        for (s32 j = 0; j < 3; j++) {
            Color_B61B8 d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->plateQuad[i][j] = (Image_B61B8 *)TexQuad_New(&self->plate[i], image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetIgnoreParent(self->plateQuad[i][j], 0);
            TexQuad_SetSize(self->plateQuad[i][j], size[j][0], size[j][1]);
            TexQuad_SetTexelRect(self->plateQuad[i][j], area[j][0], area[j][1], area[j][2], area[j][3]);
            if (j == 0) {
                Quad_SetX((u8 *)self->plateQuad[i][j], -(size[0][0] / 2 + size[1][0] / 2));
            } else if (j == 2) {
                Quad_SetX((u8 *)self->plateQuad[i][j], size[2][0] / 2 + size[1][0] / 2);
            }
        }
    }
    for (i = 0; i < 2; i++) {
        u8 emblem;
        Screen_AttachNode(&self->emblem[i], (s32)&self->plate[i]);
        Node3D_SetIgnoreParent(&self->emblem[i], 0);
        u8 *team = *(u8 **)(gMatch + i * 0x89C + 0xF6C);
        if (team != 0) {
            if (Match_IsSeasonMode() != 0) {
                emblem = gMatch[i * 0x89C + 0x6D8];
            } else {
                emblem = gMatch[i * 0x89C + 0x6D9];
            }
        } else {
            emblem = gMatch[i * 0x89C + 0x6D8];
        }
        { Color_B61B8 scale; Node3D_SetScale(&self->emblem[i], Math_SetVec4(&scale, 1.0f, 0.8571f, 1.0f)); }
        if (Team_IsMii(emblem) != 0) {
            u8 away = i != 0 ? 1 : 0;
            image = FileData_LoadTexture(madeEmblems_B61B8[12].file, madeEmblems_B61B8[12].image);
            palette = FileData_LoadPalette(madeEmblems_B61B8[12].file, madeEmblems_B61B8[12].palette[away]);
            {
                Color_B61B8 d, c, b, a;
                cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
                self->emblemQuad[i] = (Image_B61B8 *)TexQuad_New(&self->emblem[i], image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
                TexQuad_SetIgnoreParent(self->emblemQuad[i], 0);
                TexQuad_SetSize(self->emblemQuad[i], emblemSize_B61B8[0], emblemSize_B61B8[1]);
                TexQuad_SetTexelRect(self->emblemQuad[i], (u32)madeArea_B61B8[0], (u32)madeArea_B61B8[1], (u32)madeArea_B61B8[2], (u32)madeArea_B61B8[3]);
            }
        } else if (Team_IsSuccess(emblem) != 0) {
            Emblem_B61B8 *entry = &leagueEmblems_B61B8[emblem - 0x43];
            image = FileData_LoadTexture(entry->file, entry->image);
            palette = FileData_LoadPalette(entry->file, entry->palette);
            {
                Color_B61B8 d, c, b, a;
                cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
                self->emblemQuad[i] = (Image_B61B8 *)TexQuad_New(&self->emblem[i], image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
                TexQuad_SetIgnoreParent(self->emblemQuad[i], 0);
                TexQuad_SetSize(self->emblemQuad[i], emblemSize_B61B8[0], emblemSize_B61B8[1]);
                TexQuad_SetTexelRect(self->emblemQuad[i], (u32)emblemArea_B61B8[0], (u32)emblemArea_B61B8[1], (u32)emblemArea_B61B8[2], (u32)emblemArea_B61B8[3]);
            }
        } else if (team != 0 && fn_1_9CE74(team) != 0) {
            Made_B61B8 *entry = &madeEmblems_B61B8[team[0x17]];
            u8 color = team[0x18];
            image = FileData_LoadTexture(entry->file, entry->image);
            palette = FileData_LoadPalette(entry->file, entry->palette[color]);
            {
                Color_B61B8 d, c, b, a;
                cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
                self->emblemQuad[i] = (Image_B61B8 *)TexQuad_New(&self->emblem[i], image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
                TexQuad_SetIgnoreParent(self->emblemQuad[i], 0);
                TexQuad_SetSize(self->emblemQuad[i], emblemSize_B61B8[0], emblemSize_B61B8[1]);
                TexQuad_SetTexelRect(self->emblemQuad[i], (u32)madeArea_B61B8[0], (u32)madeArea_B61B8[1], (u32)madeArea_B61B8[2], (u32)madeArea_B61B8[3]);
            }
        } else {
            if (Team_IsMlb(emblem) != 0 || Team_IsSuccess(emblem) != 0 || Team_IsMii(emblem) != 0) {
                Emblem_B61B8 *entry = &teamEmblems_B61B8[emblem - 1];
                image = FileData_LoadTexture(entry->file, entry->image);
                palette = FileData_LoadPalette(entry->file, entry->palette);
            } else {
                Emblem_B61B8 *entry = &otherEmblems_B61B8[emblem - 0x5E];
                image = FileData_LoadTexture(entry->file, entry->image);
                palette = FileData_LoadPalette(entry->file, entry->palette);
            }
            {
                Color_B61B8 d, c, b, a;
                cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
                self->emblemQuad[i] = (Image_B61B8 *)TexQuad_New(&self->emblem[i], image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
                TexQuad_SetIgnoreParent(self->emblemQuad[i], 0);
                TexQuad_SetSize(self->emblemQuad[i], emblemSize_B61B8[0], emblemSize_B61B8[1]);
                TexQuad_SetTexelRect(self->emblemQuad[i], (u32)emblemArea_B61B8[0], (u32)emblemArea_B61B8[1], (u32)emblemArea_B61B8[2], (u32)emblemArea_B61B8[3]);
            }
        }
    }
    void *leafImage = FileData_LoadTexture(0x84F, 0x4000E6E0);
    void *leafPalette = FileData_LoadPalette(0x84F, 0x40012920);
    Screen_AttachNode(&self->leaf, (s32)&self->camera);
    for (s32 i = 0; i < 9; i++) {
        Color_B61B8 d, c, b, a;
        cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
        self->leafQuad[i] = (Image_B61B8 *)TexQuad_New(&self->leaf, leafImage, leafPalette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
        TexQuad_SetIgnoreParent(self->leafQuad[i], 0);
        TexQuad_SetSize(self->leafQuad[i], leaves_B61B8[i].width, leaves_B61B8[i].height);
        TexQuad_SetTexelRect(self->leafQuad[i], 0, 0, 128, 128);
        Quad_SetX((u8 *)self->leafQuad[i], leaves_B61B8[i].x);
        Quad_SetY((u8 *)self->leafQuad[i], leaves_B61B8[i].y);
        Quad_SetScaleX((u8 *)self->leafQuad[i], leaves_B61B8[i].scale);
        Quad_SetScaleY((u8 *)self->leafQuad[i], leaves_B61B8[i].scale);
        Screen_SetQuadAlpha((u8 *)self->leafQuad[i], leaves_B61B8[i].alpha);
    }
}
#pragma pop
#pragma cplusplus reset


/* Turns a flat picture. */
void Quad_SetAngle(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + 0x1B8) = arg1;
    Node3D_SetChanged(arg0 + 0x160, 1);
}

void Node_SetAlpha(void *, f32);
/* Sets how see-through a picture of a menu scene is. */
void Screen_SetQuadAlpha(u8 *arg0, f32 f) {
    Node_SetAlpha(arg0 + 0x160, f);
}

/* Tells how much of a stretch of the curtain of a replay has gone by, from 0 to 1. */
f32 ReplayWipe_GetProgress(void *arg0, f32 a, f32 b) {
    f32 range;
    f32 pos;
    if (a > b) {
        a = b;
    }
    range = b - a;
    if (range < 0.0f) {
        range = 0.0f;
    }
    pos = *(f32 *)((char *)arg0 + 0x1134) - a;
    if (pos < 0.0f) {
        pos = 0.0f;
    }
    if (pos > range) {
        pos = range;
    }
    return pos / range;
}

#pragma cplusplus on
/* Starts the curtain of a replay, if it was not moving. */
extern "C" s32 ReplayWipe_Start(u8 *arg0) {
    if (arg0[0x113E] != 0) {
        ((VObjB8094Cls *)(arg0 + 0x140))->vf10(1);
        arg0[0x113D] = 0;
        arg0[0x113E] = 0;
        *(f32 *)(arg0 + 0x1134) = 0.0f;
        return 1;
    }
    return 0;
}
#pragma cplusplus reset


/* Tells whether the curtain of a replay already covers the screen. */
s32 ReplayWipe_IsCovering(u8 *arg0) {
    return !(*(f32 *)(arg0 + 0x1134) < 80.0f);
}

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_F608[8] = {
    0, 0, (void *)ReplayWipe_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ReplayWipe_Update,
    (void *)UpdateTask_End_4B1C, 0
};

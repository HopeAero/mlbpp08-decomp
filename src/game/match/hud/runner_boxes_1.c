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
    char *stateName;
    s32 step;
};
extern "C" void GameRoot_SetState(B8310Obj *self, const B8310Pmf &next, char *label);

#pragma dont_inline reset
#pragma cplusplus reset

typedef struct UnkB8DB0 {
    s32 a;
    s32 b;
    s32 c;
} UnkB8DB0;
extern UnkB8DB0 lbl_1_data_F688;
extern s32 GameRoot_AttachLayers(u8 *);
extern s32 fn_1_B8AC8(u8 *);
extern void LoadingSign_Show(s32);
extern UnkB8DB0 lbl_1_data_F650;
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

#pragma cplusplus reset

extern "C" void MotionFiles_Destroy(void *, s32);
extern "C" void ModelFiles_Destroy(void *, s32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
typedef struct T_B862C { s32 a[3]; } T_B862C;
extern T_B862C lbl_1_data_F66C;
extern char lbl_1_data_F678[];
extern char gMem1Heap[];
void Popup_Open(void *, s32, s32, s32, s32);
void *Popup_Get(void);
s32 GameRoot_AllocateGameData(u8 *arg0);
void Screen_MoveNode(void *arg0, void *arg1, s32 arg2);
extern void *memcpy(void *, const void *, u32);

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset


extern int fn_800224F4(void *);
extern void Input_UpdatePads(void);
extern void fn_1_ABD7C(void *, void *);
extern s32 fn_1_ABD08(void *);
void fn_1_B8970(u8 *arg0, s32 arg1);

extern void *LoadingSign_Create(void *, void *);
extern void LoadingSign_Start(void *);
extern void LoadingSign_Hide(void *);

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

extern void *memcpy(void *, const void *, u32);
extern void *gGameData;
extern u32 gGameDataSize;
extern void *Memory_NewInHeap(s32, s32);
extern void *RunnerBoxes_Create(void *);
extern void RunnerBoxes_Build(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern void *lbl_1_data_100AC[];
extern void RunnerModel_Create();
extern void RunnerModel_Destroy();
extern void ModelSet_Create();
extern void ModelSet_Destroy();
extern void AmbientLight_Init();
extern void AmbientLight_Destroy();
extern void DirectionalLight_Init();
extern void DirectionalLight_Destroy();

#pragma ppc_iro_level 1
#pragma use_lmw_stmw on
#pragma cplusplus on
struct DB90F0 { virtual ~DB90F0(); };
struct SB90F0 { char p0[0xcc]; DB90F0 *acc[3]; char p1[0x3e0 - 0xd8]; DB90F0 *a3e0[3]; };

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset
#pragma cplusplus on
struct V_B92C8 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct ObjBA958;
struct TexRec_B92C8 { u32 file, tex, pal; };
struct Node_B92C8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };
struct Sprite_B92C8 : Node_B92C8 { u8 b[0xFC]; };
struct Card_B92C8 : Node_B92C8 { u8 b[0xDC]; };
struct World_B92C8 { u8 b[0x2C0]; };
struct Ambient_B92C8 { u8 b[0x40]; };
struct Lights_B92C8 { u8 a[0x40]; u8 dirA[0x20]; u8 b[0x40]; u8 dirB[0x20]; };
struct Window_B92C8 { u8 b[0xE0]; };
struct View_B92C8 { u8 b[0x1990]; };
struct Model_B92C8 : Node_B92C8 { u8 b[0x1C2C]; };
struct Look_B92C8 { V_B92C8 *p; };
struct Scene_B92C8 {
    u8 pad0[0x38]; s32 root; s32 front; u8 nodeA[0x40]; u8 nodeB[0x40]; u8 shown; u8 ready; u8 padC2[2];
    void *tex; void *pal; void *mat[3]; u8 padD8[8]; Sprite_B92C8 sprite[3]; Node_B92C8 *mark[3]; u8 pad3EC[4]; Card_B92C8 card[3]; Sprite_B92C8 part[3][3];
    Sprite_B92C8 panel[3]; World_B92C8 world[3]; Ambient_B92C8 ambient[3]; Lights_B92C8 light[3]; Window_B92C8 window[3]; f32 *setup; s32 camera; u8 pad2078[8]; View_B92C8 view[3]; Model_B92C8 model[3];
};
extern "C" {
extern u8 *gMatch; extern s32 lbl_1_bss_12068; extern u8 *gAtBat;
void *Math_SetFourFloats(void *, f32, f32, f32, f32); void *Math_SetVec4(void *, f32, f32, f32); void Node_SetColor(void *, void *); void Vec_NormalizeSelf(void *); void Camera_SetMode(void *, s32); void Camera_SetClearsDepth(void *, s32);
void Math_CopyVec4_F118(void *, void *); s32 Match_GetStadium(void); void ModelSet_Init(void *, void *, s32); void RunnerModel_Init(void *, void *); void Model_SetDetail(void *, s32); void Look_DressForMatch(void *, s32, s32); void RunnerModel_SetSide(void *, s32);
void FieldModel_StartMotion(void *, s32, s32, s32); void Anim_UpdateBlend(void *, s32); void PlayerPlate_SetBackVisible(void *, s32); s32 Input_GetControllerType(s32); void RunnerBoxes_PlaceCameras(u8 *); void RunnerBoxes_PlaceRunners(u8 *); void RunnerBoxes_Refresh(u8 *);
void Screen_AttachNode(void *, s32); void RunnerBoxes_PlaceWindows(struct ObjBA958 *);
void RunnerBoxes_HideNames(u8 *); void RunnerBoxes_HideParts(u8 *); s32 Practice_IsFielding(void); void Math_CopyFourFloats(f32 *__restrict, f32 *__restrict); void fn_1_B9B98(void *, s16, s16, s16, s16); void fn_1_B9BB8(void *, s32, s32); void *fn_1_B9BC8(void *); void *fn_1_B9BD0(void *); s32 fn_1_79B98(...);
}
TexRec_B92C8 stadiumTex_B92C8[42] = {
    { 0, 0, 0 },
    { 2236, 0x40000020, 0x40008260 },
    { 2237, 0x40000020, 0x40008260 },
    { 2267, 0x40000020, 0x40008260 },
    { 2268, 0x40000020, 0x40008260 },
    { 2269, 0x40000020, 0x40008260 },
    { 2238, 0x40000020, 0x40008260 },
    { 2239, 0x40000020, 0x40008260 },
    { 2240, 0x40000020, 0x40008260 },
    { 2241, 0x40000020, 0x40008260 },
    { 2242, 0x40000020, 0x40008260 },
    { 2243, 0x40000020, 0x40008260 },
    { 2244, 0x40000020, 0x40008260 },
    { 2245, 0x40000020, 0x40008260 },
    { 2246, 0x40000020, 0x40008260 },
    { 2247, 0x40000020, 0x40008260 },
    { 2248, 0x40000020, 0x40008260 },
    { 2249, 0x40000020, 0x40008260 },
    { 2250, 0x40000020, 0x40008260 },
    { 2251, 0x40000020, 0x40008260 },
    { 2252, 0x40000020, 0x40008260 },
    { 2253, 0x40000020, 0x40008260 },
    { 2254, 0x40000020, 0x40008260 },
    { 2255, 0x40000020, 0x40008260 },
    { 2256, 0x40000020, 0x40008260 },
    { 2257, 0x40000020, 0x40008260 },
    { 2258, 0x40000020, 0x40008260 },
    { 2259, 0x40000020, 0x40008260 },
    { 2260, 0x40000020, 0x40008260 },
    { 2261, 0x40000020, 0x40008260 },
    { 2262, 0x40000020, 0x40008260 },
    { 2263, 0x40000020, 0x40008260 },
    { 2264, 0x40000020, 0x40008260 },
    { 2954, 0x40000020, 0x40008260 },
    { 2955, 0x40000020, 0x40008260 },
    { 3946, 0x40000020, 0x40008260 },
    { 3945, 0x40000020, 0x40008260 },
    { 4010, 0x40000020, 0x40008260 },
    { 3946, 0x40000020, 0x40008260 },
    { 3945, 0x40000020, 0x40008260 },
    { 2265, 0x40000020, 0x40008260 },
    { 2266, 0x40000020, 0x40008260 },
};
s32 texRect_B92C8[3][4] = {
    { 0, 0, 93, 64 },
    { 0, 128, 93, 192 },
    { 0, 64, 93, 128 },
};
s32 cardPos_B92C8[2][3] = {
    { 0x400065c8, 0, 0x400065bc },
    { 0x40049ba0, 0x40049ba4, 0x40049ba8 },
};
s32 markPos_B92C8[2][3] = {
    { 0x400065c0, 0, 0x400065b4 },
    { 0x40049bac, 0x40049bb0, 0x40049bb4 },
};
s32 lbl_1_data_F920[4][3][20] = {
    {
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    },
    {
        { 31, 0x400a9440, 120, 0x400065c4, 31, 0x400a95f0, 120, 0x4000666c, 31, 0x400a95f0, 120, 0x4000666c, 120, 0x4000a734, 0, 0, 31, 0x400a94d0, 120, 0x40006668 },
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { 31, 0x400a94d0, 120, 0x400065b8, 31, 0x400a9680, 120, 0x40006674, 31, 0x400a9680, 120, 0x40006674, 120, 0x4000a77c, 0, 0, 31, 0x400a94d0, 120, 0x40006670 },
    },
    {
        { 31, 0x400a8e84, 120, 0x400065c4, 31, 0x400a9440, 120, 0x4000666c, 31, 0x400a9518, 120, 0x4000666c, 120, 0x4000a734, 0, 0, 31, 0x400a8f14, 120, 0x40006668 },
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { 31, 0x400a8f14, 120, 0x400065b8, 31, 0x400a94d0, 120, 0x40006674, 31, 0x400a95a8, 120, 0x40006674, 120, 0x4000a77c, 0, 0, 31, 0x400a8f14, 120, 0x40006670 },
    },
    {
        { 31, 0x400a84c0, 120, 0x400065c4, 31, 0x400a8748, 120, 0x4000666c, 31, 0x400a8820, 120, 0x4000666c, 120, 0x4000a734, 0, 0, 31, 0x400a8430, 120, 0x40006668 },
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { 31, 0x400a8430, 120, 0x400065b8, 31, 0x400a87d8, 120, 0x40006674, 31, 0x400a88b0, 120, 0x40006674, 120, 0x4000a77c, 0, 0, 31, 0x400a8430, 120, 0x40006670 },
    },
};
s32 lbl_1_data_FCE0[4][3][20] = {
    {
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    },
    {
        { 31, 0x400a9440, 120, 0x40049bb8, 31, 0x400a95f0, 120, 0x40049bec, 31, 0x400a95f0, 120, 0x40049bec, 120, 0x40049cbc, 0, 0, 31, 0x400a94d0, 120, 0x40049be0 },
        { 31, 0x400a9488, 120, 0x40049bbc, 31, 0x400a9638, 120, 0x40049bf0, 31, 0x400a9638, 120, 0x40049bf0, 120, 0x40049d04, 0, 0, 31, 0x400a94d0, 120, 0x40049be4 },
        { 31, 0x400a94d0, 120, 0x40049bc0, 31, 0x400a9680, 120, 0x40049bf4, 31, 0x400a9680, 120, 0x40049bf4, 120, 0x40049d4c, 0, 0, 31, 0x400a94d0, 120, 0x40049be8 },
    },
    {
        { 31, 0x400a8e84, 120, 0x40049bb8, 31, 0x400a9440, 120, 0x40049bec, 31, 0x400a9518, 120, 0x40049bec, 120, 0x40049cbc, 0, 0, 31, 0x400a8f14, 120, 0x40049be0 },
        { 31, 0x400a8fec, 120, 0x40049bbc, 31, 0x400a9488, 120, 0x40049bf0, 31, 0x400a9560, 120, 0x40049bf0, 120, 0x40049d04, 0, 0, 31, 0x400a8f14, 120, 0x40049be4 },
        { 31, 0x400a8f14, 120, 0x40049bc0, 31, 0x400a94d0, 120, 0x40049bf4, 31, 0x400a95a8, 120, 0x40049bf4, 120, 0x40049d4c, 0, 0, 31, 0x400a8f14, 120, 0x40049be8 },
    },
    {
        { 31, 0x400a84c0, 120, 0x40049bb8, 31, 0x400a8748, 120, 0x40049bec, 31, 0x400a8820, 120, 0x40049bec, 120, 0x40049cbc, 0, 0, 31, 0x400a8430, 120, 0x40049be0 },
        { 31, 0x400a8478, 120, 0x40049bbc, 31, 0x400a8790, 120, 0x40049bf0, 31, 0x400a8868, 120, 0x40049bf0, 120, 0x40049d04, 0, 0, 31, 0x400a8430, 120, 0x40049be4 },
        { 31, 0x400a8430, 120, 0x40049bc0, 31, 0x400a87d8, 120, 0x40049bf4, 31, 0x400a88b0, 120, 0x40049bf4, 120, 0x40049d4c, 0, 0, 31, 0x400a8430, 120, 0x40049be8 },
    },
};
f32 lightPower_B92C8 = 0.45f;
f32 lightDist_B92C8 = 2.5f;
f32 lightScale_B92C8 = 1.5f;
struct Rec_B92C8 { u8 kind; u8 pad1[7]; s32 look; u8 padC[0xC]; };
struct Game_B92C8 { u8 pad0[0x19EF0]; s32 uniform; u8 pad19EF4[0x44]; Rec_B92C8 rec[8]; };
#define GAME_B92C8 ((Game_B92C8 *)gMatch)
static inline Rec_B92C8 *rec_B92C8(s32 i, s32 n) { return &GAME_B92C8->rec[i + n]; }
static inline const s32 &look_B92C8(s32 n) { return GAME_B92C8->rec[n].look; }
#pragma dont_inline off
#pragma auto_inline off
/* Builds the little windows of the runners: cameras, lights, runners, names and buttons. */
extern "C" void RunnerBoxes_Build(void *self_) {
    Scene_B92C8 *self = (Scene_B92C8 *)self_;
    u32 i;
    V_B92C8 ambient, colorA, colorB, dirA, dirB;
    s32 *list[3];
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(&self->panel[i], self->front);
        self->panel[i].v10(self->shown);
        Screen_AttachNode(&self->world[i], (s32)&self->panel[i]);
        Camera_SetMode(&self->world[i], 1);
        if (i == 0) {
            Camera_SetClearsDepth(&self->world[i], 1);
        } else {
            Camera_SetClearsDepth(&self->world[i], 0);
        }
        Math_SetFourFloats(&ambient, 0.48f, 0.48f, 0.48f, 1.0f);
        Math_SetFourFloats(&colorA, 0.6f, 0.6f, 0.6f, 1.0f);
        Math_SetFourFloats(&colorB, 0.6f, 0.6f, 0.6f, 1.0f);
        Math_SetVec4(&dirA, 0.0f, -1.0f, -2.3f);
        Math_SetVec4(&dirB, 0.0f, 1.3f, -1.0f);
        if (self->setup != 0) {
            V_B92C8 t0, t1, t2, t3, t4;
            Math_CopyFourFloats((f32 *)&ambient, (f32 *)Math_SetFourFloats(&t0, self->setup[0], self->setup[1], self->setup[2], 1.0f));
            Math_CopyFourFloats((f32 *)&colorA, (f32 *)Math_SetFourFloats(&t1, self->setup[3], self->setup[4], self->setup[5], 1.0f));
            Math_CopyVec4_F118(&dirA, Math_SetVec4(&t2, self->setup[6], self->setup[7], self->setup[8]));
            Math_CopyFourFloats((f32 *)&colorB, (f32 *)Math_SetFourFloats(&t3, self->setup[9], self->setup[10], self->setup[11], 1.0f));
            Math_CopyVec4_F118(&dirB, Math_SetVec4(&t4, self->setup[12], self->setup[13], self->setup[14]));
        }
        Screen_AttachNode(&self->ambient[i], (s32)&self->panel[i]);
        Node_SetColor(&self->ambient[i], &ambient);
        Screen_AttachNode(self->light[i].a, (s32)&self->panel[i]);
        Node_SetColor(self->light[i].a, &colorA);
        Math_CopyVec4_F118(self->light[i].dirA, &dirA);
        Vec_NormalizeSelf(self->light[i].dirA);
        Screen_AttachNode(self->light[i].b, (s32)&self->panel[i]);
        Node_SetColor(self->light[i].b, &colorB);
        Math_CopyVec4_F118(self->light[i].dirB, &dirB);
        Vec_NormalizeSelf(self->light[i].dirB);
    }
    RunnerBoxes_PlaceCameras((u8 *)self);
    Screen_AttachNode(self->nodeA, self->root);
    Screen_AttachNode(self->nodeB, self->front);
    s32 park = Match_GetStadium();
    self->tex = FileData_LoadTexture(stadiumTex_B92C8[park].file, stadiumTex_B92C8[park].tex);
    self->pal = FileData_LoadPalette(stadiumTex_B92C8[park].file, stadiumTex_B92C8[park].pal);
    for (s32 j = 0; j < 3; j++) {
        s16 *xy;
        self->mat[j] = Surf_Create(1, &self->tex, 1, &self->pal, 1);
        fn_1_B9B98(self->mat[j], texRect_B92C8[j][0], texRect_B92C8[j][1], texRect_B92C8[j][2], texRect_B92C8[j][3]);
        fn_1_B9BB8(self->mat[j], 0, 0);
        Screen_AttachNode(&self->sprite[j], (s32)self->nodeA);
        Picture_SetAutoPos(&self->sprite[j], 0);
        Picture_SetData(&self->sprite[j], fn_1_B9BC8(self->mat[j]));
        if (gAtBat[0x375D8] == 1) {
            xy = Layout_GetPlace(0x78, cardPos_B92C8[1][j]);
        } else {
            xy = Layout_GetPlace(0x78, cardPos_B92C8[0][j]);
        }
        if (xy != 0) Pane_SetPosXY(&self->sprite[j], (f32)xy[0], (f32)xy[1]);
        self->sprite[j].v10(0);
    }
    for (s32 j = 0; j < 3; j++) {
        Screen_AttachNode(&self->window[j], (s32)&self->panel[j]);
        ModelSet_Init(&self->view[j], &self->window[j], self->camera);
        RunnerModel_Init(&self->model[j], &self->view[j]);
        Model_SetDetail(&self->model[j], 3);
        if (look_B92C8(j + 1) != 0) {
            Look_DressForMatch(&self->model[j], look_B92C8(j + 1), GAME_B92C8->uniform);
            if ((*(u8 **)lbl_1_bss_12068)[0xFD + rec_B92C8(j, 1)->kind * 0x2C] == 0) {
                RunnerModel_SetSide(&self->model[j], 0);
            } else {
                RunnerModel_SetSide(&self->model[j], 1);
            }
        }
        FieldModel_StartMotion(&self->model[j], 0x13, 0, 2);
        Anim_UpdateBlend(fn_1_B9BD0(&self->model[j]), 0);
        self->model[j].v10(0);
    }
    for (s32 j = 0; j < 3; j++) {
        s16 *xy;
        self->mark[j] = (Node_B92C8 *)PlayerPlate_New(self->nodeB, 1);
        self->mark[j]->v44(GAME_B92C8->rec[j + 4].look);
        PlayerPlate_SetBackVisible(self->mark[j], 0);
        if (gAtBat[0x375D8] == 1) {
            xy = Layout_GetPlace(0x78, markPos_B92C8[1][j]);
        } else {
            xy = Layout_GetPlace(0x78, markPos_B92C8[0][j]);
        }
        if (xy != 0) Pane_SetPosXY(self->mark[j], (f32)xy[0], (f32)xy[1]);
        self->mark[j]->v10(0);
    }
    for (s32 j = 0; j < 3; j++) {
        Screen_AttachNode(&self->card[j], (s32)self->nodeB);
        u8 kind = Input_GetControllerType((gMatch[3] ^ gMatch[2]) ^ 1);
        if (kind == 5) kind = 0;
        s32 (*e)[20] = gAtBat[0x375D8] == 1 ? &lbl_1_data_FCE0[kind][j] : &lbl_1_data_F920[kind][j];
        if (*(s8 *)*(u8 **)(*(u8 **)(lbl_1_bss_12068 + 4) + 0x890) == 0) {
            if ((*e)[1] != 0) {
                Screen_AttachNode(&self->part[j][0], (s32)&self->card[j]);
                Pane_SetRoot(&self->part[j][0], 0);
                Picture_Load(&self->part[j][0], (*e)[0], (*e)[1]);
                if ((*e)[3] != 0) {
                    s16 *xy = Layout_GetPlace((*e)[2], (*e)[3]);
                    Pane_SetPosXY(&self->part[j][0], (f32)xy[0], (f32)xy[1]);
                }
            }
        } else {
            s32 n;
            list[0] = ((s32 (*)(s32))fn_1_79B98)((gMatch[2] ^ gMatch[3]) ^ 1) ? &(*e)[8] : &(*e)[4];
            list[1] = &(*e)[12];
            list[2] = &(*e)[16];
            for (n = 0; n < 3; n++) {
                if (list[n][1] != 0) {
                    Screen_AttachNode(&self->part[j][n], (s32)&self->card[j]);
                    Pane_SetRoot(&self->part[j][n], 0);
                    Picture_Load(&self->part[j][n], list[n][0], list[n][1]);
                    if (list[n][3] != 0) {
                        s16 *xy = Layout_GetPlace(list[n][2], list[n][3]);
                        Pane_SetPosXY(&self->part[j][n], (f32)xy[0], (f32)xy[1]);
                    }
                    Picture_SetAutoPos(&self->part[j][n], 0);
                }
            }
        }
    }
    RunnerBoxes_PlaceWindows((ObjBA958 *)self);
    if (Practice_IsFielding()) RunnerBoxes_HideNames((u8 *)self);
    RunnerBoxes_PlaceRunners((u8 *)self);
    RunnerBoxes_HideParts((u8 *)self);
    RunnerBoxes_Refresh((u8 *)self);
    self->ready = 1;
}
#undef GAME_B92C8
#pragma auto_inline reset
#pragma dont_inline reset
#pragma cplusplus reset


void fn_1_B9B98(void* arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    Surf_SetQuadUv(arg0, 0, arg1, arg2, arg3, arg4);
}

void Surf_SetQuadPos(void*, s32, s32, s32);
void fn_1_B9BB8(void* arg0, s32 arg1, s32 arg2) {
    Surf_SetQuadPos(arg0, 0, arg1, arg2);
}

void* fn_1_B9BC8(void* arg0) {
    return (char*)arg0 + 0x1c;
}

void* fn_1_B9BD0(void* arg0) {
    return (char*)arg0 + 0x250;
}

/* Copies four numbers. */
void Math_CopyFourFloats(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
}
#pragma cplusplus on
extern "C" s32 fn_1_79B98(...);
extern "C" void Anim_CopyBones(void *dst, void *src);
extern "C" void *AtBatScene_Get(void);
extern "C" void *AtBatScene_GetRunnerModel(void *arg0, s32 arg1);
extern "C" void Model_SetRotation(void *model, void *rot);
extern "C" void fn_1_751650(u8 team, void *out);
extern "C" void Model_SetPosition(void *model, void *pos);
extern "C" void Runner_GetModelPos(u8 team, void *out);
extern "C" void Math_ClearVec4(void *);
extern "C" void RunnerBoxes_HideNames(u8 *arg0);
#pragma dont_inline on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) VB9BFC;
struct VtB9BFC { virtual void v08(); virtual void v0C(); virtual void v10(int); };
typedef struct { u8 pad[0x890]; s32 *p890; } A4B9BFC;
typedef struct { u8 pad[4]; A4B9BFC *p4; } A0B9BFC;
/* Keeps the small views of the runners up to date and shows the button that throws to each base. */
extern "C" void RunnerBoxes_Update(u8 *self) {
    VB9BFC pos, rot;
    if (Practice_IsFielding() != 0) {
        RunnerBoxes_HideNames(self);
    }
    Math_ClearVec4(&pos);
    Math_ClearVec4(&rot);
    for (s32 i = 0; i < 3; i++) {
        if (i == 1 && gAtBat[0x375d8] != 1) continue;
        if (gAtBat[0x37b90 + i * 0x28] == 0) continue;
        Runner_GetModelPos((u8)i, &pos);
        Model_SetPosition(self + 0x6d30 + i * 0x1c30, &pos);
        fn_1_751650((u8)i, &rot);
        Model_SetRotation(self + 0x6d30 + i * 0x1c30, &rot);
        Anim_CopyBones((void *)fn_1_B9BD0(self + 0x6d30 + i * 0x1c30), (void *)fn_1_B9BD0((AtBatScene_GetRunnerModel)((AtBatScene_Get)(), (u8)i)));
        if (gAtBat[0x3777a] == 0) {
            (*(VtB9BFC **)(self + i * 4 + 0x3e0))->v10(0);
        }
        if (gAtBat[0x37b91 + i * 0x28] == 2 && gAtBat[0x3777a] <= 10) {
            (*(VtB9BFC **)(self + i * 4 + 0x3e0))->v10(0);
        }
    }
    if ((s32)*(u8 *)((A0B9BFC *)lbl_1_bss_12068)->p4->p890 == 1) {
        for (s32 i = 0; i < 3; i++) {
            s32 (*e)[20];
            s32 side = (gMatch[2] ^ gMatch[3]) ^ 1;
            u8 n = Input_GetControllerType(side);
            if (gAtBat[0x375d8] == 1) e = &lbl_1_data_FCE0[n][i];
            else e = &lbl_1_data_F920[n][i];
            s32 *p = ((s32 (*)(s32))fn_1_79B98)((s32)(side)) != 0 ? &(*e)[8] : &(*e)[4];
            if (p[1] != 0) {
                Picture_Load(self + 0x690 + i * 0x300, p[0], p[1]);
            }
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset


/* Gives the model of the runner of a base in the at-bat. */
void *AtBatScene_GetRunnerModel(void *arg0, s32 arg1) {
    return (char *)arg0 + 0x10000 + arg1 * 0x1C30 - 0x6930;
}

typedef struct RunnerSlotBA18C {
    u8 active;
    u8 state;
    u8 pad2[0x26];
} RunnerSlotBA18C;
typedef struct GameBA18C {
    u8 pad0[0x3777A];
    u8 frame;
    u8 pad3777B[0x37B90 - 0x3777B];
    RunnerSlotBA18C runners[3];
} GameBA18C;
typedef struct ModelBA18C {
    u8 pad0[0x1C30];
} ModelBA18C;
typedef struct ViewBA18C {
    u8 pad0[0x3E0];
    void *objs[3];
    u8 pad3EC[0x6D30 - 0x3EC];
    ModelBA18C models[3];
} ViewBA18C;
#pragma cplusplus on
struct ObjBA5D0;
extern "C" void RunnerBoxes_SetBoxVisible(ObjBA5D0 *, s32, s32);
#pragma dont_inline off
#pragma inline_depth(8)
extern u8 *gMatch;
extern u8 *gAtBat;
extern "C" s32 Practice_IsFielding(void);
extern "C" void Look_DressForMatch(void *, s32, s32);
extern "C" void RunnerModel_SetSide(void *, s32);
extern "C" u8 *Match_GetOptions(s32);
extern "C" void RunnerBoxes_HideNames(u8 *arg0);
extern "C" void RunnerBoxes_SetVisible(void *arg0, s32 arg1);
class VB9E64 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(s32); };
static inline void v2_B9E64(void *o, s32 a) { ((VB9E64 *)o)->m2(a); }
static inline void v15_B9E64(void *o, s32 a) { ((VB9E64 *)o)->m15(a); }
struct Rec_B9E64 { u8 kind; u8 pad1[7]; s32 look; u8 padC[0xC]; };
struct Game_B9E64 { u8 pad0[0x19EF0]; s32 uniform; u8 pad19EF4[0x44]; Rec_B9E64 rec[4]; };
struct Scene_B9E64 { u8 pad0[0x3E0]; void *mark[4]; u8 card[3][0xE0]; };
#define GAME ((Game_B9E64 *)gMatch)
#define SCENE ((Scene_B9E64 *)self)
static inline Rec_B9E64 *rec_B9E64(s32 i, s32 n) { return &((Game_B9E64 *)gMatch)->rec[i + n]; }
static inline const s32 &look_B9E64(s32 n) { return ((Game_B9E64 *)gMatch)->rec[n].look; }
static inline s32 mode_B9E64(u8 *p) { return p[9]; }
/* Shows the windows of the bases that have a runner, with his model and his name. */
extern "C" void RunnerBoxes_Refresh(u8 *self) {
    s32 i;
    s32 x = (gMatch[2] ^ gMatch[3]) ^ 1;
    for (i = 0; i < 3; i++) {
        if (Practice_IsFielding() != 0) {
            v2_B9E64(self + 0x3f0 + i * 0xe0, 0);
        } else if (i == 1 && gAtBat[0x375d8] != 1) {
            RunnerBoxes_SetBoxVisible((ObjBA5D0 *)self, i, 0);
            v2_B9E64(SCENE->mark[i], 0);
            v2_B9E64(self + 0x3f0 + i * 0xe0, 0);
            v2_B9E64(self + 0xf90 + i * 0x100, 0);
        } else if (gAtBat[0x37b90 + i * 0x28] == 0) {
            RunnerBoxes_SetBoxVisible((ObjBA5D0 *)self, i, 0);
            v2_B9E64(SCENE->mark[i], 0);
            v2_B9E64(self + 0x3f0 + i * 0xe0, 0);
            v2_B9E64(self + 0x6d30 + i * 0x1c30, 0);
        } else {
            v2_B9E64(self + 0xf90 + i * 0x100, 1);
            v2_B9E64(self + 0x6d30 + i * 0x1c30, 1);
            if ((*(u8 **)lbl_1_bss_12068)[0xfd + rec_B9E64(i, 1)->kind * 0x2c] == 0) {
                RunnerModel_SetSide(self + 0x6d30 + i * 0x1c30, 0);
            } else {
                RunnerModel_SetSide(self + 0x6d30 + i * 0x1c30, 1);
            }
            if (look_B9E64(i + 1) != 0) {
                Look_DressForMatch(self + 0x6d30 + i * 0x1c30, look_B9E64(i + 1), GAME->uniform);
            }
            RunnerBoxes_SetBoxVisible((ObjBA5D0 *)self, i, 1);
            v2_B9E64(SCENE->mark[i], 1);
            v15_B9E64(SCENE->mark[i], look_B9E64(i + 1));
            if ((*(u8 **)(lbl_1_bss_12068 + 4))[4] == 0 && mode_B9E64(Match_GetOptions(x)) != 2) {
                v2_B9E64(self + 0x3f0 + i * 0xe0, 1);
            } else {
                v2_B9E64(self + 0x3f0 + i * 0xe0, 0);
            }
        }
    }
    if (Practice_IsFielding() != 0) {
        RunnerBoxes_HideNames(self);
    }
    if (gAtBat[0x375d8] == 2) {
        RunnerBoxes_SetVisible(self, 0);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#undef GAME
#undef SCENE


extern void Math_ClearVec4(void *);
extern void Runner_GetModelPos(u8 team, void *out);
extern void Model_SetPosition(void *model, void *pos);
extern void fn_1_751650(u8 team, void *out);
extern void Model_SetRotation(void *model, void *rot);
extern void *AtBatScene_Get(void);
extern void Anim_CopyBones(void *dst, void *src);
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
struct Model_BA18C { u8 b[0x1C30]; };
struct Mark_BA18C { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct Scene_BA18C { u8 pad0[0x3E0]; Mark_BA18C *mark[4]; u8 pad3F0[0x6D30 - 0x3F0]; Model_BA18C model[3]; };
struct Vec_BA18C { f32 x, y, z, w; } __attribute__((aligned(16)));
#define SCENE ((Scene_BA18C *)self)
/* Puts the runners of the little windows where they are, with the motion of those of the field. */
extern "C" void RunnerBoxes_PlaceRunners(u8 *self) {
    Vec_BA18C pos;
    Vec_BA18C rot;
    s32 i;
    Math_ClearVec4(&pos);
    Math_ClearVec4(&rot);
    for (i = 0; i < 3; i++) {
        if (gAtBat[0x37B90 + i * 0x28] != 0) {
            Runner_GetModelPos(i, &pos);
            Model_SetPosition(&SCENE->model[i], &pos);
            fn_1_751650(i, &rot);
            Model_SetRotation(&SCENE->model[i], &rot);
            Anim_CopyBones(fn_1_B9BD0(&SCENE->model[i]), fn_1_B9BD0(AtBatScene_GetRunnerModel(AtBatScene_Get(), (u8)i)));
            if (gAtBat[0x3777A] == 0) {
                SCENE->mark[i]->v10(0);
            }
            if (gAtBat[0x37B91 + i * 0x28] == 2 && gAtBat[0x3777A] <= 10) {
                SCENE->mark[i]->v10(0);
            }
        }
    }
}
#pragma cplusplus reset
#undef SCENE
#pragma pop

#pragma cplusplus on
class VCallObjBA2D4 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
};
class SubObjBA5D0 : public VCallObjBA2D4 {
public:
    u8 pad[0x100 - 4];
};
struct ObjBA5D0 {
    u8 pad[0xE0];
    SubObjBA5D0 items[3];
};
/* Hides the names, the frames and the buttons of the little windows. */
extern "C" void RunnerBoxes_HideParts(u8 *arg0) {
    if (arg0[0xC1] != 0) {
        u8 *p = arg0;
        u8 *q = arg0 + 0xE0;
        u8 *r = arg0 + 0x3F0;
        s32 i;
        for (i = 0; i < 3; i++) {
            (*(VCallObjBA2D4 **)(p + 0x3E0))->vf10(0);
            ((VCallObjBA2D4 *)q)->vf10(0);
            ((VCallObjBA2D4 *)r)->vf10(0);
            p += 4;
            q += 0x100;
            r += 0xE0;
        }
    }
}

/* Hides the names of the runners of the little windows. */
extern "C" void RunnerBoxes_HideNames(u8 *arg0) {
    if (arg0[0xC1] != 0) {
        u8 *p = arg0;
        s32 i;
        for (i = 0; i < 3; i++, p += 4) {
            (*(VCallObjBA2D4 **)(p + 0x3E0))->vf10(0);
        }
    }
}

#pragma cplusplus on
/* Shows the names of the runners that are on base. */
extern "C" void RunnerBoxes_ShowNames(u8 *arg0) {
    if (arg0[0xC1] != 0) {
        if (gAtBat[0x37B90] != 0) {
            ((VObjB8094Cls *)*(void **)(arg0 + 0x3E0))->vf10(1);
        }
        if (gAtBat[0x37BB8] != 0 && gAtBat[0x375D8] == 1) {
            ((VObjB8094Cls *)*(void **)(arg0 + 0x3E4))->vf10(1);
        }
        if (gAtBat[0x37BE0] != 0) {
            ((VObjB8094Cls *)*(void **)(arg0 + 0x3E8))->vf10(1);
        }
    }
}
#pragma cplusplus reset

extern "C" void fn_1_BA4C4(void *arg0, s32 arg1) {
    RunnerBoxes_SetVisible(arg0, arg1);
}

extern "C" void RunnerBoxes_SetBoxVisible(ObjBA5D0 *, s32, s32);
/* Shows or hides the little windows of the runners. */
extern "C" void RunnerBoxes_SetVisible(void *arg0, s32 arg1) {
    ((u8 *)arg0)[0xC0] = arg1;
    if (gAtBat[0x37B90] != 0) {
        RunnerBoxes_SetBoxVisible((ObjBA5D0 *)arg0, 0, arg1);
    }
    if (gAtBat[0x37BB8] != 0 && gAtBat[0x375D8] == 1) {
        RunnerBoxes_SetBoxVisible((ObjBA5D0 *)arg0, 1, arg1);
    }
    if (gAtBat[0x37BE0] != 0) {
        RunnerBoxes_SetBoxVisible((ObjBA5D0 *)arg0, 2, arg1);
    }
    ((VCallObjBA2D4 *)((u8 *)arg0 + 0x40))->vf10(arg1);
    ((VCallObjBA2D4 *)((u8 *)arg0 + 0x80))->vf10(arg1);
    if (*(VCallObjBA2D4 **)((u8 *)arg0 + 0x3C) != 0) {
        (*(VCallObjBA2D4 **)((u8 *)arg0 + 0x3C))->vf10(arg1);
    }
}

/* Shows one little window or hides it; from behind the pitcher it stays faint. */
extern "C" void RunnerBoxes_SetBoxVisible(ObjBA5D0 *arg0, s32 arg1, s32 arg2) {
    if (gAtBat[0x375D8] == 1) {
        f32 f = (arg2 != 0) ? lbl_1_rodata_9B1C : 0.5f;
        Node_SetAlpha(&arg0->items[arg1], f);
        arg0->items[arg1].vf10(1);
    } else if (arg1 != 1) {
        arg0->items[arg1].vf10(arg2);
    }
}

extern "C" void Math_ClearRect(f32 *);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRect(void *, f32 *);
struct ElemBA958 {
    u8 pad[0xE0];
};
struct ObjBA958 {
    u8 pad[0x1DD0];
    struct ElemBA958 items[3];
};
#pragma cplusplus on
#pragma fp_contract off
typedef struct { f32 x, y, z, w; } V_BA67C __attribute__((aligned(16)));
static V_BA67C lightFrom_BA67C[3];
static V_BA67C lightTo_BA67C[3];
static f32 cardSize_BA67C[2];
extern u8 *gAtBat;
extern void *gGraphics;
extern "C" void Math_ClearVec4(void *);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" s32 Screen_GetPixelWidth(void *);
extern "C" s32 Screen_GetPixelHeight(void *);
extern "C" void *Math_SetVec4(void *, f32, f32, f32);
extern "C" void Camera_SetFov(void *, f32);
extern "C" void Camera_SetOffsetPoint(void *, void *);
extern "C" void Camera_SetEye(void *, void *);
extern "C" void Camera_SetTarget(void *, void *);
extern "C" void Camera_SetUp(void *, void *);
extern "C" void Vec4_Set(void *, f32, f32, f32, f32);
extern "C" f32 Vec_GetLength(void *);
extern "C" void Vec_AddSelf(void *, void *);
extern "C" void Vec_SetLength(void *, f32);
/* Points the camera of each little window at its base and puts its centre at its place of the screen. */
extern "C" void RunnerBoxes_PlaceCameras(u8 *self) {
    V_BA67C pos;
    void *obj;
    s16 *p;
    u32 i;
    Math_ClearVec4(&pos);
    for (i = 0; i < 3; i++) {
        obj = &((Scene_B92C8 *)self)->world[i];
        if (gAtBat[0x375D8] == 1) {
            p = ((s16 *(*)(s32, s32))Layout_GetPlace)(0x78, cardPos_B92C8[1][i]);
        } else {
            p = ((s16 *(*)(s32, s32))Layout_GetPlace)(0x78, cardPos_B92C8[0][i]);
        }
        if (p != 0) {
            V_BA67C q;
            V_BA67C v;
            f32 y = (f32)p[1] + cardSize_BA67C[1] / 2.0f - (f32)(Layout_GetHeight() / 2);
            f32 x = (f32)p[0] + cardSize_BA67C[0] / 2.0f - (f32)(Layout_GetWidth() / 2);
            f32 w;
            Vec4_Set(&pos, x, y, 0.0f, 1.0f);
            w = (f32)Screen_GetPixelWidth(gGraphics);
            pos.x *= (f32)Layout_GetWidth() / w;
            w = (f32)Screen_GetPixelHeight(gGraphics);
            pos.y *= (f32)Layout_GetHeight() / w;
            Camera_SetOffsetPoint(obj, &pos);
            Vec_Subtract(&q, &lightFrom_BA67C[i], &lightTo_BA67C[i]);
            f32 length = Vec_GetLength(&q);
            Vec_SetLength(&q, length * lightDist_B92C8);
            Vec_AddSelf(&q, &lightTo_BA67C[i]);
            Camera_SetEye(obj, &q);
            Camera_SetTarget(obj, &lightTo_BA67C[i]);
            Camera_SetUp(obj, Math_SetVec4(&v, 0.0f, 1.0f, 0.0f));
            Camera_SetFov(obj, lightPower_B92C8 * lightScale_B92C8);
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" f32 lbl_1_bss_79D0[];
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Works out the rectangle of the screen of each little window. */
extern "C" void RunnerBoxes_PlaceWindows(ObjBA958 *arg0) {
    f32 rect[4];
    s16 *xy;
    u32 i;

    Math_ClearRect(rect);
    for (i = 0; i < 3; i++) {
        if (gAtBat[0x375D8] == 1) {
            xy = Layout_GetPlace(0x78, cardPos_B92C8[1][i]);
        } else {
            xy = Layout_GetPlace(0x78, cardPos_B92C8[0][i]);
        }
        if (xy != 0) {
            rect[0] = 7.0f + xy[0];
            rect[1] = 7.0f + xy[1];
            rect[2] = rect[0] + lbl_1_bss_79D0[0];
            rect[3] = rect[1] + lbl_1_bss_79D0[1];
            Pane_SetClipping(&arg0->items[i], 1);
            Pane_SetRect(&arg0->items[i], rect);
        }
    }
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus off
extern s32 Practice_IsFielding(void);
extern s32 Practice_IsBaserunning(void);
extern s32 Input_GetButtonPicture(s32, s32);
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

extern "C" void RunnerBoxes_Destroy(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
const f32 lbl_1_rodata_9B48[14] = {
    114.753685f, 34.07157f, -78.57531f, -262.0f, -114.753685f, 184.74706f, 0.20556f, -204.32664f, -408.0f,
    -184.74706f, 94.0f, 64.0f, 79.0f, 50.0f
};
void *lbl_1_data_100AC[7] = {
    0, 0, (void *)RunnerBoxes_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)RunnerBoxes_Update,
    (void *)UpdateTask_End_4B1C
};
f32 lbl_1_bss_79D0[4];

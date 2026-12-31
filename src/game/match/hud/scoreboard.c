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

/* Prepares the empty small scoreboard. */
void *Scoreboard_Create(void *arg0, void *arg1, void *arg2, void *arg3) {
    u8 *p = (u8 *)arg0;
    *(void **)p = lbl_1_data_D930;
    *(void **)(p + 4) = arg1;
    *(void **)(p + 8) = arg2;
    Pane_Create(p + 0x10);
    Pane_Create(p + 0xF0);
    *(s32 *)(p + 0x1D0) = 0;
    *(s32 *)(p + 0x1D4) = 0;
    Picture_Create(p + 0x1E0);
    Picture_Create(p + 0x2E0);
    *(s32 *)(p + 0x3E0) = 0;
    Picture_Create(p + 0x3F0);
    Picture_Create(p + 0x500);
    __construct_array(p + 0x610, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(p + 0x810, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    __construct_array(p + 0xB10, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    *(s32 *)(p + 0xD10) = 0;
    Picture_Create(p + 0xD20);
    __construct_array(p + 0xE20, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    *(s32 *)(p + 0x1120) = 0;
    *(s32 *)(p + 0x1124) = 0;
    *(s32 *)(p + 0x1128) = 0;
    p[0x112C] = 0xFF;
    p[0x112D] = 0xFF;
    p[0x112E] = 0xFF;
    p[0x112F] = 0xFF;
    p[0x1130] = 0xFF;
    p[0x1131] = 0xFF;
    p[0x1132] = 0xFF;
    p[0x1133] = 0xFF;
    p[0x1134] = 0xFF;
    p[0x1135] = 0xFF;
    p[0x1136] = 0xFF;
    p[0x1137] = 0xFF;
    p[0x1138] = 0xFF;
    p[0x1139] = 0xFF;
    p[0x113A] = (u32)arg3;
    *(s32 *)(p + 0x4F0) = 0;
    *(s32 *)(p + 0x4F4) = 0;
    *(s32 *)(p + 0x600) = 0;
    *(s32 *)(p + 0x604) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Frees the small scoreboard. */
extern "C" void *Scoreboard_Destroy(u8 *arg0, s32 arg1) {
    u32 off;
    s32 i;
    s32 j;
    u32 off2;

    if (arg0 != 0) {
        *(void ***)arg0 = lbl_1_data_D930;
        if (*(VDelAE368 **)(arg0 + 0x1D0) != 0) {
            delete *(VDelAE368 **)(arg0 + 0x1D0);
            *(VDelAE368 **)(arg0 + 0x1D0) = 0;
        }
        if (*(VDelAE368 **)(arg0 + 0x1D4) != 0) {
            delete *(VDelAE368 **)(arg0 + 0x1D4);
            *(VDelAE368 **)(arg0 + 0x1D4) = 0;
        }
        if (*(VDelAE368 **)(arg0 + 0x3E0) != 0) {
            delete *(VDelAE368 **)(arg0 + 0x3E0);
            *(VDelAE368 **)(arg0 + 0x3E0) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            VDelAE368 *o = *(VDelAE368 **)(arg0 + off + 0x4F0);
            if (o != 0) {
                delete o;
                *(VDelAE368 **)(arg0 + (s32)off + 0x4F0) = 0;
            }
        }
        for (j = 0, off2 = 0; j < 2; j++, off2 += 4) {
            VDelAE368 *o = *(VDelAE368 **)(arg0 + off2 + 0x600);
            if (o != 0) {
                delete o;
                *(VDelAE368 **)(arg0 + (s32)off2 + 0x600) = 0;
            }
        }
        if (*(VDelAE368 **)(arg0 + 0xD10) != 0) {
            delete *(VDelAE368 **)(arg0 + 0xD10);
            *(VDelAE368 **)(arg0 + 0xD10) = 0;
        }
        Scoreboard_FreeWindPanel(arg0);
        __destroy_arr(arg0 + 0xE20, (void *)Picture_Destroy, 0x100, 3);
        Picture_Destroy(arg0 + 0xD20, -1);
        __destroy_arr(arg0 + 0xB10, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(arg0 + 0x810, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(arg0 + 0x610, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(arg0 + 0x500, -1);
        Picture_Destroy(arg0 + 0x3F0, -1);
        Picture_Destroy(arg0 + 0x2E0, -1);
        Picture_Destroy(arg0 + 0x1E0, -1);
        Pane_Destroy(arg0 + 0xF0, -1);
        Pane_Destroy(arg0 + 0x10, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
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
/* Frees the wind sign that hangs from the scoreboard. */
extern "C" void Scoreboard_FreeWindPanel(u8 *arg0) {
    VDelAE5B8 *p = *(VDelAE5B8 **)(arg0 + 0x1120);
    if (p != 0) {
        if (p != 0) {
            delete p;
            *(VDelAE5B8 **)(arg0 + 0x1120) = 0;
        }
        *(VDelAE5B8 **)(arg0 + 0x1120) = 0;
    }
}
/* images of the scoreboard: an image and its place, or both with their own file; a list ends with 0 */
typedef struct { s32 image; s32 place; } ImageAt_AE61C;
typedef struct { s32 imageFile; s32 image; s32 placeFile; s32 place; } FileImageAt_AE61C;
ImageAt_AE61C s_board_AE61C[14] = {
    { 0x40008304, 0 },
    { 0x400082BC, 0 },
    { 0x4000834C, 0 },
    { 0x40008498, 0x40006548 },
    { 0x400084E0, 0x4000654C },
    { 0x40008528, 0x40006550 },
    { 0x40008AF4, 0x4000653C },
    { 0x40008B3C, 0x4000653C },
    { 0x40008B84, 0x4000653C },
    { 0x40008BF8, 0x40006540 },
    { 0x40008C40, 0x40006540 },
    { 0x40008BF8, 0x40006544 },
    { 0x40008C40, 0x40006544 },
    { 0, 0 },
};
ImageAt_AE61C s_boardAlt_AE61C[14] = {
    { 0x40008304, 0 },
    { 0x400082BC, 0 },
    { 0x4000834C, 0 },
    { 0x40008498, 0x40006548 },
    { 0x400084E0, 0x4000654C },
    { 0x40008528, 0x40006550 },
    { 0x40008AF4, 0x4000653C },
    { 0x40008B3C, 0x4000653C },
    { 0x40008B84, 0x4000653C },
    { 0x40008BF8, 0x40006540 },
    { 0x40008C40, 0x40006540 },
    { 0x40008BF8, 0x40006544 },
    { 0x40008C40, 0x40006544 },
    { 0, 0 },
};
/* 1st, 2nd, 3rd and the rest */
s32 s_ordinal_AE61C[4] = { 0x400085F0, 0x40008638, 0x40008680, 0x400085A8 };
ImageAt_AE61C s_small_AE61C[17] = {
    { 0x40049124, 0 },
    { 0x4004916C, 0 },
    { 0x4004949C, 0 },
    { 0x400494E4, 0 },
    { 0x4004952C, 0 },
    { 0x400491DC, 0x40048980 },
    { 0x40049224, 0x40048984 },
    { 0x4004926C, 0x40048988 },
    { 0x400492E0, 0x4004898C },
    { 0x40049328, 0x4004898C },
    { 0x40049370, 0x4004898C },
    { 0x400493E4, 0x40048990 },
    { 0x4004942C, 0x40048990 },
    { 0x400493E4, 0x40048994 },
    { 0x4004942C, 0x40048994 },
    { 0x400495A0, 0 },
    { 0, 0 },
};
ImageAt_AE61C s_smallAlt_AE61C[17] = {
    { 0x40049124, 0 },
    { 0x4004916C, 0 },
    { 0x4004949C, 0 },
    { 0x400494E4, 0 },
    { 0x4004952C, 0 },
    { 0x400491DC, 0x40048980 },
    { 0x40049224, 0x40048984 },
    { 0x4004926C, 0x40048988 },
    { 0x400492E0, 0x4004898C },
    { 0x40049328, 0x4004898C },
    { 0x40049370, 0x4004898C },
    { 0x400493E4, 0x40048990 },
    { 0x4004942C, 0x40048990 },
    { 0x400493E4, 0x40048994 },
    { 0x4004942C, 0x40048994 },
    { 0x400495A0, 0 },
    { 0, 0 },
};
s32 s_ordinalSmall_AE61C[4] = { 0x40049678, 0x400496C0, 0x40049708, 0x40049630 };
ImageAt_AE61C s_wide_AE61C[17] = {
    { 0x4000A3DC, 0 },
    { 0x4000A424, 0 },
    { 0x4000A494, 0 },
    { 0x4000A4DC, 0 },
    { 0x4000A524, 0 },
    { 0x400491DC, 0x4000660C },
    { 0x40049224, 0x40006610 },
    { 0x4004926C, 0x40006614 },
    { 0x400492E0, 0x40006618 },
    { 0x40049328, 0x40006618 },
    { 0x40049370, 0x40006618 },
    { 0x400493E4, 0x4000661C },
    { 0x4004942C, 0x4000661C },
    { 0x400493E4, 0x40006620 },
    { 0x4004942C, 0x40006620 },
    { 0x4000A6B8, 0 },
    { 0, 0 },
};
ImageAt_AE61C s_wideAlt_AE61C[17] = {
    { 0x4000A3DC, 0 },
    { 0x4000A424, 0 },
    { 0x4000A494, 0 },
    { 0x4000A4DC, 0 },
    { 0x4000A524, 0 },
    { 0x400491DC, 0x4000660C },
    { 0x40049224, 0x40006610 },
    { 0x4004926C, 0x40006614 },
    { 0x400492E0, 0x40006618 },
    { 0x40049328, 0x40006618 },
    { 0x40049370, 0x40006618 },
    { 0x400493E4, 0x4000661C },
    { 0x4004942C, 0x4000661C },
    { 0x400493E4, 0x40006620 },
    { 0x4004942C, 0x40006620 },
    { 0x4000A6B8, 0 },
    { 0, 0 },
};
s32 s_ordinalWide_AE61C[4] = { 0x4000A5E0, 0x4000A628, 0x4000A670, 0x4000A598 };
ImageAt_AE61C s_practice_AE61C[17] = {
    { 0x40008828, 0 },
    { 0x40008870, 0 },
    { 0x400088B8, 0 },
    { 0x40008900, 0 },
    { 0x40008948, 0 },
    { 0x40008990, 0 },
    { 0x400089D8, 0 },
    { 0x40008A20, 0 },
    { 0x40008A68, 0 },
    { 0x40008498, 0x4000656C },
    { 0x400084E0, 0x40006570 },
    { 0x40008AF4, 0x40006564 },
    { 0x40008B3C, 0x40006564 },
    { 0x40008B84, 0x40006564 },
    { 0x40008BF8, 0x40006568 },
    { 0x40008C40, 0x40006568 },
    { 0, 0 },
};
ImageAt_AE61C s_practiceAlt_AE61C[17] = {
    { 0x40008828, 0 },
    { 0x40008870, 0 },
    { 0x400088B8, 0 },
    { 0x40008900, 0 },
    { 0x40008948, 0 },
    { 0x40008990, 0 },
    { 0x400089D8, 0 },
    { 0x40008A20, 0 },
    { 0x40008A68, 0 },
    { 0x40008498, 0x4000656C },
    { 0x400084E0, 0x40006570 },
    { 0x40008AF4, 0x40006564 },
    { 0x40008B3C, 0x40006564 },
    { 0x40008B84, 0x40006564 },
    { 0x40008BF8, 0x40006568 },
    { 0x40008C40, 0x40006568 },
    { 0, 0 },
};
FileImageAt_AE61C s_contest_AE61C[17] = {
    { 0x1C7, 0x40001BE8, 0, 0 },
    { 0x1C7, 0x40001C30, 0, 0 },
    { 0x1C7, 0x40001C78, 0, 0 },
    { 0x1C7, 0x40001CC0, 0, 0 },
    { 0x1C7, 0x40001D08, 0, 0 },
    { 0x1C7, 0x40001D50, 0, 0 },
    { 0x1C7, 0x40001D98, 0, 0 },
    { 0x1C7, 0x40001DE0, 0, 0 },
    { 0x1C7, 0x40001E28, 0, 0 },
    { 0x78, 0x400084E0, 0x1C7, 0x40000134 },
    { 0x78, 0x40008498, 0x1C7, 0x40000130 },
    { 0x78, 0x40008BF8, 0x1C7, 0x40000128 },
    { 0x78, 0x40008C40, 0x1C7, 0x40000128 },
    { 0x78, 0x40008AF4, 0x1C7, 0x4000012C },
    { 0x78, 0x40008B3C, 0x1C7, 0x4000012C },
    { 0x78, 0x40008B84, 0x1C7, 0x4000012C },
    { 0, 0, 0, 0 },
};
FileImageAt_AE61C s_contestAlt_AE61C[17] = {
    { 0x1C7, 0x40001BE8, 0, 0 },
    { 0x1C7, 0x40001C30, 0, 0 },
    { 0x1C7, 0x40001C78, 0, 0 },
    { 0x1C7, 0x40001CC0, 0, 0 },
    { 0x1C7, 0x40001D08, 0, 0 },
    { 0x1C7, 0x40001D50, 0, 0 },
    { 0x1C7, 0x40001D98, 0, 0 },
    { 0x1C7, 0x40001DE0, 0, 0 },
    { 0x1C7, 0x40001E28, 0, 0 },
    { 0x78, 0x40008498, 0x1C7, 0x40000134 },
    { 0x78, 0x400084E0, 0x1C7, 0x40000130 },
    { 0x78, 0x40008AF4, 0x1C7, 0x40000128 },
    { 0x78, 0x40008B3C, 0x1C7, 0x40000128 },
    { 0x78, 0x40008B84, 0x1C7, 0x40000128 },
    { 0x78, 0x40008BF8, 0x1C7, 0x4000012C },
    { 0x78, 0x40008C40, 0x1C7, 0x4000012C },
    { 0, 0, 0, 0 },
};
/* top and bottom of the inning, and their places */
s32 s_half_AE61C[2] = { 0x400086C8, 0x40008710 };
s32 s_halfPlace_AE61C = 0x40006524;
s32 s_halfPlaceSmall_AE61C = 0x400489B4;
s32 s_halfPlaceWide_AE61C = 0x40006650;
s32 s_arrowPlace_AE61C[2] = { 0x4000651C, 0x40006520 };
s32 s_arrowPlaceSmall_AE61C[2] = { 0x400489A8, 0x400489AC };
s32 s_arrowPlaceWide_AE61C[2] = { 0x40006644, 0x40006648 };
/* place of the first lamp of each row, for the two orders of the count */
s32 s_lamps_AE61C[2][3] = {
    { 0x40006540, 0x4000653C, 0x40006544 },
    { 0x40006540, 0x4000653C, 0x40006544 },
};
s32 s_lampsSmall_AE61C[2][3] = {
    { 0x40048990, 0x4004898C, 0x40048994 },
    { 0x40048990, 0x4004898C, 0x40048994 },
};
s32 s_lampsPractice_AE61C[2][3] = {
    { 0x40006568, 0x40006564, 0 },
    { 0x40006568, 0x40006564, 0 },
};
s32 s_lampsContest_AE61C[2][3] = {
    { 0x4000012C, 0x40000128, 0 },
    { 0x4000012C, 0x40000128, 0 },
};
s32 s_lampsWide_AE61C[2][3] = {
    { 0x4000661C, 0x40006618, 0x40006620 },
    { 0x4000661C, 0x40006618, 0x40006620 },
};
#pragma cplusplus on
struct Object_AE61C {
    virtual void v08();
    virtual void v0C();
    virtual void show(s32 on);
};
typedef struct { u8 body[0x100]; } Sprite_AE61C;
typedef struct { u8 body[0xE0]; } Layer_AE61C;
/* the scoreboard shown during the game */
typedef struct {
    void *vtable;
    void *owner;
    void *parent;
    u8 unkC[4];
    Layer_AE61C root;
    Layer_AE61C board;
    void *image;
    void *imageSmall;
    u8 unk1D8[8];
    Sprite_AE61C back;
    Sprite_AE61C ordinal;
    Object_AE61C *inningNumber;
    u8 unk3E4[0xC];
    Sprite_AE61C half;
    void *score[2];
    u8 unk4F8[8];
    Sprite_AE61C arrow;
    Object_AE61C *teamMark[2];
    u8 unk608[8];
    Sprite_AE61C lampsA[2];
    Sprite_AE61C lampsB[3];
    Sprite_AE61C lampsC[2];
    void *baseImage;
    u8 unkD14[0xC];
    Sprite_AE61C bases;
    Sprite_AE61C runner[3];
    Object_AE61C *windPanel;
    void *awayTeam;
    void *homeTeam;
    u8 inning;
    u8 isBottom;
    u8 unk112E;
    u8 windSpeed;
    u8 windDirection;
    u8 countA;
    u8 countB;
    u8 countC;
    u8 runs[2];
    u8 onBase[3];
    u8 view;
    u8 unk113A;
} Board_AE61C;
#define SPRITE_AE61C(p) ((Object_AE61C *)(p))
#define PLACE_AE61C(object, file, id) \
    at = Layout_GetPlace(file, id); \
    Pane_SetPosXY(object, at[0], at[1])
extern "C" {
s32 Practice_IsFullBatting(void);
s32 Practice_IsFullPitching(void);
void WindPanel_SetWind(void *, s32, s32);
void Scoreboard_RefreshLamps(void *);
void Scoreboard_SetRuns(u8 *, s32, u32, s32, s32);
void Scoreboard_SetLamp(void *, s32, u8 *, s16 *, s32);
void Scoreboard_SetBases(u8 *, s32, s32, s32, s32);
void *Text_GetLanguage(void);
}
/* writes the state of the game on the scoreboard */
extern "C" void Scoreboard_SetState(Board_AE61C *self, void *arg1, void *arg2, u8 inning, u8 isBottom, u8 arg5, u8 arg6, u8 arg7,
                           u8 countA, u8 countB, u8 countC, u8 runsAway, u8 runsHome, u8 onFirst, u8 onSecond, u8 onThird, u8 view) {
    s16 *at;
    self->awayTeam = arg1;
    self->homeTeam = arg2;
    self->inning = inning > 99 ? 99 : inning;
    self->isBottom = isBottom;
    self->unk112E = arg5;
    self->windSpeed = arg6 > 4 ? 4 : arg6;
    arg7 = arg7 > 7 ? 0 : arg7;
    self->countA = countA;
    self->countB = countB;
    self->countC = countC;
    self->runs[0] = runsAway > 99 ? 99 : runsAway;
    self->runs[1] = runsHome > 99 ? 99 : runsHome;
    self->onBase[0] = onFirst;
    self->onBase[1] = onSecond;
    self->onBase[2] = onThird;
    self->view = view;
    NumberText_SetValue(self->inningNumber, self->inning, 1, 0);
    Picture_Load(&self->half, 0x78, s_half_AE61C[self->isBottom]);
    Scoreboard_RefreshLamps(self);
    Scoreboard_SetBases((u8 *)self, 0, 0, 0, 0);
    self->windPanel->show(arg6 != 0);
    if (self->windSpeed != arg6 || self->windDirection != arg7) {
        WindPanel_SetWind(self->windPanel, arg6, arg7);
    }
    if (SuccessMatch_IsChallenge()) {
        self->inningNumber->show(0);
        SPRITE_AE61C(&self->half)->show(0);
        SPRITE_AE61C(&self->arrow)->show(0);
        Picture_SetData(&self->back, SurfBuilder_Build(self->image, 1));
        PLACE_AE61C(&self->board, 0x1C7, 0x40000124);
    } else if (Practice_IsFullBatting() || Practice_IsFullPitching()) {
        self->inningNumber->show(0);
        SPRITE_AE61C(&self->half)->show(0);
        SPRITE_AE61C(&self->arrow)->show(0);
        Picture_SetData(&self->back, SurfBuilder_Build(self->image, 1));
        PLACE_AE61C(&self->board, 0x78, 0x40006554);
        PLACE_AE61C(self->teamMark[0], 0x78, 0x40006558);
        Scoreboard_SetRuns((u8 *)self, 0, self->runs[0], 0x4000655C, 0x40006560);
    } else {
        MatchLoad_Get();
        if (MatchLoad_IsInQuickPlay()) {
            Picture_SetData(&self->back, SurfBuilder_Build(self->image, 1));
            PLACE_AE61C(&self->board, 0x78, 0x40006664);
            PLACE_AE61C(self->inningNumber, 0x78, 0x4000664C);
            PLACE_AE61C(&self->half, 0x78, s_halfPlaceWide_AE61C);
            PLACE_AE61C(self->teamMark[0], 0x78, 0x4000663C);
            PLACE_AE61C(self->teamMark[1], 0x78, 0x40006640);
            Picture_Load(&self->arrow, 0x78, 0x400087A0);
            PLACE_AE61C(&self->arrow, 0x78, s_arrowPlaceWide_AE61C[self->isBottom]);
            Scoreboard_SetRuns((u8 *)self, 0, self->runs[0], 0x40006654, 0x40006658);
            Scoreboard_SetRuns((u8 *)self, 1, self->runs[1], 0x40006660, 0x4000665C);
            switch (inning) {
            case 1:
                Picture_Load(&self->ordinal, 0x78, s_ordinalWide_AE61C[0]);
                break;
            case 2:
                Picture_Load(&self->ordinal, 0x78, s_ordinalWide_AE61C[1]);
                break;
            case 3:
                Picture_Load(&self->ordinal, 0x78, s_ordinalWide_AE61C[2]);
                break;
            default:
                Picture_Load(&self->ordinal, 0x78, s_ordinalWide_AE61C[3]);
                break;
            }
            self->windPanel->show(0);
        } else if (self->view == 2) {
            Picture_SetData(&self->back, SurfBuilder_Build(self->imageSmall, 1));
            PLACE_AE61C(&self->board, 0x78, 0x400489C8);
            PLACE_AE61C(self->inningNumber, 0x78, 0x400489B0);
            PLACE_AE61C(&self->half, 0x78, s_halfPlaceSmall_AE61C);
            PLACE_AE61C(self->teamMark[0], 0x78, 0x400489A0);
            PLACE_AE61C(self->teamMark[1], 0x78, 0x400489A4);
            Picture_Load(&self->arrow, 0x78, 0x400495E8);
            PLACE_AE61C(&self->arrow, 0x78, s_arrowPlaceSmall_AE61C[self->isBottom]);
            Scoreboard_SetRuns((u8 *)self, 0, self->runs[0], 0x400489B8, 0x400489BC);
            Scoreboard_SetRuns((u8 *)self, 1, self->runs[1], 0x400489C0, 0x400489C4);
            switch (inning) {
            case 1:
                Picture_Load(&self->ordinal, 0x78, s_ordinalSmall_AE61C[0]);
                break;
            case 2:
                Picture_Load(&self->ordinal, 0x78, s_ordinalSmall_AE61C[1]);
                break;
            case 3:
                Picture_Load(&self->ordinal, 0x78, s_ordinalSmall_AE61C[2]);
                break;
            default:
                Picture_Load(&self->ordinal, 0x78, s_ordinalSmall_AE61C[3]);
                break;
            }
            Scoreboard_SetBases((u8 *)self, 1, self->onBase[0] != 0, self->onBase[1] != 0, self->onBase[2] != 0);
            self->windPanel->show(0);
        } else {
            Picture_SetData(&self->back, SurfBuilder_Build(self->image, 1));
            PLACE_AE61C(&self->board, 0x78, 0x40006510);
            PLACE_AE61C(self->inningNumber, 0x78, 0x40006528);
            PLACE_AE61C(&self->half, 0x78, s_halfPlace_AE61C);
            PLACE_AE61C(self->teamMark[0], 0x78, 0x40006514);
            PLACE_AE61C(self->teamMark[1], 0x78, 0x40006518);
            Picture_Load(&self->arrow, 0x78, 0x40008758);
            PLACE_AE61C(&self->arrow, 0x78, s_arrowPlace_AE61C[self->isBottom]);
            Scoreboard_SetRuns((u8 *)self, 0, self->runs[0], 0x4000652C, 0x40006534);
            Scoreboard_SetRuns((u8 *)self, 1, self->runs[1], 0x40006530, 0x40006538);
            switch (inning) {
            case 1:
                Picture_Load(&self->ordinal, 0x78, s_ordinal_AE61C[0]);
                break;
            case 2:
                Picture_Load(&self->ordinal, 0x78, s_ordinal_AE61C[1]);
                break;
            case 3:
                Picture_Load(&self->ordinal, 0x78, s_ordinal_AE61C[2]);
                break;
            default:
                Picture_Load(&self->ordinal, 0x78, s_ordinal_AE61C[3]);
                break;
            }
        }
    }
    SPRITE_AE61C(&self->root)->show(1);
    self->windSpeed = arg6;
    self->windDirection = arg7;
}
#pragma cplusplus reset


/* Hides the wind sign of the scoreboard in the view from behind the pitcher. */
extern "C" void Scoreboard_UpdateView(u8 *arg0, u8 arg1) {
    if (arg0[0x113A] == 1) {
        arg0[0x1139] = arg1;
    }
    if (arg0[0x1139] == 2) {
        (*(VObjAF18C **)(arg0 + 0x1120))->vf10(0);
    } else {
        (*(VObjAF18C **)(arg0 + 0x1120))->vf10(1);
    }
}
#pragma cplusplus reset

void fn_1_AF1D8(void) {
}

#pragma cplusplus on
/* Shows or hides the small scoreboard. */
extern "C" void Scoreboard_SetVisible(void *arg0) {
    ((VCallObjB0660 *)((u8 *)arg0 + 0x10))->vf10();
}
#pragma cplusplus on
extern "C" {
void *TeamLogo_CreateOtherIn(void *);
void *TeamLogo_CreateOtherFor(void *, s32, s32);
void TeamLogo_SetKind(void *, s32);
void TeamLogo_SetTeam(void *, s32);
void TeamLogo_ShowArrangeTeam(void *, s32);
void SeasonTeamLogo_SetMatchTeam(void *, void *);
void *WindPanel_New(void *, void *);
s32 MatchLoad_IsOnField(void);
void Picture_SetAutoPos(void *, s32);
void Picture_SetLinearFilter(void *, s32);
}
#define ADD_IMAGES_AF1EC(table, target) \
    for (i = 0; table[i].image != 0; i++) { \
        if (table[i].place != 0) { \
            SurfBuilder_AddFromFileAtPlace(target, 0x78, table[i].image, 0x78, table[i].place); \
        } else { \
            SurfBuilder_AddFromFile(target, 0x78, table[i].image); \
        } \
    }
#define ADD_FILE_IMAGES_AF1EC(table, target) \
    for (i = 0; table[i].image != 0; i++) { \
        if (table[i].place != 0) { \
            SurfBuilder_AddFromFileAtPlace(target, table[i].imageFile, table[i].image, table[i].placeFile, table[i].place); \
        } else { \
            SurfBuilder_AddFromFile(target, table[i].imageFile, table[i].image); \
        } \
    }
#pragma opt_common_subs off
/* builds the scoreboard: background, inning, teams, lamps of the count, runners and wind sign */
extern "C" void Scoreboard_Build(void *arg0) {
    Board_AE61C *self = (Board_AE61C *)arg0;
    s16 *at;
    s32 i;
    Screen_AttachNode(&self->root, (s32)self->parent);
    Screen_AttachNode(&self->board, (s32)&self->root);
    Pane_SetRoot(&self->board, 0);
    PLACE_AE61C(&self->board, 0x78, 0x40006510);
    Screen_AttachNode(&self->back, (s32)&self->board);
    Pane_SetRoot(&self->back, 0);
    if (Practice_IsFullBatting() || Practice_IsFullPitching()) {
        self->image = SurfBuilder_Create(0x40);
        if (*(s8 *)Text_GetLanguage() == 0) {
            ADD_IMAGES_AF1EC(s_practice_AE61C, self->image)
        } else {
            ADD_IMAGES_AF1EC(s_practiceAlt_AE61C, self->image)
        }
    } else if (SuccessMatch_IsChallenge()) {
        self->image = SurfBuilder_Create(0x40);
        if (*(s8 *)Text_GetLanguage() == 0) {
            ADD_FILE_IMAGES_AF1EC(s_contest_AE61C, self->image)
        } else {
            ADD_FILE_IMAGES_AF1EC(s_contestAlt_AE61C, self->image)
        }
    } else {
        MatchLoad_Get();
        if (MatchLoad_IsOnField()) {
            self->image = SurfBuilder_Create(0x40);
            if (*(s8 *)Text_GetLanguage() == 0) {
                ADD_IMAGES_AF1EC(s_board_AE61C, self->image)
            } else {
                ADD_IMAGES_AF1EC(s_boardAlt_AE61C, self->image)
            }
            self->imageSmall = SurfBuilder_Create(0x40);
            if (*(s8 *)Text_GetLanguage() == 0) {
                ADD_IMAGES_AF1EC(s_small_AE61C, self->imageSmall)
            } else {
                ADD_IMAGES_AF1EC(s_smallAlt_AE61C, self->imageSmall)
            }
        } else {
            self->image = SurfBuilder_Create(0x40);
            if (*(s8 *)Text_GetLanguage() == 0) {
                ADD_IMAGES_AF1EC(s_wide_AE61C, self->image)
            } else {
                ADD_IMAGES_AF1EC(s_wideAlt_AE61C, self->image)
            }
        }
    }
    Picture_SetData(&self->back, SurfBuilder_Build(self->image, 1));
    Screen_AttachNode(&self->ordinal, (s32)&self->back);
    Pane_SetRoot(&self->ordinal, 0);
    u8 *team[2] = { *(u8 **)(gMatch + 0x19EF8), *(u8 **)(gMatch + 0x19EFC) };
    if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) {
        for (i = 0; i < 2; i++) {
            self->teamMark[i] = (Object_AE61C *)TeamLogo_CreateOtherIn(&self->board);
            TeamLogo_SetKind(self->teamMark[i], 3);
            SeasonTeamLogo_SetMatchTeam(self->teamMark[i], team[i]);
        }
    } else {
        for (i = 0; i < 2; i++) {
            u8 id = *team[i];
            if (Team_IsArrange(id)) {
                self->teamMark[i] = (Object_AE61C *)TeamLogo_CreateOtherIn(&self->board);
                TeamLogo_SetTeam(self->teamMark[i], id);
                TeamLogo_SetKind(self->teamMark[i], 3);
                TeamLogo_ShowArrangeTeam(self->teamMark[i], Arrange_BuildMatchTeam(team[i]));
            } else {
                self->teamMark[i] = (Object_AE61C *)TeamLogo_CreateOtherFor(&self->board, id, 3);
            }
        }
    }
    Pane_SetRoot(self->teamMark[0], 0);
    Pane_SetRoot(self->teamMark[1], 0);
    if (Practice_IsFullBatting()) {
        self->teamMark[1]->show(0);
    } else if (Practice_IsFullPitching()) {
        self->teamMark[1]->show(0);
    } else if (SuccessMatch_IsChallenge()) {
        self->teamMark[0]->show(0);
        self->teamMark[1]->show(0);
    }
    self->inningNumber = (Object_AE61C *)NumberText_Create(&self->board, 2, 2);
    Pane_SetRoot(self->inningNumber, 0);
    NumberText_SetAlign(self->inningNumber, 1);
    NumberText_SetColor(self->inningNumber, 3);
    PLACE_AE61C(self->inningNumber, 0x78, 0x40006528);
    Screen_AttachNode(&self->half, (s32)&self->board);
    Picture_SetAutoPos(&self->half, 0);
    Pane_SetRoot(&self->half, 0);
    Picture_Load(&self->half, 0x78, s_half_AE61C[0]);
    PLACE_AE61C(&self->half, 0x78, s_halfPlace_AE61C);
    for (i = 0; i < 2; i++) {
        self->score[i] = NumberText_Create(&self->board, 7, 2);
        Pane_SetRoot(self->score[i], 0);
        Picture_SetLinearFilter(self->score[i], 1);
        NumberText_SetAlign(self->score[i], 1);
    }
    Screen_AttachNode(&self->arrow, (s32)&self->board);
    Pane_SetRoot(&self->arrow, 0);
    Picture_Load(&self->arrow, 0x78, 0x40008758);
    PLACE_AE61C(&self->arrow, 0x78, s_arrowPlace_AE61C[0]);
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->lampsA[i], (s32)&self->board);
        Pane_SetRoot(&self->lampsA[i], 0);
        Picture_Load(&self->lampsA[i], 0x78, 0x400083C0);
        at = Layout_GetPlace(0x78, s_lamps_AE61C[*(s8 *)Text_GetLanguage()][0]);
        Pane_SetPosXY(&self->lampsA[i], at[0] + i * 13, at[1]);
    }
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(&self->lampsB[i], (s32)&self->board);
        Pane_SetRoot(&self->lampsB[i], 0);
        Picture_Load(&self->lampsB[i], 0x78, 0x40008408);
        at = Layout_GetPlace(0x78, s_lamps_AE61C[*(s8 *)Text_GetLanguage()][1]);
        Pane_SetPosXY(&self->lampsB[i], at[0] + i * 13, at[1]);
    }
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->lampsC[i], (s32)&self->board);
        Pane_SetRoot(&self->lampsC[i], 0);
        Picture_Load(&self->lampsC[i], 0x78, 0x40008450);
        at = Layout_GetPlace(0x78, s_lamps_AE61C[*(s8 *)Text_GetLanguage()][2]);
        Pane_SetPosXY(&self->lampsC[i], at[0] + i * 13, at[1]);
    }
    self->baseImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->baseImage, 0x78, 0x40049AFC);
    Screen_AttachNode(&self->bases, (s32)&self->board);
    Picture_SetData(&self->bases, SurfBuilder_Build(self->baseImage, 1));
    PLACE_AE61C(&self->bases, 0x78, 0x400489D8);
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(&self->runner[i], (s32)&self->bases);
        Picture_Load(&self->runner[i], 0x78, 0x40049B38);
    }
    PLACE_AE61C(&self->runner[0], 0x78, 0x400489CC);
    PLACE_AE61C(&self->runner[1], 0x78, 0x400489D0);
    PLACE_AE61C(&self->runner[2], 0x78, 0x400489D4);
    self->windPanel = (Object_AE61C *)WindPanel_New(&self->board, self->owner);
    if (gAtBat[0x375D8] == 1) {
        if (Input_GetControllerType(0) == 0) {
            at = Layout_GetPlace(0x78, 0x40049BDC);
        } else {
            at = Layout_GetPlace(0x78, 0x40049BD8);
        }
    } else {
        at = Layout_GetPlace(0x78, 0x400065D0);
    }
    Pane_SetPosXY(self->windPanel, at[0], at[1]);
    self->windPanel->show(0);
}
#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma dont_inline on
/* Writes the runs of one team on the small scoreboard, closer together from ten on. */
extern "C" void Scoreboard_SetRuns(u8 *arg0, s32 index, u32 value, s32 msg, s32 overMsg) {
    s16 *xy;

    if (value < 10) {
        xy = Layout_GetPlace(0x78, msg);
        Pane_SetPosXY(((void **)(arg0 + 0x4F0))[index], xy[0], xy[1]);
        fn_1_A4334(((void **)(arg0 + 0x4F0))[index], 0x1B);
        fn_1_A433C(((u8 **)(arg0 + 0x4F0))[index], 0x1B);
        NumberText_SetValue(((void **)(arg0 + 0x4F0))[index], value, 1, 0);
    } else {
        xy = Layout_GetPlace(0x78, overMsg);
        Pane_SetPosXY(((void **)(arg0 + 0x4F0))[index], xy[0], xy[1]);
        fn_1_A4334(((void **)(arg0 + 0x4F0))[index], 0x11);
        fn_1_A433C(((u8 **)(arg0 + 0x4F0))[index], 0xE);
        NumberText_SetValue(((void **)(arg0 + 0x4F0))[index], value, 1, 0);
    }
}
#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
/* lights the first lamps of a row */
#define LAMPS_AFFC4(table, column, file, lamps, count, n) \
    for (s32 i = 0; i < n; i++) { \
        Scoreboard_SetLamp(self, i, (u8 *)self->lamps, Layout_GetPlace(file, table[*(s8 *)Text_GetLanguage()][column]), self->count >= i + 1); \
    }
/* the lamps of the count; which row is which depends on the language */
extern "C" void Scoreboard_RefreshLamps(void *arg0) {
    Board_AE61C *self = (Board_AE61C *)arg0;
    for (s32 i = 0; i < 2; i++) {
        SPRITE_AE61C(&self->lampsA[i])->show(0);
    }
    for (s32 i = 0; i < 3; i++) {
        SPRITE_AE61C(&self->lampsB[i])->show(0);
    }
    for (s32 i = 0; i < 2; i++) {
        SPRITE_AE61C(&self->lampsC[i])->show(0);
    }
    if (SuccessMatch_IsChallenge()) {
        LAMPS_AFFC4(s_lampsContest_AE61C, 0, 0x1C7, lampsA, countA, 2)
        LAMPS_AFFC4(s_lampsContest_AE61C, 1, 0x1C7, lampsB, countB, 3)
    } else if (Practice_IsFullBatting() || Practice_IsFullPitching()) {
        LAMPS_AFFC4(s_lampsPractice_AE61C, 0, 0x78, lampsA, countA, 2)
        LAMPS_AFFC4(s_lampsPractice_AE61C, 1, 0x78, lampsB, countB, 3)
    } else {
        MatchLoad_Get();
        if (MatchLoad_IsInQuickPlay()) {
            LAMPS_AFFC4(s_lampsWide_AE61C, 0, 0x78, lampsA, countA, 2)
            LAMPS_AFFC4(s_lampsWide_AE61C, 1, 0x78, lampsB, countB, 3)
            LAMPS_AFFC4(s_lampsWide_AE61C, 2, 0x78, lampsC, countC, 2)
        } else if (self->view == 2) {
            LAMPS_AFFC4(s_lampsSmall_AE61C, 0, 0x78, lampsA, countA, 2)
            LAMPS_AFFC4(s_lampsSmall_AE61C, 1, 0x78, lampsB, countB, 3)
            LAMPS_AFFC4(s_lampsSmall_AE61C, 2, 0x78, lampsC, countC, 2)
        } else {
            LAMPS_AFFC4(s_lamps_AE61C, 0, 0x78, lampsA, countA, 2)
            LAMPS_AFFC4(s_lamps_AE61C, 1, 0x78, lampsB, countB, 3)
            LAMPS_AFFC4(s_lamps_AE61C, 2, 0x78, lampsC, countC, 2)
        }
    }
}
#pragma cplusplus reset


#pragma cplusplus on
/* Lights or turns off one lamp of a row of the small scoreboard. */
extern "C" void Scoreboard_SetLamp(void *arg0, s32 arg1, u8 *arg2, s16 *arg3, s32 arg4) {
    VCallObjB05B8 *obj = (VCallObjB05B8 *)(arg2 + arg1 * 0x100);
    obj->vf10(arg4);
    Pane_SetPosXY(obj, (f32)(arg3[0] + arg1 * 13), (f32)arg3[1]);
}

/* Shows the little diamond of the small scoreboard with the bases that are taken. */
extern "C" void Scoreboard_SetBases(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ((VCallObjB0660 *)(arg0 + 0xD20))->vf10();
    ((VCallObjB05B8 *)(arg0 + 0xE20))->vf10(arg2);
    ((VCallObjB05B8 *)(arg0 + 0xF20))->vf10(arg3);
    ((VCallObjB05B8 *)(arg0 + 0x1020))->vf10(arg4);
}
#pragma cplusplus reset

const f64 lbl_1_rodata_99C8[1] = { 4503601774854144.0 };
void * lbl_1_data_D930[4] = { 0, 0, (void *)Scoreboard_Destroy, 0 };

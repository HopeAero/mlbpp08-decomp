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
extern void *lbl_1_data_99E8[];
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
extern void Math_SetFourOnes(f32 *arg0);
extern s32 Match_IsHomeRunMode(void);
extern s32 Match_IsPracticeMode(void);
extern s32 SuccessMatch_IsSpecialNow(void);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *NumberText_Create(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void Color_SetFromInts(f32 *, s32, s32, s32, s32);
extern void Node_SetColor(void *, void *);
typedef struct S89B80 {
    u8 p0[0x38];
    void *res;
    u8 p3c[4];
    u8 obj[0x100];
    void *p140;
    void *p144;
    void *p148;
    f32 x[2];
    f32 y[2];
} S89B80;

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

extern u8 lbl_1_data_9510[];
void SlideGroup_Destroy(void *, s32);
s32 *StepState_Destroy(s32 *, s32);
void Pane_Destroy(void *, s32);
void Picture_Destroy(void *, s32);
void UpdateTask_Destroy(void*, int);
void Memory_Delete(void *);
#pragma cplusplus on
class V8AFF4 { public: virtual ~V8AFF4(); };
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }

#pragma cplusplus reset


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

int Node3D_Init();
void Node3D_Destroy();

int GameRoot_GetCardLayer();
int ScoreCard_BuildLogos();
int ScoreCard_BuildEffects();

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

/* Prepares the empty panel of batting practice. */
void *BattingPracticePanel_Create(void *arg0, s32 arg1, s32 arg2) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((char *)lbl_1_data_99E8);
    *(s32 *)((u8 *)arg0 + 0x38) = arg1;
    *(s32 *)((u8 *)arg0 + 0x3c) = arg2;
    *(s32 *)((u8 *)arg0 + 0x40) = 0;
    Picture_Create((u8 *)arg0 + 0x50);
    *(s32 *)((u8 *)arg0 + 0x150) = 0;
    *(s32 *)((u8 *)arg0 + 0x160) = 0;
    Picture_Create((u8 *)arg0 + 0x170);
    Picture_Create((u8 *)arg0 + 0x270);
    Picture_Create((u8 *)arg0 + 0x370);
    *(s32 *)((u8 *)arg0 + 0x154) = 0;
    *(s32 *)((u8 *)arg0 + 0x158) = 0;
    *(s32 *)((u8 *)arg0 + 0x15c) = 0;
    BattingPracticePanel_Build(arg0);
    return arg0;
}

/* Frees the panel of batting practice. */
void *BattingPracticePanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((char *)lbl_1_data_99E8);
        BattingPracticePanel_FreeParts(arg0);
        Picture_Destroy((u8 *)arg0 + 0x370, -1);
        Picture_Destroy((u8 *)arg0 + 0x270, -1);
        Picture_Destroy((u8 *)arg0 + 0x170, -1);
        Picture_Destroy((u8 *)arg0 + 0x50, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void BattingPracticePanel_Refresh(u8 *arg0);
void fn_1_922D8(u8 *arg0) {
    BattingPracticePanel_Refresh(arg0);
}
#pragma cplusplus on
#pragma dont_inline on
class Sprite922DC { public: virtual void f8(); virtual void fC(); virtual void f10(s32); u8 pad[0xfc]; };
typedef struct { s32 pack; u16 a, b, digitW, digitH, e, f; s32 g, h, i; } CounterParam922DC;
typedef struct {
    u8 pad0[0x38];
    void *parent;
    s32 unk3C;
    void *images;
    u8 pad44[0x50 - 0x44];
    Sprite922DC base;
    Sprite922DC *speed;
    Sprite922DC *label[3];
    Sprite922DC *counter;
    u8 pad164[0x170 - 0x164];
    Sprite922DC gauge;
    Sprite922DC mark;
    Sprite922DC frame;
    CounterParam922DC prm;
} Panel922DC;
extern "C" {
void NumberText_SetAlign(void *, s32);
u8 fn_1_92910(u8 *);
void fn_1_92918(u8 *, int);
void SurfBuilder_AddGroupAtPlace(void *, s32, s32, s32, s32);
int NumberText_CreateWithStyle(void *, void *, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetSpacing(void *, s32);
void Picture_SetLinearFilter(void *, s32);
void Pane_SetScaleX(void *, f32);
}
/* Creates the numbers, the timing bar and the words of the panel of batting practice. */
extern "C" void BattingPracticePanel_Build(void *arg0) {
    Panel922DC *self = (Panel922DC *)arg0;
    s16 *pos;
    s32 i;
    self->images = SurfBuilder_Create(0x40);
    if (!SuccessMatch_IsChallenge()) {
        SurfBuilder_AddGroupAtPlace(self->images, 0x1c7, 0x40001288, 0x1c7, 0x400000fc);
        if (Match_IsSuccessMode() && SuccessMatch_IsBattingPractice()) SurfBuilder_AddFromFile(self->images, 0x1c7, 0x400013c8);
        else SurfBuilder_AddFromFile(self->images, 0x1c7, 0x400012c4);
        SurfBuilder_AddFromFile(self->images, 0x1c7, 0x4000130c);
        SurfBuilder_AddFromFile(self->images, 0x1c7, 0x40001354);
    }
    if (!SuccessMatch_IsChallenge() && !SuccessMatch_IsTraining()) {
        SurfBuilder_AddGroupAtPlace(self->images, 0x1c7, 0x40000fbc, 0x1c7, 0x40000118);
        SurfBuilder_AddGroupAtPlace(self->images, 0x1c7, 0x400016c4, 0x1c7, 0x40000108);
        SurfBuilder_AddFromFile(self->images, 0x1c7, 0x40001700);
        SurfBuilder_AddFromFile(self->images, 0x1c7, 0x40001aa4);
        SurfBuilder_AddFromFile(self->images, 0x1c7, 0x40001b10);
        SurfBuilder_AddFromFile(self->images, 0x1c7, 0x40001b7c);
    }
    Screen_AttachNode(&self->base, (s32)self->parent);
    Picture_SetAutoPos(&self->base, 0);
    if (((s32 (*)(u8 *))fn_1_92910)((u8 *)self->images)) Picture_SetData(&self->base, SurfBuilder_Build(self->images, 1));
    else self->base.f10(0);
    self->speed = (Sprite922DC *)NumberText_Create(self->parent, 2, 3);
    NumberText_SetAlign(self->speed, 1);
    NumberText_SetColor(self->speed, 3);
    pos = Layout_GetPlace(0x1c7, 0x40000110);
    Pane_SetPosXY(self->speed, (f32)pos[0], (f32)pos[1]);
    for (i = 0; i < 3; i++) {
        self->label[i] = (Sprite922DC *)NumberText_Create(self->parent, 7, 2);
        Picture_SetLinearFilter(self->label[i], 1);
        NumberText_SetSpacing(self->label[i], -5);
        Pane_SetScaleX(self->label[i], 0.8f);
        NumberText_SetAlign(self->label[i], 1);
        if (SuccessMatch_IsChallenge()) self->label[i]->f10(0);
    }
    pos = Layout_GetPlace(0x1c7, 0x400000f0);
    Pane_SetPosXY(self->label[0], (f32)pos[0], (f32)pos[1]);
    pos = Layout_GetPlace(0x1c7, 0x400000f4);
    Pane_SetPosXY(self->label[1], (f32)pos[0], (f32)pos[1]);
    pos = Layout_GetPlace(0x1c7, 0x400000f8);
    Pane_SetPosXY(self->label[2], (f32)pos[0], (f32)pos[1]);
    self->prm.pack = 0x1c7;
    self->prm.a = 0;
    self->prm.b = 0xa6;
    self->prm.digitW = 0xa;
    self->prm.digitH = 0x10;
    self->prm.e = 4;
    self->prm.f = 0;
    self->prm.g = 0x4000b5a0;
    self->prm.h = 0x400137e0;
    self->prm.i = 0;
    self->counter = (Sprite922DC *)NumberText_CreateWithStyle(self->parent, &self->prm, 5);
    NumberText_SetAlign(self->counter, 1);
    fn_1_92918((u8 *)self->counter, 1);
    pos = Layout_GetPlace(0x1c7, 0x4000010c);
    Pane_SetPosXY(self->counter, (f32)pos[0], (f32)pos[1]);
    if (SuccessMatch_IsChallenge() || SuccessMatch_IsTraining()) self->counter->f10(0);
    Screen_AttachNode(&self->gauge, (s32)self->parent);
    Picture_SetAutoPos(&self->gauge, 0);
    Picture_Load(&self->gauge, 0x1c7, 0x40001a38);
    pos = Layout_GetPlace(0x1c7, 0x40000114);
    Pane_SetPosXY(&self->gauge, (f32)pos[0], (f32)pos[1]);
    if (SuccessMatch_IsChallenge() || SuccessMatch_IsTraining()) self->gauge.f10(0);
    Screen_AttachNode(&self->mark, (s32)self->parent);
    Picture_SetAutoPos(&self->mark, 0);
    pos = Layout_GetPlace(0x1c7, 0x40000100);
    Pane_SetPosXY(&self->mark, (f32)pos[0], (f32)pos[1]);
    if (SuccessMatch_IsChallenge() || SuccessMatch_IsTraining()) self->mark.f10(0);
    Screen_AttachNode(&self->frame, (s32)self->parent);
    Picture_SetAutoPos(&self->frame, 0);
    pos = Layout_GetPlace(0x1c7, 0x40000104);
    Pane_SetPosXY(&self->frame, (f32)pos[0], (f32)pos[1]);
    if (SuccessMatch_IsChallenge() || SuccessMatch_IsTraining()) self->frame.f10(0);
}
#pragma dont_inline reset
#pragma cplusplus reset


u8 fn_1_92910(u8 *arg0) {
    return arg0[0x1CD];
}

void fn_1_92918(u8 *arg0, int arg1) {
    struct { u8 pad[0xF4]; u8 a : 1; u8 b : 7; } *p = (void *)arg0;
    p->a = arg1;
}

#pragma cplusplus on
/* Frees the pictures and numbers of the panel of batting practice. */
extern "C" void BattingPracticePanel_FreeParts(void *self) {
    VCallObj96324 *p;
    char *q;
    s32 i;
    char *arg0 = (char *)self;
    p = *(VCallObj96324 **)(arg0 + 0x40);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x40) = 0;
    }
    p = *(VCallObj96324 **)(arg0 + 0x150);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x150) = 0;
    }
    q = arg0;
    for (i = 0; i < 3; i++) {
        p = *(VCallObj96324 **)(q + 0x154);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x154) = 0;
        }
        q += 4;
    }
    p = *(VCallObj96324 **)(arg0 + 0x160);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x160) = 0;
    }
}

/* Writes the best score, the points, the pitches left and how the swing went. */
extern "C" void BattingPracticePanel_Refresh(u8 *arg0) {
    u16 v;

    if (SuccessMatch_IsChallenge() == 0) {
        if (Match_IsSuccessMode() != 0 && SuccessMatch_IsBattingPractice() != 0) {
            v = SuccessMatch_GetPracticeCount() > 99 ? 99 : SuccessMatch_GetPracticeCount();
        } else {
            v = gAtBat[0x379A9] > 99 ? 99 : gAtBat[0x379A9];
        }
        NumberText_SetValue(*(void **)(arg0 + 0x154), v, 1, 0);
        BattingPracticePanel_RefreshPoints(arg0);
        NumberText_SetValue(*(void **)(arg0 + 0x15C), (u16)(gAtBat[0x37998] > 99 ? 99 : gAtBat[0x37998]), 1, 0);
    }
    fn_1_92CA0(arg0);
    if (SuccessMatch_IsChallenge() == 0 && SuccessMatch_IsTraining() == 0) {
        BattingPracticePanel_RefreshDistance(arg0);
        BattingPracticePanel_RefreshTiming(arg0);
        BattingPracticePanel_RefreshSeconds(arg0);
        BattingPracticePanel_RefreshContact(arg0);
    }
}

#pragma cplusplus reset

#pragma cplusplus on
/* Writes the points of batting practice, blinking when some are won or lost. */
extern "C" void BattingPracticePanel_RefreshPoints(u8 *arg0) {
    u8 *p = gAtBat;
    s32 flag = 0;
    u16 v;

    if (p[0x37568] == 0xB && (s8)p[0x379AB] > 0) {
        flag = 1;
    }
    if (flag) {
        v = (s8)p[0x379AB];
    } else {
        s16 n = *(s16 *)(p + 0x379A6);
        v = n > 0 ? (u16)n : 0;
    }
    NumberText_SetValue(*(void **)(arg0 + 0x158), (u16)(v > 99 ? 99 : v), 1, 0);
    (*(VCallObjA9020 **)(arg0 + 0x158))->vf10(1);
    if (flag == 1 && (gAtBat[0x3756A] & 8)) {
        (*(VCallObjA9020 **)(arg0 + 0x158))->vf10(0);
    } else if (gAtBat[0x37568] == 0xD && (gAtBat[0x3756A] & 8) && gAtBat[0x3756A] < 0x3C) {
        (*(VCallObjA9020 **)(arg0 + 0x158))->vf10(0);
    }
}
#pragma cplusplus reset

void fn_1_92CA0(u8 *arg0) {
}
#pragma fp_contract off
#pragma cplusplus on
struct V92CA4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void vis92CA4(void *o, int v) { ((V92CA4 *)o)->vf10(v); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
/* Moves the pointer of the timing bar and shows one of five words, from early to late. */
void BattingPracticePanel_RefreshTiming(u8 *arg0) {
    s32 v;
    u32 c;
    s8 b = Pitch_GetInsideOutside();
    u8 *g;
    s8 n;
    f32 f;
    u8 mode;

    g = gAtBat;
    v = 0xF; if ((c = g[0x376AE]) <= 0xF) v = c - b; n = v;
    f = n;
    if (g[0x37650] < 2) {
        f = 1.0f;
    } else if (g[0x37650] == 4) {
        f = 15.0f;
    } else if (n < 1) {
        f = 1.0f;
    } else if (n > 0xF) {
        f = 15.0f;
    }
    Pane_SetY(arg0 + 0x170, 13.0f + 8.066667f * f);
    mode = gAtBat[0x37568];
    if (mode <= 1) {
        vis92CA4(arg0 + 0x270, 0);
    } else if (mode == 7) {
        if (gAtBat[0x3756A] > 0x18 || *(f32 *)(gAtBat + 0x375F0) > 25.0f ||
            gAtBat[0x37652] == 1) {
            vis92CA4(arg0 + 0x270, 1);
            if (n < 3) {
                Picture_Load(arg0 + 0x270, 0x1C7, 0x400018D4);
            } else if (n < 7) {
                Picture_Load(arg0 + 0x270, 0x1C7, 0x4000191C);
            } else if (n < 9) {
                Picture_Load(arg0 + 0x270, 0x1C7, 0x400017FC);
            } else if (n < 0xB) {
                Picture_Load(arg0 + 0x270, 0x1C7, 0x4000188C);
            } else {
                Picture_Load(arg0 + 0x270, 0x1C7, 0x40001844);
            }
        }
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma fp_contract reset


/* Writes by how many seconds the swing was early or late, with four decimals. */
void BattingPracticePanel_RefreshSeconds(u8 *arg0) {
    f32 t = (f32)Pitch_GetInsideOutside() / 60.0f;
    u8 *p = gAtBat;
    s32 v = (s16)(10000.0f * (*(f32 *)(p + 0x376A8) + t));
    if (v >= 0x2710) {
        v = 0x270F;
    } else if (v <= -0x2710) {
        v = -0x270F;
    }
    if (p[0x37568] > 3) {
        NumberText_SetValue(*(void **)(arg0 + 0x160), v, 4, 0);
    } else {
        NumberText_SetValue(*(void **)(arg0 + 0x160), 0, 4, 0);
    }
}

#pragma cplusplus on
/* Shows the word for a perfect or a good contact. */
extern "C" void BattingPracticePanel_RefreshContact(u8 *arg0) {
    u8 *p = gAtBat;
    u8 flags;
    if (p[0x37568] != 0xB) {
        ((VCallObjA9020 *)(arg0 + 0x370))->vf10(0);
    } else {
        flags = p[0x375D3] & 7;
        ((VCallObjA9020 *)(arg0 + 0x370))->vf10(1);
        if (flags & 1) {
            Picture_Load(arg0 + 0x370, 0x1C7, 0x4000176C);
        } else if (flags & 2) {
            Picture_Load(arg0 + 0x370, 0x1C7, 0x400017B4);
        } else {
            ((VCallObjA9020 *)(arg0 + 0x370))->vf10(0);
        }
    }
}
#pragma cplusplus reset

/* Writes how far the ball went, in feet. */
void BattingPracticePanel_RefreshDistance(u8 *arg0) {
    u8 *p;
    u8 mode;
    u16 a;
    u16 v;
    NumberText_SetValue(*(void **)(arg0 + 0x150), 0, 1, 0);
    p = gAtBat;
    mode = p[0x37568];
    if (mode == 1 || mode == 0xB) {
        a = *(f32 *)(p + 0x375A8) > 999.0f ? 999 : (u16)*(f32 *)(p + 0x375A8);
        v = 3.2808f * a;
        NumberText_SetValue(*(void **)(arg0 + 0x150), (u16)(v > 999 ? 999 : v), 1, 0);
    }
}

void *FieldingPracticePanel_Create(void *, int, int);

extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_99E8[8] = {
    0, 0, (void *)BattingPracticePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_922D8,
    (void *)UpdateTask_End_4B1C, 0
};

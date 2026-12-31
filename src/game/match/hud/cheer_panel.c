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
extern void *lbl_1_data_9CB0[];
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

/* Creates the character who cheers with a message during a Season match. */
void *CheerPanel_New(void *arg0, int arg1) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x950);
    if (p != 0) {
        p = CheerPanel_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    CheerPanel_Build(p);
    return p;
}

/* Prepares the cheering character, hidden. */
void *CheerPanel_Create(void *self, int mode) {
    u8 *p = self;
    s32 zero = 0;
    UpdateTask_Create(self);
    *(void **)p = ((u8 *)lbl_1_data_9CB0);
    *(s32 *)(p + 0x38) = 5;
    *(s32 *)(p + 0x3C) = zero;
    *(f32 *)(p + 0x40) = 0.0f;
    *(f32 *)(p + 0x44) = 1.0f;
    *(s32 *)(p + 0x48) = 4;
    *(s32 *)(p + 0x4C) = 10;
    *(s32 *)(p + 0x50) = zero;
    *(s32 *)(p + 0x54) = 2;
    p[0x58] = zero;
    *(s32 *)(p + 0x5C) = mode;
    Pane_Create(p + 0x60);
    Picture_Create(p + 0x140);
    *(void **)(p + 0x240) = 0;
    Picture_Create(p + 0x250);
    *(void **)(p + 0x350) = 0;
    Picture_Create(p + 0x360);
    Pane_Create(p + 0x470);
    Pane_Create(p + 0x550);
    Picture_Create(p + 0x630);
    Picture_Create(p + 0x730);
    Picture_Create(p + 0x830);
    SlideGroup_Create(p + 0x930);
    return self;
}

#pragma cplusplus on
/* Frees the cheering character. */
extern "C" void *CheerPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        VCallObj89274 *a = *(VCallObj89274 **)(p + 0x240);
        *(void **)arg0 = ((u8 *)lbl_1_data_9CB0);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            *(void **)(p + 0x240) = 0;
        }
        VCallObj89274 *b = *(VCallObj89274 **)(p + 0x350);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            *(void **)(p + 0x350) = 0;
        }
        VCallObj89274 *c = *(VCallObj89274 **)(p + 0x460);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            *(void **)(p + 0x460) = 0;
        }
        SlideGroup_Destroy(p + 0x930, -1);
        Picture_Destroy(p + 0x830, -1);
        Picture_Destroy(p + 0x730, -1);
        Picture_Destroy(p + 0x630, -1);
        Pane_Destroy(p + 0x550, -1);
        Pane_Destroy(p + 0x470, -1);
        Picture_Destroy(p + 0x360, -1);
        Picture_Destroy(p + 0x250, -1);
        Picture_Destroy(p + 0x140, -1);
        Pane_Destroy(p + 0x60, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
void SlideGroup_StartAll(void *, s32, s32, s32, s32);
void SlideGroup_Update(void *);
s32 SlideGroup_IsOver(void *);
#pragma cplusplus on
class V_95860 { public: virtual void a(); virtual void b(); virtual void set(s32); };
extern "C" {
void CheerPanel_SetPose(u8 *, s32, s32);
void CheerPanel_StartMotion(float *);
s32 CheerPanel_UpdateMotion(float *);
s32 CheerPanel_FadeInText(u8 *, f32);
s32 CheerPanel_FadeOutText(u8 *, f32);
}
#pragma opt_optimizecontrolflow off
/* Brings the cheering character in, shows his message for three seconds and takes him away. */
extern "C" void CheerPanel_Update(u8 *o) {
    s32 s = *(s32 *)(o + 0x38);
    if (s == 0) goto c0;
    if (s == 1) goto c1;
    if (s == 2) goto c2;
    if (s == 3) goto c3;
    if (s == 4) goto c4;
    if (s == 5) goto c5;
    goto end;
    c0:
        o[0x58] = 1;
        *(s32 *)(o + 0x3C) = 0;
        SlideGroup_StartAll(o + 0x930, 1, 3, 0, 0x1E);
        ((void (*)(u8 *, s32, s32, s32))CheerPanel_SetPose)(o, *(s32 *)(o + 0x50), *(s32 *)(o + 0x54), 1);
        CheerPanel_StartMotion((float *)o);
        *(s32 *)(o + 0x38) = 1;
        goto end;
    c1:
        SlideGroup_Update(o + 0x930);
        if (SlideGroup_IsOver(o + 0x930) != 0) {
            ((V_95860 *)(o + 0x360))->set(1);
            *(s32 *)(o + 0x38) = 2;
        }
        goto end;
    c2:
        if (++*(s32 *)(o + 0x3C) > *(s32 *)(o + 0x4C)) {
            *(s32 *)(o + 0x3C) = 0;
            *(s32 *)(o + 0x38) = 3;
        }
        CheerPanel_FadeInText(o, 0.1f);
        goto end;
    c3:
        ((s32 (*)(float *))CheerPanel_UpdateMotion)((float *)o);
        if (++*(s32 *)(o + 0x3C) <= 0xB4) {
            CheerPanel_FadeInText(o, 0.1f);
        } else if (CheerPanel_FadeOutText(o, 0.1f) != 0) {
            ((V_95860 *)(o + 0x360))->set(0);
            SlideGroup_StartAll(o + 0x930, 2, 3, 0, 0x1E);
            *(s32 *)(o + 0x38) = 4;
        }
        goto end;
    c4:
        SlideGroup_Update(o + 0x930);
        if (SlideGroup_IsOver(o + 0x930) != 0) {
            *(s32 *)(o + 0x38) = 5;
        }
        goto end;
    c5:
        o[0x58] = 0;
    end:;
}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset


void fn_1_95A38(void) {
}

/* Starts the movement of the cheering character. */
void CheerPanel_StartMotion(float *p) {
    p[16] = 0.0f;
    CheerPanel_UpdateMotion(p);
}

/* Moves the cheering character in the way asked for: still, hop, nudge or going across. */
s32 CheerPanel_UpdateMotion(float *p) {
    s32 r = 0;
    p[16] = p[16] + p[17];
    switch (((s32 *)p)[18]) {
    case 0: r = CheerPanel_MoveStill((u8 *)p); break;
    case 1: r = CheerPanel_MoveHop(p); break;
    case 2: r = CheerPanel_MoveNudge(p); break;
    case 3: r = CheerPanel_MoveIn((u8 *)p); break;
    case 4: r = CheerPanel_MoveOut(p); break;
    }
    return r;
}

/* Cheering character: stays in his place. */
s32 CheerPanel_MoveStill(u8 *p) {
    Pane_SetPosXY(p + 0x470, 0.0f, 0.0f);
    return 1;
}

#pragma opt_common_subs off
/* Cheering character: goes up and down ten dots and rests. */
s32 CheerPanel_MoveHop(void *arg0) {
    u8 *p = arg0;
    f32 k;
    f32 t;
    f32 x = *(f32 *)(p + 0x40);
    f32 m = (x > 60.0f) ? 60.0f : x;
    f32 step = 20.0f;

    if (m <= step) {
        Pane_SetPosXY(p + 0x470, 0.0f, -(10.0f * (m / step)));
    } else if (m <= 40.0f) {
        t = (m - step) / step;
        k = 10.0f;
        t = k * t;
        Pane_SetPosXY(p + 0x470, 0.0f, -(k - t));
    } else {
        Pane_SetPosXY(p + 0x470, 0.0f, 0.0f);
    }
    if (m >= 60.0f) {
        *(f32 *)(p + 0x40) = 0.0f;
        return 1;
    }
    return 0;
}
#pragma opt_common_subs reset
/* Cheering character: goes ten dots to the left and back. */
s32 CheerPanel_MoveNudge(void *arg0) {
    u8 *p = arg0;
    f32 x = *(f32 *)(p + 0x40);
    f32 m = (x > 20.0f) ? 20.0f : x;
    f32 t;
    if (m <= 10.0f) {
        Pane_SetPosXY(p + 0x470, -(10.0f * (m / 10.0f)), 0.0f);
    } else {
        t = 10.0f * ((m - 10.0f) / 10.0f);
        Pane_SetPosXY(p + 0x470, -(10.0f - t), 0.0f);
    }
    if (m >= 20.0f) {
        *(f32 *)(p + 0x40) = 0.0f;
        return 1;
    }
    return 0;
}

#pragma fp_contract off
/* slides the panel out: 60 frames, from 256 to 0 */
s32 CheerPanel_MoveIn(u8 *p) {
    f32 t = *(f32 *)(p + 0x40) > 60.0f ? 60.0f : *(f32 *)(p + 0x40);
    f32 rate = t / 60.0f;
    Pane_SetX(p + 0x470, 256.0f - 256.0f * rate);
    Pane_SetY(p + 0x470, 0.0f);
    return 1.0f == rate;
}
#pragma fp_contract reset

/* Cheering character: leaves to the left in one second. */
s32 CheerPanel_MoveOut(void *arg0) {
    u8 *p = arg0;
    f32 x = *(f32 *)(p + 0x40);
    f32 m = (x > 60.0f) ? 60.0f : x;
    f32 v = m / 60.0f;
    Pane_SetX(p + 0x470, -(256.0f * v));
    Pane_SetY(p + 0x470, 0.0f);
    return 1.0f == v;
}

extern u8 lbl_1_data_95C8[];
extern void BullpenPanel_Build(void *);
extern const f32 lbl_1_rodata_9484;
/* Makes the message of the cheering character appear little by little. */
s32 CheerPanel_FadeInText(u8 *arg0, f32 arg1) {
    extern f32 Node_GetAlpha(void *);
    extern void Node_SetAlpha(void *, f32);
    f32 t = arg1 + Node_GetAlpha(*(void **)(arg0 + 0x460));
    if (t > 1.0f) {
        t = 1.0f;
    }
    Node_SetAlpha(arg0 + 0x360, t);
    Node_SetAlpha(*(void **)(arg0 + 0x460), t);
    return 1.0f == t;
}

/* Makes the message of the cheering character go away little by little. */
s32 CheerPanel_FadeOutText(u8 *arg0, f32 arg1) {
    extern f32 Node_GetAlpha(void *);
    extern void Node_SetAlpha(void *, f32);
    f32 t = Node_GetAlpha(*(void **)(arg0 + 0x460)) - arg1;
    if (t < 0.0f) {
        t = 0.0f;
    }
    Node_SetAlpha(arg0 + 0x360, t);
    Node_SetAlpha(*(void **)(arg0 + 0x460), t);
    return 0.0f == t;
}
extern void *Math_SetRect(f32 *, f32, f32, f32, f32);
extern void *Label_Add(void *, s32, u16);
extern void SlideGroup_AddWithBox(void *, void *, int *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern void Math_SetIntRect(int *p, int a, int b, int c, int d);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Node_SetAlpha(void *, f32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Pane_SetRoot(void *, s32);
extern void Pane_SetClipping(void *, s32);
extern void Pane_SetRectTransformed(void *, s32);
extern void Pane_SetTreeRect(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Picture_Load(void *, s32, s32);
extern void Picture_SetData(void *, void *);
extern const float lbl_1_rodata_9480[];
#pragma cplusplus on

/* Creates the pictures, the window and the text of the cheering character. */
void CheerPanel_Build(void * self_) {
    u8 * self = (u8 *)self_;
    s16 *v;
    f32 x, y;
    int box[4];
    f32 rc[4];
    Screen_AttachNode(self + 0x60, *(s32 *)(self + 0x5C));
    Screen_AttachNode(self + 0x140, (s32)(self + 0x60));
    Pane_SetRoot(self + 0x140, 0);
    Picture_Load(self + 0x140, 0x96D, 0x40000554);
    Screen_AttachNode(self + 0x550, (s32)(self + 0x60));
    Pane_SetRoot(self + 0x550, 0);
    Pane_SetRectTransformed(self + 0x550, 1);
    Pane_SetClipping(self + 0x550, 1);
    v = Layout_GetPlace(0x96D, 0x40000078);
    x = v[0];
    y = v[1];
    v = Layout_GetPlace(0x96D, 0x40000084);
    Pane_SetTreeRect(self + 0x550, Math_SetRect(rc, x, y, v[0], v[1]));
    Screen_AttachNode(self + 0x470, (s32)(self + 0x550));
    Pane_SetRoot(self + 0x470, 0);
    ((V9183CObj *)(self + 0x470))->vf10(1);
    Screen_AttachNode(self + 0x630, (s32)(self + 0x470));
    Pane_SetRoot(self + 0x630, 0);
    Screen_AttachNode(self + 0x730, (s32)(self + 0x470));
    Pane_SetRoot(self + 0x730, 0);
    Screen_AttachNode(self + 0x830, (s32)(self + 0x470));
    Pane_SetRoot(self + 0x830, 0);
    *(void **)(self + 0x240) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x240), 0x96D, 0x40000954);
    Screen_AttachNode(self + 0x250, (s32)(self + 0x60));
    Pane_SetRoot(self + 0x250, 0);
    Picture_SetData(self + 0x250, SurfBuilder_Build(*(void **)(self + 0x240), 1));
    *(void **)(self + 0x350) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x350), 0x96D, 0x40000A58);
    Screen_AttachNode(self + 0x360, (s32)(self + 0x60));
    Pane_SetRoot(self + 0x360, 0);
    Picture_SetData(self + 0x360, SurfBuilder_Build(*(void **)(self + 0x350), 1));
    Node_SetAlpha(self + 0x360, 0.0f);
    *(void **)(self + 0x460) = Label_Add(self + 0x60, 0x49, 0x24);
    Pane_SetRoot(*(void **)(self + 0x460), 0);
    Node_SetAlpha(*(void **)(self + 0x460), 0.0f);
    v = Layout_GetPlace(0x96D, 0x40000070);
    Pane_SetPosXY(*(void **)(self + 0x460), v[0], v[1]);
    Math_SetIntRect(box, 0, 0, 0x200, 0x1C0);
    SlideGroup_AddWithBox(self + 0x930, self + 0x60, box);
    SlideGroup_StartAll(self + 0x930, 1, 3, 0, 0x1E);
}
#pragma cplusplus reset


/* Fills a rectangle with four whole numbers. */
void Math_SetIntRect(int *p, int a, int b, int c, int d) { p[0] = a; p[1] = b; p[2] = c; p[3] = d; }

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Picks who cheers and with which pose. */
extern "C" void CheerPanel_SetPose(u8 *arg0, s32 arg1, s32 arg2) {
    s32 id = lbl_1_data_9C50[arg1][arg2].file;
    Picture_Load(arg0 + 0x630, id, lbl_1_data_9C50[arg1][arg2].picture1);
    Picture_Load(arg0 + 0x730, id, lbl_1_data_9C50[arg1][arg2].picture2);
    if (lbl_1_data_9C50[arg1][arg2].picture3 != 0) {
        Picture_Load(arg0 + 0x830, id, lbl_1_data_9C50[arg1][arg2].picture3);
        ((VObjB8094Cls *)(arg0 + 0x830))->vf10(1);
    } else {
        ((VObjB8094Cls *)(arg0 + 0x830))->vf10(0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Notes the character, the pose, the movement and the text of the next cheer. */
extern "C" void CheerPanel_SetMessage(int *p, int a, int b, int c, float f, int d, int e)
{
    struct Obj96324 {
        u8 pad0[0x3C];
        int timer;
        float motionTime;
        float motionSpeed;
        int motion;
        int waitTime;
        int character;
        int pose;
        u8 pad58[0x460 - 0x58];
        VCallObj96324 *label;
    };
    Obj96324 *self = (Obj96324 *)p;
    self->timer = 0;
    self->motionTime = 0.0f;
    self->motionSpeed = f;
    self->motion = c;
    self->waitTime = e;
    self->character = a;
    self->pose = b;
    self->label->vf40(d);
}
#pragma cplusplus reset
/* Calls the cheering character in. */
void CheerPanel_Start(int *p) { p[14] = 0; }

/* Sends the cheering character away at once. */
void CheerPanel_Finish(int *p) { p[14] = 3; p[15] = 180; }

#pragma cplusplus on

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
T96260Entry lbl_1_data_9C50[1][6] = {
    { { 2413, 0x400005c0, 0x40000608, 0 }, { 2413, 0x400005c0, 0x40000650, 0 }, { 2413, 0x400005c0, 0x40000728, 0x400007b8 }, { 2413, 0x400005c0, 0x400006e0, 0 }, { 2413, 0x400005c0, 0x40000698, 0 }, { 2413, 0x400005c0, 0x40000770, 0 } }
};
void *lbl_1_data_9CB0[8] = {
    0, 0, (void *)CheerPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)CheerPanel_Update,
    (void *)fn_1_95A38, 0
};

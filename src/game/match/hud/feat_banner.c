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

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

extern u8 lbl_1_data_95C8[];
extern void BullpenPanel_Build(void *);
extern const f32 lbl_1_rodata_9484;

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

#pragma cplusplus reset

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

#pragma function_align 4
#pragma legacy_struct_alignment on
typedef struct { u8 v[2]; } P97EE0;
typedef struct {
    u8 pad0[0x2938]; P97EE0 cur[2][7]; u8 f2954; u8 f2955; u8 pad1[2]; void *f2958;
    u8 pad2[0x2AA8 - 0x295C]; P97EE0 old[2][7]; u8 pad3[0x2AC8 - 0x2AC4]; s32 state;
    u8 pad4[0x5CA0 - 0x2ACC]; P97EE0 out[2][2][7];
} S97EE0;
int Screen_SetState();
s32 Match_IsExhibitionMode(void);
void MainSavePort_StartWrite(void *, s32, void *, s32);
void Defense_SetCustomFormationStep(void *, u8, s32, s32, P97EE0 *);
P97EE0 *Defense_GetCustomFormation(void *, u8, s32);
s32 SavePort_IsBusy(s32 *);
extern u8 *gGameState;
#pragma opt_optimizecontrolflow off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset
#pragma legacy_struct_alignment reset
#pragma function_align reset


extern u8 lbl_1_bss_7328[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void FormationMenu_DimOthers(u8 *self);
extern "C" void FormationMenu_SlideMenuIn(S994D8 *arg0);
extern "C" void FormationMenu_SlideMenuOut(S994D8 *arg0);
extern "C" void ListCursor_MoveDown(void *);
extern "C" void ListCursor_MoveUp(void *);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
class V981D8 { public: virtual void v008(); virtual void v00C(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01C(); virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02C(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03C(); virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04C(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05C(); virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06C(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07C(); virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08C(); virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09C(); virtual void v0A0(); virtual void v0A4(); virtual void v0A8(); virtual void v0AC(); virtual void v0B0(); virtual void v0B4(); virtual void v0B8(); virtual void v0BC(); virtual void v0C0(s32, s32); };
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
static inline void Call981D8(u8 *p, s32 a, s32 b) { ((V981D8 *)p)->v0C0(a, b); }
#pragma cplusplus reset

void FormationMenu_RefreshCursor(u8 *arg0);
void fn_1_994D0(void *arg0);
void FormationMenu_RefreshButtons(u8 *arg0);
void FormationMenu_ResetCursors(void *obj);

#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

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
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V9B0A4;
#define C9B0A4(r, g, b, a) ((V9B0A4 *(*)(V9B0A4 *, f32, f32, f32, f32))Math_SetFourFloats)
s32 ListCursor_GetIndex(void *);
void Node_SetColor(void *, void *);

#pragma inline_depth(8)
extern u8 *Defense_GetPresetFormation(void *, s32);
extern s32 ListCursor_GetIndex(void *);
extern s32 ListCursor_GetColumn(void *);
extern s32 ListCursor_GetRow(void *);
extern void FormationMenu_SortMen(u8 *self);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma fp_contract off
#pragma cplusplus on
static inline void vis9B338(void *o, int v) { ((V9183CObj *)o)->vf10(v); }
#pragma cplusplus reset

#pragma fp_contract reset
#pragma inline_depth(8)
extern u8 *Defense_GetPresetFormation(void *, s32);
extern s32 ListCursor_GetIndex(void *);
extern s32 ListCursor_GetColumn(void *);
extern s32 ListCursor_GetRow(void *);
extern void FormationMenu_SortMen(u8 *self);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma fp_contract off
#pragma cplusplus on
static inline void vis9B73C(void *o, int v) { ((V9183CObj *)o)->vf10(v); }
#pragma cplusplus reset

#pragma fp_contract reset
#pragma inline_depth(0)

#pragma inline_depth(0)


typedef struct { u8 v[7]; } Order9BAD8;
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
typedef struct { u8 pad[0xE0]; } Model9BAD8;
/* draws the seven models from the farthest to the nearest */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma push
#pragma inline_depth(8)
s32 ListCursor_GetIndex(void *);
void GradeIcon_ShowPlayerValue(void *, s32, s32);
void PositionBadge_SetPosition(void *, void *);
void FormIcon_SetForm(void *, s32);
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
class V9BBF0 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };
static inline void V10_9BBF0(void *o, int a) { ((V9BBF0 *)o)->v10(a); }
static inline void V44_9BBF0(void *o, s32 a) { ((V9BBF0 *)o)->v44(a); }
#pragma cplusplus reset

#pragma opt_optimizecontrolflow reset

#pragma pop



#pragma cplusplus on
extern "C" f32 Pane_GetY(void *);
extern "C" f32 Pane_GetX(void *);
extern "C" u32 Engine_GetFrameCount(void);

#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
s32 ListCursor_GetIndex(void *);
void Picture_Load(void *, s32, s32);
#pragma cplusplus on
class V9BFB4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };
static inline void V10_9BFB4(void *o, int a) { ((V9BFB4 *)o)->v10(a); }
static inline void V44_9BFB4(void *o, s32 a) { ((V9BFB4 *)o)->v44(a); }
#pragma cplusplus reset
#pragma cplusplus off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma pop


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

extern s32 lbl_1_data_A830[];
typedef struct { s32 a[2]; } P9D690;
s32 SuccessMatch_GetStadium(void);
s32 Match_GetIconTeam(s32);
s32 Stadium_GetMapFile(s32, s32);
s32 MiniMan_GetUniformFile(s32);
s32 MiniMan_GetOtherUniformFile();
s32 Team_IsAllStar(s32);
s32 Team_IsExpansion(s32);

extern u8 lbl_1_data_A958[];
extern void *Text_GetLanguage(void);
extern void EdgeMarks_Build(void *, void *);
#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void *PlayerPlate_New(void *, s32);
struct V9DE48 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
};
static inline void vis9DE48(void *o, int v) { ((V9DE48 *)o)->vf10(v); }
static inline void set9DE48(void *o, void *v) { ((V9DE48 *)o)->vf44(v); }
#pragma cplusplus reset
typedef struct { u8 b[0x100]; } O9DE48;
typedef struct {
    u8 pad0[0x40];
    void *x40;
    void *x44;
    s32 x48;
    void **x4C;
    s32 x50;
    void **x54;
    f32 x58[8];
    f32 x78[8];
    u8 pad98[8];
    O9DE48 a[4];
    O9DE48 b[3];
    u8 pad7A0[4];
    void *x7A4;
    u8 pad7A8[8];
    u8 x7B0[0x100];
    void *x8B0;
    void *x8B4;
    s8 x8B8;
} S9DE48;
s32 PositionBadge_New(void *);

#pragma inline_depth(8)
#pragma dont_inline off
#pragma opt_propagation off

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma opt_propagation reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void CpuSub_UpdatePitcher(void);
void MatchSub_SaveBackup(void);
void *CommentaryTask_Get(void);
void CommentaryTask_NoteMenBeforeChange(void *);
void Match_SetMenuTeam(int);
void Scene_RequestChange(u8 *, s32);
void *Scene_GetManager(void);
extern u8 *gMatch;
extern u8 *gGameState;

extern u8 lbl_1_data_A9D0[];
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
void Pane_SetPosXY(void *, f32, f32);
void Picture_Load(void *, s32, s32);
void NumberText_SetValue(void *, s32, s32, s32);
int Player_GetThrowingHand();
extern s32 ballImages_A998[];
extern const f32 lbl_1_rodata_9740;
typedef struct { u8 pad[0x7060]; void *e[99]; } S_9FF8C;
#pragma cplusplus on
class V_9FF8C { public: virtual void a(); virtual void b(); virtual void set(s32); u8 pad[0xFC]; };
extern "C" {
s32 PitchHistory_GetBallPicture(s32, s32, u8, u8);
void PitchHistory_CalcPlace(void *, f32 *, f32 *, f32, f32);
}
extern "C" int Input_IsGroupRightPressed_7A150();
extern "C" int Input_IsGroupLeftPressed_7A1F0();
extern "C" int Match_GetPausePad();
extern "C" void PitchHistory_Collect(u8 *);
extern "C" void PitchHistory_ShowTurn(u8 *, s32);
extern "C" void PitchHistory_RefreshZones(u8 *);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
extern u8 *gMatch;
extern u8 *gGameState;
#pragma push
#pragma opt_optimizecontrolflow off
class V9F36C { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };

#pragma pop

#pragma cplusplus reset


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
void Screen_AttachNode(void *, s32);
s32 Input_GetControllerType(s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Node_SetAlpha(void *, f32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void Pane_SetRoot(void *, s32);
s16 *Layout_GetPlace(s32, s32);
void Picture_Load(void *, s32, s32);
void Picture_SetData(void *, void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
void NumberText_SetValue(void *, s32, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_Load(void *, s32, s32);
void Picture_SetData(void *, void *);
extern u8 *gMatch;
extern u8 *gAtBat;
#pragma cplusplus on
class VA0DC4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void V10_A0DC4(void *o, int a) { ((VA0DC4 *)o)->v10(a); }
#pragma cplusplus reset
#pragma push
#pragma inline_depth(8)

#pragma pop
#pragma pop

extern void *DistancePanel_Create(void *);

typedef struct {
    s32 a;
    s16 b, c, d, e, f, g;
    s32 h, i, j;
} PA11A0;
typedef struct {
    u8 pad0[0xE0];
    u8 xE0[0xE0];
    void *x1C0;
    u8 pad1C4[0xC];
    u8 x1D0[0x100];
    u8 x2D0[0x100];
    PA11A0 x3D0;
    void *x3EC[5];
    void *x400;
} SA11A0;
void *NumberText_CreateWithStyle(void *, void *, s32);

extern u8 lbl_1_data_AA80[64];
#pragma cplusplus on

#pragma cplusplus reset
void Pane_SetPosXY(void *, f32, f32);
void NumberText_SetValue(void *, s32, s32, s32);
s32 Match_GetGameMode(void);
s32 Match_IsLifeMode(void);
int Life_IsPlayerInMinors();
#pragma cplusplus on
class V_A19C8 { public: virtual void a(); virtual void b(); virtual void set(s32); };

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
void Screen_AttachNode(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetRoot(void *, s32);
void Picture_Load(void *, s32, s32);
s16 *Layout_GetPlace(s32, s32);
int TeamLogo_CreateOtherIn();
int TeamLogo_SetKind();
int TeamLogo_SetTeam();
int TeamLogo_ShowArrangeTeam();
int SeasonTeamLogo_SetMatchTeam();
#pragma cplusplus on
class V_A4358 { public: virtual void a(); virtual void b(); virtual void set(s32); };
extern "C" {
s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsLifeMode(void);
s32 Arrange_BuildMatchTeam(u8 *);
s32 Team_IsArrange(u8);
}
typedef struct { u8 pad[0xF0]; void *a[2]; void *b[2]; } S_A4358;

#pragma cplusplus reset

extern u8 lbl_1_data_B668[];

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma scheduling off
#pragma scheduling reset
extern s32 fn_1_A4BE0(s32 arg0);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
f32 Pane_GetX(void *);
f32 Pane_GetY(void *);
void Pane_AddX(void *, f32);
void Pane_AddY(void *, f32);
extern f32 lbl_1_data_B660;
#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma  cplusplus on
class VA4974 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void V10_A4974(void *o, int a) { ((VA4974 *)o)->v10(a); }
#pragma cplusplus reset

#pragma pop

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
#pragma cplusplus on
struct MatchPanel_A5978;
extern "C" void PitcherPanel_Build(MatchPanel_A5978 *);
#pragma cplusplus reset
extern void PitcherPanel_SetVisible(void *, s32);

typedef struct { u32 pad : 24; u32 flag : 1; u32 rest : 7; } FA5A0C;
typedef struct {
    void *vt;
    u8 pad4[0x34];
    void *x38;
    void *x3C;
    u8 x40[0xE0];
    u8 x120[0xE0];
    u8 x200[0xE0];
    s32 x2E0;
    u8 pad2E4[0xC];
    u8 x2F0[0x100];
    s32 x3F0;
    s32 x3F4;
    s32 x3F8;
    s32 x3FC;
    u8 x400[0x100];
    s32 x500;
    s32 x504;
    u8 x508;
    u8 x509;
    u16 x50A;
    u16 x50C;
    u8 x50E;
    u8 x50F;
    u16 x510[10];
    u8 x524;
    u8 pad525[3];
    s32 x528;
    f32 x52C[8];
    u8 x54C[0xC];
    f32 x558;
    u8 x55C[0x1C];
    s32 x578;
    s32 x57C;
    u8 x580[0xE0];
    u8 x660[0x11C];
    s32 x77C;
    u8 x780;
} SA5A0C;
extern u8 lbl_1_data_B698[];
void StepState_Create(void *);

extern u8 lbl_1_data_B698[];
void SlideGroup_Destroy(void *, s32);
s32 *StepState_Destroy(s32 *, s32);
void Pane_Destroy(void *, s32);
void Picture_Destroy(void *, s32);
void UpdateTask_Destroy(void*, int);
void Memory_Delete(void *);
#pragma cplusplus on
class VA5BE4 { public: virtual ~VA5BE4(); };
#define DA5(off) if (*(VA5BE4 **)(s + off) != 0) { delete *(VA5BE4 **)(s + off); *(VA5BE4 **)(s + off) = 0; }

#pragma cplusplus reset
void PitcherPanel_UpdateHidden(void *arg0);
void PitcherPanel_UpdateSlideIn(void *arg0);
void PitcherPanel_UpdateShown(void *arg0);
void PitcherPanel_UpdateSlideOut(void *arg0);
void PitcherPanel_UpdatePaused(void *arg0);
#pragma cplusplus on
extern "C" {

}
#pragma cplusplus reset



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
/* the panel stays on the screen for 120 frames, unless the pitch starts */

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
/* the panel is on while the pitch is in the air; it goes when the play ends with a change of batter */

#pragma cplusplus reset
extern "C" void PlayerPlate_SetForm(void *, s32);
extern "C" void FormIcon_SetPicture(void *, u8);
extern "C" void PitcherPanel_SetVisible(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
void Pane_SetPosXY(void *, f32, f32);
extern u8 *gMatch;
extern u8 *gAtBat;
#pragma push
#pragma opt_optimizecontrolflow off
class VA6578 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(u32); virtual void v48(); virtual void v4C(void *, s32, s32); };
extern "C" u8 *Match_GetPracticeSettings();
extern "C" s32 MatchLoad_IsOnField(u32);
extern "C" u16 Match_GetPlayerEra(void *, u8);
extern "C" void NumberText_SetEra(void *, u16, s32);

#pragma pop


#pragma cplusplus on
extern "C" u8 *gMiniMatch;

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
/* the panel with the batter and the pitcher: each one has two places on the screen */
struct MatchPanel_A5978 {
    u8 base[0x38];
    void *owner;
    s32 parent;
    u8 root[0xE0];
    u8 pitcher[0xE0];
    u8 batter[0xE0];
    void *pitcherImages;
    u8 pad2E4[0xC];
    u8 pitcherPicture[0x100];
    void *number;
    void *name;
    void *condition;
    void *batterImages;
    u8 batterPicture[0x100];
    void *average;
    void *homeRuns;
    u8 pad508[0x24];
    f32 batterX, batterY, pitcherX, pitcherY;
    f32 batterX2, batterY2, pitcherX2, pitcherY2;
    u8 pad54C[0x34];
    u8 streak[0xE0];
    u8 streakText[0x100];
    struct {
        s32 file;
        s16 x, y, width, height, a, b;
        s32 digits, sign, none;
    } layout;
    void *streakNumber;
};
struct Screen_A5978 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(u16 *, s32, s32);
};
extern "C" {
s32 Practice_IsBatting(void);
s32 Practice_IsPitching(void);
void *FormIcon_New(void *, void *);
void FormIcon_SetPlaying(void *, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetSymbol(void *, s32);
}
/* "DUMMY" in the numbers of the font */
struct Name_A5978 {
    u16 letters[6];
};

#pragma legacy_struct_alignment on
/* builds the panel: places for each kind of game, pictures, numbers, the name of the batter and the count of the streak */

#pragma legacy_struct_alignment reset
#pragma cplusplus reset


extern void *lbl_1_data_C2C8[];
#pragma cplusplus on
extern "C" void FeatBanner_Build(void *);
#pragma cplusplus on

/* Creates the banner that praises the best batter and the best pitcher after a match. */
extern "C" void *FeatBanner_New(void *arg0) {
    s32 *p = (s32 *)Memory_New(0x350);
    if (p != 0) {
        Pane_Create(p);
        p[0] = (s32)((u8 *)lbl_1_data_C2C8);
        p[0xDC / 4] = 0;
        p[0xE0 / 4] = 0;
        Picture_Create((u8 *)p + 0xF0);
        *((u8 *)p + 0x200) = 0;
        p[0x1F0 / 4] = 0;
        p[0x1F8 / 4] = 0;
        p[0x1F4 / 4] = 0;
        p[0x1FC / 4] = 0;
        FeatBanner_Build(p);
    }
    ((VCallObjA73FC *)p)->vf20(arg0, -1);
    return p;
}

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma cplusplus on
/* Frees the banner of the best players. */
extern "C" void *FeatBanner_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)(self + 0xDC);
        *(void **)self = ((u8 *)lbl_1_data_C2C8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0xDC) = 0;
        }
        obj = *(VCallObj89274 **)(self + 0xE0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0xE0) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            u8 *p = self + off;
            VCallObj89274 *a = *(VCallObj89274 **)(p + 0x1F0);
            if (a != 0) {
                if (a != 0) {
                    a->vf08(1);
                }
                p = self + (u32)off;
                *(VCallObj89274 **)(p + 0x1F0) = 0;
            }
            VCallObj89274 *b = *(VCallObj89274 **)(p + 0x1F8);
            if (b != 0) {
                if (b != 0) {
                    b->vf08(1);
                }
                *(VCallObj89274 **)(self + (u32)off + 0x1F8) = 0;
            }
        }
        Picture_Destroy(self + 0xF0, -1);
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma optimization_level 3
#pragma cplusplus on
struct Club_A73FC {
    u8 pad0[0x104];
    struct {
        void *player;
        u8 pad4[0x28];
    } members[40];
    u8 pad7E4[0x1F];
    u8 x803;
    u8 pad804[0x98];
};
/* something worth telling about a player: who did it, what, and its numbers */
struct Feat_A73FC {
    Club_A73FC *club;
    u8 kind;
    u8 member;
    u8 count;
    u8 again;
    u8 bases;
    u8 out;
    u8 total;
    u8 padB[5];
};
struct Feats_A73FC {
    Feat_A73FC pitching;
    Feat_A73FC batting;
};
struct Match_A73FC {
    u8 pad0[0x52];
    u8 nextMember;
    u8 pad53[0x685];
    Club_A73FC clubs[2];
    u8 pad1810[0x18860];
    Feats_A73FC feats;
};
#define MATCH_A73FC ((Match_A73FC *)gMatch)
/* the banner with one or two sentences about what the players have just done */
struct FeatBanner_A73FC {
    u8 base[0xDC];
    void *window;
    void *images;
    u8 padE4[0xC];
    u8 picture[0x100];
    void *names[2];
    void *lines[2];
    u8 lineCount;
    u16 battingText[80];
    u16 pitchingText[80];
};
struct Screen_A73FC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32); virtual void vf40(u16 *); virtual void vf44(void *);
};
extern "C" {
void Match_PickAllStarMvp(void);
void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
void FeatBanner_WriteSentence(void *, u32, s32);
}
/* 0 or 1; any other number counts as 0 */
static inline u8 Side_A73FC(u8 bases) {
    u8 side = bases;
    if (bases > 1) {
        side = 0;
    }
    return side;
}
/* chooses which of the two feats to tell (both if they are of different players), writes the sentences and shows them */
static inline u8 GetBattingKind_A73FC(Match_A73FC *m) { return m->feats.batting.kind; }
static inline u8 GetBattingMember_A73FC(Match_A73FC *m) { return m->feats.batting.member; }
static inline u8 GetPitchingKind_A73FC(Match_A73FC *m) { return m->feats.pitching.kind; }
/* Chooses the sentences about the best batter and pitcher by what they did, and shows them. */
extern "C" void FeatBanner_Show(FeatBanner_A73FC *self) {
    Club_A73FC *pitchingClub;
    s16 *pos;
    u8 battingKind;
    Club_A73FC *other;
    u8 rank;
    void *batter;
    u8 pitchingKind;
    Match_A73FC *match;
    void *pitcher;
    u8 bKind;
    u8 told;

    match = MATCH_A73FC;
    batter = 0;
    pitcher = 0;
    other = 0;
    Feats_A73FC *feats = &match->feats;
    pitchingKind = feats->pitching.kind;
    if (pitchingKind > 2 && feats->batting.kind > 6) {
        return;
    }
    battingKind = match->feats.batting.kind;
    if (battingKind != 0xFF) {
        other = &MATCH_A73FC->clubs[0];
        if (MATCH_A73FC->feats.batting.club == other) {
            other = &match->clubs[1];
        }
    }
    if (pitchingKind != 0xFF) {
        other = &MATCH_A73FC->clubs[0];
        if (MATCH_A73FC->feats.pitching.club == other) {
            other = &match->clubs[1];
        }
    }

    rank = 0;
    if (battingKind == 0) {
        rank = 1;
    } else if (battingKind == 1) {
        rank = 1;
    } else if (battingKind == 3 && match->feats.batting.bases == 0 && other != 0) {
        rank = 1;
    } else if (battingKind == 2 && match->feats.batting.bases == 0 && match->feats.batting.total <= 3 && other != 0) {
        rank = 1;
    } else if (battingKind == 5 && match->feats.batting.total == 1) {
        rank = 1;
    } else if (battingKind == 3 && match->feats.batting.bases == 1 && other != 0 && other->x803 <= 3) {
        rank = 1;
    } else if (battingKind == 2 && match->feats.batting.bases == 1 && other != 0 && other->x803 <= 3) {
        rank = 1;
    }

    if (pitchingKind == 0 && match->feats.pitching.bases == 3) {
        if (rank == 1 && MATCH_A73FC->feats.batting.member == MATCH_A73FC->feats.pitching.member) {
            if (battingKind >= 1 && battingKind <= 2) {
                rank = 1;
            } else {
                rank = 2;
            }
        } else {
            rank = rank + 2;
        }
    } else if (pitchingKind == 2) {
        if (rank == 1 && MATCH_A73FC->feats.batting.member == MATCH_A73FC->feats.pitching.member) {
            if (battingKind >= 1 && battingKind <= 2) {
                rank = 1;
            } else {
                rank = 2;
            }
        } else {
            rank = rank + 2;
        }
    } else if (pitchingKind == 0 && match->feats.pitching.bases == 2) {
        if (rank == 1 && MATCH_A73FC->feats.batting.member == MATCH_A73FC->feats.pitching.member) {
            if (battingKind >= 1 && battingKind <= 2) {
                rank = 1;
            } else {
                rank = 2;
            }
        } else {
            rank = rank + 2;
        }
    } else if (pitchingKind == 0 && match->feats.pitching.bases == 1) {
        if (rank == 1 && MATCH_A73FC->feats.batting.member == MATCH_A73FC->feats.pitching.member) {
            if (battingKind >= 1 && battingKind <= 2) {
                rank = 1;
            } else {
                rank = 2;
            }
        } else {
            rank = rank + 2;
        }
    } else if (pitchingKind == 0 && match->feats.pitching.bases == 0 && match->feats.pitching.out == 0) {
        if (rank == 1 && MATCH_A73FC->feats.batting.member == MATCH_A73FC->feats.pitching.member) {
            if (battingKind >= 1 && battingKind <= 2) {
                rank = 1;
            } else {
                rank = 2;
            }
        } else {
            rank = rank + 2;
        }
    } else if (pitchingKind == 0 && match->feats.pitching.bases == 0 && match->feats.pitching.out == 2) {
        if (rank == 1 && MATCH_A73FC->feats.batting.member == MATCH_A73FC->feats.pitching.member) {
            if (battingKind >= 1 && battingKind <= 2) {
                rank = 1;
            } else {
                rank = 2;
            }
        } else {
            rank = rank + 2;
        }
    } else if (pitchingKind == 1) {
        if (rank == 1 && MATCH_A73FC->feats.batting.member == MATCH_A73FC->feats.pitching.member) {
            if (battingKind >= 1 && battingKind <= 2) {
                rank = 1;
            } else {
                rank = 2;
            }
        } else {
            rank = rank + 2;
        }
    }

    if (rank == 0) {
        self->lineCount = 1;
        told = 0;
        MATCH_A73FC->feats.batting.kind = 6;
        MATCH_A73FC->feats.batting.member = MATCH_A73FC->nextMember;
        if (MATCH_A73FC->nextMember >= 40) {
            MATCH_A73FC->nextMember = 0;
            MATCH_A73FC->feats.batting.member = 0;
        }
        MATCH_A73FC->feats.pitching.kind = 0xFF;
        Match_PickAllStarMvp();
    } else if (rank == 3) {
        self->lineCount = 2;
        told = 2;
    } else if (rank == 1) {
        self->lineCount = 1;
        told = 0;
        MATCH_A73FC->feats.pitching.kind = 0xFF;
        Match_PickAllStarMvp();
    } else {
        self->lineCount = 1;
        told = 1;
        MATCH_A73FC->feats.batting.kind = 0xFF;
        Match_PickAllStarMvp();
    }
    if (MATCH_A73FC->feats.pitching.kind == 0xFF && MATCH_A73FC->feats.batting.kind == 0xFF) {
        MATCH_A73FC->feats.batting.kind = 6;
        MATCH_A73FC->feats.batting.member = MATCH_A73FC->nextMember;
        if (MATCH_A73FC->nextMember >= 40) {
            MATCH_A73FC->nextMember = 0;
            MATCH_A73FC->feats.batting.member = 0;
        }
        self->lineCount = 1;
        told = 0;
    }
    s32 k;
    Club_A73FC *battingClub;
    bKind = GetBattingKind_A73FC(MATCH_A73FC);
    battingKind = GetBattingMember_A73FC(MATCH_A73FC);
    battingClub = MATCH_A73FC->feats.batting.club;
    rank = GetPitchingKind_A73FC(MATCH_A73FC);
    pitchingKind = MATCH_A73FC->feats.pitching.member;
    pitchingClub = MATCH_A73FC->feats.pitching.club;
    for (k = 0; k < 80; k++) {
        self->battingText[k] = 0xFFFF;
        self->pitchingText[k] = 0xFFFF;
    }
    if (bKind == 0xFF && rank == 0xFF) {
        return;
    }

    if (battingClub != 0) {
        batter = battingClub->members[battingKind].player;
        switch (MATCH_A73FC->feats.batting.kind) {
        case 0:
            FeatBanner_WriteSentence(self, 0, 0);
            break;
        case 1:
            FeatBanner_WriteSentence(self, 1, 0);
            break;
        case 2: {
            u8 count = MATCH_A73FC->feats.batting.out;
            if (Side_A73FC(MATCH_A73FC->feats.batting.bases) == 0) {
                FeatBanner_WriteSentence(self, 2, count);
            } else {
                FeatBanner_WriteSentence(self, 3, count);
            }
            break;
        }
        case 3: {
            if (Side_A73FC(MATCH_A73FC->feats.batting.bases) == 0) {
                FeatBanner_WriteSentence(self, 4, 0);
            } else {
                FeatBanner_WriteSentence(self, 5, 0);
            }
            break;
        }
        case 4:
            if (MATCH_A73FC->feats.batting.total == 0) {
                FeatBanner_WriteSentence(self, 6, 0);
            } else {
                FeatBanner_WriteSentence(self, 7, MATCH_A73FC->feats.batting.total);
            }
            break;
        case 5:
            FeatBanner_WriteSentence(self, 8, MATCH_A73FC->feats.batting.total);
            break;
        case 6:
            FeatBanner_WriteSentence(self, 9, 0);
            break;
        }
    }
    if (pitchingClub != 0) {
        pitcher = pitchingClub->members[pitchingKind].player;
        switch (MATCH_A73FC->feats.pitching.kind) {
        case 0: {
            u8 again = MATCH_A73FC->feats.pitching.again;
            u8 count = MATCH_A73FC->feats.pitching.count;
            if (again == 0) {
                switch (MATCH_A73FC->feats.pitching.bases) {
                default:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 10, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 11, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 12, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 13, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 10, count);
                        break;
                    }
                    break;
                case 1:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 14, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 15, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 16, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 17, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 14, count);
                        break;
                    }
                    break;
                case 2:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 18, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 19, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 20, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 21, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 18, count);
                        break;
                    }
                    break;
                case 3:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 22, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 23, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 24, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 25, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 22, count);
                        break;
                    }
                    break;
                }
            } else {
                switch (MATCH_A73FC->feats.pitching.bases) {
                default:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 26, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 27, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 28, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 29, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 26, count);
                        break;
                    }
                    break;
                case 1:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 26, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 27, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 28, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 29, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 26, count);
                        break;
                    }
                    break;
                case 2:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 30, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 31, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 32, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 33, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 30, count);
                        break;
                    }
                    break;
                case 3:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 34, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 35, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 36, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 37, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 34, count);
                        break;
                    }
                    break;
                }
            }
            break;
        }
        case 1:
            FeatBanner_WriteSentence(self, 38, MATCH_A73FC->feats.pitching.total);
            break;
        case 2:
            FeatBanner_WriteSentence(self, 39, 0);
            break;
        }
    }

    if (told == 1) {
        for (k = 0; k < 80; k++) {
            self->battingText[k] = self->pitchingText[k];
        }
        batter = pitcher;
    }
    if (self->lineCount == 1) {
        ((Screen_A73FC *)self->lines[0])->vf40(self->battingText);
        pos = Layout_GetPlace(0x64A, 0x400079E4);
        Pane_SetPosXY(self->lines[0], pos[0], pos[1]);
        ((Screen_A73FC *)self->lines[0])->vf10(1);
        pos = Layout_GetPlace(0x64A, 0x400079E0);
        Pane_SetPosXY(self->names[0], pos[0], pos[1]);
        ((Screen_A73FC *)self->names[0])->vf10(1);
        ((Screen_A73FC *)self->lines[1])->vf10(0);
        ((Screen_A73FC *)self->names[1])->vf10(0);
    } else if (self->lineCount == 2) {
        ((Screen_A73FC *)self->lines[0])->vf40(self->battingText);
        pos = Layout_GetPlace(0x64A, 0x400079F8);
        Pane_SetPosXY(self->lines[0], pos[0], pos[1]);
        ((Screen_A73FC *)self->lines[0])->vf10(1);
        pos = Layout_GetPlace(0x64A, 0x400079F0);
        Pane_SetPosXY(self->names[0], pos[0], pos[1]);
        ((Screen_A73FC *)self->names[0])->vf10(1);
        ((Screen_A73FC *)self->lines[1])->vf40(self->pitchingText);
        pos = Layout_GetPlace(0x64A, 0x400079FC);
        Pane_SetPosXY(self->lines[1], pos[0], pos[1]);
        ((Screen_A73FC *)self->lines[1])->vf10(1);
        pos = Layout_GetPlace(0x64A, 0x400079F4);
        Pane_SetPosXY(self->names[1], pos[0], pos[1]);
        ((Screen_A73FC *)self->names[1])->vf10(1);
    }

    if (self->lineCount == 2) {
        ((Screen_A73FC *)self->window)->vf3C(490.0f, 151.0f);
        pos = Layout_GetPlace(0x64A, 0x40007A00);
        Pane_SetPosXY(self->window, pos[0], pos[1]);
        SurfBuilder_AddGroup(self->images, 0x64A, 0x400081D8);
        SurfBuilder_AddGroup(self->images, 0x64A, 0x400084A4);
        SurfBuilder_AddGroup(self->images, 0x64A, 0x40007EA0);
        if (Match_IsLifeMode() == 0 && Match_IsSuccessMode() == 0) {
            SurfBuilder_AddGroup(self->images, 0x64A, 0x40007F0C);
            if (Input_GetControllerType(0) == 2) {
                SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8E3C, 0x64A, 0x40007A04);
            } else if (Input_GetControllerType(0) == 3) {
                SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8310, 0x64A, 0x40007A04);
            } else {
                SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A89BC, 0x64A, 0x40007A04);
            }
        }
        Picture_SetData(self->picture, SurfBuilder_Build(self->images, 1));
    } else {
        ((Screen_A73FC *)self->window)->vf3C(490.0f, 115.0f);
        pos = Layout_GetPlace(0x64A, 0x400079E8);
        Pane_SetPosXY(self->window, pos[0], pos[1]);
        SurfBuilder_AddGroup(self->images, 0x64A, 0x40007DE8);
        SurfBuilder_AddGroup(self->images, 0x64A, 0x40007AB0);
        if (Match_IsLifeMode() == 0 && Match_IsSuccessMode() == 0) {
            SurfBuilder_AddGroup(self->images, 0x64A, 0x40007B1C);
            if (Input_GetControllerType(0) == 2) {
                SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8E3C, 0x64A, 0x400079EC);
            } else if (Input_GetControllerType(0) == 3) {
                SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8310, 0x64A, 0x400079EC);
            } else {
                SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A89BC, 0x64A, 0x400079EC);
            }
        }
        Picture_SetData(self->picture, SurfBuilder_Build(self->images, 1));
    }
    ((Screen_A73FC *)self->window)->vf10(1);
    ((Screen_A73FC *)self->picture)->vf10(1);
    if (self->lineCount == 2) {
        if (self->names[0] != 0 && batter != 0) {
            ((Screen_A73FC *)self->names[0])->vf44(batter);
            ((Screen_A73FC *)self->names[0])->vf10(1);
        }
        if (self->names[1] != 0 && pitcher != 0) {
            ((Screen_A73FC *)self->names[1])->vf44(pitcher);
            ((Screen_A73FC *)self->names[1])->vf10(1);
        }
    } else {
        if (self->names[0] != 0 && batter != 0) {
            ((Screen_A73FC *)self->names[0])->vf44(batter);
            ((Screen_A73FC *)self->names[0])->vf10(1);
        }
        if (self->names[1] != 0 && pitcher != 0) {
            ((Screen_A73FC *)self->names[1])->vf10(0);
        }
    }
}
#pragma cplusplus reset
#pragma optimization_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset


extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" void Text_SetLineSpacing(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern u32 lbl_1_rodata_14CE8;
/* Creates the window, two names and two lines of text of the banner. */
void FeatBanner_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    u8 *q;
    u32 v;
    u8 *r;
    s32 j;
    void *obj;
    obj = Screen_CreatePanel(arg0, 0);
    *(void **)(p + 0xDC) = obj;
    ((VCallObjA3C48 *)obj)->vf10(0);
    *(void **)(p + 0xE0) = SurfBuilder_Create(0x40);
    Screen_AttachNode(p + 0xF0, (s32)p);
    Pane_SetRoot(p + 0xF0, 0);
    ((VCallObjA3C48 *)(p + 0xF0))->vf10(0);
    q = p;
    for (i = 0; i < 2; i++) {
        *(void **)(q + 0x1F0) = PlayerPlate_New(p, 1);
        Pane_SetRoot(*(void **)(q + 0x1F0), 0);
        ((VCallObjA3C48 *)*(void **)(q + 0x1F0))->vf10(0);
        q += 4;
    }
    v = lbl_1_rodata_14CE8;
    r = p;
    for (j = 0; j < 2; j++) {
        *(void **)(r + 0x1F8) = Label_Add(p, 0x50, (u16)v);
        Text_SetLineSpacing(*(void **)(r + 0x1F8), -10);
        Pane_SetRoot(*(void **)(r + 0x1F8), 0);
        ((VCallObjA3C48 *)*(void **)(r + 0x1F8))->vf10(0);
        r += 4;
    }
}

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset
extern void Math_SplitTwoDigits(u32, u16 *, u16 *);
extern s32 Font_GetLetterWidth(s32, s32);
extern const u16 lbl_1_rodata_14CF2;
extern const u16 lbl_1_rodata_14CF4;
/* a sentence is made of up to six parts: nothing, a fixed text or the number */
typedef struct { s32 kind; u16 *text; } A8AB8_Part;
typedef struct { A8AB8_Part part[6]; } A8AB8_Sentence;
extern A8AB8_Sentence lbl_1_data_BB18[];
extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern u8 lbl_1_data_B6B8[];
extern u8 lbl_1_data_B6D4[];
extern u8 lbl_1_data_B6F4[];
extern u8 lbl_1_data_B720[];
extern u8 lbl_1_data_B758[];
extern u8 lbl_1_data_B794[];
extern u8 lbl_1_data_B7D4[];
extern u8 lbl_1_data_B810[];
extern u8 lbl_1_data_B840[];
extern u8 lbl_1_data_B850[];
extern u8 lbl_1_data_B868[];
extern u8 lbl_1_data_B880[];
extern u8 lbl_1_data_B8A0[];
extern u8 lbl_1_data_B8E4[];
extern u8 lbl_1_data_B920[];
extern u8 lbl_1_data_B958[];
extern u8 lbl_1_data_B9A4[];
extern u8 lbl_1_data_B9C8[];
extern u8 lbl_1_data_B9E0[];
extern u8 lbl_1_data_B9F0[];
extern u8 lbl_1_data_BA10[];
extern u8 lbl_1_data_BA48[];
extern u8 lbl_1_data_BA90[];
extern u8 lbl_1_data_BAAC[];
extern u8 lbl_1_data_BAD0[];
extern u8 lbl_1_data_BAE0[];
extern u8 lbl_1_data_BAE8[];
extern u8 lbl_1_data_BAF8[];
extern u8 lbl_1_data_BB08[];
const f32 lbl_1_rodata_9958[1] = { 95.0f };

/* builds a sentence and splits it into two lines when it is wider than the window */
void FeatBanner_WriteSentence(void *arg0, u32 sentence, s32 number) {
    s32 at;
    u16 tens;
    A8AB8_Part *part;
    s32 end;
    u16 text[80];
    s32 i;
    u32 width;
    s32 k;
    u16 *dst;
    s32 j;
    u16 ones;
    s32 n;
    s32 split;
    if (sentence <= 9) {
        dst = (u16 *)((u8 *)arg0 + 0x202);
    } else {
        dst = (u16 *)((u8 *)arg0 + 0x2A2);
    }
    n = 0;
    for (k = 0; k < 80; k++) {
        text[k] = 0xFFFF;
    }
    part = lbl_1_data_BB18[sentence].part;
    for (i = 0; i < 6; i++, part++) {
        if (part->kind == 0) continue;
        if (part->kind == 1) {
            for (j = 0; part->text[j] != 0xFFFF; j++) {
                if (j > 40) break;
                text[n++] = part->text[j];
            }
            text[n++] = 0;
        } else {
            Math_SplitTwoDigits((u16)number, &tens, &ones);
            if (tens != 0) text[n++] = tens + 0xCB;
            text[n++] = ones + 0xCB;
            if (sentence >= 10 && sentence <= 37) {
                switch (number) {
                case 1:
                    text[n++] = 0x10E;
                    text[n++] = 0x10F;
                    break;
                case 2:
                    text[n++] = 0x109;
                    text[n++] = 0xFF;
                    break;
                case 3:
                    text[n++] = 0x10D;
                    text[n++] = 0xFF;
                    break;
                default:
                    text[n++] = 0x10F;
                    text[n++] = 0x103;
                    break;
                }
            }
        }
    }
    end = lbl_1_rodata_14CF4;
    width = 0;
    split = 0;
    for (at = 0; end != (end & text[at]); at++) {
        if (text[at] == 0) {
            if ((f32)width > 342.0f) break;
            split = at;
        }
        width = (u16)(width + Font_GetLetterWidth(0, text[at]));
    }
    k = 0;
    if ((f32)width <= 342.0f) {
        for (j = 0; end != (end & text[j]); j++) {
            dst[k++] = text[j];
        }
    } else {
        for (j = 0; j <= split; j++) {
            if (end == (end & text[j])) break;
            if (k >= 79) break;
            dst[k++] = text[j];
        }
        dst[k++] = lbl_1_rodata_14CF2;
        for (;; j++) {
            if (end == (end & text[j])) break;
            if (k >= 79) break;
            dst[k++] = text[j];
        }
    }
}

A8AB8_Sentence lbl_1_data_BB18[41] = {
    { { { 1, (void *)&lbl_1_data_B6B8 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B6D4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 2, 0 }, { 1, (void *)&lbl_1_data_B6F4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 2, 0 }, { 1, (void *)&lbl_1_data_B720 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B758 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B794 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B7D4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B810 }, { 2, 0 }, { 1, (void *)&lbl_1_data_B840 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B850 }, { 2, 0 }, { 1, (void *)&lbl_1_data_B868 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B880 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8A0 }, { 1, (void *)&lbl_1_data_BAE0 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8A0 }, { 1, (void *)&lbl_1_data_BAE8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8A0 }, { 1, (void *)&lbl_1_data_BAF8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8A0 }, { 1, (void *)&lbl_1_data_BB08 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8E4 }, { 1, (void *)&lbl_1_data_BAE0 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8E4 }, { 1, (void *)&lbl_1_data_BAE8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8E4 }, { 1, (void *)&lbl_1_data_BAF8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8E4 }, { 1, (void *)&lbl_1_data_BB08 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BAE0 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BAE8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BAF8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BB08 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BAE0 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BAE8 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BAF8 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BB08 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B920 }, { 1, (void *)&lbl_1_data_BAE0 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B920 }, { 1, (void *)&lbl_1_data_BAE8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B920 }, { 1, (void *)&lbl_1_data_BAF8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B920 }, { 1, (void *)&lbl_1_data_BB08 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BAE0 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BAE8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BAF8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BB08 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BAE0 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BAE8 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BAF8 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BB08 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B9E0 }, { 2, 0 }, { 1, (void *)&lbl_1_data_B9F0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_BA10 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_BA48 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } }
};
void *lbl_1_data_C2C8[16] = {
    0, 0, (void *)FeatBanner_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};

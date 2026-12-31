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
extern void *lbl_1_data_B620[];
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
extern void *lbl_1_data_B5C0[];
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
extern void *lbl_1_data_B650[];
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

/* Creates the banner that tells about an injured player. */
extern "C" void *InjuryBanner_New(void *arg0) {
    const f32 *c = lbl_1_rodata_9898;
    u8 *p = (u8 *)Memory_New(0xF0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_B5C0);
        *(void **)(p + 0xDC) = 0;
        *(void **)(p + 0xE0) = 0;
    }
    if (p == 0) {
        return 0;
    }
    ((VCallObjA73FC *)p)->vf20(arg0, -1);
    *(void **)(p + 0xDC) = Screen_CreatePanel(p, 0);
    Pane_SetRoot(*(void **)(p + 0xDC), 0);
    Panel_SetPalette(*(void **)(p + 0xDC), 3);
    (*(VTitleA9D48 **)(p + 0xDC))->vf3C(c[0], c[1]);
    Pane_SetPosXY(*(void **)(p + 0xDC), c[2], c[3]);
    (*(V9183CObj **)(p + 0xDC))->vf10(0);
    *(void **)(p + 0xE0) = Label_Add(p, 0x11A, 0x46);
    Pane_SetRoot(*(void **)(p + 0xE0), 0);
    Pane_SetPosXY(*(void **)(p + 0xE0), c[4], c[5]);
    (*(V9183CObj **)(p + 0xE0))->vf10(0);
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Frees the banner about an injured player. */
extern "C" void *InjuryBanner_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj96324 *obj = *(VCallObj96324 **)((char *)arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_B5C0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xDC) = 0;
        }
        obj = *(VCallObj96324 **)((char *)arg0 + 0xE0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xE0) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
/* texts in the numbers of the font, ended by 0xFFFF: names of the clubs, names of the four special teams and the sentences about injuries */
u16 lbl_1_data_ADA0[] = { 0xE1, 0xDC, 0xFFFF };
u16 clubADA8_A2EE8[] = { 0xEA, 0x10D, 0x104, 0x10A, 0x107, 0x100, 0x10E, 0xFFFF };
u16 clubADB8_A2EE8[] = { 0xED, 0x100, 0xFF, 0x0, 0xEE, 0x10A, 0x113, 0xFFFF };
u16 lbl_1_data_ADC8[] = { 0xF4, 0xFC, 0x109, 0x106, 0x100, 0x100, 0x10E, 0xFFFF };
u16 lbl_1_data_ADD8[] = { 0xED, 0xFC, 0x114, 0x10E, 0xFFFF };
u16 lbl_1_data_ADE4[] = { 0xDD, 0x107, 0x110, 0x100, 0x0, 0xE5, 0xFC, 0x114, 0x10E, 0xFFFF };
u16 lbl_1_data_ADF8[] = { 0xF2, 0x103, 0x104, 0x10F, 0x100, 0x0, 0xEE, 0x10A, 0x113, 0xFFFF };
u16 lbl_1_data_AE10[] = { 0xE4, 0x109, 0xFF, 0x104, 0xFC, 0x109, 0x10E, 0xFFFF };
u16 lbl_1_data_AE20[] = { 0xEF, 0x104, 0x102, 0x100, 0x10D, 0x10E, 0xFFFF };
u16 lbl_1_data_AE30[] = { 0xED, 0x10A, 0x114, 0xFC, 0x107, 0x10E, 0xFFFF };
u16 lbl_1_data_AE40[] = { 0xEF, 0x112, 0x104, 0x109, 0x10E, 0xFFFF };
u16 lbl_1_data_AE4C[] = { 0xDC, 0x109, 0x102, 0x100, 0x107, 0x10E, 0xFFFF };
u16 lbl_1_data_AE5C[] = { 0xDC, 0x10F, 0x103, 0x107, 0x100, 0x10F, 0x104, 0xFE, 0x10E, 0xFFFF };
u16 lbl_1_data_AE70[] = { 0xE8, 0xFC, 0x10D, 0x104, 0x109, 0x100, 0x10D, 0x10E, 0xFFFF };
u16 lbl_1_data_AE88[] = { 0xED, 0xFC, 0x109, 0x102, 0x100, 0x10D, 0x10E, 0xFFFF };
u16 lbl_1_data_AE98[] = { 0xDD, 0x10D, 0xFC, 0x111, 0x100, 0x10E, 0xFFFF };
u16 lbl_1_data_AEA8[] = { 0xE8, 0xFC, 0x10D, 0x107, 0x104, 0x109, 0x10E, 0xFFFF };
u16 lbl_1_data_AEB8[] = { 0xE8, 0x100, 0x10F, 0x10E, 0xFFFF };
u16 lbl_1_data_AEC4[] = { 0xEB, 0x103, 0x104, 0x107, 0x107, 0x104, 0x100, 0x10E, 0xFFFF };
u16 lbl_1_data_AED8[] = { 0xE9, 0xFC, 0x10F, 0x104, 0x10A, 0x109, 0xFC, 0x107, 0x10E, 0xFFFF };
u16 lbl_1_data_AEEC[] = { 0xDE, 0x110, 0xFD, 0x10E, 0xFFFF };
u16 lbl_1_data_AEF8[] = { 0xED, 0x100, 0xFF, 0x10E, 0xFFFF };
u16 lbl_1_data_AF04[] = { 0xDC, 0x10E, 0x10F, 0x10D, 0x10A, 0x10E, 0xFFFF };
u16 lbl_1_data_AF18[] = { 0xDD, 0x10D, 0x100, 0x112, 0x100, 0x10D, 0x10E, 0xFFFF };
u16 lbl_1_data_AF28[] = { 0xEB, 0x104, 0x10D, 0xFC, 0x10F, 0x100, 0x10E, 0xFFFF };
u16 lbl_1_data_AF38[] = { 0xDE, 0xFC, 0x10D, 0xFF, 0x104, 0x109, 0xFC, 0x107, 0x10E, 0xFFFF };
u16 lbl_1_data_AF4C[] = { 0xDF, 0x104, 0xFC, 0x108, 0x10A, 0x109, 0xFF, 0xFD, 0xFC, 0xFE, 0x106, 0x10E, 0xFFFF };
u16 lbl_1_data_AF68[] = { 0xED, 0x10A, 0xFE, 0x106, 0x104, 0x100, 0x10E, 0xFFFF };
u16 lbl_1_data_AF78[] = { 0xDF, 0x10A, 0xFF, 0x102, 0x100, 0x10D, 0x10E, 0xFFFF };
u16 lbl_1_data_AF88[] = { 0xEB, 0xFC, 0xFF, 0x10D, 0x100, 0x10E, 0xFFFF };
u16 lbl_1_data_AF98[] = { 0xE2, 0x104, 0xFC, 0x109, 0x10F, 0x10E, 0xFFFF };
u16 lbl_1_data_AFA8[] = { 0xDC, 0x108, 0x100, 0x10D, 0x104, 0xFE, 0xFC, 0x109, 0x0, 0xE7, 0x100, 0xFC, 0x102, 0x110, 0x100, 0x0, 0xDC, 0x107, 0x107, 0x1D, 0xEE, 0x10F, 0xFC, 0x10D, 0x10E, 0xFFFF };
u16 lbl_1_data_AFDC[] = { 0xE9, 0xFC, 0x10F, 0x104, 0x10A, 0x109, 0xFC, 0x107, 0x0, 0xE7, 0x100, 0xFC, 0x102, 0x110, 0x100, 0x0, 0xDC, 0x107, 0x107, 0x1D, 0xEE, 0x10F, 0xFC, 0x10D, 0x10E, 0xFFFF };
u16 *clubNames_A2EE8[33] = {
    lbl_1_data_ADA0, clubADA8_A2EE8, clubADB8_A2EE8, lbl_1_data_ADC8, lbl_1_data_ADD8, lbl_1_data_ADE4, lbl_1_data_ADF8, lbl_1_data_AE10, lbl_1_data_AE20, lbl_1_data_AE30, lbl_1_data_AE40, lbl_1_data_AE4C, lbl_1_data_AE5C, lbl_1_data_AE70, lbl_1_data_AE88, lbl_1_data_AE98, lbl_1_data_AEA8, lbl_1_data_AEB8, lbl_1_data_AEC4, lbl_1_data_AED8, lbl_1_data_AEEC, lbl_1_data_AEF8, lbl_1_data_AF04, lbl_1_data_AF18, lbl_1_data_AF28, lbl_1_data_AF38, lbl_1_data_AF4C, lbl_1_data_AF68, lbl_1_data_AF78, lbl_1_data_AF88, lbl_1_data_AF98, lbl_1_data_AFA8, lbl_1_data_AFDC
};
u16 lbl_1_data_B094[] = { 0xE8, 0x104, 0x104, 0x0, 0xE8, 0x100, 0x108, 0x10A, 0x10D, 0x104, 0x100, 0x10E, 0xFFFF };
u16 lbl_1_data_B0B0[] = { 0xEB, 0x10A, 0x112, 0x100, 0x10D, 0x101, 0x110, 0x107, 0x0, 0xDE, 0x10A, 0x109, 0x10F, 0x10D, 0x10A, 0x107, 0x107, 0x100, 0x10D, 0x10E, 0x0, 0xCC, 0xFFFF };
u16 lbl_1_data_B0E0[] = { 0xEB, 0x10A, 0x112, 0x100, 0x10D, 0x101, 0x110, 0x107, 0x0, 0xDE, 0x10A, 0x109, 0x10F, 0x10D, 0x10A, 0x107, 0x107, 0x100, 0x10D, 0x10E, 0x0, 0xCD, 0xFFFF };
u16 lbl_1_data_B110[] = { 0xE8, 0x104, 0x104, 0x0, 0xDC, 0x107, 0x107, 0x0, 0xEE, 0x10F, 0xFC, 0x10D, 0x10E, 0xFFFF };
u16 *selectNames_A2EE8[4] = { lbl_1_data_B094, lbl_1_data_B0B0, lbl_1_data_B0E0, lbl_1_data_B110 };
u16 stayText_A2EE8[] = { 0x104, 0x10E, 0x0, 0x10E, 0x10F, 0xFC, 0x114, 0x104, 0x109, 0x102, 0x0, 0x104, 0x109, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x102, 0xFC, 0x108, 0x100, 0x4, 0xFFFF };
u16 changeText_A2EE8[] = { 0xFC, 0x10D, 0x100, 0x0, 0x109, 0x10A, 0x112, 0x0, 0xFE, 0x103, 0xFC, 0x109, 0x102, 0x104, 0x109, 0x102, 0x0, 0x10B, 0x107, 0xFC, 0x114, 0x100, 0x10D, 0x10E, 0x4, 0xFFFF };
u16 sentenceB1A4_A2EE8[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x103, 0x104, 0x10F, 0x0, 0xFD, 0x114, 0x0, 0xFC, 0x0, 0x10B, 0x104, 0x10F, 0xFE, 0x103, 0x4, 0xFFFF };
u16 sentenceB200_A2EE8[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0x101, 0x10A, 0x110, 0x107, 0x104, 0x109, 0x102, 0x0, 0xFC, 0x0, 0x10B, 0x104, 0x10F, 0xFE, 0x103, 0x0, 0x10A, 0x101, 0x101, 0x0, 0x103, 0x104, 0x108, 0x10E, 0x100, 0x107, 0x101, 0x4, 0xFFFF };
u16 lbl_1_data_B280[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x100, 0x107, 0xFD, 0x10A, 0x112, 0x0, 0x10B, 0xFC, 0x104, 0x109, 0x4, 0xFFFF };
u16 lbl_1_data_B2C4[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0x10E, 0x108, 0xFC, 0x10E, 0x103, 0x0, 0xFD, 0xFC, 0xFE, 0x106, 0x0, 0x10F, 0x10A, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x10B, 0x104, 0x10F, 0xFE, 0x103, 0x100, 0x10D, 0x4, 0xFFFF };
u16 lbl_1_data_B340[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0x10E, 0x107, 0x104, 0xFF, 0x104, 0x109, 0x102, 0x0, 0x104, 0x109, 0x10F, 0x10A, 0x0, 0xFD, 0xFC, 0x10E, 0x100, 0x4, 0xFFFF };
u16 lbl_1_data_B3B0[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0x103, 0x100, 0xFC, 0xFF, 0x1D, 0x101, 0x104, 0x10D, 0x10E, 0x10F, 0x0, 0x10E, 0x107, 0x104, 0xFF, 0x100, 0x4, 0xFFFF };
u16 sentenceB418_A2EE8[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0xFC, 0x0, 0xFE, 0x10A, 0x107, 0x107, 0x104, 0x10E, 0x104, 0x10A, 0x109, 0x4, 0xFFFF };
u16 lbl_1_data_B478[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0xFE, 0x10A, 0x107, 0x107, 0x104, 0xFF, 0x104, 0x109, 0x102, 0x0, 0x112, 0x104, 0x10F, 0x103, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x101, 0x100, 0x109, 0xFE, 0x100, 0x4, 0xFFFF };
u16 lbl_1_data_B4F0[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0xFC, 0x0, 0xFF, 0x104, 0x111, 0x104, 0x109, 0x102, 0x0, 0xFE, 0xFC, 0x10F, 0xFE, 0x103, 0x4, 0xFFFF };
u16 sentenceB554_A2EE8[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x4, 0xFFFF };
u16 *sentences_A2EE8[12] = {
    sentenceB1A4_A2EE8, sentenceB1A4_A2EE8, sentenceB200_A2EE8, lbl_1_data_B280, lbl_1_data_B2C4, lbl_1_data_B340, lbl_1_data_B3B0, sentenceB418_A2EE8, lbl_1_data_B478, lbl_1_data_B4F0, sentenceB418_A2EE8, sentenceB554_A2EE8
};
extern const u16 lbl_1_rodata_14CEC;
extern const u16 lbl_1_rodata_14CF2;
extern const u16 lbl_1_rodata_14CF4;
extern const u16 lbl_1_rodata_14CEE;
extern const u16 lbl_1_rodata_14CF0;
#pragma cplusplus on
struct Club_A2EE8 {
    u8 pad0;
    u8 id;
    u8 pad2[0x892];
    u8 *own;
};
struct Banner_A2EE8 {
    u8 base[0xDC];
    void *window;
    void *line;
};
struct Screen_A2EE8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(u16 *);
};
extern "C" {
s32 Font_GetLetterWidth(s32, s32);
u16 *Text_GetShortenedName(u16 *);
void *memcpy(void *, const void *, u32);
}
#pragma dont_inline off
#pragma inline_depth(8)
/* the name the player gave to his own club; 0 if it has none */
static inline s32 OwnName_A2EE8(u16 *name, Club_A2EE8 *club) {
    if (club->own != 0 && club->own[0x1B] != 0) {
        memcpy(name, club->own, 0x14);
        name[10] = 0xFFFF;
        return 1;
    }
    return 0;
}
/* a letter of a name of ten */
static inline s32 Clamp_A2EE8(s32 value, s32 low, s32 high) {
    s32 result = value;
    if (result < low) {
        result = low;
    }
    if (result > high) {
        result = high;
    }
    return result;
}
static inline u16 Letter_A2EE8(u16 *name, s32 index) {
    return name[Clamp_A2EE8(index, 0, 9)];
}
extern "C" void FrontLayer_BringToFront(void *arg0);
extern "C" void *FrontLayer_Destroy(void *arg0, s32 arg1);
extern "C" void *ScorePanel_Destroy(void *arg0, s32 arg1);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void *fn_1_A3D30(void *arg0, s32 arg1);
extern "C" void fn_1_A3D88(void);
extern "C" void fn_1_A3D8C(void);
extern "C" void fn_1_A3F78(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
const f32 lbl_1_rodata_9898[6] = { 420.0f, 152.0f, 47.0f, 16.0f, 59.0f, 28.0f };

/* the banner about an injured player: club, player and what he is being treated for */
extern "C" void InjuryBanner_ShowTreatment(Banner_A2EE8 *self, u16 *name, u32 kind, Club_A2EE8 *club) {
    u16 text[281];
    u16 word[281];
    u16 own[11];
    u16 *from;
    u16 *sentence;
    s32 i;
    s32 at;
    s32 length = 0;
    s32 letters = 0;
    s32 split;
    u16 width;
    u16 rest;

    for (i = 0; i < 281; i++) {
        text[i] = 0xFFFF;
        word[i] = 0xFFFF;
    }
    for (i = 0; i < 11; i++) {
        own[i] = 0;
    }
    if (OwnName_A2EE8(own, club) != 0) {
        from = own;
    } else if (Team_IsMii(club->id) != 0) {
        from = selectNames_A2EE8[club->id - 77];
    } else {
        from = clubNames_A2EE8[club->id];
    }
    for (at = 0;; at++, length++) {
        if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & from[at])) {
            break;
        }
        if (length >= 280) {
            break;
        }
        text[length] = from[at];
    }
    text[length++] = 0;
    for (i = 0; i < 10; i++) {
        u16 letter = Letter_A2EE8(name, i);
        if (lbl_1_rodata_14CEC == (lbl_1_rodata_14CEC & letter)) {
            if (letter != 0 && lbl_1_rodata_14CF0 != (lbl_1_rodata_14CF0 & letter)) {
                word[letters++] = Letter_A2EE8(name, i) - lbl_1_rodata_14CEC;
            }
        } else if (lbl_1_rodata_14CEE == (lbl_1_rodata_14CEE & letter)) {
            from = Text_GetShortenedName(name);
            for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & from[at]); at++) {
                word[letters++] = from[at];
            }
            break;
        } else if (letter != 0 && lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & letter)) {
            word[letters++] = Letter_A2EE8(name, i);
        }
    }
    for (at = 0;; at++, length++) {
        if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & word[at])) {
            break;
        }
        if (length >= 280) {
            break;
        }
        text[length] = word[at];
    }
    text[length++] = 0;
    if (kind > 11) {
        kind = 11;
    }
    sentence = sentences_A2EE8[(u8)kind];
    width = 0;
    for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & text[at]); at++) {
        width = width + Font_GetLetterWidth(0, text[at]);
    }
    rest = 0;
    split = 0;
    for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & sentence[at]); at++) {
        if (sentence[at] == 0) {
            if ((f32)(width + rest) > 380.0f) {
                break;
            }
            split = at;
        }
        rest = rest + Font_GetLetterWidth(0, sentence[at]);
    }
    if ((f32)(width + rest) <= 380.0f) {
        for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & sentence[at]); at++) {
            text[length++] = sentence[at];
        }
    } else {
        for (at = 0; at <= split; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & sentence[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = sentence[at];
        }
        text[length++] = lbl_1_rodata_14CF2;
        for (;; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & sentence[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = sentence[at];
        }
    }
    Panel_SetPalette(self->window, 3);
    ((Screen_A2EE8 *)self->window)->vf10(1);
    ((Screen_A2EE8 *)self->line)->vf40(text);
    ((Screen_A2EE8 *)self->line)->vf10(1);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
/* the banner after an injury: the player stays in the game (0) or the club changes players */
extern "C" void InjuryBanner_ShowResult(Banner_A2EE8 *self, u16 *name, s32 kind, Club_A2EE8 *club) {
    u16 text[281];
    u16 word[281];
    u16 own[11];
    u16 *from;
    u16 *sentence;
    s32 i;
    s32 at;
    s32 length = 0;
    s32 letters = 0;
    s32 split;
    u16 width;
    u16 rest;

    for (i = 0; i < 281; i++) {
        text[i] = 0xFFFF;
        word[i] = 0xFFFF;
    }
    for (i = 0; i < 11; i++) {
        own[i] = 0;
    }
    if (OwnName_A2EE8(own, club) != 0) {
        from = own;
    } else if (Team_IsMii(club->id) != 0) {
        from = selectNames_A2EE8[club->id - 77];
    } else {
        from = clubNames_A2EE8[club->id];
    }
    if (kind != 0) {
        for (at = 0;; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & from[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = from[at];
        }
        text[length++] = 0;
    }
    for (i = 0; i < 10; i++) {
        u16 letter = Letter_A2EE8(name, i);
        if (lbl_1_rodata_14CEC == (lbl_1_rodata_14CEC & letter)) {
            if (letter != 0 && lbl_1_rodata_14CF0 != (lbl_1_rodata_14CF0 & letter)) {
                word[letters++] = Letter_A2EE8(name, i) - lbl_1_rodata_14CEC;
            }
        } else if (lbl_1_rodata_14CEE == (lbl_1_rodata_14CEE & letter)) {
            from = Text_GetShortenedName(name);
            for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & from[at]); at++) {
                word[letters++] = from[at];
            }
            break;
        } else if (letter != 0 && lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & letter)) {
            word[letters++] = Letter_A2EE8(name, i);
        }
    }
    if (kind == 0) {
        for (at = 0;; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & word[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = word[at];
        }
        text[length++] = 0;
    }
    if (kind == 0) {
        sentence = stayText_A2EE8;
        Panel_SetPalette(self->window, 0);
    } else {
        sentence = changeText_A2EE8;
        Panel_SetPalette(self->window, 2);
    }
    width = 0;
    for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & text[at]); at++) {
        width = width + Font_GetLetterWidth(0, text[at]);
    }
    rest = 0;
    split = 0;
    for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & sentence[at]); at++) {
        if (sentence[at] == 0) {
            if ((f32)(width + rest) > 380.0f) {
                break;
            }
            split = at;
        }
        rest = rest + Font_GetLetterWidth(0, sentence[at]);
    }
    if ((f32)(width + rest) <= 380.0f) {
        for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & sentence[at]); at++) {
            text[length++] = sentence[at];
        }
    } else {
        for (at = 0; at <= split; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & sentence[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = sentence[at];
        }
        text[length++] = lbl_1_rodata_14CF2;
        for (;; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & sentence[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = sentence[at];
        }
    }
    ((Screen_A2EE8 *)self->window)->vf10(1);
    ((Screen_A2EE8 *)self->line)->vf40(text);
    ((Screen_A2EE8 *)self->line)->vf10(1);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset



#pragma cplusplus on
/* Shows the banner about an injured player. */
extern "C" void InjuryBanner_Show(void *arg0) {
    VCallObjA3C48 *a = *(VCallObjA3C48 **)((char *)arg0 + 0xDC);
    if (a != 0) {
        a->vf10(1);
    }
    VCallObjA3C48 *b = *(VCallObjA3C48 **)((char *)arg0 + 0xE0);
    if (b != 0) {
        b->vf10(1);
    }
}
#pragma cplusplus reset

extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);
void fn_1_A3CB4(void) { GameRoot_New(); }
void* fn_1_A3CB8(void* arg0) {
    void* p = Memory_New(0x38);
    if (p != 0) {
        UpdateTask_Create(p);
        ((void**)p)[0] = lbl_1_data_B600;
    }
    lbl_1_bss_78D0[0] = p;
    Task_Start(p, arg0, -1);
    return lbl_1_bss_78D0[0];
}
#pragma cplusplus on
extern "C" void *fn_1_A3D30(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
void fn_1_A3D88(void) {}

void fn_1_A3D8C(void) { lbl_1_bss_78D0[0] = 0; }

void *Scene_Init(void *);
void *Camera_Create(void *);
void Camera_SetClearsDepth(void *, s32);
void *Fade_Create(void *);
s32 fn_1_85C1C(void *);
/* Creates the layer in front of everything, with the fades of the screen. */
void *FrontLayer_New(void *arg0) {
    void *p = Memory_New(0x40);
    if (p != 0) {
        void *q;
        void *cam;
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_B620);
        q = Memory_New(0x100);
        if (q != 0) {
            q = Scene_Init(q);
        }
        M2C_FIELD(p, void **, 0x38) = q;
        Screen_AttachNode(M2C_FIELD(p, void **, 0x38), (s32)Engine_GetRootNode());
        cam = Memory_New(0x2c0);
        if (cam != 0) {
            cam = Camera_Create(cam);
        }
        Screen_AttachNode(cam, (s32)M2C_FIELD(p, void **, 0x38));
        Camera_SetClearsDepth(cam, 0);
        M2C_FIELD(p, void **, 0x3c) = Fade_Create(p);
        fn_1_85C1C(M2C_FIELD(p, void **, 0x38));
    }
    lbl_1_bss_78D8[0] = p;
    Task_Start(p, arg0, -1);
    return lbl_1_bss_78D8[0];
}

#pragma cplusplus on
/* Frees the layer in front of everything. */
extern "C" void *FrontLayer_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj96324 *obj = *(VCallObj96324 **)((char *)arg0 + 0x38);
        *(void **)arg0 = ((u8 *)lbl_1_data_B620);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x38) = 0;
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma scheduling reset

/* Hangs the layer of the fades again as the last one, so that it stays over the rest. */
void FrontLayer_BringToFront(void *arg0) {
    void *b;
    void *a = Engine_GetRootNode();
    b = M2C_FIELD(arg0, void **, 0x38);
    Screen_DetachNode(b);
    if (a != 0) {
        Screen_InsertNode(b, a, -1);
    }
}

void fn_1_A3F78(void) {
    lbl_1_bss_78D8[0] = 0;
}

/* Creates the panel with the score of both teams shown after a run. */
void *ScorePanel_New(void *arg0) {
    void *p = Memory_New(0x210);
    if (p != 0) {
        p = ScorePanel_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    ScorePanel_Build(p, arg0);
    return p;
}

/* Prepares the empty panel of the score. */
void *ScorePanel_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_B650);
    Pane_Create((u8 *)arg0 + 0x10);
    Picture_Create((u8 *)arg0 + 0x100);
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Frees the panel of the score. */
extern "C" void *ScorePanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        *(void **)arg0 = ((u8 *)lbl_1_data_B650);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            u8 *q = (u8 *)arg0 + off;
            VCallObj96324 *p = *(VCallObj96324 **)(q + 0xF0);
            if (p != 0) {
                if (p != 0) {
                    p->vf08(1);
                }
                q = (u8 *)arg0 + off;
                *(void **)(q + 0xF0) = 0;
            }
            p = *(VCallObj96324 **)(q + 0xF8);
            if (p != 0) {
                if (p != 0) {
                    p->vf08(1);
                }
                *(void **)((u8 *)arg0 + off + 0xF8) = 0;
            }
        }
        Picture_Destroy((u8 *)arg0 + 0x100, -1);
        Pane_Destroy((u8 *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
struct VA4138 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
extern "C" s32 lbl_1_data_B640[2][2];
typedef struct {
    u8 pad0[0x10];
    u8 x10[0xE8];
    void *xF8[2];
    u8 pad100[0x100];
    u32 x200;
} SA4138;
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

#pragma inline_depth(8)
#pragma dont_inline off

/* Writes the runs of both teams while the panel lasts; the team that scored blinks. */
extern "C" void ScorePanel_Draw(SA4138 *self, u32 a, u32 b, s32 idx) {
    u16 v[2];
    s32 i;
    u8 *g;
    s16 *pos;
    

    v[0] = a > 0x63 ? 0x63 : a;
    v[1] = b > 0x63 ? 0x63 : b;
    ((VA4138 *)self->x10)->vf10(0);
    ((VA4138 *)self->xF8[0])->vf10(0);
    ((VA4138 *)self->xF8[1])->vf10(0);
    g = gField;
    if (g[0x100] != 0) {
        g[0x100]--;
        ((VA4138 *)self->x10)->vf10(1);
        for (i = 0; i < 2; i++) {
            if (v[i] < 0xA) {
                fn_1_A4334(self->xF8[i], 0x1B);
                ((s32 (*)(s32, s32))fn_1_A433C)((s32)(self->xF8[i]), (s32)(0x1B));
                pos = Layout_GetPlace(0x78, lbl_1_data_B640[i][0]);
            } else {
                fn_1_A4334(self->xF8[i], 0x11);
                ((s32 (*)(s32, s32))fn_1_A433C)((s32)(self->xF8[i]), (s32)(0xE));
                pos = Layout_GetPlace(0x78, lbl_1_data_B640[i][1]);
            }
            Pane_SetPosXY(self->xF8[i], pos[0], pos[1]);
            NumberText_SetValue(self->xF8[i], v[i], 1, 0);
            if (idx != i + 1 || (self->x200 & 0x10)) {
                ((VA4138 *)self->xF8[i])->vf10(1);
            }
        }
        self->x200++;
    }
}
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset


void fn_1_A4334(void *arg0, s16 arg1) {
    *(s16 *)((char *)arg0 + 0x15C) = arg1;
}

void fn_1_A433C(u8 *arg0, u16 arg1) {
    *(u16 *)(arg0 + 0x142) = arg1;
    NumberText_PlaceDigits(arg0);
}

#pragma cplusplus on
/* Hides the panel of the score. */
extern "C" void ScorePanel_Hide(void *arg0) {
    ((VObjB8094Cls *)((u8 *)arg0 + 0x10))->vf10(0);
}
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
/* Creates the logos and the numbers of the panel of the score. */
void ScorePanel_Build(void * self_, void * arg_) {
    u8 * self = (u8 *)self_;
    s32 arg = (s32)arg_;
    s32 i;

    Screen_AttachNode(self + 0x10, arg);
    ((V_A4358 *)(self + 0x10))->set(0);
    u8 *arr[2] = {*(u8 **)(*(u8 **)&lbl_1_bss_12068 + 8), *(u8 **)(*(u8 **)&lbl_1_bss_12068 + 0xC)};
    s32 v[2] = {*arr[0], *arr[1]};
    for (i = 0; i < 2; i++) {
        ((S_A4358 *)self)->a[i] = (void *)TeamLogo_CreateOtherIn(self + 0x10);
        Pane_SetRoot(((S_A4358 *)self)->a[i], 0);
        TeamLogo_SetKind(((S_A4358 *)self)->a[i], 4);
        if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
            SeasonTeamLogo_SetMatchTeam(((S_A4358 *)self)->a[i], arr[i]);
        } else {
            TeamLogo_SetTeam(((S_A4358 *)self)->a[i], v[i]);
            if (((s32 (*)(s32))&Team_IsArrange)(v[i]) != 0) {
                TeamLogo_SetTeam(((S_A4358 *)self)->a[i], v[i]);
                TeamLogo_ShowArrangeTeam(((S_A4358 *)self)->a[i], Arrange_BuildMatchTeam(arr[i]));
            }
        }
        s16 *r;
        if (i == 0) {
            r = Layout_GetPlace(0x78, 0x40041D98);
        } else {
            r = Layout_GetPlace(0x78, 0x40041D9C);
        }
        Pane_SetPosXY(((S_A4358 *)self)->a[i], r[0], r[1]);
        ((S_A4358 *)self)->b[i] = NumberText_Create(self + 0x10, 7, 2);
        Pane_SetRoot(((S_A4358 *)self)->b[i], 0);
        NumberText_SetAlign(((S_A4358 *)self)->b[i], 1);
        NumberText_SetValue(((S_A4358 *)self)->b[i], 0, 1, 0);
    }
    Screen_AttachNode(self + 0x100, (s32)(self + 0x10));
    Pane_SetRoot(self + 0x100, 0);
    Picture_Load(self + 0x100, 0x78, 0x40043F2C);
}
#pragma cplusplus reset


/* Creates the board shown between half innings: the next three batters and the line of runs. */
void *InningBreakBoard_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x670);
    if (p != 0) {
        p = InningBreakBoard_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    InningBreakBoard_Build(p);
    return p;
}

extern u8 lbl_1_data_B668[];

const f64 lbl_1_rodata_98C0[1] = { 4503601774854144.0 };
void *lbl_1_data_B5C0[16] = {
    0, 0, (void *)InjuryBanner_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
void * lbl_1_data_B600[8] = {
    0, 0, (void *)fn_1_A3D30, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_A3D88, (void *)fn_1_A3D8C, 0
};
void *lbl_1_data_B620[8] = {
    0, 0, (void *)FrontLayer_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FrontLayer_BringToFront,
    (void *)fn_1_A3F78, 0
};
s32 lbl_1_data_B640[2][2] = { { 0x40041da0, 0x40041dac }, { 0x40041da4, 0x40041da8 } };
void *lbl_1_data_B650[4] = { 0, 0, (void *)ScorePanel_Destroy, 0 };
void * lbl_1_bss_78D8[2];
void * lbl_1_bss_78D0[2];

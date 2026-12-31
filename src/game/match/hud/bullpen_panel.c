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
extern void *lbl_1_data_95C8[];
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

/* Creates the panel with the two pitchers who are warming up. */
void *BullpenPanel_New(void *arg0, s32 arg1) {
    void *p = Memory_NewInHeap(0x250, 1);
    if (p != 0) {
        s32 z;
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_95C8);
        *(s32 *)((u8 *)p + 0x38) = arg1;
        Pane_Create((u8 *)p + 0x40);
        z = 0;
        *(s32 *)((u8 *)p + 0x120) = z;
        *(s32 *)((u8 *)p + 0x124) = z;
        Picture_Create((u8 *)p + 0x130);
        *(s32 *)((u8 *)p + 0x230) = z;
        *(s32 *)((u8 *)p + 0x238) = z;
        *(s32 *)((u8 *)p + 0x234) = z;
        *(s32 *)((u8 *)p + 0x23C) = z;
    }
    PitchChart_AttachTo(p, arg0);
    BullpenPanel_Build(p);
    return p;
}

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on
/* Frees the panel of the pitchers warming up. */
extern "C" void *BullpenPanel_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)(self + 0x124);
        *(void **)self = ((u8 *)lbl_1_data_95C8);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)(self + 0x124) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            u8 *p = self + off;
            VCallObj89274 *a = *(VCallObj89274 **)(p + 0x230);
            if (a != 0) {
                if (a != 0) {
                    a->vf08(1);
                }
                p = self + (u32)off;
                *(VCallObj89274 **)(p + 0x230) = 0;
            }
            VCallObj89274 *b = *(VCallObj89274 **)(p + 0x238);
            if (b != 0) {
                if (b != 0) {
                    b->vf08(1);
                }
                *(VCallObj89274 **)(self + (u32)off + 0x238) = 0;
            }
        }
        Picture_Destroy(self + 0x130, -1);
        Pane_Destroy(self + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void BullpenPanel_Refresh(u8 *);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
/* Shows the pitchers warming up while a person has the game paused. */
extern "C" void BullpenPanel_Update(u8 *arg0) {
    u8 side;

    switch (*(s32 *)(arg0 + 0x120)) {
    case 0:
        ((VCallObjA9020 *)(arg0 + 0x40))->vf10(0);
        side = gMatch[0x22];
        if ((side == 1 && gGameState[0xE] != 2) || (side == 2 && gGameState[0xE] == 1)) {
            *(s32 *)(arg0 + 0x120) = 1;
        }
        break;
    case 1:
        *(s32 *)(arg0 + 0x120) = 2;
        BullpenPanel_Refresh(arg0);
    case 2:
        ((VCallObjA9020 *)(arg0 + 0x40))->vf10(1);
        Pane_SetX(arg0 + 0x40, *(f32 *)(arg0 + gMatch[0x18] * 4 + 0x240));
        Pane_SetY(arg0 + 0x40, *(f32 *)(arg0 + gMatch[0x18] * 4 + 0x248));
        if (gMatch[0x22] == 0) {
            *(s32 *)(arg0 + 0x120) = 0;
        }
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus on
struct V915A4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void vis915A4(void *o) { ((V915A4 *)o)->vf10(0); }
#pragma cplusplus reset
extern void *WarmUpGauge_New(void *);
extern const u16 lbl_1_rodata_14CF4;
extern void PlayerPlate_SetName(void *, u16 *);
extern void PlayerPlate_SetBack(void *, s32);
extern void PlayerPlate_SetForm(void *, s32);
extern void WarmUpGauge_SetValue(void *, s32);
s32 lbl_1_data_95A0[4] = { 0x4000AC38, 0x4000ACF0, 0, 0 };
s32 lbl_1_data_95B0[2] = { 0x400066A8, 0x400066AC };
s32 lbl_1_data_95B8[2] = { 0x400066B0, 0x400066B4 };
s32 lbl_1_data_95C0[2] = { 0x400066BC, 0x400066B8 };
typedef struct {
    u8 pad0[0x38];
    s32 parent;
    u8 pad3C[0x124 - 0x3C];
    void *snd;
    u8 pad128[0x230 - 0x128];
    void *plates[2];
    void *gauges[2];
    f32 panelX[2];
    f32 panelY[2];
} S915A4;

#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma inline_depth(8)
#pragma dont_inline off
/* Creates the names and the warm-up gauges of the panel of the bullpen. */
void BullpenPanel_Build(void *self_) {
    s32 i;
    s32 *p;
    u16 col;
    s16 *pos;
    S915A4 *self = (S915A4 *)self_;

    Screen_AttachNode((u8 *)self + 0x40, self->parent);
    vis915A4((u8 *)self + 0x40);
    self->snd = SurfBuilder_Create(0x40);
    for (p = lbl_1_data_95A0; *p != 0; p++) {
        SurfBuilder_AddGroup(self->snd, 0x78, *p);
    }
    Screen_AttachNode((u8 *)self + 0x130, (s32)((u8 *)self + 0x40));
    Pane_SetRoot((u8 *)self + 0x130, 0);
    Picture_SetData((u8 *)self + 0x130, SurfBuilder_Build(self->snd, 1));
    col = lbl_1_rodata_14CF4;
    for (i = 0; i < 2; i++) {
        self->plates[i] = (void *)PlayerPlate_New((u8 *)self + 0x40, 1);
        Pane_SetRoot(self->plates[i], 0);
        pos = Layout_GetPlace(0x78, lbl_1_data_95B0[i]);
        Pane_SetPosXY(self->plates[i], pos[0], pos[1]);
        PlayerPlate_SetName(self->plates[i], &col);
        PlayerPlate_SetBack(self->plates[i], 0xF);
        PlayerPlate_SetForm(self->plates[i], 6);
        self->gauges[i] = WarmUpGauge_New((u8 *)self + 0x40);
        Pane_SetRoot(self->gauges[i], 0);
        pos = Layout_GetPlace(0x78, lbl_1_data_95B8[i]);
        Pane_SetPosXY(self->gauges[i], pos[0], pos[1]);
        WarmUpGauge_SetValue(self->gauges[i], 0);
        if ((u8)(gAtBat[0x375D8] + 0xFF) <= 1) {
            pos = Layout_GetPlace(0x78, lbl_1_data_95C0[0]);
            self->panelX[i] = pos[0];
            self->panelY[i] = pos[1];
        } else {
            pos = Layout_GetPlace(0x78, lbl_1_data_95C0[i]);
            self->panelX[i] = pos[0];
            self->panelY[i] = pos[1];
        }
    }
}
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma inline_depth(smart)


extern const u16 lbl_1_rodata_14CF4;
extern void PlayerPlate_SetName(void *, u16 *);
extern void PlayerPlate_SetBack(void *, s32);
extern void PlayerPlate_SetForm(void *, s32);
extern void WarmUpGauge_SetValue(void *, s32);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma inline_depth(8)
struct S9183CGame { u8 pad0[0x6D8]; struct { u8 b[0x89C]; } teams[2]; };
struct S9183CPanel { u8 pad0[0x230]; void *icon[2]; void *name[2]; };
static inline void setPortrait9183C(void *o, void *v) { ((V9183CObj *)o)->vf44(v); }
void PlayerPlate_SetBack(void *, s32);
void PlayerPlate_SetName(void *, u16 *);
void PlayerPlate_SetForm(void *, s32);
void WarmUpGauge_SetValue(void *, s32);
extern u8 *gMatch;
extern const u16 lbl_1_rodata_14CF4;
typedef struct { u8 pad[0xC]; void *player; u16 *condition; u8 pad2[0x2C - 0x14]; } E9183C;
typedef struct { u8 pad[0xF8]; E9183C tbl[40]; u8 pad3[0x801 - 0xF8 - 40 * 0x2C]; u8 idx[2]; u8 pad4[0x89C - 0x803]; } T9183C;
typedef struct { u8 pad[0x6D8]; T9183C team[2]; } G9183C;
#pragma use_lmw_stmw on
#pragma cplusplus on
class V9183C { public:
 virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); };
typedef struct { V9183C *a; u32 p; void *b; } S9183C;
/* Writes who is warming up in the bullpen of the side that paused, and how warm he is. */
extern "C" void BullpenPanel_Refresh(u8 *self) {
    u8 *p;
    u8 *g;
    E9183C *e;
    s32 i;
    u16 buf;
    T9183C *t;
    E9183C *tbl;
    u8 idx;
    g = gMatch;
    t = &((G9183C *)g)->team[g[0x22] - 1];
    tbl = t->tbl;
    buf = lbl_1_rodata_14CF4;
    p = self;
    i = 0;

    for (; i < 2; i++, p += 4) {
        PlayerPlate_SetName(*(void **)(p + 0x230), &buf);
        PlayerPlate_SetBack(*(void **)(p + 0x230), 0xF);
        PlayerPlate_SetForm(*(void **)(p + 0x230), 6);
        WarmUpGauge_SetValue(*(void **)(p + 0x238), 0);
        idx = t->idx[i];
        if (idx != 0xFF) {
            e = &tbl[idx];
            (*(V9183C **)(p + 0x230))->v44(e->player);
            WarmUpGauge_SetValue(*(void **)(p + 0x238), e->condition[1]);
        }
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma inline_depth(smart)
#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const u8 lbl_1_rodata_5338[192] = {
    0, 231, 1, 4, 1, 9, 1, 0, 0, 0, 1, 16, 1, 11, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 18, 1, 0, 1, 0, 1, 15,
    1, 14, 1, 11, 1, 10, 1, 15, 0, 0, 0, 222, 1, 16, 1, 13, 1, 14, 1, 10, 1, 13, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0,
    0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 0, 255, 31, 254, 0, 253, 0, 252, 1, 7, 1, 7,
    0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220,
    0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 15, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_53F8[200] = {
    0, 231, 1, 4, 1, 9, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 0, 254, 1, 16, 1, 13, 1, 14,
    1, 10, 1, 13, 0, 0, 1, 16, 1, 11, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1,
    15, 0, 254, 1, 3, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 31, 254, 1, 15, 1,
    3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 10,
    1, 18, 1, 9, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10,
    1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 31, 254, 1, 14, 1, 18, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255
};
const u8 lbl_1_rodata_54C0[188] = {
    0, 231, 1, 4, 1, 9, 1, 0, 0, 0, 1, 16, 1, 11, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 18, 1, 0, 1, 0, 1, 15,
    1, 14, 1, 11, 1, 10, 1, 15, 0, 0, 0, 222, 1, 16, 1, 13, 1, 14, 1, 10, 1, 13, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0,
    0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 0, 255, 31, 254, 0, 253, 0, 252, 1, 7, 1, 7,
    0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253,
    0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 15, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_557C[268] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 18, 1, 0, 1, 0, 1, 15, 1, 14, 1, 11, 1, 10, 1, 15, 0, 0, 0, 222, 1, 16, 1,
    13, 1, 14, 1, 10, 1, 13, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 253, 1, 0, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2,
    1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 10, 0, 221, 1, 4, 1, 2, 31, 254, 0, 238, 1, 18, 1, 4, 1, 9, 1, 2, 0,
    10, 0, 0, 0, 253, 1, 20, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 237, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 4, 0, 0, 0, 228, 1, 15, 0, 0, 0, 253, 1, 0, 0,
    254, 1, 10, 1, 8, 1, 0, 1, 14, 31, 254, 1, 3, 0, 252, 1, 13, 0, 255, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    3, 1, 4, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0,
    0, 1, 4, 1, 15, 0, 0, 1, 1, 1, 7, 1, 4, 1, 0, 1, 14, 0, 0, 1, 1, 1, 16, 1, 13, 1, 15, 1, 3, 1, 0, 1, 13, 0, 9,
    255, 255
};
const u8 lbl_1_rodata_5688[268] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 18, 1, 0, 1, 0, 1, 15, 1, 14, 1, 11, 1, 10, 1, 15, 0, 0, 0, 222, 1, 16, 1,
    13, 1, 14, 1, 10, 1, 13, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 253, 1, 0, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2,
    1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 10, 0, 221, 1, 4, 1, 2, 31, 254, 0, 238, 1, 18, 1, 4, 1, 9, 1, 2, 0,
    10, 0, 0, 0, 253, 1, 20, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 221, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 4, 0, 0, 0, 228, 1, 15, 0, 0, 0, 253, 1, 0, 0,
    254, 1, 10, 1, 8, 1, 0, 1, 14, 31, 254, 1, 3, 0, 252, 1, 13, 0, 255, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    3, 1, 4, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0,
    0, 1, 4, 1, 15, 0, 0, 1, 1, 1, 7, 1, 4, 1, 0, 1, 14, 0, 0, 1, 1, 1, 16, 1, 13, 1, 15, 1, 3, 1, 0, 1, 13, 0, 9,
    255, 255
};
const u8 lbl_1_rodata_5794[236] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 237, 0, 0, 1, 10, 1, 13, 0, 0, 0, 245, 0,
    237, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2,
    1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 31, 254, 0, 254, 1, 16, 1, 13, 1, 14, 1, 10, 1, 13, 0,
    0, 1, 4, 1, 9, 1, 15, 1, 10, 0, 0, 0, 252, 0, 0, 1, 11, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 1, 14, 1, 18, 1, 4, 1,
    9, 1, 2, 0, 4, 0, 0, 0, 228, 1, 15, 0, 38, 1, 14, 0, 0, 1, 3, 0, 252, 1, 13, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0,
    1, 7, 0, 252, 1, 9, 0, 255, 0, 3, 31, 254, 0, 253, 1, 16, 1, 15, 0, 0, 0, 253, 1, 10, 1, 20, 0, 0, 0, 255, 1,
    10, 1, 0, 1, 14, 0, 0, 1, 15, 1, 3, 0, 252, 1, 15, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 1, 1, 7, 1, 20, 0,
    9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_5880[264] = {
    0, 227, 1, 10, 1, 7, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 243, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1,
    9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 0, 4, 0, 0, 0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 31, 254, 0, 235, 0, 252, 0, 255, 0, 0, 1,
    16, 1, 11, 0, 30, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 3, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1,
    0, 1, 1, 1, 15, 0, 30, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 31, 254, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10,
    1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0,
    1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_5988[200] = {
    0, 227, 1, 10, 1, 7, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 243, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1,
    9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 0, 4, 0, 0, 0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 31, 254, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6,
    0, 0, 1, 16, 1, 11, 0, 30, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 3, 1, 0, 1, 4, 1, 2,
    1, 3, 1, 15, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 30, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15,
    31, 254, 1, 1, 1, 10, 1, 13, 0, 0, 0, 255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_5A50[284] = {
    0, 227, 1, 10, 1, 7, 0, 255, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0,
    0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10,
    0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 0, 9, 0, 0, 0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 16, 1, 11, 31, 254, 0,
    252, 1, 9, 0, 255, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 222,
    1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 15, 1, 10, 0, 0, 0,
    252, 0, 255, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 1, 3, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15,
    0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 13, 1, 4,
    1, 2, 1, 3, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 0, 255, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 0, 255, 1, 4, 1,
    13, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_5B6C[260] = {
    0, 227, 1, 10, 1, 7, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1,
    9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 0, 4, 0, 0, 0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 31, 254, 0, 235, 0, 252, 0, 255, 0, 0, 1,
    16, 1, 11, 0, 30, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 3, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1,
    0, 1, 1, 1, 15, 0, 30, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 31, 254, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10,
    1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0,
    1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_5C70[188] = {
    0, 227, 1, 10, 1, 7, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1,
    9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 0, 4, 0, 0, 0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 31, 254, 0, 231, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 16, 1, 11, 0, 30, 0, 255, 1,
    10, 1, 18, 1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 3, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 9, 0,
    255, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 30, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 31, 254, 1, 1, 1, 10, 1, 13, 0, 0, 0,
    255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_5D2C[156] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0, 0, 252, 0, 0, 0, 253, 0, 252, 1,
    15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 18, 1, 3, 1, 10, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 1, 13, 1, 16, 1, 9, 0, 0, 1,
    1, 0, 252, 1, 14, 1, 15, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 1, 20, 0, 0, 0, 254, 0, 252, 1, 9, 31, 254, 1, 2, 1, 0,
    1, 15, 0, 0, 1, 10, 1, 9, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 0, 1, 17, 1, 0, 1, 9, 0, 0, 1, 18, 1, 4,
    1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 0, 9, 255, 255
};
const u8 lbl_1_rodata_5DC8[188] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 38, 1, 13, 1, 0, 0, 0, 1, 3, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 15, 1, 13, 1, 10, 1, 16, 0, 253, 1, 7, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 3, 0, 0, 1,
    15, 1, 10, 1, 2, 1, 2, 1, 7, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 10, 0, 221, 1, 13, 1, 6, 0, 0, 0, 221, 0,
    252, 1, 7, 1, 7, 31, 254, 0, 232, 0, 252, 1, 13, 1, 6, 0, 10, 0, 0, 1, 10, 1, 11, 1, 15, 1, 4, 1, 10, 1, 9, 0,
    4, 0, 0, 0, 235, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 0, 1, 8, 0, 252, 1, 6, 1, 0, 1, 14, 0, 0,
    1, 11, 1, 0, 1, 13, 1, 1, 1, 0, 0, 254, 1, 15, 0, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_5E84[92] = {
    0, 244, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 1, 0, 0, 252, 1, 13, 1, 9, 0, 0, 1, 11, 1, 10, 1, 4, 1,
    9, 1, 15, 1, 14, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 1, 15,
    1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 9, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_5EE0[96] = {
    0, 226, 1, 0, 1, 15, 0, 0, 0, 252, 0, 0, 0, 253, 1, 0, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 14, 0, 254, 1, 10, 1,
    13, 1, 0, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 1, 14, 0,
    0, 1, 10, 1, 13, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 9, 255, 255
};
const u8 lbl_1_rodata_5F40[248] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0,
    0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0,
    1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 31, 254, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4, 0, 0, 0, 220, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7,
    31, 254, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 0, 1, 4,
    1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 7, 1,
    0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_6038[248] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0,
    238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252,
    31, 254, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0,
    1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4, 0, 0, 0, 220, 31, 254, 1, 1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7,
    1, 7, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 0, 1,
    4, 1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 7,
    1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_6130[268] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1,
    10, 1, 9, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 31, 254, 1, 15, 1, 10,
    0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 0, 252, 1, 1, 1, 15, 1, 0, 1, 13, 0, 0, 1, 14, 1, 0, 1, 7, 1, 0,
    0, 254, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 18, 1, 4, 1, 15,
    1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1,
    4, 0, 254, 1, 6, 0, 3, 0, 0, 1, 10, 1, 13, 0, 0, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1,
    3, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 0, 4,
    255, 255
};
const u8 lbl_1_rodata_623C[246] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0,
    0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0,
    1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 31, 254, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4, 0, 0, 0, 220, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7,
    31, 254, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 0, 1, 4,
    1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 7, 1,
    0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_6334[236] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1,
    15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 31, 254, 1, 11, 1, 4, 1, 15, 0, 254, 1,
    3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0,
    0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4,
    0, 0, 0, 220, 31, 254, 1, 1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0,
    0, 0, 253, 1, 0, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 0, 1, 4, 1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11,
    1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 7, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4,
    255, 255
};
const u8 lbl_1_rodata_6420[260] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0,
    0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0,
    1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 31, 254, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4, 0, 0, 0, 220, 0, 0, 0, 207, 0, 29, 1, 14, 1, 0, 0, 252, 1, 8, 31, 254, 1,
    1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1,
    15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 0, 1, 4, 1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1,
    3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 7, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_6524[262] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0,
    238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252,
    0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 0, 252, 1, 9, 0, 255, 31, 254, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0,
    1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4, 0, 0, 0, 220, 0, 0, 0, 207, 0, 29, 1, 14, 1, 0, 0, 252, 1, 8, 0, 0, 1,
    1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 31, 254, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0,
    1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 0, 1, 4, 1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254,
    1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 7, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_662C[270] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1,
    10, 1, 9, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 31, 254, 1, 15, 1, 10,
    0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 0, 252, 1, 1, 1, 15, 1, 0, 1, 13, 0, 0, 1, 14, 1, 0, 1, 7, 1, 0,
    0, 254, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 18, 1, 4, 1, 15,
    1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1,
    4, 0, 254, 1, 6, 0, 3, 0, 0, 1, 10, 1, 13, 0, 0, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1,
    3, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 1, 1, 10, 1, 16, 1, 13, 0, 29, 1, 14, 1, 0, 0, 252, 1, 8, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_673C[260] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0,
    0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0,
    1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 31, 254, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4, 0, 0, 0, 220, 0, 0, 0, 207, 0, 29, 1, 14, 1, 0, 0, 252, 1, 8, 31, 254, 1,
    1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1,
    15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 0, 1, 4, 1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1,
    3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 7, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_6840[252] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1,
    15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3,
    0, 0, 0, 252, 1, 9, 0, 255, 31, 254, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0,
    0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4,
    0, 0, 0, 220, 0, 0, 0, 207, 0, 29, 1, 14, 1, 0, 0, 252, 1, 8, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252,
    1, 7, 1, 7, 31, 254, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9,
    0, 0, 1, 4, 1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1,
    0, 1, 7, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_693C[188] = {
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0,
    0, 1, 4, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 29, 1, 16, 1, 11,
    0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1,
    13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 255, 1, 0, 0, 254, 1, 4, 0, 255, 1,
    0, 0, 0, 1, 10, 1, 9, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 31, 254, 1, 7, 1,
    10, 0, 254, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_69F8[188] = {
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0,
    0, 1, 4, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 29, 1, 16, 1, 11,
    0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1,
    7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 15, 1, 10, 0, 0, 0, 255, 1, 0, 0, 254, 1, 4, 0, 255, 1, 0,
    0, 0, 1, 10, 1, 9, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 31, 254, 1, 7, 1, 10,
    0, 254, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_6AB4[180] = {
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0,
    0, 1, 4, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 29, 1, 16, 1, 11,
    0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1,
    6, 0, 0, 1, 15, 1, 10, 0, 0, 0, 255, 1, 0, 0, 254, 1, 4, 0, 255, 1, 0, 0, 0, 1, 10, 1, 9, 0, 0, 0, 252, 0, 0, 1,
    11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 31, 254, 1, 7, 1, 10, 0, 254, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9,
    0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_6B68[192] = {
    0, 228, 1, 9, 0, 0, 0, 234, 1, 11, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 3, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0,
    254, 0, 252, 1, 9, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 15,
    1, 10, 0, 0, 1, 3, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 1, 14, 1, 15, 1, 13, 1, 4, 1, 6, 1, 0,
    0, 0, 1, 21, 1, 10, 1, 9, 1, 0, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9,
    1, 2, 0, 0, 0, 254, 1, 16, 1, 13, 1, 14, 1, 10, 1, 13, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 31, 254, 1, 20, 1, 10, 1,
    16, 1, 13, 0, 0, 1, 10, 1, 11, 1, 11, 1, 10, 1, 9, 1, 0, 1, 9, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_6C28[68] = {
    0, 239, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1,
    10, 1, 18, 0, 252, 1, 13, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 15, 0, 252, 1, 13, 1, 2, 1, 0, 1, 15, 0, 4,
    255, 255
};
const u8 lbl_1_rodata_6C6C[132] = {
    0, 244, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 1, 0, 0, 252, 1, 13, 1, 9, 0, 0, 1, 3, 1, 4, 1, 2, 1, 3,
    1, 0, 1, 13, 0, 0, 1, 11, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 253, 1, 20, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10,
    1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 9, 1, 15, 1, 10, 31, 254, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0,
    1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 15, 0, 252, 1, 13, 1, 2, 1, 0, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_6CF0[160] = {
    0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 1, 15,
    1, 3, 0, 252, 1, 15, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 20, 1, 0, 1, 7, 1, 7, 1, 10,
    1, 18, 0, 0, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 1, 0, 0, 255, 31, 254, 0, 254, 1, 16, 1, 13, 1, 14, 1, 10, 1,
    13, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 1, 8, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 0, 252, 1, 15, 0, 254,
    1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_6D90[180] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 38, 1, 13, 1, 0, 0, 0, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 14, 1, 3,
    1, 10, 1, 13, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 253, 1, 7, 1, 0,
    0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 0, 252, 1, 15, 0, 254, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 0, 253, 0, 252,
    1, 7, 1, 7, 0, 3, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221,
    1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 8, 0, 252, 1, 6, 1, 0, 0, 0, 0, 252, 0, 0, 0,
    255, 1, 4, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_6E44[180] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 38, 1, 13, 1, 0, 0, 0, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 14, 1, 3,
    1, 10, 1, 13, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 253, 1, 7, 1, 0,
    0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 0, 252, 1, 15, 0, 254, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 0, 253, 0, 252,
    1, 7, 1, 7, 0, 3, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 0, 0, 221,
    1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 8, 0, 252, 1, 6, 1, 0, 0, 0, 0, 252, 0, 0, 0,
    255, 1, 4, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_6EF8[264] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0,
    0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15, 0,
    0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10,
    1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 3, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0,
    252, 1, 9, 0, 0, 1, 5, 1, 16, 1, 8, 1, 11, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 254, 0, 252, 1, 15, 0, 254, 1,
    3, 31, 254, 0, 252, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 3, 0, 252, 1, 15, 0, 0, 1, 7, 1, 10, 1,
    10, 1, 6, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 0, 0, 0, 1, 2, 1, 10, 1, 4, 1, 9, 1, 2, 0, 0, 1, 10, 1,
    17, 1, 0, 1, 13, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 3, 1, 0, 0, 252, 0, 255, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_7000[184] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0,
    0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15, 0,
    0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 222, 1, 10, 1, 9, 1,
    15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 3, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254,
    0, 252, 1, 9, 0, 0, 1, 8, 0, 252, 1, 6, 1, 0, 0, 0, 0, 252, 31, 254, 1, 5, 1, 16, 1, 8, 1, 11, 1, 4, 1, 9, 1, 2,
    0, 0, 0, 254, 0, 252, 1, 15, 0, 254, 1, 3, 0, 4, 255, 255
};
const u8 lbl_1_rodata_70B8[260] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0,
    0, 253, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15, 0,
    0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10,
    1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 3, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0,
    252, 1, 9, 0, 0, 1, 5, 1, 16, 1, 8, 1, 11, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 254, 0, 252, 1, 15, 0, 254, 1,
    3, 31, 254, 0, 252, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 3, 0, 252, 1, 15, 0, 0, 1, 7, 1, 10, 1,
    10, 1, 6, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 0, 0, 0, 1, 2, 1, 10, 1, 4, 1, 9, 1, 2, 0, 0, 1, 10, 1,
    17, 1, 0, 1, 13, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 3, 1, 0, 0, 252, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_71BC[172] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0,
    0, 253, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15, 0,
    0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 0, 0, 0, 238,
    1, 15, 1, 4, 0, 254, 1, 6, 0, 3, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 1, 8, 0, 252, 1,
    6, 1, 0, 0, 0, 0, 252, 31, 254, 1, 5, 1, 16, 1, 8, 1, 11, 1, 4, 1, 9, 1, 2, 0, 0, 0, 254, 0, 252, 1, 15, 0, 254,
    1, 3, 0, 4, 255, 255
};
const u8 lbl_1_rodata_7268[216] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0,
    0, 0, 10, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 0, 220, 0, 10, 0, 3, 31, 254, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 220, 0, 3, 0, 0, 0, 221, 0, 3, 0, 0, 0, 243, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 244, 0,
    0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18,
    31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1,
    3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_7340[272] = {
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 0, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 239, 1, 20, 1,
    11, 1, 0, 0, 0, 0, 220, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 14, 0, 0, 0, 254, 0, 252, 1, 9,
    0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 16, 1, 11, 0, 3, 31, 254, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 0,
    41, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 42,
    0, 3, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 3, 0, 0, 1, 10, 1, 13, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1,
    10, 1, 9, 0, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0,
    0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 253, 0, 252, 1,
    14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_7450[216] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0,
    0, 0, 10, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 0, 220, 0, 10, 0, 3, 31, 254, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 252, 0, 3, 0, 0, 0, 253, 0, 3, 0, 0, 1, 19, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 20, 0, 0,
    0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 31,
    254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3,
    0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_7528[212] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0,
    0, 0, 10, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 0, 221, 0, 10, 0, 3, 31, 254, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 18, 1,
    4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1,
    15, 1, 10, 31, 254, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_75FC[214] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0,
    0, 0, 10, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 0, 221, 0, 10, 0, 3, 31, 254, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1,
    18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9,
    31, 254, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254,
    1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_76D4[254] = {
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 0, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 239, 1, 20, 1,
    11, 1, 0, 0, 0, 0, 221, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 14, 0, 0, 0, 254, 0, 252, 1, 9,
    0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0,
    0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 15, 1, 10, 1, 2, 1, 0, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 1, 18, 1,
    4, 1, 15, 1, 3, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0,
    222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 31, 254, 0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15,
    1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0,
    1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_77D4[212] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0,
    0, 0, 10, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 0, 221, 0, 10, 0, 3, 31, 254, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 18, 1,
    4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1,
    15, 1, 10, 31, 254, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_78A8[204] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0,
    0, 0, 10, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 0, 221, 0, 10, 0, 3, 31, 254, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 231, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 253, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 31, 254, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1,
    13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4,
    255, 255, 0, 0
};
const u8 lbl_1_rodata_7974[156] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 14, 0, 0,
    1, 18, 1, 0, 1, 7, 1, 7, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 252, 1, 8, 0, 252, 1, 21, 1, 0, 0, 0, 1, 20,
    1, 10, 1, 16, 1, 13, 0, 0, 1, 10, 1, 11, 1, 11, 1, 10, 1, 9, 1, 0, 1, 9, 1, 15, 1, 14, 31, 254, 1, 18, 1, 4, 1,
    15, 1, 3, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0, 0, 0, 1, 15, 1, 10, 1, 11, 0, 0, 1, 9, 1, 10, 1, 15, 0, 254, 1, 3, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 9, 255, 255
};
const u8 lbl_1_rodata_7A10[224] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9,
    1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 31, 254, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 13, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 41, 1, 16, 1, 11, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 14,
    1, 0, 0, 254, 1, 10, 1, 9, 0, 255, 0, 3, 0, 0, 1, 0, 1, 15, 0, 254, 0, 4, 0, 42, 0, 3, 31, 254, 1, 11, 1, 13, 1,
    0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 221, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1,
    15, 1, 10, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9, 0, 254, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_7AF0[236] = {
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 1, 1,
    10, 1, 13, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1,
    18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 41, 1, 16, 1, 11,
    0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 14, 1, 0, 0, 254, 1, 10, 1, 9, 0, 255, 0, 3, 31, 254, 1, 0, 1, 15, 0, 254, 0,
    4, 0, 42, 0, 3, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 221, 0, 0, 0, 221, 1,
    16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9, 0, 254, 1, 0, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_7BDC[254] = {
    0, 227, 1, 10, 1, 7, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 4, 1,
    10, 1, 9, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 0, 41, 1, 16, 1, 11, 0, 0,
    1, 1, 1, 10, 1, 13, 0, 0, 1, 14, 1, 0, 0, 254, 1, 10, 1, 9, 0, 255, 0, 42, 0, 0, 1, 10, 1, 9, 31, 254, 1, 15, 1,
    3, 1, 0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 0,
    252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 10, 1, 9, 0,
    0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 31, 254, 0, 235, 0, 252, 0,
    255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 11, 1, 13, 1, 10, 1, 2, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0,
    1, 15, 1, 3, 0, 252, 1, 15, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_7CDC[228] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9,
    1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 31, 254, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 13, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 41, 1, 16, 1, 11, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 14,
    1, 0, 0, 254, 1, 10, 1, 9, 0, 255, 0, 3, 0, 0, 1, 0, 1, 15, 0, 254, 0, 4, 0, 42, 0, 3, 31, 254, 1, 11, 1, 13, 1,
    0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 20, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1,
    15, 1, 10, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9, 0, 254, 1, 0, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_7DC0[224] = {
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 0, 231, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 1, 1, 10, 1, 13, 31, 254, 1, 15, 1, 3, 1, 0,
    0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 13, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 41, 1, 16, 1, 11, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 14,
    1, 0, 0, 254, 1, 10, 1, 9, 0, 255, 0, 3, 31, 254, 1, 0, 1, 15, 0, 254, 0, 4, 0, 42, 0, 3, 0, 0, 1, 11, 1, 13, 1,
    0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 20, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1,
    15, 1, 10, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_7EA0[240] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9,
    1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 31, 254, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 13, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 41, 1, 13, 1, 4, 1, 2, 1, 3, 1,
    15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 3, 0, 0, 1, 0, 1, 15, 0, 254, 0, 4, 0,
    42, 0, 3, 0, 0, 31, 254, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221,
    1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 10, 0, 0, 0, 253, 0, 252, 0, 254, 1, 6, 0,
    4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_7F90[248] = {
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 1, 1,
    10, 1, 13, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1,
    18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 15, 1, 10,
    0, 0, 0, 41, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0,
    3, 31, 254, 1, 0, 1, 15, 0, 254, 0, 4, 0, 42, 0, 3, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 10, 0, 0,
    0, 253, 0, 252, 0, 254, 1, 6, 0, 4, 255, 255
};
const u8 lbl_1_rodata_8088[256] = {
    0, 227, 1, 10, 1, 7, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 4, 1,
    10, 1, 9, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 0, 41, 1, 13, 1, 4, 1, 2, 1,
    3, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 42, 31, 254, 1, 10, 1, 9, 0, 0, 1,
    15, 1, 3, 1, 0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6,
    0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1,
    10, 1, 9, 0, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0,
    0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 15, 1, 10, 0,
    0, 1, 15, 1, 3, 0, 252, 1, 15, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_8188[236] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9,
    1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 31, 254, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 13, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 41, 1, 13, 1, 4, 1, 2, 1, 3, 1,
    15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 3, 0, 0, 1, 0, 1, 15, 0, 254, 0, 4, 0,
    42, 0, 3, 0, 0, 31, 254, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 0, 0, 221,
    1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 10, 0, 0, 0, 253, 0, 252, 0, 254, 1, 6, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_8274[236] = {
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 0, 231, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 1, 1, 10, 1, 13, 31, 254, 1, 15, 1, 3, 1, 0,
    0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 13, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 41, 1, 13, 1, 4, 1, 2, 1, 3, 1,
    15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 3, 31, 254, 1, 0, 1, 15, 0, 254, 0, 4,
    0, 42, 0, 3, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 0, 0, 221, 1, 16,
    1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 10, 0, 0, 0, 253, 0, 252, 0, 254, 1, 6, 0, 4, 255,
    255
};
const u8 lbl_1_rodata_8360[164] = {
    0, 228, 1, 9, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9,
    1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 3, 0, 0, 1, 20, 1, 10, 1,
    16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 252, 0, 255, 0, 255, 31, 254, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 13, 1,
    16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 0, 253, 1, 20, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1,
    2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 245, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_8404[164] = {
    0, 228, 1, 9, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9,
    1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 3, 0, 0, 1, 20, 1, 10, 1,
    16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 252, 0, 255, 0, 255, 31, 254, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 13, 1,
    16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 0, 253, 1, 20, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1,
    2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 27, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_84A8[192] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 244, 0, 0,
    0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 10, 1, 13, 0, 0, 0, 243, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15,
    1, 10, 1, 9, 0, 3, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 31, 254, 0, 252, 0, 255, 1, 17, 0,
    252, 1, 9, 0, 254, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 1, 14, 1, 0, 1, 9, 0, 255, 0, 0, 0, 253, 0, 252, 0, 254, 1,
    6, 0, 0, 0, 252, 1, 7, 1, 7, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1, 15, 0, 0, 1,
    15, 1, 3, 1, 0, 31, 254, 1, 14, 0, 252, 1, 8, 1, 0, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_8568[192] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 16, 1, 11, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0,
    1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235,
    0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 31, 254, 0, 252, 1, 7,
    1, 7, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 1,
    10, 1, 9, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 0, 252, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 0, 252,
    1, 8, 1, 0, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 9, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_8628[192] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 19, 0, 0,
    0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15,
    1, 10, 1, 9, 0, 3, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 31, 254, 0, 252, 0, 255, 1, 17, 0,
    252, 1, 9, 0, 254, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 1, 14, 1, 0, 1, 9, 0, 255, 0, 0, 0, 253, 0, 252, 0, 254, 1,
    6, 0, 0, 0, 252, 1, 7, 1, 7, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1, 15, 0, 0, 1,
    15, 1, 3, 1, 0, 31, 254, 1, 14, 0, 252, 1, 8, 1, 0, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_86E8[148] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 244, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1,
    10, 1, 9, 0, 0, 0, 253, 1, 0, 1, 1, 1, 10, 1, 13, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0,
    254, 1, 3, 1, 0, 1, 13, 31, 254, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 4,
    1, 2, 1, 9, 0, 252, 1, 7, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14,
    1, 15, 1, 0, 0, 252, 1, 7, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_877C[206] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 16, 1, 11, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59,
    0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 0, 253, 1, 0, 1, 1, 1, 10,
    1, 13, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 31, 254, 1, 15, 1, 3,
    1, 13, 1, 10, 1, 18, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0,
    1, 14, 1, 4, 1, 2, 1, 9, 0, 252, 1, 7, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0,
    1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 15, 1, 0, 0, 252, 1, 7, 0, 0, 0, 252, 31, 254, 0, 253, 0, 252, 1, 14,
    1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_884C[148] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 19, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1,
    10, 1, 9, 0, 0, 0, 253, 1, 0, 1, 1, 1, 10, 1, 13, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0,
    254, 1, 3, 1, 0, 1, 13, 31, 254, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 4,
    1, 2, 1, 9, 0, 252, 1, 7, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14,
    1, 15, 1, 0, 0, 252, 1, 7, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_88E0[156] = {
    0, 232, 0, 252, 1, 6, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 14, 1, 15, 1, 13, 1, 10, 1, 9,
    1, 2, 0, 0, 1, 14, 1, 18, 1, 4, 1, 9, 1, 2, 1, 4, 1, 9, 1, 2, 0, 3, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 1, 4, 1,
    9, 1, 2, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 31, 254, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 14, 1, 15, 1, 0, 0,
    252, 1, 7, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 0, 1, 15, 0, 0, 1, 7, 1, 10, 1, 15, 1, 14, 0, 0,
    1, 10, 1, 1, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_897C[244] = {
    0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1,
    9, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 220, 0, 0, 1, 10, 1, 13, 0, 0, 0, 221, 0, 0, 0, 221, 1, 16, 1, 15,
    1, 15, 1, 10, 1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 4, 1, 9, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 31, 254,
    0, 252, 1, 9, 0, 255, 0, 0, 0, 243, 0, 0, 1, 10, 1, 13, 0, 0, 0, 244, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10,
    1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 1, 20, 1,
    10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0,
    0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 10, 1, 14, 1, 4, 1, 15, 1, 4, 1, 10, 1,
    9, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_8A70[244] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 222, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0,
    0, 1, 11, 1, 7, 1, 16, 1, 14, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1, 0, 1,
    1, 1, 15, 0, 0, 1, 10, 1, 9, 0, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13,
    1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 8, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 1, 14, 0, 3, 31, 254, 1, 10, 1, 13, 0,
    0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 16, 1, 11, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    8, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0,
    1, 13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_8B64[244] = {
    0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1,
    9, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 0, 0, 1, 10, 1, 13, 0, 0, 1, 20, 0, 0, 0, 221, 1, 16, 1, 15,
    1, 15, 1, 10, 1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 4, 1, 9, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 31, 254,
    0, 252, 1, 9, 0, 255, 0, 0, 0, 252, 0, 0, 1, 10, 1, 13, 0, 0, 1, 19, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10,
    1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 1, 20, 1,
    10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0,
    0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 10, 1, 14, 1, 4, 1, 15, 1, 4, 1, 10, 1,
    9, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_8C58[240] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 38, 1, 13, 1, 0, 0, 0, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 10,
    0, 220, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 10, 0, 0, 0, 252, 1, 14, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0,
    222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 31, 254, 0, 239, 1, 20, 1, 11, 1, 0, 0, 3, 0, 0,
    1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 252, 1, 15, 1, 15, 1, 0, 1, 8, 1, 11, 1, 15, 0, 0, 0,
    252, 0, 0, 1, 11, 1, 4, 0, 254, 1, 6, 1, 10, 1, 1, 1, 1, 0, 0, 0, 252, 1, 15, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3,
    0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 31, 254, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0,
    221, 0, 3, 0, 0, 0, 244, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 243, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1,
    10, 1, 9, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_8D48[248] = {
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 0, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 239, 1, 20, 1,
    11, 1, 0, 0, 0, 0, 220, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 14, 0, 0, 0, 254, 0, 252, 1, 9,
    0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 3, 31, 254, 1, 16, 1, 11, 0, 3,
    0, 0, 1, 10, 1, 13, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0,
    222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1,
    3, 1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 31, 254, 0, 253, 0, 252, 1, 14, 1,
    0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 0, 0, 254, 1, 6, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 16, 1,
    9, 1, 9, 1, 0, 1, 13, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_8E40[240] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 38, 1, 13, 1, 0, 0, 0, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 10,
    0, 220, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 10, 0, 0, 0, 252, 1, 14, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0,
    222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 31, 254, 0, 239, 1, 20, 1, 11, 1, 0, 0, 3, 0, 0,
    1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 252, 1, 15, 1, 15, 1, 0, 1, 8, 1, 11, 1, 15, 0, 0, 0,
    252, 0, 0, 1, 11, 1, 4, 0, 254, 1, 6, 1, 10, 1, 1, 1, 1, 0, 0, 0, 252, 1, 15, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3,
    0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 31, 254, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0,
    252, 0, 3, 0, 0, 1, 20, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 19, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10,
    1, 9, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_8F30[228] = {
    0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 10, 0, 221, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 10, 0, 0, 0, 252, 1, 14, 0,
    0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 0, 0, 0,
    239, 1, 20, 1, 11, 1, 0, 0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10,
    1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 0, 221, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 31, 254, 0, 252, 1,
    15, 1, 15, 1, 0, 1, 8, 1, 11, 1, 15, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 0, 254, 1, 6, 1, 10, 1, 1, 1, 1, 0, 0, 0,
    252, 1, 15, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_9014[228] = {
    0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 10, 0, 221, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 10, 0, 0, 0, 252, 1, 14, 0,
    0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 0, 0, 0,
    239, 1, 20, 1, 11, 1, 0, 0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 222, 1, 10, 1, 9,
    1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15,
    1, 3, 1, 0, 0, 0, 0, 221, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 31, 254, 0, 252,
    1, 15, 1, 15, 1, 0, 1, 8, 1, 11, 1, 15, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 0, 254, 1, 6, 1, 10, 1, 1, 1, 1, 0, 0,
    0, 252, 1, 15, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_90F8[276] = {
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 0, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 239, 1, 20, 1,
    11, 1, 0, 0, 0, 0, 221, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 14, 0, 0, 0, 254, 0, 252, 1, 9,
    0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0,
    0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 15, 1, 10, 1, 2, 1, 0, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 1, 18, 1,
    4, 1, 15, 1, 3, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222,
    1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 31, 254, 0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3,
    1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0,
    0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 0, 0, 254, 1, 6, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1,
    9, 1, 0, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_920C[228] = {
    0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 10, 0, 221, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 10, 0, 0, 0, 252, 1, 14, 0,
    0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 0, 0, 0,
    239, 1, 20, 1, 11, 1, 0, 0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10,
    1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 1, 20, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 31, 254, 0, 252, 1,
    15, 1, 15, 1, 0, 1, 8, 1, 11, 1, 15, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 0, 254, 1, 6, 1, 10, 1, 1, 1, 1, 0, 0, 0,
    252, 1, 15, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_92F0[216] = {
    0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 10, 0, 221, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 10, 0, 0, 0, 252, 1, 14, 0,
    0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 0, 0, 0,
    239, 1, 20, 1, 11, 1, 0, 0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 0, 0, 0, 238,
    1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 20, 0, 0, 0, 221,
    1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 31, 254, 0, 252, 1, 15, 1, 15, 1, 0, 1, 8, 1, 11, 1, 15,
    0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 0, 254, 1, 6, 1, 10, 1, 1, 1, 1, 0, 0, 0, 252, 1, 15, 0, 0, 1, 0, 0, 252, 0,
    254, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
void *lbl_1_data_95C8[8] = {
    0, 0, (void *)BullpenPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)BullpenPanel_Update,
    (void *)UpdateTask_End_4B1C, 0
};

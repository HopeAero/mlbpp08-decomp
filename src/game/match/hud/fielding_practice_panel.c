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
extern void *lbl_1_data_9B0C[];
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

/* Creates the panel of fielding practice. */
void *FieldingPracticePanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x1240);
    if (p != 0) {
        p = FieldingPracticePanel_Create(p, arg1, arg2);
    }
    if (p == 0) return 0;
    PitchChart_AttachTo(p, arg0);
    return p;
}

extern void ModelNode_Init(void *);
extern void Hud_BuildFieldingPracticePanel(void *);
/* Prepares the empty panel of fielding practice. */
void *FieldingPracticePanel_Create(void *arg0, int arg1, int arg2) {
    u8 *p = (u8 *)arg0;
    s32 i;
    UpdateTask_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_9B0C);
    *(s32 *)(p + 0x38) = arg1;
    *(s32 *)(p + 0x3C) = arg2;
    *(s32 *)(p + 0x40) = 0;
    Picture_Create(p + 0x50);
    Picture_Create(p + 0x150);
    Picture_Create(p + 0x250);
    *(s32 *)(p + 0x350) = 0;
    Picture_Create(p + 0x360);
    __construct_array(p + 0x460, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    ModelNode_Init(p + 0x660);
    *(s32 *)(p + 0x770) = 0;
    Picture_Create(p + 0x780);
    __construct_array(p + 0x880, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 6);
    __construct_array(p + 0xE80, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    for (i = 0; i < 33; i++) {
        ((s32 *)(p + 0x1180))[i] = 0;
    }
    Hud_BuildFieldingPracticePanel(arg0);
    return arg0;
}

#pragma cplusplus on
/* Frees the panel of fielding practice. */
extern "C" void *FieldingPracticePanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        VCallObj89274 *a = *(VCallObj89274 **)(p + 0x40);
        *(void **)arg0 = ((u8 *)lbl_1_data_9B0C);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            *(void **)(p + 0x40) = 0;
        }
        VCallObj89274 *b = *(VCallObj89274 **)(p + 0x350);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            *(void **)(p + 0x350) = 0;
        }
        VCallObj89274 *c = *(VCallObj89274 **)(p + 0x770);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            *(void **)(p + 0x770) = 0;
        }
        VCallObj89274 *d = *(VCallObj89274 **)(p + 0x1180);
        if (d != 0) {
            if (d != 0) d->vf08(1);
            *(void **)(p + 0x1180) = 0;
        }
        __destroy_arr(p + 0xE80, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(p + 0x880, (void *)Picture_Destroy, 0x100, 6);
        Picture_Destroy(p + 0x780, -1);
        ModelNode_Destroy(p + 0x660, -1);
        __destroy_arr(p + 0x460, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(p + 0x360, -1);
        Picture_Destroy(p + 0x250, -1);
        Picture_Destroy(p + 0x150, -1);
        Picture_Destroy(p + 0x50, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void FieldingPracticePanel_Update(void *);
extern void Screen_AttachNode(void *, s32);
extern void PracticeHelp_Build(void *);
extern u8 lbl_1_data_95E8[64];
void fn_1_934E8(void *self) {
    FieldingPracticePanel_Update(self);
}
#pragma cplusplus on
class Sprite934EC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad[0xFC]; };
class Text934EC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad4[0x50 - 4]; f32 rotX; f32 rotY; u8 pad58[0x110 - 0x58]; };
typedef struct { s32 count; s32 *ids; } Anim934EC;
/* wind meter and base runner portraits */
typedef struct {
    u8 pad0[0x38];
    s32 parent;
    s32 textParent;
    void *images;
    u8 pad44[0x50 - 0x44];
    Sprite934EC base;
    Sprite934EC needle;
    Sprite934EC needleBg;
    void *ballImages;
    u8 pad354[0x360 - 0x354];
    Sprite934EC ball;
    Sprite934EC arrow[2];
    Text934EC speed;
    void *runnerImages;
    u8 pad774[0x780 - 0x774];
    Sprite934EC runnerBase;
    Sprite934EC number[3][2];
    Sprite934EC plate[3];
    Sprite934EC *outs;
    s32 digitTex[32];
    Anim934EC digits[3][2];
} WindPanel934EC;
extern "C" {
void Node3D_SetX(void *, f32);
void Node3D_SetY(void *, f32);
void Node3D_SetZ(void *, f32);
void Node3D_SetUniformScale(void *, f32);
void Node3D_SetChanged(void *, s32);
void Picture_SetPalettes(void *, void *);
Sprite934EC *CursorFrame_New(void *, s32);
void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
}
s32 numberPos934EC[3] = { 0x400285D0, 0x400285D4, 0x400285D8 };
s32 ballTex934EC[14] = {
    0x400010F8, 0x40001140, 0x40001188, 0x400011D0, 0x40001218, 0x40001260, 0x400012A8, 0x400012F0,
    0x40001338, 0x40001380, 0x400013C8, 0x40001410, 0x40001458, 0x400014A0,
};
s32 digitTex934EC[32] = {
    0x400293A0, 0x400404C0, 0x40040500, 0x40040540, 0x40040580, 0x400405C0, 0x40040600, 0x40040640,
    0x40040680, 0x400406C0, 0x40040700, 0x40040740, 0x40040780, 0x400407C0, 0x40040800, 0x40040840,
    0x40040880, 0x400408C0, 0x40040900, 0x40040940, 0x40040980, 0x400409C0, 0x40040A00, 0x40040940,
    0x40040A80, 0x40040AC0, 0x40040B00, 0x40040B40, 0x40040B80, 0x40040BC0, 0x40040C00, 0x40040C40,
};
s32 plateTex934EC[4][3] = {
    { 0x400A9440, 0x400A9488, 0x400A94D0 },
    { 0x400A9440, 0x400A9488, 0x400A94D0 },
    { 0x400A8E84, 0x400A8FEC, 0x400A8F14 },
    { 0x400A84C0, 0x400A8478, 0x400A8430 },
};
s32 platePos934EC[3] = {
    0x400285DC, 0x400285E0, 0x400285E4,
};

/* Creates the panel of fielding practice. */
extern "C" void Hud_BuildFieldingPracticePanel(void *arg0) {
    WindPanel934EC *self = (WindPanel934EC *)arg0;
    s32 i;
    s16 *pos;

    self->images = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->images, 0x1C8, 0x40000DA8);
    SurfBuilder_AddGroup(self->images, 0x1C8, 0x40001074);
    SurfBuilder_AddFromFile(self->images, 0x1C8, 0x400010B0);
    SurfBuilder_AddGroup(self->images, 0x1C8, 0x400018F8);
    SurfBuilder_AddFromFile(self->images, 0x1C8, 0x4000158C);
    SurfBuilder_AddFromFile(self->images, 0x1C8, 0x400015D4);
    SurfBuilder_AddFromFile(self->images, 0x1C8, 0x4000161C);
    SurfBuilder_AddFromFile(self->images, 0x1C8, 0x40001664);
    SurfBuilder_AddFromFile(self->images, 0x1C8, 0x400016AC);
    SurfBuilder_AddFromFile(self->images, 0x1C8, 0x400016F4);
    SurfBuilder_AddFromFile(self->images, 0x1C8, 0x40001544);
    if (Input_GetControllerType(0) == 3) {
        SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8478, 0x1C8, 0x400000BC);
    } else if (Input_GetControllerType(0) == 2) {
        SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8FEC, 0x1C8, 0x400000BC);
    } else {
        SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A9488, 0x1C8, 0x400000BC);
    }
    if (Input_GetControllerType(0) == 3) {
        SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8430, 0x1C8, 0x400000C0);
    } else if (Input_GetControllerType(0) == 2) {
        SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8F14, 0x1C8, 0x400000C0);
    } else {
        SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A94D0, 0x1C8, 0x400000C0);
    }
    if (Input_GetControllerType(0) == 3) {
        SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8358, 0x1C8, 0x400000C4);
    } else if (Input_GetControllerType(0) == 2) {
        SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8F5C, 0x1C8, 0x400000C4);
    } else {
        SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8A04, 0x1C8, 0x400000C4);
    }
    Screen_AttachNode(&self->base, self->parent);
    Picture_SetData(&self->base, SurfBuilder_Build(self->images, 1));

    self->ballImages = SurfBuilder_Create(0x40);
    for (i = 0; i < 14; i++) {
        SurfBuilder_AddFromFile(self->ballImages, 0x1C8, ballTex934EC[i]);
    }
    Screen_AttachNode(&self->ball, self->parent);
    Picture_SetData(&self->ball, SurfBuilder_Build(self->ballImages, 1));
    Screen_AttachNode(&self->needle, self->parent);
    Picture_Load(&self->needle, 0x1C8, 0x40001934);
    Screen_AttachNode(&self->needleBg, self->parent);
    Picture_Load(&self->needleBg, 0x1C8, 0x400019A0);
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->arrow[i], self->parent);
        Picture_SetAutoPos(&self->arrow[i], 0);
    }
    if (Input_GetControllerType(0) == 1) {
        Picture_Load(&self->arrow[0], 0x1C8, 0x40039B74);
        Picture_Load(&self->arrow[1], 0x1C8, 0x40039B74);
    } else if (Input_GetControllerType(0) == 3) {
        Picture_Load(&self->arrow[0], 0x1C8, 0x40039C2C);
        Picture_Load(&self->arrow[1], 0x1C8, 0x40039C74);
    } else {
        Picture_Load(&self->arrow[0], 0x1C8, 0x40039CE4);
        Picture_Load(&self->arrow[1], 0x1C8, 0x40039D2C);
    }
    pos = Layout_GetPlace(0x1C8, 0x400000B8);
    Pane_SetPosXY(&self->arrow[0], (f32)pos[0], (f32)pos[1]);
    Pane_SetPosXY(&self->arrow[1], (f32)pos[0], (f32)pos[1]);

    Screen_AttachNode(&self->speed, self->textParent);
    ModelNode_SetModel(&self->speed, FileData_LoadModel((void *)0xC, (void *)0x400067A0));
    Node3D_SetX(&self->speed, 0.0f);
    Node3D_SetY(&self->speed, 5.139f);
    Node3D_SetZ(&self->speed, -7.7085f);
    Node3D_SetUniformScale(&self->speed, 0.8f);
    Node3D_SetChanged(&self->speed, 1);

    self->runnerImages = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->runnerImages, 0x1C8, 0x40028D54);
    SurfBuilder_AddGroup(self->runnerImages, 0x1C8, 0x40028EF0);
    SurfBuilder_AddGroup(self->runnerImages, 0x1C8, 0x40029040);
    Screen_AttachNode(&self->runnerBase, self->parent);
    Picture_SetData(&self->runnerBase, SurfBuilder_Build(self->runnerImages, 1));
    pos = Layout_GetPlace(0x1C8, 0x400000B0);
    Pane_SetPosXY(&self->runnerBase, (f32)pos[0], (f32)pos[1]);
    self->runnerBase.vf10(0);
    for (i = 0; i < 32; i++) {
        self->digitTex[i] = (s32)FileData_LoadPalette(0x1C8, digitTex934EC[i]);
    }
    for (i = 0; i < 3; i++) {
        self->digits[i][0].count = 1;
        self->digits[i][0].ids = self->digitTex;
        self->digits[i][1].count = 1;
        self->digits[i][1].ids = self->digitTex;
    }
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(&self->number[i][0], (s32)&self->runnerBase);
        Pane_SetRoot(&self->number[i][0], 0);
        Picture_Load(&self->number[i][0], 0x1C8, 0x4002907C);
        pos = Layout_GetPlace(0x1C8, numberPos934EC[i]);
        Pane_SetPosXY(&self->number[i][0], (f32)pos[0], (f32)pos[1]);
        Picture_SetPalettes(&self->number[i][0], &self->digits[i][0]);
        Screen_AttachNode(&self->number[i][1], (s32)&self->number[i][0]);
        Pane_SetRoot(&self->number[i][1], 0);
        Picture_Load(&self->number[i][1], 0x1C8, 0x400290C4);
        Picture_SetPalettes(&self->number[i][1], &self->digits[i][1]);
        Screen_AttachNode(&self->plate[i], (s32)&self->runnerBase);
        Pane_SetRoot(&self->plate[i], 0);
        s32 team = Input_GetControllerType(0);
        Picture_Load(&self->plate[i], 0x1F, plateTex934EC[team][i]);
        pos = Layout_GetPlace(0x1C8, platePos934EC[i]);
        Pane_SetPosXY(&self->plate[i], (f32)pos[0], (f32)pos[1]);
    }
    self->outs = CursorFrame_New(&self->runnerBase, 0);
    Pane_SetRoot(self->outs, 0);
    CursorFrame_SetKind(self->outs, 2);
    CursorFrame_SetSize(self->outs, 139.0f, 18.0f);
    pos = Layout_GetPlace(0x1C8, 0x40028600);
    Pane_SetPosXY(self->outs, (f32)pos[0], (f32)pos[1]);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma ppc_iro_level 0
#pragma fp_contract off
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
u8 *Picture_GetData(void *);
s32 Input_IsStickChosen(u32);
void FieldingPracticePanel_UpdateRunners(void *);
}
enum { HIDE93D04, SHOW93D04 };
static inline f32 rad93D04(f32 deg) { return 3.1415927f * deg / 180.0f; }
#pragma cplusplus on
#pragma ppc_iro_level 0
#pragma fp_contract off
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
u8 *Picture_GetData(void *);
s32 Input_IsStickChosen(u32);
void FieldingPracticePanel_UpdateRunners(void *);
}
enum { HIDE93D04_e, SHOW93D04_e };
static inline f32 Y93D04(f32 v) { if (v < 0.0f) v = 349.0f - 1.75f * v; else v = 349.0f - 1.8f * v; return v; }
static inline f32 C93D04(f32 v, f32 lo, f32 hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
/* Shows the height, the direction and the force chosen for the hit. */
extern "C" void FieldingPracticePanel_Update(void *arg0) {
    WindPanel934EC *self = (WindPanel934EC *)arg0;
    f32 y = Y93D04(*(s16 *)(gAtBat + 0x3767E));
    s32 n;
    u8 *frame;

    if (y < 223.0f) {
        y = 223.0f;
    } else if (y > 419.0f) {
        y = 419.0f;
    }
    Pane_SetPosXY(&self->needle, 399.0f, y - 7.0f);
    self->arrow[0].vf10((u8)Input_IsStickChosen(0) ? SHOW93D04_e : HIDE93D04_e);
    self->arrow[1].vf10((u8)Input_IsStickChosen(0) ? HIDE93D04_e : SHOW93D04_e);
    n = gAtBat[0x379AF];
    n = (s8)n;
    if (n > 13) n = 13;
    if (n < 0) n = 0;
    frame = Picture_GetData(&self->ball);
    *(s16 *)(frame + 0x16) = n + 1;
    f32 rx = -(1.2f * (f32)*(s16 *)(gAtBat + 0x37680));
    y = (f32)*(s16 *)(gAtBat + 0x3767E) / 2.0f;
    f32 ay = rad93D04(y);
    f32 ax = rad93D04(rx);
    self->speed.rotY = ax;
    self->speed.rotX = ay;
    Node3D_SetChanged(&self->speed, 1);
    FieldingPracticePanel_UpdateRunners(self);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma fp_contract reset
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma fp_contract reset
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
s32 Uniform_FindHomeVariant(s32);
s32 Team_GetMarkerCapColor(s32, u8);
s32 Team_GetMarkerShirtColor(s32, u8);
}
/* strikeouts and wins shown for the runner: the ones saved with the player, or the ones of his number */
#pragma dont_inline off
#pragma inline_depth(8)
struct Edit93F00 { u8 pad0[0x1B]; u8 flags; u8 pad1C[0x2B - 0x1C]; u8 left; u8 right; };
struct Player93F00 { u8 unk0; u8 number; u8 pad2[0x894 - 2]; Edit93F00 *edit; };
struct Game93F00 { u8 pad0[0x19EF0]; Player93F00 *player; };
static inline Player93F00 *curPlayer93F00(void) { return ((Game93F00 *)gMatch)->player; }
/* While the button is held, shows the help to put runners on the bases, with the colours of their uniform. */
extern "C" void FieldingPracticePanel_UpdateRunners(void *arg0) {
    s32 mask;
    s32 left;
    Edit93F00 *edit;
    u8 slot;
    s32 i;
    Player93F00 *player;
    s32 right;
    WindPanel934EC *self;
    mask = 0x20;
    self = (WindPanel934EC *)arg0;

    self->runnerBase.vf10(0);
    if (gMatch[0x21] == 0 && gMatch[0x22] == 0) {
        switch (gGameState[0x2B8]) {
        case 3: mask = 0x10; break;
        case 1: mask = 0x10; break;
        case 2: mask = 0x20; break;
        }
        if (*(u32 *)(gMatch + 0x3E0) & mask) {
            self->runnerBase.vf10(1);
            for (i = 0; i < 3; i++) {
                if (gAtBat[0x37770 + i] != 0) {
                    player = ((Game93F00 *)gMatch)->player;
                    edit = player->edit;
                    if (edit != 0) {
                        if (edit->flags & 4) {
                            left = edit->left;
                            right = edit->right;
                        } else {
                            slot = Uniform_FindHomeVariant(player->number - 1);
                            left = Team_GetMarkerCapColor(player->number, slot);
                            right = Team_GetMarkerShirtColor(player->number, slot);
                        }
                    } else {
                        slot = Uniform_FindHomeVariant(player->number - 1);
                        left = Team_GetMarkerCapColor(player->number, slot);
                        right = Team_GetMarkerShirtColor(player->number, slot);
                    }
                    self->digits[i][0].ids = &self->digitTex[left];
                    Picture_SetPalettes(&self->number[i][0], &self->digits[i][0]);
                    self->digits[i][1].ids = &self->digitTex[right];
                    Picture_SetPalettes(&self->number[i][1], &self->digits[i][1]);
                    self->number[i][0].vf10(1);
                    self->number[i][1].vf10(1);
                } else {
                    self->number[i][0].vf10(0);
                    self->number[i][1].vf10(0);
                }
            }
            Pane_SetY(self->outs, (f32)(gMatch[0x6C7] != 0 ? 0x61 : 0x4A));
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset




extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_9B0C[7] = {
    0, 0, (void *)FieldingPracticePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_934E8,
    (void *)UpdateTask_End_4B1C
};

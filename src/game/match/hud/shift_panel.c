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
extern void *lbl_1_data_9D54[];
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

/* Creates the panel of the positions of the fielders. */
extern "C" void *ShiftPanel_New(void *arg0, void *arg1) {
    u8 *p = (u8 *)Memory_New(0xC10);
    if (p != 0) {
        *(void **)p = ((u8 *)lbl_1_data_9D54);
        *(void **)(p + 4) = arg0;
        *(void **)(p + 8) = arg1;
        Pane_Create(p + 0x10);
        Picture_Create(p + 0xF0);
        Picture_Create(p + 0x1F0);
        __construct_array(p + 0x2F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 7);
        __construct_array(p + 0x9F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
        *(f32 *)(p + 0xC00) = 0.0f;
        *(f32 *)(p + 0xC04) = 0.0f;
        *(f32 *)(p + 0xC08) = 0.0f;
        *(f32 *)(p + 0xC0C) = 0.0f;
    }
    if (p == 0) {
        return 0;
    }
    ShiftPanel_Build(p);
    ((VObjB8094Cls *)(p + 0x10))->vf10(0);
    return p;
}
#pragma cplusplus reset

/* Frees the panel of the positions of the fielders. */
void *ShiftPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x9F0, Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)arg0 + 0x2F0, Picture_Destroy, 0x100, 7);
        Picture_Destroy((u8 *)arg0 + 0x1F0, -1);
        Picture_Destroy((u8 *)arg0 + 0xF0, -1);
        Pane_Destroy((u8 *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
class Sprite96530 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad4[0x24 - 4]; u8 flag0 : 1; u8 visible : 1; u8 flagRest : 6; u8 pad25[0x100 - 0x25]; };
class Group96530 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad4[0xE0 - 4]; };
/* tactics panel: seven fielders on a small field and the names of the two shifts */
typedef struct {
    void *vtable;
    void *unk4;
    s32 parent;
    s32 unkC;
    Group96530 group;
    Sprite96530 title;
    Sprite96530 field;
    Sprite96530 fielder[7];
    Sprite96530 name[2];
    f32 fieldX[2];
    f32 fieldY[2];
    f32 originX;
    f32 originY;
    f32 stepX;
    f32 stepY;
} ShiftPanel96530;
extern "C" {
s32 Match_IsSeasonMode(void);
s32 Practice_IsFullPitching(void);
s32 Practice_IsFullBatting(void);
s32 Practice_IsPitching(void);
u8 *Defense_GetPresetFormation(void *, s32);
u8 *Defense_GetCustomFormation(void *, u8, s32);
}
extern u8 *gMiniMatch;
s32 namePos96530[2] = {
    0x400065D4, 0x400065D8,
};
s32 namePosWide96530[2] = {
    0x400000D4, 0x400000D8,
};
s32 namePosAlt96530[2] = {
    0x40049BD0, 0x40049BD4,
};
s32 namePosOnline96530[2] = {
    0x400527A8, 0x400527AC,
};
s32 titleTexA96530 = 0x4006B4A4;
s32 titleTexB96530 = 0x4006B438;
s32 titleTexC96530 = 0x4006B3CC;
s32 onInfieldA96530 = 0x400099A4;
s32 onInfieldB96530 = 0x40009884;
s32 onInfieldC96530 = 0x400098CC;
s32 onOutfieldA96530 = 0x40009914;
s32 onOutfieldB96530 = 0x4000995C;
s32 infield296530 = 0x400099A4;
s32 infield196530 = 0x40009884;
s32 infield396530 = 0x400098CC;
s32 infield496530 = 0x400099EC;
s32 infield596530 = 0x40009A34;
s32 outfield196530 = 0x40009914;
s32 outfield296530 = 0x4000995C;
s32 outfield396530 = 0x40009A7C;
s32 outfield496530 = 0x40009AC4;
s32 fieldTex96530 = 0x4000AD2C;
s32 fielderTex96530 = 0x4000AD98;
s32 fieldPos96530[2] = {
    0x400066C0, 0x400066C4,
};
s32 originPos96530 = 0x400066C8;
s32 stepYPos96530 = 0x400066CC;
s32 stepXPos96530 = 0x400066D0;

/* Shows the names of the infield and outfield formations in use, if they are not the normal ones. */
extern "C" void ShiftPanel_RefreshNames(void *arg0) {
    ShiftPanel96530 *self = (ShiftPanel96530 *)arg0;
    s32 online = 0;

    if (Match_IsSeasonMode()) {
        MatchLoad_Get();
        if (MatchLoad_IsInQuickPlay()) {
            online = 1;
        }
    }
    if (online == 0 &&
        (Match_IsHomeRunMode() || (gAtBat[0x37568] <= 6 && !Practice_IsFielding()) || gAtBat[0x375D8] == 2 ||
         gAtBat[0x3768A] != 0 ||
         ((Match_IsPracticeMode() || SuccessMatch_IsSpecialNow()) && !Practice_IsFullPitching() && !Practice_IsFullBatting() && !Practice_IsFielding()) ||
         Input_GetControllerType(0) == 0)) {
        self->name[0].vf10(0);
        self->name[1].vf10(0);
        return;
    }
    MatchLoad_Get();
    if (MatchLoad_IsInQuickPlay()) {
        switch (*(u16 *)(gMiniMatch + 0x1D6)) {
        case 10:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, onInfieldA96530);
            break;
        case 11:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, onInfieldB96530);
            break;
        case 13:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, onInfieldC96530);
            break;
        default:
            self->name[0].vf10(0);
            break;
        }
        switch (*(u16 *)(gMiniMatch + 0x1DA)) {
        case 6:
            self->name[1].vf10(1);
            Picture_Load(&self->name[1], 0x78, onOutfieldA96530);
            break;
        case 8:
            self->name[1].vf10(1);
            Picture_Load(&self->name[1], 0x78, onOutfieldB96530);
            break;
        default:
            self->name[1].vf10(0);
            break;
        }
    } else {
        switch (gMatch[0x55]) {
        case 2:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, infield296530);
            break;
        case 1:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, infield196530);
            break;
        case 3:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, infield396530);
            break;
        case 4:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, infield496530);
            break;
        case 5:
            self->name[0].vf10(1);
            Picture_Load(&self->name[0], 0x78, infield596530);
            break;
        default:
            self->name[0].vf10(0);
            break;
        }
        switch (gMatch[0x56]) {
        case 1:
            self->name[1].vf10(1);
            Picture_Load(&self->name[1], 0x78, outfield196530);
            break;
        case 2:
            self->name[1].vf10(1);
            Picture_Load(&self->name[1], 0x78, outfield296530);
            break;
        case 3:
            self->name[1].vf10(1);
            Picture_Load(&self->name[1], 0x78, outfield396530);
            break;
        case 4:
            self->name[1].vf10(1);
            Picture_Load(&self->name[1], 0x78, outfield496530);
            break;
        default:
            self->name[1].vf10(0);
            break;
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
/* While the button is held, shows the little field with the seven fielders in their formation; one more button
   opens the tactics. */
extern "C" void ShiftPanel_UpdateHelp(void *arg0) {
    ShiftPanel96530 *self = (ShiftPanel96530 *)arg0;
    s32 shown = self->title.visible;
    u8 *spot;
    u8 home;
    s32 i;

    self->title.vf10(0);
    self->field.vf10(0);
    if (gMatch[0x22] != 0) return;
    if (!Practice_IsPitching()) {
        if (Practice_IsFielding()) {
            if ((*(u32 *)(gAtBat + 0x377F8) & 0xF800) ||
                (Practice_IsFielding() && (*(u32 *)(gMatch + 0x3E0) & 8))) {
                s32 mask = 0x20;
                switch (gGameState[0x2B8]) {
                case 3: mask = 0x10; break;
                case 1: mask = 0x10; break;
                case 2: mask = 0x20; break;
                }
                if (!(*(u32 *)(gMatch + 0x3E0) & mask)) {
                    self->title.vf10(1);
                    self->field.vf10(1);
                }
            }
        } else if (gAtBat[0x37568] == 10) {
            if ((*(u32 *)(gAtBat + 0x377F8) & 0xF800) ||
                (Practice_IsFielding() && (*(u32 *)(gMatch + 0x3E0) & 8))) {
                self->title.vf10(1);
                self->field.vf10(1);
            }
        }
    }
    if (self->field.visible) {
        Pane_SetX(&self->field, self->fieldX[gMatch[0x18]]);
        Pane_SetY(&self->field, self->fieldY[gMatch[0x18]]);
        home = (gMatch[3] ^ gMatch[2]) == 0;
        switch (gMatch[0x55]) {
        case 2: spot = Defense_GetPresetFormation(gGameState + 0x176, 2); break;
        case 1: spot = Defense_GetPresetFormation(gGameState + 0x176, 1); break;
        case 3: spot = Defense_GetPresetFormation(gGameState + 0x176, 3); break;
        case 4: spot = Defense_GetCustomFormation(gGameState + 0x176, home, 0); break;
        case 5: spot = Defense_GetCustomFormation(gGameState + 0x176, home, 1); break;
        default: spot = Defense_GetPresetFormation(gGameState + 0x176, 0); break;
        }
        for (i = 0; i <= 3; i++) {
            Pane_SetX(&self->fielder[i], self->originX + self->stepX * (f32)spot[i * 2]);
            Pane_SetY(&self->fielder[i], self->originY + self->stepY * (f32)spot[i * 2 + 1]);
        }
        switch (gMatch[0x56]) {
        case 1: spot = Defense_GetPresetFormation(gGameState + 0x176, 1); break;
        case 2: spot = Defense_GetPresetFormation(gGameState + 0x176, 3); break;
        case 3: spot = Defense_GetCustomFormation(gGameState + 0x176, home, 0); break;
        case 4: spot = Defense_GetCustomFormation(gGameState + 0x176, home, 1); break;
        default: spot = Defense_GetPresetFormation(gGameState + 0x176, 0); break;
        }
        for (i = 4; i <= 6; i++) {
            Pane_SetX(&self->fielder[i], self->originX + self->stepX * (f32)spot[i * 2]);
            Pane_SetY(&self->fielder[i], self->originY + self->stepY * (f32)spot[i * 2 + 1]);
        }
    }
    if (gMatch[0x3D2] == 0 && gMatch[0x21] == 0 && gMatch[0x3D4] == 0 &&
        gMatch[0x3D8] == 0 && shown) {
        u32 keys = *(u32 *)(gAtBat + 0x377F8);
        if ((keys & 0xF800) && (keys & 0x100000)) {
            gMatch[0x22] = 3;
            gMatch[0x3B4] = 1;
            gMatch[0x3CA] = 2;
            *(u16 *)(gGameState + 0x2AC) = 0;
            gGameState[0x2AE] = 0;
            gMatch[0x23] = 0;
            *(u32 *)(gAtBat + 0x377F8) = 0;
            gMatch[0x24] = 5;
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset



#pragma cplusplus on
/* Shows or hides the panel of the positions of the fielders. */
extern "C" void ShiftPanel_SetVisible(void *arg0) {
    ((VCallObjB0660 *)((u8 *)arg0 + 0x10))->vf10();
}
#pragma cplusplus reset
#pragma cplusplus on
/* Builds the panel that shows how to move the fielders before the pitch. */
extern "C" void ShiftPanel_Build(void *arg0) {
    ShiftPanel96530 *self = (ShiftPanel96530 *)arg0;
    s32 i;
    s32 side;
    s16 *pos;

    Screen_AttachNode(&self->group, self->parent);
    Screen_AttachNode(&self->title, (s32)&self->group);
    side = gMatch[3] ^ gMatch[2] ^ 1;
    if (Input_GetControllerType(side) == 3) {
        Picture_Load(&self->title, 0x78, titleTexA96530);
    } else if (Input_GetControllerType(side) == 2) {
        Picture_Load(&self->title, 0x78, titleTexB96530);
    } else {
        Picture_Load(&self->title, 0x78, titleTexC96530);
    }
    self->title.vf10(0);
    Screen_AttachNode(&self->field, (s32)&self->group);
    Pane_SetRoot(&self->field, 0);
    Picture_Load(&self->field, 0x78, fieldTex96530);
    self->field.vf10(0);
    for (i = 0; i < 2; i++) {
        pos = Layout_GetPlace(0x78, fieldPos96530[i]);
        self->fieldX[i] = (f32)pos[0];
        self->fieldY[i] = (f32)pos[1];
    }
    pos = Layout_GetPlace(0x78, originPos96530);
    self->originX = (f32)pos[0];
    self->originY = (f32)pos[1];
    pos = Layout_GetPlace(0x78, stepXPos96530);
    self->stepX = (f32)pos[0] - self->originX;
    pos = Layout_GetPlace(0x78, stepYPos96530);
    self->stepY = (f32)pos[1] - self->originY;
    for (i = 0; i < 7; i++) {
        Screen_AttachNode(&self->fielder[i], (s32)&self->field);
        Pane_SetRoot(&self->fielder[i], 0);
        Picture_Load(&self->fielder[i], 0x78, fielderTex96530);
    }
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->name[i], (s32)&self->group);
        Picture_SetAutoPos(&self->name[i], 0);
        self->name[i].vf10(0);
        MatchLoad_Get();
        if (MatchLoad_IsInQuickPlay()) {
            pos = Layout_GetPlace(0x344, namePosOnline96530[i]);
            Pane_SetX(&self->name[i], (f32)pos[0]);
            Pane_SetY(&self->name[i], (f32)pos[1]);
        } else if (gAtBat[0x375D8] == 1) {
            pos = Layout_GetPlace(0x78, namePosAlt96530[i]);
            Pane_SetX(&self->name[i], (f32)pos[0]);
            Pane_SetY(&self->name[i], (f32)pos[1]);
        } else if (Practice_IsFielding()) {
            Pane_SetRoot(&self->name[i], 1);
            pos = Layout_GetPlace(0x1C8, namePosWide96530[i]);
            Pane_SetX(&self->name[i], (f32)pos[0]);
            Pane_SetY(&self->name[i], (f32)pos[1]);
        } else {
            Pane_SetRoot(&self->name[i], 0);
            pos = Layout_GetPlace(0x78, namePos96530[i]);
            Pane_SetX(&self->name[i], (f32)pos[0]);
            Pane_SetY(&self->name[i], (f32)pos[1]);
        }
    }
}
#pragma cplusplus reset


void *lbl_1_data_9D54[3] = { 0, 0, (void *)ShiftPanel_Destroy };

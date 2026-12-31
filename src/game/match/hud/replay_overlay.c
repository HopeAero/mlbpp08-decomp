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
extern void *lbl_1_data_AA14[];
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
extern void *lbl_1_data_AA44[];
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

extern void *lbl_1_data_AA14[];
extern const f32 lbl_1_rodata_97D0;
extern const f32 lbl_1_rodata_97D4;
extern void ReplayOverlay_Build(void *, s32);

/* Prepares what is drawn over a replay. */
void *ReplayOverlay_Create(void *arg0, s32 arg1, s32 arg2) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_AA14);
    *(s32 *)((u8 *)arg0 + 0x38) = arg2;
    *(s32 *)((u8 *)arg0 + 0x3C) = 0;
    __construct_array((u8 *)arg0 + 0x40, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create((u8 *)arg0 + 0x240);
    Picture_Create((u8 *)arg0 + 0x340);
    Picture_Create((u8 *)arg0 + 0x440);
    *(s32 *)((u8 *)arg0 + 0x540) = 0;
    *(s32 *)((u8 *)arg0 + 0x544) = 0;
    *(f32 *)((u8 *)arg0 + 0x548) = 0.0f;
    *(f32 *)((u8 *)arg0 + 0x54C) = 8.0f;
    *(u8 *)((u8 *)arg0 + 0x550) = 0;
    *(s32 *)((u8 *)arg0 + 0x554) = 0;
    ReplayOverlay_Build(arg0, arg1);
    return arg0;
}

#pragma cplusplus on
/* Frees what is drawn over a replay. */
extern "C" void *ReplayOverlay_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)((char *)arg0 + 0x3C);
        *(void **)arg0 = ((u8 *)lbl_1_data_AA14);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(VCallObj89274 **)((char *)arg0 + 0x3C) = 0;
        }
        Picture_Destroy((char *)arg0 + 0x440, -1);
        Picture_Destroy((char *)arg0 + 0x340, -1);
        Picture_Destroy((char *)arg0 + 0x240, -1);
        __destroy_arr((char *)arg0 + 0x40, (void *)Picture_Destroy, 0x100, 2);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Blinks the sign of the replay and moves its title. */
extern "C" void ReplayOverlay_Update(u8 *arg0) {
    if (*(u32 *)(arg0 + 0x38) == 0) {
        ReplayOverlay_UpdateTitle(arg0);
    }
    ((VCallObjA9020 *)(arg0 + 0x240))->vf10((*(u32 *)(arg0 + 0x554) >> 5) & 1);
    *(u32 *)(arg0 + 0x554) = *(u32 *)(arg0 + 0x554) + 1;
}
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
/* Creates the title, the sign and the button to skip a replay. */
void ReplayOverlay_Build(void * self_, s32 parent) {
    u8 * self = (u8 *)self_;
    s16 *p;
    s16 *q;
    if (*(s32 *)(self + 0x38) == 0) {
        Screen_AttachNode(self + 0x40, parent);
        Picture_Load(self + 0x40, 0x64A, 0x400108B0);
        Node_SetAlpha(self + 0x40, *(f32 *)(self + 0x548));
        *(void **)(self + 0x3C) = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(*(void **)(self + 0x3C), 0x64A, 0x40010808);
        Screen_AttachNode(self + 0x140, parent);
        Picture_SetData(self + 0x140, SurfBuilder_Build(*(void **)(self + 0x3C), 1));
        Pane_SetX(self + 0x140, 800.0f);
    }
    Screen_AttachNode(self + 0x240, parent);
    if (*(u32 *)(self + 0x38) <= 1) {
        Picture_Load(self + 0x240, 0x64A, 0x40010844);
    } else {
        Picture_Load(self + 0x240, 0x78, 0x40009E24);
    }
    Screen_AttachNode(self + 0x340, parent);
    Picture_Load(self + 0x340, 0x78, 0x400D7C50);
    p = Layout_GetPlace(0x78, 0x400D7BA4);
    Pane_SetX(self + 0x340, p[0]);
    Pane_SetY(self + 0x340, p[1]);
    Screen_AttachNode(self + 0x440, (s32)(self + 0x340));
    Pane_SetRoot(self + 0x440, 0);
    if (Input_GetControllerType(0) == 0) {
        Picture_Load(self + 0x440, 0x1F, 0x400A8A94);
    } else if (Input_GetControllerType(0) == 1) {
        Picture_Load(self + 0x440, 0x1F, 0x400A8B6C);
    } else if (Input_GetControllerType(0) == 2) {
        Picture_Load(self + 0x440, 0x1F, 0x400A8E84);
    } else {
        Picture_Load(self + 0x440, 0x1F, 0x400A8430);
    }
    q = Layout_GetPlace(0x78, 0x400D7BA0);
    Pane_SetX(self + 0x440, q[0]);
    Pane_SetY(self + 0x440, q[1]);
}
#pragma cplusplus on
struct VA090C { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void visA090C(void *o, int v) { ((VA090C *)o)->vf10(v); }
#pragma cplusplus reset
static inline f32 minA090C(f32 limit, f32 value) { return value >= limit ? limit : value; }
static inline f32 maxA090C(f32 a, f32 b) { return a <= b ? b : a; }
typedef struct {
    u8 pad0[0x40];
    u8 x40[0x100];
    u8 x140[0x400];
    u32 x540;
    s32 x544;
    f32 x548;
    f32 x54C;
    u8 x550;
} SA090C;
#pragma inline_depth(8)
#pragma dont_inline off
/* Moves the title of a replay: darkens the picture, crosses the screen, waits and leaves. */
void ReplayOverlay_UpdateTitle(void *self_) {
    SA090C *self = (SA090C *)self_;
    f32 v;

    switch (self->x540) {
    case 0:
        self->x544 = 0;
        self->x548 = 0.0f;
        self->x54C = 8.0f;
        self->x550 = 0;
        visA090C(self->x40, 1);
        visA090C(self->x140, 1);
        Pane_SetX(self->x140, 800.0f);
        Node_SetAlpha(self->x40, self->x548);
        self->x540 = 1;
    case 1:
        if (++self->x544 > 0x1E) {
            self->x544 = 0;
            self->x540 = 2;
        }
        break;
    case 2:
        v = 0.5f;
        self->x548 = minA090C(v, self->x548 + 0.05f);
        Node_SetAlpha(self->x40, self->x548);
        if (self->x548 >= 0.5f) {
            self->x540 = 3;
        }
        break;
    case 3:
        Pane_AddX(self->x140, -(2.0f * self->x54C));
        self->x54C += 1.0f;
        v = Pane_GetX(self->x140);
        if (v < 0.0f) {
            Pane_SetX(self->x140, 0.0f);
            self->x54C = 8.0f;
            self->x540 = 4;
        }
        break;
    case 4:
        if (++self->x544 > 0x1E) {
            self->x544 = 0;
            self->x540 = 5;
        }
        break;
    case 5:
        Pane_AddX(self->x140, -self->x54C);
        self->x54C += 2.0f;
        if (Pane_GetX(self->x140) < -800.0f) {
            Pane_SetX(self->x140, -800.0f);
            visA090C(self->x140, 0);
            self->x540 = 6;
        }
        break;
    case 6:
        self->x548 = maxA090C(self->x548 - 0.1f, 0.0f);
        Node_SetAlpha(self->x40, self->x548);
        if (self->x548 <= 0.0f) {
            visA090C(self->x40, 0);
            self->x540 = 8;
        }
        break;
    case 7:
        break;
    case 8:
        self->x550 = 1;
        break;
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)



/* Creates the panel of Home Run mode. */
void *HomeRunPanel_New(void *arg0) {
    void *p = Memory_New(0x410);
    if (p != 0) {
        p = HomeRunPanel_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, (s32)arg0);
    HomeRunPanel_Build(p);
    return p;
}

/* Prepares the empty panel of Home Run mode. */
void *HomeRunPanel_Create(void *a) {
    u8 *arg0 = (u8 *)a;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_AA44);
    Pane_Create(arg0 + 0xE0);
    *(s32 *)(arg0 + 0x1C0) = 0;
    Picture_Create(arg0 + 0x1D0);
    Picture_Create(arg0 + 0x2D0);
    *(s32 *)(arg0 + 0x400) = 0;
    *(s32 *)(arg0 + 0x3EC) = 0;
    *(s32 *)(arg0 + 0x3F0) = 0;
    *(s32 *)(arg0 + 0x3F4) = 0;
    *(s32 *)(arg0 + 0x3F8) = 0;
    *(s32 *)(arg0 + 0x3FC) = 0;
    return a;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Frees the panel of Home Run mode. */
extern "C" void *HomeRunPanel_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)(self + 0x1C0);
        *(void **)self = ((u8 *)lbl_1_data_AA44);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)(self + 0x1C0) = 0;
        }
        for (i = 0, off = 0; i < 5; i++, off += 4) {
            VCallObj89274 *a = *(VCallObj89274 **)(self + off + 0x3EC);
            if (a != 0) {
                if (a != 0) {
                    a->vf08(1);
                }
                *(VCallObj89274 **)(self + (u32)off + 0x3EC) = 0;
            }
        }
        VCallObj89274 *b = *(VCallObj89274 **)(self + 0x400);
        if (b != 0) {
            if (b != 0) {
                b->vf08(1);
            }
            *(void **)(self + 0x400) = 0;
        }
        Picture_Destroy(self + 0x2D0, -1);
        Picture_Destroy(self + 0x1D0, -1);
        Pane_Destroy(self + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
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
/* Writes the home runs and the distance of now and of the record, and how many pitches are left. */
void HomeRunPanel_Refresh(u8 *self) {
    u16 n;
    NumberText_SetValue(*(void **)(self + 0x3EC), (u16)(*(u16 *)(gAtBat + 0x37C0E) > 999 ? 999 : *(u16 *)(gAtBat + 0x37C0E)), 1, 0);
    { u16 b = (u16)(*(u8 *)(gAtBat + 0x37C10) > 999 ? 999 : *(u8 *)(gAtBat + 0x37C10)); u16 m = 3.2808f * b; NumberText_SetValue(*(void **)(self + 0x3F0), (u16)(m > 999 ? 999 : m), 1, 0); }
    NumberText_SetValue(*(void **)(self + 0x3F4), (u16)(*(u16 *)(gAtBat + 0x37C0A) > 999 ? 999 : *(u16 *)(gAtBat + 0x37C0A)), 1, 0);
    { u16 b = (u16)(*(u8 *)(gAtBat + 0x37C0C) > 999 ? 999 : *(u8 *)(gAtBat + 0x37C0C)); u16 m = 3.2808f * b; NumberText_SetValue(*(void **)(self + 0x3F8), (u16)(m > 999 ? 999 : m), 1, 0); }
    {
        u8 *g = gAtBat;
        n = (u16)(*(u16 *)(g + 0x37C08) > 99 ? 99 : *(u16 *)(g + 0x37C08));
        if (*(u16 *)(g + 0x37C0E) > 9 && *(u16 *)(*(u8 **)(gMatch + 0x19FAC) + 4) == *(u16 *)(g + 0x37C0E)) {
            Picture_SetData(self + 0x2D0, SurfBuilder_Build(*(void **)(self + 0x400), 1));
            V10_A0DC4(*(void **)(self + 0x3FC), 0);
            return;
        }
    }
    if (n == 1) {
        Picture_Load(self + 0x2D0, 0x5A8, 0x400003B8);
    } else {
        Picture_Load(self + 0x2D0, 0x5A8, 0x400002AC);
    }
    V10_A0DC4(*(void **)(self + 0x3FC), 1);
    NumberText_SetValue(*(void **)(self + 0x3FC), n, 1, 0);
}
#pragma pop
#pragma pop


/* Puts the count of Home Run mode as at the start: ten pitches and no home runs. */
void HomeRunMode_Restart(void) {
    *(u16 *)(gAtBat + 0x37C08) = 10;
    *(u16 *)(gAtBat + 0x37C0E) = 0;
    *(u8 *)(gAtBat + 0x37C10) = 0;
    *(u16 *)(gAtBat + 0x37C12) = 0;
    *(u8 *)(gAtBat + 0x37C14) = 0;
    *(u16 *)(*(u8 **)(gMatch + 0x19FAC) + 4) = 0;
    *(u16 *)(gAtBat + 0x37C0A) = *(u16 *)(HomeRunMode_GetRankingEntry(0) + 0x18);
    *(u8 *)(gAtBat + 0x37C0C) = HomeRunMode_GetRanking()[0x1A];
    Sound_PlayEffect(Engine_GetSound(), 0x40F);
}

/* Finds one row of the Home Run mode ranking; row 10 is the player's own. */
u8 *HomeRunMode_GetRankingEntry(s32 arg0) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode + arg0 * 0x28 + 0x1014;
    }
    return gHomeRunMode + arg0 * 0x28;
}

extern void *DistancePanel_Create(void *);
/* Gives the ranking of Home Run mode, one for the Wii Remote and another for the other controllers. */
u8 *HomeRunMode_GetRanking(void) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode + 0x1EEC;
    }
    return gHomeRunMode + 0xED8;
}
extern s32 lbl_1_data_AA30[5] ;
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

/* Creates the pictures and the five numbers of the panel of Home Run mode. */
void HomeRunPanel_Build(void *self_) {
    void NumberText_SetAlign(void *, s32);
    s32 i;
    s16 *pos;
    SA11A0 *self = (SA11A0 *)self_;

    Screen_AttachNode(self->xE0, (s32)self);
    Pane_SetRoot(self->xE0, 0);
    self->x1C0 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->x1C0, 0x5A8, 0x4000021C);
    SurfBuilder_AddFromFile(self->x1C0, 0x5A8, 0x40000264);
    Screen_AttachNode(self->x1D0, (s32)self->xE0);
    Pane_SetRoot(self->x1D0, 0);
    Picture_SetData(self->x1D0, SurfBuilder_Build(self->x1C0, 1));
    Screen_AttachNode(self->x2D0, (s32)self->xE0);
    Pane_SetRoot(self->x2D0, 0);
    Picture_Load(self->x2D0, 0x5A8, 0x400002AC);
    self->x3D0.a = 0x78;
    self->x3D0.b = 0;
    self->x3D0.c = 0;
    self->x3D0.d = 0x11;
    self->x3D0.e = 0x1E;
    self->x3D0.f = 0;
    self->x3D0.g = 0;
    self->x3D0.h = 0x400D8520;
    self->x3D0.i = 0x400DC760;
    self->x3D0.j = 0;
    for (i = 0; i < 5; i++) {
        self->x3EC[i] = NumberText_CreateWithStyle(self->xE0, &self->x3D0, 3);
        Pane_SetRoot(self->x3EC[i], 0);
        ((s32 (*)())NumberText_SetAlign)(self->x3EC[i], 1);
        pos = Layout_GetPlace(0x5A8, lbl_1_data_AA30[i]);
        Pane_SetPosXY(self->x3EC[i], pos[0], pos[1]);
    }
    self->x400 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->x400, 0x5A8, 0x400002F4);
    SurfBuilder_AddFromFile(self->x400, 0x5A8, 0x4000033C);
}

extern void Screen_AttachNodeAt(void);
extern void UpdateTask_End_4B1C(void);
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
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const f64 lbl_1_rodata_9810[1] = { 4503601774854144.0 };
void *lbl_1_data_AA14[7] = {
    0, 0, (void *)ReplayOverlay_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ReplayOverlay_Update,
    (void *)UpdateTask_End_4B1C
};
s32 lbl_1_data_AA30[5] = { 0x40000060, 0x40000064, 0x40000068, 0x4000006c, 0x40000070 };
void *lbl_1_data_AA44[15] = {
    0, 0, (void *)HomeRunPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};

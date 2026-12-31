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

void *FormationMenu_Create(void *, s32);
void FormationMenu_LoadFormations(void *);
#pragma cplusplus on
struct FieldScreen974AC;
extern "C" void FormationMenu_BuildParts(FieldScreen974AC *);
#pragma cplusplus reset
void FormationMenu_FindFielders(void *);
int FormationMenu_RefreshNames(u8 *);
int FormationMenu_DrawInfield(u8 *, s32);
int FormationMenu_DrawOutfield(u8 *, s32);
void *Math_SetFourFloats(void *, f32, f32, f32, f32);
/* Creates the screen of the own formations of the fielders that also saves them. */
void *FormationMenu_New(void *arg0) {
    void *p = (void *)Memory_New(0x5CE0);
    if (p != 0) {
        p = (void *)FormationMenu_Create(p, 1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Creates the screen of the own formations of the fielders opened from the pause. */
void *FormationMenu_NewInMatch(void *arg0) {
    void *p = (void *)Memory_New(0x5CE0);
    if (p != 0) {
        p = (void *)FormationMenu_Create(p, 0);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
class Sprite974AC { public: virtual void vf08(int); virtual void vf0C(); virtual void vf10(s32); u8 pad[0xFC]; };
class Group974AC { public: virtual void vf08(int); virtual void vf0C(); virtual void vf10(s32); u8 pad[0xDC]; };
class Widget974AC { public: virtual void vf08(int); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32); virtual void vf40(); virtual void vf44(void *); };
typedef struct { u8 b[0x6C]; } Cursor974AC;
typedef struct { u8 x, y; } Spot974AC;
typedef struct {
    Group974AC group;
    Widget974AC *back;
    u8 padE4[0xF0 - 0xE4];
    Sprite974AC frame;
    Widget974AC *name;
    Widget974AC *position;
    Widget974AC *hand;
    Widget974AC *images;
    Sprite974AC stats;
    Widget974AC *letter[4];
    Widget974AC *speed;
    u8 pad314[0x320 - 0x314];
} Plate974AC;
/* fielding position screen: menu, infield and outfield tabs, field with the seven fielders, two player plates */
typedef struct FieldScreen974AC {
    void *vtable;
    u8 pad4[0x2938 - 4];
    Spot974AC cur[2][7];
    u8 online;
    u8 side;
    u8 pad2956[2];
    void *net;
    s32 state;
    s32 tab;
    Cursor974AC menu[3];
    Spot974AC old[2][7];
    s32 sel;
    s32 saveState;
    Widget974AC *header;
    Group974AC tabGroup;
    Widget974AC *tabImages[3];
    u8 pad2BBC[4];
    Sprite974AC tabSprite[3];
    Widget974AC *buttonImages[2][2];
    Sprite974AC button[2][2];
    Group974AC fieldGroup;
    Widget974AC *card;
    Widget974AC *fieldImages;
    u8 pad33B8[8];
    Sprite974AC field;
    Widget974AC *spotImages[7];
    u8 pad34DC[4];
    Sprite974AC spot[7];
    f32 angle;
    u8 pad3BE4[0x3BF0 - 0x3BE4];
    Sprite974AC batter;
    Widget974AC *hintImages[4];
    Sprite974AC hint[4];
    Group974AC markGroup;
    Group974AC mark[7];
    Sprite974AC markSprite[7];
    Cursor974AC cursor[7];
    f32 originX;
    f32 originY;
    f32 stepX;
    f32 stepY;
    s32 arrowCount;
    s32 *arrowIds;
    s32 arrowTex[2];
    u8 pad5214[0x5220 - 0x5214];
    Group974AC arrowGroup;
    Sprite974AC arrow;
    Plate974AC plate[2];
    Sprite974AC notice;
    Sprite974AC noticeB;
    Widget974AC *help;
    u8 slide[0x5C60 - 0x5C44];
    void *player[7];
    u8 playerSpot[7];
    u8 pad5C83;
    s32 playerSkill[7];
    Spot974AC out[2][2][7];
    u8 outPage;
    u8 inPage;
    u8 pad5CDA[0x5CE0 - 0x5CDA];
} FieldScreen974AC;
#pragma cplusplus reset
const s32 stringPacks974AC[6] = { 0xF2C, 0x689, 0x687, 0xBDD, 0x219, 0 };
s32 stringPack974AC = 0x40002EF0;
s32 lbl_1_data_9D68[6] = { 0x40003758, 0x400037A0, 0x400037E8, 0x40003830, 0x40003878, 0 };
s32 lbl_1_data_9D80[8] = { 0x400038F4, 0x4000393C, 0x40003984, 0x400039CC, 0x40003A14, 0x40003A5C, 0x40003AA4, 0 };
s32 lbl_1_data_9DA0[7] = { 0x40003B28, 0x40003B70, 0x40003BB8, 0x40003C00, 0x40003C48, 0x40003C90, 0 };
s32 *tabText974AC[3] = { lbl_1_data_9D68, lbl_1_data_9D80, lbl_1_data_9DA0 };
s32 buttonTex974AC[2] = { 0x40003DD8, 0x40003EDC };
s32 hintTex974AC[4] = { 0x400042AC, 0x400043B0, 0x400044B4, 0x400045B8 };
s32 lbl_1_data_9DE0[2] = { 0x40004A54, 0 };
s32 spotSecond974AC[2] = { 0x40004A0C, 0 };
s32 spotThird974AC[2] = { 0x400049C4, 0 };
s32 spotShort974AC[3] = { 0x40004A9C, 0x40004AE4, 0 };
s32 lbl_1_data_9E08[2] = { 0x40004B2C, 0 };
s32 lbl_1_data_9E10[10] = { 0x40004D24, 0x40004D6C, 0x40004DB4, 0x40004DFC, 0x40004E44, 0x40004E8C, 0x40004ED4, 0x40004F1C, 0x40004F64, 0 };
s32 lbl_1_data_9E38[7] = { 0x40004CDC, 0x40004C94, 0x40004B74, 0x40004C04, 0x40004BBC, 0x40004C4C, 0 };
s32 *spotTex974AC[7] = { lbl_1_data_9DE0, spotSecond974AC, spotThird974AC, spotShort974AC, lbl_1_data_9E08, lbl_1_data_9E10, lbl_1_data_9E38 };
/* 14 rows of 19 squares: 1 = the fielder may stand there */
u8 lbl_1_data_9E70[14][19] = {
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0 },
};
/* 14 rows of 19 squares: 1 = the fielder may stand there */
u8 areaSecond974AC[14][19] = {
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
};
/* 14 rows of 19 squares: 1 = the fielder may stand there */
u8 lbl_1_data_A088[14][19] = {
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
};
/* 14 rows of 19 squares: 1 = the fielder may stand there */
u8 lbl_1_data_A194[14][19] = {
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
};
/* 14 rows of 19 squares: 1 = the fielder may stand there */
u8 lbl_1_data_A2A0[14][19] = {
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
};
/* 14 rows of 19 squares: 1 = the fielder may stand there */
u8 areaCenter974AC[14][19] = {
    { 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
};
/* 14 rows of 19 squares: 1 = the fielder may stand there */
u8 lbl_1_data_A4B8[14][19] = {
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
};
u8 *area974AC[7] = { lbl_1_data_9E70[0], areaSecond974AC[0], lbl_1_data_A088[0], lbl_1_data_A194[0], lbl_1_data_A2A0[0], areaCenter974AC[0], lbl_1_data_A4B8[0] };
s32 platePos974AC[2] = { 0x40000270, 0x40000274 };
s32 namePos974AC[2] = { 0x40000264, 0x40000248 };
s32 iconPos974AC[2] = { 0x40000268, 0x4000024C };
s32 handPos974AC[2] = { 0x4000026C, 0x40000250 };
s32 letterPos974AC[4] = { 0x40000234, 0x40000238, 0x4000023C, 0x40000240 };
s32 batterTex974AC[2] = { 0x40008550, 0x40008508 };
#pragma cplusplus on
extern "C" {
extern void *lbl_1_data_A618[];
void MenuScreen_Create(void *);
void ListCursor_Create(void *);
void ListCursor_Destroy(void *, s32);
void *FormationCard_Create(u8 *);
void *FormationCard_Destroy(void *, s32);
void *fn_1_9A84C(void *);
void *Input_GetSidePort(void);
void ListCursor_InitLine(void *, s32, s32, s32);
}
/* Prepares the screen of the own formations: three menus, seven fielders and two cards. */
extern "C" void *FormationMenu_Create(void *arg0, s32 online) {
    FieldScreen974AC *self = (FieldScreen974AC *)arg0;

    MenuScreen_Create(self);
    self->vtable = ((u8 *)lbl_1_data_A618);
    self->online = online;
    self->side = 0;
    self->net = 0;
    self->state = 0;
    self->tab = 0;
    ListCursor_Create(&self->menu[0]);
    ListCursor_Create(&self->menu[1]);
    ListCursor_Create(&self->menu[2]);
    self->sel = 0;
    self->saveState = 0;
    self->header = 0;
    Pane_Create(&self->tabGroup);
    __construct_array(self->tabSprite, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    __construct_array(self->button, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    Pane_Create(&self->fieldGroup);
    self->card = 0;
    self->fieldImages = 0;
    Picture_Create(&self->field);
    __construct_array(self->spot, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 7);
    self->angle = 0.0f;
    Picture_Create(&self->batter);
    __construct_array(self->hint, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    Pane_Create(&self->markGroup);
    __construct_array(self->mark, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 7);
    __construct_array(self->markSprite, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 7);
    __construct_array(self->cursor, (void *)ListCursor_Create, (void *)ListCursor_Destroy, 0x6C, 7);
    self->originX = 0.0f;
    self->originY = 0.0f;
    self->stepX = 0.0f;
    self->stepY = 0.0f;
    Pane_Create(&self->arrowGroup);
    Picture_Create(&self->arrow);
    __construct_array(self->plate, (void *)FormationCard_Create, (void *)FormationCard_Destroy, 0x320, 2);
    Picture_Create(&self->notice);
    Picture_Create(&self->noticeB);
    self->help = 0;
    SlideGroup_Create(self->slide);
    self->outPage = 0;
    self->inPage = 0;
    fn_1_9A84C(self);
    self->side = (u8)(u32)Input_GetSidePort();
    if (self->online == 0) {
        self->side = gGameState[9];
    }
    ListCursor_InitLine(&self->menu[0], 5, 0, 0);
    ListCursor_InitLine(&self->menu[1], 7, 0, 0);
    ListCursor_InitLine(&self->menu[2], 6, 0, 0);
    return self;
}
#pragma cplusplus reset


/* Prepares the empty card of a fielder of the screen of formations. */
void *FormationCard_Create(u8 *arg0) {
    Pane_Create(arg0);
    Picture_Create(arg0 + 0xF0);
    Picture_Create(arg0 + 0x200);
    *(s32 *)(arg0 + 0xE0) = 0;
    *(s32 *)(arg0 + 0x1F0) = 0;
    *(s32 *)(arg0 + 0x1F4) = 0;
    *(s32 *)(arg0 + 0x1F8) = 0;
    *(s32 *)(arg0 + 0x1FC) = 0;
    *(s32 *)(arg0 + 0x300) = 0;
    *(s32 *)(arg0 + 0x304) = 0;
    *(s32 *)(arg0 + 0x308) = 0;
    *(s32 *)(arg0 + 0x30C) = 0;
    *(s32 *)(arg0 + 0x310) = 0;
    return arg0;
}

/* Frees the card of a fielder of the screen of formations. */
void *FormationCard_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x200, -1);
        Picture_Destroy((u8 *)arg0 + 0xF0, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on
/* Frees the screen of the own formations. */
extern "C" void *FormationMenu_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VCallObj89274 *header = *(VCallObj89274 **)(self + 0x2ACC);
        *(void **)self = ((u8 *)lbl_1_data_A618);
        if (header != 0) {
            if (header != 0) {
                header->vf08(1);
            }
            *(VCallObj89274 **)(self + 0x2ACC) = 0;
        }
        for (i = 0, off = 0; i < 3; i++, off += 0x4) {
            u8 *p = self + off;
            VCallObj89274 *o0 = *(VCallObj89274 **)(p + 0x2BB0);
            if (o0 != 0) {
                if (o0 != 0) {
                    o0->vf08(1);
                }
                *(VCallObj89274 **)(self + (u32)off + 0x2BB0) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 2; i++, off += 0x8) {
            u8 *p = self + off;
            VCallObj89274 *o0 = *(VCallObj89274 **)(p + 0x2EC0);
            if (o0 != 0) {
                if (o0 != 0) {
                    o0->vf08(1);
                }
                p = self + (u32)off;
                *(VCallObj89274 **)(p + 0x2EC0) = 0;
            }
            VCallObj89274 *o1 = *(VCallObj89274 **)(p + 0x2EC4);
            if (o1 != 0) {
                if (o1 != 0) {
                    o1->vf08(1);
                }
                *(VCallObj89274 **)(self + (u32)off + 0x2EC4) = 0;
            }
        }
        VCallObj89274 *card = *(VCallObj89274 **)(self + 0x33B0);
        if (card != 0) {
            if (card != 0) {
                card->vf08(1);
            }
            *(VCallObj89274 **)(self + 0x33B0) = 0;
        }
        VCallObj89274 *images = *(VCallObj89274 **)(self + 0x33B4);
        if (images != 0) {
            if (images != 0) {
                images->vf08(1);
            }
            *(VCallObj89274 **)(self + 0x33B4) = 0;
        }
        for (s32 i = 0, off = 0; i < 7; i++, off += 0x4) {
            u8 *p = self + off;
            VCallObj89274 *o0 = *(VCallObj89274 **)(p + 0x34C0);
            if (o0 != 0) {
                if (o0 != 0) {
                    o0->vf08(1);
                }
                *(VCallObj89274 **)(self + (u32)off + 0x34C0) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 4; i++, off += 0x4) {
            u8 *p = self + off;
            VCallObj89274 *o0 = *(VCallObj89274 **)(p + 0x3CF0);
            if (o0 != 0) {
                if (o0 != 0) {
                    o0->vf08(1);
                }
                *(VCallObj89274 **)(self + (u32)off + 0x3CF0) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 2; i++, off += 0x320) {
            u8 *p = self + off;
            VCallObj89274 *o0 = *(VCallObj89274 **)(p + 0x54E0);
            if (o0 != 0) {
                if (o0 != 0) {
                    o0->vf08(1);
                }
                p = self + (u32)off;
                *(VCallObj89274 **)(p + 0x54E0) = 0;
            }
            VCallObj89274 *o1 = *(VCallObj89274 **)(p + 0x55F0);
            if (o1 != 0) {
                if (o1 != 0) {
                    o1->vf08(1);
                }
                p = self + (u32)off;
                *(VCallObj89274 **)(p + 0x55F0) = 0;
            }
            VCallObj89274 *o2 = *(VCallObj89274 **)(p + 0x55F4);
            if (o2 != 0) {
                if (o2 != 0) {
                    o2->vf08(1);
                }
                p = self + (u32)off;
                *(VCallObj89274 **)(p + 0x55F4) = 0;
            }
            VCallObj89274 *o3 = *(VCallObj89274 **)(p + 0x55F8);
            if (o3 != 0) {
                if (o3 != 0) {
                    o3->vf08(1);
                }
                p = self + (u32)off;
                *(VCallObj89274 **)(p + 0x55F8) = 0;
            }
            VCallObj89274 *o4 = *(VCallObj89274 **)(p + 0x55FC);
            if (o4 != 0) {
                if (o4 != 0) {
                    o4->vf08(1);
                }
                p = self + (u32)off;
                *(VCallObj89274 **)(p + 0x55FC) = 0;
            }
            VCallObj89274 *o5 = *(VCallObj89274 **)(p + 0x5700);
            if (o5 != 0) {
                if (o5 != 0) {
                    o5->vf08(1);
                }
                p = self + (u32)off;
                *(VCallObj89274 **)(p + 0x5700) = 0;
            }
            VCallObj89274 *o6 = *(VCallObj89274 **)(p + 0x5704);
            if (o6 != 0) {
                if (o6 != 0) {
                    o6->vf08(1);
                }
                p = self + (u32)off;
                *(VCallObj89274 **)(p + 0x5704) = 0;
            }
            VCallObj89274 *o7 = *(VCallObj89274 **)(p + 0x5708);
            if (o7 != 0) {
                if (o7 != 0) {
                    o7->vf08(1);
                }
                p = self + (u32)off;
                *(VCallObj89274 **)(p + 0x5708) = 0;
            }
            VCallObj89274 *o8 = *(VCallObj89274 **)(p + 0x570C);
            if (o8 != 0) {
                if (o8 != 0) {
                    o8->vf08(1);
                }
                p = self + (u32)off;
                *(VCallObj89274 **)(p + 0x570C) = 0;
            }
            VCallObj89274 *o9 = *(VCallObj89274 **)(p + 0x5710);
            if (o9 != 0) {
                if (o9 != 0) {
                    o9->vf08(1);
                }
                *(VCallObj89274 **)(self + (u32)off + 0x5710) = 0;
            }
        }
        VCallObj89274 *help = *(VCallObj89274 **)(self + 0x5C40);
        if (help != 0) {
            if (help != 0) {
                help->vf08(1);
            }
            *(VCallObj89274 **)(self + 0x5C40) = 0;
        }
        SlideGroup_Destroy(self + 0x5C44, -1);
        Picture_Destroy(self + 0x5B40, -1);
        Picture_Destroy(self + 0x5A40, -1);
        __destroy_arr(self + 0x5400, (void *)FormationCard_Destroy, 0x320, 2);
        Picture_Destroy(self + 0x5300, -1);
        Pane_Destroy(self + 0x5220, -1);
        __destroy_arr(self + 0x4F00, (void *)ListCursor_Destroy, 0x6C, 7);
        __destroy_arr(self + 0x4800, (void *)Picture_Destroy, 0x100, 7);
        __destroy_arr(self + 0x41E0, (void *)Pane_Destroy, 0xE0, 7);
        Pane_Destroy(self + 0x4100, -1);
        __destroy_arr(self + 0x3D00, (void *)Picture_Destroy, 0x100, 4);
        Picture_Destroy(self + 0x3BF0, -1);
        __destroy_arr(self + 0x34E0, (void *)Picture_Destroy, 0x100, 7);
        Picture_Destroy(self + 0x33C0, -1);
        Pane_Destroy(self + 0x32D0, -1);
        __destroy_arr(self + 0x2ED0, (void *)Picture_Destroy, 0x100, 4);
        __destroy_arr(self + 0x2BC0, (void *)Picture_Destroy, 0x100, 3);
        Pane_Destroy(self + 0x2AD0, -1);
        ListCursor_Destroy(self + 0x2A3C, -1);
        ListCursor_Destroy(self + 0x29D0, -1);
        ListCursor_Destroy(self + 0x2964, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset


void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
/* Asks for the files of the screen of the own formations. */
void FormationMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)stringPacks974AC, 1);
    Screen_SetState(arg0, 2);
}

extern void FormationMenu_RefreshHint(u8 *);
/* Builds the screen of the own formations with the two formations kept. */
void FormationMenu_Build(u8 *arg0) {
    if (arg0[0x2954] != 0) {
        *(s32 *)(arg0 + 0x2958) = MainSavePort_New(arg0, 0);
    }
    MenuScreen_Build(arg0);
    FormationMenu_LoadFormations(arg0);
    FormationMenu_BuildParts((struct FieldScreen974AC *)arg0);
    FormationMenu_FindFielders(arg0);
    FormationMenu_RefreshHint(arg0);
    FormationMenu_DrawInfield(arg0, 0);
    FormationMenu_DrawOutfield(arg0, 0);
    FormationMenu_RefreshCards(arg0);
    Screen_SetState(arg0, 5);
}

/* One frame of the screen of the own formations: choosing, infield, outfield, moving a man or sliding. */
void FormationMenu_Update(void *arg0) {
    Screen_Update(arg0);
    switch (M2C_FIELD(arg0, s32 *, 0x295C)) {
    case 0:
        FormationMenu_UpdateMain(arg0);
        break;
    case 1:
        FormationMenu_UpdateInfield(arg0);
        break;
    case 2:
        FormationMenu_UpdateOutfield(arg0);
        break;
    case 3:
        FormationMenu_UpdateMove(arg0);
        break;
    case 4:
        FormationMenu_UpdateSlide(arg0);
        break;
    }
}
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
/* On leaving, keeps the formations if they changed, and saves them when it was not opened in a match. */
void FormationMenu_UpdateSaving(S97EE0 *self) {
    s32 i, j, diff;
    union { P97EE0 p; s32 w; } a, b, c, d;
    if (self->state == 0) goto c0;
    if (self->state == 1) goto c1;
    if (self->state == 2) goto c2;
    goto end;
c0:
        diff = 0;
        for (i = 0; i < 7; i++) {
            if (self->cur[0][i].v[0] != self->old[0][i].v[0] || self->cur[0][i].v[1] != self->old[0][i].v[1] ||
                self->cur[1][i].v[0] != self->old[1][i].v[0] || self->cur[1][i].v[1] != self->old[1][i].v[1]) {
                diff = 1;
                break;
            }
        }
        if (diff) {
            for (i = 0; i < 7; i++) {
                a.p = self->cur[0][i];
                Defense_SetCustomFormationStep(gGameState + 0x176, self->f2955, 0, i, &a.p);
                b.p = self->cur[1][i];
                Defense_SetCustomFormationStep(gGameState + 0x176, self->f2955, 1, i, &b.p);
            }
            if (self->f2954 && Match_IsExhibitionMode()) {
                for (i = 0; i < 7; i++) {
                    c.p = self->cur[0][i];
                    Defense_SetCustomFormationStep(gGameState + 0x1AE, self->f2955, 0, i, &c.p);
                    d.p = self->cur[1][i];
                    Defense_SetCustomFormationStep(gGameState + 0x1AE, self->f2955, 1, i, &d.p);
                }
                for (i = 0; i < 2; i++) {
                    for (j = 0; j < 7; j++) {
                        self->out[i][0][j] = Defense_GetCustomFormation(gGameState + 0x1AE, i, 0)[j];
                        self->out[i][1][j] = Defense_GetCustomFormation(gGameState + 0x1AE, i, 1)[j];
                    }
                }
                self->state = 1;
            } else {
                Screen_SetState(self, 7);
            }
        } else {
            Screen_SetState(self, 7);
        }
        goto end;
c1:
        MainSavePort_StartWrite(self->f2958, 4, self->out, 0x38);
        self->state = 2;
        goto end;
c2:
        if (SavePort_IsBusy(self->f2958) == 0) Screen_SetState(self, 7);

end:
    return;
}
#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset
#pragma legacy_struct_alignment reset
#pragma function_align reset


extern u8 lbl_1_bss_7328[];
/* Tells whether the saving or loading asked for is still going on. */
s32 SavePort_IsBusy(s32 *arg0) {
    s32 r = 0;
    if (arg0[0xE] != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    return r;
}
#pragma cplusplus on
/* Shows the cursor of the screen of formations when it is in. */
extern "C" void FormationMenu_ShowCursor(u8 *arg0) {
    (*(VCallObjA3C48 **)(arg0 + 0x5c40))->vf10(1);
}
/* Hides the cursor of the screen of formations when it leaves. */
extern "C" void FormationMenu_HideCursor(u8 *arg0) {
    (*(VCallObjA3C48 **)(arg0 + 0x5c40))->vf10(0);
}
#pragma cplusplus reset
void fn_1_981D4(void) {
}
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
/* Reads the buttons of the first menu: infield or outfield of the formation 1 or 2, or leave. */
void FormationMenu_UpdateMain(void *arg0)
{
    u8 *self = (u8 *)arg0;
    if (((s32 (*)(s32))Input_IsAcceptPressed)((s32)(self[0x2955]))) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        switch (ListCursor_GetIndex(self + 0x2964)) {
        case 0:
            Call981D8(self, 0x1A1, 0);
            Screen_SetState(self, 0xF);
            break;
        case 1:
        case 2:
            fn_1_994D0(self);
            FormationMenu_SlideMenuOut((S994D8 *)self);
            *(s32 *)(self + 0x2960) = 1;
            FormationMenu_SlideMenuIn((S994D8 *)self);
            *(s32 *)(self + 0x295C) = 4;
            break;
        case 3:
        case 4:
            fn_1_994D0(self);
            FormationMenu_SlideMenuOut((S994D8 *)self);
            *(s32 *)(self + 0x2960) = 2;
            FormationMenu_SlideMenuIn((S994D8 *)self);
            *(s32 *)(self + 0x295C) = 4;
            break;
        }
        FormationMenu_RefreshCursor(self);
        FormationMenu_RefreshButtons(self);
        ((s32 (*)(s32, s32))ListCursor_SetIndex)((s32)(self + 0x29D0), (s32)(0));
        ((s32 (*)(s32, s32))ListCursor_SetIndex)((s32)(self + 0x2A3C), (s32)(0));
    } else if (((s32 (*)(s32))Input_IsCancelPressed)((s32)(self[0x2955]))) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (ListCursor_GetIndex(self + 0x2964) == 0) {
            Call981D8(self, 0x1A1, 0);
            Screen_SetState(self, 7);
        } else {
            ((s32 (*)(s32, s32))ListCursor_SetIndex)((s32)(self + 0x2964), (s32)(0));
            FormationMenu_RefreshCards(self);
            FormationMenu_RefreshCursor(self);
        }
    } else if (((s32 (*)(s32))Input_IsUpPressed)((s32)(self[0x2955]))) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((s32 (*)(s32))ListCursor_MoveUp)((s32)(self + 0x2964));
        FormationMenu_RefreshHint(self);
        if (ListCursor_GetIndex(self + 0x2964) != 0) {
            FormationMenu_ResetCursors(self);
        }
        FormationMenu_RefreshCards(self);
        FormationMenu_RefreshCursor(self);
        {
            s32 v = ListCursor_GetIndex(self + 0x2964);
            if (v == 1) goto a1;
            if (v == 2) goto a2;
            if (v == 3) goto a3;
            if (v == 4) goto a4;
            goto aend;
        a1:
            self[0x5CD8] = 4;
            FormationMenu_DrawInfield(self, 0);
            goto aend;
        a2:
            self[0x5CD8] = 5;
            FormationMenu_DrawInfield(self, 0);
            goto aend;
        a3:
            self[0x5CD9] = 3;
            FormationMenu_DrawOutfield(self, 0);
            goto aend;
        a4:
            self[0x5CD9] = 4;
            FormationMenu_DrawOutfield(self, 0);
        aend:;
        }
        FormationMenu_DimOthers(self);
        FormationMenu_RefreshNames(self);
    } else if (((s32 (*)(s32))Input_IsDownPressed)((s32)(self[0x2955]))) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((s32 (*)(s32))ListCursor_MoveDown)((s32)(self + 0x2964));
        FormationMenu_RefreshHint(self);
        if (ListCursor_GetIndex(self + 0x2964) != 0) {
            FormationMenu_ResetCursors(self);
        }
        FormationMenu_RefreshCards(self);
        FormationMenu_RefreshCursor(self);
        {
            s32 v = ListCursor_GetIndex(self + 0x2964);
            if (v == 1) goto b1;
            if (v == 2) goto b2;
            if (v == 3) goto b3;
            if (v == 4) goto b4;
            goto bend;
        b1:
            self[0x5CD8] = 4;
            FormationMenu_DrawInfield(self, 0);
            goto bend;
        b2:
            self[0x5CD8] = 5;
            FormationMenu_DrawInfield(self, 0);
            goto bend;
        b3:
            self[0x5CD9] = 3;
            FormationMenu_DrawOutfield(self, 0);
            goto bend;
        b4:
            self[0x5CD9] = 4;
            FormationMenu_DrawOutfield(self, 0);
        bend:;
        }
        FormationMenu_DimOthers(self);
        FormationMenu_RefreshNames(self);
    } else if (((s32 (*)(s32))Input_IsNextTabPressed)((s32)(self[0x2955]))) {
        if (ListCursor_GetIndex(self + 0x2964) == 1 || ListCursor_GetIndex(self + 0x2964) == 2) {
            self[0x5CD9]++;
            if ((s8)self[0x5CD9] > 5) self[0x5CD9] = 0;
            FormationMenu_DrawOutfield(self, 0);
        } else if (ListCursor_GetIndex(self + 0x2964) == 3 || ListCursor_GetIndex(self + 0x2964) == 4) {
            self[0x5CD8]++;
            if ((s8)self[0x5CD8] > 6) self[0x5CD8] = 0;
            FormationMenu_DrawInfield(self, 0);
        }
        FormationMenu_RefreshNames(self);
    } else if (((s32 (*)(s32))Input_IsPreviousTabPressed)((s32)(self[0x2955]))) {
        if (ListCursor_GetIndex(self + 0x2964) == 1 || ListCursor_GetIndex(self + 0x2964) == 2) {
            self[0x5CD9]--;
            if ((s8)self[0x5CD9] < 0) self[0x5CD9] = 5;
            FormationMenu_DrawOutfield(self, 0);
        } else if (ListCursor_GetIndex(self + 0x2964) == 3 || ListCursor_GetIndex(self + 0x2964) == 4) {
            self[0x5CD8]--;
            if ((s8)self[0x5CD8] < 0) self[0x5CD8] = 6;
            FormationMenu_DrawInfield(self, 0);
        }
        FormationMenu_RefreshNames(self);
    }
}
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
/* Reads the buttons of the menu of the infield: which man to move, undo or standard places. */
void FormationMenu_UpdateInfield(void * self_) {
    void FormationMenu_UpdateMark(u8 *arg0);
    void FormationMenu_RefreshButtons(u8 *arg0);
    void FormationMenu_SetStandard(u8 *arg0);
    void FormationMenu_Undo(u8 *arg0);
    void FormationMenu_ResetCursors(void *obj);
    s32 FormationMenu_GetChosenMan(u8 *arg0);
    void FormationMenu_SlideMenuOut(S994D8 *arg0);
    void FormationMenu_SlideMenuIn(S994D8 *arg0);
    void fn_1_994D0(void *arg0);
    void FormationMenu_RefreshCursor(u8 *arg0);
    u8 * self = (u8 *)self_;
    if (Input_IsAcceptPressed(self[0x2955])) {
        switch (ListCursor_GetIndex(self + 0x29D0)) {
        case 0:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            fn_1_994D0(self);
            FormationMenu_SlideMenuOut((S994D8 *)self);
            *(s32 *)(self + 0x2960) = 0;
            FormationMenu_SlideMenuIn((S994D8 *)self);
            *(s32 *)(self + 0x295C) = 4;
            break;
        case 1:
            if (Node_IsVisible(self + 0x2ED0)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                FormationMenu_Undo(self);
                FormationMenu_RefreshButtons(self);
            }
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            *(s32 *)(self + 0x2AC4) = FormationMenu_GetChosenMan(self);
            *(s32 *)(self + 0x295C) = 3;
            FormationMenu_ResetCursors(self);
            break;
        case 6:
            if (Node_IsVisible(self + 0x2FD0)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                FormationMenu_SetStandard(self);
                FormationMenu_RefreshButtons(self);
            }
            break;
        }
        FormationMenu_DrawInfield(self, 0);
        FormationMenu_RefreshCursor(self);
    } else if (Input_IsCancelPressed(self[0x2955])) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (ListCursor_GetIndex(self + 0x29D0) == 1) {
            if (Node_IsVisible(self + 0x2ED0)) {
                ListCursor_SetIndex(self + 0x29D0, 0);
                FormationMenu_RefreshCursor(self);
            } else {
                FormationMenu_Undo(self);
                FormationMenu_DrawInfield(self, 0);
                FormationMenu_RefreshButtons(self);
            }
        } else if (ListCursor_GetIndex(self + 0x29D0) == 0) {
            if (Node_IsVisible(self + 0x2ED0)) {
                fn_1_994D0(self);
                FormationMenu_SlideMenuOut((S994D8 *)self);
                *(s32 *)(self + 0x2960) = 0;
                FormationMenu_SlideMenuIn((S994D8 *)self);
                *(s32 *)(self + 0x295C) = 4;
                FormationMenu_DrawInfield(self, 0);
            } else {
                ListCursor_SetIndex(self + 0x29D0, 1);
                FormationMenu_RefreshCards(self);
            }
            FormationMenu_RefreshCursor(self);
        } else {
            if (Node_IsVisible(self + 0x2ED0)) {
                ListCursor_SetIndex(self + 0x29D0, 0);
            } else {
                ListCursor_SetIndex(self + 0x29D0, 1);
            }
            FormationMenu_RefreshCards(self);
            FormationMenu_RefreshCursor(self);
        }
    } else if (Input_IsUpPressed(self[0x2955])) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveUp(self + 0x29D0);
        FormationMenu_RefreshCards(self);
        FormationMenu_RefreshCursor(self);
    } else if (Input_IsDownPressed(self[0x2955])) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveDown(self + 0x29D0);
        FormationMenu_RefreshCards(self);
        FormationMenu_RefreshCursor(self);
    } else if (Input_IsNextTabPressed(self[0x2955])) {
        self[0x5CD9]++;
        if ((s8)self[0x5CD9] > 5) {
            self[0x5CD9] = 0;
        }
        FormationMenu_DrawOutfield(self, 0);
        FormationMenu_RefreshNames(self);
    } else if (Input_IsPreviousTabPressed(self[0x2955])) {
        self[0x5CD9]--;
        if ((s8)self[0x5CD9] < 0) {
            self[0x5CD9] = 5;
        }
        FormationMenu_DrawOutfield(self, 0);
        FormationMenu_RefreshNames(self);
    }
    FormationMenu_UpdateMark(self);
}
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
/* Reads the buttons of the menu of the outfield: which man to move, undo or standard places. */
void FormationMenu_UpdateOutfield(void * self_) {
    void FormationMenu_UpdateMark(u8 *arg0);
    void FormationMenu_RefreshButtons(u8 *arg0);
    void FormationMenu_SetStandard(u8 *arg0);
    void FormationMenu_Undo(u8 *arg0);
    void FormationMenu_ResetCursors(void *obj);
    s32 FormationMenu_GetChosenMan(u8 *arg0);
    void FormationMenu_SlideMenuOut(S994D8 *arg0);
    void FormationMenu_SlideMenuIn(S994D8 *arg0);
    void fn_1_994D0(void *arg0);
    void FormationMenu_RefreshCursor(u8 *arg0);
    u8 * self = (u8 *)self_;
    if (Input_IsAcceptPressed(self[0x2955])) {
        switch (ListCursor_GetIndex(self + 0x2A3C)) {
        case 0:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            fn_1_994D0(self);
            FormationMenu_SlideMenuOut((S994D8 *)self);
            *(s32 *)(self + 0x2960) = 0;
            FormationMenu_SlideMenuIn((S994D8 *)self);
            *(s32 *)(self + 0x295C) = 4;
            break;
        case 1:
            if (Node_IsVisible(self + 0x30D0)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                FormationMenu_Undo(self);
                FormationMenu_RefreshButtons(self);
            }
            break;
        case 2:
        case 3:
        case 4:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            *(s32 *)(self + 0x2AC4) = FormationMenu_GetChosenMan(self);
            *(s32 *)(self + 0x295C) = 3;
            FormationMenu_ResetCursors(self);
            break;
        case 0x5:
            if (Node_IsVisible(self + 0x31D0)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                FormationMenu_SetStandard(self);
                FormationMenu_RefreshButtons(self);
            }
            break;
        }
        FormationMenu_DrawOutfield(self, 0);
        FormationMenu_RefreshCursor(self);
    } else if (Input_IsCancelPressed(self[0x2955])) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (ListCursor_GetIndex(self + 0x2A3C) == 1) {
            if (Node_IsVisible(self + 0x30D0)) {
                ListCursor_SetIndex(self + 0x2A3C, 0);
                FormationMenu_RefreshCursor(self);
            } else {
                FormationMenu_Undo(self);
                FormationMenu_DrawOutfield(self, 0);
                FormationMenu_RefreshButtons(self);
            }
        } else if (ListCursor_GetIndex(self + 0x2A3C) == 0) {
            if (Node_IsVisible(self + 0x30D0)) {
                fn_1_994D0(self);
                FormationMenu_SlideMenuOut((S994D8 *)self);
                *(s32 *)(self + 0x2960) = 0;
                FormationMenu_SlideMenuIn((S994D8 *)self);
                *(s32 *)(self + 0x295C) = 4;
                FormationMenu_DrawOutfield(self, 0);
            } else {
                ListCursor_SetIndex(self + 0x2A3C, 1);
                FormationMenu_RefreshCards(self);
            }
            FormationMenu_RefreshCursor(self);
        } else {
            if (Node_IsVisible(self + 0x30D0)) {
                ListCursor_SetIndex(self + 0x2A3C, 0);
            } else {
                ListCursor_SetIndex(self + 0x2A3C, 1);
            }
            FormationMenu_RefreshCards(self);
            FormationMenu_RefreshCursor(self);
        }
    } else if (Input_IsUpPressed(self[0x2955])) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveUp(self + 0x2A3C);
        FormationMenu_RefreshCards(self);
        FormationMenu_RefreshCursor(self);
    } else if (Input_IsDownPressed(self[0x2955])) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveDown(self + 0x2A3C);
        FormationMenu_RefreshCards(self);
        FormationMenu_RefreshCursor(self);
    } else if (Input_IsNextTabPressed(self[0x2955])) {
        self[0x5CD8]++;
        if ((s8)self[0x5CD8] > 0x6) {
            self[0x5CD8] = 0;
        }
        FormationMenu_DrawInfield(self, 0);
        FormationMenu_RefreshNames(self);
    } else if (Input_IsPreviousTabPressed(self[0x2955])) {
        self[0x5CD8]--;
        if ((s8)self[0x5CD8] < 0) {
            self[0x5CD8] = 0x6;
        }
        FormationMenu_DrawInfield(self, 0);
        FormationMenu_RefreshNames(self);
    }
    FormationMenu_UpdateMark(self);
}
#pragma cplusplus on
extern "C" {
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
void ListCursor_MoveRight(void *);
void ListCursor_MoveLeft(void *);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
void FormationMenu_RefreshCursor(u8 *);
void FormationMenu_KeepMoves(u8 *);
void FormationMenu_RefreshButtons(u8 *);
void FormationMenu_UpdateMark(u8 *);
int FormationMenu_RefreshNames(u8 *);
int FormationMenu_DrawInfield(u8 *, s32);
int FormationMenu_DrawOutfield(u8 *, s32);
void FormationMenu_ResetCursors(void *);
}
#pragma inline_depth(8)
#pragma dont_inline off
static inline void setShown98DE4(Sprite974AC *s, s32 on) { s->vf10(on); }
/* a fielder is being moved: his mark blinks until it is accepted or cancelled */
extern "C" void FormationMenu_UpdateMove(void *arg0) {
    FieldScreen974AC *self = (FieldScreen974AC *)arg0;

    setShown98DE4(&self->spot[self->sel], 1);
    Node_SetAlpha(&self->spot[self->sel], Math_SinFloat(self->angle));
    self->angle = self->angle - 0.05f < 0.0f ? 3.1415927f : self->angle - 0.05f;
    if (Input_IsAcceptPressed(self->side)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        switch (self->tab) {
        case 1: self->state = 1; break;
        case 2: self->state = 2; break;
        }
        FormationMenu_KeepMoves((u8 *)self);
        FormationMenu_RefreshCursor((u8 *)self);
        FormationMenu_RefreshButtons((u8 *)self);
        setShown98DE4(&self->spot[self->sel], 0);
        Node_SetAlpha(&self->spot[self->sel], 0.0f);
        self->angle = 0.0f;
    } else if (Input_IsCancelPressed(self->side)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        switch (self->tab) {
        case 1: self->state = 1; FormationMenu_DrawInfield((u8 *)self, 0); break;
        case 2: self->state = 2; FormationMenu_DrawOutfield((u8 *)self, 0); break;
        }
        FormationMenu_ResetCursors(self);
        FormationMenu_RefreshCursor((u8 *)self);
        setShown98DE4(&self->spot[self->sel], 0);
        Node_SetAlpha(&self->spot[self->sel], 0.0f);
        self->angle = 0.0f;
    } else if (Input_IsUpPressed(self->side)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveUp(&self->cursor[self->sel]);
        if (self->tab == 1) {
            FormationMenu_DrawInfield((u8 *)self, 1);
        } else if (self->tab == 2) {
            FormationMenu_DrawOutfield((u8 *)self, 1);
        }
    } else if (Input_IsDownPressed(self->side)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveDown(&self->cursor[self->sel]);
        if (self->tab == 1) {
            FormationMenu_DrawInfield((u8 *)self, 1);
        } else if (self->tab == 2) {
            FormationMenu_DrawOutfield((u8 *)self, 1);
        }
    } else if (Input_IsRightPressed(self->side)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveRight(&self->cursor[self->sel]);
        if (self->tab == 1) {
            FormationMenu_DrawInfield((u8 *)self, 1);
        } else if (self->tab == 2) {
            FormationMenu_DrawOutfield((u8 *)self, 1);
        }
    } else if (Input_IsLeftPressed(self->side)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveLeft(&self->cursor[self->sel]);
        if (self->tab == 1) {
            FormationMenu_DrawInfield((u8 *)self, 1);
        } else if (self->tab == 2) {
            FormationMenu_DrawOutfield((u8 *)self, 1);
        }
    } else if (Input_IsNextTabPressed(self->side)) {
        if (self->tab == 1) {
            self->inPage++;
            if ((s8)self->inPage > 5) {
                self->inPage = 0;
            }
            FormationMenu_DrawOutfield((u8 *)self, 0);
        } else if (self->tab == 2) {
            self->outPage++;
            if ((s8)self->outPage > 6) {
                self->outPage = 0;
            }
            FormationMenu_DrawInfield((u8 *)self, 0);
        }
        FormationMenu_RefreshNames((u8 *)self);
    } else if (Input_IsPreviousTabPressed(self->side)) {
        if (self->tab == 1) {
            self->inPage--;
            if ((s8)self->inPage < 0) {
                self->inPage = 5;
            }
            FormationMenu_DrawOutfield((u8 *)self, 0);
        } else if (self->tab == 2) {
            self->outPage--;
            if ((s8)self->outPage < 0) {
                self->outPage = 6;
            }
            FormationMenu_DrawInfield((u8 *)self, 0);
        }
        FormationMenu_RefreshNames((u8 *)self);
    }
    FormationMenu_UpdateMark((u8 *)self);
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset




#pragma cplusplus on
/* Waits until the menus have slid and goes on to the one that came in. */
extern "C" void FormationMenu_UpdateSlide(void *self) {
    u8 *arg0 = (u8 *)self;
    (*(VObjB8094Cls **)(arg0 + 0x5C40))->vf10(0);
    SlideGroup_Update(arg0 + 0x5C44);
    if (SlideGroup_IsOver(arg0 + 0x5C44) != 0) {
        (*(VObjB8094Cls **)(arg0 + 0x5C40))->vf10(1);
        if (*(s32 *)(arg0 + 0x2960) == 0) {
            ((VObjB8094Cls *)(arg0 + 0x2BC0))->vf10(1);
            ((VObjB8094Cls *)(arg0 + 0x2CC0))->vf10(0);
            ((VObjB8094Cls *)(arg0 + 0x2DC0))->vf10(0);
            *(s32 *)(arg0 + 0x295C) = 0;
        } else if (*(s32 *)(arg0 + 0x2960) == 1) {
            ((VObjB8094Cls *)(arg0 + 0x2BC0))->vf10(0);
            ((VObjB8094Cls *)(arg0 + 0x2CC0))->vf10(1);
            ((VObjB8094Cls *)(arg0 + 0x2DC0))->vf10(0);
            *(s32 *)(arg0 + 0x295C) = 1;
        } else if (*(s32 *)(arg0 + 0x2960) == 2) {
            ((VObjB8094Cls *)(arg0 + 0x2BC0))->vf10(0);
            ((VObjB8094Cls *)(arg0 + 0x2CC0))->vf10(0);
            ((VObjB8094Cls *)(arg0 + 0x2DC0))->vf10(1);
            *(s32 *)(arg0 + 0x295C) = 2;
        }
    }
}
#pragma cplusplus reset

extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void CursorFrame_SetStill(void *, s32);
/* Puts the cursor of the screen of formations on the chosen option. */
void FormationMenu_RefreshCursor(u8 *arg0) {
    s32 r = 0;
    if (*(s32 *)(arg0 + 0x2960) == 0) {
        r = ListCursor_GetIndex(arg0 + 0x2964);
    } else if (*(s32 *)(arg0 + 0x2960) == 1) {
        r = ListCursor_GetIndex(arg0 + 0x29D0);
    } else if (*(s32 *)(arg0 + 0x2960) == 2) {
        r = ListCursor_GetIndex(arg0 + 0x2A3C);
    }
    CursorFrame_FitPictureFromFile(*(void **)(arg0 + 0x5C40), 0xF2C, tabText974AC[*(s32 *)(arg0 + 0x2960)][r], 1);
    if (*(s32 *)(arg0 + 0x295C) == 3) {
        CursorFrame_SetStill(*(void **)(arg0 + 0x5C40), 1);
    } else {
        CursorFrame_SetStill(*(void **)(arg0 + 0x5C40), 0);
    }
}

extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern void Screen_Update(void *);
extern void FormationMenu_UpdateMain(void *);
extern void FormationMenu_UpdateInfield(void *);
extern void FormationMenu_UpdateOutfield(void *);
extern void FormationMenu_UpdateMove(void *);
extern void FormationMenu_UpdateSlide(void *);
void fn_1_994D0(void *arg0) {
    SlideGroup_Reset((char *)arg0 + 0x5C44);
}

#pragma cplusplus on
/* Slides in the menu that is going to be used. */
extern "C" void FormationMenu_SlideMenuIn(S994D8 *arg0) {
    ((VCallObjA3C48 *)&arg0->tabSprite[arg0->tab])->vf10(1);
    SlideGroup_Add(arg0->slide, &arg0->tabSprite[arg0->tab]);
    SlideGroup_Start(arg0->slide, &arg0->tabSprite[arg0->tab], 1, 2, 0, 5);
}

/* Slides out the menu in use. */
extern "C" void FormationMenu_SlideMenuOut(S994D8 *arg0) {
    ((VCallObjA3C48 *)&arg0->tabSprite[arg0->tab])->vf10(1);
    SlideGroup_Add(arg0->slide, &arg0->tabSprite[arg0->tab]);
    SlideGroup_Start(arg0->slide, &arg0->tabSprite[arg0->tab], 2, 2, 0, 5);
}
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma cplusplus on
class Screen995E8 { public: virtual void v008(); virtual void v00C(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01C(); virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02C(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03C(); virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04C(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05C(); virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06C(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07C(); virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08C(); virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09C(); virtual void v0A0(); virtual void v0A4(); virtual void v0A8(); virtual void v0AC(); virtual void v0B0(); virtual void v0B4(); virtual void v0B8(); virtual void v0BC(); virtual void v0C0(); virtual void v0C4(); virtual void v0C8(); virtual void v0CC(); virtual void v0D0(); virtual void v0D4(); virtual void v0D8(); virtual u8 *v0DC(u8); virtual u8 *v0E0(u8); };
extern "C" {
void ListCursor_InitGrid(void *, s32, s32, s32, s32);
void ListCursor_SetHorizontalMode(void *, s32);
void ListCursor_SetVerticalMode(void *, s32);
void fn_1_82174(void *, s32);
void ListCursor_DisableEntry(void *, u16);
void ListCursor_SetVisiblePlace(void *, u8, u8);
}
/* reads the two saved alignments and puts the seven cursors on them */
extern "C" void FormationMenu_LoadFormations(void *arg0) {
    s32 i;
    s32 j;
    u8 *outfield;
    u8 *infield;
    FieldScreen974AC *self = (FieldScreen974AC *)arg0;

    if (self->online) {
        infield = ((Screen995E8 *)self)->v0DC(self->side);
        outfield = ((Screen995E8 *)self)->v0E0(self->side);
    } else {
        infield = (u8 *)Defense_GetCustomFormation(gGameState + 0x176, self->side, 0);
        outfield = (u8 *)Defense_GetCustomFormation(gGameState + 0x176, self->side, 1);
    }
    for (i = 0; i < 7; i++) {
        self->cur[0][i].x = self->old[0][i].x = infield[i * 2];
        self->cur[0][i].y = self->old[0][i].y = infield[i * 2 + 1];
        self->cur[1][i].x = self->old[1][i].x = outfield[i * 2];
        self->cur[1][i].y = self->old[1][i].y = outfield[i * 2 + 1];
    }
    for (i = 0; i < 7; i++) {
        ListCursor_InitGrid(&self->cursor[i], 0x10A, 0x13, 1, 0);
        ListCursor_SetHorizontalMode(&self->cursor[i], 1);
        ListCursor_SetVerticalMode(&self->cursor[i], 1);
        fn_1_82174(&self->cursor[i], 0);
        for (j = 0; j < 0x10A; j++) {
            if (area974AC[i][j] == 0) {
                ListCursor_DisableEntry(&self->cursor[i], j);
            }
        }
        ListCursor_SetVisiblePlace(&self->cursor[i], self->cur[0][i].x, self->cur[0][i].y);
    }
}
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma fp_contract off
extern "C" {
void fn_1_E5030(void *, s32, s32);
void Screen_AddTitle(void *, s32, s32);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
void Screen_AddHelpButtonPicture(void *, s32, s32);
void Screen_AddHelpLabel(void *, s32, s32, s32);
void *Screen_GetLayer(void *, s32);
void *TeamCell_CreateForMatch(void *, s32, s32, s32, f32, f32);
s32 Match_GetControlMode(void);
void *fn_1_9A84C(void *);
s32 FormationMenu_GetTeamId(void *);
u8 *Picture_GetData(void *);
void Picture_SetPalettes(void *, void *);
void *FormIcon_New(void *, void *);
void FormIcon_SetForm(void *, s32);
void *GradeIcon_CreateIn(void *);
void GradeIcon_ShowValue(void *, s16, s32);
void GradeIcon_ShowPlayerValue(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
u8 Player_GetTrajectory(void *);
u8 Player_GetRunSpeed(void *);
u8 Player_GetArmStrength(void *);
u8 Player_GetFielding(void *);
u8 Player_GetErrorResistance(void *);
void *Match_GetMenuSide(void);
u8 *Match_GetSide(void *);
u8 Lineup_CountStarters(void *);
void *Match_GetRowPlayerRecord(void *, u8);
u8 Match_GetRowPosition(void *, u8);
u8 Match_GetRowForm(void *, u8);
void *CursorFrame_New(void *, s32);
void *Screen_CreatePanel(void *, s32);
s32 ListCursor_GetColumn(void *);
s32 ListCursor_GetRow(void *);
s32 PositionBadge_New(void *);
void *PlayerPlate_New(void *, s32);
void CursorFrame_SetKind(void *, s32);
}
enum { TAB_MENU, TAB_INFIELD, TAB_OUTFIELD };
#define SetPos9976C(obj, id) { s16 *at = Layout_GetPlace(0xF2C, (id)); Pane_SetPosXY((obj), (f32)at[0], (f32)at[1]); }
/* Creates the pictures of the screen of formations: field, men, menus, cards and help. */
extern "C" void FormationMenu_BuildParts(FieldScreen974AC *self) {

    fn_1_E5030(self, 0xF2C, stringPack974AC);
    fn_1_E5030(self, 0xF2C, 0x40002FF4);
    if (fn_1_9A84C(self) == 0) {
        if (Match_GetControlMode() != 2) {
            Screen_AddTitle(self, 0xF2C, 0x400030C0);
        } else {
            Screen_AddTitle(self, 0xF2C, 0x40003030);
        }
    } else if ((s32)fn_1_9A84C(self) == 1) {
        if (Match_GetControlMode() == 1) {
            Screen_AddTitle(self, 0xF2C, 0x40003078);
        } else {
            Screen_AddTitle(self, 0xF2C, 0x40003030);
        }
    }
    s16 *pos = Layout_GetPlace(0xF2C, 0x40000230);
    self->header = (Widget974AC *)TeamCell_CreateForMatch(Screen_GetLayer(self, 7), FormationMenu_GetTeamId(self), (s32)fn_1_9A84C(self), 2, (f32)pos[0], (f32)pos[1]);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpButton(self, 0x10, 4);
    Screen_AddHelpButtonPicture(self, 4, 0);
    Screen_AddHelpLabel(self, 5, 0xF2C, 0x400085C0);

    Screen_AttachNode(&self->tabGroup, (s32)Screen_GetLayer(self, 10));
    Pane_SetRoot(&self->tabGroup, 0);
    for (s32 i = 0; i < 3; i++) {
        self->tabImages[i] = (Widget974AC *)SurfBuilder_Create(0x40);
        for (s32 j = 0; *(const s32 *)&tabText974AC[i][j] != 0; j++) {
            SurfBuilder_AddFromFile(self->tabImages[i], 0xF2C, tabText974AC[i][j]);
        }
        Screen_AttachNode(&self->tabSprite[i], (s32)&self->tabGroup);
        Pane_SetRoot(&self->tabSprite[i], 0);
        Picture_SetData(&self->tabSprite[i], SurfBuilder_Build(self->tabImages[i], 1));
        self->tabSprite[i].vf10(0);
    }
    self->tabSprite[0].vf10(1);
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 2; j++) {
            self->buttonImages[i][j] = (Widget974AC *)SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(self->buttonImages[i][j], 0xF2C, buttonTex974AC[j]);
            s32 tab = TAB_OUTFIELD;
            if (i == 0) tab = TAB_INFIELD;
            Screen_AttachNode(&self->button[i][j], (s32)&self->tabSprite[tab]);
            Pane_SetRoot(&self->button[i][j], 0);
            Picture_SetData(&self->button[i][j], SurfBuilder_Build(self->buttonImages[i][j], 1));
        }
    }

    Screen_AttachNode(&self->fieldGroup, (s32)Screen_GetLayer(self, 9));
    Pane_SetRoot(&self->fieldGroup, 0);
    self->card = (Widget974AC *)Screen_CreatePanel(&self->fieldGroup, 0);
    Pane_SetRoot(self->card, 0);
    self->card->vf3C(376.0f, 349.0f);
    SetPos9976C(self->card, 0x4000027C)
    self->fieldImages = (Widget974AC *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->fieldImages, 0xF2C, 0x400041A8);
    SurfBuilder_AddGroup(self->fieldImages, 0xF2C, 0x40004988);
    SurfBuilder_AddGroup(self->fieldImages, 0xF2C, 0x40004FE4);
    Screen_AttachNode(&self->field, (s32)&self->fieldGroup);
    Pane_SetRoot(&self->field, 0);
    Picture_SetData(&self->field, SurfBuilder_Build(self->fieldImages, 1));
    for (s32 i = 0; i < 4; i++) {
        self->hintImages[i] = (Widget974AC *)SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->hintImages[i], 0xF2C, hintTex974AC[i]);
        Screen_AttachNode(&self->hint[i], (s32)&self->fieldGroup);
        Pane_SetRoot(&self->hint[i], 0);
        Picture_SetData(&self->hint[i], SurfBuilder_Build(self->hintImages[i], 1));
        self->hint[i].vf10(0);
    }
    for (s32 i = 0; i < 7; i++) {
        s32 tex;
        self->spotImages[i] = (Widget974AC *)SurfBuilder_Create(0x40);
        for (s32 j = 0; *(const s32 *)&spotTex974AC[i][j] != 0; j++) {
            SurfBuilder_AddFromFile(self->spotImages[i], 0xF2C, spotTex974AC[i][j]);
        }
        Screen_AttachNode(&self->spot[i], (s32)&self->fieldGroup);
        Pane_SetRoot(&self->spot[i], 0);
        Picture_SetData(&self->spot[i], SurfBuilder_Build(self->spotImages[i], 1));
        self->spot[i].vf10(0);
        tex = (s32)FileData_LoadPalette(0xF2C, 0x40045B80);
        (*(s32 ***)(Picture_GetData(&self->spot[i]) + 0x20))[1][0] = tex;
    }

    pos = Layout_GetPlace(0xF2C, 0x40000288);
    self->originX = (f32)pos[0];
    self->originY = (f32)pos[1];
    pos = Layout_GetPlace(0xF2C, 0x40000290);
    self->stepX = (f32)pos[0] - self->originX;
    pos = Layout_GetPlace(0xF2C, 0x4000028C);
    self->stepY = (f32)pos[1] - self->originY;
    Screen_AttachNode(&self->markGroup, (s32)&self->fieldGroup);
    Pane_SetRoot(&self->markGroup, 0);
    for (s32 i = 0; i < 7; i++) {
        Screen_AttachNode(&self->mark[i], (s32)&self->markGroup);
        Pane_SetRoot(&self->mark[i], 0);
        Screen_AttachNode(&self->markSprite[i], (s32)&self->mark[i]);
        Pane_SetRoot(&self->markSprite[i], 0);
        Picture_Load(&self->markSprite[i], 0xF2C, 0x40008430);
        Pane_SetPosXY(&self->mark[i], self->originX + self->stepX * (f32)ListCursor_GetColumn(&self->cursor[i]),
                    self->originY + self->stepY * (f32)ListCursor_GetRow(&self->cursor[i]));
    }

    self->arrowTex[0] = (s32)FileData_LoadPalette(0xF2C, 0x40045920);
    self->arrowTex[1] = (s32)FileData_LoadPalette(0xF2C, 0x40045BC0);
    self->arrowCount = 1;
    self->arrowIds = self->arrowTex;
    Screen_AttachNode(&self->arrowGroup, (s32)&self->fieldGroup);
    Pane_SetRoot(&self->arrowGroup, 0);
    self->arrowGroup.vf10(0);
    Screen_AttachNode(&self->arrow, (s32)&self->arrowGroup);
    Pane_SetRoot(&self->arrow, 0);
    Picture_Load(&self->arrow, 0xF2C, 0x4000849C);
    Picture_SetPalettes(&self->arrow, &self->arrowCount);

    for (s32 i = 0; i < 2; i++) {
        Screen_AttachNode(&self->plate[i], (s32)&self->fieldGroup);
        Pane_SetRoot(&self->plate[i], 0);
        if (self->online == 0 || i == 0) {
            self->plate[i].name = (Widget974AC *)PlayerPlate_New(&self->plate[i], 1);
            Pane_SetRoot(self->plate[i].name, 0);
            SetPos9976C(self->plate[i].name, namePos974AC[i])
            self->plate[i].position = (Widget974AC *)FormIcon_New(&self->plate[i], self);
            Pane_SetRoot(self->plate[i].position, 0);
            SetPos9976C(self->plate[i].position, iconPos974AC[i])
            self->plate[i].hand = (Widget974AC *)PositionBadge_New(&self->plate[i]);
            Pane_SetRoot(self->plate[i].hand, 0);
            SetPos9976C(self->plate[i].hand, handPos974AC[i])
        } else {
            s16 *pos = Layout_GetPlace(0xF2C, 0x40000278);
            self->plate[i].back = (Widget974AC *)TeamCell_CreateForMatch(&self->plate[i], FormationMenu_GetTeamId(self), (s32)fn_1_9A84C(self), 0, (f32)pos[0], (f32)pos[1]);
            Screen_AttachNode(&self->plate[i].frame, (s32)&self->plate[i]);
            Pane_SetRoot(&self->plate[i].frame, 0);
            Picture_Load(&self->plate[i].frame, 0xF2C, 0x400036EC);
        }
        self->plate[i].images = (Widget974AC *)SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->plate[i].images, 0xF2C, 0x4000358C);
        if (self->online != 0 || i == 0) {
            SurfBuilder_AddGroup(self->plate[i].images, 0xF2C, 0x400036B0);
        } else {
            SurfBuilder_AddGroup(self->plate[i].images, 0xF2C, 0x40003644);
        }
        Screen_AttachNode(&self->plate[i].stats, (s32)&self->plate[i]);
        Pane_SetRoot(&self->plate[i].stats, 0);
        Picture_SetData(&self->plate[i].stats, SurfBuilder_Build(self->plate[i].images, 1));
        SetPos9976C(&self->plate[i].stats, platePos974AC[i])
        for (s32 j = 0; j < 4; j++) {
            self->plate[i].letter[j] = (Widget974AC *)GradeIcon_CreateIn(&self->plate[i].stats);
            Pane_SetRoot(self->plate[i].letter[j], 0);
            SetPos9976C(self->plate[i].letter[j], letterPos974AC[j])
        }
        if (self->online == 0 && i == 1) {
            self->plate[i].speed = (Widget974AC *)NumberText_Create(&self->plate[i].stats, 2, 3);
            Pane_SetRoot(self->plate[i].speed, 0);
            NumberText_SetAlign(self->plate[i].speed, 1);
            SetPos9976C(self->plate[i].speed, 0x40000244)
        }
    }

    Screen_AttachNode(&self->notice, (s32)&self->fieldGroup);
    Pane_SetRoot(&self->notice, 0);
    Picture_SetAutoPos(&self->notice, 0);
    SetPos9976C(&self->notice, 0x40000280)
    self->notice.vf10(0);
    Screen_AttachNode(&self->noticeB, (s32)&self->fieldGroup);
    Pane_SetRoot(&self->noticeB, 0);
    Picture_SetAutoPos(&self->noticeB, 0);
    SetPos9976C(&self->noticeB, 0x40000284)
    self->noticeB.vf10(0);

    if (self->online != 0) {
        /* the other team's ratings are the average of its nine fielders */
        s16 power = 0;
        s16 speed = 0;
        s16 arm = 0;
        s16 glove = 0;
        void *lineup = Match_GetSide(Match_GetMenuSide());
        s32 count = Lineup_CountStarters(lineup);
        for (s32 i = 0; i < count; i++) {
            void *player = Match_GetRowPlayerRecord(lineup, i);
            u8 spot = Match_GetRowPosition(lineup, i);
            Match_GetRowForm(lineup, i);
            switch (spot) {
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
                power += Player_GetRunSpeed(player);
                speed += Player_GetArmStrength(player);
                arm += Player_GetFielding(player);
                glove += Player_GetErrorResistance(player);
                break;
            }
        }
        GradeIcon_ShowValue(self->plate[1].letter[0], power / 9, 2);
        GradeIcon_ShowValue(self->plate[1].letter[1], speed / 9, 3);
        GradeIcon_ShowValue(self->plate[1].letter[2], arm / 9, 4);
        GradeIcon_ShowValue(self->plate[1].letter[3], glove / 9, 5);
    } else {
        u8 *lineup = Match_GetSide((void *)(Match_GetMenuSide() == 0));
        void *player = Match_GetRowPlayerRecord(lineup, lineup[5]);
        u8 spot = Match_GetRowPosition(lineup, lineup[5]);
        s32 skill = Match_GetRowForm(lineup, lineup[5]);
        Screen_AttachNode(&self->batter, (s32)&self->markGroup);
        Pane_SetRoot(&self->batter, 0);
        Picture_Load(&self->batter, 0xF2C, batterTex974AC[gMatch[0x18]]);
        self->plate[1].name->vf44(player);
        ((void (*)(void *, u8))PositionBadge_SetPosition)(self->plate[1].hand, spot);
        FormIcon_SetForm(self->plate[1].position, skill);
        GradeIcon_ShowPlayerValue(self->plate[1].letter[0], (s32)player, 12);
        GradeIcon_ShowPlayerValue(self->plate[1].letter[1], (s32)player, 1);
        GradeIcon_ShowPlayerValue(self->plate[1].letter[2], (s32)player, 0);
        GradeIcon_ShowPlayerValue(self->plate[1].letter[3], (s32)player, 2);
        NumberText_SetValue(self->plate[1].speed, Player_GetTrajectory(player) + 1, 1, 0);
    }
    self->help = (Widget974AC *)CursorFrame_New(Screen_GetLayer(self, 10), 0);
    CursorFrame_SetKind(self->help, 0);
    CursorFrame_FitPictureFromFile(self->help, 0xF2C, tabText974AC[0][0], 1);
    self->help->vf10(0);
}
#pragma fp_contract reset
#pragma cplusplus reset



/* Puts the standard places in all the own formations. */
void Defense_ResetAllFormations(void) {
    Defense_ResetCustomFormations(gGameState + 0x176);
    Defense_ResetCustomFormations(gGameState + 0x1AE);
}
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
void *memcpy(void *, const void *, u32);
typedef struct { Spot974AC v[2][2][7]; } Alignments974AC;
typedef union { Spot974AC at; s32 word; } SpotArg974AC;
#define SetSpot974AC(set, team, half, i, at) Defense_SetCustomFormationStep(gGameState + (set), (team), (half), (i), (P97EE0 *)(at))
/* Takes the own formations from the saved game. */
void Defense_RestoreFormations(void *arg0) {
    SpotArg974AC t1, t2, t3, t4;
    Alignments974AC in;
    s32 i;
    s32 j;

    memcpy(&in, arg0, sizeof(in));
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 7; j++) {
            t1.at = in.v[i][0][j];
            SetSpot974AC(0x176, i, 0, j, &t1.at);
            t2.at = in.v[i][1][j];
            SetSpot974AC(0x176, i, 1, j, &t2.at);
            t3.at = in.v[i][0][j];
            SetSpot974AC(0x1AE, i, 0, j, &t3.at);
            t4.at = in.v[i][1][j];
            SetSpot974AC(0x1AE, i, 1, j, &t4.at);
        }
    }
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset


extern void *Match_GetMenuSide(void);
extern u8 *Match_GetSide(void *);
extern s32 ListCursor_GetIndex(void *);
extern void Defense_ResetCustomFormations(void *);
void *fn_1_9A84C(void *self) {
    return Match_GetMenuSide();
}

/* Tells which club is changing its formations. */
s32 FormationMenu_GetTeamId(void *self) {
    return *Match_GetSide(fn_1_9A84C(self));
}

/* Tells which of the seven fielders is marked in the menu. */
s32 FormationMenu_GetChosenMan(u8 *arg0) {
    s32 mode = *(s32 *)(arg0 + 0x2960);
    if (mode == 1) {
        switch (ListCursor_GetIndex(arg0 + 0x29D0)) {
        case 2: return 0;
        case 3: return 1;
        case 4: return 2;
        case 5: return 3;
        }
    } else if (mode == 2) {
        switch (ListCursor_GetIndex(arg0 + 0x2A3C)) {
        case 2: return 4;
        case 3: return 5;
        case 4: return 6;
        }
    }
    return 0;
}

extern void FormationMenu_ResetCursors(void *);
/* Gives back the places that infield or outfield had on entering the screen. */
void FormationMenu_Undo(u8 *arg0) {
    extern s32 FormationMenu_GetFormation(u8 *);
    u8 *src;
    s32 i;
    u8 *dst;
    s32 side;

    if (FormationMenu_GetFormation(arg0) == 0) {
        dst = arg0 + 0x2938;
        side = 0;
    } else {
        side = 1;
        dst = arg0 + 0x2946;
    }
    if (side == 0) {
        src = arg0 + 0x2AA8;
    } else {
        src = arg0 + 0x2AB6;
    }
    for (i = 0; i < 7; i++) {
        if (ListCursor_GetIndex(arg0 + 0x2964) == 1 || ListCursor_GetIndex(arg0 + 0x2964) == 2) {
            if (i >= 4) {
                goto next;
            }
        } else if (ListCursor_GetIndex(arg0 + 0x2964) == 3 || ListCursor_GetIndex(arg0 + 0x2964) == 4) {
            if (i <= 3) {
                goto next;
            }
        }
        dst[0] = src[0];
        dst[1] = src[1];
    next:
        src += 2;
        dst += 2;
    }
    FormationMenu_ResetCursors(arg0);
}

extern u8 *Defense_GetPresetFormation(void *, s32);
/* Puts the infield or the outfield in the standard places of that formation. */
void FormationMenu_SetStandard(u8 *arg0) {
    extern s32 FormationMenu_GetFormation(u8 *);
    u8 *src;
    s32 i;
    u8 *dst;
    s32 mode;

    if (FormationMenu_GetFormation(arg0) == 0) {
        dst = arg0 + 0x2938;
        mode = 4;
    } else {
        mode = 5;
        dst = arg0 + 0x2946;
    }
    src = Defense_GetPresetFormation(gGameState + 0x1AE, mode);
    for (i = 0; i < 7; i++) {
        if (ListCursor_GetIndex(arg0 + 0x2964) == 1 || ListCursor_GetIndex(arg0 + 0x2964) == 2) {
            if (i >= 4) {
                goto next;
            }
        } else if (ListCursor_GetIndex(arg0 + 0x2964) == 3 || ListCursor_GetIndex(arg0 + 0x2964) == 4) {
            if (i <= 3) {
                goto next;
            }
        }
        dst[0] = src[0];
        dst[1] = src[1];
    next:
        src += 2;
        dst += 2;
    }
    FormationMenu_ResetCursors(arg0);
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
/* puts the cursors of the chosen half of the field back on the squares in use */
void FormationMenu_ResetCursors(void *arg0) {
    s32 i;
    s32 j;
    Spot974AC *at;
    FieldScreen974AC *self = (FieldScreen974AC *)arg0;

    if (FormationMenu_GetFormation((u8 *)self) == 0) {
        at = self->cur[0];
    } else {
        at = self->cur[1];
    }
    for (i = 0; i < 7; i++) {
        if (ListCursor_GetIndex(&self->menu[0]) == 1 || ListCursor_GetIndex(&self->menu[0]) == 2) {
            if (i >= 4) {
                continue;
            }
        } else if (ListCursor_GetIndex(&self->menu[0]) == 3 || ListCursor_GetIndex(&self->menu[0]) == 4) {
            if (i <= 3) {
                continue;
            }
        }
        if (i == 1 || i == 3) {
            ListCursor_EnableAllEntries(&self->cursor[i]);
            for (j = 0; j < 0x10A; j++) {
                if (area974AC[i][j] == 0) {
                    ListCursor_DisableEntry(&self->cursor[i], j);
                }
            }
            if (i == 1) {
                ListCursor_DisableEntry(&self->cursor[i], ListCursor_GetIndex(&self->cursor[3]));
            } else if (i == 3) {
                ListCursor_DisableEntry(&self->cursor[i], ListCursor_GetIndex(&self->cursor[1]));
            }
        }
        ListCursor_SetVisiblePlace(&self->cursor[i], at[i].x, at[i].y);
    }
}
#pragma use_lmw_stmw reset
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
/* Notes the squares where the fielders have been put. */
void FormationMenu_KeepMoves(u8 *arg0) {
    u8 *src;
    s32 i;
    u8 *dst;

    if (FormationMenu_GetFormation(arg0) == 0) {
        dst = arg0 + 0x2938;
    } else {
        dst = arg0 + 0x2946;
    }
    src = arg0 + 0x4F00;
    for (i = 0; i < 7; i++) {
        if (ListCursor_GetIndex(arg0 + 0x2964) == 1 || ListCursor_GetIndex(arg0 + 0x2964) == 2) {
            if (i >= 4) {
                goto next;
            }
        } else if (ListCursor_GetIndex(arg0 + 0x2964) == 3 || ListCursor_GetIndex(arg0 + 0x2964) == 4) {
            if (i <= 3) {
                goto next;
            }
        }
        dst[0] = ListCursor_GetColumn(src);
        dst[1] = ListCursor_GetRow(src);
    next:
        src += 0x6C;
        dst += 2;
    }
}
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" {
void *Match_GetMenuSide(void);
u8 *Match_GetSide(void *);
u8 Lineup_CountStarters(void *);
void *Match_GetRowPlayerRecord(void *, u8);
u8 Match_GetRowPosition(void *, u8);
u8 Match_GetRowForm(void *, u8);
}
/* the seven fielders of the line-up in use: player, position and skill at it */
extern "C" void FormationMenu_FindFielders(void *arg0) {
    FieldScreen974AC *self = (FieldScreen974AC *)arg0;
    void *lineup = Match_GetSide(Match_GetMenuSide());
    s32 count = Lineup_CountStarters(lineup);
    s32 i;

    for (i = 0; i < count; i++) {
        void *player = Match_GetRowPlayerRecord(lineup, i);
        u8 spot = Match_GetRowPosition(lineup, i);
        s32 skill = Match_GetRowForm(lineup, i);
        switch (spot) {
        case 3:
            self->player[0] = player;
            self->playerSpot[0] = spot;
            self->playerSkill[0] = skill;
            break;
        case 4:
            self->player[1] = player;
            self->playerSpot[1] = spot;
            self->playerSkill[1] = skill;
            break;
        case 5:
            self->player[2] = player;
            self->playerSpot[2] = spot;
            self->playerSkill[2] = skill;
            break;
        case 6:
            self->player[3] = player;
            self->playerSpot[3] = spot;
            self->playerSkill[3] = skill;
            break;
        case 7:
            self->player[4] = player;
            self->playerSpot[4] = spot;
            self->playerSkill[4] = skill;
            break;
        case 8:
            self->player[5] = player;
            self->playerSpot[5] = spot;
            self->playerSkill[5] = skill;
            break;
        case 9:
            self->player[6] = player;
            self->playerSpot[6] = spot;
            self->playerSkill[6] = skill;
            break;
        }
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
/* Shows the drawing that goes with the marked option. */
extern "C" void FormationMenu_RefreshHint(u8 *arg0) {
    s32 i;
    for (i = 0; i < 4; i++) {
        ((VObjB8094Cls *)(arg0 + 0x3D00 + i * 0x100))->vf10(0);
    }
    switch (ListCursor_GetIndex(arg0 + 0x2964)) {
    case 1:
        ((VObjB8094Cls *)(arg0 + 0x3D00))->vf10(1);
        break;
    case 2:
        ((VObjB8094Cls *)(arg0 + 0x3E00))->vf10(1);
        break;
    case 3:
        ((VObjB8094Cls *)(arg0 + 0x3F00))->vf10(1);
        break;
    case 4:
        ((VObjB8094Cls *)(arg0 + 0x4000))->vf10(1);
        break;
    }
}

extern "C" int FormationMenu_IsUnchanged(u8 *arg0);
extern "C" s32 FormationMenu_IsStandard(u8 *arg0);
/* Turns off undo and standard when they would change nothing. */
extern "C" void FormationMenu_RefreshButtons(u8 *arg0) {
    ((VObjB8094Cls *)(arg0 + 0x2ED0))->vf10(1);
    ((VObjB8094Cls *)(arg0 + 0x2FD0))->vf10(1);
    ((VObjB8094Cls *)(arg0 + 0x30D0))->vf10(1);
    ((VObjB8094Cls *)(arg0 + 0x31D0))->vf10(1);
    if (FormationMenu_IsUnchanged(arg0) == 0) {
        if (*(s32 *)(arg0 + 0x2960) == 1) {
            ((VObjB8094Cls *)(arg0 + 0x2ED0))->vf10(0);
        } else {
            ((VObjB8094Cls *)(arg0 + 0x30D0))->vf10(0);
        }
    }
    if (FormationMenu_IsStandard(arg0) == 0) {
        if (*(s32 *)(arg0 + 0x2960) == 1) {
            ((VObjB8094Cls *)(arg0 + 0x2FD0))->vf10(0);
        } else {
            ((VObjB8094Cls *)(arg0 + 0x31D0))->vf10(0);
        }
    }
}
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V9B0A4;
void *Math_SetFourFloats(void *, f32, f32, f32, f32);
#define C9B0A4(r, g, b, a) ((V9B0A4 *(*)(V9B0A4 *, f32, f32, f32, f32))Math_SetFourFloats)
s32 ListCursor_GetIndex(void *);
void Node_SetColor(void *, void *);
/* Darkens the fielders of the half of the field that is not being changed. */
void FormationMenu_DimOthers(u8 *self) {
    if (ListCursor_GetIndex(self + 0x2964) == 1 || ListCursor_GetIndex(self + 0x2964) == 2) {
        { V9B0A4 v; Node_SetColor(self + 0x4800, C9B0A4(0,0,0,0)(&v, 1.0f, 1.0f, 1.0f, 1.0f)); }
        { V9B0A4 v; Node_SetColor(self + 0x4900, C9B0A4(0,0,0,0)(&v, 1.0f, 1.0f, 1.0f, 1.0f)); }
        { V9B0A4 v; Node_SetColor(self + 0x4A00, C9B0A4(0,0,0,0)(&v, 1.0f, 1.0f, 1.0f, 1.0f)); }
        { V9B0A4 v; Node_SetColor(self + 0x4B00, C9B0A4(0,0,0,0)(&v, 1.0f, 1.0f, 1.0f, 1.0f)); }
        { V9B0A4 v; Node_SetColor(self + 0x4C00, C9B0A4(0,0,0,0)(&v, 0.5f, 0.5f, 0.5f, 1.0f)); }
        { V9B0A4 v; Node_SetColor(self + 0x4D00, C9B0A4(0,0,0,0)(&v, 0.5f, 0.5f, 0.5f, 1.0f)); }
        { V9B0A4 v; Node_SetColor(self + 0x4E00, C9B0A4(0,0,0,0)(&v, 0.5f, 0.5f, 0.5f, 1.0f)); }
    } else if (ListCursor_GetIndex(self + 0x2964) == 3 || ListCursor_GetIndex(self + 0x2964) == 4) {
        { V9B0A4 v; Node_SetColor(self + 0x4800, C9B0A4(0,0,0,0)(&v, 0.5f, 0.5f, 0.5f, 1.0f)); }
        { V9B0A4 v; Node_SetColor(self + 0x4900, C9B0A4(0,0,0,0)(&v, 0.5f, 0.5f, 0.5f, 1.0f)); }
        { V9B0A4 v; Node_SetColor(self + 0x4A00, C9B0A4(0,0,0,0)(&v, 0.5f, 0.5f, 0.5f, 1.0f)); }
        { V9B0A4 v; Node_SetColor(self + 0x4B00, C9B0A4(0,0,0,0)(&v, 0.5f, 0.5f, 0.5f, 1.0f)); }
        { V9B0A4 v; Node_SetColor(self + 0x4C00, C9B0A4(0,0,0,0)(&v, 1.0f, 1.0f, 1.0f, 1.0f)); }
        { V9B0A4 v; Node_SetColor(self + 0x4D00, C9B0A4(0,0,0,0)(&v, 1.0f, 1.0f, 1.0f, 1.0f)); }
        { V9B0A4 v; Node_SetColor(self + 0x4E00, C9B0A4(0,0,0,0)(&v, 1.0f, 1.0f, 1.0f, 1.0f)); }
    }
}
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
/* Puts the four infielders on the little field as the formation that is being looked at says. */
int FormationMenu_DrawInfield(u8 *self, s32 arg1) {
    s32 i;
    f32 x;
    f32 y;
    if (ListCursor_GetIndex(self + 0x2964) == 0) {
        vis9B338(self + 0x4100, 0);
        return;
    }
    vis9B338(self + 0x4100, 1);
    y = x = 0.0f;
    for (i = 0; i <= 3; i++) {
        u8 *o = self + 0x41E0 + i * 0xE0;
        switch (*(s8 *)(self + 0x5CD8)) {
        case 0:
            vis9B338(o, 1);
            x = Defense_GetPresetFormation(gGameState + 0x1AE, 0)[i * 2];
            y = Defense_GetPresetFormation(gGameState + 0x1AE, 0)[i * 2 + 1];
            break;
        case 1:
            vis9B338(o, 1);
            x = Defense_GetPresetFormation(gGameState + 0x1AE, 1)[i * 2];
            y = Defense_GetPresetFormation(gGameState + 0x1AE, 1)[i * 2 + 1];
            break;
        case 2:
            vis9B338(o, 1);
            x = Defense_GetPresetFormation(gGameState + 0x1AE, 2)[i * 2];
            y = Defense_GetPresetFormation(gGameState + 0x1AE, 2)[i * 2 + 1];
            break;
        case 3:
            vis9B338(o, 1);
            x = Defense_GetPresetFormation(gGameState + 0x1AE, 3)[i * 2];
            y = Defense_GetPresetFormation(gGameState + 0x1AE, 3)[i * 2 + 1];
            break;
        case 4:
            vis9B338(o, 1);
            if (arg1 != 0) {
                x = ListCursor_GetColumn(self + 0x4F00 + i * 0x6C);
                y = ListCursor_GetRow(self + 0x4F00 + i * 0x6C);
            } else {
                x = (self + i * 2)[0x2938];
                y = (self + i * 2)[0x2939];
            }
            break;
        case 5:
            vis9B338(o, 1);
            if (arg1 != 0) {
                x = ListCursor_GetColumn(self + 0x4F00 + i * 0x6C);
                y = ListCursor_GetRow(self + 0x4F00 + i * 0x6C);
            } else {
                x = (self + i * 2)[0x2946];
                y = (self + i * 2)[0x2947];
            }
            break;
        default:
            vis9B338(o, 0);
            break;
        }
        Pane_SetPosXY(o, *(f32 *)(self + 0x51F4) + x * *(f32 *)(self + 0x51FC), *(f32 *)(self + 0x51F8) + y * *(f32 *)(self + 0x5200));
    }
    FormationMenu_SortMen(self);
}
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
/* Puts the three outfielders on the little field as the formation that is being looked at says. */
int FormationMenu_DrawOutfield(u8 *self, s32 arg1) {
    s32 i;
    f32 x;
    f32 y;
    if (ListCursor_GetIndex(self + 0x2964) == 0) {
        vis9B73C(self + 0x4100, 0);
        return;
    }
    vis9B73C(self + 0x4100, 1);
    y = x = 0.0f;
    for (i = 4; i <= 6; i++) {
        u8 *o = self + 0x41E0 + i * 0xE0;
        switch (*(s8 *)(self + 0x5CD9)) {
        case 0:
            vis9B73C(o, 1);
            x = Defense_GetPresetFormation(gGameState + 0x1AE, 0)[i * 2];
            y = Defense_GetPresetFormation(gGameState + 0x1AE, 0)[i * 2 + 1];
            break;
        case 1:
            vis9B73C(o, 1);
            x = Defense_GetPresetFormation(gGameState + 0x1AE, 1)[i * 2];
            y = Defense_GetPresetFormation(gGameState + 0x1AE, 1)[i * 2 + 1];
            break;
        case 2:
            vis9B73C(o, 1);
            x = Defense_GetPresetFormation(gGameState + 0x1AE, 3)[i * 2];
            y = Defense_GetPresetFormation(gGameState + 0x1AE, 3)[i * 2 + 1];
            break;
        case 3:
            vis9B73C(o, 1);
            if (arg1 != 0) {
                x = ListCursor_GetColumn(self + 0x4F00 + i * 0x6C);
                y = ListCursor_GetRow(self + 0x4F00 + i * 0x6C);
            } else {
                x = (self + i * 2)[0x2938];
                y = (self + i * 2)[0x2939];
            }
            break;
        case 4:
            vis9B73C(o, 1);
            if (arg1 != 0) {
                x = ListCursor_GetColumn(self + 0x4F00 + i * 0x6C);
                y = ListCursor_GetRow(self + 0x4F00 + i * 0x6C);
            } else {
                x = (self + i * 2)[0x2946];
                y = (self + i * 2)[0x2947];
            }
            break;
        default:
            vis9B73C(o, 0);
            break;
        }
        Pane_SetPosXY(o, *(f32 *)(self + 0x51F4) + x * *(f32 *)(self + 0x51FC), *(f32 *)(self + 0x51F8) + y * *(f32 *)(self + 0x5200));
    }
    FormationMenu_SortMen(self);
}
#pragma fp_contract reset
#pragma inline_depth(0)

#pragma inline_depth(0)


typedef struct { u8 v[7]; } Order9BAD8;
__declspec(section ".rodata") static Order9BAD8 order9BAD8 = { { 0, 1, 2, 3, 4, 5, 6 } };
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
typedef struct { u8 pad[0xE0]; } Model9BAD8;
/* draws the seven models from the farthest to the nearest */
void FormationMenu_SortMen(u8 *self) {
    Order9BAD8 order = order9BAD8;
    extern f32 Pane_GetY(void *);
    s32 i;
    s32 j;
    for (i = 0; i < 7; i++) {
        for (j = i; j < 7; j++) {
            if (Pane_GetY(self + 0x41E0 + order.v[i] * 0xE0) > Pane_GetY(self + 0x41E0 + order.v[j] * 0xE0)) {
                u8 t = order.v[i];
                order.v[i] = order.v[j];
                order.v[j] = t;
            }
        }
    }
    for (i = 0; i < 7; i++) {
        Screen_AttachNode(self + 0x41E0 + order.v[i] * 0xE0, (s32)(self + 0x4100));
    }
}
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
/* Fills the card with the abilities of the marked fielder. */
int FormationMenu_RefreshCards(u8 *self) {
    s32 n, i;
    V10_9BBF0(self + 0x5400, 1);
    V10_9BBF0(self + 0x5720, 1);
    if (*(s32 *)(self + 0x2960) == 0) {
        if (ListCursor_GetIndex(self + 0x2964) == 0) {
            V10_9BBF0(self + 0x5400, 0);
            V10_9BBF0(self + 0x5720, 0);
            return;
        }
        V10_9BBF0(self + 0x5400, 0);
        return;
    } else if (*(s32 *)(self + 0x2960) == 1) {
        if (ListCursor_GetIndex(self + 0x29D0) == 0 || ListCursor_GetIndex(self + 0x29D0) == 1 || ListCursor_GetIndex(self + 0x29D0) == 6) {
            V10_9BBF0(self + 0x5400, 0);
            return;
        }
    } else if (*(s32 *)(self + 0x2960) == 2) {
        if (ListCursor_GetIndex(self + 0x2A3C) == 0 || ListCursor_GetIndex(self + 0x2A3C) == 1 || ListCursor_GetIndex(self + 0x2A3C) == 5) {
            V10_9BBF0(self + 0x5400, 0);
            return;
        }
    }
    i = 0;
    if (ListCursor_GetIndex(self + 0x2964) == 1 || ListCursor_GetIndex(self + 0x2964) == 2) {
        n = ListCursor_GetIndex(self + 0x29D0);
        if (n == 2) goto a2;
        if (n == 3) goto a3;
        if (n == 4) goto a4;
        if (n == 5) goto a5;
        goto done;
    a2: i = 0; goto done;
    a3: i = 1; goto done;
    a4: i = 2; goto done;
    a5: i = 3; goto done;
    } else if (ListCursor_GetIndex(self + 0x2964) == 3 || ListCursor_GetIndex(self + 0x2964) == 4) {
        n = ListCursor_GetIndex(self + 0x2A3C);
        if (n == 2) goto b2;
        if (n == 3) goto b3;
        if (n == 4) goto b4;
        goto done;
    b2: i = 4; goto done;
    b3: i = 5; goto done;
    b4: i = 6;
    }
done:
    V44_9BBF0(*(void **)(self + 0x55F0), ((s32 *)(self + 0x5C60))[i]);
    PositionBadge_SetPosition(*(void **)(self + 0x55F8), (void *)(u32)(self + 0x5C7C)[i]);
    FormIcon_SetForm(*(void **)(self + 0x55F4), ((s32 *)(self + 0x5C84))[i]);
    GradeIcon_ShowPlayerValue(*(void **)(self + 0x5700), ((s32 *)(self + 0x5C60))[i], 2);
    GradeIcon_ShowPlayerValue(*(void **)(self + 0x5704), ((s32 *)(self + 0x5C60))[i], 3);
    GradeIcon_ShowPlayerValue(*(void **)(self + 0x5708), ((s32 *)(self + 0x5C60))[i], 4);
    GradeIcon_ShowPlayerValue(*(void **)(self + 0x570C), ((s32 *)(self + 0x5C60))[i], 5);
}
#pragma opt_optimizecontrolflow reset

#pragma pop



#pragma cplusplus on
extern "C" f32 Pane_GetY(void *);
extern "C" f32 Pane_GetX(void *);
extern "C" u32 Engine_GetFrameCount(void);
/* Keeps the blinking mark over the chosen fielder. */
extern "C" void FormationMenu_UpdateMark(u8 *arg0) {
    u8 *slot;
    s32 show = 0;

    if (*(s32 *)(arg0 + 0x2960) == 1) {
        s32 state = ListCursor_GetIndex(arg0 + 0x29D0);
        if (state >= 2 && state <= 5) {
            show = 1;
        }
    } else if (*(s32 *)(arg0 + 0x2960) == 2) {
        s32 state = ListCursor_GetIndex(arg0 + 0x2A3C);
        if (state >= 2 && state <= 4) {
            show = 1;
        }
    }
    ((VObjB8094Cls *)(arg0 + 0x5220))->vf10(show);
    slot = (arg0 + 0x41E0) + FormationMenu_GetChosenMan(arg0) * 0xE0;
    Pane_SetPosXY(arg0 + 0x5220, Pane_GetX(slot), Pane_GetY(slot));
    if (show != 0) {
        u32 t = Engine_GetFrameCount();
        if ((t % 8) == 0) {
            *(u32 **)(arg0 + 0x5208) = (u32 *)(arg0 + 0x520C) + ((t / 8) % 2);
        }
    }
}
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
/* Writes the names of the infield and outfield formations that are being looked at. */
int FormationMenu_RefreshNames(u8 *self)
{
    s32 n;
    if (ListCursor_GetIndex(self + 0x2964) == 0) {
        V10_9BFB4(self + 0x5A40, 0);
        V10_9BFB4(self + 0x5B40, 0);
        return;
    }
    V10_9BFB4(self + 0x5A40, 1);
    V10_9BFB4(self + 0x5B40, 1);
    n = *(s8 *)(self + 0x5CD8);
    if (n == 0) goto a0;
    if (n == 1) goto a1;
    if (n == 2) goto a2;
    if (n == 3) goto a3;
    if (n == 4) goto a4;
    if (n == 5) goto a5;
    goto ad;
a0: Picture_Load(self + 0x5A40, 0xF2C, 0x4000487C); goto b;
a1: Picture_Load(self + 0x5A40, 0xF2C, 0x400045F4); goto b;
a2: Picture_Load(self + 0x5A40, 0xF2C, 0x40004714); goto b;
a3: Picture_Load(self + 0x5A40, 0xF2C, 0x4000463C); goto b;
a4: Picture_Load(self + 0x5A40, 0xF2C, 0x4000475C); goto b;
a5: Picture_Load(self + 0x5A40, 0xF2C, 0x400047A4); goto b;
ad: V10_9BFB4(self + 0x5A40, 0);
b:
    n = *(s8 *)(self + 0x5CD9);
    if (n == 0) goto b0;
    if (n == 1) goto b1;
    if (n == 2) goto b2;
    if (n == 3) goto b3;
    if (n == 4) goto b4;
    goto bd;
b0: Picture_Load(self + 0x5B40, 0xF2C, 0x4000487C); return;
b1: Picture_Load(self + 0x5B40, 0xF2C, 0x40004684); return;
b2: Picture_Load(self + 0x5B40, 0xF2C, 0x400046CC); return;
b3: Picture_Load(self + 0x5B40, 0xF2C, 0x400047EC); return;
b4: Picture_Load(self + 0x5B40, 0xF2C, 0x40004834); return;
bd: V10_9BFB4(self + 0x5B40, 0);
}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma pop


extern "C" s32 FormationMenu_GetFormation(u8 *);
/* Tells whether the half in use is as it was on entering. */
extern "C" int FormationMenu_IsUnchanged(u8 *arg0) {
    u8 *src;
    s32 i;
    u8 *dst;
    s32 side;

    if (FormationMenu_GetFormation(arg0) == 0) {
        dst = arg0 + 0x2938;
        side = 0;
    } else {
        side = 1;
        dst = arg0 + 0x2946;
    }
    if (side == 0) {
        src = arg0 + 0x2AA8;
    } else {
        src = arg0 + 0x2AB6;
    }
    for (i = 0; i < 7; i++) {
        if (ListCursor_GetIndex(arg0 + 0x2964) == 1 || ListCursor_GetIndex(arg0 + 0x2964) == 2) {
            if (i >= 4) {
                goto next;
            }
        } else if (ListCursor_GetIndex(arg0 + 0x2964) == 3 || ListCursor_GetIndex(arg0 + 0x2964) == 4) {
            if (i <= 3) {
                goto next;
            }
        }
        if (dst[0] != src[0] || dst[1] != src[1]) {
            return 0;
        }
    next:
        src += 2;
        dst += 2;
    }
    return 1;
}

/* Tells whether the half in use is in the standard places. */
extern "C" s32 FormationMenu_IsStandard(u8 *arg0) {
    u8 *src;
    s32 i;
    u8 *dst;
    s32 mode;

    if (FormationMenu_GetFormation(arg0) == 0) {
        dst = arg0 + 0x2938;
        mode = 4;
    } else {
        mode = 5;
        dst = arg0 + 0x2946;
    }
    src = Defense_GetPresetFormation(gGameState + 0x1AE, mode);
    for (i = 0; i < 7; i++) {
        if (ListCursor_GetIndex(arg0 + 0x2964) == 1 || ListCursor_GetIndex(arg0 + 0x2964) == 2) {
            if (i >= 4) {
                goto next;
            }
        } else if (ListCursor_GetIndex(arg0 + 0x2964) == 3 || ListCursor_GetIndex(arg0 + 0x2964) == 4) {
            if (i <= 3) {
                goto next;
            }
        }
        if (dst[0] != src[0] || dst[1] != src[1]) {
            return 0;
        }
    next:
        src += 2;
        dst += 2;
    }
    return 1;
}

#pragma cplusplus reset

/* Tells which of the two own formations is being changed. */
s32 FormationMenu_GetFormation(u8 *arg0) {
    s32 ret = 0;
    s32 r = ListCursor_GetIndex(arg0 + 0x2964);
    switch (r) {
    case 0:
    case 1:
    case 3:
        ret = 0;
        break;
    case 2:
    case 4:
        ret = 1;
        break;
    }
    return ret;
}
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma legacy_struct_alignment on
extern u8 *Defense_GetPresetFormation(void *, s32);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
/* copies the saved alignments (or the standard ones) to the set used by the game */
void Defense_PrepareFormations(void) {
    SpotArg974AC t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14, t15, t16, t17, t18;
    Spot974AC *awayIn;
    Spot974AC *homeIn;
    Spot974AC *homeOut;
    Spot974AC *awayOut;
    s32 i;
    Spot974AC *p;
    Spot974AC *q;

    if (Match_IsExhibitionMode()) {
        homeIn = (Spot974AC *)Defense_GetCustomFormation(gGameState + 0x1AE, 0, 0);
        awayIn = (Spot974AC *)Defense_GetCustomFormation(gGameState + 0x1AE, 1, 0);
        homeOut = (Spot974AC *)Defense_GetCustomFormation(gGameState + 0x1AE, 0, 1);
        awayOut = (Spot974AC *)Defense_GetCustomFormation(gGameState + 0x1AE, 1, 1);
    } else {
        homeIn = (Spot974AC *)Defense_GetPresetFormation(gGameState + 0x1AE, 4);
        awayIn = (Spot974AC *)Defense_GetPresetFormation(gGameState + 0x1AE, 4);
        homeOut = (Spot974AC *)Defense_GetPresetFormation(gGameState + 0x1AE, 5);
        awayOut = (Spot974AC *)Defense_GetPresetFormation(gGameState + 0x1AE, 5);
    }
    if (Match_IsSuccessMode()) {
        p = (Spot974AC *)Defense_GetPresetFormation(gGameState + 0x176, 4);
        q = (Spot974AC *)Defense_GetPresetFormation(gGameState + 0x176, 5);
        t1.at = p[0];
        SetSpot974AC(0x176, 1, 0, 0, &t1.at);
        t2.at = q[0];
        SetSpot974AC(0x176, 1, 1, 0, &t2.at);
    } else if (Match_IsExhibitionMode() || Match_IsSeasonMode() || Match_IsLeagueMode()) {
        if (gGameState[0xE] == 1) {
            s32 i;
            for (i = 0; i < 7; i++) {
                t3.at = homeIn[i];
                SetSpot974AC(0x176, 0, 0, i, &t3.at);
                t4.at = homeOut[i];
                SetSpot974AC(0x176, 0, 1, i, &t4.at);
                t5.at = awayIn[i];
                SetSpot974AC(0x176, 1, 0, i, &t5.at);
                t6.at = awayOut[i];
                SetSpot974AC(0x176, 1, 1, i, &t6.at);
            }
        } else if (gGameState[0xE] == 0) {
            Spot974AC *p;
            Spot974AC *q;
            for (i = 0; i < 7; i++) {
                t7.at = homeIn[i];
                SetSpot974AC(0x176, 0, 0, i, &t7.at);
                t8.at = homeOut[i];
                SetSpot974AC(0x176, 0, 1, i, &t8.at);
                p = (Spot974AC *)Defense_GetPresetFormation(gGameState + 0x176, 4);
                q = (Spot974AC *)Defense_GetPresetFormation(gGameState + 0x176, 5);
                t9.at = p[i];
                SetSpot974AC(0x176, 1, 0, i, &t9.at);
                t10.at = q[i];
                SetSpot974AC(0x176, 1, 1, i, &t10.at);
            }
        } else {
            Spot974AC *p;
            Spot974AC *q;
            for (i = 0; i < 7; i++) {
                p = (Spot974AC *)Defense_GetPresetFormation(gGameState + 0x176, 4);
                q = (Spot974AC *)Defense_GetPresetFormation(gGameState + 0x176, 5);
                t11.at = p[i];
                SetSpot974AC(0x176, 0, 0, i, &t11.at);
                t12.at = q[i];
                SetSpot974AC(0x176, 0, 1, i, &t12.at);
                t13.at = p[i];
                SetSpot974AC(0x176, 1, 0, i, &t13.at);
                t14.at = q[i];
                SetSpot974AC(0x176, 1, 1, i, &t14.at);
            }
        }
    } else {
        Spot974AC *p;
        Spot974AC *q;
        for (i = 0; i < 7; i++) {
            p = (Spot974AC *)Defense_GetPresetFormation(gGameState + 0x176, 4);
            q = (Spot974AC *)Defense_GetPresetFormation(gGameState + 0x176, 5);
            t15.at = p[i];
            SetSpot974AC(0x176, 0, 0, i, &t15.at);
            t16.at = q[i];
            SetSpot974AC(0x176, 0, 1, i, &t16.at);
            t17.at = p[i];
            SetSpot974AC(0x176, 1, 0, i, &t17.at);
            t18.at = q[i];
            SetSpot974AC(0x176, 1, 1, i, &t18.at);
        }
    }
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset


/* Gives the first own formation of a side, by the mode being played. */
void FormationMenu_GetFirstFormation(u8 *arg0, s32 arg1) {
    if (Match_IsExhibitionMode() != 0) {
        Defense_GetCustomFormation(gGameState + 0x1AE, (u8)arg1, 0);
    } else if (Match_IsSuccessMode() != 0) {
        Defense_GetCustomFormation(gGameState + 0x176, arg0[0x2955], 0);
    } else {
        Defense_GetPresetFormation(gGameState + 0x1AE, 4);
    }
}

/* Gives the second own formation of a side, by the mode being played. */
void FormationMenu_GetSecondFormation(u8 *arg0, s32 arg1) {
    if (Match_IsExhibitionMode() != 0) {
        Defense_GetCustomFormation(gGameState + 0x1AE, (u8)arg1, 1);
    } else if (Match_IsSuccessMode() != 0) {
        Defense_GetCustomFormation(gGameState + 0x176, arg0[0x2955], 1);
    } else {
        Defense_GetPresetFormation(gGameState + 0x1AE, 5);
    }
}

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_Init(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_A618[58] = {
    0, 0, (void *)FormationMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)FormationMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)FormationMenu_Build, (void *)Screen_UpdateEnter,
    (void *)FormationMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)FormationMenu_UpdateSaving, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)FormationMenu_ShowCursor,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)FormationMenu_HideCursor, (void *)fn_1_14338, (void *)fn_1_981D4, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)FormationMenu_GetFirstFormation, (void *)FormationMenu_GetSecondFormation, 0
};

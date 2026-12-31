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
extern void PitchingPracticePanel_Update(void *);
extern void *lbl_1_data_9C34[];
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

/* Creates the panel of pitching practice. */
void *PitchingPracticePanel_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x830);
    if (p != 0) {
        p = PitchingPracticePanel_Create(p, arg1, arg2);
    }
    if (p == 0) return 0;
    PitchChart_AttachTo(p, arg0);
    return p;
}
/* Prepares the empty panel of pitching practice. */
void *PitchingPracticePanel_Create(void *p, void *a, void *b) {
    void PitchingPracticePanel_Build(void *);
    s32 i;

    UpdateTask_Create(((u8 *)p));
    *(u32 **)((u8 *)p) = ((u32 *)lbl_1_data_9C34);
    *(void **)(((u8 *)p) + 0x38) = a;
    *(void **)(((u8 *)p) + 0x3C) = b;
    *(s32 *)(((u8 *)p) + 0x40) = 0;
    *(s32 *)(((u8 *)p) + 0x44) = 0;
    Picture_Create(((u8 *)p) + 0x60);
    *(s32 *)(((u8 *)p) + 0x160) = 0;
    Picture_Create(((u8 *)p) + 0x170);
    ModelNode_Init(((u8 *)p) + 0x270);
    ModelNode_Init(((u8 *)p) + 0x380);
    Picture_Create(((u8 *)p) + 0x490);
    Picture_Create(((u8 *)p) + 0x590);
    Picture_Create(((u8 *)p) + 0x6E0);
    *(s32 *)(((u8 *)p) + 0x48) = 0;
    *(s32 *)(((u8 *)p) + 0x4C) = 0;
    *(s32 *)(((u8 *)p) + 0x50) = 0;
    for (i = 0; i < 9; i++) {
        ((f32 *)(((u8 *)p) + 0x690))[i] = 0.0f;
        ((f32 *)(((u8 *)p) + 0x6B4))[i] = 0.0f;
        ((f32 *)(((u8 *)p) + 0x7E0))[i] = 0.0f;
        ((f32 *)(((u8 *)p) + 0x804))[i] = 0.0f;
    }
    PitchingPracticePanel_Build(p);
    return ((u8 *)p);
}


/* Frees the panel of pitching practice. */
void *PitchingPracticePanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u32 *)lbl_1_data_9C34);
        PitchingPracticePanel_FreeParts(arg0);
        Picture_Destroy((char *)arg0 + 0x6E0, -1);
        Picture_Destroy((char *)arg0 + 0x590, -1);
        Picture_Destroy((char *)arg0 + 0x490, -1);
        ModelNode_Destroy((char *)arg0 + 0x380, -1);
        ModelNode_Destroy((char *)arg0 + 0x270, -1);
        Picture_Destroy((char *)arg0 + 0x170, -1);
        Picture_Destroy((char *)arg0 + 0x60, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_9443C(void *self) {
    PitchingPracticePanel_Update(self);
}
#pragma cplusplus on
class Sprite94440 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad[0xFC]; };
class Text94440 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad4[0x60 - 4]; f32 scaleX; f32 scaleY; f32 scaleZ; u8 pad6C[0x110 - 0x6C]; };
class Fade94440 { public: virtual void release(); };
/* strike zone panel: ball in flight, count of balls and strikes, name of the pitch */
typedef struct {
    u8 pad0[0x38];
    s32 parent;
    s32 textParent;
    void *count;
    void *images;
    void *number[3];
    u8 pad54[0x60 - 0x54];
    Sprite94440 base;
    void *frameImages;
    u8 pad164[0x170 - 0x164];
    Sprite94440 frame;
    Text94440 ball;
    Text94440 mark;
    Sprite94440 hand;
    Sprite94440 pitch;
    f32 pitchX[9];
    f32 pitchY[9];
    u8 pad6D8[0x6E0 - 0x6D8];
    Sprite94440 arrow;
    f32 arrowX[9];
    f32 arrowY[9];
} PitchPanel94440;
extern "C" {
void SurfBuilder_AddGroupAtPlace(void *, s32, s32, s32, s32);
void Picture_SetLinearFilter(void *, s32);
void NumberText_SetSpacing(void *, s32);
void Pane_SetScaleX(void *, f32);
void NumberText_SetAlign(void *, s32);
void *PitchName_New(void *, s32);
void PitchName_SetPos(void *, f32, f32);
void PitchName_SetVisible(void *, int);
void *RenderState_Create(void);
void RenderState_SetDepthTest(void *, s32);
void RenderState_SetDepthCompare(void *, s32);
void RenderState_SetDepthWrite(void *, s32);
void RenderState_SetLighting(void *, s32);
void RenderState_SetBlend(void *, s32);
void RenderState_SetCulling(void *, s32);
void ModelNode_SetRenderState(void *, void *);
void Node3D_SetX(void *, f32);
void Node3D_SetY(void *, f32);
void Node3D_SetZ(void *, f32);
s32 SuccessMatch_IsPitchingPractice(void);
void *SceneObject_SetShape(void *, void *, void *);
}
s32 handTex94440[2] = {
    0x400013D8, 0x40001390,
};
s32 pitchTex94440[9][2] = {
    { 0x4002BD74, 0x4002BFFC },
    { 0x4002BDBC, 0x4002C044 },
    { 0x4002BE04, 0x4002C08C },
    { 0x4002BE4C, 0x4002C0D4 },
    { 0x4002BE94, 0x4002C11C },
    { 0x4002BEDC, 0x4002C164 },
    { 0x4002BF24, 0x4002C1AC },
    { 0x4002BF6C, 0x4002C1F4 },
    { 0x4002BFB4, 0x4002C23C },
};
s32 pitchTexB94440[9][2] = {
    { 0x4002C2EC, 0x4002C574 },
    { 0x4002C334, 0x4002C5BC },
    { 0x4002C37C, 0x4002C604 },
    { 0x4002C3C4, 0x4002C64C },
    { 0x4002C40C, 0x4002C694 },
    { 0x4002C454, 0x4002C6DC },
    { 0x4002C49C, 0x4002C724 },
    { 0x4002C4E4, 0x4002C76C },
    { 0x4002C52C, 0x4002C7B4 },
};
extern s32 pitchPos94440[9] ;
extern s32 arrowPos94440[9] ;

/* Creates the numbers, the name of the pitch, the target and the mark of the throw. */
extern "C" void PitchingPracticePanel_Build(void *arg0) {
    PitchPanel94440 *self = (PitchPanel94440 *)arg0;
    Fade94440 *fade;
    s16 *pos;

    self->images = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroupAtPlace(self->images, 0x1C9, 0x400011E4, 0x1C9, 0x400000A0);
    if (Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice()) {
        SurfBuilder_AddFromFile(self->images, 0x1C9, 0x40001324);
    } else {
        SurfBuilder_AddFromFile(self->images, 0x1C9, 0x40001220);
    }
    SurfBuilder_AddFromFile(self->images, 0x1C9, 0x40001268);
    SurfBuilder_AddFromFile(self->images, 0x1C9, 0x400012B0);
    Screen_AttachNode(&self->base, self->parent);
    Picture_SetData(&self->base, SurfBuilder_Build(self->images, 1));
    for (s32 i = 0; i < 3; i++) {
        self->number[i] = NumberText_Create((void *)self->parent, 7, 2);
        Picture_SetLinearFilter(self->number[i], 1);
        NumberText_SetSpacing(self->number[i], -5);
        Pane_SetScaleX(self->number[i], 0.8f);
        NumberText_SetAlign(self->number[i], 1);
        NumberText_SetValue(self->number[i], 0, 1, 0);
    }
    pos = Layout_GetPlace(0x1C9, 0x400000A8);
    Pane_SetPosXY(self->number[0], (f32)pos[0], (f32)pos[1]);
    pos = Layout_GetPlace(0x1C9, 0x400000AC);
    Pane_SetPosXY(self->number[1], (f32)pos[0], (f32)pos[1]);
    pos = Layout_GetPlace(0x1C9, 0x400000B0);
    Pane_SetPosXY(self->number[2], (f32)pos[0], (f32)pos[1]);

    self->frameImages = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroupAtPlace(self->frameImages, 0x1C9, 0x40000F18, 0x1C9, 0x400000A4);
    SurfBuilder_AddFromFileAtPlace(self->frameImages, 0x1C9, 0x40001468, 0x1C9, 0x400000B8);
    Screen_AttachNode(&self->frame, self->parent);
    Picture_SetData(&self->frame, SurfBuilder_Build(self->frameImages, 1));
    if (Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice()) {
        self->frame.vf10(0);
    }
    self->count = PitchName_New((void *)self->parent, 0);
    pos = Layout_GetPlace(0x1C9, 0x400000BC);
    PitchName_SetPos(self->count, (f32)pos[0], (f32)pos[1]);
    PitchName_SetVisible(self->count, 0);
    Screen_AttachNode(&self->hand, self->parent);
    Picture_SetAutoPos(&self->hand, 0);
    pos = Layout_GetPlace(0x1C9, 0x400000B4);
    Pane_SetPosXY(&self->hand, (f32)pos[0], (f32)pos[1]);
    if (Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice()) {
        self->hand.vf10(0);
    }
    Screen_AttachNode(&self->arrow, self->parent);
    Picture_Load(&self->arrow, 0x1C9, 0x40001420);
    if (Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice()) {
        self->arrow.vf10(0);
    }
    for (s32 i = 0; i < 9; i++) {
        if (arrowPos94440[i] != 0) {
            pos = Layout_GetPlace(0x1C9, arrowPos94440[i]);
            self->arrowX[i] = (f32)pos[0];
            self->arrowY[i] = (f32)pos[1];
        }
    }
    Screen_AttachNode(&self->pitch, self->parent);
    if (Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice()) {
        self->pitch.vf10(0);
    }
    for (s32 i = 0; i < 9; i++) {
        pos = Layout_GetPlace(0x1C9, pitchPos94440[i]);
        self->pitchX[i] = (f32)pos[0];
        self->pitchY[i] = (f32)pos[1];
    }

    Screen_AttachNode(&self->ball, self->textParent);
    SceneObject_SetShape(&self->ball, (void *)0xC, (void *)0x4000E6C0);
    Node3D_SetX(&self->ball, 0.0f);
    Node3D_SetY(&self->ball, 5.2764115f);
    Node3D_SetZ(&self->ball, -5.6061873f);
    Node3D_SetChanged(&self->ball, 1);
    fade = (Fade94440 *)RenderState_Create();
    RenderState_SetDepthTest(fade, 1);
    RenderState_SetDepthCompare(fade, 3);
    RenderState_SetDepthWrite(fade, 0);
    RenderState_SetLighting(fade, 0);
    RenderState_SetBlend(fade, 1);
    ModelNode_SetRenderState(&self->ball, fade);
    if (fade != 0) {
        fade->release();
    }

    Screen_AttachNode(&self->mark, self->textParent);
    SceneObject_SetShape(&self->mark, (void *)0xC, (void *)0x40000020);
    self->mark.vf10(0);
    Node3D_SetX(&self->mark, 0.0f);
    Node3D_SetY(&self->mark, 5.2764115f);
    Node3D_SetZ(&self->mark, -5.6061873f);
    Node3D_SetUniformScale(&self->mark, 0.41112f);
    Node3D_SetChanged(&self->mark, 1);
    fade = (Fade94440 *)RenderState_Create();
    RenderState_SetLighting(fade, 0);
    RenderState_SetCulling(fade, 1);
    ModelNode_SetRenderState(&self->mark, fade);
    if (fade != 0) {
        fade->release();
    }
}
#pragma cplusplus reset


/* Gives a 3D object of a scene its shape, taken from a file of the game. */
void *SceneObject_SetShape(void *arg0, void *arg1, void *arg2) {
    return ModelNode_SetModel(arg0, FileData_LoadModel(arg1, arg2));
}

#pragma cplusplus on
/* Frees the pictures and numbers of the panel of pitching practice. */
extern "C" void PitchingPracticePanel_FreeParts(void *a0) {
    VCallObj89274 *p;
    char *q;
    s32 i;
    char *arg0 = (char *)a0;
    p = *(VCallObj89274 **)(arg0 + 0x40);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x40) = 0;
    }
    p = *(VCallObj89274 **)(arg0 + 0x44);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x44) = 0;
    }
    q = arg0;
    for (i = 0; i < 3; i++) {
        p = *(VCallObj89274 **)(q + 0x48);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x48) = 0;
        }
        q += 4;
    }
    p = *(VCallObj89274 **)(arg0 + 0x160);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x160) = 0;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
int fn_1_952A4(int);
void PitchingPracticePanel_RefreshPitchName(void *);
void PitchingPracticePanel_UpdateTarget(PitchPanel94440 *);
void Hud_BlinkPitchMark(u8 *);
}
extern "C" void UpdateTask_End_4B1C(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
s32 pitchPos94440[9] = {
    0x400000ec, 0x400000f0, 0x400000f4, 0x400000f8, 0x400000fc, 0x40000100, 0x40000104, 0x40000108, 0x4000010c
};
s32 arrowPos94440[9] = {
    0, 0x400000c0, 0x400000c4, 0x400000c8, 0x400000cc, 0x400000d0, 0x400000d4, 0x400000d8, 0x400000dc
};

/* Writes the points and the throws left, lights the stick as it is moved and moves the target. */
extern "C" void PitchingPracticePanel_Update(void *arg0) {
    PitchPanel94440 *self = (PitchPanel94440 *)arg0;
    s16 *pos;
    u16 n;

    if (!(Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice())) {
        s32 stick = fn_1_952A4(*(s32 *)(gAtBat + 0x377F8));
        s32 night = gAtBat[0x377AD] != 0;
        Picture_Load(&self->hand, 0x1C9, handTex94440[night]);
        switch (stick) {
        case 1:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, 0x1C9, pitchTexB94440[1][night]);
            } else {
                Picture_Load(&self->pitch, 0x1C9, pitchTex94440[1][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[1], self->pitchY[1]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[1], self->arrowY[1]);
            break;
        case 9:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, 0x1C9, pitchTexB94440[2][night]);
            } else {
                Picture_Load(&self->pitch, 0x1C9, pitchTex94440[2][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[2], self->pitchY[2]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[2], self->arrowY[2]);
            break;
        case 8:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, 0x1C9, pitchTexB94440[3][night]);
            } else {
                Picture_Load(&self->pitch, 0x1C9, pitchTex94440[3][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[3], self->pitchY[3]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[3], self->arrowY[3]);
            break;
        case 10:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, 0x1C9, pitchTexB94440[4][night]);
            } else {
                Picture_Load(&self->pitch, 0x1C9, pitchTex94440[4][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[4], self->pitchY[4]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[4], self->arrowY[4]);
            break;
        case 2:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, 0x1C9, pitchTexB94440[5][night]);
            } else {
                Picture_Load(&self->pitch, 0x1C9, pitchTex94440[5][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[5], self->pitchY[5]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[5], self->arrowY[5]);
            break;
        case 6:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, 0x1C9, pitchTexB94440[6][night]);
            } else {
                Picture_Load(&self->pitch, 0x1C9, pitchTex94440[6][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[6], self->pitchY[6]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[6], self->arrowY[6]);
            break;
        case 4:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, 0x1C9, pitchTexB94440[7][night]);
            } else {
                Picture_Load(&self->pitch, 0x1C9, pitchTex94440[7][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[7], self->pitchY[7]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[7], self->arrowY[7]);
            break;
        case 5:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, 0x1C9, pitchTexB94440[8][night]);
            } else {
                Picture_Load(&self->pitch, 0x1C9, pitchTex94440[8][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[8], self->pitchY[8]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[8], self->arrowY[8]);
            break;
        default:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, 0x1C9, pitchTexB94440[0][night]);
            } else {
                Picture_Load(&self->pitch, 0x1C9, pitchTex94440[0][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[0], self->pitchY[0]);
            self->arrow.vf10(0);
            break;
        }
        if (night == 0) {
            pos = Layout_GetPlace(0x1C9, 0x400000EC);
            Pane_SetPosXY(&self->pitch, (f32)pos[0], (f32)pos[1]);
        }
    }
    if (Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice()) {
        n = SuccessMatch_GetPracticeCount() > 99 ? 99 : SuccessMatch_GetPracticeCount();
    } else {
        n = gAtBat[0x379A8] > 99 ? 99 : gAtBat[0x379A8];
    }
    NumberText_SetValue(self->number[0], n, 1, 0);
    if (gAtBat[0x37568] == 5 && (s8)gAtBat[0x379AB] > 0) {
        n = (s8)gAtBat[0x379AB] > 99 ? 99 : (s8)gAtBat[0x379AB];
    } else {
        n = *(s16 *)(gAtBat + 0x379A6) > 99 ? 99 : *(s16 *)(gAtBat + 0x379A6);
    }
    NumberText_SetValue(self->number[1], n, 1, 0);
    NumberText_SetValue(self->number[2], (u16)(10 - gAtBat[0x37998]), 1, 0);
    if (!(Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice())) {
        PitchingPracticePanel_RefreshPitchName(self);
    }
    PitchingPracticePanel_UpdateTarget(self);
    Hud_BlinkPitchMark((u8 *)self);
}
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
int fn_1_952A4(int arg0) {
    return arg0 & 0xF;
}

/* Writes the name of the chosen pitch in the panel of pitching practice. */
void PitchingPracticePanel_RefreshPitchName(void *arg0) {
    PitchName_Refresh(*(void **)((char *)arg0 + 0x40));
    PitchName_SetVisible(*(void **)((char *)arg0 + 0x40), 1);
}
#pragma cplusplus on
#pragma scheduling once
extern "C" void *Math_SetFourFloats(void *, f32, f32, f32, f32);
typedef struct { f32 r, g, b, a; } Color952E8 __attribute__((aligned(16)));
/* Puts the target where it goes, with its size and colour, and blinks it after a hit. */
extern "C" void PitchingPracticePanel_UpdateTarget(PitchPanel94440 *self) {
    s32 show = 1;
    f32 bright;

    if (gAtBat[0x37568] == 5) {
        u32 state = gAtBat[0x3756A];
        if (0x40 < state && state < 0x80 && (state & 8) != 0) {
            show = 0;
        }
    }
    bright = *(f32 *)(gAtBat + 0x379B4);
    self->ball.scaleX = self->ball.scaleY = self->ball.scaleZ = bright;
    if (gAtBat[0x379B8] != 0) {
        Color952E8 red;
        Node_SetColor(&self->ball, Math_SetFourFloats(&red, 1.0f, 0.0f, 0.0f, 1.0f));
    } else {
        Color952E8 white;
        Node_SetColor(&self->ball, Math_SetFourFloats(&white, 1.0f, 1.0f, 1.0f, 1.0f));
    }
    if (show == 0) {
        self->ball.vf10(0);
    } else {
        self->ball.vf10(1);
        Node3D_SetX(&self->ball, 0.5139f * *(f32 *)(gAtBat + 0x378B8));
        Node3D_SetY(&self->ball, 0.5139f * *(f32 *)(gAtBat + 0x378BC));
    }
    Node3D_SetChanged(&self->ball, 1);
}
#pragma scheduling reset
#pragma cplusplus reset


/* Fills four numbers, mostly the red, green, blue and opacity of a colour. */
void *Math_SetFourFloats(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 4) = farg1;
    M2C_FIELD(arg0, f32 *, 8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xC) = farg3;
    return arg0;
}

#pragma cplusplus on
#pragma opt_common_subs off
extern const f32 lbl_1_rodata_947C;
extern "C" void Node3D_SetX(void *, f32);
extern "C" void Node3D_SetY(void *, f32);
#pragma cplusplus on
/* Blinks the mark that shows where the pitch crossed the plate. */
extern "C" void Hud_BlinkPitchMark(u8 *arg0) {
    PitchPanel94440 *self = (PitchPanel94440 *)arg0;

    self->mark.vf10(0);
    if (gAtBat[0x37568] == 5) {
        u32 state = gAtBat[0x3756A];
        if (0x40 < state && state < 0x80 && (state & 8) != 0) {
            self->mark.vf10(1);
        }
    }
    Node3D_SetX(&self->mark, 0.5139f * *(f32 *)(gAtBat + 0x37C40));
    Node3D_SetY(&self->mark, 0.5139f * *(f32 *)(gAtBat + 0x37C44));
    Node3D_SetChanged(&self->mark, 1);
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_common_subs reset

void *lbl_1_data_9C34[7] = {
    0, 0, (void *)PitchingPracticePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_9443C,
    (void *)UpdateTask_End_4B1C
};

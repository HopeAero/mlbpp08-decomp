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
extern PmfB81F4 lbl_1_data_F628;
extern PmfB81F4 lbl_1_data_F634;
extern char lbl_1_data_F640[];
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
#pragma cplusplus on
/* arrows and names at the edge of the screen for the fielders the camera does not show (left, centre and right field) */
struct EdgeSprite {
    virtual void vf08();
    virtual void vf0C();
    virtual void show(s32);
    u8 pad4[0xFC];
};
struct EdgePoint { f32 x, y, z, w; };
struct EdgeSpot { EdgePoint at; } __attribute__((aligned(16)));
struct EdgeMarks {
    u8 pad0[0x35];
    u8 offScreen;       /* 0x35 */
    u8 pad36[2];
    s32 side;           /* 0x38: which of the 8 edges and corners */
    u16 blink;          /* 0x3C */
    u8 pad3E[0xA];
    u8 paletteA[8];     /* 0x48 */
    u8 paletteB[8];     /* 0x50 */
    f32 nameX[8];       /* 0x58 */
    f32 nameY[8];       /* 0x78 */
    u8 pad98[8];
    EdgeSprite arrow[4]; /* 0xA0 */
    EdgeSprite name[3];  /* 0x4A0 */
    u8 pad7A0[0x118];
    s8 set;             /* 0x8B8 */
};
extern "C" void EdgeMarks_Project(EdgePoint *, EdgeMarks *, f32, f32);
extern "C" void EdgeMarks_DrawLeftFielder(EdgeMarks *, s32);
extern "C" void EdgeMarks_DrawCenterFielder(EdgeMarks *, s32);
extern "C" void EdgeMarks_DrawRightFielder(EdgeMarks *, s32);
extern "C" void EdgeMarks_DrawFielder(EdgeMarks *, s32, u32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Pane_AddX(void *, f32);
extern "C" void Pane_AddY(void *, f32);
extern "C" void Picture_SetPalettes(void *, void *);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
/* cells of the layout that hold the place of the name for each side */
/* the arrow blinks while the ball is his */
static inline void blinkArrow(EdgeMarks *marks, s32 arrow, s32 fielder) {
    u8 *actor;
    EdgeSpot spot;
    marks->blink++;
    actor = gField + (fielder - 1) * 0x150;
    EdgeMarks_Project(&spot.at, marks, 10.26739f * *(f32 *)(actor + 0x2C8), 10.26739f * *(f32 *)(actor + 0x2CC));
    if (marks->offScreen != 0) {
        if (marks->blink & 2) {
            Picture_SetPalettes(&marks->arrow[arrow], marks->paletteA);
            marks->blink = 0;
        } else {
            Picture_SetPalettes(&marks->arrow[arrow], marks->paletteB);
        }
    }
}

#pragma cplusplus reset

#pragma opt_propagation off

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma opt_propagation reset
typedef struct { f32 x, y, z, w; } V9E140;
#pragma cplusplus on
/* where a point of the field falls on the edge of the screen, and whether it is out of view */

#pragma cplusplus reset
#pragma cplusplus on
/* arrow and name of the left fielder */

#pragma cplusplus reset
#pragma cplusplus on
/* arrow and name of the centre fielder */

#pragma cplusplus reset
#pragma cplusplus on
/* arrow and name of the right fielder */

#pragma cplusplus reset
#pragma cplusplus on
/* arrow of any other fielder (1 to 9) */

#pragma cplusplus reset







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

typedef struct { u8 pad[0x7060]; s32 a[99]; } S9EFD0;

extern void *lbl_1_data_A9D0[];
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
extern const f32 lbl_1_rodata_9740[];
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
#pragma push
#pragma function_align 4
extern u8 *gMatch;
extern u8 *gAtBat;
typedef struct { u8 b0; u8 b1; u8 pad[14]; } E9FC88;
typedef struct { E9FC88 e[0x12C]; s32 count; } L9FC88;
typedef struct { s16 start; s16 num; s16 x; } R9FC88;
typedef struct { u8 pad[0x19F08]; u8 id; } G9FC88;
typedef struct {
    u8 pad0[0xB54]; E9FC88 *list[99]; s32 total; s16 last; R9FC88 r[20]; s16 cur;
} S9FC88;
struct V9F604 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
extern "C" void *Screen_CreateButtonIcon(void *, int);
extern "C" void *ButtonPicture_New(void *);
extern "C" void ButtonPicture_SetButton(void *, s32, s32);
extern "C" void NumberText_SetColor(void *, s32);

/* the chart of the pitches thrown to a batter: nine zones, up to 99 balls */
static s32 chartImages[5] = { 0x400DD27C, 0x400DDBA4, 0x400DDCA8, 0x400DDD14, 0x00000000 };
static s32 chartCells[2] = { 0x40006698, 0x4000669C };
s32 ballImages_A998[6] = { 0x400DDD50, 0x400DDE28, 0x400DDF00, 0x400DDEB8, 0x400DDE70, 0x400DDDE0 };
static u8 zoneCells[9] = { 6, 7, 8, 11, 12, 13, 16, 17, 18 };
static s32 labelCells[2] = { 0x400DC814, 0x400DC818 };
static s32 countCells[2] = { 0x400DC80C, 0x400DC810 };

typedef struct { u8 b[0x100]; } O9F604;
typedef struct {
    u8 pad0[0x38];
    s32 x38;
    u8 pad3C[4];
    u8 x40[0xF0];
    O9F604 a[9];
    void *xA30;
    u8 padA34[0xC];
    u8 xA40[0x100];
    void *xB40;
    f32 xB44[2];
    f32 xB4C[2];
    u8 padB54[0xD60 - 0xB54];
    O9F604 b[99];
    void *x7060[99];
    u8 pad71EC[4];
    u8 x71F0[0xE0];
    void *x72D0[2];
    void *x72D8[2];
    f32 x72E0;
    f32 x72E4;
    f32 x72E8;
    f32 x72EC;
    f32 x72F0;
    f32 x72F4;
    f32 x72F8;
    f32 x72FC;
} S9F604;

extern void NumberText_SetAlign(void *arg0, u32 arg1);
#pragma fp_contract off
enum { Kind8 = 8, Kind9 = 9 };
#pragma opt_common_subs off

/* Creates the nine zones, the 99 balls with their number and the buttons of the chart. */
extern "C" void PitchHistory_Build(void *self_) {
//PERM
    s32 j;
    s32 v;
    s16 *pos;
    s32 *p;
    s32 m;
    s32 k;
    s32 i;
    f32 x0, y0, dx, dy;
//END
    S9F604 *self = (S9F604 *)self_;

    Screen_AttachNode(self->x40, self->x38);
    ((V9F604 *)self->x40)->vf10(0);
    pos = Layout_GetPlace(0x78, 0x400DC800);
    x0 = pos[0];
    y0 = pos[1];
    pos = Layout_GetPlace(0x78, 0x400DC808);
    dx = pos[0] - x0;
    pos = Layout_GetPlace(0x78, 0x400DC804);
    dy = pos[1] - y0;
    for (i = 0; i < 9; i++) {
        u8 n;
        Screen_AttachNode(&self->a[i], (s32)self->x40);
        Pane_SetRoot(&self->a[i], 0);
        Picture_Load(&self->a[i], 0x78, 0x400DD2B8);
        Picture_SetAutoPos(&self->a[i], 0);
        n = zoneCells[i];
        Pane_SetX(&self->a[i], x0 + dx * (n % 5));
        Pane_SetY(&self->a[i], y0 + dy * (n / 5));
    }
    self->xA30 = SurfBuilder_Create(0x40);
    for (p = chartImages; *p != 0; p++) {
        SurfBuilder_AddGroup(self->xA30, 0x78, *p);
    }
    Screen_AttachNode(self->xA40, (s32)self->x40);
    Pane_SetRoot(self->xA40, 0);
    Picture_SetData(self->xA40, SurfBuilder_Build(self->xA30, 1));
    self->xB40 = NumberText_Create(self->x40, 0, 0x10);
    Pane_SetRoot(self->xB40, 0);
    NumberText_SetAlign(self->xB40, 1);
    NumberText_SetColor(self->xB40, 2);
    pos = Layout_GetPlace(0x78, 0x400DC7F0);
    v = pos[0]; self->x72F0 = v;
    v = pos[1]; self->x72F8 = v;
    pos = Layout_GetPlace(0x78, 0x400DC7F4);
    v = pos[0]; self->x72F4 = v;
    v = pos[1]; self->x72FC = v;
    Pane_SetPosXY(self->xB40, self->x72F0, self->x72F8);
    if ((u8)(gAtBat[0x375D8] + 0xFF) <= 1) {
        pos = Layout_GetPlace(0x78, 0x400066A0);
        self->xB44[0] = pos[0];
        self->xB4C[0] = pos[1];
        self->xB44[1] = pos[0];
        self->xB4C[1] = pos[1];
    } else {
        for (i = 0; i < 2; i++) {
            pos = Layout_GetPlace(0x78, chartCells[i]);
            self->xB44[i] = pos[0];
            self->xB4C[i] = pos[1];
        }
    }
    for (j = 0; j < 99; j++) {
        Screen_AttachNode(&self->b[j], (s32)self->x40);
        Pane_SetRoot(&self->b[j], 0);
        ((V9F604 *)&self->b[j])->vf10(0);
        self->x7060[j] = NumberText_Create(&self->b[j], 1, 0x10);
        Pane_SetRoot(self->x7060[j], 0);
        NumberText_SetAlign(self->x7060[j], 1);
        NumberText_SetColor(self->x7060[j], 2);
    }
    pos = Layout_GetPlace(0x78, 0x400DC7F8);
    self->x72E0 = pos[0];
    self->x72E8 = pos[1];
    pos = Layout_GetPlace(0x78, 0x400DC7FC);
    self->x72E4 = pos[0];
    self->x72EC = pos[1];
    Screen_AttachNode(self->x71F0, (s32)self->x40);
    Pane_SetRoot(self->x71F0, 0);
    ((V9F604 *)self->x71F0)->vf10(0);
    for (k = 0; k < 2; k++) {
        self->x72D0[k] = Screen_CreateButtonIcon(self->x71F0, k != 0);
        Pane_SetRoot(self->x72D0[k], 0);
        pos = Layout_GetPlace(0x78, labelCells[k]);
        Pane_SetX(self->x72D0[k], pos[0]);
        Pane_SetY(self->x72D0[k], pos[1]);
        m = k == 0 ? Kind8 : Kind9;
            self->x72D8[k] = ButtonPicture_New(self->x71F0);
            Pane_SetRoot(self->x72D8[k], 0);
            ButtonPicture_SetButton(self->x72D8[k], m, 1);
            pos = Layout_GetPlace(0x78, countCells[k]);
            Pane_SetX(self->x72D8[k], pos[0]);
            Pane_SetY(self->x72D8[k], pos[1]);
    }
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma opt_dead_assignments reset
#pragma opt_lifetimes reset

#pragma fp_contract reset
#pragma opt_dead_code reset
#pragma optimization_level reset
#pragma ppc_iro_level reset

#pragma cplusplus on
static inline s32 sideOf() { return !(gMatch[3] ^ gMatch[2]); }

/* Gathers the last pitches thrown to this batter, 99 at most, one group for each turn at bat. */
extern "C" void PitchHistory_Collect(u8 *self) {
    s32 isnew;
    L9FC88 *l;
    s32 flag;
    s32 n;
    u8 *more;
    E9FC88 *e;
    s32 first;
    s32 i;
    u8 *g;
    ((S9FC88 *)self)->total = 0;
    for (i = 0; i < 99; i++) (((S9FC88 *)self)->list)[i] = 0;
    ((S9FC88 *)self)->last = 0;
    for (i = 0; i < 20; i++) {
        (((S9FC88 *)self)->r)[i].start = -1;
        (((S9FC88 *)self)->r)[i].num = 0;
    }
    g = gMatch;
    first = 1;
    n = 0;
    more = g + 0x20000;
    l = (L9FC88 *)(gAtBat + 0x34FE0) + sideOf();
    for (i = l->count; i >= 1; i--) {
        e = &l->e[i];
        if (e->b1 == more[-0x60F8]) {
            if (++n >= 99) {
                first = i;
                break;
            }
        }
    }
    isnew = 1;
    flag = 0;
    for (i = first; i <= l->count; i++) {
        e = &l->e[i];
        if (e->b1 == more[-0x60F8]) {
            (((S9FC88 *)self)->list)[((S9FC88 *)self)->total] = e;
            if (!flag) {
                flag = 1;
                if (isnew) isnew = 0;
                else ++((S9FC88 *)self)->last;
                (((S9FC88 *)self)->r)[((S9FC88 *)self)->last].start = ((S9FC88 *)self)->total;
            }
            (((S9FC88 *)self)->r)[((S9FC88 *)self)->last].num++;
            ++((S9FC88 *)self)->total;
        } else {
            flag = 0;
        }
    }
    if (!isnew && !flag) ++((S9FC88 *)self)->last;
    ((S9FC88 *)self)->cur = ((S9FC88 *)self)->last;
}
#pragma cplusplus reset
#pragma pop


/* Puts on the chart the pitches of one turn at bat, numbered, with the picture of their break. */
extern "C" void PitchHistory_ShowTurn(u8 *self, s32 idx) {
    s32 i;
    s32 n;
    V_9FF8C *obj;
    s32 k;
    s32 m;
    f32 x;
    f32 y;
    obj = (V_9FF8C *)(self + 0xD60);
    n = *(s16 *)(self + idx * 6 + 0xCE6);
    m = *(s16 *)(self + idx * 6 + 0xCE8);

    for (i = 0; i < 99; i++) {
        obj[i].set(0);
    }
    if (n != -1) {
        for (k = 0; k < m; k++) {
            u8 *p = *(u8 **)(self + n * 4 + k * 4 + 0xB54);
            void *v = *(void **)(*(u8 **)(gMatch + 0x19EF4) + p[0] * 0x2C + 0x104);
            u8 f;
            if (v != 0) {
                f = Player_GetThrowingHand(v);
            } else {
                f = 0;
            }
            obj[k].set(1);
            Picture_Load(&obj[k], 0x78, ballImages_A998[PitchHistory_GetBallPicture((s32)self, gAtBat[0x375D8], f, p[2])]);
            PitchHistory_CalcPlace(self, &x, &y, *(f32 *)(p + 8), *(f32 *)(p + 0xC));
            x -= (*(const f32 *)lbl_1_rodata_9740);
            y -= (*(const f32 *)lbl_1_rodata_9740);
            Pane_SetPosXY(&obj[k], x, y);
            NumberText_SetValue(((S_9FF8C *)self)->e[k], k + 1, 1, 0);
            Pane_SetPosXY(((S_9FF8C *)self)->e[k], *(f32 *)(self + ((k + 1) >= 10) * 4 + 0x72E0), *(f32 *)(self + ((k + 1) >= 10) * 4 + 0x72E8));
        }
    }
    NumberText_SetValue(*(void **)(self + 0xB40), idx + 1, 1, 0);
    Pane_SetPosXY(*(void **)(self + 0xB40), *(f32 *)(self + ((idx + 1) >= 10) * 4 + 0x72F0), *(f32 *)(self + ((idx + 1) >= 10) * 4 + 0x72F8));
}
#pragma cplusplus reset


#pragma function_align 4
extern void PitchHistory_Destroy(void);
extern void PitchHistory_Update(void);
extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const f32 lbl_1_rodata_9740[2] = { 5.0f, 0.0f };

/* Tells which ball to draw for a type of pitch, mirrored for a left-hander or for the view from behind the
   pitcher. */
s32 PitchHistory_GetBallPicture(s32 arg0, s32 arg1, u8 arg2, u8 arg3) {
    s32 tbl[2][13] = {
        {0, 0, 1, 2, 3, 4, 5, 0, 1, 2, 3, 4, 5},
        {0, 0, 5, 4, 3, 2, 1, 0, 5, 4, 3, 2, 1}
    };
    if (arg1 != 0) {
        arg2 ^= 1;
    }
    return tbl[arg2][arg3];
}

extern f32 Math_GetAbsoluteFloat(f32);
extern f32 lbl_1_rodata_9738[];
#pragma fp_contract off
/* Turns the place of a pitch at the plate into a point of the chart, kept inside it. */
void PitchHistory_CalcPlace(void *arg0, f32 *outX, f32 *outY, f32 x, f32 y) {
    f32 *c = lbl_1_rodata_9738;
    f32 ox = x;
    f32 oy = y;
    f32 sx;
    f32 sy;
    f32 px;
    f32 py;
    if (gAtBat[0x375D8] != 0) {
        ox *= c[30];
    }
    oy *= c[30];
    sx = Math_GetAbsoluteFloat(c[31]);
    sy = Math_GetAbsoluteFloat(c[32]);
    px = c[33] + ox * sx;
    py = c[34] + oy * sy;
    if (px < c[35]) {
        px = c[35];
    }
    if (py < c[35]) {
        py = c[35];
    }
    if (px > c[36]) {
        px = c[36];
    }
    if (py > c[37]) {
        py = c[37];
    }
    *outX = px;
    *outY = py;
}
#pragma fp_contract reset
extern s32 Player_GetHotZone(void *, s32, s32, s32);
#pragma use_lmw_stmw on
/* Colours the nine zones: hot, cold or normal for this batter. */
void PitchHistory_RefreshZones(u8 *arg0) {
    u8 *p;
    s32 i;
    void *obj = *(void **)(gMatch + 0x19F10);
    u8 flag = gMatch[0x18];
    if (gAtBat[0x375D8] != 0) {
        flag ^= 1;
    }
    p = arg0 + 0x130;
    for (i = 0; i < 9; i++) {
        s32 r = Player_GetHotZone(obj, i % 3, i / 3, flag);
        if (r == 0) {
            Picture_Load(p, 0x78, 0x400DD2B8);
        } else if (r == 1) {
            Picture_Load(p, 0x78, 0x400DD300);
        } else if (r == -1) {
            Picture_Load(p, 0x78, 0x400DD348);
        }
        p += 0x100;
    }
}
#pragma use_lmw_stmw reset
/* Creates what is drawn over a replay: the title that crosses, the sign and the button to skip. */
void *ReplayOverlay_New(void *arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x560);
    if (p != 0) {
        p = ReplayOverlay_Create(p, arg1, arg2);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern u8 lbl_1_data_AA14[];
extern const f32 lbl_1_rodata_97D0;
extern const f32 lbl_1_rodata_97D4;
extern void ReplayOverlay_Build(void *, s32);

const f32 lbl_1_rodata_97B0[8] = { -1.0f, -6.571429f, -6.806723f, 59.0f, 69.0f, 1.0f, 118.0f, 138.0f };
void *lbl_1_data_A9D0[8] = {
    0, 0, (void *)PitchHistory_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PitchHistory_Update,
    (void *)UpdateTask_End_4B1C, 0
};

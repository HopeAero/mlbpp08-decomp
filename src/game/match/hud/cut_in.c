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
#pragma cplusplus on
struct CutIn_A1BA4;
extern "C" s32 CutIn_Build(CutIn_A1BA4 *);
extern "C" void *CutIn_Create(CutIn_A1BA4 *, s32);
extern "C" void CutIn_Play(CutIn_A1BA4 *);
#pragma cplusplus reset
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

extern void *ModelNode_Init(void *);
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

/* Creates the 3D title of a home run, the only one there can be. */
void *CutIn_New(void *arg0) {
    extern void *gCutIn[2];
    void *p;
    if (gCutIn[0] != 0) {
        return gCutIn[0];
    }
    p = Memory_New(0x174C4);
    if (p != 0) {
        p = CutIn_Create((struct CutIn_A1BA4 *)p, 1);
    }
    gCutIn[0] = p;
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
        gCutIn[0] = p;
    }
    return p;
}

extern void *gCutIn[2];
extern u8 lbl_1_data_AA80[64];
extern f32 lbl_1_rodata_9818[9];
void Pane_Create(void *);
void Picture_Create(void *);
/* Asks for one of the titles: home run, grand slam and so on. */
void CutIn_SetKind(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xD8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
}

void __ptmf_scall(void *);
void CutIn_FreeScene(void *);
void *Engine_GetFiles(void);
void FileLoader_ReleaseList(void *, s32);
/* Tells whether a 3D title has been asked for or is being shown. */
s32 CutIn_IsAsked(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xD8) != 0;
}

s32 fn_1_A1C48(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xD8);
}

#pragma cplusplus on
/* Runs the present state of the 3D title. */
extern "C" void CutIn_Update(void *arg0) {
    struct Cls;
    typedef void (Cls::*Pmf)(void);
    struct Cls {
        char pad0[0x38];
        Pmf m38;
    };
    Cls *self = (Cls *)arg0;
    (self->*(self->m38))();
}
#pragma cplusplus reset
/* Frees the 3D title and its files. */
void CutIn_Release(u8 *arg0) {
    CutIn_FreeScene(arg0);
    if (arg0[0x48] != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), *(s32 *)(arg0 + 0x174A8));
        arg0[0x48] = 0;
        *(s32 *)(arg0 + 0x174A8) = 0;
    }
}
#pragma dont_inline off
#pragma inline_depth(8)
/* the files of each set, ended by 0 */
const s32 filesA_A1BA4[3] = { 0x67C, 0x67D, 0 };
const s32 filesB_A1BA4[3] = { 0x67E, 0x67F, 0 };
/* the frame in which each cut-in stops for a moment, for the two sets of cut-ins */
u8 stopFramesA_A1BA4[20] = { 0, 130, 110, 120, 105, 100, 105, 105, 95, 95, 115, 102, 105, 120, 95, 92, 25, 0, 0, 0 };
u8 stopFramesB_A1BA4[20] = { 0, 130, 110, 120, 105, 100, 105, 105, 95, 95, 121, 120, 105, 120, 120, 95, 25, 0, 0, 0 };
typedef struct {
    s32 offset;
    s32 index;
    s32 function;
} State_A1BA4;
#pragma cplusplus on
struct PlainPoint_A1BA4 {
    f32 x, y, z, w;
};
typedef PlainPoint_A1BA4 Point_A1BA4 __attribute__((aligned(16)));
struct Node_A1BA4 {
    void *vt;
    u8 pad4[0x3C];
    f32 x, y, z, w;
    f32 turnX, turnY, turnZ, turnW;
    f32 sizeX, sizeY, sizeZ, sizeW;
    u8 pad70[0x160];
    f32 distance;
};
/* a short scene with up to 16 models moved by curves: nine curves for each model (place, turn and size), 165 frames at most */
struct CutIn_A1BA4 {
    void *vt;
    u8 pad4[0x34];
    State_A1BA4 state;
    s32 step;
    u8 loaded;
    void *scene;
    Node_A1BA4 *camera;
    void *light;
    s32 modelIds[16];
    Node_A1BA4 *models[16];
    u32 kind;
    s32 number;
    u32 frame;
    u32 wait;
    u32 lengths[16];
    f32 keys[165 * 9 * 16];
    s32 *curves[16];
    const s32 *files;
    s32 modelFile;
    s32 curveFile;
    s32 set;
    u8 (*sources)[2];
    s32 *modelList;
    s32 *curveList;
};
struct Screen_A1BA4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18();
};
extern "C" {
void RenderState_SetBlendMode(void *, s32);
void RenderState_SetBlend(void *, s32);
void RenderState_SetLighting(void *, s32);
void RenderState_SetDepthTest(void *, s32);
void RenderState_SetDepthCompare(void *, s32);
void RenderState_SetDepthWrite(void *, s32);
void *RenderState_Create(void);
void Camera_SetFov(void *, f32);
s32 Practice_IsBatting(void);
void Camera_SetChanged(void *, s32);
void Camera_SetClearsDepth(void *, s32);
void *GameRoot_GetWorldLayer(void);
void *Scene_Init(void *);
s32 *FileData_GetAddress(s32, s32);
void *Node_Init(void *);
void *Camera_Create(void *);
void Camera_SetLookAt(void *, Point_A1BA4 *, Point_A1BA4 *, Point_A1BA4 *);
void ModelNode_SetRenderState(void *, void *);
void CutIn_UnpackCurves(CutIn_A1BA4 *);
}
static inline Point_A1BA4 *SetPoint_A1BA4(Point_A1BA4 *point, f32 x, f32 y, f32 z) {
    point->x = x;
    point->y = y;
    point->z = z;
    point->w = 1.0f;
    return point;
}
static inline void SetShape_A1BA4(Node_A1BA4 *model, s32 file, s32 id) {
    ModelNode_SetModel(model, FileData_LoadModel((void *)file, (void *)id));
}
/* builds the scene of the cut-in: camera, light, models and curves; 0 if there is no memory */
extern "C" s32 CutIn_Build(CutIn_A1BA4 *self) {
    void *memory;
    s32 *models;
    s32 *curves;
    void *look;
    Point_A1BA4 eye, target, up;

    CutIn_FreeScene(self);
    memory = Memory_New(0x100);
    if (memory != 0) {
        memory = Scene_Init(memory);
    }
    self->scene = memory;
    if (self->scene == 0) {
        return 0;
    }
    Screen_AttachNode(self->scene, (s32)GameRoot_GetWorldLayer());
    memory = Memory_New(0x2C0);
    if (memory != 0) {
        memory = Camera_Create(memory);
    }
    self->camera = (Node_A1BA4 *)memory;
    if (self->camera == 0) {
        return 0;
    }
    Screen_AttachNode(self->camera, (s32)self->scene);
    Camera_SetLookAt(self->camera, SetPoint_A1BA4(&eye, 0.0f, 0.0f, 0.0f), SetPoint_A1BA4(&target, 0.0f, 0.0f, 1.0f), SetPoint_A1BA4(&up, 0.0f, 1.0f, 0.0f));
    Camera_SetClearsDepth(self->camera, 1);
    {
        Node_A1BA4 *camera = self->camera;
        camera->distance = 5.0f;
        Camera_SetChanged(camera, 1);
    }
    self->camera->x = 0.0f;
    self->camera->y = 3.0f;
    self->camera->z = 25.0f;
    if (Practice_IsBatting() != 0) {
        self->camera->z = 45.0f;
    }
    self->camera->sizeX = 0.0f;
    self->camera->sizeY = 0.0f;
    self->camera->sizeZ = 0.0f;
    Camera_SetFov(self->camera, 0.9621127f);
    memory = Memory_New(0x40);
    if (memory != 0) {
        memory = Node_Init(memory);
    }
    self->light = memory;
    if (self->light == 0) {
        return 0;
    }
    Screen_AttachNode(self->light, (s32)self->scene);

    self->frame = 0;
    self->wait = 0;
    switch (self->kind) {
    case 0x1:
        self->number = 1;
        break;
    case 0x2:
        self->number = 2;
        break;
    case 0x4:
        self->number = 3;
        break;
    case 0x8:
        self->number = 4;
        break;
    case 0x81:
        self->number = 5;
        break;
    case 0x11:
        self->number = 6;
        break;
    case 0x12:
        self->number = 7;
        break;
    case 0x14:
        self->number = 8;
        break;
    case 0x18:
        self->number = 9;
        break;
    case 0x22:
        self->number = 10;
        break;
    case 0x24:
        self->number = 11;
        break;
    case 0x28:
        self->number = 12;
        break;
    case 0x41:
        self->number = 13;
        break;
    case 0x42:
        self->number = 14;
        break;
    case 0x44:
        self->number = 15;
        break;
    case 0x48:
        self->number = 16;
        break;
    case 0x32:
        self->number = 17;
        break;
    case 0x34:
        self->number = 18;
        break;
    case 0x38:
        self->number = 19;
        break;
    case 0x51:
        self->number = 20;
        break;
    case 0x52:
        self->number = 21;
        break;
    case 0x54:
        self->number = 22;
        break;
    case 0x58:
        self->number = 23;
        break;
    case 0x62:
        self->number = 24;
        break;
    case 0x64:
        self->number = 25;
        break;
    case 0x68:
        self->number = 26;
        break;
    case 0x72:
        self->number = 27;
        break;
    case 0x74:
        self->number = 28;
        break;
    case 0x78:
        self->number = 29;
        break;
    case 0x90:
        self->number = 30;
        break;
    default:
        self->number = 1;
        break;
    }

    models = 0;
    curves = 0;
    if (self->set == 0) {
        self->modelFile = 0x67C;
        self->curveFile = 0x67D;
        self->sources = (u8 (*)[2])FileData_GetAddress(0x67C, 0x4001F8D0);
        models = FileData_GetAddress(self->modelFile, 0x4001F850);
        curves = FileData_GetAddress(self->curveFile, 0x40028780);
    } else if (self->set == 1) {
        self->modelFile = 0x67E;
        self->curveFile = 0x67F;
        self->sources = (u8 (*)[2])FileData_GetAddress(0x67E, 0x400185C0);
        models = FileData_GetAddress(self->modelFile, 0x40018540);
        curves = FileData_GetAddress(self->curveFile, 0x400125A0);
        self->camera->y = 0.0f;
        self->camera->z = 33.0f;
    }
    self->modelList = FileData_GetAddress(self->modelFile, models[self->sources[self->number][0]]);
    self->curveList = FileData_GetAddress(self->curveFile, curves[self->sources[self->number][1]]);
    for (s32 i = 0; i < 16; i++) {
        self->modelIds[i] = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        if (self->modelList[i] == 0) {
            break;
        }
        self->modelIds[i] = self->modelList[i];
    }

    look = RenderState_Create();
    RenderState_SetDepthWrite(look, 1);
    RenderState_SetDepthCompare(look, 1);
    RenderState_SetDepthTest(look, 1);
    RenderState_SetLighting(look, 0);
    RenderState_SetBlend(look, 1);
    RenderState_SetBlendMode(look, 0);
    for (s32 i = 0; i < 16; i++) {
        if (self->modelIds[i] == 0) {
            break;
        }
        memory = Memory_New(0x110);
        if (memory != 0) {
            memory = ModelNode_Init(memory);
        }
        self->models[i] = (Node_A1BA4 *)memory;
        if (self->models[i] != 0) {
            Screen_AttachNode(self->models[i], (s32)self->light);
            SetShape_A1BA4(self->models[i], self->modelFile, self->modelIds[i]);
            ModelNode_SetRenderState(self->models[i], look);
            ((Screen_A1BA4 *)self->models[i])->vf10(0);
        }
    }
    if (look != 0) {
        ((Screen_A1BA4 *)look)->vf08();
    }
    CutIn_UnpackCurves(self);
    return 1;
}
#pragma cplusplus reset

#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma cplusplus on
/* Frees the pieces, the light and the camera of the 3D title. */
extern "C" void CutIn_FreeScene(void *arg0) {
    VCallObj96324 **p = (VCallObj96324 **)arg0;
    u32 i;
    for (i = 0; i < 16; i++) {
        VCallObj96324 *q = p[0x26];
        if (q != 0) {
            if (q != 0) {
                if (q != 0) q->vf08(1);
                p[0x26] = 0;
            }
        }
        p++;
    }
    {
        VCallObj96324 *o = *(VCallObj96324 **)((u8 *)arg0 + 0x54);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)((u8 *)arg0 + 0x54) = 0;
        }
    }
    {
        VCallObj96324 *o = *(VCallObj96324 **)((u8 *)arg0 + 0x50);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)((u8 *)arg0 + 0x50) = 0;
        }
    }
    {
        VCallObj96324 *o = *(VCallObj96324 **)((u8 *)arg0 + 0x4C);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)((u8 *)arg0 + 0x4C) = 0;
        }
    }
}

#pragma cplusplus reset
#pragma cplusplus on
/* unpacks the curves: numbers in millionths, one after another; one above 999999999 repeats the number before it */
#pragma cplusplus on
#pragma opt_unroll_loops off
/* unpacks the curves: numbers in millionths, one after another; one above 999999999 repeats the number before it */
void CutIn_UnpackCurves(CutIn_A1BA4 *self) {
    s32 i;
    u32 channel;
    s32 repeated;
    s32 next;
    s32 *curve;
    s32 frame;
    for (i = 0; i < 16; i++) {
        if (self->curveList[i] != 0) {
            self->curves[i] = FileData_GetAddress(self->curveFile, self->curveList[i]);
        } else {
            self->curves[i] = 0;
            break;
        }
    }
    for (i = 0, repeated = 0; i < 16; i++) {
        curve = self->curves[i];
        if (curve != 0) {
            s32 length = curve[0];
            self->lengths[i] = length;
            for (channel = 0, next = 1; channel < 9; channel++) {
                s32 at = channel * 0x10 + i;
                for (frame = 0; frame < length; frame++) {
                    s32 value = curve[next];
                    s32 last = curve[next - 1];
                    if (value > 999999999) {
                        self->keys[at + (u32)frame * 0x90] = last / 1000000.0f;
                        repeated++;
                        if (repeated == value % 1000000000) {
                            repeated = 0;
                            next++;
                        }
                    } else {
                        self->keys[at + (u32)frame * 0x90] = value / 1000000.0f;
                        next++;
                    }
                }
            }
        } else {
            for (channel = 0; channel < 9; channel++) {
                s32 at = channel * 0x10 + i;
                for (frame = 0; frame < 165; frame++) {
                    self->keys[at + (u32)frame * 0x90] = 0.0f;
                }
            }
            break;
        }
    }
}
#pragma opt_unroll_loops reset
#pragma cplusplus reset
#pragma cplusplus reset


extern s32 FileLoader_RequestList(void *, const s32 *);
extern s32 FileLoader_AreLoaded(void *, const s32 *);
void CutIn_WaitForKind(u8 *arg0);
Vec3i stateBuild_A1BA4 = { 0, -1, (s32)CutIn_WaitForKind };
/* Loads the two files of the 3D title. */
void CutIn_UpdateLoading(u8 *arg0) {
    s32 ok;
    switch (*(s32 *)(arg0 + 0x44)) {
    case 0:
        if (arg0[0x48] != 0) {
            ok = 1;
        } else {
            if (*(s32 *)(arg0 + 0x174B4) == 0) {
                *(const s32 **)(arg0 + 0x174A8) = filesA_A1BA4;
            } else {
                *(const s32 **)(arg0 + 0x174A8) = filesB_A1BA4;
            }
            if (FileLoader_RequestList(Engine_GetFiles(), *(const s32 **)(arg0 + 0x174A8)) != 0) {
                arg0[0x48] = 1;
                ok = 1;
            } else {
                ok = 0;
            }
        }
        if (ok != 0) {
            *(s32 *)(arg0 + 0x44) = 1;
        }
        break;
    case 1:
        if (arg0[0x48] != 0) {
            ok = FileLoader_AreLoaded(Engine_GetFiles(), *(const s32 **)(arg0 + 0x174A8));
        } else {
            ok = 0;
        }
        if (ok != 0) {
            *(s32 *)(arg0 + 0x44) = 2;
        }
        break;
    case 2:
        *(Vec3i *)(arg0 + 0x38) = stateBuild_A1BA4;
        *(s32 *)(arg0 + 0x44) = 0;
        break;
    }
}
extern void *memset(void *, int, u32);
extern void *lbl_1_data_AD80[];
#pragma cplusplus on
State_A1BA4 stateLoad_A1BA4 = { 0, -1, (s32)CutIn_UpdateLoading };
/* Prepares the empty 3D title. */
extern "C" void *CutIn_Create(CutIn_A1BA4 *self, s32 set) {
    s32 i;

    UpdateTask_Create(self);
    self->vt = ((u8 *)lbl_1_data_AD80);
    self->step = 0;
    self->loaded = 0;
    self->scene = 0;
    self->camera = 0;
    self->light = 0;
    self->kind = 0;
    self->number = 0;
    self->frame = 0;
    self->wait = 0;
    self->set = set;
    for (i = 0; i < 16; i++) {
        self->modelIds[i] = 0;
        self->models[i] = 0;
        self->lengths[i] = 0;
        self->curves[i] = 0;
    }
    memset(self->keys, 0, sizeof(self->keys));
    memset(self->curves, 0, sizeof(self->curves));
    self->state = stateLoad_A1BA4;
    self->step = 0;
    return self;
}
#pragma cplusplus reset


/* Destroys the 3D title. */
void* CutIn_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gCutIn[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

Vec3i stateIdle_A1BA4 = { 0, -1, (s32)CutIn_WaitForKind };
/* Tells whether the 3D title has finished loading. */
int CutIn_IsLoaded(u8 *arg0) {
    return !__ptmf_cmpr(arg0 + 0x38, &stateIdle_A1BA4);
}

Vec3i statePlay_A1BA4 = { 0, -1, (s32)CutIn_Play };
/* Waits until a title is asked for and builds its scene. */
void CutIn_WaitForKind(u8 *arg0) {
    if (*(s32 *)(arg0 + 0xD8) != 0) {
        if (CutIn_Build((struct CutIn_A1BA4 *)arg0) == 0) {
            CutIn_FreeScene(arg0);
        } else {
            *(Vec3i *)(arg0 + 0x38) = statePlay_A1BA4;
            *(s32 *)(arg0 + 0x44) = 0;
        }
    }
}
#pragma ppc_iro_level 1
#pragma cplusplus on
State_A1BA4 stateEmpty_A1BA4 = { 0, -1, (s32)CutIn_WaitForKind };
State_A1BA4 stateSkipped_A1BA4 = { 0, -1, (s32)CutIn_WaitForKind };
State_A1BA4 stateEnd_A1BA4 = { 0, -1, (s32)CutIn_WaitForKind };
static inline void SetState_A1BA4(CutIn_A1BA4 *self, State_A1BA4 state) {
    self->state = state;
    self->step = 0;
}
/* plays the cut-in: places every model for this frame, waits on the stop frame, and ends */
extern "C" void CutIn_Play(CutIn_A1BA4 *self) {
    Node_A1BA4 *model;
    s32 i;
    s32 stop;

    if (self->number == 0) {
        CutIn_FreeScene(self);
        SetState_A1BA4(self, stateEmpty_A1BA4);
    } else if (self->frame < self->lengths[0]) {
        for (i = 0; i < 16; i++) {
            model = self->models[i];
            if (model != 0) {
                model->x = self->keys[(int)(i + self->frame * 0x90)];
                model->y = self->keys[(int)(i + self->frame * 0x90) + 0x10];
                model->z = self->keys[(int)(i + self->frame * 0x90) + 0x20];
                model->turnX = 3.1415927f * self->keys[(int)(i + self->frame * 0x90) + 0x30] / 180.0f;
                model->turnY = 3.1415927f * self->keys[(int)(i + self->frame * 0x90) + 0x40] / 180.0f;
                model->turnZ = 3.1415927f * self->keys[(int)(i + self->frame * 0x90) + 0x50] / 180.0f;
                model->sizeX = self->keys[(int)(i + self->frame * 0x90) + 0x60];
                model->sizeY = self->keys[(int)(i + self->frame * 0x90) + 0x70];
                model->sizeZ = self->keys[(int)(i + self->frame * 0x90) + 0x80];
                ((Screen_A1BA4 *)model)->vf10(1);
                Node3D_SetChanged(model, 1);
                ((Screen_A1BA4 *)model)->vf18();
            }
        }
        stop = 0;
        if (self->set == 0 && self->frame == stopFramesA_A1BA4[self->sources[self->number][1]]) {
            stop = 1;
        } else if (self->set == 1 && self->frame == stopFramesB_A1BA4[self->sources[self->number][1]]) {
            stop = 1;
        }
        if (stop != 0) {
            u32 limit = 60;
            if (self->kind & 0x40) {
                limit = 30;
            }
            if (self->wait < limit) {
                self->wait++;
                if (Match_IsPracticeMode() != 0 && self->wait > 30) {
                    CutIn_FreeScene(self);
                    self->kind = 0;
                    self->number = 0;
                    SetState_A1BA4(self, stateSkipped_A1BA4);
                }
            } else {
                self->frame++;
            }
        } else {
            self->frame++;
        }
    } else {
        CutIn_FreeScene(self);
        self->kind = 0;
        self->number = 0;
        SetState_A1BA4(self, stateEnd_A1BA4);
    }
}
#pragma cplusplus reset
#pragma ppc_iro_level reset


#pragma cplusplus on
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" const f32 lbl_1_rodata_9898[];
extern const f32 lbl_1_rodata_9898[];

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_AD80[8] = {
    0, 0, (void *)CutIn_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)CutIn_Update,
    (void *)CutIn_Release, 0
};

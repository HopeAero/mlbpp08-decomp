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
extern char lbl_1_data_F640[] ;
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

/* Prepares the empty card of the score. */
void *ScoreCard_Create(void *p) {
    void *Camera_Create(void *);
    void *Scene_Init(void *);
    extern void *lbl_1_data_9580[];
    s32 i;
    s32 j;

    UpdateTask_Create(p);
    *(u32 **)p = (u32 *)((u8 *)lbl_1_data_9580);
    ((s32 (*)())Scene_Init)((u8 *)p + 0x40);
    ((s32 (*)())Camera_Create)((u8 *)p + 0x140);
    *(s32 *)((u8 *)p + 0x400) = 0;
    *(s32 *)((u8 *)p + 0x404) = 0;
    *(s32 *)((u8 *)p + 0x408) = 4;
    *(s32 *)((u8 *)p + 0x410) = 0;
    *(s32 *)((u8 *)p + 0x414) = 0;
    *(s32 *)((u8 *)p + 0x418) = 0;
    *(s32 *)((u8 *)p + 0x41C) = 0;
    __construct_array((u8 *)p + 0x420, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array((u8 *)p + 0x610, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array((u8 *)p + 0x810, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array((u8 *)p + 0xA10, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array((u8 *)p + 0xC10, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    *(s32 *)((u8 *)p + 0xE30) = 1;
    *(s32 *)((u8 *)p + 0xE50) = 1;
    ((u8 *)p)[0xE34] = 0;
    ((u8 *)p)[0xE4C] = 0;
    *(s32 *)((u8 *)p + 0xE54) = 0;
    ((u8 *)p)[0xE58] = 0;
    ((u8 *)p)[0xE59] = 0;
    *(s32 *)((u8 *)p + 0x600) = 0;
    *(s32 *)((u8 *)p + 0x604) = 0;
    *(s32 *)((u8 *)p + 0x7F0) = 0;
    *(s32 *)((u8 *)p + 0x7F4) = 0;
    *(s32 *)((u8 *)p + 0x800) = 0;
    for (j = 0; j < 4; j++) {
        *(s32 *)((u8 *)p + 0x9F0 + j * 4) = 0;
        *(s32 *)((u8 *)p + 0xBF0 + j * 4) = 0;
        *(s32 *)((u8 *)p + 0xDF0 + j * 4) = 0;
        *(s32 *)((u8 *)p + 0xE10 + j * 4) = 0;
    }
    *(s32 *)((u8 *)p + 0xE38) = 0;
    *(s32 *)((u8 *)p + 0xE40) = 0;
    *(s16 *)((u8 *)p + 0xE48) = 0;
    ((u8 *)p)[0xE5A] = 0;
    *(s32 *)((u8 *)p + 0x608) = 0;
    *(s32 *)((u8 *)p + 0x60C) = 0;
    *(s32 *)((u8 *)p + 0x7F8) = 0;
    *(s32 *)((u8 *)p + 0x7FC) = 0;
    *(s32 *)((u8 *)p + 0x804) = 0;
    for (j = 0; j < 4; j++) {
        *(s32 *)((u8 *)p + 0xA00 + j * 4) = 0;
        *(s32 *)((u8 *)p + 0xC00 + j * 4) = 0;
        *(s32 *)((u8 *)p + 0xE00 + j * 4) = 0;
        *(s32 *)((u8 *)p + 0xE20 + j * 4) = 0;
    }
    *(s32 *)((u8 *)p + 0xE3C) = 0;
    *(s32 *)((u8 *)p + 0xE44) = 0;
    *(s16 *)((u8 *)p + 0xE4A) = 0;
    ((u8 *)p)[0xE5B] = 0;
    return p;
}
int GameRoot_GetCardLayer();
void ScoreCard_BuildLogos(void *card);
void ScoreCard_BuildEffects(void *card);
/* Starts the card that shows the score before and after the runs just scored. */
void ScoreCard_Start(u8 *self, s32 a, s32 b) {
    u32 v;

    *(s32 *)(self + 0x404) = a;
    *(s32 *)(self + 0x600) = 0;
    *(s32 *)(self + 0x604) = 0;
    *(s32 *)(self + 0x7F0) = 0;
    *(s32 *)(self + 0x7F4) = 0;
    *(s32 *)(self + 0x608) = 0;
    *(s32 *)(self + 0x60C) = 0;
    *(s32 *)(self + 0x7F8) = 0;
    *(s32 *)(self + 0x7FC) = 0;
    Screen_AttachNode(self + 0x40, GameRoot_GetCardLayer());
    Screen_AttachNode(self + 0x140, (s32)(self + 0x40));
    *(u8 **)(self + 0x400) = self + 0x40;
    *(s32 *)(self + 0xE38) = **(u8 **)((u8 *)lbl_1_bss_12068 + 8);
    *(s32 *)(self + 0xE3C) = **(u8 **)((u8 *)lbl_1_bss_12068 + 0xC);
    *(u8 **)(self + 0xE40) = *(u8 **)((u8 *)lbl_1_bss_12068 + 8);
    *(u8 **)(self + 0xE44) = *(u8 **)((u8 *)lbl_1_bss_12068 + 0xC);
    if (gMatch[2] != 0) {
        *(u16 *)(self + 0xE48) = (*(u8 **)((u8 *)lbl_1_bss_12068 + 8))[0x803];
        *(u16 *)(self + 0xE4A) = (*(u8 **)((u8 *)lbl_1_bss_12068 + 0xC))[0x803];
        *(s32 *)(self + 0xE50) = 1;
        if (gMatch[0x59] != 0) {
            *(u16 *)(self + 0xE4A) = *(u16 *)(self + 0xE4A) - b;
        }
    } else {
        *(u16 *)(self + 0xE48) = (*(u8 **)((u8 *)lbl_1_bss_12068 + 8))[0x803];
        *(u16 *)(self + 0xE4A) = (*(u8 **)((u8 *)lbl_1_bss_12068 + 0xC))[0x803];
        *(s32 *)(self + 0xE50) = 0;
    }
    *(u16 *)(self + 0xE48) = *(u16 *)(self + 0xE48) > 0x63 ? 0x63 : *(u16 *)(self + 0xE48);
    *(u16 *)(self + 0xE4A) = *(u16 *)(self + 0xE4A) > 0x63 ? 0x63 : *(u16 *)(self + 0xE4A);
    if (*(s32 *)(self + 0x404) == 0) {
        self[0xE4C] = 0;
        *(s32 *)(self + 0x408) = 1;
    } else {
        self[0xE4C] = b;
        *(s32 *)(self + 0x408) = 0;
    }
    *(f32 *)(self + 0x40C) = 0.0f;
    *(void **)(self + 0x410) = FileData_LoadTexture(0x66F, 0x40000020);
    *(void **)(self + 0x414) = FileData_LoadPalette(0x66F, 0x40040260);
    ((void (*)(u8 *))ScoreCard_BuildLogos)(self);
    ((void (*)(u8 *))ScoreCard_BuildEffects)(self);
    if (gMatch[0x3C8] == 6) {
        ScoreCard_SetOldScore(self, *(u16 *)(self + 0xE48), *(u16 *)(self + 0xE4A));
        ScoreCard_SetNewScore(self, *(u16 *)(self + 0xE48), *(u16 *)(self + 0xE4A));
    }
    self[0xE58] = 0;
    self[0xE59] = 0;
    self[0xE5A] = 0;
    self[0xE5B] = 0;
}
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma cplusplus on
struct Quad8DAF4 { virtual ~Quad8DAF4(); };
struct Card8DAF4 {
    u8 pad0[0x408];
    s32 state;
    u8 pad40C[0x418 - 0x40C];
    Quad8DAF4 *flash;
    Quad8DAF4 *burst;
    u8 pad420[0x600 - 0x420];
    Quad8DAF4 *beforeDigit[2][2];
    u8 pad610[0x7F0 - 0x610];
    Quad8DAF4 *afterDigit[2][2];
    Quad8DAF4 *logo[2];
    u8 pad808[0x9F0 - 0x808];
    Quad8DAF4 *logoLight[2][4];
    u8 padA10[0xBF0 - 0xA10];
    Quad8DAF4 *sparkRay[2][4];
    u8 padC10[0xDF0 - 0xC10];
    Quad8DAF4 *ringBig[2][4];
    Quad8DAF4 *ringSmall[2][4];
};
#define DROP_8DAF4(quad) if (quad) { if (quad) { delete quad; quad = 0; } }
/* deletes everything the score card made */
extern "C" void ScoreCard_FreeParts(void *card) {
    Card8DAF4 *self = (Card8DAF4 *)card;
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        DROP_8DAF4(self->logo[i]);
    }
    for (i = 0; i < 2; i++) {
        DROP_8DAF4(self->beforeDigit[i][0]);
        DROP_8DAF4(self->beforeDigit[i][1]);
        DROP_8DAF4(self->afterDigit[i][0]);
        DROP_8DAF4(self->afterDigit[i][1]);
        for (j = 0; j < 4; j++) {
            DROP_8DAF4(self->logoLight[i][j]);
            DROP_8DAF4(self->sparkRay[i][j]);
            DROP_8DAF4(self->ringBig[i][j]);
            DROP_8DAF4(self->ringSmall[i][j]);
        }
    }
    DROP_8DAF4(self->flash);
    DROP_8DAF4(self->burst);
    self->state = 4;
}
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset




extern void Node3D_Destroy();
extern void Camera_Destroy(void *, s32);
extern void Scene_Destroy(void *, s32);
/* Destroys the card of the score. */
void *ScoreCard_Destroy(u8 *self, s32 deleting) {
    if (self != 0) {
        gScoreCard[0] = 0;
        __destroy_arr(self + 0xC10, Node3D_Destroy, 0xF0, 2);
        __destroy_arr(self + 0xA10, Node3D_Destroy, 0xF0, 2);
        __destroy_arr(self + 0x810, Node3D_Destroy, 0xF0, 2);
        __destroy_arr(self + 0x610, Node3D_Destroy, 0xF0, 2);
        __destroy_arr(self + 0x420, Node3D_Destroy, 0xF0, 2);
        Camera_Destroy(self + 0x140, -1);
        Scene_Destroy(self + 0x40, -1);
        UpdateTask_Destroy(self, 0);
        if (deleting > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}

extern int FileLoader_IsLoaded(void *, int);
extern void ScoreCard_UpdateMotion(u8 *);
/* Loads the file of the card of the score and then moves the card. */
void ScoreCard_Update(u8 *arg0) {
    s32 ok;
    switch (*(s32 *)(arg0 + 0xE30)) {
    case 1:
        if (arg0[0xE34] != 0) {
            ok = 1;
        } else if (FileLoader_Request(Engine_GetFiles(), 0x66F) != 0) {
            arg0[0xE34] = 1;
            ok = 1;
        } else {
            ok = 0;
        }
        if (ok != 0) {
            *(s32 *)(arg0 + 0xE30) = 2;
        }
        break;
    case 2:
        if (arg0[0xE34] != 0) {
            ok = FileLoader_IsLoaded(Engine_GetFiles(), 0x66F);
        } else {
            ok = 0;
        }
        if (ok != 0) {
            *(s32 *)(arg0 + 0xE30) = 3;
        }
        break;
    case 3:
        ScoreCard_UpdateMotion(arg0);
        break;
    }
}

#pragma fp_contract off
#pragma opt_common_subs off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma ppc_iro_level 0
typedef struct { u8 bytes[0xF0]; } Part8DF28;
/* card with the score of both teams; group 0 and 1 are the two teams */
typedef struct {
    u8 pad0[0x400];
    void *heap;
    s32 mode;
    s32 state;
    f32 time;
    void *texture;
    void *palette;
    u8 *flash;
    u8 *burst;
    Part8DF28 before[2];
    u8 *beforeDigit[2][2];
    Part8DF28 after[2];
    u8 *afterDigit[2][2];
    void *logo[2];
    u8 pad808[8];
    Part8DF28 logoPlace[2];
    u8 *logoLight[2][4];
    Part8DF28 spark[2];
    u8 *sparkRay[2][4];
    Part8DF28 ring[2];
    u8 *ringBig[2][4];
    u8 *ringSmall[2][4];
    u8 padE30[8];
    s32 team[2];
    u8 *teamData[2];
    u16 score[2];
    u8 runs;
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
} Card8DF28;
/* progress from 0 to 1 of the card's time between start and end */
static inline f32 progress8DF28(Card8DF28 *self, f32 start, f32 end) {
    f32 length;
    f32 past;
    if (start > end) {
        start = end;
    }
    length = end - start;
    if (length < 0.0f) {
        length = 0.0f;
    }
    past = self->time - start;
    if (past < 0.0f) {
        past = 0.0f;
    }
    if (past > length) {
        past = length;
    }
    return past / length;
}
/* the card: the logos, the old score, the flash and the new score come and go by the frame counter */
void ScoreCard_UpdateMotion(u8 *card) {
    Card8DF28 *self = (Card8DF28 *)card;
    f32 a;
    f32 b;
    f32 c;
    s32 i;
    u8 *q;
    switch (self->state) {
    case 0:
        ScoreCard_SetOldScore(self, self->score[0], self->score[1]);
        ScoreCard_SetNewScore(self, self->score[0], self->score[1]);
        self->state = 1;
    case 1:
        self->wait = 0;
        self->state = 2;
    case 2:
        if (++self->wait > 5) {
            self->state = 3;
        }
        break;
    case 3:
        self->time += 1.0f;
        if (self->mode == 0) {
            a = progress8DF28(self, 0.0f, 15.0f);
            Node_SetAlphaTree(self->logo[0], a);
            Node_SetAlphaTree(self->logo[1], a);
            a = progress8DF28(self, 0.0f, 8.0f);
            if (0.0f != a && self->sounds[0] == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x2051);
                self->sounds[0] = 1;
            }
            Node_SetAlphaTree(&self->logoPlace[0], a);
            Node_SetAlphaTree(&self->logoPlace[1], a);
            b = progress8DF28(self, 8.0f, 15.0f);
            if (b > 0.0f) {
                Node_SetAlphaTree(&self->logoPlace[0], 1.0f - b);
                Node_SetAlphaTree(&self->logoPlace[1], 1.0f - b);
            }
            a = progress8DF28(self, 15.0f, 30.0f);
            Node3D_SetUniformScale(&self->before[0], 3.0f - 2.2f * a);
            Node_SetAlphaTree(&self->before[0], a);
            a = progress8DF28(self, 30.0f, 50.0f);
            if (a > 0.0f) {
                Node3D_SetUniformScale(&self->before[0], 0.8f + 0.2f * a);
            }
            a = progress8DF28(self, 20.0f, 35.0f);
            Node3D_SetUniformScale(&self->after[0], 3.0f - 2.2f * a);
            Node_SetAlphaTree(&self->after[0], a);
            b = progress8DF28(self, 35.0f, 40.0f);
            if (b > 0.0f) {
                if (self->digitSound[0] == 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2052);
                    self->digitSound[0] = 1;
                }
                Node3D_SetUniformScale(&self->after[0], 0.8f + 0.2f * b);
                Node_SetAlphaTree(&self->after[0], 1.0f - b);
            }
            a = progress8DF28(self, 40.0f, 50.0f);
            if (a > 0.0f) {
                Node3D_SetUniformScale(&self->after[0], 1.0f + 0.2f * a);
                Node_SetAlphaTree(&self->after[0], a);
            }
            b = progress8DF28(self, 50.0f, 60.0f);
            if (b > 0.0f) {
                Node3D_SetUniformScale(&self->after[0], 1.2f - 0.2f * b);
                Node_SetAlphaTree(&self->after[0], 1.0f - b);
            }
            b = progress8DF28(self, 10.0f, 60.0f);
            Node3D_SetUniformScale(&self->ring[0], 3.0f * (1.0f - b));
            Node3D_SetUniformScale(&self->spark[0], 3.0f * (1.0f - b));
            Node3D_SetRotationZ(&self->spark[0], Angle_WrapOnce(3.1415927f * (-180.0f * b) / 180.0f));
            a = progress8DF28(self, 20.0f, 40.0f);
            Node_SetAlphaTree(&self->ring[0], a);
            Node_SetAlphaTree(&self->spark[0], a);
            b = progress8DF28(self, 40.0f, 60.0f);
            if (b > 0.0f) {
                Node_SetAlphaTree(&self->ring[0], 1.0f - b);
                Node_SetAlphaTree(&self->spark[0], 1.0f - b);
            }
            a = progress8DF28(self, 50.0f, 60.0f);
            Node_SetAlpha(self->flash + 0x160, a);
            Node_SetAlpha(self->flash + 0x160, a);
            a = progress8DF28(self, 60.0f, 70.0f);
            q = self->burst;
            *(f32 *)(q + 0x1C0) = 1.0f + 0.2f * a;
            Node3D_SetChanged(q + 0x160, 1);
            q = self->burst;
            *(f32 *)(q + 0x1C4) = 1.0f + 0.2f * a;
            Node3D_SetChanged(q + 0x160, 1);
            Node_SetAlpha(self->burst + 0x160, a);
            Node_SetAlpha(self->burst + 0x160, a);
            b = progress8DF28(self, 70.0f, 80.0f);
            if (b > 0.0f) {
                q = self->burst;
                *(f32 *)(q + 0x1C0) = 1.2f - 0.2f * b;
                Node3D_SetChanged(q + 0x160, 1);
                q = self->burst;
                *(f32 *)(q + 0x1C4) = 1.2f - 0.2f * b;
                Node3D_SetChanged(q + 0x160, 1);
                Node_SetAlpha(self->burst + 0x160, 1.0f - b);
                Node_SetAlpha(self->burst + 0x160, 1.0f - b);
            }
            a = progress8DF28(self, 65.0f, 80.0f);
            Node3D_SetUniformScale(&self->before[1], 3.0f - 2.2f * a);
            Node_SetAlphaTree(&self->before[1], a);
            a = progress8DF28(self, 80.0f, 100.0f);
            if (a > 0.0f) {
                Node3D_SetUniformScale(&self->before[1], 0.8f + 0.2f * a);
            }
            a = progress8DF28(self, 70.0f, 85.0f);
            Node3D_SetUniformScale(&self->after[1], 3.0f - 2.2f * a);
            Node_SetAlphaTree(&self->after[1], a);
            b = progress8DF28(self, 85.0f, 90.0f);
            if (b > 0.0f) {
                if (self->digitSound[1] == 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2052);
                    self->digitSound[1] = 1;
                }
                Node3D_SetUniformScale(&self->after[1], 0.8f + 0.2f * b);
                Node_SetAlphaTree(&self->after[1], 1.0f - b);
            }
            a = progress8DF28(self, 90.0f, 100.0f);
            if (a > 0.0f) {
                Node3D_SetUniformScale(&self->after[1], 1.0f + 0.2f * a);
                Node_SetAlphaTree(&self->after[1], a);
            }
            b = progress8DF28(self, 100.0f, 110.0f);
            if (b > 0.0f) {
                Node3D_SetUniformScale(&self->after[1], 1.2f - 0.2f * b);
                Node_SetAlphaTree(&self->after[1], 1.0f - b);
            }
            b = progress8DF28(self, 60.0f, 110.0f);
            Node3D_SetUniformScale(&self->ring[1], 3.0f * (1.0f - b));
            Node3D_SetUniformScale(&self->spark[1], 3.0f * (1.0f - b));
            Node3D_SetRotationZ(&self->spark[1], Angle_WrapOnce(3.1415927f * (-180.0f * b) / 180.0f));
            a = progress8DF28(self, 70.0f, 90.0f);
            Node_SetAlphaTree(&self->ring[1], a);
            Node_SetAlphaTree(&self->spark[1], a);
            b = progress8DF28(self, 90.0f, 110.0f);
            if (b > 0.0f) {
                Node_SetAlphaTree(&self->ring[1], 1.0f - b);
                Node_SetAlphaTree(&self->spark[1], 1.0f - b);
            }
        } else {
            a = progress8DF28(self, 0.0f, 15.0f);
            Node_SetAlphaTree(self->logo[0], a);
            Node_SetAlphaTree(self->logo[1], a);
            a = progress8DF28(self, 0.0f, 8.0f);
            if (0.0f != a && self->sounds[0] == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x2056);
                self->sounds[0] = 1;
            }
            Node_SetAlphaTree(&self->logoPlace[0], a);
            Node_SetAlphaTree(&self->logoPlace[1], a);
            b = progress8DF28(self, 8.0f, 15.0f);
            if (b > 0.0f) {
                Node_SetAlphaTree(&self->logoPlace[0], 1.0f - b);
                Node_SetAlphaTree(&self->logoPlace[1], 1.0f - b);
            }
            a = progress8DF28(self, 15.0f, 40.0f);
            Node_SetAlpha(self->flash + 0x160, a);
            for (i = 0; i < 2; i++) {
                Node_SetAlphaTree(&self->before[i], a);
                Node_SetAlphaTree(&self->before[i], a);
                Node3D_SetUniformScale(&self->before[i], 1.0f);
            }
            a = progress8DF28(self, 40.0f, 50.0f);
            if (0.0f != a && self->sounds[1] == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x2057);
                self->sounds[1] = 1;
            }
            q = self->burst;
            *(f32 *)(q + 0x1C0) = 1.0f + 0.2f * a;
            Node3D_SetChanged(q + 0x160, 1);
            q = self->burst;
            *(f32 *)(q + 0x1C4) = 1.0f + 0.2f * a;
            Node3D_SetChanged(q + 0x160, 1);
            Node_SetAlpha(self->burst + 0x160, a);
            for (i = 0; i < 2; i++) {
                Node3D_SetUniformScale(&self->after[i], 1.0f + 0.2f * a);
                Node_SetAlphaTree(&self->after[i], a);
            }
            c = progress8DF28(self, 50.0f, 60.0f);
            if (c > 0.0f) {
                q = self->burst;
                *(f32 *)(q + 0x1C0) = 1.2f - 0.2f * c;
                Node3D_SetChanged(q + 0x160, 1);
                q = self->burst;
                *(f32 *)(q + 0x1C4) = 1.2f - 0.2f * c;
                Node3D_SetChanged(q + 0x160, 1);
                Node_SetAlpha(self->burst + 0x160, 1.0f - c);
                for (i = 0; i < 2; i++) {
                    Node3D_SetUniformScale(&self->after[i], 1.2f - 0.2f * c);
                    Node_SetAlphaTree(&self->after[i], 1.0f - c);
                }
                Node_SetAlphaTree(&self->before[self->side], 1.0f - c);
            }
            if (self->time >= 60.0f && self->time <= 61.0f) {
                if (self->side == 0) {
                    ScoreCard_SetOldScore(self, self->score[0] + self->runs, self->score[1]);
                    ScoreCard_SetNewScore(self, self->score[0] + self->runs, self->score[1]);
                } else {
                    ScoreCard_SetOldScore(self, self->score[0], self->score[1] + self->runs);
                    ScoreCard_SetNewScore(self, self->score[0], self->score[1] + self->runs);
                }
            }
            a = progress8DF28(self, 60.0f, 75.0f);
            if (a > 0.0f) {
                Node3D_SetUniformScale(&self->before[self->side], 3.0f - 2.2f * a);
                Node_SetAlphaTree(&self->before[self->side], a);
            }
            a = progress8DF28(self, 75.0f, 95.0f);
            if (a > 0.0f) {
                Node3D_SetUniformScale(&self->before[self->side], 0.8f + 0.2f * a);
            }
            a = progress8DF28(self, 65.0f, 80.0f);
            if (a > 0.0f) {
                Node3D_SetUniformScale(&self->after[self->side], 3.0f - 2.2f * a);
                Node_SetAlphaTree(&self->after[self->side], a);
            }
            c = progress8DF28(self, 80.0f, 85.0f);
            if (c > 0.0f) {
                Node3D_SetUniformScale(&self->after[self->side], 0.8f + 0.2f * c);
                Node_SetAlphaTree(&self->after[self->side], 1.0f - c);
            }
            a = progress8DF28(self, 85.0f, 95.0f);
            if (a > 0.0f) {
                if (self->digitSound[self->side] == 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2058);
                    self->digitSound[self->side] = 1;
                }
                Node3D_SetUniformScale(&self->after[self->side], 1.0f + 0.2f * a);
                Node_SetAlphaTree(&self->after[self->side], a);
            }
            c = progress8DF28(self, 95.0f, 105.0f);
            if (c > 0.0f) {
                Node3D_SetUniformScale(&self->after[self->side], 1.2f - 0.2f * c);
                Node_SetAlphaTree(&self->after[self->side], 1.0f - c);
            }
            c = progress8DF28(self, 55.0f, 105.0f);
            Node3D_SetUniformScale(&self->ring[self->side], 3.0f * (1.0f - c));
            Node3D_SetUniformScale(&self->spark[self->side], 3.0f * (1.0f - c));
            Node3D_SetRotationZ(&self->spark[self->side], Angle_WrapOnce(3.1415927f * (-180.0f * c) / 180.0f));
            a = progress8DF28(self, 65.0f, 85.0f);
            Node_SetAlphaTree(&self->ring[self->side], a);
            Node_SetAlphaTree(&self->spark[self->side], a);
            c = progress8DF28(self, 85.0f, 105.0f);
            if (c > 0.0f) {
                Node_SetAlphaTree(&self->ring[self->side], 1.0f - c);
                Node_SetAlphaTree(&self->spark[self->side], 1.0f - c);
            }
        }
        if (self->time > 120.0f) {
            self->state = 4;
        }
        break;
    }
}
#pragma inline_depth(0)
#pragma ppc_iro_level reset
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma ppc_iro_level 1
typedef struct { u8 bytes[0xF0]; } Part8F80C;
/* card with the score of both teams; group 0 and 1 are the two teams */
typedef struct {
    u8 pad0[0x400];
    void *heap;
    s32 mode;
    s32 state;
    f32 time;
    void *texture;
    void *palette;
    u8 *flash;
    u8 *burst;
    Part8F80C before[2];
    u8 *beforeDigit[2][2];
    Part8F80C after[2];
    u8 *afterDigit[2][2];
    void *logo[2];
    u8 pad808[8];
    Part8F80C logoPlace[2];
    u8 *logoLight[2][4];
    Part8F80C spark[2];
    u8 *sparkRay[2][4];
    Part8F80C ring[2];
    u8 *ringBig[2][4];
    u8 *ringSmall[2][4];
    u8 padE30[8];
    s32 team[2];
    u8 *teamData[2];
    u16 score[2];
    u8 runs;
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
} Card8F80C;
typedef struct Color8F80C { f32 r, g, b, a; } __attribute__((aligned(16))) Color8F80C;
static inline Color8F80C *color8F80C(Color8F80C *color, f32 red, f32 green, f32 blue, f32 alpha) {
    color->r = red;
    color->g = green;
    color->b = blue;
    color->a = alpha;
    return color;
}
static inline Color8F80C *copyColor8F80C(Color8F80C *to, Color8F80C *from) {
    *to = *from;
    return to;
}
/* sets one number of the quad's place and marks the place as changed */
static inline void setNode8F80C(u8 *quad, s32 offset, f32 value) {
    *(f32 *)(quad + offset) = value;
    Node3D_SetChanged(quad + 0x160, 1);
}
/* makes the quads of the card once: the flash, the sparks, the rings and the digits of the two groups */
void ScoreCard_BuildEffects(void *card) {
    extern void *TexQuad_New(void *, void *, void *, s32, Color8F80C *, Color8F80C *, Color8F80C *, Color8F80C *);
    extern void Node3D_SetX(void *, f32);
    extern void Node3D_SetY(void *, f32);
    extern void RenderState_SetBlendMode(void *, s32);
    extern void TexQuad_SetIgnoreParent(void *, s32);
    extern void TexQuad_SetSize(void *, f32, f32);
    extern void TexQuad_SetUV(void *, f32, f32, f32, f32);
    extern void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
    extern void *TexQuad_GetRenderState(void *);
    extern f32 Angle_WrapOnce(f32);
    Card8F80C *self = card;
    Color8F80C cornerD, d, cornerC, c, cornerB, b, cornerA, a;
    s32 i;
    s32 j;
    void *texture;
    void *palette;
    f32 x;
    if (self->flash == 0) {
        self->flash = TexQuad_New(self->heap, self->texture, self->palette, 0x12,
                copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 1.0f)));
        TexQuad_SetSize(self->flash, 126.0f, 64.0f);
        TexQuad_SetUV(self->flash, 0.0f, 0.8f, 0.1f, 1.0f);
        setNode8F80C(self->flash, 0x1A0, 0.0f);
        setNode8F80C(self->flash, 0x1A4, 51.0f);
    }
    Node_SetAlpha(self->flash + 0x160, 0.0f);
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->spark[i], (s32)self->heap);
        x = i == 0 ? -166.0f : 166.0f;
        Node3D_SetX(&self->spark[i], x);
        Node3D_SetY(&self->spark[i], 51.0f);
        texture = FileData_LoadTexture(0x84F, 0x40000D60);
        palette = FileData_LoadPalette(0x84F, 0x40001FA0);
        for (j = 0; j < 4; j++) {
            if (self->sparkRay[i][j] == 0) {
                Color8F80C cornerD, d, cornerC, c, cornerB, b, cornerA, a;
                self->sparkRay[i][j] = TexQuad_New(&self->spark[i], texture, palette, 0x22,
                    copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 0.8f)),
                    copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 0.5f)),
                    copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 0.8f)),
                    copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 0.5f)));
                TexQuad_SetIgnoreParent(self->sparkRay[i][j], 0);
                TexQuad_SetSize(self->sparkRay[i][j], 10.0f, 128.0f);
                TexQuad_SetTexelRect(self->sparkRay[i][j], 0, 0, 10, 0x80);
                setNode8F80C(self->sparkRay[i][j], 0x1B8, Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
                RenderState_SetBlendMode(TexQuad_GetRenderState(self->sparkRay[i][j]), 1);
            }
        }
        Node_SetAlphaTree(&self->spark[i], 0.0f);
    }
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->ring[i], (s32)self->heap);
        x = i == 0 ? -166.0f : 166.0f;
        Node3D_SetX(&self->ring[i], x);
        Node3D_SetY(&self->ring[i], 51.0f);
        texture = FileData_LoadTexture(0x84F, 0x4000A480);
        palette = FileData_LoadPalette(0x84F, 0x4000E6C0);
        for (j = 0; j < 4; j++) {
            if (self->ringBig[i][j] == 0) {
                Color8F80C cornerD, d, cornerC, c, cornerB, b, cornerA, a;
                self->ringBig[i][j] = TexQuad_New(&self->ring[i], texture, palette, 0x24,
                    copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 0.6f)),
                    copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 0.6f)),
                    copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 0.6f)),
                    copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 0.6f)));
                TexQuad_SetIgnoreParent(self->ringBig[i][j], 0);
                TexQuad_SetSize(self->ringBig[i][j], 128.0f, 128.0f);
                TexQuad_SetTexelRect(self->ringBig[i][j], 1, 1, 0x3F, 0x3F);
                setNode8F80C(self->ringBig[i][j], 0x1B8, Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
                RenderState_SetBlendMode(TexQuad_GetRenderState(self->ringBig[i][j]), 1);
            }
        }
        texture = FileData_LoadTexture(0x84F, 0x40006220);
        palette = FileData_LoadPalette(0x84F, 0x4000A460);
        for (j = 0; j < 4; j++) {
            if (self->ringSmall[i][j] == 0) {
                Color8F80C cornerD, d, cornerC, c, cornerB, b, cornerA, a;
                self->ringSmall[i][j] = TexQuad_New(&self->ring[i], texture, palette, 0x24,
                    copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 0.8f)),
                    copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 0.8f)),
                    copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 0.8f)),
                    copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 0.8f)));
                TexQuad_SetIgnoreParent(self->ringSmall[i][j], 0);
                TexQuad_SetSize(self->ringSmall[i][j], 108.0f, 108.0f);
                TexQuad_SetTexelRect(self->ringSmall[i][j], 0, 0, 0x6B, 0x6B);
                setNode8F80C(self->ringSmall[i][j], 0x1B8, Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
                RenderState_SetBlendMode(TexQuad_GetRenderState(self->ringSmall[i][j]), 1);
            }
        }
        Node_SetAlphaTree(&self->ring[i], 0.0f);
    }
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->before[i], (s32)self->heap);
        x = i == 0 ? -166.0f : 166.0f;
        Node3D_SetX(&self->before[i], x);
        Node3D_SetY(&self->before[i], 51.0f);
        if (self->beforeDigit[i][0] == 0) {
            Color8F80C d, c, b, a;
            self->beforeDigit[i][0] = TexQuad_New(&self->before[i], self->texture, self->palette, 0x12,
                copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 1.0f)));
            TexQuad_SetIgnoreParent(self->beforeDigit[i][0], 0);
        }
        if (self->beforeDigit[i][1] == 0) {
            Color8F80C d, c, b, a;
            self->beforeDigit[i][1] = TexQuad_New(&self->before[i], self->texture, self->palette, 0x12,
                copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 1.0f)));
            TexQuad_SetIgnoreParent(self->beforeDigit[i][1], 0);
        }
        Node_SetAlphaTree(&self->before[i], 0.0f);
    }
    if (self->burst == 0) {
        Color8F80C d, c, b, a;
        self->burst = TexQuad_New(self->heap, self->texture, self->palette, 0x12,
                copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 1.0f)));
        RenderState_SetBlendMode(TexQuad_GetRenderState(self->burst), 1);
        TexQuad_SetSize(self->burst, 126.0f, 64.0f);
        TexQuad_SetUV(self->burst, 0.0f, 0.8f, 0.1f, 1.0f);
        setNode8F80C(self->burst, 0x1A0, 0.0f);
        setNode8F80C(self->burst, 0x1A4, 51.0f);
        Node_SetAlpha(self->burst + 0x160, 0.0f);
    }
    for (i = 0; i < 2; i++) {
        if (self->afterDigit[i][0] == 0) {
            Color8F80C d, c, b, a;
            self->afterDigit[i][0] = TexQuad_New(&self->after[i], self->texture, self->palette, 0x12,
                copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 1.0f)));
            TexQuad_SetIgnoreParent(self->afterDigit[i][0], 0);
            RenderState_SetBlendMode(TexQuad_GetRenderState(self->afterDigit[i][0]), 1);
        }
        if (self->afterDigit[i][1] == 0) {
            Color8F80C d, c, b, a;
            self->afterDigit[i][1] = TexQuad_New(&self->after[i], self->texture, self->palette, 0x12,
                copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 1.0f)));
            TexQuad_SetIgnoreParent(self->afterDigit[i][1], 0);
            RenderState_SetBlendMode(TexQuad_GetRenderState(self->afterDigit[i][1]), 1);
        }
        Node_SetAlphaTree(&self->after[i], 0.0f);
    }
}
#pragma inline_depth(0)
#pragma ppc_iro_level reset
typedef struct { u8 bytes[0xF0]; } Part907F0;
/* card with the score of both teams; group 0 and 1 are the two teams */
typedef struct {
    u8 pad0[0x400];
    void *heap;
    s32 mode;
    s32 state;
    f32 time;
    void *texture;
    void *palette;
    u8 *flash;
    u8 *burst;
    Part907F0 before[2];
    u8 *beforeDigit[2][2];
    Part907F0 after[2];
    u8 *afterDigit[2][2];
    void *logo[2];
    u8 pad808[8];
    Part907F0 logoPlace[2];
    u8 *logoLight[2][4];
    Part907F0 spark[2];
    u8 *sparkRay[2][4];
    Part907F0 ring[2];
    u8 *ringBig[2][4];
    u8 *ringSmall[2][4];
    u8 padE30[8];
    s32 team[2];
    u8 *teamData[2];
    u16 score[2];
    u8 runs;
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
} Card907F0;
/* puts the digits of both scores, before the change */
typedef struct { u8 bytes[0xF0]; } Part907F0_r907F0;
/* card with the score of both teams; group 0 and 1 are the two teams */
typedef struct {
    u8 pad0[0x400];
    void *heap;
    s32 mode;
    s32 state;
    f32 time;
    void *texture;
    void *palette;
    u8 *flash;
    u8 *burst;
    Part907F0_r907F0 before[2];
    u8 *beforeDigit[2][2];
    Part907F0_r907F0 after[2];
    u8 *afterDigit[2][2];
    void *logo[2];
    u8 pad808[8];
    Part907F0_r907F0 logoPlace[2];
    u8 *logoLight[2][4];
    Part907F0_r907F0 spark[2];
    u8 *sparkRay[2][4];
    Part907F0_r907F0 ring[2];
    u8 *ringBig[2][4];
    u8 *ringSmall[2][4];
    u8 padE30[8];
    s32 team[2];
    u8 *teamData[2];
    u16 score[2];
    u8 runs;
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
} Card907F0_r907F0;
/* puts the digits of both scores, before the change */
void ScoreCard_SetOldScore(void *card, u16 first, u16 second) {
    extern void Node3D_SetX(void *, f32);
    extern void Node3D_SetY(void *, f32);
    extern void TexQuad_Show(void *, s32);
    extern void TexQuad_SetSize(void *, f32, f32);
    extern void TexQuad_SetUV(void *, f32, f32, f32, f32);
    s32 i;
    Card907F0_r907F0 *self = card;
    f32 across[2] __attribute__((aligned(8))) = { 0.0f, 0.0f };
    f32 down[2] __attribute__((aligned(8))) = { 0.0f, 0.792f };
    u16 score[2];
    if (first > 99) {
        first = 99;
    }
    score[0] = first;
    if (second > 99) {
        second = 99;
    }
    score[1] = second;
    for (i = 0; i < 2; i++) {
        u8 *digit;
        s32 ones;
        s32 tens;
        ones = score[i] % 10;
        tens = score[i] / 10;
        if (score[i] < 10) {
            across[0] = 0.096f * ones;
            across[1] = 0.096f + across[0];
            TexQuad_SetSize(self->beforeDigit[i][0], 164.0f, 217.0f);
            TexQuad_SetUV(self->beforeDigit[i][0], across[0], down[0], across[1], down[1]);
            Node3D_SetChanged(self->beforeDigit[i][0] + 0x160, 1);
            TexQuad_Show(self->beforeDigit[i][0], 1);
            TexQuad_SetSize(self->beforeDigit[i][1], 168.0f, 205.0f);
            TexQuad_SetUV(self->beforeDigit[i][1], 0.0f, 0.0f, 1.0f, 1.0f);
            TexQuad_Show(self->beforeDigit[i][1], 0);
        } else {
            {
                across[0] = 0.096f * ones;
                across[1] = 0.096f + across[0];
                TexQuad_SetSize(self->beforeDigit[i][0], 121.0f, 217.0f);
                TexQuad_SetUV(self->beforeDigit[i][0], across[0], down[0], across[1], down[1]);
                digit = self->beforeDigit[i][0];
                *(f32 *)(digit + 0x1A0) = i == 0 ? 48.0f : 72.0f;
                Node3D_SetChanged(digit + 0x160, 1);
                TexQuad_Show(self->beforeDigit[i][0], 1);
            }
            {
                across[0] = 0.096f * tens;
                across[1] = 0.096f + across[0];
                TexQuad_SetSize(self->beforeDigit[i][1], 121.0f, 217.0f);
                TexQuad_SetUV(self->beforeDigit[i][1], across[0], down[0], across[1], down[1]);
                digit = self->beforeDigit[i][1];
                *(f32 *)(digit + 0x1A0) = i == 0 ? -72.0f : -48.0f;
                Node3D_SetChanged(digit + 0x160, 1);
                TexQuad_Show(self->beforeDigit[i][1], 1);
            }
        }
    }
}
typedef struct { u8 bytes[0xF0]; } Part90ACC;
/* card with the score of both teams; group 0 and 1 are the two teams */
typedef struct {
    u8 pad0[0x400];
    void *heap;
    s32 mode;
    s32 state;
    f32 time;
    void *texture;
    void *palette;
    u8 *flash;
    u8 *burst;
    Part90ACC before[2];
    u8 *beforeDigit[2][2];
    Part90ACC after[2];
    u8 *afterDigit[2][2];
    void *logo[2];
    u8 pad808[8];
    Part90ACC logoPlace[2];
    u8 *logoLight[2][4];
    Part90ACC spark[2];
    u8 *sparkRay[2][4];
    Part90ACC ring[2];
    u8 *ringBig[2][4];
    u8 *ringSmall[2][4];
    u8 padE30[8];
    s32 team[2];
    u8 *teamData[2];
    u16 score[2];
    u8 runs;
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
} Card90ACC;
/* puts the digits of both scores, after the change, and the places of the two groups */
typedef struct { u8 bytes[0xF0]; } Part90ACC_r90ACC;
/* card with the score of both teams; group 0 and 1 are the two teams */
typedef struct {
    u8 pad0[0x400];
    void *heap;
    s32 mode;
    s32 state;
    f32 time;
    void *texture;
    void *palette;
    u8 *flash;
    u8 *burst;
    Part90ACC_r90ACC before[2];
    u8 *beforeDigit[2][2];
    Part90ACC_r90ACC after[2];
    u8 *afterDigit[2][2];
    void *logo[2];
    u8 pad808[8];
    Part90ACC_r90ACC logoPlace[2];
    u8 *logoLight[2][4];
    Part90ACC_r90ACC spark[2];
    u8 *sparkRay[2][4];
    Part90ACC_r90ACC ring[2];
    u8 *ringBig[2][4];
    u8 *ringSmall[2][4];
    u8 padE30[8];
    s32 team[2];
    u8 *teamData[2];
    u16 score[2];
    u8 runs;
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
} Card90ACC_r90ACC;
/* puts the digits of both scores, after the change, and the places of the two groups */
void ScoreCard_SetNewScore(void *card, u16 first, u16 second) {
    extern void Node3D_SetX(void *, f32);
    extern void Node3D_SetY(void *, f32);
    extern void TexQuad_Show(void *, s32);
    extern void TexQuad_SetSize(void *, f32, f32);
    extern void TexQuad_SetUV(void *, f32, f32, f32, f32);
    s32 i;
    Card90ACC_r90ACC *self = card;
    f32 across[2] __attribute__((aligned(8))) = { 0.0f, 0.0f };
    f32 down[2] __attribute__((aligned(8))) = { 0.0f, 0.792f };
    u16 score[2];
    if (first > 99) {
        first = 99;
    }
    score[0] = first;
    if (second > 99) {
        second = 99;
    }
    score[1] = second;
    for (i = 0; i < 2; i++) {
        u8 *digit;
        s32 ones;
        s32 tens;
        f32 x;
        Screen_AttachNode(&self->after[i], (s32)self->heap);
        x = i == 0 ? -166.0f : 166.0f;
        Node3D_SetX(&self->after[i], x);
        Node3D_SetY(&self->after[i], 51.0f);
        ones = score[i] % 10;
        tens = score[i] / 10;
        if (score[i] < 10) {
            across[0] = 0.096f * ones;
            across[1] = 0.096f + across[0];
            TexQuad_SetSize(self->afterDigit[i][0], 164.0f, 217.0f);
            TexQuad_SetUV(self->afterDigit[i][0], across[0], down[0], across[1], down[1]);
            Node3D_SetChanged(self->afterDigit[i][0] + 0x160, 1);
            TexQuad_Show(self->afterDigit[i][0], 1);
            TexQuad_SetSize(self->afterDigit[i][1], 168.0f, 205.0f);
            TexQuad_SetUV(self->afterDigit[i][1], 0.0f, 0.0f, 1.0f, 1.0f);
            TexQuad_Show(self->afterDigit[i][1], 0);
        } else {
            {
                across[0] = 0.096f * ones;
                across[1] = 0.096f + across[0];
                TexQuad_SetSize(self->afterDigit[i][0], 121.0f, 217.0f);
                TexQuad_SetUV(self->afterDigit[i][0], across[0], down[0], across[1], down[1]);
                digit = self->afterDigit[i][0];
                *(f32 *)(digit + 0x1A0) = i == 0 ? 48.0f : 72.0f;
                Node3D_SetChanged(digit + 0x160, 1);
                TexQuad_Show(self->afterDigit[i][0], 1);
            }
            {
                across[0] = 0.096f * tens;
                across[1] = 0.096f + across[0];
                TexQuad_SetSize(self->afterDigit[i][1], 121.0f, 217.0f);
                TexQuad_SetUV(self->afterDigit[i][1], across[0], down[0], across[1], down[1]);
                digit = self->afterDigit[i][1];
                *(f32 *)(digit + 0x1A0) = i == 0 ? -72.0f : -48.0f;
                Node3D_SetChanged(digit + 0x160, 1);
                TexQuad_Show(self->afterDigit[i][1], 1);
            }
        }
    }
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma ppc_iro_level 1
typedef struct { u8 bytes[0xF0]; } Part90DF0;
/* card with the score of both teams; group 0 and 1 are the two teams */
typedef struct {
    u8 pad0[0x400];
    void *heap;
    s32 mode;
    s32 state;
    f32 time;
    void *texture;
    void *palette;
    u8 *flash;
    u8 *burst;
    Part90DF0 before[2];
    u8 *beforeDigit[2][2];
    Part90DF0 after[2];
    u8 *afterDigit[2][2];
    void *logo[2];
    u8 pad808[8];
    Part90DF0 logoPlace[2];
    u8 *logoLight[2][4];
    Part90DF0 spark[2];
    u8 *sparkRay[2][4];
    Part90DF0 ring[2];
    u8 *ringBig[2][4];
    u8 *ringSmall[2][4];
    u8 padE30[8];
    s32 team[2];
    u8 *teamData[2];
    u16 score[2];
    u8 runs;
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
} Card90DF0;
/* makes the two team logos, with the four lights behind each one */
void ScoreCard_BuildLogos(void *card) {
    extern void *TexQuad_New(void *, void *, void *, s32, Color8F80C *, Color8F80C *, Color8F80C *, Color8F80C *);
    extern void Node3D_SetX(void *, f32);
    extern void Node3D_SetY(void *, f32);
    extern void RenderState_SetBlendMode(void *, s32);
    extern void TexQuad_SetIgnoreParent(void *, s32);
    extern void TexQuad_SetSize(void *, f32, f32);
    extern void TexQuad_SetUV(void *, f32, f32, f32, f32);
    extern void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
    extern void *TexQuad_GetRenderState(void *);
    extern f32 Angle_WrapOnce(f32);
    extern s32 Team_IsArrange(u8);
    extern s32 Arrange_BuildMatchTeam(u8 *);
    extern void *TeamWordmark_CreateIn(void *, s32, s32);
    extern void TeamWordmark_RefreshArrangeTeam(void *, s32);
    extern void TeamWordmark_SetTeam(void *, s32);
    extern void TeamWordmark_ShowMatchTeam(void *, u8 *);
    Card90DF0 *self = card;
    s32 i;
    s32 j;
    void *texture;
    void *palette;
    f32 x;
    texture = FileData_LoadTexture(0x84F, 0x4000A480);
    palette = FileData_LoadPalette(0x84F, 0x4000E6C0);
    for (i = 0; i < 2; i++) {
        if (self->logo[i] == 0) {
            self->logo[i] = TeamWordmark_CreateIn(self->heap, 0, 0);
        }
        Node_SetAlphaTree(self->logo[i], 0.0f);
        if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
            TeamWordmark_ShowMatchTeam(self->logo[i], self->teamData[i]);
        } else if (((s32 (*)(s32))Team_IsArrange)(self->team[i]) != 0) {
            TeamWordmark_RefreshArrangeTeam(self->logo[i], Arrange_BuildMatchTeam(self->teamData[i]));
        } else {
            TeamWordmark_SetTeam(self->logo[i], self->team[i]);
        }
        Screen_AttachNode(&self->logoPlace[i], (s32)self->heap);
        x = i == 0 ? -166.0f : 166.0f;
        Node3D_SetX(&self->logoPlace[i], x);
        Node3D_SetY(&self->logoPlace[i], -130.0f);
        for (j = 0; j < 4; j++) {
            if (self->logoLight[i][j] == 0) {
                Color8F80C cornerD, d, cornerC, c, cornerB, b, cornerA, a;
                self->logoLight[i][j] = TexQuad_New(&self->logoPlace[i], texture, palette, 0x24,
                    copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 0.6f)),
                    copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 0.6f)),
                    copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 0.6f)),
                    copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 0.6f)));
                TexQuad_SetIgnoreParent(self->logoLight[i][j], 0);
                TexQuad_SetSize(self->logoLight[i][j], 128.0f, 128.0f);
                TexQuad_SetTexelRect(self->logoLight[i][j], 1, 1, 0x3F, 0x3F);
                setNode8F80C(self->logoLight[i][j], 0x1B8, Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
                RenderState_SetBlendMode(TexQuad_GetRenderState(self->logoLight[i][j]), 1);
            }
        }
        Node_SetAlphaTree(&self->logoPlace[i], 0.0f);
    }
    Pane_SetPosXY(self->logo[0], -3.0f, 273.0f);
    Pane_SetPosXY(self->logo[1], 262.0f, 273.0f);
}
#pragma inline_depth(0)
#pragma ppc_iro_level reset




/* Frees the card of the score and its file. */
void ScoreCard_Release(u8 *arg0) {
    ScoreCard_FreeParts(arg0);
    if (arg0[0xE34] != 0) {
        FileLoader_Release(Engine_GetFiles(), 0x66F);
        arg0[0xE34] = 0;
    }
}

/* Tells whether the card of the score has its file and can start. */
s32 ScoreCard_IsLoaded(u8 *arg0) {
    return *(s32 *)(arg0 + 0xE30) == 3;
}

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_9580[8] = {
    0, 0, (void *)ScoreCard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ScoreCard_Update,
    (void *)ScoreCard_Release, 0
};

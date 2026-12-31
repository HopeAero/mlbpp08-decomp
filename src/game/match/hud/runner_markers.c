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
extern void *lbl_1_data_94F0[];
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

#pragma cplusplus on

extern "C" f32 Math_SinFloat(f32);
extern "C" unsigned int Node_IsVisible(void *);
extern "C" void PitchList_SetPitcher(void *, void *, bool);

#pragma cplusplus reset
#pragma cplusplus on
/* one pitch of a pitcher: its variant and its strength */
struct Pitch_887A0 {
    u8 type : 5;
    u8 level : 3;
};
struct Palette_887A0 {
    s32 count;
    s32 *colors;
};
class Part_887A0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void show(int on);
    u8 pad4[0x100 - 4];
};
/* the chart that shows the pitches a pitcher knows, one icon per direction */
struct PitchChart_887A0 {
    void *vtable;
    u8 pad4[0x40 - 4];
    u8 node[0x120 - 0x40];
    Pitch_887A0 pitches[12];    /* 0x120 */
    u8 pad12C[0x130 - 0x12C];
    Part_887A0 back;            /* 0x130 */
    Part_887A0 icons[12];       /* 0x230: six directions, first and second pitch */
    Part_887A0 chosenIcon;      /* 0xE30 */
    Part_887A0 flash;           /* 0xF30 */
    Part_887A0 *level;          /* 0x1030 */
    s32 colors[4];              /* 0x1034 */
    Palette_887A0 palettes[4];  /* 0x1044 */
    u8 shown[12];               /* 0x1064 */
    u8 chosen;                  /* 0x1070 */
    f32 angle;                  /* 0x1074 */
    s32 mirrored;               /* 0x1078 */
    u8 mode;                    /* 0x107C */
};
extern "C" u8 Player_GetThrowingHand(void *);
extern "C" Pitch_887A0 Player_GetPitchSlot(void *, u8);
extern "C" void Pitch_CopySlot(void *, const Pitch_887A0 &);
extern "C" u8 PitchSlot_GetType(u8 *);
extern "C" u8 PitchSlot_GetLevel(u8 *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Picture_SetPalettes(void *, void *);
/* reads the pitches of a player and places their icons */

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void NumberText_SetColor(void *, s32);
/* follows the pitch the player has chosen: big icon, flash and level */
#pragma cplusplus on
extern "C" void NumberText_SetColor(void *, s32);
/* follows the pitch the player has chosen: big icon, flash and level */

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void PitchSlot_SetType(u8 *, int);
extern "C" void PitchSlot_SetLevel(u8 *, int);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void Picture_SetLinearFilter(void *, s32);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void *FileData_LoadPalette(s32, u32);
/* hangs the parts of the chart from its parent and gives them their images */

#pragma cplusplus reset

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
extern void Surf_SetQuad(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
#pragma inline_depth(smart)
/* one letter of the uniform font: which sheet, column and row it is on, and how much narrower than a cell */
typedef struct { u8 sheet; u8 column; u8 row; s8 trim; } Glyph_8930C;
typedef struct { u8 pad0[0x18]; u8 sheet; u8 blend; u8 pad1A[2]; } Quad_8930C;
typedef struct { u8 pad0[0x18]; Quad_8930C *quads; } Quads_8930C;
/* a name written letter by letter over an optional line */
typedef struct {
    u8 pad0[0x10];
    Quads_8930C *quads;     /* 0x10 */
    u8 pad14[0x60 - 0x14];
    f32 drawX;              /* 0x60 */
    f32 drawY;              /* 0x64 */
    u8 pad68[0x120 - 0x68];
    f32 x;                  /* 0x120 */
    f32 y;                  /* 0x124 */
    u16 cellWidth;          /* 0x128 */
    u16 cellHeight;         /* 0x12A */
    s32 length;             /* 0x12C */
    u8 underlined;          /* 0x130 */
    u16 width;              /* 0x132 */
} NameLabel_8930C;
extern void *Text_GetLanguage(void);
extern s8 *fn_1_295A28(u8);
extern void Surf_SetQuadCount(void *, s32);
extern void Surf_SetQuadX(void *, s32, s32, s16);
extern void Surf_SetQuadY(void *, s32, s16, s16);
extern void Surf_SetQuadUv(void *, s32, s16, s16, s16, s16);
/* keeps the name centred on its place */
static inline void moveTo_8930C(NameLabel_8930C *self, f32 x, f32 y) {
    f32 offset;
    self->x = x;
    self->y = y;
    offset = 0.5f * self->width;
    self->drawX = self->x - offset;
    self->drawY = self->y;
}

#pragma ppc_iro_level 1
#pragma opt_lifetimes off
/* chooses the name to show and builds one quad per letter */

#pragma opt_lifetimes reset
#pragma ppc_iro_level reset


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

#pragma optimization_level 1

#pragma optimization_level reset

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
typedef struct {
    u8 pad0[0x10];
    void *quads;            /* 0x10 */
    u8 pad14[0x128 - 0x14];
    u16 cellWidth;          /* 0x128 */
    u16 cellHeight;         /* 0x12A */
} SpeedLabel_8A0E4;
extern u8 Pitch_KmhToMph(u8);
extern void Math_SplitThreeDigits(u8, u16 *, u16 *, u16 *);
extern void Surf_SetQuad(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void Surf_SetQuadCount(void *, s32);
/* column and row of each digit in its image */
/* writes the speed of the pitch, without zeros in front, and its unit */

#pragma cplusplus on
#pragma dont_inline on

extern "C" void RunnerMarkers_Build(void *, void *);

/* Creates the small diagram of the bases with the markers of the runners. */
extern "C" void *RunnerMarkers_New(void *arg0, void *arg1) {
    u8 *p = (u8 *)Memory_New(0xA10);
    if (p != NULL) {
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_94F0);
        *(void **)(p + 0x38) = NULL;
        Picture_Create(p + 0x40);
        __construct_array(p + 0x200, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 8);
        for (s32 i = 0; i < 32; i++) {
            ((s32 *)(p + 0x140))[i] = 0;
        }
    }
    if (p == NULL) {
        return NULL;
    }
    Task_Start(p, arg0, -1);
    RunnerMarkers_Build(p, arg1);
    return p;
}

/* Frees the diagram of the runners. */
extern "C" void *RunnerMarkers_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj96324 *obj = *(VCallObj96324 **)((char *)arg0 + 0x38);
        *(void **)arg0 = ((u8 *)lbl_1_data_94F0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x38) = 0;
        }
        __destroy_arr((char *)arg0 + 0x200, (void *)Picture_Destroy, 0x100, 8);
        Picture_Destroy((char *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void fn_1_8A490(void) {
}
extern u8 *gField;
typedef struct { s32 n; void *p; } P8A494;
typedef struct { P8A494 a; P8A494 b; } Q8A494;
#pragma cplusplus on
class C8A494 { public: virtual void v0(); virtual void v1(); virtual void v2(s32); };
typedef struct { u8 b[0x100]; } O8A494;
typedef struct { O8A494 a; O8A494 b; } E8A494;
typedef struct {
    u8 pad0[0x38]; void *x38; u8 pad3c[4];
    u8 x40[0x100];
    void *x140[32];
    Q8A494 x1c0[4];
    E8A494 x200[4];
    u8 xa00[4];
} S8A494;
extern void Picture_SetPalettes(void *, void *);
extern u32 lbl_1_data_9470[32] ;
/* Creates the diagram of the bases, 32 colours and the four markers, cap and shirt apart. */
void RunnerMarkers_Build(void * p_, void * arg1_) {
    S8A494 * p = (S8A494 *)p_;
    s32 arg1 = (s32)arg1_;
    s16 *r;
    s32 i;

    p->x38 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(p->x38, 0x78, 0x40044274);
    Screen_AttachNode(p->x40, arg1);
    Picture_SetData(p->x40, SurfBuilder_Build(p->x38, 1));
    r = Layout_GetPlace(0x78, 0x40041db0);
    Pane_SetPosXY(p->x40, r[0], r[1]);
    ((C8A494 *)p->x40)->v2(0);
    for (i = 0; i < 32; i++) p->x140[i] = FileData_LoadPalette(0x78, lbl_1_data_9470[i]);
    for (i = 0; i < 4; i++) {
        p->x1c0[i].a.n = 1;
        p->x1c0[i].a.p = p->x140;
        p->x1c0[i].b.n = 1;
        p->x1c0[i].b.p = p->x140;
    }
    for (i = 0; i < 4; i++) {
        Screen_AttachNode(&p->x200[i].a, (s32)p->x40);
        Picture_SetAutoPos(&p->x200[i].a, 0);
        Pane_SetRoot(&p->x200[i].a, 0);
        ((void (*)(void *, void *))Picture_SetPalettes)(&p->x200[i].a, &p->x1c0[i].a);
        ((C8A494 *)&p->x200[i].a)->v2(0);
        Screen_AttachNode(&p->x200[i].b, (s32)p->x40);
        Picture_SetAutoPos(&p->x200[i].b, 0);
        Pane_SetRoot(&p->x200[i].b, 0);
        ((void (*)(void *, void *))Picture_SetPalettes)(&p->x200[i].b, &p->x1c0[i].b);
        ((C8A494 *)&p->x200[i].b)->v2(0);
        if (gField[i * 0xac + 0x2282] != 0) {
            Picture_Load(&p->x200[i].a, 0x78, 0x40043a8c);
            Picture_Load(&p->x200[i].b, 0x78, 0x40043b44);
        } else {
            Picture_Load(&p->x200[i].a, 0x78, 0x40043a44);
            Picture_Load(&p->x200[i].b, 0x78, 0x40043afc);
        }
        p->xa00[i] = gField[i * 0xac + 0x2282];
    }
}

#pragma cplusplus reset
#pragma cplusplus on
class Part_8A728 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void show(int on);
    u8 pad4[0x100 - 4];
};
struct Palette_8A728 { s32 count; void **colors; };
struct Marker_8A728 { Part_8A728 cap; Part_8A728 body; };
/* the four markers that follow the runners over the field */
struct Markers_8A728 {
    u8 pad0[0x40];
    Part_8A728 all;                 /* 0x40 */
    void *colors[32];               /* 0x140 */
    Palette_8A728 palettes[4][2];   /* 0x1C0 */
    Marker_8A728 markers[4];        /* 0x200 */
    u8 shape[4];                    /* 0xA00 */
};
struct Player_8A728 { u8 pad0[0x54]; u8 team; u8 pad55[0x60 - 0x55]; u8 slot; };
struct Runner_8A728 {
    u8 state;           /* 0x2230 */
    u8 action;          /* 0x2231 */
    u8 pad2[2];
    f32 x;              /* 0x2234 */
    f32 y;              /* 0x2238 */
    u8 padC[0x32 - 0xC];
    s16 out;            /* 0x2262 */
    u8 pad34[0x52 - 0x34];
    u8 shape;           /* 0x2282 */
    u8 pad53[0x8C - 0x53];
    s32 shown;          /* 0x22BC */
    Player_8A728 *player;   /* 0x22C0 */
    u8 pad94[0xAC - 0x94];
};
struct Field_8A728 {
    u8 pad0[0x2230];
    Runner_8A728 runners[4];
};
extern "C" int Team_GetMarkerCapColor(int, u8);
extern "C" int Team_GetMarkerShirtColor(int, u8);
extern "C" int Uniform_FindHomeVariant(int);
extern "C" int Practice_IsFielding(void);
extern "C" int Practice_IsFullBatting(void);
extern "C" int Team_HasOwnUniform(void *);
extern "C" int Practice_GetUniformClash(void);
extern "C" int Team_IsMii(u8);
#define FIELD_8A728 gField
#define MATCH_8A728 gMatch
#define TEAMS_8A728 (*(u8 **)(MATCH_8A728 + 0x19EF0))
#define RUNNER_8A728 (((Field_8A728 *)FIELD_8A728)->runners[i])
#define PLAYER_8A728 (RUNNER_8A728.player)
#pragma fp_contract off
#pragma opt_unroll_loops off
/* moves the markers with the runners and gives them the colours of their uniform */
extern "C" void RunnerMarkers_Update(Markers_8A728 *self) {
    s32 i;
    if (FIELD_8A728[0xD] != 0 || (s8)FIELD_8A728[9] != 0 || MATCH_8A728[0x59] != 0 || MATCH_8A728[0x5A] == 2) {
        self->all.show(0);
        for (i = 0; i < 4; i++) {
            self->markers[i].cap.show(0);
            self->markers[i].body.show(0);
        }
        return;
    }
    self->all.show(1);
    for (i = 0; i < 4; i++) {
        self->markers[i].cap.show(0);
        self->markers[i].body.show(0);
        if (RUNNER_8A728.out < 0 && !(RUNNER_8A728.state == 4 && RUNNER_8A728.action == 0xE)
            && PLAYER_8A728 != 0 && RUNNER_8A728.shown != 0) {
            s32 cap;
            s32 body;
            u8 *uniform;
            s32 slot = PLAYER_8A728->slot;
            u8 number = slot;           /* number of the uniform, unless the season gives another */
            u8 side = MATCH_8A728[2];
            if (self->shape[i] != RUNNER_8A728.shape) {
                if (RUNNER_8A728.shape != 0) {
                    Picture_Load(&self->markers[i].cap, 0x78, 0x40043A8C);
                    Picture_Load(&self->markers[i].body, 0x78, 0x40043B44);
                } else {
                    Picture_Load(&self->markers[i].cap, 0x78, 0x40043A44);
                    Picture_Load(&self->markers[i].body, 0x78, 0x40043AFC);
                }
                self->shape[i] = RUNNER_8A728.shape;
            }
            uniform = *(u8 **)(TEAMS_8A728 + 0x894);
            if (uniform != 0) {
                if (uniform[0x1B] & 4) {
                    cap = uniform[slot * 10 + 0x21];
                    body = uniform[slot * 10 + 0x22];
                } else if (TEAMS_8A728[1] == 0x1F || TEAMS_8A728[1] == 0x20) {
                    cap = Team_GetMarkerCapColor(TEAMS_8A728[1], 0);
                    body = Team_GetMarkerShirtColor(TEAMS_8A728[1], 0);
                } else {
                    if (Match_IsPracticeMode() != 0) {
                        number = Uniform_FindHomeVariant(PLAYER_8A728->team - 1);
                    }
                    cap = Team_GetMarkerCapColor(PLAYER_8A728->team, number);
                    body = Team_GetMarkerShirtColor(PLAYER_8A728->team, number);
                }
            } else if (Team_IsMii(TEAMS_8A728[0]) != 0) {
                if ((MATCH_8A728[3] ^ MATCH_8A728[2]) == 0) {
                    cap = 0;
                    body = 0x15;
                } else {
                    cap = 0;
                    body = 6;
                }
            } else if (TEAMS_8A728[0] == 0x1F || TEAMS_8A728[0] == 0x20) {
                cap = Team_GetMarkerCapColor(TEAMS_8A728[0], 0);
                body = Team_GetMarkerShirtColor(TEAMS_8A728[0], 0);
            } else {
                if (Match_IsPracticeMode() != 0) {
                    number = Uniform_FindHomeVariant(PLAYER_8A728->team - 1);
                }
                cap = Team_GetMarkerCapColor(PLAYER_8A728->team, number);
                body = Team_GetMarkerShirtColor(PLAYER_8A728->team, number);
            }
            self->palettes[i][0].colors = &self->colors[cap];
            Picture_SetPalettes(&self->markers[i].cap, &self->palettes[i][0]);
            self->palettes[i][1].colors = &self->colors[body];
            Picture_SetPalettes(&self->markers[i].body, &self->palettes[i][1]);
            {
                f32 x = -12.0f + 2.4f * RUNNER_8A728.x;
                f32 y = 37.0f + 2.4f * RUNNER_8A728.y;
                Pane_SetPosXY(&self->markers[i].cap, x, y);
                Pane_SetPosXY(&self->markers[i].body, x, y);
            }
            if (Match_IsPracticeMode() != 0) side = 0;
            if (Practice_IsFielding() != 0) side = 0;
            if (Practice_IsFullBatting() != 0) side = 1;
            if ((u8)Practice_GetUniformClash() != 0) {
                if ((u8)Practice_GetUniformClash() == 1) {
                    side = Team_HasOwnUniform(TEAMS_8A728);
                } else if ((u8)Practice_GetUniformClash() == 2) {
                    side ^= 1;
                }
            }
            if (side <= 1) {
                self->markers[i].cap.show(1);
                self->markers[i].body.show(1);
            }
        }
    }
}
#undef FIELD_8A728
#undef MATCH_8A728
#undef TEAMS_8A728
#undef RUNNER_8A728
#undef PLAYER_8A728
#pragma cplusplus reset
#pragma opt_unroll_loops reset
#pragma fp_contract reset



#pragma cplusplus on
/* Shows or hides the diagram of the runners. */
extern "C" void RunnerMarkers_SetVisible(void *arg0) {
    ((VCallObjB0660 *)((u8 *)arg0 + 0x40))->vf10();
}
#pragma cplusplus reset

extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
u32 lbl_1_data_9470[32] = {
    0x40047ca0, 0x400cf400, 0x400cf440, 0x400cf480, 0x400cf4c0, 0x400cf500, 0x400cf540, 0x400cf580, 0x400cf5c0,
    0x400cf600, 0x400cf640, 0x400cf680, 0x400cf6c0, 0x400cf700, 0x400cf740, 0x400cf780, 0x400cf7c0, 0x400cf800,
    0x400cf840, 0x400cf880, 0x400cf8c0, 0x400cf900, 0x400cf940, 0x400cf980, 0x400cf9c0, 0x400cfa00, 0x400cfa40,
    0x400cfa80, 0x400cfac0, 0x400cfb00, 0x400cfb40, 0x400cfb80
};
void *lbl_1_data_94F0[8] = {
    0, 0, (void *)RunnerMarkers_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_8A490,
    (void *)UpdateTask_End_4B1C, 0
};

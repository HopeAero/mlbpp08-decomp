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
typedef struct { u8 pad0[0xC]; void *unkC; u16 *unk10; u8 pad14[0x2C - 0x14]; } S9183CEnt;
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
    s32 unk404;
    s32 state;
    f32 time;
    u8 pad410[0x418 - 0x410];
    u8 *unk418;
    u8 *unk41C;
    S8DF28Part unk420[2];
    u8 pad600[0x610 - 0x600];
    S8DF28Part unk610[2];
    u8 pad7F0[0x800 - 0x7F0];
    void *unk800;
    void *unk804;
    u8 pad808[0x810 - 0x808];
    S8DF28Part unk810[2];
    u8 pad9F0[0xA10 - 0x9F0];
    S8DF28Part unkA10[2];
    u8 padBF0[0xC10 - 0xBF0];
    S8DF28Part unkC10[2];
    u8 padDF0[0xE48 - 0xDF0];
    u16 unkE48;
    u16 unkE4A;
    u8 unkE4C;
    u8 padE4D[3];
    s32 unkE50;
    s32 unkE54;
    u8 unkE58[2];
    u8 unkE5A[2];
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
    s32 unk2960;
    u8 pad2964[0x2BC0 - 0x2964];
    S994D8Slot unk2BC0[48];
    u8 pad5BC0[0x5C44 - 0x5BC0];
    u8 unk5C44[4];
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
typedef struct { u8 pad0[4]; void *unk4; } S8D56C;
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
typedef struct { s32 unk0, unk4, unk8, unkC; } T96260Entry;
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
extern void *lbl_1_data_91B4[];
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
extern void *lbl_1_data_91A8[];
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

/* Prepares the list where a batting stance or a pitching form is chosen, with a player who shows it. */
void *FormMenu_Create(void *arg0) {
    extern void MenuScreen_Create(void *);
    extern void Player_Create(void *);
    extern void LookPreview_Create(void *);
    extern void *lbl_1_data_90CC[];
    extern u8 lbl_1_bss_7548[];
    extern u8 lbl_1_bss_75B0[];
    u8 *p = (u8 *)arg0;
    MenuScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_90CC);
    Player_Create(p + 0x2938);
    IdList_Create(p + 0x2A24);
    LookPreview_Create(p + 0x2AE0);
    __construct_array(p + 0x96F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    Picture_Create(p + 0x98F0);
    __construct_array(p + 0x99F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 9);
    __construct_array(p + 0xA2F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(p + 0xA4F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0x27);
    __construct_array(p + 0xCBF0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    *(void **)(p + 0x2A1C) = lbl_1_bss_7548;
    *(void **)(p + 0x2A20) = lbl_1_bss_75B0;
    fn_1_86644(p + 0x2A24);
    *(s32 *)(p + 0x2AC8) = 0;
    *(s32 *)(p + 0x2AD0) = -1;
    *(s32 *)(p + 0x2AC4) = 0;
    *(s32 *)(p + 0xCF14) = 0;
    *(s32 *)(p + 0xCF18) = 0;
    *(s32 *)(p + 0xCF1C) = 1;
    *(s16 *)(p + 0x2ACC) = 0;
    return arg0;
}

/* Creates an empty list of small numbers, such as those of players or forms. */
void *IdList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x9C) = (u32)((u8 *)lbl_1_data_91A8);
    IdList_Init(arg0);
    return arg0;
}

/* Puts away a list of small numbers. */
void *IdList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        IdList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int fn_1_86644(void *arg0) {
    return IdList_Clear(arg0);
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void LookPreview_Destroy(void *, s32);
extern "C" void Player_Destroy(void *, s32);
extern "C" void MenuScreen_Destroy(void *, s32);
/* Puts away the list of forms. */
extern "C" void *FormMenu_Destroy(u8 *arg0, s32 arg1) {
    extern void *lbl_1_data_90CC[];
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_90CC);
        fn_1_86644(arg0 + 0x2A24);
        if (*(VDel86648 **)(arg0 + 0xCF00) != 0) {
            delete *(VDel86648 **)(arg0 + 0xCF00);
            *(VDel86648 **)(arg0 + 0xCF00) = 0;
        }
        if (*(VDel86648 **)(arg0 + 0xCEFC) != 0) {
            delete *(VDel86648 **)(arg0 + 0xCEFC);
            *(VDel86648 **)(arg0 + 0xCEFC) = 0;
        }
        if (*(VDel86648 **)(arg0 + 0xCEF8) != 0) {
            delete *(VDel86648 **)(arg0 + 0xCEF8);
            *(VDel86648 **)(arg0 + 0xCEF8) = 0;
        }
        if (*(VDel86648 **)(arg0 + 0xCEF4) != 0) {
            delete *(VDel86648 **)(arg0 + 0xCEF4);
            *(VDel86648 **)(arg0 + 0xCEF4) = 0;
        }
        if (*(VDel86648 **)(arg0 + 0xCEF0) != 0) {
            delete *(VDel86648 **)(arg0 + 0xCEF0);
            *(VDel86648 **)(arg0 + 0xCEF0) = 0;
        }
        __destroy_arr(arg0 + 0xCBF0, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(arg0 + 0xA4F0, (void *)Picture_Destroy, 0x100, 0x27);
        __destroy_arr(arg0 + 0xA2F0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(arg0 + 0x99F0, (void *)Picture_Destroy, 0x100, 9);
        Picture_Destroy(arg0 + 0x98F0, -1);
        __destroy_arr(arg0 + 0x96F0, (void *)Picture_Destroy, 0x100, 2);
        LookPreview_Destroy(arg0 + 0x2AE0, -1);
        IdList_Destroy(arg0 + 0x2A24, -1);
        Player_Destroy(arg0 + 0x2938, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
/* the parts of the screen are drawn objects that can be hidden */
class Part_86874 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void show(int on); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 w, f32 h);
    u8 pad4[0x100 - 4];
};
/* figure of the player (look preview) at the right of the list */
class Card_86874 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void show(int on);
    u8 pad4[0x6BD8 - 4];
    f32 cameraY;        /* 0x6BD8 */
    u8 pad6BDC[0x6BE4 - 0x6BDC];
    f32 angle;          /* 0x6BE4 */
    u8 pad6BE8[0x6BF0 - 0x6BE8];
    f32 distance;       /* 0x6BF0 */
    u8 pad6BF4[0x6C10 - 0x6BF4];
};
struct Image_86874 { u8 pad0[0x18]; s16 *origin; };
struct Pair_86874 { s32 text; s32 data; };
class Screen_86874 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void close();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
    u8 pad4[0x2938 - 4];
    u8 player[0x2A1C - 0x2938];
    Pair_86874 *names;      /* 0x2A1C */
    s32 *numberedNames;     /* 0x2A20 */
    int list[(0x2AC4 - 0x2A24) / 4];
    s32 kind;               /* 0x2AC4 */
    s32 tab;                /* 0x2AC8 */
    u16 hideNumbers;        /* 0x2ACC */
    u8 pad2ACE[0x2AE0 - 0x2ACE];
    Card_86874 lookPreview; /* 0x2AE0 */
    Part_86874 tabs[2];     /* 0x96F0 */
    Part_86874 title;       /* 0x98F0 */
    Part_86874 labels[9];   /* 0x99F0 */
    Part_86874 kindName;    /* 0xA2F0 */
    Part_86874 kindTitle;   /* 0xA3F0 */
    Part_86874 rows[13][3]; /* 0xA4F0: text, tens, ones */
    Part_86874 chosen[3];   /* 0xCBF0 */
    Part_86874 *cursor;     /* 0xCEF0 */
    Part_86874 *listFrame;  /* 0xCEF4 */
    Part_86874 *listPanel;  /* 0xCEF8 */
    Part_86874 *infoFrame;  /* 0xCEFC */
    Part_86874 *infoPanel;  /* 0xCF00 */
    void *scrollBar;        /* 0xCF04 */
    s16 listX;              /* 0xCF08 */
    s16 listY;              /* 0xCF0A */
    s16 stepY;              /* 0xCF0C */
    s16 onesX;              /* 0xCF0E */
    s16 tensX;              /* 0xCF10 */
    s32 row;                /* 0xCF14 */
    s32 top;                /* 0xCF18 */
    s32 onList;             /* 0xCF1C */
};
u32 s_places_86874[13] = {
    0x400000A0, 0x400000A8, 0x400000A4, 0x400000AC, 0x400000C8, 0x400000CC, 0x400000B8,
    0x400000BC, 0x400000B0, 0x400000B4, 0x400000D0, 0x400000C0, 0x400000C4
};
u32 s_title_86874[1] = { 0x400020F8 };
u32 s_labels_86874[9] = {
    0x40002164, 0x400021AC, 0x400021F4, 0x4000223C, 0x40002284, 0x400022CC, 0x40002314, 0x4000235C, 0x400023A4
};
u32 s_back_86874[1] = { 0x400C81A0 };
u32 s_tabs_86874[2] = { 0x400C820C, 0x400C8254 };
u32 s_digits_86874[10] = {
    0x400C8700, 0x400C8748, 0x400C8790, 0x400C87D8, 0x400C8820, 0x400C8868, 0x400C88B0, 0x400C88F8, 0x400C8940, 0x400C8988
};
u32 s_kinds_86874[3] = { 0x400C85FC, 0x400C8644, 0x400C868C };
extern "C" void Pane_SetRoot(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void *Scene_GetManager(void);
extern "C" s32 fn_1_DA32C(void *);
extern "C" void Scene_ShowBackground(void *);
extern "C" void fn_1_10C98(void *, s32);
extern "C" void MenuScreen_Build(void *);
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" f32 Pane_GetX(void *);
extern "C" f32 Pane_GetY(void *);
extern "C" void Pane_AddPosXY(void *, f32, f32);
extern "C" f32 Pane_GetWorldX(void *);
extern "C" f32 Pane_GetWorldY(void *);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void *Picture_ResolveData(s32, u32);
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void *fn_1_10D1C(void *);
extern "C" void ScrollBar_SetPos(void *, f32, f32);
extern "C" void LookPreview_Attach(void *, void *, void *, s32);
extern "C" void LookPreview_SetClip(void *, s32, s32, s32, s32);
extern "C" void LookPreview_SetCenter(void *, s32, s32);
extern "C" u8 Player_GetThrowingHand(void *);
extern "C" u8 Player_GetBattingSide(void *);
extern "C" void FormMenu_TryForm(void *, u32);
extern "C" void FormMenu_FindPresentForm(u8 *);
extern "C" int fn_1_873A4(int *);
/* builds the list screen: tabs, list with scroll bar, information panel and figure of the player */
extern "C" void FormMenu_Build(void *arg0) {
    Screen_86874 *self = (Screen_86874 *)arg0;
    s16 *pos;
    s16 *pos2;
    Image_86874 *digit;
    s32 i;
    s32 count;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    fn_1_10C98(self->vfD0(), 1);
    MenuScreen_Build(self);
    Screen_AddTitle(self, 0xBCB, s_back_86874[0]);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);
    for (i = 0; i < 2; i++) {
        Pane_SetRoot(&self->tabs[i], 0);
        Picture_Load(&self->tabs[i], 0xBCB, s_tabs_86874[i]);
        Screen_AttachNode(&self->tabs[i], (s32)Screen_GetLayer(self, 7));
    }
    self->cursor = (Part_86874 *)CursorFrame_New(Screen_GetLayer(self, 7), 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_SetSize(self->cursor, 65.0f, 45.0f);
    Pane_SetPosXY(self->cursor, Pane_GetX(&self->tabs[0]), Pane_GetY(&self->tabs[0]));

    /* the list */
    pos = Layout_GetPlace(0xBCB, s_places_86874[0]);
    self->listFrame = (Part_86874 *)Screen_CreatePanel(Screen_GetLayer(self, 3), 0);
    Pane_SetRoot(self->listFrame, 0);
    self->listFrame->setSize(206.0f, 351.0f);
    Pane_SetPosXY(self->listFrame, pos[0], pos[1]);
    pos = Layout_GetPlace(0xBCB, s_places_86874[1]);
    self->listPanel = (Part_86874 *)Screen_CreatePanel(self->listFrame, 1);
    Pane_SetRoot(self->listPanel, 0);
    self->listPanel->setSize(188.0f, 333.0f);
    Pane_SetPosXY(self->listPanel, pos[0] - Pane_GetX(self->listFrame), pos[1] - Pane_GetY(self->listFrame));
    pos = Layout_GetPlace(0xBCB, s_places_86874[4]);
    self->listX = pos[0] - Pane_GetWorldX(self->listPanel);
    self->listY = pos[1] - Pane_GetWorldY(self->listPanel);
    pos2 = Layout_GetPlace(0xBCB, s_places_86874[5]);
    self->stepY = pos2[1] - pos[1];
    digit = (Image_86874 *)Picture_ResolveData(0xBCB, s_digits_86874[0]);
    pos = Layout_GetPlace(0xBCB, s_places_86874[6]);
    self->onesX = pos[0] - Pane_GetWorldX(self->listPanel) - digit->origin[4];
    pos = Layout_GetPlace(0xBCB, s_places_86874[7]);
    self->tensX = pos[0] - Pane_GetWorldX(self->listPanel) - digit->origin[4];
    for (i = 0; i < 13; i++) {
        Pane_SetRoot(&self->rows[i][0], 0);
        Screen_AttachNode(&self->rows[i][0], (s32)self->listPanel);
        Pane_SetRoot(&self->rows[i][1], 0);
        Screen_AttachNode(&self->rows[i][1], (s32)self->listPanel);
        Pane_SetRoot(&self->rows[i][2], 0);
        Screen_AttachNode(&self->rows[i][2], (s32)self->listPanel);
    }
    count = fn_1_873A4(self->list);
    if (count < 13) {
        count = 13;
    }
    pos = Layout_GetPlace(0xBCB, s_places_86874[8]);
    pos2 = Layout_GetPlace(0xBCB, s_places_86874[9]);
    self->scrollBar = ScrollBar_Add(self, self->listPanel, count, 13, 12, pos2[1] - pos[1], 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(self->scrollBar), 0);
    ScrollBar_SetPos(self->scrollBar, pos[0] - Pane_GetWorldX(self->listPanel), pos[1] - Pane_GetWorldY(self->listPanel));
    Screen_AttachNode(self->cursor, (s32)self->listPanel);
    Pane_SetPosXY(self->cursor, self->listX, self->listY + self->row * self->stepY);
    CursorFrame_SetSize(self->cursor, 152.0f, 19.0f);

    /* the information panel */
    pos = Layout_GetPlace(0xBCB, s_places_86874[2]);
    self->infoFrame = (Part_86874 *)Screen_CreatePanel(Screen_GetLayer(self, 2), 0);
    Pane_SetRoot(self->infoFrame, 0);
    self->infoFrame->setSize(275.0f, 309.0f);
    Pane_SetPosXY(self->infoFrame, pos[0], pos[1]);
    Panel_SetPalette(self->infoFrame, self->kind);
    pos = Layout_GetPlace(0xBCB, s_places_86874[3]);
    self->infoPanel = (Part_86874 *)Screen_CreatePanel(self->infoFrame, 1);
    Pane_SetRoot(self->infoPanel, 0);
    self->infoPanel->setSize(257.0f, 291.0f);
    Pane_SetPosXY(self->infoPanel, pos[0] - Pane_GetX(self->infoFrame), pos[1] - Pane_GetY(self->infoFrame));
    Pane_SetRoot(&self->title, 0);
    Picture_Load(&self->title, 0xBCB, s_title_86874[0]);
    Screen_AttachNode(&self->title, (s32)self->infoPanel);
    Pane_AddPosXY(&self->title, -Pane_GetWorldX(self->infoPanel), -Pane_GetWorldY(self->infoPanel));
    for (i = 0; i < 9; i++) {
        Pane_SetRoot(&self->labels[i], 0);
        Picture_Load(&self->labels[i], 0xBCB, s_labels_86874[i]);
        Screen_AttachNode(&self->labels[i], (s32)self->infoPanel);
        Pane_AddPosXY(&self->labels[i], -Pane_GetWorldX(self->infoPanel), -Pane_GetWorldY(self->infoPanel));
    }
    Pane_SetRoot(&self->chosen[0], 0);
    Screen_AttachNode(&self->chosen[0], (s32)self->infoPanel);
    Pane_SetRoot(&self->chosen[1], 0);
    Screen_AttachNode(&self->chosen[1], (s32)self->infoPanel);
    Pane_SetRoot(&self->chosen[2], 0);
    Screen_AttachNode(&self->chosen[2], (s32)self->infoPanel);
    Pane_SetRoot(&self->kindTitle, 0);
    Picture_Load(&self->kindTitle, 0xBCB, s_kinds_86874[2]);
    Screen_AttachNode(&self->kindTitle, (s32)self->infoPanel);
    Pane_AddPosXY(&self->kindTitle, -Pane_GetWorldX(self->infoPanel), -Pane_GetWorldY(self->infoPanel));
    Pane_SetRoot(&self->kindName, 0);
    Picture_Load(&self->kindName, 0xBCB, s_kinds_86874[self->kind != 2 ? 1 : 0]);
    Screen_AttachNode(&self->kindName, (s32)self->infoPanel);
    Pane_AddPosXY(&self->kindName, -Pane_GetWorldX(self->infoPanel), -Pane_GetWorldY(self->infoPanel));

    /* the figure of the player */
    if (self->kind == 2) {
        LookPreview_Attach(&self->lookPreview, self->infoPanel, self->player, 1);
        self->lookPreview.distance = 150.0f;
        self->lookPreview.cameraY = 15.0f;
        if (Player_GetThrowingHand(self->player) == 1) {
            self->lookPreview.angle = 30.0f;
        } else {
            self->lookPreview.angle = -30.0f;
        }
    } else {
        LookPreview_Attach(&self->lookPreview, self->infoPanel, self->player, 0);
        self->lookPreview.distance = 150.0f;
        if (Player_GetBattingSide(self->player) == 1) {
            self->lookPreview.angle = 45.0f;
        } else {
            self->lookPreview.angle = -45.0f;
        }
    }
    LookPreview_SetClip(&self->lookPreview, 0xF5, 0x6B, 0x1DD, 0x13D);
    LookPreview_SetCenter(&self->lookPreview, 0x169, 0xD4);
    self->lookPreview.show(0);
    FormMenu_TryForm(self, self->top + self->row);
    FormMenu_FindPresentForm((u8 *)self);
    FormMenu_TryForm(self, self->top + self->row);
    Screen_AttachNode(self->cursor, (s32)Screen_GetLayer(self, 7));
    Pane_SetPosXY(self->cursor, Pane_GetX(&self->tabs[self->tab]), Pane_GetY(&self->tabs[self->tab]));
    CursorFrame_SetSize(self->cursor, 65.0f, 45.0f);
}
#pragma cplusplus reset


#pragma dont_inline on
int fn_1_873A4(int *arg0) {
    return fn_1_88310(arg0);
}
#pragma dont_inline reset

#pragma cplusplus on
/* Shows the player who tries the forms. */
extern "C" void FormMenu_ShowPlayer(void *arg0) {
    ((VCallObjA3C48 *)((char *)arg0 + 0x2ae0))->vf10(1);
}
/* Hides the player who tries the forms. */
extern "C" void FormMenu_HidePlayer(void *arg0) {
    ((VCallObjA3C48 *)((char *)arg0 + 0x2ae0))->vf10(0);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void LookPreview_Update(void *);
extern "C" void *fn_1_87ED4(void *, u32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsDataPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" void Screen_SetState(void *, s32);
extern "C" void PlayerSheet_ShowPlayer(void *, void *);
extern "C" void *fn_1_E4E08(void *);
extern "C" void *Picture_GetData(void *);
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
/* reads the buttons, moves the cursor and draws the visible rows */
extern "C" void FormMenu_Update(Screen_86874 *self) {
    s32 index;
    s16 y;
    s32 line;
    s32 i;
    u16 id;
    s32 number;
    s16 *pos;
    Image_86874 *digit;
    Screen_Update(self);
    LookPreview_Update(&self->lookPreview);
    if (self->onList == 0) {
        index = self->top + self->row;
        if (Input_IsLeftPressed(0) != 0 || Input_IsRightPressed(0) != 0) {
            self->tab ^= 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        Screen_AttachNode(self->cursor, (s32)Screen_GetLayer(self, 7));
        Pane_SetPosXY(self->cursor, Pane_GetX(&self->tabs[self->tab]), Pane_GetY(&self->tabs[self->tab]));
        CursorFrame_SetSize(self->cursor, 65.0f, 45.0f);
        if (Input_IsAcceptPressed(0) != 0) {
            Screen_SetState(self, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0) != 0) {
            if (self->tab != 0) {
                self->tab = 0;
            } else {
                self->onList = 0;
                Screen_SetState(self, 7);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else if (Input_IsDataPressed(0) != 0) {
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->player);
            self->close();
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsDownPressed(0) != 0) {
            self->row = 0;
            self->onList = 1;
            self->top = 0;
            if (index != self->top + self->row) {
                FormMenu_TryForm(self, self->top + self->row);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsUpPressed(0) != 0) {
            if (fn_1_873A4(self->list) == 0) {
                self->row = 0;
                self->onList = 1;
            } else {
                s32 top;
                self->onList = 1;
                top = fn_1_873A4(self->list) - 13;
                self->row = 12;
                self->top = top;
                if (top < 0) {
                    self->top = 0;
                    self->row = fn_1_873A4(self->list) - 1;
                }
            }
            if (index != self->top + self->row) {
                FormMenu_TryForm(self, self->top + self->row);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else {
        index = self->top + self->row;
        if (Input_IsUpPressed(0) != 0) {
            if (fn_1_873A4(self->list) == 0) {
                self->onList = 0;
            } else if (index == 0) {
                self->onList = 0;
            } else if (self->top > 0 && self->row <= 1) {
                self->top--;
            } else if (self->row > 0) {
                self->row--;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsDownPressed(0) != 0) {
            if (fn_1_873A4(self->list) == 0) {
                self->onList = 0;
            } else if ((u32)index == (u32)(fn_1_873A4(self->list) - 1)) {
                self->onList = 0;
            } else if ((u32)self->top < (u32)(fn_1_873A4(self->list) - 13) && self->row >= 11) {
                self->top++;
            } else if ((u32)self->row < (u32)(fn_1_873A4(self->list) - 1) && self->row < 12) {
                self->row++;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        Screen_AttachNode(self->cursor, (s32)self->listPanel);
        Pane_SetPosXY(self->cursor, self->listX, self->listY + self->row * self->stepY);
        CursorFrame_SetSize(self->cursor, 152.0f, 19.0f);
        if (index != self->top + self->row) {
            FormMenu_TryForm(self, self->top + self->row);
        }
        if (Input_IsAcceptPressed(0) != 0) {
            self->onList = 0;
            self->tab = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0) != 0) {
            self->onList = 0;
            self->tab = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else if (Input_IsDataPressed(0) != 0) {
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->player);
            self->close();
        }
    }

    /* the visible rows */
    y = self->listY;
    line = self->top;
    for (i = 0; (u32)line < (u32)fn_1_873A4(self->list) && i < 13; line++, i++) {
        id = *(u16 *)fn_1_87ED4(self->list, line);
        if (id & 0x8000) {
            Picture_Load(&self->rows[i][0], 0x104E, self->numberedNames[0]);
            number = (id & 0x7FFF) + 1;
            self->rows[i][1].show(1);
            Picture_Load(&self->rows[i][1], 0xBCB, s_digits_86874[number / 10]);
            Pane_SetPosXY(&self->rows[i][1], self->tensX, y);
            self->rows[i][2].show(1);
            Picture_Load(&self->rows[i][2], 0xBCB, s_digits_86874[number % 10]);
            Pane_SetPosXY(&self->rows[i][2], self->onesX, y);
            if (self->hideNumbers != 0) {
                self->rows[i][1].show(0);
                self->rows[i][2].show(0);
            }
        } else {
            Picture_Load(&self->rows[i][0], 0x104E, self->names[id].text);
            self->rows[i][1].show(0);
            self->rows[i][2].show(0);
        }
        Pane_SetPosXY(&self->rows[i][0], self->listX, y);
        y += self->stepY;
    }

    /* the chosen row, repeated in the information panel */
    line = self->row + self->top;
    if ((u32)line < (u32)fn_1_873A4(self->list)) {
        id = *(u16 *)fn_1_87ED4(self->list, line);
        pos = Layout_GetPlace(0xBCB, s_places_86874[10]);
        Picture_Load(&self->chosen[0], 0x104E, (s32)Picture_GetData(&self->rows[self->row][0]));
        Pane_SetPosXY(&self->chosen[0], pos[0] - Pane_GetWorldX(self->infoPanel), pos[1] - Pane_GetWorldY(self->infoPanel));
        if (id & 0x8000) {
            digit = (Image_86874 *)Picture_ResolveData(0xBCB, s_digits_86874[0]);
            pos = Layout_GetPlace(0xBCB, s_places_86874[12]);
            self->chosen[1].show(1);
            Picture_Load(&self->chosen[1], 0x104E, (s32)Picture_GetData(&self->rows[self->row][1]));
            Pane_SetPosXY(&self->chosen[1], pos[0] - Pane_GetWorldX(self->infoPanel) - digit->origin[4],
                pos[1] - Pane_GetWorldY(self->infoPanel) - digit->origin[5]);
            pos = Layout_GetPlace(0xBCB, s_places_86874[11]);
            self->chosen[2].show(1);
            Picture_Load(&self->chosen[2], 0x104E, (s32)Picture_GetData(&self->rows[self->row][2]));
            Pane_SetPosXY(&self->chosen[2], pos[0] - Pane_GetWorldX(self->infoPanel) - digit->origin[4],
                pos[1] - Pane_GetWorldY(self->infoPanel) - digit->origin[5]);
            if (self->hideNumbers != 0) {
                self->chosen[1].show(0);
                self->chosen[2].show(0);
            }
        } else {
            self->chosen[1].show(0);
            self->chosen[2].show(0);
        }
    }
    ScrollBar_SetPosition(self->scrollBar, self->top + 12, 1);
}
#pragma cplusplus reset


void *fn_1_87ED4(void *arg0, u32 arg1) { return IdList_Get(arg0, arg1); }

extern void LookPreview_Update(void *);
extern int fn_1_1430C(void *);
extern void Screen_UpdateEnter(void *);
/* Waits until the player has his face and uniform before the list of forms comes in. */
void FormMenu_UpdateEnter(u8 *arg0) {
    LookPreview_Update(arg0 + 0x2ae0);
    if (fn_1_1430C(arg0 + 0x2ae0) != 0) {
        Screen_UpdateEnter(arg0);
    }
}

extern void Screen_UpdateLeave(void *);
void fn_1_87F20(void *arg0) { Screen_UpdateLeave(arg0); }

void fn_1_87F24(void *arg0) { ScreenBase_UpdateDone(arg0); }

/* Makes the player show the form under the cursor. */
void FormMenu_TryForm(void *arg0, u32 arg1) {
    char *base = (char *)arg0;
    u16 *entry;
    u16 v;
    if (arg1 < (u32)fn_1_873A4((int *)(base + 0x2a24))) {
        entry = (u16 *)fn_1_87FE8(base + 0x2a24, arg1);
        v = *entry;
        if (v & 0x8000) {
            *(s32 *)(base + 0x2ad0) = *(s32 *)(*(char **)(base + 0x2a20) + 4) + (v & 0x7FFF);
        } else {
            *(s32 *)(base + 0x2ad0) = *(s32 *)(*(char **)(base + 0x2a1c) + (v << 3) + 4);
        }
        if (*(s32 *)(base + 0x2ac4) == 2) {
            LookPreview_ShowPitchingForm(base + 0x2ae0, (u16)ShopItem_GetPitchingForm(*(void **)(base + 0x2ad0)));
        } else {
            LookPreview_ShowBattingForm(base + 0x2ae0, ShopItem_GetBattingForm(*(void **)(base + 0x2ad0)));
        }
    }
}

void *fn_1_87FE8(void *arg0, u32 arg1) { return fn_1_8830C(arg0, arg1); }

extern int FormMenu_IsPresentForm(void *, int);
#pragma use_lmw_stmw on
/* Puts the cursor of the list on the form the player already has. */
void FormMenu_FindPresentForm(u8 *arg0) {
    s32 a = 0;
    s32 b = 0;
    s32 idx;
    u32 i = 0;
    for (; i < (u32)fn_1_873A4((int *)(arg0 + 0x2a24)); i++) {
        idx = b + a;
        if (fn_1_873A4((int *)(arg0 + 0x2a24)) == 0) {
            break;
        }
        if ((u32)idx == (u32)(fn_1_873A4((int *)(arg0 + 0x2a24)) - 1)) {
            break;
        }
        if ((u32)b < (u32)(fn_1_873A4((int *)(arg0 + 0x2a24)) - 13) && a >= 11) {
            b++;
        } else if ((u32)a < (u32)(fn_1_873A4((int *)(arg0 + 0x2a24)) - 1) && a < 12) {
            a++;
        }
        if (FormMenu_IsPresentForm(arg0, b + a) != 0) {
            *(s32 *)(arg0 + 0x10000 - 0x30EC) = a;
            *(s32 *)(arg0 + 0x10000 - 0x30E8) = b;
            break;
        }
    }
}

extern void *EditSession_Get(void);
extern u16 Player_GetPitchingForm(u8 *);
extern u16 Player_GetBattingForm(u8 *);
#pragma inline_depth(0)
/* Tells whether a form of the list is the one the player already has. */
int FormMenu_IsPresentForm(void *arg0, int arg1)
{
    char *base = (char *)arg0;
    u16 *entry;
    u16 v;
    u32 actual;
    u32 id;

    if ((u32)arg1 < (u32)fn_1_873A4((int *)(base + 0x2A24))) {
        entry = (u16 *)fn_1_87FE8(base + 0x2A24, arg1);
        v = *entry;
        if (v & 0x8000) {
            *(s32 *)(base + 0x2AD0) = *(s32 *)(*(char **)(base + 0x2A20) + 4) + (v & 0x7FFF);
        } else {
            *(s32 *)(base + 0x2AD0) = *(s32 *)(*(char **)(base + 0x2A1C) + (v << 3) + 4);
        }
        if (*(s32 *)(base + 0x2AC4) == 2) {
            id = (u16)ShopItem_GetPitchingForm(*(void **)(base + 0x2AD0));
            actual = Player_GetPitchingForm((u8 *)EditSession_Get() + 0x24);
            if (actual == id) {
                return 1;
            }
        } else {
            id = (u16)ShopItem_GetBattingForm(*(void **)(base + 0x2AD0));
            actual = Player_GetBattingForm((u8 *)EditSession_Get() + 0x24);
            if (actual == id) {
                return 1;
            }
        }
    }
    return 0;
}
#pragma inline_depth(reset)

#pragma use_lmw_stmw reset
/* Leaves a list of small numbers with its first block and nothing in it. */
void *IdList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_91B4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    IdList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

void *IdList_DestroyBlock(void *, s32);
/* Frees the blocks of a list of small numbers. */
void *IdList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_91B4);
        IdList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        IdList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

typedef struct Obj884D0 {
    void *vtable;
    u8 pad4[0x102C];
    void *unk1030;
    s32 unk1034[4];
    u8 pad1044[0x20];
    u8 unk1064[12];
    u8 unk1070;
    f32 unk1074;
    s32 unk1078;
    u8 unk107C;
} Obj884D0;
void *PitchList_Create(Obj884D0 *arg0);
extern void __construct_array(void *, void *, void *, s32, s32);
void PitchList_Build(void *, void *);
#pragma dont_inline on
/* Gives one of the numbers of a list. */
void *IdList_Get(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (void *)(node + off * 2 + 0xc);
}
#pragma dont_inline reset

void *fn_1_8830C(void *arg0, u32 arg1) {
    return IdList_Get(arg0, arg1);
}

int fn_1_88310(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Empties a list of small numbers. */
extern "C" int IdList_Clear(void *arg0) {
    VCallObjA3C48 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VCallObjA3C48 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_91C0[];
/* Prepares a block of a list of small numbers. */
void IdList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_91C0);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
/* Frees a block of a list of small numbers and the ones after it. */
extern "C" void *IdList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_91C0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VCallObj89274 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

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
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230268(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_90CC[55] = {
    0, 0, (void *)FormMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)FormMenu_Build, (void *)FormMenu_UpdateEnter,
    (void *)FormMenu_Update, (void *)fn_1_87F20, (void *)fn_1_87F24, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)FormMenu_ShowPlayer, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)FormMenu_HidePlayer, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
void *lbl_1_data_91A8[3] = { 0, 0, (void *)IdList_Destroy };
void *lbl_1_data_91B4[3] = { 0, 0, (void *)IdList_Free };
void *lbl_1_data_91C0[4] = { 0, 0, (void *)IdList_DestroyBlock, 0 };

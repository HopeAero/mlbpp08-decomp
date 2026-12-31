/* Functions from 0x00524DA8 to 0x005404A4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct VDel53BF98 { virtual ~VDel53BF98(); };
class Fn525AC0Del { public: virtual ~Fn525AC0Del(); };
struct Obj53BF98 {
    void *vt;
    char pad[0x930 - 4];
    VDel53BF98 *a;
    VDel53BF98 *arr[12];
    VDel53BF98 *b;
};
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
typedef struct SeqStep41D334 { SeqFn41D334 fn; s32 unkC; } SeqStep41D334;
typedef struct SeqSm41D334 {
    SeqOwner41D334 *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep41D334 *steps[3];
    s32 mode[3];
} SeqSm41D334;
#pragma cplusplus reset

void __destroy_arr(void *, void *, s32, s32);
void MenuScreen_Destroy(void *, s32);
void Screen_SetState(void *, s32);
s32 Input_IsCancelPressed(s32);
extern void *lbl_1_data_145860[];
extern s32 gReplay;
void Quad_Destroy(void);
void __destroy_new_array(void *, void *);
void Replay_DestroyScene(u8 *);
s32 ReplaySteps_Destroy(s32, s32);
void SwingReach_Destroy(void *, s32);
void UpdateTask_Destroy(void *, s32);
void Memory_Delete(void *);
extern s32 lbl_1_data_146254[];
extern s32 lbl_1_data_1461C4[3];
typedef struct { s32 a, b, c; } Tri53F6;
typedef struct { s32 w[4]; } E532EBC;
typedef struct { void *obj; s32 a[3]; s32 cnt; s32 b[3]; void *c[3]; s32 d[3]; } Stk532EBC;
typedef struct { u32 unk0; u32 unk4; u32 unk8; u8 unkC; } Entry52A2B0;
/* One result to enter in the records: two values, each tried in two tables. */
typedef struct Record52A088 {
    u16 id;
    s32 best;        /* +0x04 */
    u32 value[2];    /* +0x08 */
    s32 kindB[2];    /* +0x10 */
    s32 kindA[2];    /* +0x18 */
    s32 index[2];    /* +0x20 */
} Record52A088;
extern s32 Season_GetYearIndex(void);
extern void Memory_DeleteArray(void *);
extern const f32 lbl_1_rodata_36638;
extern const f32 lbl_1_rodata_36660[4];
extern void ParticleEmitter_UpdateParticles(void *);
extern s32 ParticleEmitter_UpdateLife(void *);
typedef struct { void **vt; u8 pad[0x30]; void *p34; u8 pad2[0x3C]; void *p74; } O527E8C;
extern s32 MatchBattedBallMenu_GetFielderCount(void *, s32, s32, s32);
extern void *SeasonPlayerCard_Create();
extern u8 lbl_1_data_145344[];
extern void *Pane_Create(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void ProfileNameMenu_ShowProfile(void *);
extern s32 ProfileNameMenu_StartNewProfile();
extern void *ProfileNameMenu_Create(void *);
extern u16 MatchBattedBallMenu_SumFielderCounts(void *, s32, s32, s32);
extern void BattedBallTab_SetCount(u8 *, s32);
extern s32 MatchBattedBallMenu_SumFielders(void *, s32, s32);
extern const f32 lbl_1_rodata_36AE4[3];
extern const Tri53F6 lbl_1_rodata_36B10;
extern void Math_SetPoint(void *, f32, f32);
typedef struct { s32 a, b, c, d, e, f; } Sext539F;
extern const Sext539F lbl_1_rodata_36AF0;
extern s16 *Layout_GetFileAddress();
typedef struct { s32 a, b; } Pair53A178;
extern const Pair53A178 lbl_1_rodata_36B20;
extern const f32 lbl_1_rodata_36B28[2];
extern void *CursorFrame_New();
extern void Pane_SetRoot();
extern void Layout_LoadPoint(void *, s32, s32);
extern void CursorFrame_SetKind();
extern void CursorFrame_SetSize();
extern void *BenchPlayers_Create(void *);

#pragma cplusplus on
class fn_1_527AC4_Cls {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual s32 vf14(); virtual s32 vf18(); virtual void vf1C();
};
class fn_1_533590_Cls {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(u8 v);
};
class Cls53CBF4 {
public:
    virtual void vf08(f32, f32, f32); virtual void vf0C(f32); virtual s32 vf10(); virtual s32 vf14();
};
class Cls53A178 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
class Cls539700 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
class Dtor53F298 {
public:
    virtual void vf08(s32);
};
class Cls53CD88 {
public:
    virtual void vf08(); virtual void vf0C(s32, f32); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual s32 vf28();
};
class Cls53CE10 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(f32);
    virtual void vf18(void *);
};
class Dtor527E8C {
public:
    virtual ~Dtor527E8C();
};
class Dtor52A7CC {
public:
    virtual void vf08(s32);
};
class Tgt53BA2C {
public:
    u8 run();
};
typedef u8 (Tgt53BA2C::*Ptmf53BA2C)();
struct Row53BA2C { Ptmf53BA2C fn; };
struct Tbl53BA2C { Row53BA2C r[16]; };
class Tgt52B510 {
public:
    void run();
};
typedef void (Tgt52B510::*Ptmf52B510)();
struct Row52B510 { Ptmf52B510 fn; };
extern Row52B510 gReplayCameraSteps[4];
struct Obj52B510 : Tgt52B510 {
    u8 pad[0x60];
    void *p60;
    u8 pad2[0x158 - 0x64];
    s32 idx;
};
extern "C" void CameraDirector_UseCamera(void *, void *);
extern "C" void *gStadium;
class Cls53BE88 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};
class VObj526550 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};
struct Tbl526550 { s32 v[5]; };
struct ParticleVec5284E0 { f32 x, y, z, w; };
struct ParticlePair5284E0 { u32 a, b; };
union ParticleRow5284E0 {
    ParticleVec5284E0 f;
    ParticlePair5284E0 raw[2];
};
struct ParticleC5284E0 {
    ParticleRow5284E0 v0, v1, v2, v3, v4, v5, v6;  /* 0x00 */
    f32 unk70;
    f32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
    f32 unk8C;
};
class VObj5251C0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct Entry5251C0 { u8 id; u32 num; };
struct Obj5251C0 {
    u8 pad0[0x7044];
    Entry5251C0 list[32];
};
struct Pos527B60 { f32 v[4][2]; };
struct Rod527B60 { f32 zero; f32 unk4; Pos527B60 pos; f32 one; };
static inline void copyPos527B60(Pos527B60 &dst, const Pos527B60 &src) {
    dst = src;
}
static inline void setColor527B60(f32 *c, f32 r, f32 g, f32 b, f32 a) {
    c[0] = r;
    c[1] = g;
    c[2] = b;
    c[3] = a;
}
class Cls53C7E4 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(s32, f32, f32);
};
struct Ptmf53C0A8 {
    u8 pad[0x8B0];
    void (Ptmf53C0A8::*pmf)();
};
typedef struct Slots53F388 { u8 pad[0xDC]; void *one; void *slot[9]; } Slots53F388;
typedef struct Ent53E60C { u16 id; u16 kind : 4; u16 rest : 12; } Ent53E60C;
class Cls53E3C8 {
public:
    virtual void vf08(); virtual s32 vf0C();
};
class Cls53FAD0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct Obj53FA40 {
    u8 pad[0x104];
    void (Obj53FA40::*pmf)();
};
class Cls53B6B8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14(void *);
};
class Cls53B76C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void *vf10(void *);
};
class VObj527224 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void *Screen_CreatePanel(s32, s32);
#pragma cplusplus reset
extern u16 Roster_GetSlotPlayerId(void *);
extern void PlayerCard_SetPackedPlayerWithContract(void *, void *, void *, void *, s32, s32);
typedef struct { s32 a, b, c; } Tri53FAD0;
typedef struct { s32 *ptr; s32 w4; s32 w8; u8 bC; } Entry53FD44;
#pragma force_active on
static u32 lbl_1_data_145D30[0xA0 / 4] = { 1 };
static Entry53FD44 s_tblA0_53FD44[0x21] = { { (s32 *)1, 0, 0, 0 } };
static Entry53FD44 s_tbl2B0_53FD44[4][6] = { { { (s32 *)1, 0, 0, 0 } } };
static Entry53FD44 s_tbl430_53FD44[9] = { { (s32 *)1, 0, 0, 0 } };
static u32 s_pad4C0_53FD44 = 1;
static Tri53FAD0 s_pmf4C4_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf4D0_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf4DC_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf4E8_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf4F4_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf500_53FD44 = { 1, 0, 0 };
#pragma force_active reset
extern s32 gSeasonCharacterBlinks[10];
void SeasonCharacter_ShowShopGirl(void *);
extern void *gSeasonCharacterFiles[68];
#pragma cplusplus on
struct Obj53FD44 {
    u8 pad[0xE0];
    Cls53FAD0 *e0[4];
    Cls53FAD0 *f0;
    void *f4;
    s32 f8;
    s32 fc;
    s32 f100;
    Tri53FAD0 pmf;
};
extern "C" void Picture_Load(void *, s32, u32);
static inline s32 fn_1_53FBFC_in(s32 arg0) {
    return (s32)gSeasonCharacterFiles[arg0];
}
#pragma cplusplus reset
extern s32 lbl_1_data_1461DC[3];
extern s32 lbl_1_data_1461E8[3];
extern void Pane_Draw(void *);
extern f32 Node_GetAlpha(void *);
extern void Node_SetAlpha(void *, f32);
extern s32 Random_GetRange(s32, s32);
extern void GradeIcon_Build(void *);
extern void (*_ctors[])(void);
extern void (*_dtors[])(void);
extern void *gRootTask;
extern void *fn_800222A0(void *);
extern void fn_1_A3CB4(void);
extern void Camera_SetTarget(void *, f32 *);
extern void ReplayCamera_PickShots(void *);
extern void MatchBattedBallMenu_HandleInput(void *);
extern u8 *gField;
extern u8 Play_GetHomeRunKind(void);
#pragma pack(push, 2)
typedef struct { u16 v[200]; } Buf52E4A0;
#pragma pack(pop)
extern u16 emptyText_52E4A0[200];
extern void Replay_WriteInningText(void *, s32, u8, u8, u16 *);
extern void fn_1_17308(void *);
extern const f32 lbl_1_rodata_3679C;
extern const f32 lbl_1_rodata_367A0;
extern void *AbilityChoiceList_Create(void *, s32);
#pragma cplusplus on
struct V53BE88 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(s32); };
#pragma cplusplus reset
extern void *Task_Start(void *, void *, s32);
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern s32 SeasonMovingCharacter_GetPlace(void *);
extern void SeasonCharacter_GetPlacePosition(void *, f32 *, s32);
extern void *CursorFrameHolder_Access(void *);
extern void *Player_GetTeam(s32);
extern void *PlayerTable_GetById(s32);
extern s32 Roster_FindPlayer(void *, s32);
extern u8 PackedPlayer_GetMainPosition(void *);
extern void PlayerCard_SetSide(void *, s32, u8);
extern void SeasonPlayerCard_SetRosterPlayer(void *, void *, void *);
extern u16 Player_GetId(void *);
extern void *Player_GetConditionData(u16);
extern void *Season_GetMode(void);
extern u8 Contract_GetYearsWithTeam(u16);
extern u16 Contract_GetSalary(u16);
extern void PlayerCard_SetPlayerWithContract(void *, void *, void *, s32, s32);
extern u8 Condition_GetInjuryType(void *);
extern u8 Condition_GetInjury(void *);
extern void PlayerCard_SetInjury(void *, u8);
extern void Vec_Subtract(void *, void *, void *);
extern void SeasonMovingCharacter_CalcPlaceOffset(void *, void *, s32);
extern void SeasonMovingCharacter_SetPlaceIndex(void *, s32);
extern s32 Roster_CountPlayers(void *);
extern void *Roster_GetSlot(void *, s32);
extern u8 Roster_GetSlotPitcherRole(void *);
extern void TeamRoles_FixLineup(void *, s32);
extern void TeamRoles_Close(void);
extern const struct Tbl53BA2C lbl_1_rodata_36BF0;
extern const struct Row53BA2C __ptmf_null;
extern void Pane_Destroy(void *, s32);
extern void *FileData_GetAddress(s32, s32);
extern void *Memory_New(u32);
extern void *AmbientLight_Init(void *);
extern void *DirectionalLight_Init(void *);
extern void Screen_AttachNode(void *, void *);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Node_SetColor(void *, void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Vec_NormalizeSelf(void *);
extern const f32 lbl_1_rodata_36858;
typedef struct { s32 x, y, z; } Tri32A;
typedef struct { u8 pad[0xFC]; Tri32A v; } Obj53CB54;
extern Tri32A lbl_1_data_145B1C;
extern Tri32A lbl_1_data_145B28;
extern Tri32A lbl_1_data_145B4C;
extern Tri32A lbl_1_data_145B34;
extern Tri32A lbl_1_data_145B40;
extern Tri32A lbl_1_data_145B58;
extern void SeasonAnimatedPicture_Finish(void *);
s32 SeasonAnimatedPicture_GetTimer(void *arg0);
s32 SeasonAnimatedPicture_GetFader(void *arg0);
void SeasonPulseEffect_ApplyAnimatedScale(void *arg0);
extern const f32 lbl_1_rodata_36DE8[4];
extern void *gTeamRoles[];
#pragma cplusplus on
struct VDel53D0F4 { virtual void vf08(int); };
#pragma cplusplus reset
extern void *ProfileTable_GetSelectedRecord(void);
extern s32 ProfileRecord_IsUsed(void *);
extern void ProfileRecord_SetUsed(void *, s32);
extern void *Profile_GetText(s32);
extern void ProfileRecord_SetName(void *, void *);
extern void *fn_1_CA6F4(void *);
extern void Keyboard_ShowFrame(void *, s32);
extern void CursorFrame_SetStill(void *, s32);
extern s32 FieldModel_GetMotion(void *, s32, s32);
extern f32 Anim_GetFrame(void *, s32, s32);
extern const f32 lbl_1_rodata_36A88[3];
extern const f32 lbl_1_rodata_36A94;
#pragma cplusplus on
struct Vec4A16 {
    f32 x, y, z, w;
    inline Vec4A16() {
        x = y = z = 0.0f;
        w = 1.0f;
    }
} __attribute__((aligned(16)));
struct V53DB44Sub { virtual s32 vf08(); virtual void vf0C(); };
struct V53DB44 {
    void *m0;
    void *m4;
    V53DB44Sub sub;
    u8 pad[0x1ADC];
    s32 m1AE8;
};
struct V5355C8 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual s32 vf38();
};
#pragma cplusplus reset
extern const f32 lbl_1_rodata_36A70[17];
extern const f32 lbl_1_rodata_36A74;
extern void Model_SetRotation(void *, void *);
extern const f64 lbl_1_rodata_36A78;
extern const f32 lbl_1_rodata_36A90;
extern const f32 lbl_1_rodata_36A8C;
extern void Model_SetPosition(void *, void *);
extern s32 Ballpark_RestoreForReplay(void *, void *);
extern void *gStadium;
extern const f64 lbl_1_rodata_36A80;
extern s32 PlateModel_GetMotion(void *, s32, s32);
extern u8 Model_GetExpression(void *);
extern void FieldModel_StartMotion(void *, s32, s32, s32);
extern void Anim_SetFrame(f32, void *, s32, s32);

typedef struct { u16 id; u16 val; u8 flag; } Ent5337F8;
typedef struct { u8 pad[0x29]; u8 cnt; } Ent532;
typedef struct { u8 pad0[0x48]; u8 *p48; u8 pad1[0x1CC - 0x4C]; s32 idx; u8 sub[1]; } Obj5324;
extern Ent532 *gMatch;
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void *MatchState_GetCutIns(void);
extern void CutIn_SetKind(void *, s32);
extern void *Ballpark_GetStadium(void);
#pragma cplusplus on
class VObj537B3C {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual s32 v90();
};
#pragma cplusplus reset
extern u8 **lbl_1_bss_12068;
extern u8 Ballpark_GetCrowdMood(void *);
extern void Stadium_SetHomeRunShow(void *, s32);
extern void ReplayWipe_Start(void *);
extern void Screen_StartFadeOut(s32);
extern void Replay_Record(void *);
extern void Replay_StartPlayback(u8 *, s32, u8);
extern void Replay_SortHighlights(u8 *);
extern void Replay_BuildOverlay(u8 *);
extern void Replay_UpdatePlayback(void *);
extern void *ModelFiles_Get(void *);
extern s32 ModelFiles_IsCrewFaceReady(void *, s32);
extern s32 ModelFiles_IsPlayerFaceReady(void *, s32, s32);
extern void ModelFiles_LoadPlayerUniform(void *, void *, s32, s32);
extern void ModelFiles_LoadCrewFace(void *, void *, s32);
extern void ModelFiles_LoadPlayerFace(void *, void *, s32, s32);
extern void ReplaySteps_RunPrevious(void *);
extern void ReplaySteps_RunNext(void *);
extern void ReplaySteps_Next(void *);
extern s32 ModelFiles_IsPlayerUniformReady(void *, s32, s32);
extern s32 Fade_IsRunning(void);
extern s32 lbl_1_bss_1E138[2];
extern void ModelFiles_LoadCrewUniform(void *, void *, s32);
extern void *ButtonIconHolder_Access(void *);
typedef struct { u16 a; u16 kind : 4; u16 rest : 12; } fn_1_53E7F4_ent;
extern void ButtonIconHolder_Init(int *, int);
extern void ButtonIconHolder_Set(void *, void *);
extern void *Screen_CreateButtonIcon(void *, s32);
extern u16 *TeamRoles_FindDhEntry(void *, void *);
extern s32 TeamRoles_IsEntryValid(void *, void *);
extern u8 PlayerTable_GetMainPosition(u16);
extern void TeamRoles_FillEntry();
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_AddPos(void *, void *);
extern void Pane_SetX(void *, f32);
typedef struct { s32 x, y, z; } Tri32;
typedef struct { Tri32 e[2]; } TriTbl;
void ScrollList_Create(void *, s32);
void ListCursor_Create(void *);
void ScrollList_Update(void *);
extern void __ptmf_scall(void *, void *);
void ReplaySteps_Previous(void *);
s32 ReplaySteps_Get(void *);
void AbilityChoiceList_InstallStepMethod(void *, s32 *);
extern u8 lbl_1_data_145A5C[100];
extern u8 lbl_1_rodata_36DC0[24];
void *memset(void *, int, unsigned long);

extern f32 lbl_1_rodata_36F1C;
extern s32 gSeasonCharacterPlaces[5];
extern s32 CharacterEffects_Play(void *, s32);
extern s32 CharacterEffects_Stop(void *);
extern s32 CharacterEffects_IsPlaying(void *);
extern void Pane_SetPosXY(void *, f32, f32);
typedef struct { u8 pad[0x24]; u8 b0 : 1; u8 b1 : 1; u8 flag : 1; u8 rest : 5; } Flag540;
extern u8 gProfileTeamCountFiles[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void Picture_Create(void *);
extern void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
extern s32 lbl_1_data_145B00;
extern s32 lbl_1_data_145B08[2];
extern f32 TimedValue_GetCurrentValue(void);
extern void Pane_SetScaleXY(f32, f32);
extern u8 lbl_1_data_145BFC[12];
extern void PlayerRanking_Create(void *);
extern void PlayerSearch_ExcludeLifePlayer(void *);
extern void PlayerRanking_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern f32 Random_GetFloatRange_8005F874(f32, f32);
void Rand_ShuffleShorts(void *arg0, s32 arg1, s16 *arg2);
s32 SeasonAnimatedPicture_GetPlaceIndex(void *);
typedef struct { void *vt; s32 a; u8 sub[0x1ADC]; s32 f1AE4, f1AE8, f1AEC; } Obj53CFB4;
typedef struct { u8 b[36]; } Tbl539568;
extern u8 lbl_1_rodata_36AC0[36];
s32 Match_GetGameMode(void);
void Scene_AddFile(void *, s32);
void Scene_ForgetAfter(void *, s32);
void fn_1_14348(void *);
extern void Screen_AttachNode(void *, void *);
s32 Screen_GetLayer(void *, s32);
typedef struct { u8 pad[0xC0]; void (*vfC0)(void *, s32, s32); } Vt539530;
typedef struct { Vt539530 *vt; } Obj539530;
#pragma cplusplus on
struct ObjVtC0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};
struct ObjVtB8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual int vfB8(int); virtual int vfBC(); virtual void vfC0(int, int);
};
#pragma cplusplus reset
extern u32 lbl_1_data_14588C;
extern u32 lbl_1_data_145890;
void *ProfileTeamCountRow_Create(void *arg0);
void *ProfileTeamCountRow_Destroy(void *, int);
void __construct_array(void *, void *, void *, s32, s32);
extern u8 lbl_1_data_145168[];
extern void MenuScreen_Create(void *);

void *ProfileTeamCountRow_Destroy(void *, int);
void *Picture_Destroy(void *, int);

void Screen_DetachNode(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s32 Team_GetByListPlace(s32);
extern "C" u16 ProfileRecord_GetTeamPlayCount(void *, u8);
extern "C" void *ProfileTable_GetSelectedRecord(void);
extern "C" void ProfileTeamCountMenu_BuildRow(void *, void *, u8, void *);
extern "C" const f32 lbl_1_rodata_364D8;
extern "C" const f32 lbl_1_rodata_364DC;
extern "C" void MenuScreen_Build(void *);
extern "C" void fn_1_E5030(void *, s32, s32);
extern "C" void Screen_AddPictureGroup(void *, s32, s32, s32);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void ProfileTeamCountMenu_CopyEntry(void *, const u8 *);

#pragma cplusplus reset

extern void MenuScreen_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern u8 lbl_1_data_145250[224];

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 gProfileWinLossFiles[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

extern void MenuScreen_Build(void *);

extern void Screen_Update(void *);

extern void fn_1_E5030(void *, s32, s32);
extern void ProfileWinLossMenu_BuildRows(void *);
extern void Screen_AddPictureGroup(void *, s32, s32, s32);

#pragma cplusplus on
extern "C" void *Label_Add(s32, s32, u16);
extern "C" void *ProfileTable_GetRecord(s32);
extern "C" void *ProfileRecord_GetName(s32);
extern "C" const Tbl526550 lbl_1_rodata_365BC;
extern "C" const u32 lbl_1_rodata_14CE8;

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_145344[];

extern void fn_1_16070(void *, s32);
#pragma cplusplus on
struct Obj5269D4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
extern "C" void KeyboardScreen_Init(void *);

#pragma cplusplus reset

#pragma cplusplus on
class VObjDel526A1C { public: virtual void v08(s32); };
extern "C" void KeyboardScreen_Release(void *);

#pragma cplusplus reset

extern u8 gProfileNameFiles[68];

void ProfileNameMenu_ShowProfile(void *);
void ProfileNameMenu_BuildParts(void *);
s32 ProfileNameMenu_StartNewProfile();

extern void *fn_1_CA6FC(void *);
extern s32 *TextField_GetChars(void *);
extern void fn_1_E4000(void *, void *);
extern void ProfileTable_SetDirty(s32);
extern s32 YesNoWindow_IsWaiting(void *);
extern s32 YesNoWindow_ReadAnswer(void *);
extern void *ProfileRecord_GetSlot(void);
extern void ProfileTable_SetSideSlot(s32, void *);
extern void *ProfileRecord_GetName(s32);
extern void *ProfileNameMenu_ShowCard(void *);
extern const s32 lbl_1_rodata_3662C[3];
extern s32 TextField_TypeChar(void *, s32);
extern s32 Keyboard_IsShowingVariants(void *);
extern void Keyboard_SetLetterSet(void *, s32);
extern void *Picture_AddFromFile();
extern void ListCursor_InitLine(void *, s32, s32, s32);
extern void ListCursor_SetIndex(void *, s32);
#pragma cplusplus on
struct Obj527440C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); virtual void *vf14(s32);
};
#pragma cplusplus reset
typedef struct { u8 pad[0x10]; void (*vf10)(void *, void *); } Vt527440;
typedef struct { Vt527440 *vt; } Obj527440;
void ProfileNameMenu_SetFocus(void *, s32);
void ProfileNameMenu_DrawCursor(void *);
void MenuScreen_Refresh(void *);

#pragma cplusplus on
struct VObj526BF4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual s32 vfDC(s32); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8();
};
class VObj526D14 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual s32 vf3C();
};
extern "C" void KeyboardScreen_Update(void *);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" void Keyboard_GoToFirstColumn(void *);
extern "C" void Keyboard_GoToLastColumn(void *);
extern "C" void ProfileNameMenu_SaveName(void *);
extern "C" s32 ProfileTable_GetSideRecord(s32);
extern "C" void *ProfileTable_GetSelectedRecord(void);
extern "C" void YesNoWindow_Open(void *, s32, s32);
extern "C" void *ProfileTable_GetSelectedSlot(void);
extern "C" void ProfileTable_ClearSlot(void *);
extern "C" void ListCursor_MoveUp(void *);
extern "C" void ListCursor_MoveDown(void *);
extern "C" void ProfileNameMenu_UpdateList(void *);
extern "C" void ProfileNameMenu_UpdateQuestion(u8 *);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" void TextField_CursorRight(void *);
extern "C" void TextField_CursorLeft(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class VObj5270E4 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Obj527F58 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ u8 unk_3C[4];
    /* 0x40 */ f32 unk40;
    /* 0x44 */ u8 unk_44[4];
    /* 0x48 */ s32 unk48;
    /* 0x4C */ f32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ u8 unk54;
    /* 0x55 */ u8 unk55;
    /* 0x56 */ u8 unk_56[2];
    /* 0x58 */ f32 unk58;
    /* 0x5C */ u8 unk_5C[0x18];
    /* 0x74 */ VObj5270E4 *unk74;
};
extern "C" {
extern u32 lbl_1_data_145330[3];
extern const f32 lbl_1_rodata_3661C;
extern const f32 lbl_1_rodata_36620;
void Screen_AddTitle(void *, s32, u32);
void ProfileNameMenu_BuildCard(void *);
void ProfileNameMenu_BuildKeyboard(void *);
void ProfileNameMenu_BuildButtons(u8 *);
void *YesNoWindow_Add(s32, s32, s32, s32, s32);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Screen_CreatePanel(s32, s32);
extern "C" void *ProfileCard_Create(s32);
extern "C" void Picture_Load(void *, s32, u32);
extern "C" const f32 lbl_1_rodata_36624;
extern "C" const f32 lbl_1_rodata_36628;

#pragma cplusplus reset

extern s32 lbl_1_data_14533C;
extern void KeyboardScreen_BuildParts(void *, void *, s32, s32, s32);
extern void Keyboard_ShowCursors(void *, s32);
extern void fn_1_CC690(void *, s32);
extern void Pane_SetY(void *, f32);

#pragma cplusplus on

#pragma cplusplus reset
extern void *ProfileCard_Show(void *, void *);
extern s32 ProfileTable_GetSideRecord(s32);
extern void ProfileCard_SetPrompt(void *, s32, s32);
extern s32 TextField_TypeChar(void *, s32);
extern void ProfileCard_SetName(void *, void *);
extern s32 Keyboard_IsShowingVariants(void *);
extern void Keyboard_SetLetterSet(void *, s32);
extern const s32 lbl_1_rodata_3662C[3];

#pragma cplusplus on
extern "C" void Pane_GetWorldPos(void *, void *);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void *fn_1_CA6F4(void *);
extern "C" void Keyboard_SetLetterSet(void *, s32);
extern "C" void Keyboard_ShowCursors(void *, s32);
extern "C" void fn_1_CC690(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_1_CA6FC(void *);
extern "C" s32 TextField_GetCursor(void *);
extern "C" void TextField_EraseAt(void *, s32);
extern "C" void TextField_CursorLeft(void *);
extern "C" void ProfileCard_SetName(void *, void *);

#pragma cplusplus reset

extern void Task_Init(void *);
extern void *PieceMesh_Init(void *);
extern void *memset(void *, int, unsigned long);
extern char lbl_1_data_145490[];
extern const float lbl_1_rodata_36638;
extern const float lbl_1_rodata_3663C;

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *ModelNode_Init(void *);
extern "C" void PieceMesh_SetPieceCount(void *, s32);
extern "C" void Node3D_SetPosition(void *, void *);
extern "C" void ModelNode_SetShader(void *, void *);
extern "C" VObj526550 *PieceMesh_GetPiece(void *, s32);
extern "C" void MeshPiece_SetTexture(void *, s32);
extern "C" void MeshPiece_AllocVertices(void *, s32, s32);
extern "C" VObj526550 *RenderState_Create(void);
extern "C" void RenderState_SetDepthWrite(void *, s32);
extern "C" void RenderState_SetDepthCompare(void *, s32);
extern "C" void RenderState_SetDepthTest(void *, s32);
extern "C" void RenderState_SetLighting(void *, s32);
extern "C" void RenderState_SetBlend(void *, s32);
extern "C" void RenderState_SetBlendMode(void *, s32);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" VObj526550 *TextureTable_Create(s32);
extern "C" void TextureTable_SetTextures(void *, void *);
extern "C" void TextureTable_SetPalettes(void *, void *);
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" VObj526550 *NullTextures_Get(void);
extern "C" void *Memory_NewArray(u32);
extern "C" void *__construct_new_array(void *, void *, void *, u32, u32);
extern "C" void MeshVertex_Init(void *);
extern "C" void Particle_Create(f32 *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class Obj528464 {
public:
    virtual ~Obj528464();
    virtual void vf0C();
    virtual void vf10();
};

#pragma function_align 4
#pragma cplusplus off
void Vec_ScaleSelf(void *, f32);

#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset

extern const f32 lbl_1_rodata_36638;
extern void *gRecordWatch[];
#pragma cplusplus on
struct Base528884 {
    ~Base528884() {}
};
struct Single528884 : Base528884 {
    ~Single528884() {}
    static void operator delete(void *p) {
        gRecordWatch[0] = 0;
        Memory_Delete(p);
    }
};
#pragma cplusplus reset
extern void Vec_AddSelf(void *, void *);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void RecordWatch_Load(void *);

#pragma cplusplus on

extern "C" s32 RecordWatch_TryBreak(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b);
extern "C" s32 RecordWatch_TryTie(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma cplusplus reset

extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, s32);
extern void FileList_SetLoading(void *, s32);
extern void FieldScene_Release(void *);
extern void SceneMan_Destroy(void *, s32);
extern void BenchPlayers_Destroy(void *, s32);
extern void RecordedCamera_Destroy(void *, s32);
extern void ModelSet_Destroy(void *, s32);
extern void UpdateTask_Destroy(void *, s32);
#pragma cplusplus on
#pragma inline_depth (8)
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma inline_depth reset
#pragma use_lmw_stmw on

extern void FieldScene_Update(void);
extern s32 RecordedCamera_Advance(void *);
extern void Fade_CoverWith(s32, s32, s32, s32);
extern void *Scene_GetCamera(void *, s32);
extern void RecordedCamera_Apply(void *, void *);
extern void Camera_SaveProjection(void *);
extern void SceneMan_Update(void *);

#pragma cplusplus on

extern void *gCutIn;
extern "C" void Ballpark_SetCrowdMood(void *, s32);

extern "C" const f32 lbl_1_rodata_3680C;
extern "C" const f32 lbl_1_rodata_36810[10];
extern "C" void Camera_SetFov(void *, f32);
extern "C" s32 CutIn_IsAsked(void *);
extern "C" void Replay_StartClosing(u8 *, u8);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern const f32 lbl_1_rodata_3685C[];
extern const f32 lbl_1_rodata_36838[];
extern void *Math_SetVec4(f32 *, f32, f32, f32);
extern void Replay_NoteHomeRun(void *);
extern s32 Replay_KeepHighlight(u8 *);

extern f64 Math_AbsDouble(f64);

void *AtBatScene_Get(void);
void *Play_GetScene(void);
void Replay_StartHitPart(void *);
void *MatchState_GetCutIns(void);
s32 CutIn_IsAsked(void *);
void Replay_RecordPitch(void *);
void Replay_RecordHit(void *);
s32 PlayScene_HasUpdated(void *);
void Replay_CountFrame(u8 *);
#pragma inline_depth(0)

#pragma inline_depth(1000)

#pragma cplusplus on

#pragma cplusplus reset
extern void Replay_DestroyScene(u8 *);
extern u8 Replay_GetNextHighlight(u8 *);
extern void Replay_StartPlayback(u8 *, s32, u8);
extern void Replay_DestroyOverlay(u8 *);
extern void Replay_SortHighlights(u8 *);
extern void Replay_BuildOverlay(u8 *);

#pragma cplusplus on
extern "C" void Quad_Destroy(void);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void Task_Kill(void *);

extern "C" {
void *Scene_Init(void *);
void *MatchLoad_Get(void);
void *MatchLoad_GetLayer(void *, s32);
void *Camera_Create(void *);
void Camera_SetLookAt(void *, void *, void *, void *);
void Camera_SetWideAspect(void *);
void Camera_SetClearsDepth(void *, s32);
void *Node_Init(void *);
void *ModelSet_Create(void *);
void ModelSet_Init(void *, void *, s32);
void BenchPlayers_Build(void *, s32, void *, s32, s32);
void BenchPlayers_SetVisible(void *, s32);
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Replay_GetHighlight(u8 *, s32);
extern void Math_SwapBytes(u8 *, u8 *);
extern void Math_SwapShorts(u16 *, u16 *);
#pragma use_lmw_stmw on
typedef struct { u8 pad0[0x145]; u8 order[3]; } SlotOrder;

#pragma use_lmw_stmw reset

extern void *memcpy(void *, const void *, unsigned long);
extern void Replay_RateHighlight(u8 *, u8);
extern u8 Match_IsOver(void);
extern s8 Replay_FindHighlightPlace(u8 *);
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

void ReplaySign_Close(void *arg0);

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off

#pragma pop

u8 Replay_IsSignFading(void *arg0);

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off

#pragma pop
extern void Task_Kill(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 ModelFiles_IsCrewUniformReady(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma scheduling reset

extern void ReplaySteps_Next(void *);

void ReplaySteps_Set(s32 *, s32, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
extern "C" s32 ReplaySteps_Get(void *);

#pragma cplusplus reset

#pragma cplusplus reset

extern f32 *Camera_GetEye(void *);
extern f32 *Camera_GetTarget(void *);

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline s16 P53(f32 v, f32 s) { return v * s; }

extern "C" f32 *Camera_GetEye(void *);
extern "C" f32 *Camera_GetTarget(void *);
/* Keeps where the camera is in a frame of the recording. */
extern "C" void Replay_StoreCamera(s16 *arg0, u8 *arg1) {
    f32 *v = Camera_GetEye(arg1);
    arg0[0] = P53(v[0], 10.0f);
    arg0[1] = P53(v[1], 10.0f);
    arg0[2] = P53(v[2], 10.0f);
    v = Camera_GetTarget(arg1);
    arg0[3] = P53(v[0], 10.0f);
    arg0[4] = P53(v[1], 10.0f);
    arg0[5] = P53(v[2], 10.0f);
    arg0[6] = P53(1000.0f, *(f32 *)(arg1 + 0x1D8));
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void Camera_SetFov(void *, f32);
struct V3_533264 { f32 x, y, z; };
struct Obj_533264 { u8 pad[0x40]; V3_533264 a; u8 pad2[0x14]; V3_533264 b; };
/* Puts the camera where the recording says. */
extern "C" void Replay_RestoreCamera(const s16 *__restrict in, Obj_533264 *__restrict obj) {
    obj->a.x = in[0] / 10.0f;
    obj->a.y = in[1] / 10.0f;
    obj->a.z = in[2] / 10.0f;
    obj->b.x = in[3] / 10.0f;
    obj->b.y = in[4] / 10.0f;
    obj->b.z = in[5] / 10.0f;
    f32 s = *(const u16 *)&in[6] / 1000.0f;
    Camera_SetFov(obj, s);
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct PoseL_533378 { s16 v[6]; u16 s; };
static inline f32 Lerp_533378(f32 a, f32 b, f32 t) { return a + t * (b - a); }
static inline u16 LerpU_533378(u16 a, u16 b, f32 t) { return a + t * ((f32)b - (f32)a); }
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
/* Works out where the camera is between two frames of the recording. */
extern "C" void Replay_MixCamera(PoseL_533378 *__restrict out, const PoseL_533378 *__restrict a, const PoseL_533378 *__restrict b, f32 t) {
    f32 x;
    f32 y;
    f32 r;
    s32 i;
    for (i = 0; i < 6; i++) {
        y = b->v[i];
        x = a->v[i];
        r = Lerp_533378(x, y, t);
        out->v[i] = r;
    }
    out->s = LerpU_533378(a->s, b->s, t);
}
#pragma pop
#pragma fp_contract reset
#pragma pop



/* Keeps whether an object can be seen in a frame of the recording. */
void Replay_StoreShown(u8 *arg0, u8 *arg1) {
    *arg0 = (arg1[0x24] >> 6) & 1;
}

#pragma cplusplus on
/* Shows or hides an object as the recording says. */
extern "C" void Replay_RestoreShown(u8 *arg0, fn_1_533590_Cls *arg1) {
    arg1->vf10(*arg0);
}
#pragma cplusplus reset
static inline f32 fn_1_533A20_Lerp(f32 a, f32 b, f32 t) {
    f32 d = b - a;
    f32 m = t * d;
    return a + m;
}
/* Decides whether an object is seen between two frames of the recording. */
void Replay_MixShown(u8 *arg0, u8 *arg1, u8 *arg2, f32 arg3) {
    if (arg3 < 0.5f) {
        *arg0 = *arg1;
    } else {
        *arg0 = *arg2;
    }
}

static void Vec4Init(f32 *v) {
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
/* Keeps the motion of a base umpire after the hit. */
void Replay_StoreUmpireMotion(s16 *arg0, u8 *arg1) {
    arg0[0] = FieldModel_GetMotion(arg1, 0, 2);
    arg0[1] = 100.0f * Anim_GetFrame(arg1 + 0x250, 0, 2);
}

/* Gives a base umpire the motion the recording has after the hit. */
void Replay_RestoreUmpireMotion(u16 *__restrict arg0, u8 *arg1) {
    u16 v = arg0[0];
    if (v != 0xFFFF) {
        if (v != FieldModel_GetMotion(arg1, 0, 2)) {
            FieldModel_StartMotion(arg1, v, 0, 2);
        }
        Anim_SetFrame(arg0[1] / 100.0f, arg1 + 0x250, 0, 2);
    }
}

/* Keeps the motion and the expression of the pitcher. */
void Replay_StorePitcherMotion(s16 *arg0, u8 *arg1) {
    arg0[0] = PlateModel_GetMotion(arg1, 0, 2);
    arg0[1] = 100.0f * Anim_GetFrame(arg1 + 0x250, 0, 2);
    *(u8 *)(arg0 + 2) = Model_GetExpression(arg1);
}

/* Keeps the motion and the expression of the umpire behind the plate. */
void Replay_StorePlateUmpireMotion(s16 *arg0, u8 *arg1) {
    arg0[0] = PlateModel_GetMotion(arg1, 0, 2);
    arg0[1] = 100.0f * Anim_GetFrame(arg1 + 0x250, 0, 2);
    *(u8 *)(arg0 + 2) = Model_GetExpression(arg1);
}

extern s32 PlateMotion_GetNumber(u16);
extern s32 PitchingForm_GetMotion(void *, u16);
extern s32 PitchingForm_GetFile(void *);
extern void Anim_StartMotion(void *, s32, s32, s32, s32);
extern void PlateModel_NoteMotion(void *, s32, u16, s32, s32);
extern void Model_SetExpression(void *, u8);
/* Gives the pitcher the motion and the expression of the recording. */
void Replay_RestorePitcherMotion(u16 *__restrict arg0, u8 *arg1, void *arg2)
{
    u16 id = arg0[0];
    s32 v;
    if (id != 0xFFFF) {
        if (id != (u16)PlateModel_GetMotion(arg1, 0, 2)) {
            s32 a = PitchingForm_GetMotion(arg2, PlateMotion_GetNumber(id));
            Anim_StartMotion(arg1 + 0x250, PitchingForm_GetFile(arg2), a, 0, 2);
            v = PlateMotion_GetNumber(arg0[0]);
            PlateModel_NoteMotion(arg1, 1, (u16)v, 0, 2);
        }
        Anim_SetFrame((f32)arg0[1] / 100.0f, arg1 + 0x250, 0, 2);
    }
    Model_SetExpression(arg1, ((u8 *)arg0)[4]);
}

extern s32 UmpireMotions_GetMotion(void *, u16);
extern s32 UmpireMotions_GetFile(void *);
/* Gives the umpire behind the plate the motion and the expression of the recording. */
void Replay_RestorePlateUmpireMotion(u16 *__restrict arg0, u8 *arg1, void *arg2)
{
    u16 id = arg0[0];
    s32 v;
    if (id != 0xFFFF) {
        if (id != (u16)PlateModel_GetMotion(arg1, 0, 2)) {
            s32 a = UmpireMotions_GetMotion(arg2, PlateMotion_GetNumber(id));
            Anim_StartMotion(arg1 + 0x250, UmpireMotions_GetFile(arg2), a, 0, 2);
            v = PlateMotion_GetNumber(arg0[0]);
            PlateModel_NoteMotion(arg1, 1, (u16)v, 0, 2);
        }
        Anim_SetFrame((f32)arg0[1] / 100.0f, arg1 + 0x250, 0, 2);
    }
    Model_SetExpression(arg1, ((u8 *)arg0)[4]);
}

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct Anim_533A20 { u16 id; u16 frame; u8 b; };
static inline u16 LerpU533A20(u16 a, u16 b, f32 t) { return a + t * ((f32)b - (f32)a); }
/* Works out the motion of the pitcher or the umpire between two frames of the recording. */
extern "C" void Replay_MixPlateMotion(Anim_533A20 *__restrict out, const Anim_533A20 *__restrict a, const Anim_533A20 *__restrict b, f32 t) {
    if (t < 0.5f) out->id = a->id; else out->id = b->id;
    if (a->id == b->id) out->frame = LerpU533A20(a->frame, b->frame, t);
    else if (t < 0.5f) out->frame = a->frame; else out->frame = b->frame;
    if (t < 0.5f) out->b = a->b; else out->b = b->b;
}
#pragma fp_contract reset
#pragma pop

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_533B0C {
    f32 x, y, z, w;
    inline Vec4_533B0C() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_533B0C &operator=(const Vec4_533B0C &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
static inline void Pack533B0C(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" void *Model_GetPosition(void *);
extern "C" f32 *Anim_GetHeadTurn(void *);
extern "C" u8 Model_GetExpression(void *);
/* Keeps the place, the expression and the look of the batter. */
extern "C" void Replay_StoreBatterPlace(s16 *arg0, u8 *arg1) {
    Vec4_533B0C a;
    a = *(const Vec4_533B0C *)Model_GetPosition(arg1);
    Pack533B0C(&arg0[0], a.x, 10.0f);
    Pack533B0C(&arg0[1], a.y, 10.0f);
    Pack533B0C(&arg0[2], a.z, 10.0f);
    *(u8 *)&arg0[3] = Model_GetExpression(arg1);
    arg0[4] = 100.0f * Anim_GetHeadTurn(arg1 + 0x250)[1];
    arg0[5] = 100.0f * Anim_GetHeadTurn(arg1 + 0x250)[2];
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_533C34 {
    f32 x, y, z, w;
    inline Vec4_533C34() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_533C34(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
} __attribute__((aligned(16)));
static inline f32 Unpack100_533C34(s16 v) { return v / 100.0f; }
extern "C" void Anim_SetHeadTurn(void *, void *);
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetExpression(void *, u8);
#pragma ppc_iro_level 0
/* Puts the batter where the recording says, with his expression and his look. */
extern "C" void Replay_RestoreBatterPlace(const s16 *in, u8 *obj) {
    Vec4_533C34 a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Model_SetExpression(obj, *(const u8 *)&in[3]);
    Anim_SetHeadTurn(obj + 0x250, &Vec4_533C34(0.0f, Unpack100_533C34(in[4]), Unpack100_533C34(in[5])));
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct S3_533D6C { s16 x, y, z; };
struct Pose_533D6C { S3_533D6C pos; u8 b; s16 u, v; };
static inline f32 Lerp533D6C(f32 a, f32 b, f32 t) { return a + t * (b - a); }
static inline s16 LerpS533D6C(s16 a, s16 b, f32 t) { return a + t * ((f32)b - (f32)a); }
/* Works out the place and the look of the batter between two frames of the recording. */
extern "C" void Replay_MixBatterPlace(Pose_533D6C *__restrict out, const Pose_533D6C *__restrict a, const Pose_533D6C *__restrict b, f32 t) {
    out->pos.x = Lerp533D6C(a->pos.x, b->pos.x, t);
    out->pos.y = Lerp533D6C(a->pos.y, b->pos.y, t);
    out->pos.z = Lerp533D6C(a->pos.z, b->pos.z, t);
    if (t < 0.5f) {
        out->b = a->b;
    } else {
        out->b = b->b;
    }
    out->u = LerpS533D6C(a->u, b->u, t);
    out->v = LerpS533D6C(a->v, b->v, t);
}
#pragma fp_contract reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_533F24 {
    f32 x, y, z, w;
    inline Vec4_533F24() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_533F24 &operator=(const Vec4_533F24 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
struct Obj_533F24 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual u8 vf38();
};
static inline void Pack533F24(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" void *Model_GetPosition(void *);
extern "C" void *Model_GetRotation(void *);
extern "C" f32 Anim_GetFrame(void *, s32, s32);
/* Keeps the place, the turn and the motion of a man of the field before the hit. */
extern "C" void Replay_StoreMan(s16 *out, Obj_533F24 *obj) {
    Vec4_533F24 a;
    a = *(const Vec4_533F24 *)Model_GetPosition(obj);
    Pack533F24(&out[0], a.x, 10.0f);
    Pack533F24(&out[1], a.y, 10.0f);
    Pack533F24(&out[2], a.z, 10.0f);
    Vec4_533F24 b;
    b = *(const Vec4_533F24 *)Model_GetRotation(obj);
    Pack533F24(&out[3], b.x, 1000.0f);
    Pack533F24(&out[4], b.y, 1000.0f);
    Pack533F24(&out[5], b.z, 1000.0f);
    out[6] = FieldModel_GetMotion(obj, 0, 2);
    out[7] = 100.0f * Anim_GetFrame((u8 *)obj + 0x250, 0, 2);
    *(u8 *)&out[8] = obj->vf38();
}
#pragma pop




#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_5340CC {
    f32 x, y, z, w;
    inline Vec4_5340CC() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
struct Anim_5340CC { u16 id, frame; };
static inline void Set_5340CC(u8 *obj, const Anim_5340CC *p, s32 a, s32 b) {
    if (p->id == 0xFFFF) {
        (void)obj;
    } else {
        if (p->id != FieldModel_GetMotion(obj, a, b)) {
            FieldModel_StartMotion(obj, p->id, a, b);
        }
        Anim_SetFrame(p->frame / 100.0f, obj + 0x250, a, b);
    }
}
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
#pragma ppc_iro_level 0
/* Puts a fielder where the recording says before the hit, with his motion. */
extern "C" void Replay_RestoreFielder(const s16 *in, u8 *obj) {
    Vec4_5340CC a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Vec4_5340CC b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Model_SetRotation(obj, &b);
    Set_5340CC(obj, (const Anim_5340CC *)&in[6], 0, 2);
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[8]);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_53428C {
    f32 x, y, z, w;
    inline Vec4_53428C() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
struct Anim_53428C { u16 id, frame; };
static inline void Set_53428C(u8 *obj, const Anim_53428C *p, s32 a, s32 b) {
    if (p->id == 0xFFFF) {
        (void)obj;
    } else {
        if (p->id != FieldModel_GetMotion(obj, a, b)) {
            FieldModel_StartMotion(obj, p->id, a, b);
        }
        Anim_SetFrame(p->frame / 100.0f, obj + 0x250, a, b);
    }
}
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
#pragma ppc_iro_level 0
/* Puts a runner where the recording says before the hit, with his motion. */
extern "C" void Replay_RestoreRunner(const s16 *in, u8 *obj) {
    Vec4_53428C a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Vec4_53428C b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Model_SetRotation(obj, &b);
    Set_53428C(obj, (const Anim_53428C *)&in[6], 0, 2);
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[8]);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_53444C {
    f32 x, y, z, w;
    inline Vec4_53444C() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
struct Anim_53444C { u16 id, frame; };
static inline void Set_53444C(u8 *obj, const Anim_53444C *p, s32 a, s32 b) {
    if (p->id == 0xFFFF) {
        (void)obj;
    } else {
        if (p->id != FieldModel_GetMotion(obj, a, b)) {
            FieldModel_StartMotion(obj, p->id, a, b);
        }
        Anim_SetFrame(p->frame / 100.0f, obj + 0x250, a, b);
    }
}
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
#pragma ppc_iro_level 0
/* Puts a base umpire where the recording says before the hit, with his motion. */
extern "C" void Replay_RestoreBaseUmpire(const s16 *in, u8 *obj) {
    Vec4_53444C a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Vec4_53444C b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Model_SetRotation(obj, &b);
    Set_53444C(obj, (const Anim_53444C *)&in[6], 0, 2);
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[8]);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct S3_53460C { s16 x, y, z; };
struct Pose_53460C { S3_53460C pos, rot; u16 id, frame; u8 b; };
static inline f32 Lerp_53460C(f32 a, f32 b, f32 t) { return a + t * (b - a); }
static inline u16 LerpU_53460C(u16 a, u16 b, f32 t) { return a + t * ((f32)b - (f32)a); }
/* Works out the place, the turn and the motion of a man between two frames of the recording. */
extern "C" void Replay_MixMan(Pose_53460C *__restrict out, const Pose_53460C *__restrict a, const Pose_53460C *__restrict b, f32 t) {
    out->pos.x = Lerp_53460C(a->pos.x, b->pos.x, t);
    out->pos.y = Lerp_53460C(a->pos.y, b->pos.y, t);
    out->pos.z = Lerp_53460C(a->pos.z, b->pos.z, t);
    out->rot.x = Lerp_53460C(a->rot.x, b->rot.x, t);
    out->rot.y = Lerp_53460C(a->rot.y, b->rot.y, t);
    out->rot.z = Lerp_53460C(a->rot.z, b->rot.z, t);
    if (a->rot.x * b->rot.x < 0) {
        out->rot.x = t < 0.5f ? a->rot.x : b->rot.x;
    }
    if (a->rot.y * b->rot.y < 0) {
        out->rot.y = t < 0.5f ? a->rot.y : b->rot.y;
    }
    if (a->rot.z * b->rot.z < 0) {
        out->rot.z = t < 0.5f ? a->rot.z : b->rot.z;
    }
    if (t < 0.5f) {
        out->id = a->id;
    } else {
        out->id = b->id;
    }
    if (a->id == b->id) {
        out->frame = LerpU_53460C(a->frame, b->frame, t);
    } else if (t < 0.5f) {
        out->frame = a->frame;
    } else {
        out->frame = b->frame;
    }
    if (t < 0.5f) {
        out->b = a->b;
    } else {
        out->b = b->b;
    }
}
#pragma fp_contract reset
#pragma pop



extern void *Model_GetPosition(void *);
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_534910 {
    f32 x, y, z, w;
    inline Vec4_534910() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_534910 &operator=(const Vec4_534910 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
static inline void Pack_534910(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" void *Model_GetPosition(void *);
/* Keeps where the catcher is. */
extern "C" void Replay_StoreCatcherPlace(s16 *out, void *obj) {
    Vec4_534910 a;
    a = *(const Vec4_534910 *)Model_GetPosition(obj);
    Pack_534910(&out[0], a.x, 10.0f);
    Pack_534910(&out[1], a.y, 10.0f);
    Pack_534910(&out[2], a.z, 10.0f);
}
#pragma pop

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
/* Puts the catcher where the recording says. */
extern "C" void Replay_RestoreCatcherPlace(const s16 *__restrict in, void *dst) {
    Vec4A16 v;
    v.x = in[0] / 10.0f;
    v.y = in[1] / 10.0f;
    v.z = in[2] / 10.0f;
    Model_SetPosition(dst, &v);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
static inline f32 Lerp534A8C(f32 a, f32 b, f32 t) { return a + t * (b - a); }
/* Works out where the catcher is between two frames of the recording. */
extern "C" void Replay_MixCatcherPlace(s16 *__restrict out, const s16 *__restrict a, const s16 *__restrict b, f32 t) {
    out[0] = Lerp534A8C(a[0], b[0], t);
    out[1] = Lerp534A8C(a[1], b[1], t);
    out[2] = Lerp534A8C(a[2], b[2], t);
}
#pragma fp_contract reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_534B78 {
    f32 x, y, z, w;
    inline Vec4_534B78() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_534B78 &operator=(const Vec4_534B78 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
struct Obj_534B78 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual u8 vf38();
};
static inline void Pack534B78(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" void *Model_GetPosition(void *);
extern "C" void *Model_GetRotation(void *);
extern "C" f32 *Anim_GetHeadTurn(void *);
/* Keeps the place, the turn and the look of a man of the field after the hit. */
extern "C" void Replay_StoreHitMan(s16 *out, u8 *obj) {
    Vec4_534B78 a;
    a = *(const Vec4_534B78 *)Model_GetPosition(obj);
    Pack534B78(&out[0], a.x, 10.0f);
    Pack534B78(&out[1], a.y, 10.0f);
    Pack534B78(&out[2], a.z, 10.0f);
    Vec4_534B78 b;
    b = *(const Vec4_534B78 *)Model_GetRotation(obj);
    Pack534B78(&out[3], b.x, 1000.0f);
    Pack534B78(&out[4], b.y, 1000.0f);
    Pack534B78(&out[5], b.z, 1000.0f);
    out[6] = 100.0f * Anim_GetHeadTurn(obj + 0x250)[1];
    out[7] = 100.0f * Anim_GetHeadTurn(obj + 0x250)[2];
    *(u8 *)&out[8] = ((Obj_534B78 *)obj)->vf38();
}
#pragma pop


extern const f32 lbl_1_rodata_36A74;
extern const f32 lbl_1_rodata_36A8C;
extern void Model_SetRotation(void *, void *);
extern void Anim_SetHeadTurn(void *, void *);
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_534D2C {
    f32 x, y, z, w;
    inline Vec4_534D2C() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_534D2C(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
} __attribute__((aligned(16)));
static inline f32 Unpack100_534D2C(s16 v) { return v / 100.0f; }
extern "C" void Anim_SetHeadTurn(void *, void *);
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
#pragma ppc_iro_level 0
/* Puts a fielder where the recording says after the hit. */
extern "C" void Replay_RestoreHitFielder(const s16 *in, u8 *obj) {
    Vec4_534D2C a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Vec4_534D2C b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Model_SetRotation(obj, &b);
    Anim_SetHeadTurn(obj + 0x250, &Vec4_534D2C(0.0f, Unpack100_534D2C(in[6]), Unpack100_534D2C(in[7])));
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[8]);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_534EE0 {
    f32 x, y, z, w;
    inline Vec4_534EE0() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_534EE0(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
} __attribute__((aligned(16)));
static inline f32 Unpack100_534EE0(s16 v) { return v / 100.0f; }
extern "C" void Anim_SetHeadTurn(void *, void *);
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
#pragma ppc_iro_level 0
/* Puts a runner where the recording says after the hit. */
extern "C" void Replay_RestoreHitRunner(const s16 *in, u8 *obj) {
    Vec4_534EE0 a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Vec4_534EE0 b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Model_SetRotation(obj, &b);
    Anim_SetHeadTurn(obj + 0x250, &Vec4_534EE0(0.0f, Unpack100_534EE0(in[6]), Unpack100_534EE0(in[7])));
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[8]);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_535094 {
    f32 x, y, z, w;
    inline Vec4_535094() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_535094(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
} __attribute__((aligned(16)));
static inline f32 Unpack100_535094(s16 v) { return v / 100.0f; }
extern "C" void Anim_SetHeadTurn(void *, void *);
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
#pragma ppc_iro_level 0
/* Puts a base umpire where the recording says after the hit. */
extern "C" void Replay_RestoreHitUmpire(const s16 *in, u8 *obj) {
    Vec4_535094 a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Vec4_535094 b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Model_SetRotation(obj, &b);
    Anim_SetHeadTurn(obj + 0x250, &Vec4_535094(0.0f, Unpack100_535094(in[6]), Unpack100_535094(in[7])));
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[8]);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct S3_535248 { s16 x, y, z; };
struct Pose_535248 { S3_535248 pos, rot; s16 u, v; u8 b; };
static inline f32 Lerp_535248(f32 a, f32 b, f32 t) { return a + t * (b - a); }
static inline s16 LerpS_535248(s16 a, s16 b, f32 t) { return a + t * ((f32)b - (f32)a); }
/* Works out the place and the look of a man after the hit between two frames of the recording. */
extern "C" void Replay_MixHitMan(Pose_535248 *__restrict out, const Pose_535248 *__restrict a, const Pose_535248 *__restrict b, f32 t) {
    out->pos.x = Lerp_535248(a->pos.x, b->pos.x, t);
    out->pos.y = Lerp_535248(a->pos.y, b->pos.y, t);
    out->pos.z = Lerp_535248(a->pos.z, b->pos.z, t);
    out->rot.x = Lerp_535248(a->rot.x, b->rot.x, t);
    out->rot.y = Lerp_535248(a->rot.y, b->rot.y, t);
    out->rot.z = Lerp_535248(a->rot.z, b->rot.z, t);
    if (a->rot.x * b->rot.x < 0) {
        out->rot.x = t < 0.5f ? a->rot.x : b->rot.x;
    }
    if (a->rot.y * b->rot.y < 0) {
        out->rot.y = t < 0.5f ? a->rot.y : b->rot.y;
    }
    if (a->rot.z * b->rot.z < 0) {
        out->rot.z = t < 0.5f ? a->rot.z : b->rot.z;
    }
    out->u = LerpS_535248(a->u, b->u, t);
    out->v = LerpS_535248(a->v, b->v, t);
    if (t < 0.5f) {
        out->b = a->b;
    } else {
        out->b = b->b;
    }
}
#pragma fp_contract reset
#pragma pop




/* Reads from the recording where a man is, for the camera to follow him. */
void Replay_GetManPlace(const s16 *__restrict in, f32 *__restrict out) {
    out[0] = in[0] / 10.0f;
    out[1] = in[1] / 10.0f;
    out[2] = in[2] / 10.0f;
}

extern f32 *Anim_GetHeadTurn(void *);
/* Keeps the look and the motion of the men who do not leave their place: the next batter and the coaches. */
void Replay_StoreStandingMan(s16 *arg0, struct V5355C8 *arg1) {
    u8 *p = (u8 *)arg1 + 0x250;
    arg0[0] = 100.0f * Anim_GetHeadTurn(p)[1];
    arg0[1] = 100.0f * Anim_GetHeadTurn(p)[2];
    arg0[2] = FieldModel_GetMotion(arg1, 0, 2);
    arg0[3] = 100.0f * Anim_GetFrame(p, 0, 2);
    *(u8 *)&arg0[4] = arg1->vf38();
}
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_5356B0 {
    f32 x, y, z, w;
    inline Vec4_5356B0() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_5356B0(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
} __attribute__((aligned(16)));
static inline f32 Unpack100_5356B0(s16 v) { return v / 100.0f; }
extern "C" void Anim_SetHeadTurn(void *, void *);
struct Anim_5356B0 { u16 id, frame; };
static inline void Set_5356B0(u8 *obj, const Anim_5356B0 *p, s32 a, s32 b) {
    if (p->id == 0xFFFF) {
        (void)obj;
    } else {
        if (p->id != FieldModel_GetMotion(obj, a, b)) {
            FieldModel_StartMotion(obj, p->id, a, b);
        }
        Anim_SetFrame(p->frame / 100.0f, obj + 0x250, a, b);
    }
}
#pragma ppc_iro_level 0
/* Gives a base coach the look and the motion of the recording. */
extern "C" void Replay_RestoreCoach(const s16 *in, u8 *obj) {
    Anim_SetHeadTurn(obj + 0x250, &Vec4_5356B0(0.0f, Unpack100_5356B0(in[0]), Unpack100_5356B0(in[1])));
    Set_5356B0(obj, (const Anim_5356B0 *)&in[2], 0, 2);
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[4]);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_5357F4 {
    f32 x, y, z, w;
    inline Vec4_5357F4() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_5357F4(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
} __attribute__((aligned(16)));
static inline f32 Unpack100_5357F4(s16 v) { return v / 100.0f; }
extern "C" void Anim_SetHeadTurn(void *, void *);
struct Anim_5357F4 { u16 id, frame; };
static inline void Set_5357F4(u8 *obj, const Anim_5357F4 *p, s32 a, s32 b) {
    if (p->id == 0xFFFF) {
        (void)obj;
    } else {
        if (p->id != FieldModel_GetMotion(obj, a, b)) {
            FieldModel_StartMotion(obj, p->id, a, b);
        }
        Anim_SetFrame(p->frame / 100.0f, obj + 0x250, a, b);
    }
}
extern "C" void Model_GetBoneTransform(void *, void *, s32);
extern "C" void FieldBat_SetTransform(void *, void *);
#pragma ppc_iro_level 0
/* Gives the next batter the look and the motion of the recording, with the bat in his hand. */
extern "C" void Replay_RestoreOnDeckBatter(const s16 *in, u8 *obj, void *dst) {
    Anim_SetHeadTurn(obj + 0x250, &Vec4_5357F4(0.0f, Unpack100_5357F4(in[0]), Unpack100_5357F4(in[1])));
    Set_5357F4(obj, (const Anim_5357F4 *)&in[2], 0, 2);
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[4]);
    f32 mtx[12];
    Model_GetBoneTransform(mtx, obj, 0x12);
    FieldBat_SetTransform(dst, mtx);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct Pose_535960 { s16 u, v; u16 id, frame; u8 b; };
static inline s16 LerpS_535960(s16 a, s16 b, f32 t) { return a + t * ((f32)b - (f32)a); }
static inline u16 LerpU_535960(u16 a, u16 b, f32 t) { return a + t * ((f32)b - (f32)a); }
/* Works out the look and the motion of a man who stays in his place between two frames of the recording. */
extern "C" void Replay_MixStandingMan(Pose_535960 *__restrict out, const Pose_535960 *__restrict a, const Pose_535960 *__restrict b, f32 t) {
    out->u = LerpS_535960(a->u, b->u, t);
    out->v = LerpS_535960(a->v, b->v, t);
    if (t < 0.5f) {
        out->id = a->id;
    } else {
        out->id = b->id;
    }
    if (a->id == b->id) {
        out->frame = LerpU_535960(a->frame, b->frame, t);
    } else if (t < 0.5f) {
        out->frame = a->frame;
    } else {
        out->frame = b->frame;
    }
    if (t < 0.5f) {
        out->b = a->b;
    } else {
        out->b = b->b;
    }
}
#pragma fp_contract reset
#pragma pop




extern f32 *Node3D_GetPosition(void *);
extern f32 *Node3D_GetRotation(void *);
extern void *fn_1_16CB4C(void *);
extern s32 FieldBat_GetShape(void *);
extern s32 FieldBat_GetType(void *);
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Pack_535AF0(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" f32 *Node3D_GetPosition(void *);
extern "C" f32 *Node3D_GetRotation(void *);
/* Keeps the place, the turn and whether an object is seen, such as the ball. */
extern "C" void Replay_StoreObject(s16 *out, u8 *obj) {
    if (obj != 0) {
        f32 *v = Node3D_GetPosition(obj);
        Pack_535AF0(&out[0], v[0], 10.0f);
        Pack_535AF0(&out[1], v[1], 10.0f);
        Pack_535AF0(&out[2], v[2], 10.0f);
        v = Node3D_GetRotation(obj);
        Pack_535AF0(&out[3], v[0], 1000.0f);
        Pack_535AF0(&out[4], v[1], 1000.0f);
        Pack_535AF0(&out[5], v[2], 1000.0f);
        *(u8 *)&out[6] = (obj[0x24] >> 6) & 1;
    }
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_535BE8 {
    f32 x, y, z, w;
    inline Vec4_535BE8() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
extern "C" void Node3D_SetPosition(void *, void *);
extern "C" void Node3D_SetRotation(void *, void *);
/* Puts an object such as the ball where the recording says. */
extern "C" void Replay_RestoreObject(const s16 *in, u8 *obj) {
    Vec4_535BE8 a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Node3D_SetPosition(obj, &a);
    Vec4_535BE8 b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Node3D_SetRotation(obj, &b);
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[6]);
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct S3_535D40 { s16 x, y, z; };
struct Pose_535D40 { S3_535D40 pos, rot; u8 b; };
static inline f32 Lerp_535D40(f32 a, f32 b, f32 t) { return a + t * (b - a); }
/* Works out where an object is between two frames of the recording. */
extern "C" void Replay_MixObject(Pose_535D40 *__restrict out, const Pose_535D40 *__restrict a, const Pose_535D40 *__restrict b, f32 t) {
    out->pos.x = Lerp_535D40(a->pos.x, b->pos.x, t);
    out->pos.y = Lerp_535D40(a->pos.y, b->pos.y, t);
    out->pos.z = Lerp_535D40(a->pos.z, b->pos.z, t);
    out->rot.x = Lerp_535D40(a->rot.x, b->rot.x, t);
    out->rot.y = Lerp_535D40(a->rot.y, b->rot.y, t);
    out->rot.z = Lerp_535D40(a->rot.z, b->rot.z, t);
    if (a->rot.x * b->rot.x < 0) {
        out->rot.x = t < 0.5f ? a->rot.x : b->rot.x;
    }
    if (a->rot.y * b->rot.y < 0) {
        out->rot.y = t < 0.5f ? a->rot.y : b->rot.y;
    }
    if (a->rot.z * b->rot.z < 0) {
        out->rot.z = t < 0.5f ? a->rot.z : b->rot.z;
    }
    if (t < 0.5f) {
        out->b = a->b;
    } else {
        out->b = b->b;
    }
}
#pragma fp_contract reset
#pragma pop



/* Reads from the recording where the ball is, for the camera to follow it. */
void Replay_GetObjectPlace(const s16 *__restrict in, f32 *__restrict out) {
    out[0] = in[0] / 10.0f;
    out[1] = in[1] / 10.0f;
    out[2] = in[2] / 10.0f;
}
#pragma push
#pragma cplusplus on
struct Head_536018 { s16 pos[3], rot[3]; u16 s; };
struct KeyA_536018 {
    PoseL_533378 head;
    Anim_533A20 anim;
    Pose_533D6C body;
    Pose_53460C players[8];
    Pose_53460C others[3];
    Anim_533A20 anim2;
    s16 pos[3];
    Pose_53460C extra[4];
    Pose_535D40 bat;
    u8 flag;
    Pose_535D40 ball;
};
struct KeyB_536018 {
    PoseL_533378 head;
    Pose_535248 players[9];
    Pose_535248 others[4];
    Pose_535960 one[1];
    Pose_535960 two[2];
    Pose_535248 extra[4];
    Pose_535D40 bat;
    Pose_535D40 ball;
};

/* Works out a whole frame of the replay between two of the recorded ones, so that slow motion is smooth. */
extern "C" void Replay_MixKeys(u8 *out_, const u8 *a_, const u8 *b_, f32 t, s32 kind) {
    Replay_MixCamera((PoseL_533378 *)out_, (const PoseL_533378 *)a_, (const PoseL_533378 *)b_, t);
    switch (kind) {
    case 0: {
        KeyA_536018 *out = (KeyA_536018 *)out_;
        const KeyA_536018 *a = (const KeyA_536018 *)a_;
        const KeyA_536018 *b = (const KeyA_536018 *)b_;
        s32 i;
        Replay_MixPlateMotion(&out->anim, &a->anim, &b->anim, t);
        Replay_MixBatterPlace(&out->body, &a->body, &b->body, t);
        for (i = 0; i < 8; i++) Replay_MixMan(&out->players[i], &a->players[i], &b->players[i], t);
        for (i = 0; i < 3; i++) Replay_MixMan(&out->others[i], &a->others[i], &b->others[i], t);
        Replay_MixPlateMotion(&out->anim2, &a->anim2, &b->anim2, t);
        Replay_MixCatcherPlace(out->pos, a->pos, b->pos, t);
        for (i = 0; i < 4; i++) Replay_MixMan(&out->extra[i], &a->extra[i], &b->extra[i], t);
        Replay_MixObject(&out->bat, &a->bat, &b->bat, t);
        Replay_MixShown(&out->flag, (u8 *)&a->flag, (u8 *)&b->flag, t);
        Replay_MixObject(&out->ball, &a->ball, &b->ball, t);
        break;
    }
    case 1: {
        KeyB_536018 *out = (KeyB_536018 *)out_;
        const KeyB_536018 *a = (const KeyB_536018 *)a_;
        const KeyB_536018 *b = (const KeyB_536018 *)b_;
        s32 i;
        for (i = 0; i < 9; i++) Replay_MixHitMan(&out->players[i], &a->players[i], &b->players[i], t);
        for (i = 0; i < 4; i++) Replay_MixHitMan(&out->others[i], &a->others[i], &b->others[i], t);
        for (i = 0; i < 1; i++) Replay_MixStandingMan(&out->one[i], &a->one[i], &b->one[i], t);
        for (i = 0; i < 2; i++) Replay_MixStandingMan(&out->two[i], &a->two[i], &b->two[i], t);
        for (i = 0; i < 4; i++) Replay_MixHitMan(&out->extra[i], &a->extra[i], &b->extra[i], t);
        Replay_MixObject(&out->bat, &a->bat, &b->bat, t);
        Replay_MixObject(&out->ball, &a->ball, &b->ball, t);
        break;
    }
    }
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Model_5362E0 { u16 id0; s16 frame0; u16 id1; s16 frame1; s16 blend; s16 w[4]; u8 held; u8 pad; s16 pos[3]; s16 rot[3]; };
static inline void Pack_5362E0(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" f32 *Node3D_GetPosition(void *);
extern "C" f32 *Node3D_GetRotation(void *);
extern "C" f32 Anim_GetShare(void *);
extern "C" void *Anim_GetPoseChange(void *);
extern "C" f32 SwingReach_GetSide(void *);
extern "C" f32 SwingReach_GetHeight(void *);
extern "C" f32 SwingReach_GetFrontShare(void *);
extern "C" f32 SwingReach_GetBackShare(void *);
extern "C" s32 PlateMotion_IsOwnForm(u16);
extern "C" s32 PlateMotion_IsFromExtraFile(u16);
extern "C" void *PlateBatterModel_GetBat(void *);
extern "C" s32 BatModel_GetState(void *);
extern "C" void *BatModel_GetBrokenPiece(void *);
static inline s16 Pack100_5362E0(f32 v) { return 100.0f * v; }
#pragma ppc_iro_level 0
/* Keeps every frame the batter's motions, their mix, the reach of the swing and the broken piece of the bat. */
extern "C" void Replay_StoreBatterMotion(Model_5362E0 *out, u8 *obj) {
    void *m;
    void *p;
    f32 *v;
    out->blend = Pack100_5362E0(Anim_GetShare(obj + 0x250));
    m = Anim_GetPoseChange(obj + 0x250);
    out->w[0] = Pack100_5362E0(SwingReach_GetSide(m));
    out->w[1] = Pack100_5362E0(SwingReach_GetHeight(m));
    out->w[2] = Pack100_5362E0(SwingReach_GetFrontShare(m));
    out->w[3] = Pack100_5362E0(SwingReach_GetBackShare(m));
    out->id0 = PlateModel_GetMotion(obj, 0, 0);
    if (out->id0 == 0xFFFF) {
        (void)obj;
    } else if (PlateMotion_IsOwnForm(out->id0) != 0) {
        switch ((u16)PlateMotion_GetNumber(out->id0)) {
        case 3:
        case 4:
        case 0x11:
            out->frame0 = Pack100_5362E0(Anim_GetFrame(obj + 0x250, 0, 0));
            out->id1 = PlateModel_GetMotion(obj, 0, 1);
            out->frame1 = Pack100_5362E0(Anim_GetFrame(obj + 0x250, 0, 1));
            break;
        default:
            out->frame0 = Pack100_5362E0(Anim_GetFrame(obj + 0x250, 0, 2));
            out->id1 = PlateModel_GetMotion(obj, 1, 2);
            if (out->id1 != 0xFFFF) {
                out->frame1 = Pack100_5362E0(Anim_GetFrame(obj + 0x250, 1, 2));
            }
            break;
        }
    } else if (PlateMotion_IsFromExtraFile(out->id0) != 0) {
        out->frame0 = Pack100_5362E0(Anim_GetFrame(obj + 0x250, 0, 2));
        out->id1 = PlateModel_GetMotion(obj, 1, 2);
        if (out->id1 != 0xFFFF) {
            (void)obj;
        }
    } else {
        out->frame0 = Pack100_5362E0(Anim_GetFrame(obj + 0x250, 0, 2));
        out->id1 = PlateModel_GetMotion(obj, 1, 2);
        if (out->id1 != 0xFFFF) {
            out->frame1 = Pack100_5362E0(Anim_GetFrame(obj + 0x250, 1, 2));
        }
    }
    out->held = BatModel_GetState(PlateBatterModel_GetBat(obj));
    if (out->held == 1) {
        p = BatModel_GetBrokenPiece(PlateBatterModel_GetBat(obj));
        v = Node3D_GetPosition(p);
        Pack_5362E0(&out->pos[0], v[0], 10.0f);
        Pack_5362E0(&out->pos[1], v[1], 10.0f);
        Pack_5362E0(&out->pos[2], v[2], 10.0f);
        v = Node3D_GetRotation(p);
        Pack_5362E0(&out->rot[0], v[0], 1000.0f);
        Pack_5362E0(&out->rot[1], v[1], 1000.0f);
        Pack_5362E0(&out->rot[2], v[2], 1000.0f);
    }
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#define F200_5366AC ((u16 (*)(u16))PlateMotion_GetNumber)
#define F53C_5366AC ((u16 (*)(void *, s32, s32))PlateModel_GetMotion)
struct Model_5366AC { u16 id0, frame0, id1, frame1, blend; s16 w[4]; u8 held; s16 pos[3], rot[3]; };
struct Vec4_5366AC {
    f32 x, y, z, w;
    inline Vec4_5366AC() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
extern "C" s32 PlateMotion_IsOwnForm(u16);
extern "C" s32 PlateMotion_IsLegsApart(u16);
extern "C" s32 PlateMotion_IsFromExtraFile(u16);
extern "C" void PlateModel_NoteTwoMotions(void *, s32, u16, s32, u16, s32);
extern "C" void PlateModel_NotePartMotion(void *, s32, u16, s32);
extern "C" void PlateModel_NoteLegsAndTrunk(void *, s32, u16, u16);
extern "C" void PlateModel_NoteExtraMotion(void *, u16, s32, s32);
extern "C" void BatModel_SetState(void *, s32);
extern "C" s32 BatModel_GetState(void *);
extern "C" void *BatModel_GetBrokenPiece(void *);
extern "C" void *PlateBatterModel_GetBat(void *);
extern "C" void Anim_StartTwoMotions(void *, s32, s32, s32, s32, s32, s32);
extern "C" void Anim_FadeToMotion(void *, s32, s32, f32, s32);
extern "C" void Anim_FadeToLegsAndTrunk(void *, s32, s32, f32, s32, s32);
extern "C" s32 Anim_IsMirrored(void *);
extern "C" void Anim_SetShare(void *, f32);
extern "C" void *Anim_GetPoseChange(void *);
extern "C" void PoseChange_SetOn(void *, s32);
extern "C" void SwingReach_SetAim(void *, s32, f32, f32, f32, f32);
extern "C" s32 BatterSharedMotions_GetFile(void *);
extern "C" s32 BatterSharedMotions_GetMotion(void *, s32);
extern "C" s32 BatterExtraMotions_GetFile(void *);
extern "C" s32 BatterExtraMotions_GetMotion(void *, s32);
extern "C" s32 BattingForm_GetFile(void *);
extern "C" s32 BattingForm_GetMotion(void *, s32);
extern "C" void Node3D_SetPosition(void *, void *);
extern "C" void Node3D_SetRotation(void *, void *);
static inline void SetPos_5366AC(void *p, const s16 *in) {
    Vec4_5366AC v;
    v.x = in[0] / 10.0f;
    v.y = in[1] / 10.0f;
    v.z = in[2] / 10.0f;
    Node3D_SetPosition(p, &v);
}
static inline void SetRot_5366AC(void *p, const s16 *in) {
    Vec4_5366AC v;
    v.x = in[0] / 1000.0f;
    v.y = in[1] / 1000.0f;
    v.z = in[2] / 1000.0f;
    Node3D_SetRotation(p, &v);
}
static inline f32 Unpack100_5366AC(s16 v) { return v / 100.0f; }
static inline void Blend_5366AC(void *m, u8 *obj, f32 a, f32 b, f32 c, f32 d) {
    SwingReach_SetAim(m, Anim_IsMirrored(obj + 0x250), a, b, c, d);
}
#pragma ppc_iro_level 0
/* Gives the batter the motions, the mix, the reach and the bat of the recording. */
extern "C" void Replay_RestoreBatterMotion(const Model_5366AC *in, u8 *obj, void *a, void *b, void *c) {
    void *m;
    u8 *q1, *q2, *q3, *q4, *q5, *q6, *q7, *q8, *q9, *q10;
    void *p;
    m = Anim_GetPoseChange(obj + 0x250);
    PoseChange_SetOn(m, 0);
    if (in->id0 == 0xFFFF) {
        (void)obj;
    } else if (PlateMotion_IsOwnForm(in->id0) != 0) {
        switch (F200_5366AC(in->id0)) {
            case 3:
            case 4:
            case 0x11:
            if (PlateMotion_IsLegsApart(in->id0) != 0) {
                if (in->id0 != F53C_5366AC(obj, 0, 0)) {
                    q1 = obj + 0x250;
                    Anim_FadeToLegsAndTrunk(q1, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id1)), 60.0f, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id0)));
                    PlateModel_NoteLegsAndTrunk(obj, 1, F200_5366AC(in->id1), F200_5366AC(in->id0));
                } else if (in->id1 != F53C_5366AC(obj, 0, 1)) {
                    switch (F200_5366AC(F53C_5366AC(obj, 0, 1))) {
                        case 3:
                        case 0x11:
                        q2 = obj + 0x250;
                        Anim_FadeToMotion(q2, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id1)), 10.0f, 1);
                        PlateModel_NotePartMotion(obj, 1, F200_5366AC(in->id1), 1);
                        break;
                        default:
                        q3 = obj + 0x250;
                        Anim_FadeToMotion(q3, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id1)), 10.0f, 1);
                        PlateModel_NotePartMotion(obj, 1, F200_5366AC(in->id1), 1);
                        break;
                    }
                }
            } else {
                if (in->id0 != F53C_5366AC(obj, 0, 0)) {
                    q4 = obj + 0x250;
                    Anim_StartMotion(q4, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id0)), 0, 0);
                    PlateModel_NoteMotion(obj, 1, F200_5366AC(in->id0), 0, 0);
                }
                if (in->id1 != F53C_5366AC(obj, 0, 1)) {
                    q5 = obj + 0x250;
                    Anim_StartMotion(q5, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id1)), 0, 1);
                    PlateModel_NoteMotion(obj, 1, F200_5366AC(in->id1), 0, 1);
                }
            }
            Anim_SetFrame(in->frame0 / 100.0f, obj + 0x250, 0, 0);
            Anim_SetFrame(in->frame1 / 100.0f, obj + 0x250, 0, 1);
            break;
            default:
            if (in->id1 == 0xFFFF) {
                if (in->id0 != F53C_5366AC(obj, 0, 2)) {
                    q6 = obj + 0x250;
                    Anim_StartMotion(q6, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id0)), 0, 2);
                    PlateModel_NoteMotion(obj, 1, F200_5366AC(in->id0), 0, 2);
                }
                Anim_SetFrame(in->frame0 / 100.0f, obj + 0x250, 0, 2);
            } else {
                if (in->id0 != F53C_5366AC(obj, 0, 2) || in->id1 != F53C_5366AC(obj, 1, 2)) {
                    q7 = obj + 0x250;
                    Anim_StartTwoMotions(q7, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id0)), 2, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id1)), 2);
                    PlateModel_NoteTwoMotions(obj, 1, F200_5366AC(in->id0), 2, F200_5366AC(in->id1), 2);
                    Anim_SetShare(q7, in->blend / 100.0f);
                }
                Anim_SetFrame(in->frame0 / 100.0f, obj + 0x250, 0, 2);
                Anim_SetFrame(in->frame1 / 100.0f, obj + 0x250, 1, 2);
            }
            if ((F200_5366AC(in->id0) >= 6 && F200_5366AC(in->id0) <= 0x10) || (F200_5366AC(in->id0) >= 0x15 && F200_5366AC(in->id0) <= 0x26)) {
                PoseChange_SetOn(m, 1);
                Blend_5366AC(m, obj, Unpack100_5366AC(in->w[0]), Unpack100_5366AC(in->w[1]), Unpack100_5366AC(in->w[2]), Unpack100_5366AC(in->w[3]));
            }
            break;
        }
    } else if (PlateMotion_IsFromExtraFile(in->id0) != 0) {
        if (in->id1 == 0xFFFF) {
            if (in->id0 != F53C_5366AC(obj, 0, 2)) {
                q8 = obj + 0x250;
                Anim_StartMotion(q8, BatterExtraMotions_GetFile(c), BatterExtraMotions_GetMotion(c, F200_5366AC(in->id0)), 0, 2);
                PlateModel_NoteExtraMotion(obj, F200_5366AC(in->id0), 0, 2);
            }
            Anim_SetFrame(in->frame0 / 100.0f, obj + 0x250, 0, 2);
        } else {
            (void)obj;
        }
    } else {
        if (in->id1 == 0xFFFF) {
            if (in->id0 != F53C_5366AC(obj, 0, 2)) {
                q9 = obj + 0x250;
                Anim_StartMotion(q9, BatterSharedMotions_GetFile(b), BatterSharedMotions_GetMotion(b, F200_5366AC(in->id0)), 0, 2);
                PlateModel_NoteMotion(obj, 0, F200_5366AC(in->id0), 0, 2);
            }
            Anim_SetFrame(in->frame0 / 100.0f, obj + 0x250, 0, 2);
        } else {
            if (in->id0 != F53C_5366AC(obj, 0, 2) || in->id1 != F53C_5366AC(obj, 1, 2)) {
                q10 = obj + 0x250;
                Anim_StartTwoMotions(q10, BatterSharedMotions_GetFile(b), BatterSharedMotions_GetMotion(b, F200_5366AC(in->id0)), 2, BatterSharedMotions_GetFile(b), BatterSharedMotions_GetMotion(b, F200_5366AC(in->id1)), 2);
                PlateModel_NoteTwoMotions(obj, 0, F200_5366AC(in->id0), 2, F200_5366AC(in->id1), 2);
                Anim_SetShare(q10, in->blend / 100.0f);
            }
            Anim_SetFrame(in->frame0 / 100.0f, obj + 0x250, 0, 2);
            Anim_SetFrame(in->frame1 / 100.0f, obj + 0x250, 1, 2);
        }
        if ((F200_5366AC(in->id0) >= 0x33 && F200_5366AC(in->id0) <= 0x37) || (F200_5366AC(in->id0) >= 0x42 && F200_5366AC(in->id0) <= 0x45)) {
            PoseChange_SetOn(m, 1);
            Blend_5366AC(m, obj, Unpack100_5366AC(in->w[0]), Unpack100_5366AC(in->w[1]), Unpack100_5366AC(in->w[2]), Unpack100_5366AC(in->w[3]));
        }
    }
    if (in->held != BatModel_GetState(PlateBatterModel_GetBat(obj))) {
        BatModel_SetState(PlateBatterModel_GetBat(obj), in->held);
    }
    if (in->held == 1) {
        p = BatModel_GetBrokenPiece(PlateBatterModel_GetBat(obj));
        SetPos_5366AC(p, in->pos);
        SetRot_5366AC(p, in->rot);
    }
}
#pragma ppc_iro_level reset
#pragma pop




extern f32 Anim_GetFourWayShare(void *);
extern f32 Anim_GetFourWayCross(void *);
extern s32 PlateMotion_IsFourWay(s32);
/* Keeps every frame the catcher's motion, or the four he mixes to reach the ball, and his expression. */
void Replay_StoreCatcherMotion(u8 *arg0, u8 *arg1) {
    *arg0 = Model_GetExpression(arg1);
    arg0[0xC] = 100.0f * Anim_GetFourWayShare(arg1 + 0x250);
    arg0[0xD] = 100.0f * Anim_GetFourWayCross(arg1 + 0x250);
    *(s16 *)(arg0 + 2) = PlateModel_GetMotion(arg1, 0, 2);
    if (PlateMotion_IsFourWay(*(u16 *)(arg0 + 2)) != 0) {
        *(s16 *)(arg0 + 4) = PlateModel_GetMotion(arg1, 1, 2);
        *(s16 *)(arg0 + 6) = PlateModel_GetMotion(arg1, 2, 2);
        *(s16 *)(arg0 + 8) = PlateModel_GetMotion(arg1, 3, 2);
        *(s16 *)(arg0 + 0xA) = 100.0f * Anim_GetFrame(arg1 + 0x250, 0, 2);
    } else {
        *(s16 *)(arg0 + 0xA) = 100.0f * Anim_GetFrame(arg1 + 0x250, 0, 2);
    }
}
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#define F200_537418 ((u16 (*)(u16))PlateMotion_GetNumber)
#define F53C_537418 ((u16 (*)(void *, s32, s32))PlateModel_GetMotion)
struct Pose_537418 { u8 flag; u16 id[4]; u16 frame; u8 u, v; };
extern "C" s32 CatcherMotions_GetFile(void *);
extern "C" s32 CatcherMotions_GetMotion(void *, s32);
extern "C" void Anim_StartFourMotions(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" void PlateModel_NoteFourMotions(void *, s32, u16, s32, u16, s32, u16, s32, u16, s32);
extern "C" void Anim_SetFourWayShare(void *, f32);
extern "C" void Anim_SetFourWayCross(void *, f32);

/* Gives the catcher the motion, or the four mixed ones, of the recording. */
extern "C" void Replay_RestoreCatcherMotion(const Pose_537418 *in, u8 *obj, void *a) {
    if (in->id[0] != 0xFFFF) {
        if (PlateMotion_IsFourWay(in->id[0]) != 0) {
            Anim_StartFourMotions(obj + 0x250, CatcherMotions_GetFile(a), CatcherMotions_GetMotion(a, F200_537418(in->id[0])), 2, CatcherMotions_GetFile(a), CatcherMotions_GetMotion(a, F200_537418(in->id[1])), 2, CatcherMotions_GetFile(a), CatcherMotions_GetMotion(a, F200_537418(in->id[2])), 2, CatcherMotions_GetFile(a), CatcherMotions_GetMotion(a, F200_537418(in->id[3])), 2);
            PlateModel_NoteFourMotions(obj, 0, F200_537418(in->id[0]), 2, F200_537418(in->id[1]), 2, F200_537418(in->id[2]), 2, F200_537418(in->id[3]), 2);
            Anim_SetFourWayShare(obj + 0x250, in->u / 100.0f);
            Anim_SetFourWayCross(obj + 0x250, in->v / 100.0f);
        } else {
            u32 id = in->id[0];
            if (id != F53C_537418(obj, 0, 2)) {
                Anim_StartMotion(obj + 0x250, CatcherMotions_GetFile(a), CatcherMotions_GetMotion(a, F200_537418(id)), 0, 2);
                PlateModel_NoteMotion(obj, 0, F200_537418(id), 0, 2);
            }
            Anim_SetFrame(in->frame / 100.0f, obj + 0x250, 0, 2);
        }
    }
}
#pragma pop


extern s32 ModelNode_GetModel(void *);
extern f32 *Node3D_GetScale(void *);
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Pack_5376AC(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" f32 *Node3D_GetPosition(void *);
extern "C" s32 ModelNode_GetModel(void *);
extern "C" f32 *Node3D_GetScale(void *);
/* Keeps the mark of where the pitch arrives: place, picture, size and whether it is seen. */
extern "C" void Replay_StorePitchMark(s16 *out, u8 *obj) {
    f32 *v = Node3D_GetPosition(obj);
    Pack_5376AC(&out[0], v[0], 10.0f);
    Pack_5376AC(&out[1], v[1], 10.0f);
    Pack_5376AC(&out[2], v[2], 10.0f);
    *(s32 *)&out[4] = ModelNode_GetModel(obj);
    *(u8 *)&out[6] = (obj[0x24] >> 6) & 1;
    v = Node3D_GetScale(obj);
    Pack_5376AC(&out[7], v[0], 1000.0f);
    Pack_5376AC(&out[8], v[1], 1000.0f);
    Pack_5376AC(&out[9], v[2], 1000.0f);
}
#pragma pop

/* Keeps every frame the motions of the legs and of the trunk of a fielder. */
void Replay_StoreFielderMotion(s16 *arg0, u8 *arg1) {
    u8 *p;
    arg0[0] = FieldModel_GetMotion(arg1, 0, 0);
    p = arg1 + 0x250;
    arg0[1] = 100.0f * Anim_GetFrame(p, 0, 0);
    arg0[2] = FieldModel_GetMotion(arg1, 0, 1);
    arg0[3] = 100.0f * Anim_GetFrame(p, 0, 1);
}

extern void FieldModel_AddMotion(void *, s32, s32, s32);
/* Gives a fielder the motions of legs and trunk of the recording. */
void Replay_RestoreFielderMotion(u16 *__restrict arg0, u8 *arg1) {
    u16 v = arg0[0];
    if (v != 0xFFFF) {
        if (v != FieldModel_GetMotion(arg1, 0, 0)) {
            FieldModel_AddMotion(arg1, v, 0, 0);
        }
        Anim_SetFrame(arg0[1] / 100.0f, arg1 + 0x250, 0, 0);
    }
    v = arg0[2];
    if (v != 0xFFFF) {
        if (v != FieldModel_GetMotion(arg1, 0, 1)) {
            FieldModel_AddMotion(arg1, v, 0, 1);
        }
        Anim_SetFrame(arg0[3] / 100.0f, arg1 + 0x250, 0, 1);
    }
}

/* Keeps every frame the motion of a runner. */
void Replay_StoreRunnerMotion(s16 *arg0, u8 *arg1) {
    arg0[0] = FieldModel_GetMotion(arg1, 0, 2);
    arg0[1] = 100.0f * Anim_GetFrame(arg1 + 0x250, 0, 2);
}

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" s32 Motion_IsNeverMirrored(u16);
extern "C" void Anim_SetMirrored(void *, int);
extern "C" void Model_SetScale(void *, void *);
/* Gives a runner the motion of the recording; the arrivals of a home run always begin at the plate and are never
   turned around. */
extern "C" void Replay_RestoreRunnerMotion(const u16 *in, u8 *obj) {
    if (Motion_IsNeverMirrored(in[0]) != 0) {
        Anim_SetMirrored(obj + 0x250, 0);
    }
    switch (in[0]) {
    case 0x31B:
    case 0x31C:
    case 0x31D: {
        f32 pos[4] __attribute__((aligned(16)));
        f32 scale[4] __attribute__((aligned(16)));
        pos[0] = 0.0f;
        pos[1] = 0.0f;
        pos[2] = 0.0f;
        pos[3] = 1.0f;
        Model_SetPosition(obj, pos);
        scale[0] = 1.0f;
        scale[1] = 1.0f;
        scale[2] = 1.0f;
        scale[3] = 1.0f;
        Model_SetScale(obj, scale);
        break;
    }
    }
    if (in[0] != FieldModel_GetMotion(obj, 0, 2)) {
        FieldModel_StartMotion(obj, in[0], 0, 2);
    }
    Anim_SetFrame(in[1] / 100.0f, obj + 0x250, 0, 2);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Notes in the recording that the bat has broken. */
void Replay_StoreBrokenBat(u8 *arg0, u8 arg1) { *arg0 = arg1; }

void fn_1_537B38(void) {
}

#pragma cplusplus on
/* Notes in the recording how the match is: inning, count, score, wind and mood of the crowd. */
extern "C" void Replay_StoreMatchState(u8 *arg0) {
    arg0[4] = ((u8 *)gMatch)[0x0];
    arg0[5] = ((u8 *)gMatch)[0x2];
    arg0[6] = ((u8 *)gMatch)[0x1A];
    arg0[7] = ((u8 *)gMatch)[0x1B];
    arg0[8] = ((u8 *)gMatch)[0x1C];
    arg0[9] = lbl_1_bss_12068[2][0x803];
    arg0[10] = lbl_1_bss_12068[3][0x803];
    arg0[11] = lbl_1_bss_12068[2][0x804];
    arg0[12] = lbl_1_bss_12068[3][0x804];
    arg0[13] = lbl_1_bss_12068[2][0x805];
    arg0[14] = lbl_1_bss_12068[3][0x805];
    arg0[16] = ((u8 *)gMatch)[0x16];
    arg0[17] = ((u8 *)gMatch)[0x14];
    arg0[18] = ((u8 *)gMatch)[0x12];
    if (gStadium != 0) {
        arg0[15] = Ballpark_GetCrowdMood(gStadium);
        *(s32 *)arg0 = ((VObj537B3C *)Ballpark_GetStadium())->v90();
    }
}
#pragma cplusplus reset
s32 fn_1_537C5C(void) { return 0; }

/* Puts the stadium as it was when the play was recorded. */
void Replay_RestoreBallpark(void *arg) {
    if (gStadium != 0) {
        Ballpark_RestoreForReplay(gStadium, arg);
    }
}


#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_537C80 {
    f32 x, y, z, w;
    inline Vec4_537C80() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_537C80 &operator=(const Vec4_537C80 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
static inline void Pack_537C80(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" void Model_CopyLook(void *, void *);
extern "C" void *Model_GetPosition(void *);
/* Keeps the look and the place of the pitcher. */
extern "C" void Replay_StorePitcherLook(u8 *out, void *obj) {
    Model_CopyLook(obj, out);
    Vec4_537C80 a;
    a = *(const Vec4_537C80 *)Model_GetPosition(obj);
    Pack_537C80((s16 *)(out + 0x54), a.x, 10.0f);
    Pack_537C80((s16 *)(out + 0x56), a.y, 10.0f);
    Pack_537C80((s16 *)(out + 0x58), a.z, 10.0f);
}
#pragma pop

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void Model_ApplyLook(void *, void *);
/* Dresses the pitcher of the replay and puts him in his place. */
extern "C" void Replay_RestorePitcherLook(const u8 *__restrict arg0, u8 *arg1) {
    Model_ApplyLook(arg1, (void *)arg0);
    if (*(const s32 *)(arg0 + 4) == 0) {
        Anim_SetMirrored(arg1 + 0x250, 0);
    } else {
        Anim_SetMirrored(arg1 + 0x250, 1);
    }
    Vec4A16 v;
    v.x = *(const s16 *)(arg0 + 0x54) / 10.0f;
    v.y = *(const s16 *)(arg0 + 0x56) / 10.0f;
    v.z = *(const s16 *)(arg0 + 0x58) / 10.0f;
    Model_SetPosition(arg1, &v);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Keeps the look of the batter and his kind of bat. */
void Replay_StoreBatterLook(void *arg0, void *arg1) {
    extern void Model_CopyLook(void *, void *);
    extern void *PlateBatterModel_GetBat(void *);
    extern s32 BatModel_GetType(void *);
    Model_CopyLook(arg1, arg0);
    M2C_FIELD(arg0, s32 *, 0x54) = BatModel_GetType(PlateBatterModel_GetBat(arg1));
}

/* Dresses the batter of the replay and gives him his bat. */
void Replay_RestoreBatterLook(void *arg0, void *arg1) {
    extern void Model_ApplyLook(void *, void *);
    extern void *PlateBatterModel_GetBat(void *);
    extern void BatModel_SetType(void *, s32);
    extern void BatModel_SetSide(void *, s32);
    extern void Anim_SetMirrored(void *, int);
    Model_ApplyLook(arg1, arg0);
    BatModel_SetType(PlateBatterModel_GetBat(arg1), M2C_FIELD(arg0, s32 *, 0x54));
    if (M2C_FIELD(arg0, s32 *, 0x4) == 0) {
        Anim_SetMirrored((u8 *)arg1 + 0x250, 0);
        BatModel_SetSide(PlateBatterModel_GetBat(arg1), 0);
    } else {
        Anim_SetMirrored((u8 *)arg1 + 0x250, 1);
        BatModel_SetSide(PlateBatterModel_GetBat(arg1), 1);
    }
}

/* Keeps the look of a fielder. */
void Replay_StoreFielderLook(void *arg0, void *arg1) {
    extern void Model_CopyLook(void *, void *);
    Model_CopyLook(arg1, arg0);
}

/* Keeps the look of the catcher. */
void Replay_StoreCatcherLook(void *arg0, void *arg1) {
    extern void Model_CopyLook(void *, void *);
    Model_CopyLook(arg1, arg0);
}

/* Dresses a fielder of the replay. */
void Replay_RestoreFielderLook(void *arg0, void *arg1) {
    extern void Model_ApplyLook(void *, void *);
    extern void Anim_SetMirrored(void *, int);
    Model_ApplyLook(arg1, arg0);
    if (M2C_FIELD(arg0, s32 *, 0x4) == 0) {
        Anim_SetMirrored((u8 *)arg1 + 0x250, 0);
    } else {
        Anim_SetMirrored((u8 *)arg1 + 0x250, 1);
    }
}

/* Dresses the catcher of the replay. */
void Replay_RestoreCatcherLook(void *arg0, void *arg1) {
    extern void Model_ApplyLook(void *, void *);
    extern void Anim_SetMirrored(void *, int);
    Model_ApplyLook(arg1, arg0);
    if (M2C_FIELD(arg0, s32 *, 0x4) == 0) {
        Anim_SetMirrored((u8 *)arg1 + 0x250, 0);
    } else {
        Anim_SetMirrored((u8 *)arg1 + 0x250, 1);
    }
}

/* Keeps the look of a runner and whether there is one on that base. */
void Replay_StoreRunnerLook(void *arg0, void *arg1, s32 arg2) {
    extern void Model_CopyLook(void *, void *);
    extern u8 *gAtBat;
    Model_CopyLook(arg1, arg0);
    if (gAtBat[arg2 * 0x28 + 0x37B90] != 0) {
        M2C_FIELD(arg0, u8 *, 0x54) = 1;
    } else {
        M2C_FIELD(arg0, u8 *, 0x54) = 0;
    }
}

/* Keeps the look of a runner after the hit. */
void Replay_StoreHitRunnerLook(void *arg0, void *arg1) {
    extern void Model_CopyLook(void *, void *);
    Model_CopyLook(arg1, arg0);
}

/* Dresses a runner of the replay, never turned around. */
void Replay_RestoreRunnerLook(void *arg0, u8 *arg1) {
    extern void Model_ApplyLook(void *, void *);
    extern void Anim_SetMirrored(void *, int);
    Model_ApplyLook(arg1, arg0);
    Anim_SetMirrored(arg1 + 0x250, 0);
}

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_538118 {
    f32 x, y, z, w;
    inline Vec4_538118() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_538118 &operator=(const Vec4_538118 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
static inline void Pack_538118(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" void Model_CopyLook(void *, void *);
extern "C" void *Model_GetPosition(void *);
extern "C" void *Model_GetRotation(void *);
/* Keeps the look, the place and the turn of the next batter. */
extern "C" void Replay_StoreOnDeckLook(u8 *out, void *obj) {
    Model_CopyLook(obj, out);
    Vec4_538118 a;
    a = *(const Vec4_538118 *)Model_GetPosition(obj);
    Pack_538118((s16 *)(out + 0x54), a.x, 10.0f);
    Pack_538118((s16 *)(out + 0x56), a.y, 10.0f);
    Pack_538118((s16 *)(out + 0x58), a.z, 10.0f);
    Vec4_538118 b;
    b = *(const Vec4_538118 *)Model_GetRotation(obj);
    Pack_538118((s16 *)(out + 0x5A), b.x, 1000.0f);
    Pack_538118((s16 *)(out + 0x5C), b.y, 1000.0f);
    Pack_538118((s16 *)(out + 0x5E), b.z, 1000.0f);
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_538278 {
    f32 x, y, z, w;
    inline Vec4_538278() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
extern "C" void Model_ApplyLook(void *, void *);
extern "C" void Anim_SetMirrored(void *, int);
/* Dresses the next batter of the replay and puts him in his place. */
extern "C" void Replay_RestoreOnDeckLook(u8 *data, u8 *obj) {
    const s16 *in = (const s16 *)(data + 0x54);
    Model_ApplyLook(obj, data);
    if (*(s32 *)(data + 4) == 0) {
        Anim_SetMirrored(obj + 0x250, 0);
    } else {
        Anim_SetMirrored(obj + 0x250, 1);
    }
    Vec4_538278 a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Vec4_538278 b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Model_SetRotation(obj, &b);
}
#pragma pop


/* Keeps the look of a base coach. */
void Replay_StoreCoachLook(void *arg0, void *arg1) {
    extern void Model_CopyLook(void *, void *);
    Model_CopyLook(arg1, arg0);
}

/* Dresses a base coach of the replay and puts him beside first or third base. */
void Replay_RestoreCoachLook(void *arg0, void *arg1, s32 arg2) {
    extern void Model_ApplyLook(void *, void *);
    f32 pos0[4] __attribute__((aligned(16)));
    f32 rot0[4] __attribute__((aligned(16)));
    f32 pos1[4] __attribute__((aligned(16)));
    f32 rot1[4] __attribute__((aligned(16)));
    Model_ApplyLook(arg1, arg0);
    switch (arg2) {
    case 0:
        pos0[0] = 225.88258f;
        pos0[1] = 0.2053478f;
        pos0[2] = -133.47607f;
        pos0[3] = 1.0f;
        Model_SetPosition(arg1, pos0);
        rot0[0] = 0.0f;
        rot0[1] = 3.9269907f;
        rot0[2] = 0.0f;
        rot0[3] = 1.0f;
        Model_SetRotation(arg1, rot0);
        break;
    case 1:
        pos1[0] = -225.88258f;
        pos1[1] = 0.2053478f;
        pos1[2] = -133.47607f;
        pos1[3] = 1.0f;
        Model_SetPosition(arg1, pos1);
        rot1[0] = 0.0f;
        rot1[1] = 2.3561945f;
        rot1[2] = 0.0f;
        rot1[3] = 1.0f;
        Model_SetRotation(arg1, rot1);
        break;
    }
}

/* Keeps the look of a base umpire. */
void Replay_StoreBaseUmpireLook(void *arg0, void *arg1) {
    extern void Model_CopyLook(void *, void *);
    Model_CopyLook(arg1, arg0);
}

/* Keeps the look of the umpire behind the plate. */
void Replay_StorePlateUmpireLook(void *arg0, void *arg1) {
    extern void Model_CopyLook(void *, void *);
    Model_CopyLook(arg1, arg0);
}

/* Dresses a base umpire of the replay. */
void Replay_RestoreBaseUmpireLook(void *arg0, void *arg1) {
    extern void Model_ApplyLook(void *, void *);
    Model_ApplyLook(arg1, arg0);
}

/* Dresses the umpire behind the plate of the replay. */
void Replay_RestorePlateUmpireLook(void *arg0, void *arg1) {
    extern void Model_ApplyLook(void *, void *);
    Model_ApplyLook(arg1, arg0);
}

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Pack_538584(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" f32 *Node3D_GetPosition(void *);
extern "C" f32 *Node3D_GetRotation(void *);
extern "C" void *fn_1_16CB4C(void *);
extern "C" s32 FieldBat_GetShape(void *);
extern "C" s32 FieldBat_GetType(void *);
/* Keeps the bat the batter has let go: place, turn, whole or broken and kind. */
extern "C" void Replay_StoreLooseBat(s16 *out, void *obj) {
    if (obj != 0) {
        f32 *v = Node3D_GetPosition(fn_1_16CB4C(obj));
        Pack_538584(&out[0], v[0], 10.0f);
        Pack_538584(&out[1], v[1], 10.0f);
        Pack_538584(&out[2], v[2], 10.0f);
        v = Node3D_GetRotation(fn_1_16CB4C(obj));
        Pack_538584(&out[3], v[0], 1000.0f);
        Pack_538584(&out[4], v[1], 1000.0f);
        Pack_538584(&out[5], v[2], 1000.0f);
        *(s32 *)&out[6] = FieldBat_GetShape(obj);
        *(s32 *)&out[8] = FieldBat_GetType(obj);
    }
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_538690 {
    f32 x, y, z, w;
    inline Vec4_538690() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
extern "C" void Node3D_SetPosition(void *, void *);
extern "C" void Node3D_SetRotation(void *, void *);
extern "C" void *fn_1_16CB4C(void *);
extern "C" void FieldBat_SetShape(void *, s32);
extern "C" void FieldBat_SetType(void *, s32);
/* Puts the bat the batter let go where the recording says. */
extern "C" void Replay_RestoreLooseBat(const s16 *in, void *obj) {
    void *p = fn_1_16CB4C(obj);
    Vec4_538690 a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Node3D_SetPosition(p, &a);
    p = fn_1_16CB4C(obj);
    Vec4_538690 b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Node3D_SetRotation(p, &b);
    FieldBat_SetShape(obj, *(const s32 *)&in[6]);
    FieldBat_SetType(obj, *(const s32 *)&in[8]);
}
#pragma pop
#pragma push
#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, u32);
extern "C" void *memset(void *, int, u32);
struct Key_5387F0 { u8 data[0x188]; };
struct Tape_5387F0 { Key_5387F0 keys[0x36050 / 0x188]; u8 pad[0x36050 % 0x188]; u16 count; u16 cut; };
/* Gives a frame of the recording: the one kept, or one worked out between two when the frame was not kept. */
extern "C" void Replay_ReadKey(const Tape_5387F0 *tape, Key_5387F0 *dst, u16 frame, s32 kind) {
    if (frame % 3 == 0) {
        memcpy(dst, &tape->keys[frame / 3], sizeof(Key_5387F0));
    } else {
        u16 lo, hi, cut; s32 last;
        memset(dst, 0, sizeof(Key_5387F0));
        lo = frame / 3;
        hi = lo + 1;
        cut = tape->cut;
        if (cut != 0) {
            if (frame < cut && cut <= hi * 3) {
                hi--;
            }
            if (lo * 3 < cut && cut <= frame) {
                lo++;
            }
        }
        last = (tape->count - 1) / 3;
        if (lo > (u16)last) {
            lo--;
        }
        if (hi > (u16)last) {
            hi--;
        }
        if (lo == hi) {
            memcpy(dst, &tape->keys[lo], sizeof(Key_5387F0));
        } else {
            f32 t = (frame - lo * 3) / 3.0f;
            Replay_MixKeys((u8 *)dst, tape->keys[lo].data, tape->keys[hi].data, t, kind);
        }
    }
}
#pragma pop



extern void ResultScreen_Create(void *);
extern u8 lbl_1_data_1458B8[];
extern s32 Scene_GetPrevious(void);

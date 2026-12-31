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
extern u32 lbl_1_data_145D30[0xA0 / 4] ;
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

#pragma dont_inline on
s16 *Layout_GetPlace(s32, s32);
void Picture_Load(void *, s32, u32);
void Pane_SetPosXY(void *, f32, f32);
int Pane_AddPosXY();
int FileData_LoadPalette();
int Picture_SetPalettes();
int TeamCell_Create();
int NumberText_SetAlign();
int NumberText_Create();
int NumberText_CreateWithStyle();
int NumberText_SetColor();
int NumberText_SetValue();
int NumberText_SetSpacing();
typedef struct { s32 id; u16 a, b, c, d, e, f; s32 g; s32 h; s32 i; } P525424;
#pragma cplusplus on
class O525424 { public: virtual void f8(); virtual void fC(); virtual void f10(s32); };
#define VC(o) ((O525424 *)(o))->f10(1)

#pragma cplusplus reset
#pragma dont_inline reset

extern void MenuScreen_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_145250[];

void *ProfileWinLossMenu_Create(void *arg0) {
    s32 *q = (s32 *)arg0;
    s32 i;
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_145250);
    __construct_array((u8 *)arg0 + 0x2990, Picture_Create, Picture_Destroy, 0x100, 7);
    for (i = 0; i < 7; i++) {
        q[0x2970 / 4 + i] = 0;
        q[0x2938 / 4 + i] = 0;
        q[0x2954 / 4 + i] = 0;
    }
    for (i = 0; i < 35; i++) {
        *(s32 *)((u8 *)arg0 + 0x3090 + i * 4) = 0;
    }
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
extern "C" void *ProfileWinLossMenu_Destroy(u8 *arg0, s32 arg1) {
    if (arg0) {
        u8 *row;
    Fn525AC0Del *none2;
    Fn525AC0Del *none1;
    s32 off2;
    Fn525AC0Del *p;
    s32 koff;
    s32 off;
    u32 k;
    u32 i;
    u32 j;
    u8 *q;
        *(void **)arg0 = ((u8 *)lbl_1_data_145250);
        for (i = 0, off = 0, none1 = 0; i < 7; i++, off += 4) {
            q = arg0 + off;
            p = *(Fn525AC0Del **)(q + 0x2970);
            if (p != 0) {
                delete p;
                q = arg0 + off;
                *(Fn525AC0Del **)(q + 0x2970) = none1;
            }
            p = *(Fn525AC0Del **)(q + 0x2938);
            if (p != 0) {
                delete p;
                q = arg0 + off;
                *(Fn525AC0Del **)(q + 0x2938) = none1;
            }
            p = *(Fn525AC0Del **)(q + 0x2954);
            if (p != 0) {
                delete p;
                *(Fn525AC0Del **)(arg0 + off + 0x2954) = none1;
            }
        }
        for (j = 0, off2 = 0, none2 = 0; j < 7; j++, off2 += 0x14) {
            row = (u8 *)(off2 + (u32)arg0);
            for (k = 0, koff = 0; k < 5; k++, koff += 4) {
                p = *(Fn525AC0Del **)((u8 *)(koff + (u32)row) + 0x3090);
                if (p != 0) {
                    delete p;
                    *(Fn525AC0Del **)((u8 *)(koff + (u32)row) + 0x3090) = none2;
                }
            }
        }
        __destroy_arr(arg0 + 0x2990, (void *)Picture_Destroy, 0x100, 7);
        MenuScreen_Destroy(arg0, 0);
        if (0 < arg1) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 gProfileWinLossFiles[];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void ProfileWinLossMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)gProfileWinLossFiles), 1);
    Screen_SetState(arg0, 2);
}

extern void MenuScreen_Build(void *);
void ProfileWinLossMenu_Build(void *arg0) {
    s32 fn_1_DA32C(void *);
    void Scene_ShowBackground(void *);
    extern void MenuScreen_Build(void *);
    void ProfileWinLossMenu_BuildParts(void *);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    ProfileWinLossMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

extern void Screen_Update(void *);
void ProfileWinLossMenu_Update(void *arg0) {
    Screen_Update(arg0);
    if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((struct ObjVtC0 *)arg0)->vfC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
}

extern void fn_1_E5030(void *, s32, s32);
extern void ProfileWinLossMenu_BuildRows(void *);
extern void Screen_AddPictureGroup(void *, s32, s32, s32);
void ProfileWinLossMenu_BuildParts(void *arg0) {
    Screen_AddHelpItem(arg0, 1);
    fn_1_E5030(arg0, *(s32 *)((u8 *)gProfileWinLossFiles), 0x400A1F2C);
    ProfileWinLossMenu_BuildRows(arg0);
    Screen_AddPictureGroup(arg0, *(s32 *)((u8 *)gProfileWinLossFiles), 0x400A1F98, 0xB);
}
#pragma cplusplus on
typedef struct B525DCC { f32 x, y, z, w; } B525DCC;
typedef struct O525DCC { u8 d[0x100]; } O525DCC;
struct S525DCC {
    u8 pad0[0x2970];
    void *h[7];
    u8 pad298c[4];
    O525DCC obj[7];
    void *p[7][5];
};
/*V*/extern "C" void Math_ClearRect(void *);
extern "C" void *ProfileTable_GetSelectedRecord(void);
extern "C" u16 *ProfileRecord_GetTotalRecord(void *);
extern "C" u16 *ProfileRecord_GetCpuRecord(void *);
extern "C" u16 *ProfileRecord_GetFilteredTotalRecord(void *);
extern "C" u16 *ProfileRecord_GetFilteredCpuRecord(void *);
extern "C" u16 *ProfileRecord_GetVersusRecord(void *, u32);
extern "C" u16 *ProfileRecord_GetFilteredVersusRecord(void *, u32);
extern "C" void *ProfileRecord_GetSlot(void);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, u32);
extern "C" void SurfBuilder_AddFromFileAtPlace(void *, s32, u32, s32, u32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void ProfileWinLossMenu_BuildProfileName(u8 *, s32);
extern "C" void ProfileWinLossMenu_BuildPanel(void *, s32);
#pragma function_align 4
extern "C" void ProfileWinLossMenu_BuildRows(void *arg0) {
    s32 y;
    s32 skip;
    s32 i;
    B525DCC buf;
    Math_ClearRect(&buf);
    S525DCC *self = (S525DCC *)arg0;
    void *team = ProfileTable_GetSelectedRecord();
    u16 *s0 = ProfileRecord_GetTotalRecord(team);
    u16 *s1 = ProfileRecord_GetCpuRecord(team);
    u16 *s2 = ProfileRecord_GetFilteredTotalRecord(team);
    u16 *s3 = ProfileRecord_GetFilteredCpuRecord(team);
    u16 *a[5];
    u16 *b[5];
    u32 kinds[5] = { 0, 1, 2, 3, 4 };
    u32 k;
    for (k = 0; k < 5; k++) {
        a[k] = ProfileRecord_GetVersusRecord(team, kinds[k]);
        b[k] = ProfileRecord_GetFilteredVersusRecord(team, kinds[k]);
    }
    u16 val[7][5] = {
        { s0[0], s0[1], s0[2], s2[0], s2[1] },
        { s1[0], s1[1], s1[2], s3[0], s3[1] },
        { a[0][0], a[0][1], a[0][2], b[0][0], b[0][1] },
        { a[1][0], a[1][1], a[1][2], b[1][0], b[1][1] },
        { a[2][0], a[2][1], a[2][2], b[2][0], b[2][1] },
        { a[3][0], a[3][1], a[3][2], b[3][0], b[3][1] },
        { a[4][0], a[4][1], a[4][2], b[4][0], b[4][1] },
    };
    struct I525DCC { u32 v[3]; };
    I525DCC tex = { { 0x40000A24, 0x40000A24, 0x40000BC0 } };
    I525DCC posB = { { 0x400000AC, 0x400000B0, 0x400000B4 } };
    I525DCC posA = { { 0, 0, 0x400000B8 } };
    u32 names[3][6] = {
        { 0x400A1FD4, 0x400A201C, 0x400A2064, 0x400A20AC, 0x400A20F4, 0x400A213C },
        { 0x400A21BC, 0x400A2204, 0x400A224C, 0x400A2294, 0x400A22DC, 0x400A2324 },
        { 0, 0, 0x400A23A4, 0x400A23EC, 0x400A2434, 0x400A247C },
    };
    u32 slots[7] = { 0x400A1900, 0x400A1904, 0x400A1908, 0x400A190C, 0x400A1910, 0x400A1914, 0x400A1918 };
    u32 nums[2][5] = {
        { 0x400000D8, 0x400000DC, 0x400000E0, 0x400A191C, 0x400A1920 },
        { 0x400000D8, 0x400000DC, 0x400000E0, 0x400A191C, 0x400A1920 },
    };
    ProfileTable_GetSelectedRecord();
    skip = (s32)ProfileRecord_GetSlot();
    s16 *top = Layout_GetPlace(*(s32 *)((u8 *)gProfileWinLossFiles), posB.v[2]);
    s16 *bottom = Layout_GetPlace(*(s32 *)((u8 *)gProfileWinLossFiles), posA.v[2]);
    s32 step = bottom[1] - top[1];
    for (i = 0, y = 0; i < 7; i++) {
        if (i < 3) {
            ProfileWinLossMenu_BuildPanel(self, i);
        }
        if (i == (s32)skip + 2) continue;
        if (i < 2) {
            self->h[i] = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(self->h[i], *(s32 *)((u8 *)gProfileWinLossFiles), tex.v[i]);
            u32 j;
            for (j = 0; j < 6; j++) {
                if (names[i][j] == 0) continue;
                SurfBuilder_AddFromFileAtPlace(self->h[i], *(s32 *)((u8 *)gProfileWinLossFiles), names[i][j], *(s32 *)((u8 *)gProfileWinLossFiles), slots[j]);
            }
        } else {
            self->h[i] = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(self->h[i], *(s32 *)((u8 *)gProfileWinLossFiles), tex.v[2]);
            ProfileWinLossMenu_BuildProfileName((u8 *)self, i - 2);
            u32 j;
            for (j = 0; j < 6; j++) {
                if (names[2][j] == 0) continue;
                SurfBuilder_AddFromFileAtPlace(self->h[i], *(s32 *)((u8 *)gProfileWinLossFiles), names[2][j], *(s32 *)((u8 *)gProfileWinLossFiles), slots[j]);
            }
        }
        /* the five numbers of this row */
        S525DCC *row = (S525DCC *)((u8 *)self + i * 20);
        u32 m;
        for (m = 0; m < 5; m++) {
            s16 *pos;
            if (i < 2) {
                pos = Layout_GetPlace(*(s32 *)((u8 *)gProfileWinLossFiles), nums[0][m]);
            } else {
                pos = Layout_GetPlace(*(s32 *)((u8 *)gProfileWinLossFiles), nums[1][m]);
            }
            if (m < 3) {
                row->p[0][m] = (void *)NumberText_Create(&self->obj[i], 2, 4);
                NumberText_SetColor(row->p[0][m], 0);
            } else {
                row->p[0][m] = (void *)NumberText_Create(&self->obj[i], 1, 4);
                if (i == 0) {
                    NumberText_SetColor(row->p[0][m], 3);
                } else if (i == 1) {
                    NumberText_SetColor(row->p[0][m], 2);
                } else {
                    NumberText_SetColor(row->p[0][m], 6);
                }
            }
            Pane_SetRoot(row->p[0][m], 0);
            NumberText_SetAlign(row->p[0][m], 1);
            Pane_SetPosXY(row->p[0][m], pos[0], pos[1]);
            if (val[i][m] < 9999) {
                NumberText_SetValue(row->p[0][m], val[i][m], 1, 0);
            } else {
                NumberText_SetValue(row->p[0][m], 9999, 1, 0);
            }
        }
        Picture_SetData(&self->obj[i], SurfBuilder_Build(self->h[i], 1));
        Screen_AttachNode(&self->obj[i], (void *)Screen_GetLayer(self, 0xb));
        Pane_SetRoot(&self->obj[i], 0);
        if (i < 2) {
            s16 *pos = Layout_GetPlace(*(s32 *)((u8 *)gProfileWinLossFiles), posB.v[i]);
            Pane_SetPosXY(&self->obj[i], pos[0], pos[1]);
        } else {
            s16 *pos = Layout_GetPlace(*(s32 *)((u8 *)gProfileWinLossFiles), posB.v[2]);
            Pane_SetPosXY(&self->obj[i], pos[0], pos[1] + step * y);
            y++;
        }
    }
}
/* the weak copy of the header constructor: a colour or point of zeros */
extern "C" __declspec(weak) void Math_ClearRect(void *color) {
    f32 *c = (f32 *)color;
    c[0] = c[1] = c[2] = c[3] = 0.0f;
}
#pragma function_align reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *Label_Add(s32, s32, u16);
extern "C" void *ProfileTable_GetRecord(s32);
extern "C" void *ProfileRecord_GetName(s32);
extern "C" const Tbl526550 lbl_1_rodata_365BC;
extern "C" const u32 lbl_1_rodata_14CE8;
extern "C" void ProfileWinLossMenu_BuildProfileName(u8 *self, s32 idx) {
    f32 pos[4] __attribute__((aligned(16)));
    void *item;

    Math_ClearVec4(pos);
    Tbl526550 tbl = { { 0, 1, 2, 3, 4 } };
    s32 id = 0x400000F4;
    Layout_LoadPoint(pos, *(s32 *)((u8 *)gProfileWinLossFiles), id);
    ((VObj526550 **)(self + 0x2954))[idx] = (VObj526550 *)Label_Add(Screen_GetLayer(self, 0xB), 0x20, lbl_1_rodata_14CE8);
    Pane_SetPosXY(((VObj526550 **)(self + 0x2954))[idx], pos[0], pos[1]);
    Screen_AttachNode(((VObj526550 **)(self + 0x2954))[idx], self + 0x2990 + (idx + 2) * 0x100);
    ((VObj526550 **)(self + 0x2954))[idx]->vf10(1);
    Pane_SetRoot(((VObj526550 **)(self + 0x2954))[idx], 0);
    item = ProfileTable_GetRecord(tbl.v[idx]);
    if (ProfileRecord_IsUsed(item) != 0) {
        ((VObj526550 **)(self + 0x2954))[idx]->vf40(ProfileRecord_GetName((s32)item));
    } else {
        ((VObj526550 **)(self + 0x2954))[idx]->vf40(Profile_GetText(2));
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* the weak copy of the header constructor: a point at the origin */
extern "C" __declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
extern "C" void ProfileWinLossMenu_BuildPanel(void *arg0, s32 idx) {
    u8 *self = (u8 *)arg0;
    s32 ids[3] = { 0x400000A0, 0x400000A4, 0x400000A8 };
    s32 types[3] = { 0, 3, 2 };
    s32 pos[3][2] = { { 0x1FA, 0x38 }, { 0x1FA, 0x38 }, { 0x1FA, 0xEA } };
    s16 *ofs = Layout_GetPlace(*(s32 *)((u8 *)gProfileWinLossFiles), ids[idx]);

    ((VObj527224 **)(self + 0x2938))[idx] = (VObj527224 *)Screen_CreatePanel(Screen_GetLayer(arg0, 4), 0);
    Pane_SetRoot(((VObj527224 **)(self + 0x2938))[idx], 0);
    ((VObj527224 **)(self + 0x2938))[idx]->vf3C(pos[idx][0], pos[idx][1]);
    Pane_SetPosXY(((VObj527224 **)(self + 0x2938))[idx], ofs[0], ofs[1]);
    Panel_SetPalette(((VObj527224 **)(self + 0x2938))[idx], types[idx]);
}
#pragma cplusplus reset

void *ProfileNameMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x2DE0, 1);
    if (p != 0) {
        p = ProfileNameMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_Init(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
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
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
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
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
s32 gProfileWinLossFiles[2] = { 3369, 0 };
void *lbl_1_data_145250[56] = {
    0, 0, (void *)ProfileWinLossMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)ProfileWinLossMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ProfileWinLossMenu_Build, (void *)Screen_UpdateEnter,
    (void *)ProfileWinLossMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};

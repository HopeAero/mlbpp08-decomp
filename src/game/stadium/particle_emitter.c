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
extern u8 lbl_1_data_145250[224];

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
extern void *lbl_1_data_145490[];
extern const float lbl_1_rodata_36638;
extern const float lbl_1_rodata_3663C;

void *ParticleEmitter_Create(void *arg0, int arg1, int arg2, int arg3, int arg4) {
    char *p = arg0;
    Task_Init(arg0);
    *(void **)p = ((char *)lbl_1_data_145490);
    *(int *)(p + 0x34) = 0;
    *(int *)(p + 0x38) = 0;
    *(int *)(p + 0x3C) = arg1;
    *(float *)(p + 0x40) = 0.0f;
    *(int *)(p + 0x44) = arg2;
    *(int *)(p + 0x48) = 0;
    *(int *)(p + 0x50) = 0;
    *(char *)(p + 0x55) = 0;
    *(float *)(p + 0x58) = (1.0f / 60.0f);
    PieceMesh_Init(p + 0x5C);
    *(int *)(p + 0x74) = 0;
    *(int *)(p + 0xC) = 0x13000000;
    memset(p + 0x180, 0, 0x10);
    memset(p + 0x190, 0, 0x10);
    if (arg3 != 0) {
        *(int *)(p + 0x180) = arg3;
        *(int *)(p + 0x190) = arg4;
    }
    return arg0;
}

void *ParticleEmitter_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PieceMesh_Destroy((u8 *)arg0 + 0x5C, -1);
        Task_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 ParticleEmitter_RunStep(fn_1_527AC4_Cls *arg0, s32 *arg1) {
    switch (arg1[1]) {
    case 1:
        if (arg0->vf14() == 0) return 2;
        break;
    case 2:
        if (arg0->vf18() == 0) return 2;
        break;
    case 3:
        arg0->vf1C();
        break;
    default:
        return 0;
    }
    return 1;
}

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
struct Corner527B60 { f32 x, y; };
struct Vertex527B60 { u8 pad0[0x30]; f32 u, v; u8 pad38[8]; };
struct Emitter527B60 { u8 pad0[0x80]; Vertex527B60 vtx[4]; };
extern "C" s32 ParticleEmitter_Build(u8 *self) {
    void *obj;
    VObj526550 *o;
    s32 n;
    s32 i;
    f32 color[4] __attribute__((aligned(16)));

    obj = Memory_New(0x110);
    if (obj != 0) {
        obj = ModelNode_Init(obj);
    }
    *(void **)(self + 0x74) = obj;
    PieceMesh_SetPieceCount(self + 0x5C, 1);
    Screen_AttachNode(*(void **)(self + 0x74), *(void **)(self + 0x3C));
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f;
    Node3D_SetPosition(*(void **)(self + 0x74), color);
    ModelNode_SetShader(*(void **)(self + 0x74), self + 0x5C);
    o = PieceMesh_GetPiece(self + 0x5C, 0);
    MeshPiece_SetTexture(o, 0);
    MeshPiece_AllocVertices(o, 0, *(s32 *)(self + 0x44) << 2);
    o = RenderState_Create();
    RenderState_SetDepthWrite(o, 0);
    RenderState_SetDepthCompare(o, 2);
    RenderState_SetDepthTest(o, 1);
    RenderState_SetLighting(o, 0);
    RenderState_SetBlend(o, 1);
    RenderState_SetBlendMode(o, 0);
    ModelNode_SetRenderState(*(void **)(self + 0x74), o);
    if (o != 0) {
        o->vf08();
    }
    if (*(s32 *)(self + 0x180) != 0) {
        o = TextureTable_Create(1);
        TextureTable_SetTextures(o, self + 0x180);
        TextureTable_SetPalettes(o, self + 0x190);
        ModelNode_SetTextureSet(*(void **)(self + 0x74), o);
        if (o != 0) {
            o->vf08();
        }
    } else {
        o = NullTextures_Get();
        ModelNode_SetTextureSet(*(void **)(self + 0x74), o);
        if (o != 0) {
            o->vf08();
        }
    }
    (*(VObj526550 **)(self + 0x74))->vf10(0);
    n = *(s32 *)(self + 0x44);
    *(bool *)(self + 0x54) = false;
    *(void **)(self + 0x34) = __construct_new_array(Memory_NewArray(n * 0x90 + 0x10), (void *)Particle_Create, 0, 0x90, n);
    memset(*(void **)(self + 0x34), 0, *(s32 *)(self + 0x44) * 0x90);
    Corner527B60 corners[4] = { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 1.0f, 0.0f }, { 1.0f, 1.0f } };
    for (i = 0; i < 4; i++) {
        MeshVertex_Init(&((Emitter527B60 *)self)->vtx[i]);
        ((Emitter527B60 *)self)->vtx[i].u = corners[i].x;
        ((Emitter527B60 *)self)->vtx[i].v = corners[i].y;
    }
    return 1;
}
#pragma cplusplus reset

extern "C" void Particle_Create(f32 *arg0) {
    s32 i;
    for (i = 0; i < 6; i++) {
        arg0[4 + i * 4 + 2] = 0.0f;
        arg0[4 + i * 4 + 1] = 0.0f;
        arg0[4 + i * 4] = 0.0f;
        arg0[4 + i * 4 + 3] = 1.0f;
    }
}

extern "C" void ParticleEmitter_Release(O527E8C *self) {
    Dtor527E8C *p = (Dtor527E8C *)self->p74;
    if (p != 0) {
        delete p;
        self->p74 = 0;
    }
    u8 *q = (u8 *)self->p34;
    if (q != 0) {
        if (q != 0) {
            Memory_DeleteArray(q - 0x10);
        }
        self->p34 = 0;
    }
}

extern "C" s32 ParticleEmitter_Update(u8 *arg0) {
    if (arg0[0x55] != 0) {
        ParticleEmitter_UpdateParticles(arg0);
    }
    if (ParticleEmitter_UpdateLife(arg0) == 0) return 0;
    return 1;
}

#pragma cplusplus on
extern "C" s32 ParticleEmitter_UpdateLife(void *arg0) {
    Obj527F58 *self = (Obj527F58 *)arg0;
    if (self->unk38 == 0 && self->unk54 == 1) {
        self->unk74->vf10(0);
        self->unk54 = 0;
        self->unk55 = 0;
    } else if (self->unk38 > 0 && self->unk54 == 1) {
        self->unk74->vf10(1);
        self->unk54 = 1;
    }
    self->unk50 = self->unk38;
    switch (self->unk48) {
    case 1:
        if (self->unk40 > self->unk4C) {
            return 0;
        }
        self->unk40 += self->unk58;
        break;
    case 2:
        if (self->unk38 == 0) {
            if (self->unk40 > self->unk4C) {
                return 0;
            }
            self->unk40 += self->unk58;
        }
        break;
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class Obj528464 {
public:
    virtual ~Obj528464();
    virtual void vf0C();
    virtual void vf10();
};
#pragma ppc_iro_level 0
struct V52806C {
    f32 x, y, z, w;
    V52806C() {}
    V52806C(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
    void zero() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
struct M52806C { f32 m[3][4]; } __attribute__((aligned(16)));
struct P52806C {
    f32 color[4];
    V52806C pos;
    V52806C vel;
    V52806C size;
    V52806C vel40;
    V52806C vel50;
    V52806C vel60;
    f32 angle;
    f32 spin;
    f32 fadeIn;
    f32 unk7C;
    f32 fadeOut;
    f32 life;
    f32 inRate;
    f32 outRate;
};
struct X52806C { f32 x, y, z; u8 pad[0x14]; f32 color[4]; u8 pad30[0x10]; };
struct S52806C {
    u8 pad0[0x34];
    P52806C *list;
    s32 alive;
    u8 pad3c[8];
    s32 count;
    u8 pad48[0x10];
    f32 dt;
    u8 gfx[0x24];
    X52806C vtx[4];
};
extern "C" void MeshPiece_Reset(void *);
extern "C" void MeshPiece_Build(void *);
extern "C" void MeshPiece_AddVertex(void *, void *);
extern "C" V52806C Mtx_MultVec4(M52806C *, V52806C *);
extern "C" void Mtx_SetIdentity(M52806C *);
extern "C" void Mtx_RotateZ(M52806C *, f32);
extern "C" V52806C Vec_Add(V52806C *, V52806C *);
extern "C" void Vec_AddSelf(void *, void *);
extern "C" void ParticleEmitter_UpdateParticles(void *arg0) {
    S52806C *self = (S52806C *)arg0;
    P52806C *p;
    s32 alive;
    VObj526550 *o;
    s32 i;
    u32 j;
    V52806C v[4];
    p = self->list;
    alive = 0;
    v[0].zero();
    v[1].zero();
    v[2].zero();
    v[3].zero();
    o = PieceMesh_GetPiece(self->gfx, 0);
    MeshPiece_Reset(o);
    for (i = 0; i < self->count; p++, i++) {
        if (p->life > 0.0f) {
            if (p->life < p->fadeOut) {
                p->color[3] -= p->outRate;
                if (p->color[3] < 0.0f) p->color[3] = 0.0f;
            } else if (p->life > p->fadeIn) {
                p->color[3] += p->inRate;
                if (p->color[3] > 1.0f) p->color[3] = 1.0f;
            }
            Vec_AddSelf(&p->pos, &p->vel);
            p->angle += p->spin;
            if (p->angle > 3.1415927f) {
                p->angle -= 6.2831855f;
            } else if (p->angle < -3.1415927f) {
                p->angle += 6.2831855f;
            }
            Vec_AddSelf(&p->vel, &p->vel40);
            Vec_AddSelf(&p->size, &p->vel50);
            Vec_AddSelf(&p->vel50, &p->vel60);
            p->life -= self->dt;
            alive++;
            M52806C m;
            Mtx_SetIdentity(&m);
            Mtx_RotateZ(&m, p->angle);
            v[0] = V52806C(-p->size.x, p->size.y, p->size.z);
            v[1] = V52806C(-p->size.x, -p->size.y, -p->size.z);
            v[2] = V52806C(p->size.x, -p->size.y, -p->size.z);
            v[3] = V52806C(p->size.x, p->size.y, p->size.z);
            V52806C out;
            out.zero();
            for (j = 0; j < 4; j++) {
                out = Mtx_MultVec4(&m, &v[j]);
                out = Vec_Add(&out, &p->pos);
                self->vtx[j].x = out.x;
                self->vtx[j].y = out.y;
                self->vtx[j].z = out.z;
                self->vtx[j].color[0] = p->color[0];
                self->vtx[j].color[1] = p->color[1];
                self->vtx[j].color[2] = p->color[2];
                self->vtx[j].color[3] = p->color[3];
                MeshPiece_AddVertex(o, &self->vtx[j]);
            }
        }
    }
    self->alive = alive;
    MeshPiece_Build(o);
}
#pragma ppc_iro_level reset

extern "C" void ParticleEmitter_Stop(void *arg0) {
    u8 *self = (u8 *)arg0;
    Obj528464 *p;
    self[0x54] = 1;
    *(s32 *)(self + 0x38) = 0;
    p = *(Obj528464 **)(self + 0x74);
    if (p != 0) {
        delete p;
        *(Obj528464 **)(self + 0x74) = 0;
    }
}

extern "C" void ParticleEmitter_SetVisible(void *arg0) {
    (*(Obj528464 **)((u8 *)arg0 + 0x74))->vf10();
}

#pragma function_align 4
#pragma cplusplus off
void Vec_ScaleSelf(void *, f32);
s32 ParticleEmitter_AddParticle(u8 *self, struct ParticleC5284E0 *src) {
#pragma opt_propagation off
#pragma peephole off
    s32 i;
    s32 result;
    struct ParticleC5284E0 *p;

    self[0x55] = 1;
    result = 0;
    p = *(struct ParticleC5284E0 **)(self + 0x34);
    for (i = 0; i < *(s32 *)(self + 0x44); i++, p++) {
        if (p->unk84 <= 0.0f) {
            p->v0.raw[0] = src->v0.raw[0];
            p->v0.raw[1] = src->v0.raw[1];
            p->v1.raw[0] = src->v1.raw[0];
            p->v1.raw[1] = src->v1.raw[1];
            p->v2.raw[0] = src->v2.raw[0];
            p->v2.raw[1] = src->v2.raw[1];
            p->v3.raw[0] = src->v3.raw[0];
            p->v3.raw[1] = src->v3.raw[1];
            p->v4.raw[0] = src->v4.raw[0];
            p->v4.raw[1] = src->v4.raw[1];
            p->v5.raw[0] = src->v5.raw[0];
            p->v5.raw[1] = src->v5.raw[1];
            p->v6.raw[0] = src->v6.raw[0];
            p->v6.raw[1] = src->v6.raw[1];
            p->unk70 = src->unk70;
            p->unk74 = src->unk74;
            p->unk78 = src->unk78;
            p->unk7C = src->unk7C;
            p->unk80 = src->unk80;
            p->unk84 = src->unk84;
            p->unk88 = src->unk88;
            p->unk8C = src->unk8C;
            p->v3.f.x = src->v3.f.x;
            p->v3.f.y = src->v3.f.y;
            p->v3.f.z = src->v3.f.z;
            p->v3.f.w = src->v3.f.w;
            Vec_ScaleSelf(&p->v2, *(f32 *)(self + 0x58));
            Vec_ScaleSelf(&p->v4, *(f32 *)(self + 0x58));
            p->unk74 *= *(f32 *)(self + 0x58);
            p->unk88 *= *(f32 *)(self + 0x58);
            Vec_ScaleSelf(&p->v5, *(f32 *)(self + 0x58));
            Vec_ScaleSelf(&p->v6, *(f32 *)(self + 0x58));
            if (p->unk80 > 0.0f) {
                p->unk8C = *(f32 *)(self + 0x58) * p->v0.f.w / p->unk80;
            } else {
                p->unk8C = 0.0f;
            }
            if (p->unk78 > 0.0f) {
                p->unk88 = *(f32 *)(self + 0x58) * p->v0.f.w / p->unk78;
                p->v0.f.w = 0.0f;
            } else {
                p->unk88 = 0.0f;
            }
            p->unk84 = p->unk78 + p->unk7C + p->unk80;
            p->unk78 = p->unk84 - p->unk78;
            result = 1;
            break;
        }
    }
    return result;
#pragma peephole reset
#pragma opt_propagation reset
}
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
void ParticleEmitter_MoveParticles(void *arg0, void *arg1) {
    u8 *q = *(u8 **)((u8 *)arg0 + 0x34);
    s32 i;
    for (i = 0; i < *(s32 *)((u8 *)arg0 + 0x44); i++) {
        if (*(f32 *)(q + 0x84) > 0.0f) {
            Vec_AddSelf(q + 0x10, arg1);
        }
        q += 0x90;
    }
}

void *RecordWatch_Open(void) {
    void *p;
    if (gRecordWatch[0] != 0) {
        return gRecordWatch[0];
    }
    p = Memory_New(0x100);
    if (p != 0) {
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            RecordWatch_Load(p);
        }
    }
    gRecordWatch[0] = p;
    return p;
}

#pragma cplusplus on
extern "C" void RecordWatch_Close(void) {
    void *p = gRecordWatch[0];
    if (p != 0) {
        if (p != 0) {
            gRecordWatch[0] = 0;
            Memory_Delete(p);
        }
        gRecordWatch[0] = 0;
    }
}
extern "C" s32 RecordWatch_TryTie(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b);
extern "C" s32 RecordWatch_TryBreak(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b);
#pragma opt_propagation off
#pragma function_align 4
#pragma use_lmw_stmw on
typedef struct { u16 v; u8 pad[0xa]; u32 id; u8 pad2[0x1c]; } P529D50;
typedef struct { u8 pad[0xf8]; P529D50 e[40]; } L529D50;
static inline u16 find529D50(L529D50 *l, u32 id) {
    for (u8 i = 0; i < 40; i++) {
        P529D50 *e = &l->e[i];
        if (e->id == id) return e->v;
    }
    return 0;
}
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 pad[0x24]; u16 v24, v26; u32 pad28a : 16; s32 kind : 4; u32 rest : 12; } R529754;
typedef struct { s32 a, b; u32 c; u8 d; u8 pad[3]; } E529754;
extern "C" {
extern "C" s32 Match_IsSeasonMode(void);
extern "C" R529754 *Record_GetCareerBatting(s32, s32);
extern "C" R529754 *Record_GetSeasonBatting(s32, s32);
extern "C" R529754 *Record_GetSeasonPitching(s32, s32);
extern "C" R529754 *Record_GetCareerPitching(s32, s32);
}
extern u16 gPlayerPostseasonStatsFirstId;
extern u16 gPlayerSeasonStatsFirstId;
extern s32 gPlayerPostseasonStatsSize;
extern s32 gPlayerSeasonStatsSize;
extern u8 *gPlayerPostseasonStats;
extern u8 *gPlayerSeasonStats;
#pragma function_align 4
#pragma use_lmw_stmw on
typedef struct { u8 pad0[7]; u8 x7, x8, x9, xA, xB; u8 padC[0xa]; u8 x16; u8 pad17[0x18]; u8 x2F; u8 pad30[7]; u8 x37; } T5288CC;
typedef struct { u8 pad0[0x18]; u8 x18; u8 pad19[0x21]; u8 x3A, x3B, x3C, x3D, x3E; u8 pad3F[0x53]; u16 x92; s32 x94; u8 x98; u8 pad99[0x19EF0 - 0x99]; L529D50 *x19EF0; u8 pad1[0x19F10 - 0x19EF4]; u32 x19F10; u8 pad2[0x19F18 - 0x19F14]; T5288CC *x19F18; u8 pad3[0x19FA0 - 0x19F1C]; u32 x19FA0; } G5288CC;
#define G5288CC_P ((G5288CC *)gMatch)
extern "C" {
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" s32 Life_GetPlayerId(void);
extern "C" s32 LifeStats_GetHitsUpTo(s32);
extern "C" s32 LifeStats_GetHomeRunsUpTo(s32);
extern "C" s32 LifeStats_GetRunsBattedInUpTo(s32);
extern "C" s32 RecordWatch_CheckStrikeout(Entry52A2B0 *);
extern "C" s32 RecordWatch_CheckRecord(Entry52A2B0 *, Record52A088 *);
}
static inline s32 nA5288CC(u16 id) {
    s32 n = id - gPlayerSeasonStatsFirstId;
    if (n < 0) n = 0;
    return n;
}
static inline s32 nB5288CC(u16 id) {
    s32 n = id - gPlayerPostseasonStatsFirstId;
    if (n < 0) n = 0;
    return n;
}
#define wA5288CC(id, off) (*(u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * nA5288CC(id) + (off)))
#define wB5288CC(id, off) (*(u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * nB5288CC(id) + (off)))
#define PL (G5288CC_P->x19F18)
extern "C" s32 RecordWatch_CheckPlay(Entry52A2B0 *entries) {
    Record52A088 rec;
    u32 career;
    T5288CC **team;
    G5288CC *match;
    u32 now;
    u32 before;
    s32 game;
    s32 group;
    if (Match_IsSeasonMode() == 0 && Match_IsLifeMode() == 0) {
        return 0;
    }
    if (gField[8]) {
        return 0;
    }
    {
        s32 mode = G5288CC_P->x3B;
        if (((u32)(mode - 1) <= 2 || mode == 6) && !G5288CC_P->x3D && !G5288CC_P->x3A) {
            return 0;
        }
    }
    {
        u8 kind = G5288CC_P->x3E;
        if (kind == 0x6d || kind == 0x6e || (u8)(kind + 0x77) <= 1) {
            s32 r = RecordWatch_CheckStrikeout(entries);
            G5288CC_P->x94 = G5288CC_P->x19FA0;
            return r;
        }
    }
    rec.id = find529D50((*(G5288CC **)&gMatch)->x19EF0, (*(G5288CC **)&gMatch)->x19F10);
    game = 0;
    if (Match_IsLifeMode()) {
        if (rec.id != (u16)Life_GetPlayerId()) {
            return 0;
        }
        game = Season_GetYearIndex() + 1;
    }
    G5288CC_P->x94 = G5288CC_P->x19F10;
    rec.best = 0;
    group = 0;
    if ((u8)(G5288CC_P->x3E + 0xe5) <= 2) {
        group = 4;
        career = PL->x16 + ((wA5288CC(rec.id, 0x48) >> 2) & 0x3ff);
        if (Match_IsLifeMode()) {
            team = &PL;
            rec.value[0] = (*team)->xA + LifeStats_GetHomeRunsUpTo((s16)game);
        } else {
            s32 n = nB5288CC(rec.id);
            team = &PL;
            now = PL->xA;
            before = ((*(u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * n + 0x68) >> 4) & 0x3fff);
            rec.value[0] = now + before;
        }
        rec.value[1] = (*team)->xA + ((wA5288CC(rec.id, 0x44) >> 2) & 0x3ff);
        rec.kindB[0] = 0x2a;
        rec.kindB[1] = 0x22;
        rec.kindA[0] = 0x1a;
        rec.kindA[1] = 0x12;
        rec.index[0] = 0;
        rec.index[1] = 8;
        rec.best = RecordWatch_CheckRecord(entries, &rec);
        if (rec.best == 0) {
            if (career >= 50) {
                if (rec.value[1] == 50) {
                    rec.best = 2;
                } else if (rec.value[1] == 40) {
                    rec.best = 3;
                } else if (rec.value[1] == 30) {
                    rec.best = 5;
                }
            } else if (career >= 40) {
                if (rec.value[1] == 40) {
                    rec.best = 4;
                } else if (rec.value[1] == 30) {
                    rec.best = 5;
                }
            } else if (career >= 30) {
                if (rec.value[1] == 30) {
                    rec.best = 6;
                }
            }
        }
        if (gField[0x114] == 5) {
            if (Match_IsSeasonMode()) {
                rec.value[0] = PL->x2F + ((wB5288CC(rec.id, 0x7c) >> 4) & 0x7f);
            }
            rec.value[1] = PL->x2F + (wA5288CC(rec.id, 0x68) >> 25);
            rec.kindB[0] = 0x29;
            rec.kindB[1] = 0x21;
            rec.kindA[0] = 0x19;
            rec.kindA[1] = 0x11;
            rec.index[0] = 1;
            rec.index[1] = 9;
            rec.best = RecordWatch_CheckRecord(entries, &rec);
        }
        if (PL->x37 == 0xb) {
            if (Match_IsSeasonMode()) {
                rec.value[0] = (wB5288CC(rec.id, 0x80) >> 25) + 1;
            }
            rec.value[1] = ((wA5288CC(rec.id, 0x68) >> 18) & 0x7f) + 1;
            rec.kindB[0] = 0x28;
            rec.kindB[1] = 0x20;
            rec.kindA[0] = 0x18;
            rec.kindA[1] = 0x10;
            rec.index[0] = 2;
            rec.index[1] = 0xa;
            rec.best = RecordWatch_CheckRecord(entries, &rec);
        }
        if (Match_IsLifeMode()) {
            match = G5288CC_P;
            team = &PL;
            rec.value[0] = (*team)->xA + LifeStats_GetHomeRunsUpTo((s16)game);
        } else {
            rec.value[0] = PL->xA + ((wB5288CC(rec.id, 0x68) >> 4) & 0x3fff);
            match = G5288CC_P;
            team = &PL;
        }
        rec.value[1] = (*team)->xA + ((wA5288CC(rec.id, 0x44) >> 2) & 0x3ff);
        if (rec.value[0] >= 100 && rec.value[0] - rec.value[0] / 50 * 50 == 0) {
            rec.value[1] = (*team)->xA + ((wA5288CC(rec.id, 0x44) >> 2) & 0x3ff);
            if (rec.best < 9) {
                rec.best = 9;
                match->x92 = rec.value[0];
            }
        }
    }
    if (G5288CC_P->x3E <= 0x1e) {
        group = 1;
        if (Match_IsSeasonMode()) {
            rec.value[0] = PL->x7 + (wB5288CC(rec.id, 0x64) >> 18);
        }
        rec.value[1] = PL->x7 + ((wA5288CC(rec.id, 0x40) >> 2) & 0x3ff);
        rec.kindB[0] = 0x27;
        rec.kindB[1] = 0x1f;
        rec.kindA[0] = 0x17;
        rec.kindA[1] = 0xf;
        rec.index[0] = 3;
        rec.index[1] = 0xb;
        rec.best = RecordWatch_CheckRecord(entries, &rec);
    }
    if ((u8)(G5288CC_P->x3E + 0xf7) <= 8) {
        group = 2;
        if (Match_IsSeasonMode()) {
            rec.value[0] = PL->x8 + ((wB5288CC(rec.id, 0x64) >> 4) & 0x3fff);
        }
        rec.value[1] = PL->x8 + (wA5288CC(rec.id, 0x44) >> 22);
        rec.kindB[0] = 0x26;
        rec.kindB[1] = 0x1e;
        rec.kindA[0] = 0x16;
        rec.kindA[1] = 0xe;
        rec.index[0] = 4;
        rec.index[1] = 0xc;
        rec.best = RecordWatch_CheckRecord(entries, &rec);
    }
    if ((u8)(G5288CC_P->x3E + 0xee) <= 8) {
        group = 3;
        if (Match_IsSeasonMode()) {
            rec.value[0] = PL->x9 + (wB5288CC(rec.id, 0x68) >> 18);
        }
        rec.value[1] = PL->x9 + ((wA5288CC(rec.id, 0x44) >> 12) & 0x3ff);
        rec.kindB[0] = 0x25;
        rec.kindB[1] = 0x1d;
        rec.kindA[0] = 0x15;
        rec.kindA[1] = 0xd;
        rec.index[0] = 5;
        rec.index[1] = 0xd;
        rec.best = RecordWatch_CheckRecord(entries, &rec);
    }
    if (G5288CC_P->x3E <= 0x1e) {
        if (Match_IsLifeMode()) {
            match = G5288CC_P;
            team = &PL;
            rec.value[0] = (*team)->x7 + LifeStats_GetHitsUpTo((s16)game);
        } else {
            rec.value[0] = PL->x7 + (wB5288CC(rec.id, 0x64) >> 18);
            match = G5288CC_P;
            team = &PL;
        }
        rec.value[1] = (*team)->x7 + ((wA5288CC(rec.id, 0x40) >> 2) & 0x3ff);
        if (rec.value[0] >= 1000 && rec.value[0] % 500 == 0) {
            if (rec.best < 10) {
                rec.best = 10;
                match->x92 = rec.value[0];
            }
        }
    }
    if (gField[0x19] || gField[0x1a]) {
        if (Match_IsLifeMode()) {
            team = &PL;
            rec.value[0] = (*team)->xB + LifeStats_GetRunsBattedInUpTo((s16)game);
        } else {
            s32 n = nB5288CC(rec.id);
            team = &PL;
            now = PL->xB;
            before = (*(u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * n + 0x6c) >> 18);
            rec.value[0] = now + before;
        }
        rec.value[1] = (*team)->xB + (wA5288CC(rec.id, 0x48) >> 22);
        rec.kindB[0] = 0x24;
        rec.kindB[1] = 0x1c;
        rec.kindA[0] = 0x14;
        rec.kindA[1] = 0xc;
        rec.index[0] = 6;
        rec.index[1] = 0xe;
        rec.best = RecordWatch_CheckRecord(entries, &rec);
        if (rec.value[0] >= 1000) {
            u8 *stats = gField;
            u32 n = rec.value[0] / 500;
            if (n != (rec.value[0] - stats[0x19] - stats[0x1a]) / 500 && rec.best < 8) {
                rec.best = 8;
                G5288CC_P->x92 = n * 500;
            }
        }
    }
    {
        T5288CC *p = PL;
        u32 hr = p->xA;
        u32 hits = p->x7;
        u32 two = p->x8;
        u32 three = p->x9;
        u32 one = hits - hr - two - three;
        if (rec.best == 0 && hr != 0 && one != 0 && two != 0 && three != 0) {
            if ((group == 1 && one == 1) || (group == 2 && two == 1) || (group == 3 && three == 1) || (group == 4 && hr == 1)) {
                rec.best = 1;
            }
        }
    }
    (*(G5288CC **)&gMatch)->x98 = (*(G5288CC **)&gMatch)->x18;
    return rec.best;
}
#pragma use_lmw_stmw reset
#pragma function_align reset

#define HEAD(F, i, id) { R529754 *p = F(id, 1); e[i].a = p->v26; e[i].c = p->v24; e[i].b = 0; if (p->kind) e[i].a = 0; p = F(id, 2); if (e[i].c == p->v24) e[i].d = 1; else e[i].d = 0; }
void RecordWatch_Load(void * e_) {
    E529754 * e = (E529754 *)e_;
    if (Match_IsSeasonMode()) {
        HEAD(Record_GetCareerBatting, 0, 2);
        HEAD(Record_GetCareerBatting, 1, 0x10);
        HEAD(Record_GetCareerBatting, 2, 0x11);
        HEAD(Record_GetCareerBatting, 3, 6);
        HEAD(Record_GetCareerBatting, 4, 0xa);
        HEAD(Record_GetCareerBatting, 5, 0xb);
        HEAD(Record_GetCareerBatting, 6, 4);
        HEAD(Record_GetCareerPitching, 7, 8);
    }
    { R529754 *p = Record_GetSeasonBatting(0, 1); s32 z; e[8].a = p->v26; z = 0; e[8].b = z; e[8].c = p->v24; p = Record_GetSeasonBatting(0, 2); if (e[8].c == p->v24) e[8].d = 1; else e[8].d = z; }
    { R529754 *p = Record_GetSeasonBatting(0xd, 1); s32 z; e[9].a = p->v26; z = 0; e[9].b = z; e[9].c = p->v24; p = Record_GetSeasonBatting(0xd, 2); if (e[9].c == p->v24) e[9].d = 1; else e[9].d = z; }
    { R529754 *p = Record_GetSeasonBatting(0xe, 1); s32 z; e[10].a = p->v26; z = 0; e[10].b = z; e[10].c = p->v24; p = Record_GetSeasonBatting(0xe, 2); if (e[10].c == p->v24) e[10].d = 1; else e[10].d = z; }
    { R529754 *p = Record_GetSeasonBatting(4, 1); s32 z; e[11].a = p->v26; z = 0; e[11].b = z; e[11].c = p->v24; p = Record_GetSeasonBatting(4, 2); if (e[11].c == p->v24) e[11].d = 1; else e[11].d = z; }
    { R529754 *p = Record_GetSeasonBatting(8, 1); s32 z; e[12].a = p->v26; z = 0; e[12].b = z; e[12].c = p->v24; p = Record_GetSeasonBatting(8, 2); if (e[12].c == p->v24) e[12].d = 1; else e[12].d = z; }
    { R529754 *p = Record_GetSeasonBatting(9, 1); s32 z; e[13].a = p->v26; z = 0; e[13].b = z; e[13].c = p->v24; p = Record_GetSeasonBatting(9, 2); if (e[13].c == p->v24) e[13].d = 1; else e[13].d = z; }
    { R529754 *p = Record_GetSeasonBatting(2, 1); s32 z; e[14].a = p->v26; z = 0; e[14].b = z; e[14].c = p->v24; p = Record_GetSeasonBatting(2, 2); if (e[14].c == p->v24) e[14].d = 1; else e[14].d = z; }
    { R529754 *p = Record_GetSeasonPitching(8, 1); s32 z; e[15].a = p->v26; z = 0; e[15].c = p->v24; e[15].b = z; p = Record_GetSeasonPitching(8, 2); if (e[15].c == p->v24) e[15].d = 1; else e[15].d = z; }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

extern u16 gPlayerPostseasonStatsFirstId;
extern u16 gPlayerSeasonStatsFirstId;
extern s32 gPlayerPostseasonStatsSize;
extern s32 gPlayerSeasonStatsSize;
extern u8 *gPlayerPostseasonStats;
extern u8 *gPlayerSeasonStats;
extern "C" s32 LifeStats_GetStrikeoutsUpTo(s32);
extern "C" s32 RecordWatch_CheckStrikeout(Entry52A2B0 *entries) {
    u32 a;
    u32 b;
    s32 r;
    u16 id;
    id = find529D50(*(L529D50 **)((u8 *)gMatch + 0x20000 - 0x610c), *(u32 *)((u8 *)gMatch + 0x20000 - 0x6060));
    if (Match_IsLifeMode()) {
        a = (*(u8 **)((u8 *)gMatch + 0x20000 - 0x6054))[0x10];
        b = a + LifeStats_GetStrikeoutsUpTo((s16)(Season_GetYearIndex() + 1));
    } else {
        s32 n = id - gPlayerPostseasonStatsFirstId;
        if (n < 0) n = 0;
        a = (*(u8 **)((u8 *)gMatch + 0x20000 - 0x6054))[0x10];
        b = a + (*(u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * n + 0x58) >> 18);
    }
    {
        s32 n = id - gPlayerSeasonStatsFirstId;
        if (n < 0) n = 0;
        a += *(u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * n + 0x18) >> 22;
    }
    r = 0;
    if (Match_IsSeasonMode()) {
        if (RecordWatch_TryBreak(entries, 0x23, 7, id, b) && r < 0x23) r = 0x23;
    }
    if (RecordWatch_TryBreak(entries, 0x1b, 0xf, id, a) && r < 0x1b) r = 0x1b;
    if (Match_IsSeasonMode()) {
        if (RecordWatch_TryTie(entries, 0x13, 7, id, b) && r < 0x13) r = 0x13;
    }
    if (RecordWatch_TryTie(entries, 0xb, 0xf, id, a) && r < 0xb) r = 0xb;
    if (b >= 1000 && b % 500 == 0 && r < 7) {
        r = 7;
        *(u16 *)((u8 *)gMatch + 0x92) = b;
    }
    return r;
}
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma opt_propagation reset

extern "C" s32 RecordWatch_TryBreak(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b);
extern "C" s32 RecordWatch_TryTie(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b);
extern "C" s32 RecordWatch_CheckRecord(Entry52A2B0 *entries, Record52A088 *rec) {
    s32 best = rec->best;
    if (Match_IsSeasonMode() != 0 && RecordWatch_TryTie(entries, rec->kindA[0], rec->index[0], rec->id, rec->value[0]) != 0) {
        if (best < rec->kindA[0]) {
            best = rec->kindA[0];
        }
    }
    if (RecordWatch_TryTie(entries, rec->kindA[1], rec->index[1], rec->id, rec->value[1]) != 0) {
        if (best < rec->kindA[1]) {
            best = rec->kindA[1];
        }
    }
    if (Match_IsSeasonMode() != 0 && RecordWatch_TryBreak(entries, rec->kindB[0], rec->index[0], rec->id, rec->value[0]) != 0) {
        if (best < rec->kindB[0]) {
            best = rec->kindB[0];
        }
    }
    if (RecordWatch_TryBreak(entries, rec->kindB[1], rec->index[1], rec->id, rec->value[1]) != 0) {
        if (best < rec->kindB[1]) {
            best = rec->kindB[1];
        }
    }
    return best;
}

#pragma use_lmw_stmw on
extern "C" s32 RecordWatch_TryBreak(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b) {
    if (Match_IsSeasonMode() != 0 && Season_GetYearIndex() == 0) {
        if (kind - 11 <= 7 || kind - 27 <= 7) {
            return 0;
        }
    }
    if (Match_IsLifeMode() != 0 && Season_GetYearIndex() == 0) {
        if (kind - 11 <= 7 || kind - 27 <= 7) {
            return 0;
        }
    }
    if (b > entries[index].unk8) {
        if (a == entries[index].unk0 && a == entries[index].unk4 && entries[index].unkC == 0) {
            return 0;
        }
        entries[index].unk0 = a;
        entries[index].unk8 = b;
        entries[index].unkC = 0;
        entries[index].unk4 = a;
        return 1;
    }
    return 0;
}

#pragma use_lmw_stmw on
#pragma cplusplus reset
s32 RecordWatch_TryTie(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b) {
    if (Match_IsSeasonMode() != 0 && Season_GetYearIndex() == 0) {
        if (kind - 11 <= 7 || kind - 27 <= 7) {
            return 0;
        }
    }
    if (Match_IsLifeMode() != 0 && Season_GetYearIndex() == 0) {
        if (kind - 11 <= 7 || kind - 27 <= 7) {
            return 0;
        }
    }
    if (a != entries[index].unk4 && b == entries[index].unk8) {
        entries[index].unk0 = a;
        entries[index].unk8 = b;
        entries[index].unkC = 1;
        return 1;
    }
    return 0;
}
#pragma function_align 4
#pragma c99 on
typedef struct { u16 v; u8 pad[0xa]; u32 id; u8 pad2[0x1c]; } P52A394;
typedef struct { u8 pad[0xf8]; P52A394 e[40]; } L52A394;
static inline u16 find52A394(u32 *pid, L52A394 **pl) {
    u8 i;
    u32 x = *pid;
    L52A394 *l = *pl;
    for (i = 0; i < 40; i++) {
        P52A394 *e; e = &l->e[i]; if (e->id == x) return e->v;
    }
    return 0;
}
typedef struct { u32 a; u32 b; s32 c; u8 d; u8 pad[3]; } K52A394;
s32 RecordWatch_GetValueToBeat(K52A394 *k, s32 kind) {
    u16 v;
    if (kind == 7 || kind == 0xf) {
        v = find52A394((u32 *)((u8 *)gMatch + 0x20000 - 0x6060), (L52A394 **)((u8 *)gMatch + 0x20000 - 0x610c));
    } else {
        v = find52A394((u32 *)((u8 *)gMatch + 0x20000 - 0x60f0), (L52A394 **)((u8 *)gMatch + 0x20000 - 0x6110));
    }
    if (v == k[kind].a && v == k[kind].b && k[kind].d == 0) return 0;
    return k[kind].c;
}
#pragma c99 reset
#pragma function_align reset

extern void Task_QueryType(void);
void *lbl_1_data_145490[8] = {
    0, 0, (void *)ParticleEmitter_Destroy, (void *)Task_QueryType, (void *)ParticleEmitter_RunStep, (void *)ParticleEmitter_Build, (void *)ParticleEmitter_Update,
    (void *)ParticleEmitter_Release
};

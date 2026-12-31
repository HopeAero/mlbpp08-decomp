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
extern "C" void Replay_RestoreCamera(void *, void *);

extern "C" const f32 lbl_1_rodata_3680C;
extern "C" const f32 lbl_1_rodata_36810[10];
extern "C" void Camera_SetFov(void *, f32);
extern "C" s32 CutIn_IsAsked(void *);
extern "C" void Replay_StartClosing(u8 *, u8);

#pragma cplusplus reset
/* Replay of a play: what was recorded (one key frame every three frames, one tick per frame) and the models that act it out again. */
#pragma cplusplus on
struct Model_52C8A4 {
    virtual void release();
    virtual void v0C();
    virtual void show(s32);
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void refresh();                /* 0x40 */
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void attach(void *, s32);      /* 0x58 */
    u8 pad4[0x3C];
    f32 pos[4];     /* 0x40 */
    u8 pad50[0x10];
    f32 colour[4];  /* 0x60 */
};
struct Key_52C8A4 { u8 b[0x188]; };
struct Tick_52C8A4 { u8 b[0x70]; };
struct ActorA_52C8A4 { u8 b[0x54]; };
struct ActorB_52C8A4 { u8 b[0x58]; };
struct ActorC_52C8A4 { u8 b[0x60]; };
struct Name_52C8A4 { s32 w[5]; };
struct Data_52C8A4 {
    Key_52C8A4 keys[300];
    Tick_52C8A4 ticks[900];     /* 0x1CB60 */
    u8 text[0x14];              /* 0x35520 */
    u8 pitcher[0x5C];           /* 0x35534 */
    u8 batter[0x58];            /* 0x35590 */
    ActorA_52C8A4 fielders[8];  /* 0x355E8 */
    ActorB_52C8A4 runners[3];   /* 0x35888 */
    ActorA_52C8A4 fielders2[9]; /* 0x35990 */
    ActorB_52C8A4 runners2[4];  /* 0x35C84 */
    ActorC_52C8A4 throwers[1];  /* 0x35DE4 */
    ActorA_52C8A4 extras[2];    /* 0x35E44 */
    ActorA_52C8A4 umpires[4];   /* 0x35EEC */
    u8 ball[0x14];              /* 0x3603C */
    u16 frames;                 /* 0x36050 */
    u16 hitFrame;
    u16 u6054;
    u16 u6056;
    u16 u6058;
    u16 u605A;
    u8 u605C;
    u8 u605D;
    u8 pad605E[2];
    f32 mound;                  /* 0x36060 */
    u8 u6064;
    u8 u6065;
    u8 pad6066[2];
    s32 rank;
    u16 serial;                 /* 0x3606C */
    u8 occupied[4];
    u8 pad6072[2];
    s32 u6074;
    s32 u6078;
    s32 pad607C;
    f32 hitDir[4];              /* 0x36080 */
    s32 u6090;
    s32 u6094;
    s32 nameA[10];              /* 0x36098 */
    s32 nameB[10];
    s32 numberA[10];            /* 0x360E8 */
    s32 numberB[10];
    s32 namePlay[6];            /* 0x36138 */
    s32 image[4];               /* 0x36150 */
    s32 numberPlay[2];          /* 0x36160 */
    Name_52C8A4 near[7];        /* 0x36168 */
    Name_52C8A4 far[7];         /* 0x361F4 */
};
struct Replay_52C8A4 {
    u8 pad0[0x38];
    Data_52C8A4 *slots[4];
    Data_52C8A4 *data;       /* 0x48 */
    u8 used[4];
    void *light[3];          /* 0x50 */
    void *scene;             /* 0x5C */
    u8 *camera;
    void *scene2d;           /* 0x64 */
    void *camera2d;
    void *group6C;
    void *group70;
    void *group74;
    void *players;           /* 0x78 */
    u8 *bars;
    Model_52C8A4 *caption;   /* 0x80 */
    union {
        Model_52C8A4 *models[35];
        struct {
            Model_52C8A4 *before[15];
            Model_52C8A4 *fielders[9]; /* 0xC0: after the hit */
            Model_52C8A4 *runners[4];
            Model_52C8A4 *throwers[1];
            Model_52C8A4 *extras[2];
            Model_52C8A4 *umpires[4];
        } hit;
    };
    Model_52C8A4 *props[8];  /* 0x110 */
    void *ball[2];           /* 0x130 */
    s32 state;               /* 0x138 */
    s32 kind;
    s32 phase;
    u8 shown;                /* 0x144 */
    u8 order[3];
    u16 frame;               /* 0x148 */
    u16 u14A;
    u16 cut;
    u8 u14E, u14F;
    u8 lead;                 /* 0x150 */
    u8 pad151[3];
    void *u154;
    s32 pad158;
    void *u15C;
    void *sound;             /* 0x160 */
    s32 u164;
    s32 reason;              /* 0x168 */
    s32 u16C;
    u16 loops;
    u8 pad172[0x18C - 0x172];
    s32 u18C, u190, u194, u198, u19C, u1A0;
    u8 resources[0x20];      /* 0x1A4 */
    void *board;             /* 0x1C4 */
    u8 held;
};
struct Score_52CE5C { f32 a; s32 b; };
extern "C" {
s32 Screen_GetPixelWidth(void *);
s32 Screen_GetPixelHeight(void *);
void *Engine_GetGraphics(void);
void Camera_ProjectToScreen(void *, void *);
s32 Model_GetPosition(void *);
extern void *gAtBat;
void *Memory_Clear(void *, u32);
void Replay_StoreMatchState(void *);
void *AtBatScene_GetPlateGroup(void *);
void *PlateGroup_GetBatter(void *);
void *PlateGroup_GetPitcher(void *);
void *PlateGroup_GetCatcher(void *);
void *PlateGroup_GetUmpire(void *);
s32 PlateGroup_GetWindupKind(void *);
void Replay_StorePitcherLook(void *, void *);
void Replay_StoreBatterLook(void *, void *);
void Replay_StoreCatcherLook(void *, void *);
void Replay_StoreFielderLook(void *, s32);
void *AtBatScene_GetRunnerModel(void *, s32);
void Replay_StoreRunnerLook(void *, void *, s32);
void Replay_StoreBaseUmpireLook(void *, void *);
void Replay_StorePlateUmpireLook(void *, void *);
u16 Player_GetPitchingForm(void *);
u16 Player_GetBattingForm(void *);
f32 Field_GetMoundHeight(void *);
void *AtBatScene_Get(void);
void *Stadium_Get(void);
void *MatchLoad_Get(void);
void *MatchLoad_GetCrew(void *);
s32 Look_GetFaceModel(void *);
s32 Look_GetTeamUniform(void *, void *);
void *MatchCrew_GetHomeUmpire(void *);
void *MatchCrew_GetFirstUmpire(void *);
void *MatchCrew_GetSecondUmpire(void *);
void *MatchCrew_GetThirdUmpire(void *);
void *MatchCrew_GetTeamFirstCoach(void *, s32);
void *MatchCrew_GetTeamThirdCoach(void *, s32);
void *MatchCrew_GetBenchPlayer(void *, s32, s32);
s32 Look_GetSpecialUniform(s32, s32);
Score_52CE5C *Stadium_GetDugoutSpot(void *, s32);
void Replay_SelectRecording(u8 *);
void *AtBatScene_GetFielder(void *, s32);
void *AtBatScene_GetUmpire(void *, s32);
s32 AtBatScene_GetLightSet(void *);
s32 fn_1_52D594(void *__restrict, void *__restrict);
void *Scene_Init(void *);
void *Camera_Create(void *);
void Camera_SetClearsDepth(void *, s32);
}
/* shows a model only while its point on the screen is inside the picture */
extern "C" void Replay_ShowModelIfSeen(Model_52C8A4 *model) {
    f32 width = Screen_GetPixelWidth(Engine_GetGraphics());
    f32 height = Screen_GetPixelHeight(Engine_GetGraphics());
    f32 pos[4] __attribute__((aligned(16)));
    f32 screen[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Math_ClearVec4(screen);
    Math_CopyVec4_F118(pos, (void *)Model_GetPosition(model));
    pos[1] = 0.0f;
    Camera_ProjectToScreen(pos, screen);
    if (screen[2] < 0.0f) {
        model->show(0);
    } else if (-75.0f <= screen[0] && screen[0] <= 75.0f + width && -20.0f <= screen[1] && screen[1] <= 150.0f + height) {
        model->show(1);
    } else {
        model->show(0);
    }
}
#pragma cplusplus reset

typedef struct { u8 pad0[0x38]; void *slot[4]; } S52CA48;

/* Prepares the replays, with room for four recordings. */
void *Replay_Create(u8 *self) {
    void fn_1_532C90(int* arg0, int arg1);
    void ReplaySteps_Init(s32 *arg0);
    u8 *Replay_InitRecording(u8 *arg0);
    extern void UpdateTask_Create(void *);
    extern void SwingReach_Create(void *);
    extern void *lbl_1_data_145860[];
    s32 off;
    s32 i;
    UpdateTask_Create(self);
    *(void **)self = lbl_1_data_145860;
    *(s32 *)(self + 0x48) = 0;
    *(s32 *)(self + 0x50) = 0;
    *(s32 *)(self + 0x54) = 0;
    *(s32 *)(self + 0x58) = 0;
    *(s32 *)(self + 0x64) = 0;
    *(s32 *)(self + 0x68) = 0;
    *(s32 *)(self + 0x7C) = 0;
    *(s32 *)(self + 0x80) = 0;
    *(s32 *)(self + 0x138) = 0;
    *(s32 *)(self + 0x154) = 0;
    *(s32 *)(self + 0x15C) = 0;
    *(s32 *)(self + 0x160) = 0;
    SwingReach_Create(self + 0x1A4);
    *(s32 *)(self + 0x1C4) = 0;
    ReplaySteps_Init((s32 *)(self + 0x1D0));
    *(s32 *)(self + 0x38) = 0;
    self[0x4C] = 0;
    *(s32 *)(self + 0x3C) = 0;
    self[0x4D] = 0;
    *(s32 *)(self + 0x40) = 0;
    self[0x4E] = 0;
    *(s32 *)(self + 0x44) = 0;
    self[0x4F] = 0;
    *(s32 *)(self + 0x164) = 4;

    for (i = 0, off = 0; i < *(s32 *)(self + 0x164); off += 4, i++) {
        void *p = Memory_NewInHeap(0x36280, 1);
        if (p != 0) {
            p = (void *)((s32 (*)(void *))Replay_InitRecording)(p);
        }
        *(void **)(self + off + 0x38) = p;
        
    }
    *(s32 *)(self + 0x110) = 0;
    *(s32 *)(self + 0x114) = 0;
    *(s32 *)(self + 0x118) = 0;
    *(s32 *)(self + 0x11C) = 0;
    *(s32 *)(self + 0x120) = 0;
    *(s32 *)(self + 0x124) = 0;
    *(s32 *)(self + 0x128) = 0;
    *(s32 *)(self + 0x12C) = 0;
    *(s32 *)(self + 0x5C) = 0;
    *(s32 *)(self + 0x60) = 0;
    *(s32 *)(self + 0x6C) = 0;
    *(s32 *)(self + 0x70) = 0;
    *(s32 *)(self + 0x74) = 0;
    *(s32 *)(self + 0x78) = 0;
    *(s32 *)(self + 0x84) = 0;
    *(s32 *)(self + 0x88) = 0;
    *(s32 *)(self + 0x8C) = 0;
    *(s32 *)(self + 0x90) = 0;
    *(s32 *)(self + 0x94) = 0;
    *(s32 *)(self + 0x98) = 0;
    *(s32 *)(self + 0x9C) = 0;
    *(s32 *)(self + 0xA0) = 0;
    *(s32 *)(self + 0xA4) = 0;
    *(s32 *)(self + 0xA8) = 0;
    *(s32 *)(self + 0xAC) = 0;
    *(s32 *)(self + 0xB0) = 0;
    *(s32 *)(self + 0xB4) = 0;
    *(s32 *)(self + 0xB8) = 0;
    *(s32 *)(self + 0xBC) = 0;
    *(s32 *)(self + 0xC0) = 0;
    *(s32 *)(self + 0xC4) = 0;
    *(s32 *)(self + 0xC8) = 0;
    *(s32 *)(self + 0xCC) = 0;
    *(s32 *)(self + 0xD0) = 0;
    *(s32 *)(self + 0xD4) = 0;
    *(s32 *)(self + 0xD8) = 0;
    *(s32 *)(self + 0xDC) = 0;
    *(s32 *)(self + 0xE0) = 0;
    *(s32 *)(self + 0xE4) = 0;
    *(s32 *)(self + 0xE8) = 0;
    *(s32 *)(self + 0xEC) = 0;
    *(s32 *)(self + 0xF0) = 0;
    *(s32 *)(self + 0xF4) = 0;
    *(s32 *)(self + 0xF8) = 0;
    *(s32 *)(self + 0xFC) = 0;
    *(s32 *)(self + 0x100) = 0;
    *(s32 *)(self + 0x104) = 0;
    *(s32 *)(self + 0x108) = 0;
    *(s32 *)(self + 0x10C) = 0;
    *(s32 *)(self + 0x130) = 0;
    *(s32 *)(self + 0x134) = 0;
    self[0x188] = 0;
    *(s32 *)(self + 0x18C) = 0;
    *(s32 *)(self + 0x190) = 0;
    *(s32 *)(self + 0x194) = 0;
    *(s32 *)(self + 0x198) = 0;
    *(s32 *)(self + 0x19C) = 0;
    *(s32 *)(self + 0x1A0) = 0;
    self[0x1C8] = 0;
    *(s32 *)(self + 0x1CC) = 0;
    fn_1_532C90((int *)(self + 0x1D0), (int)self);
    return self;
}


/* Empties a new recording. */
u8 *Replay_InitRecording(u8 *arg0) {
    Math_ClearVec4(arg0 + 0x36080);
    Memory_Clear(arg0, 0x36280);
    return arg0;
}

#pragma cplusplus on
/* Destroys the replays and their recordings. */
extern "C" u8 *Replay_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel526A1C *p;
        s32 i;
        *(void **)arg0 = lbl_1_data_145860;
        p = *(VObjDel526A1C **)(arg0 + 0x80);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(VObjDel526A1C **)(arg0 + 0x80) = 0;
        }
        if (*(void **)(arg0 + 0x7C) != 0) {
            __destroy_new_array(*(void **)(arg0 + 0x7C), (void *)Quad_Destroy);
            *(void **)(arg0 + 0x7C) = 0;
        }
        Replay_DestroyScene(arg0);
        p = *(VObjDel526A1C **)(arg0 + 0x68);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(VObjDel526A1C **)(arg0 + 0x68) = 0;
        }
        p = *(VObjDel526A1C **)(arg0 + 0x64);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(VObjDel526A1C **)(arg0 + 0x64) = 0;
        }
        for (i = 0; i < *(s32 *)(arg0 + 0x164); i++) {
            if (*(void **)(arg0 + i * 4 + 0x38) != 0) {
                Memory_Delete(*(void **)(arg0 + i * 4 + 0x38));
                *(void **)(arg0 + i * 4 + 0x38) = 0;
            }
        }
        gReplay = 0;
        ReplaySteps_Destroy((s32)(arg0 + 0x1D0), -1);
        SwingReach_Destroy(arg0 + 0x1A4, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

/* Forgets the splash effects when somebody else has deleted them. */
void Replay_HandleMessage(u8 *arg0, void *arg1) {
    if (fn_1_B84E0(arg1) == 4) {
        u32 cur = (u32)Task_GetCaller();
        u32 t = *(u32 *)(arg0 + 0x15C);
        if (t != 0 && cur == t) {
            *(u32 *)(arg0 + 0x15C) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}
#pragma cplusplus on
struct Order_52CE5C { u8 player; u8 b[5]; };
struct Player_52CE5C { void *info; u8 b[0x28]; };
struct Team_52CE5C {
    u8 pad0[8];
    Order_52CE5C order[42];
    Player_52CE5C players[1]; /* 0x104 */
};
struct Match_52CE5C {
    u8 pad0[0x18];
    u8 inning;
    u8 pad19[0x29 - 0x19];
    u8 extra;
    u8 pad2A[0x9E - 0x2A];
    u16 u9E;
    u8 padA0[0x19EF0 - 0xA0];
    u8 *batting;
    u8 *pitching;
    Team_52CE5C *teamA;
    Team_52CE5C *teamB;
    u8 pad19F00[0x19F10 - 0x19F00];
    void *u19F10;
    u8 pad19F14[0x19FA0 - 0x19F14];
    void *u19FA0;
};

struct Global_52CE5C {
    u8 pad0[0x375D8];
    u8 mode;
    u8 pad375D9[0x37770 - 0x375D9];
    u8 bases[4];
};
#define MATCH_52CE5C (*(Match_52CE5C **)&gMatch)
#define GLOBAL_52CE5C (*(Global_52CE5C **)&gAtBat)
/* starts recording: clears the data and notes who is on the field, the score and the names to show */
extern "C" void Replay_StartRecording(Replay_52C8A4 *self) {
    s32 i;
    u16 serial;
    *(u16 *)(gField + 6) = 0;
    self->state = 1;
    self->kind = 0;
    self->phase = 0;
    self->frame = 0;
    self->lead = 0;
    self->cut = 0;
    self->reason = 0;
    Replay_SelectRecording((u8 *)self);
    serial = self->data->serial;
    Memory_Clear(self->data, 0x36280);
    self->data->serial = serial;
    Replay_StoreMatchState(self->data->text);
    Replay_StorePitcherLook(self->data->pitcher, PlateGroup_GetPitcher(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    Replay_StoreBatterLook(self->data->batter, PlateGroup_GetBatter(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    for (i = 0; i < 8; i++) {
        if (i == 0) {
            Replay_StoreCatcherLook(self->data->fielders + i, PlateGroup_GetCatcher(AtBatScene_GetPlateGroup(AtBatScene_Get())));
        } else {
            Replay_StoreFielderLook(self->data->fielders + i, (s32)AtBatScene_GetFielder(AtBatScene_Get(), (u8)i));
        }
    }
    for (i = 0; i < 3; i++) {
        Replay_StoreRunnerLook(self->data->runners + i, AtBatScene_GetRunnerModel(AtBatScene_Get(), (u8)i), i);
    }
    for (i = 0; i < 4; i++) {
        if (i == 0) {
            Replay_StorePlateUmpireLook(self->data->umpires + i, PlateGroup_GetUmpire(AtBatScene_GetPlateGroup(AtBatScene_Get())));
        } else {
            Replay_StoreBaseUmpireLook(self->data->umpires + i, AtBatScene_GetUmpire(AtBatScene_Get(), (u8)i));
        }
    }
    self->data->u6058 = Player_GetPitchingForm(MATCH_52CE5C->u19FA0);
    self->data->u6058 = MATCH_52CE5C->u9E;
    self->data->u605A = Player_GetBattingForm(MATCH_52CE5C->u19F10);
    self->data->u605C = GLOBAL_52CE5C->mode;
    self->data->mound = Field_GetMoundHeight(AtBatScene_Get());
    for (i = 0; i < 4; i++) {
        if (i == 0) {
            self->data->occupied[i] = 1;
        } else {
            self->data->occupied[i] = ((u8 *)((s32)GLOBAL_52CE5C + (0x37770 + i)))[-1] != 0; /* bases[i - 1] */
        }
    }
    self->data->u6074 = AtBatScene_GetLightSet(AtBatScene_Get());
    self->data->u6078 = MATCH_52CE5C->inning;
    self->data->u6090 = MATCH_52CE5C->batting[5];
    self->data->u6094 = PlateGroup_GetWindupKind(AtBatScene_GetPlateGroup(AtBatScene_Get()));
    {
        void *plays = MatchLoad_GetCrew(MatchLoad_Get());
        Team_52CE5C *team;
        void *info;
        team = MATCH_52CE5C->teamA;
        for (i = 0; i < MATCH_52CE5C->extra + 9; i++) {
            info = team->players[team->order[i].player].info;
            self->data->nameA[i] = Look_GetFaceModel(info);
            self->data->numberA[i] = Look_GetTeamUniform(info, team);
        }
        team = MATCH_52CE5C->teamB;
        for (i = 0; i < MATCH_52CE5C->extra + 9; i++) {
            info = team->players[team->order[i].player].info;
            self->data->nameB[i] = Look_GetFaceModel(info);
            self->data->numberB[i] = Look_GetTeamUniform(info, team);
        }
        self->data->namePlay[0] = Look_GetFaceModel(MatchCrew_GetHomeUmpire(plays));
        self->data->namePlay[1] = Look_GetFaceModel(MatchCrew_GetFirstUmpire(plays));
        self->data->namePlay[2] = Look_GetFaceModel(MatchCrew_GetSecondUmpire(plays));
        self->data->namePlay[3] = Look_GetFaceModel(MatchCrew_GetThirdUmpire(plays));
        self->data->namePlay[4] = Look_GetFaceModel(MatchCrew_GetTeamFirstCoach(plays, self->data->text[5]));
        self->data->namePlay[5] = Look_GetFaceModel(MatchCrew_GetTeamThirdCoach(plays, self->data->text[5]));
        self->data->image[0] = Look_GetSpecialUniform(0, 0);
        self->data->image[1] = Look_GetSpecialUniform(0, 0);
        self->data->image[2] = Look_GetSpecialUniform(0, 0);
        self->data->image[3] = Look_GetSpecialUniform(0, 0);
        self->data->numberPlay[0] = Look_GetTeamUniform(MatchCrew_GetTeamFirstCoach(plays, self->data->text[5]), MATCH_52CE5C->batting);
        self->data->numberPlay[1] = Look_GetTeamUniform(MatchCrew_GetTeamThirdCoach(plays, self->data->text[5]), MATCH_52CE5C->batting);
    }
    {
        f32 across = 1.0f; /* dead value: the original keeps this 1.0 among its constants */
        Score_52CE5C side = *Stadium_GetDugoutSpot(((void *(*)(void *))Ballpark_GetStadium)(Stadium_Get()), 0);
        across = side.a;
        if (across > 0.0f) {
            for (s32 i = 0; i < 7; i++) {
                fn_1_52D594(self->data->near + i, MatchCrew_GetBenchPlayer(MatchLoad_GetCrew(MatchLoad_Get()), 1, i));
                fn_1_52D594(self->data->far + i, MatchCrew_GetBenchPlayer(MatchLoad_GetCrew(MatchLoad_Get()), 0, i));
            }
        } else {
            for (s32 i = 0; i < 7; i++) {
                fn_1_52D594(self->data->near + i, MatchCrew_GetBenchPlayer(MatchLoad_GetCrew(MatchLoad_Get()), 0, i));
                fn_1_52D594(self->data->far + i, MatchCrew_GetBenchPlayer(MatchLoad_GetCrew(MatchLoad_Get()), 1, i));
            }
        }
    }
}
#pragma cplusplus reset


/* Gives one of the eight fielders of the view of the at-bat. */
void *AtBatScene_GetFielder(void *arg0, s32 arg1) {
    return (char *)arg0 + 0x10000 + arg1 * 0x1C30 - 0x14A0;
}

/* Gives one of the four umpires of the view of the at-bat. */
void *AtBatScene_GetUmpire(void *arg0, s32 arg1) {
    return (char *)arg0 + 0x20000 + arg1 * 0x1C30 - 0x3320;
}

/* Tells which set of lights the view of the at-bat uses. */
s32 AtBatScene_GetLightSet(void *arg0) {
    return *(s32 *)((char *)arg0 + 0x20000 + 0x3EE0);
}

M2C_UNK fn_1_52D594(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)arg0)[0] = ((s32 *)arg1)[0];
    ((s32 *)arg0)[1] = ((s32 *)arg1)[1];
    ((s32 *)arg0)[2] = ((s32 *)arg1)[2];
    ((s32 *)arg0)[3] = ((s32 *)arg1)[3];
    ((s32 *)arg0)[4] = ((s32 *)arg1)[4];
    return (s32)arg0;
}

extern const f32 lbl_1_rodata_3685C[];
extern const f32 lbl_1_rodata_36838[];
extern void *Math_SetVec4(f32 *, f32, f32, f32);
extern void Replay_NoteHomeRun(void *);
extern s32 Replay_KeepHighlight(u8 *);
/* Stops recording, notes how long the play was and where the ball fell, and may keep it as a highlight. */
void Replay_StopRecording(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    if (*(s32 *)(arg0 + 0x138) == 1) {
        *(s32 *)(arg0 + 0x138) = 0;
        *(u16 *)(*(u8 **)(arg0 + 0x48) + 0x36050) = *(u16 *)(arg0 + 0x148);
        *(u8 *)(*(u8 **)(arg0 + 0x48) + 0x36065) = ((u8 *)gMatch)[0x3AE];
        Math_CopyVec4_F118(*(u8 **)(arg0 + 0x48) + 0x36080,
                  Math_SetVec4(v, 10.26739f * *(f32 *)((u8 *)gMatch + 0x36C),
                             0.0f,
                             10.26739f * *(f32 *)((u8 *)gMatch + 0x370)));
        if (*(s8 *)(gField + 9) != 0) {
            Replay_NoteHomeRun(arg0);
        }
        if (*(s32 *)(arg0 + 0x164) > 1) {
            Replay_KeepHighlight(arg0);
        }
        arg0[0x1C9] = 1;
    }
}

/* Notes why the play is worth a replay; a home run stopped at 1 is not replaced. */
void Replay_SetReason(void *arg0, s32 arg1) {
    if (*(s32 *)((char *)arg0 + 0x168) != 1) {
        *(s32 *)((char *)arg0 + 0x168) = arg1;
    }
}
#pragma cplusplus on
#pragma legacy_struct_alignment on
struct Runner_52D6C0 {
    u8 base;            /* twice the base, plus one on the way */
    u8 pad1[3];
    s16 out;            /* 0x4 */
    u8 pad6[0xAC - 6];
};
struct Play_52D6C0 {
    u8 pad0[8];
    u8 u08;
    u8 pad9[7];
    u8 u10;
    u8 pad11[8];
    u8 u19;
    u8 pad1A[0x58 - 0x1A];
    s16 result;         /* 0x58 */
    u8 pad5A[0x225E - 0x5A];
    Runner_52D6C0 runners[4]; /* 0x225E */
};
extern "C" {
extern u8 *gGameState;
u8 Injury_FindInTeams(void);
u8 Injury_FindOnField(void);
s32 Random_GetBelowSafe(s32);
void *fn_1_2AB800(void);
void *GameRoot_GetFrontLayer(void *);
void *ReplayWipe_New(void *, void *);
f64 Math_GetAbsoluteDouble(s32);
}
static inline s32 level_52D6C0(void) {
    return (*(u32 *)(gGameState + 0x14C) >> 8) & 3;
}
#define PLAY_52D6C0 (*(Play_52D6C0 **)&gField)
#define MATCH_52D6C0 ((u8 *)gMatch)
/* decides whether the play deserves a replay; `reason` says why */
extern "C" s32 Replay_DecideToShow(Replay_52C8A4 *self) {
    s32 level;
    MATCH_52D6C0[0x3B3] = 0;
    if (Injury_FindInTeams() == 1 || Injury_FindOnField() == 1) {
        return 0;
    }
    level = level_52D6C0();
    if (level == 0 || PLAY_52D6C0->u08 != 0 || self->reason == 0xF) {
        return 0;
    }
    {
        u8 rate[4] = { 0, 30, 55, 100 };
        Match_52CE5C *match = MATCH_52CE5C;
        u8 percent = rate[level];
        s32 batting = match->batting[0x803];
        s32 pitching = match->pitching[0x803];
        if (self->reason == 0) {
            if (self->cut != 0) {
                self->reason = 0xE;
            } else if (self->data != 0 && self->data->u6064 != 0) {
                self->reason = 0xD;
            } else {
                switch (PLAY_52D6C0->result) {
                case 0x79 ... 0x82:
                    self->reason = 2;
                    if (batting > pitching) {
                        percent *= 0.3f;
                    }
                    break;
                case 0x12 ... 0x1A:
                    self->reason = 9;
                    break;
                case 9 ... 0x11:
                    self->reason = 0xA;
                    break;
                case 0x49 ... 0x51:
                    self->reason = 0xB;
                    break;
                default:
                    if (self->lead != 0) {
                        if (batting < pitching && batting + self->lead > pitching) {
                            self->reason = 0xC;
                        } else if (batting <= pitching && batting + self->lead >= pitching) {
                            self->reason = 0xC;
                            percent *= 0.5f;
                        }
                    }
                    break;
                }
            }
        } else if (self->reason == 8) {
            if (*(f32 *)(MATCH_52D6C0 + 0x358) - *(f32 *)(MATCH_52D6C0 + 0x360) > 0.0f) {
                percent = 100;
            }
        } else if (self->reason == 1) {
            u32 distance = Math_GetAbsoluteDouble(batting - pitching);
            if (PLAY_52D6C0->u19 != 0) {
                if (distance > 4) {
                    percent *= 0.4f;
                }
            } else if (PLAY_52D6C0->u10 != 0) {
                if (distance > 2) {
                    percent *= 0.4f;
                }
            } else {
                s32 found = 0;
                s32 base;
                for (base = 1; base < 4; base++) {
                    if (PLAY_52D6C0->runners[base].out < 0 && (s8)PLAY_52D6C0->runners[base].base >> 1 != base) {
                        found = 1;
                        break;
                    }
                }
                if (found == 0) {
                    self->reason = 0;
                }
            }
        }
        if (self->reason != 0) {
            if (Random_GetBelowSafe(100) < percent) {
                MATCH_52D6C0[0x3B3] = 1;
                if (self->sound == 0) {
                    self->sound = ReplayWipe_New(self, GameRoot_GetFrontLayer(fn_1_2AB800()));
                }
                ReplayWipe_Start(self->sound);
                Sound_PlayEffect(Engine_GetSound(), 0x2050);
            } else {
                self->reason = 0;
            }
        }
    }
    return MATCH_52D6C0[0x3B3] != 0;
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


extern f64 Math_AbsDouble(f64);
/* Gives a whole number without its sign, for the difference of runs. */
f64 Math_GetAbsoluteDouble(s32 arg0) {
    return Math_AbsDouble(arg0);
}

/* Notes the moment at which the ball splashes in the water. */
void Replay_NoteSplash(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x138) == 1) {
        *(u16 *)(*(u8 **)(arg0 + 0x48) + 0x36056) = *(u16 *)(arg0 + 0x148);
    }
}

/* Tells whether the play being shown was in the bottom half of an inning. */
s32 Replay_IsBottomHalf(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x138) == 2) {
        u8 *p = *(u8 **)(arg0 + 0x48);
        if (p != 0) {
            return p[0x35525] != 0;
        }
    }
    return 0;
}

/* Starts showing a replay: the chosen one, the one after a play or the best plays of the match. */
void Replay_Play(u8 *arg0, s32 arg1) {
    void Replay_BuildOverlay(struct Replay_52C8A4 *);
    if (arg1 == 2) {
        Replay_SortHighlights(arg0);
    }
    Replay_StartPlayback(arg0, arg1, 0);
    Replay_BuildOverlay((struct Replay_52C8A4 *)arg0);
    arg0[0x188] = 0;
}

/* Starts to cover the picture to end a replay. */
void Replay_StartClosing(u8 *arg0, u8 arg1) {
    if (arg0[0x14E] == 0) {
        arg0[0x14E] = 1;
        arg0[0x14F] = arg1;
        CutIn_SetKind(MatchState_GetCutIns(), 0);
        Stadium_SetHomeRunShow(Ballpark_GetStadium(), 0);
        if (((u8 *)gMatch)[0x3B3] != 0 && M2C_FIELD(arg0, void **, 0x160) != 0) {
            ReplayWipe_Start(M2C_FIELD(arg0, void **, 0x160));
            Sound_PlayEffect(Engine_GetSound(), 0x2050);
        } else {
            Screen_StartFadeOut(0xC);
        }
        arg0[0x1C9] = 0;
    }
}

/* Tells whether there is a recorded play to show. */
s32 Replay_HasRecording(void *arg0) {
    return *(u16 *)(M2C_FIELD(arg0, u8 **, 0x38) + 0x36050) != 0;
}

/* One frame of the replays: records or shows. */
void Replay_Update(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x138)) {
    default:
        return;
    case 1:
        Replay_Record(arg0);
        return;
    case 2:
        Replay_UpdatePlayback(arg0);
        return;
    }
}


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
/* Records one frame, up to 15 seconds, and passes from the at-bat to the play. */
void Replay_Record(void *p) {
    u8 *arg0 = (u8 *)p;
    if (*(u16 *)(arg0 + 0x148) >= 0x384) {
        return;
    }
    if (*(s32 *)(arg0 + 0x140) == 0 && AtBatScene_Get() == 0) {
        if (Play_GetScene() != 0) {
            if (PlayScene_HasUpdated(Play_GetScene()) == 0) {
                return;
            }
            Replay_StartHitPart(arg0);
        } else {
            return;
        }
    }
    if (*(s32 *)(arg0 + 0x140) == 1 && Play_GetScene() == 0) {
        Replay_StopRecording(arg0);
        return;
    }
    if (*(u16 *)(*(u8 **)(arg0 + 0x48) + 0x30000 + 0x6054) != 0) {
        if (CutIn_IsAsked(MatchState_GetCutIns()) == 0) {
            Replay_StopRecording(arg0);
            return;
        }
    }
    switch (*(s32 *)(arg0 + 0x140)) {
    case 0:
        Replay_RecordPitch(arg0);
        break;
    case 1:
        Replay_RecordHit(arg0);
        break;
    }
    Replay_CountFrame(arg0);
}
#pragma inline_depth(1000)
/* Tells whether the scene of the play has already run a frame. */
s32 PlayScene_HasUpdated(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x44);
}
#pragma c99 on
typedef struct { u8 b[0x12]; } N52DDDC;
typedef struct { u8 pad0[0x48]; u8 *data; u8 pad1[0x148 - 0x4c]; u16 n; u8 pad2[2]; u16 m; } S52DDDC;
/* Records a frame of the at-bat: camera, pitcher, batter, fielders, umpires and ball. */
void Replay_RecordPitch(void *self_) {
    s32 AtBatScene_GetBallShadow(void *arg0);
    s32 AtBatScene_GetBallModel(void *arg0);
    u8 *r;
    S52DDDC *self = (S52DDDC *)self_;
    u8 *q;
    s32 i;
    if (self->n % 3 == 0) {
        r = self->data + self->n / 3 * 0x188;
        Replay_StoreCamera(r, fn_1_786CC(AtBatScene_Get()));
        Replay_StorePitcherMotion(r + 0xe, PlateGroup_GetPitcher(AtBatScene_GetPlateGroup(AtBatScene_Get())));
        Replay_StoreBatterPlace(r + 0x14, PlateGroup_GetBatter(AtBatScene_GetPlateGroup(AtBatScene_Get())));
        for (i = 0; i < 8; i++) Replay_StoreMan(&((N52DDDC *)(r + 0x20))[i], ((void *(*)(void *, s32))AtBatScene_GetFielder)(AtBatScene_Get(), (u8)i));
        for (i = 0; i < 3; i++) Replay_StoreMan(&((N52DDDC *)(r + 0xb0))[i], AtBatScene_GetRunnerModel(AtBatScene_Get(), (u8)i));
        Replay_StorePlateUmpireMotion(r + 0xe6, PlateGroup_GetUmpire(AtBatScene_GetPlateGroup(AtBatScene_Get())));
        Replay_StoreCatcherPlace(r + 0xec, PlateGroup_GetCatcher(AtBatScene_GetPlateGroup(AtBatScene_Get())));
        for (i = 0; i < 4; i++) Replay_StoreMan(&((N52DDDC *)(r + 0xf2))[i], ((void *(*)(void *, s32))AtBatScene_GetUmpire)(AtBatScene_Get(), (u8)i));
        Replay_StoreObject(r + 0x13a, AtBatScene_GetBallModel(AtBatScene_Get()));
        Replay_StoreShown(r + 0x148, AtBatScene_GetBallShadow(AtBatScene_Get()));
        Replay_StoreObject(r + 0x14a, AtBatScene_GetObject(AtBatScene_Get(), 0xc));
    }
    q = self->data + 0x20000 + self->n * 0x70 - 0x34a0;
    Replay_StoreBatterMotion(q, PlateGroup_GetBatter(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    Replay_StoreCatcherMotion(q + 0x20, PlateGroup_GetCatcher(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    Replay_StorePitchMark(q + 0x30, AtBatScene_GetObject(AtBatScene_Get(), 4));
    if (self->data[0x3605d] == 0) {
        u8 v = ((u8 *)gAtBat)[0x37c3e];
        if (v != 0) {
            Replay_StoreBrokenBat(q + 0x6c, v);
            self->data[0x3605d] = ((u8 *)gAtBat)[0x37c3e];
        }
    }
    if (self->m == 0 && ((u8 *)gAtBat)[0x375d8] == 8) {
        self->m = self->n + 2;
    }
}
#pragma c99 reset


/* Gives the ball of the view of the at-bat. */
s32 AtBatScene_GetBallModel(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC0);
}

/* Gives the shadow of the ball of the view of the at-bat. */
s32 AtBatScene_GetBallShadow(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC4);
}
#pragma use_lmw_stmw on
typedef struct { s32 w[64]; } T52E07C;
typedef struct { u8 b[0x12]; } N52E07C;
typedef struct { u8 b[0xa]; } M52E07C;
typedef struct {
    u8 a[0xe];
    N52E07C b[9];
    N52E07C c[4];
    u8 d[0xa];
    M52E07C e[2];
    N52E07C f[4];
    u8 g[0xe];
    u8 h[0xe];
    u8 i[0xe];
} R52E07C;
typedef struct {
    u8 a[9][8];
    u8 b[4][4];
    u8 c[4][4];
    u8 d;
    u8 pad[7];
} Q52E07C;
typedef struct { u8 pad[0x1cb60]; Q52E07C q[1]; } B52E07C;
typedef struct { u8 pad0[0x48]; u8 *data; u8 pad1[0x148 - 0x4c]; u16 n; } S52E07C;
/* Records a frame of the play after the hit: camera, men, umpires, ball and marks. */
void Replay_RecordHit(void * self__) {
    S52E07C * self_ = (S52E07C *)self__;
    s32 i;
    R52E07C *r;
    S52E07C *self = (S52E07C *)self_;
    Q52E07C *q;
    if (self->n % 3 == 0) {
        r = (R52E07C *)self->data + self->n / 3;
        Replay_StoreCamera(r, *(s32 *)((u8 *)Play_GetScene() + 0x4c));
        for (i = 0; i < 9; i++) Replay_StoreHitMan(&r->b[i], ((s32 *)((u8 *)Play_GetScene() + 0xf0))[i]);
        for (i = 0; i < 4; i++) Replay_StoreHitMan(&r->c[i], ((s32 *)((u8 *)Play_GetScene() + 0xd0))[i]);
        for (i = 0; i < 1; i++) Replay_StoreStandingMan(&((M52E07C *)r->d)[i], ((s32 *)((u8 *)Play_GetScene() + 0xcc))[i]);
        for (i = 0; i < 2; i++) Replay_StoreStandingMan(&r->e[i], ((s32 *)((u8 *)Play_GetScene() + 0xc4))[i]);
        for (i = 0; i < 4; i++) Replay_StoreHitMan(&r->f[i], ((s32 *)((u8 *)Play_GetScene() + 0xe0))[i]);
        Replay_StoreObject(r->g, *(s32 *)((u8 *)Play_GetScene() + 0x9c));
        Replay_StoreObject(r->h, *(s32 *)((u8 *)Play_GetScene() + 0xa8));
        Replay_StoreObject(r->i, *(s32 *)((u8 *)Play_GetScene() + 0xb8));
    }
    q = &((B52E07C *)self->data)->q[self->n];
    for (i = 0; i < 9; i++) Replay_StoreFielderMotion(q->a[i], ((s32 *)((u8 *)Play_GetScene() + 0xf0))[i]);
    for (i = 0; i < 4; i++) Replay_StoreRunnerMotion(q->b[i], ((s32 *)((u8 *)Play_GetScene() + 0xd0))[i]);
    for (i = 0; i < 4; i++) Replay_StoreUmpireMotion(q->c[i], ((s32 *)((u8 *)Play_GetScene() + 0xe0))[i]);
    q->d = gField[0x3208];
    Replay_NoteHomeRun(self);
}
#pragma use_lmw_stmw reset


/* Notes the moment at which the play became a home run and of what kind. */
void Replay_NoteHomeRun(void *arg0) {
    u8 *p = M2C_FIELD(arg0, u8 **, 0x48);
    if (*(u16 *)(p + 0x36054) == 0 && gField[0x1BF] != 0) {
        *(u16 *)(p + 0x36054) = M2C_FIELD(arg0, u16 *, 0x148);
        *(u8 *)(M2C_FIELD(arg0, u8 **, 0x48) + 0x36064) = Play_GetHomeRunKind();
        *(u8 *)(M2C_FIELD(arg0, u8 **, 0x48) + 0x36065) = ((u8 *)gMatch)[0x3AE];
    }
}
typedef struct { u8 pad0[0xC4]; s32 c4[2]; s32 cc; s32 d0[8]; s32 f0[9]; s32 x114; } C52E358;
typedef struct { u8 b[0x54]; } A52E358;
typedef struct { u8 b[0x58]; } B52E358;
typedef struct { u8 pad0[0x35990]; A52E358 a[9]; B52E358 c[4]; u8 pad35DE4[0x35E44 - 0x35C84 - 4 * 0x58]; A52E358 d[2]; } G52E358;
/* The ball was hit: notes who is on the field for the second part of the recording. */
void Replay_StartHitPart(void * self_) {
    u8 * self = (u8 *)self_;
    extern void Replay_StoreFielderLook(void *, s32);
    extern void Replay_StoreHitRunnerLook(void *, s32);
    extern void Replay_StoreOnDeckLook(void *, s32);
    extern void Replay_StoreCoachLook(void *, s32);
    extern void Replay_StoreLooseBat(void *, s32);
    s32 i;
    *(s32 *)(self + 0x140) = 1;
    *(u16 *)(*(u8 **)(self + 0x48) + 0x36052) = *(u16 *)(self + 0x148);
    for (i = 0; i < 9; i++) {
        Replay_StoreFielderLook(((G52E358 *)*(u8 **)(self + 0x48))->a + i, ((C52E358 *)((s32 (*)())Play_GetScene)())->f0[i]);
    }
    for (i = 0; i < 4; i++) {
        Replay_StoreHitRunnerLook(((G52E358 *)*(u8 **)(self + 0x48))->c + i, ((C52E358 *)((s32 (*)())Play_GetScene)())->d0[i]);
    }
    Replay_StoreOnDeckLook(*(u8 **)(self + 0x48) + 0x35DE4, *(s32 *)(((s32 (*)())Play_GetScene)() + 0xCC));
    for (i = 0; i < 2; i++) {
        Replay_StoreCoachLook(((G52E358 *)*(u8 **)(self + 0x48))->d + i, ((C52E358 *)((s32 (*)())Play_GetScene)())->c4[i]);
    }
    Replay_StoreLooseBat(*(u8 **)(self + 0x48) + 0x3603C, *(s32 *)(((s32 (*)())Play_GetScene)() + 0x114));
}


#pragma cplusplus on
#pragma cplusplus off
typedef struct { u16 v[200]; } Text_52E4A0;
typedef struct { Text_52E4A0 text; } __attribute__((aligned(8))) Caption_52E4A0;
__declspec(section ".rodata") static Text_52E4A0 emptyText_52E4A0 = { { 0xFF } };
#pragma cplusplus reset
#pragma function_align 4
#pragma legacy_struct_alignment on
/* writes the caption of the play into the text box */
#pragma opt_dead_assignments off
/* Writes which inning the play shown was in. */
extern "C" void Replay_WriteCaption(void *arg0) {
    Replay_52C8A4 *self = (Replay_52C8A4 *)arg0;
    Caption_52E4A0 caption;
    caption.text = emptyText_52E4A0;
    u16 length = 0;
    Replay_WriteInningText(&caption, 200, self->data->text[4], self->data->text[5], &length);
    /* closes the text */
    {
        const u16 &end = 0xFFFF;
        u16 *const &text = caption.text.v;
        const u16 &next = length + 1;
        text[length] = end;
        length = next;
    }
    self->caption->refresh();
}
#pragma opt_dead_assignments reset
#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma cplusplus reset
#pragma dont_inline on
/* Puts a recording at its start; after a play begins right at the hit. */
void Replay_StartPlayback(u8 *self, s32 a, u8 b) {
    void ReplaySteps_Set(s32 *arg0, s32 arg1, s32 arg2);
    void Replay_SelectRecording(u8 *arg0);
    extern void *Stadium_Get(void);
    extern void Ballpark_SetAtBatView(void *, s32);
    extern void Stadium_ShowOutside(void *);
    extern void Replay_RestoreBallpark(void *);
    ((u8 *)gMatch)[0x3D4] = 1;
    *(s32 *)(self + 0x138) = 2;
    *(s32 *)(self + 0x13C) = a;
    *(s32 *)(self + 0x140) = 0;
    self[0x144] = b;
    *(u16 *)(self + 0x148) = 0;
    self[0x14E] = 0;
    if (Stadium_Get() != 0) {
        u8 v;
        Ballpark_SetAtBatView(Stadium_Get(), 8);
        v = *(u8 *)(*(u8 **)(self + 0x48) + 0x36065);
        if (v != 0 && v != 5) {
            Stadium_ShowOutside(((void *(*)(void *))Ballpark_GetStadium)(Stadium_Get()));
        }
    }
    Replay_SelectRecording(self);
    Replay_RestoreBallpark(*(u8 **)(self + 0x48) + 0x35520);
    if (*(s32 *)(self + 0x13C) == 1) {
        if (*(s32 *)(self + 0x168) < 8) {
            *(u16 *)(self + 0x148) = *(u16 *)(*(u8 **)(self + 0x48) + 0x36052);
        }
        *(s16 *)(self + 0x170) = 0;
        *(s8 *)(self + 0x172) = -1;
        *(s8 *)(self + 0x173) = -1;
        *(s8 *)(self + 0x174) = -1;
        *(s8 *)(self + 0x175) = -1;
    }
    if (*(s32 *)(self + 0x13C) == 2 && *(s32 *)(self + 0x80) != 0) {
        Replay_WriteCaption(self);
    }
    ReplaySteps_Set((s32 *)(self + 0x1D0), 0, 0);
}
#pragma dont_inline reset
typedef struct Replay_52C8A4 Replay_52C8A4;
void Replay_ChangeToHitPart(Replay_52C8A4 *self);
void Replay_UpdateSteps(u8 *);
s32 Screen_IsFadeOver(void);
u8 *Input_GetPad(s32);
void *Engine_GetPad(void);
void *PadManager_GetRemote(void *, s32);
s32 ReplayWipe_IsCovering(void *);
#pragma cplusplus  on
class Pad52E674_c { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual s32 vf18(s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 Btn52E674(void *p, s32 n) { return ((Pad52E674_c *)p)->vf18(n); }
#pragma cplusplus reset
void Replay_ReadKey(u8 *, u8 *, u16, s32);
void ReplayCamera_Update(u8 *, u8 *, void *);
void Replay_HideUnseenModels(u8 *);
static u32 lbl_1_data_145590 = 2;
extern u32 lbl_1_bss_1E828[];
extern void *lbl_1_bss_1E9B0;
/* Shows one frame of a replay; a button ends it and the one after a play goes slowly. */
void Replay_UpdatePlayback(void * self_) {
    void Replay_UpdateMotions(u8 *arg0);
    void Replay_EndPlayback(u8 *arg0);
    void Replay_UpdateHitModels(void *arg0);
    void Replay_UpdatePitchModels(void *arg0);
    u8 Replay_IsSignGone(void *arg0);
    u8 Replay_IsSignFading(void *arg0);
    u8 * self = (u8 *)self_;
    Replay_UpdateSteps(self);
    if (self[0x188] != 0) return;
    if (self[0x14E] != 0) {
        if (((u8 *)gMatch)[0x3B3] != 0) {
            if (!((s32 (*)(u8 *))Replay_IsSignFading)(self)) {
                Replay_EndPlayback(self);
                return;
            }
        } else if ((u8)Screen_IsFadeOver()) {
            Replay_EndPlayback(self);
            return;
        }
    }
    if (*(u16 *)(self + 0x148) >= *(u16 *)(*(u8 **)(self + 0x48) + 0x36050)) return;
    if (*(u16 *)(self + 0x148) >= *(u16 *)(*(u8 **)(self + 0x48) + 0x36050) - 15) ((void (*)(u8 *, u8))(Replay_StartClosing))(self, 1);
    if (*(s32 *)(self + 0x13C) == 1) {
        if (!ReplayWipe_IsCovering(*(void **)(self + 0x160))) return;
    }
    if ((u8)Screen_IsFadeOver() && ((s32 (*)(u8 *))Replay_IsSignGone)(self)) {
        switch (*(s32 *)(self + 0x13C)) {
        case 1:
        case 2: {
            if ((*(u32 *)(Input_GetPad(0) + 0x14) & 0x3C1) || (*(u32 *)(Input_GetPad(1) + 0x14) & 0x3C1)) {
                ((void (*)(u8 *, u8))(Replay_StartClosing))(self, 0);
            }
            if (gGameState[0x2B8] == 0 || gGameState[0x2B9] == 0) {
                void *a = PadManager_GetRemote(Engine_GetPad(), 0);
                void *b = PadManager_GetRemote(Engine_GetPad(), 0);
                if (Btn52E674(a, 8) || Btn52E674(b, 8) || Btn52E674(a, 6) || Btn52E674(b, 6)) {
                    ((void (*)(u8 *, u8))(Replay_StartClosing))(self, 0);
                }
            }
            break;
        }
        default: {
            s32 n = 0;
            switch (((u8 *)gMatch)[0x24]) {
            case 3:
                n = 0;
                break;
            case 4:
                n = 1;
                break;
            }
            if (*(u32 *)(Input_GetPad(n) + 0x14) & 0x3C1) {
                ((void (*)(u8 *, u8))(Replay_StartClosing))(self, 0);
            }
            if (gGameState[0x2B8] == 0 || gGameState[0x2B9] == 0) {
                void *a = PadManager_GetRemote(Engine_GetPad(), 0);
                void *b = PadManager_GetRemote(Engine_GetPad(), 0);
                if (Btn52E674(a, 8) || Btn52E674(b, 8) || Btn52E674(a, 6) || Btn52E674(b, 6)) {
                    ((void (*)(u8 *, u8))(Replay_StartClosing))(self, 0);
                }
            }
            break;
        }
        }
    }
    if (*(s32 *)(self + 0x13C) == 1) {
        if (*(void **)(self + 0x160) == 0 || ReplayWipe_IsCovering(*(void **)(self + 0x160))) {
        (*(u16 *)(self + 0x170))++;
        if (*(s32 *)(self + 0x168) < 8) {
            if (*(u16 *)(self + 0x170) < lbl_1_data_145590) return;
            *(u16 *)(self + 0x170) = 0;
        }
        } else {
            return;
        }
    }
    if (*(s32 *)(self + 0x140) == 0) {
        u16 end = *(u16 *)(*(u8 **)(self + 0x48) + 0x36052);
        if (end != 0 && *(u16 *)(self + 0x148) >= end) {
            Replay_ChangeToHitPart((struct Replay_52C8A4 *)self);
        }
    }
    Replay_ReadKey(*(u8 **)(self + 0x48), ((u8 *)lbl_1_bss_1E828), *(u16 *)(self + 0x148), *(s32 *)(self + 0x140));
    lbl_1_bss_1E9B0 = *(u8 **)(self + 0x48) + 0x20000 + *(u16 *)(self + 0x148) * 0x70 - 0x34A0;
    switch (*(s32 *)(self + 0x140)) {
    case 0:
        Replay_UpdatePitchModels(self);
        break;
    case 1:
        Replay_UpdateHitModels(self);
        break;
    }
    ReplayCamera_Update(self, ((u8 *)lbl_1_bss_1E828), lbl_1_bss_1E9B0);
    Replay_HideUnseenModels(self);
    Replay_UpdateMotions(self);
    Replay_CountFrame(self);
}
#pragma inline_depth(smart)

#pragma opt_lifetimes off
#pragma dont_inline on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V52EACC;
#define F4_52EACC ((f32 (*)(f32, f32, f32, f32))Math_GetDistance)
#define AT_52EACC ((f32 (*)(f32, f32))Math_Atan2)
/* Makes the plate umpire and the catcher of a replay look at the ball. */
void Replay_TurnMenBehindPlate(u8 *self) {
    void *fn_1_B9BD0(void *);
    s32 Anim_SetHeadTurn();
    s32 Math_Atan2();
    s32 Math_GetDistance();
    s32 Model_GetPosition();
    s32 Math_CopyPoint();
    V52EACC a;
    V52EACC b;
    V52EACC c;
    V52EACC r0;
    V52EACC r1;
    V52EACC r2;
    V52EACC r3;
    void *obj;
    ((void (*)(void *, void *))Math_CopyPoint)(&a, *(u8 **)(self + 0x110) + 0x40);
    {
        f32 d;
        obj = *(void **)(self + 0xB8);
        ((void (*)(void *, void *))Math_CopyPoint)(&b, ((void *(*)(void *))Model_GetPosition)(obj));
        d = F4_52EACC(b.v[0], b.v[2], a.v[0], a.v[2]);
        Model_SetRotation(obj, Math_SetVec4(r0.v, 0.0f, AT_52EACC(a.v[0] - b.v[0], a.v[2] - b.v[2]), 0.0f));
        {
            ((void (*)(void *, void *))Anim_SetHeadTurn)(((void *(*)(void *))fn_1_B9BD0)(obj), Math_SetVec4(r1.v, 0.0f, 0.0f, AT_52EACC(a.v[1], d)));
        }
    }
    {
        f32 d;
        obj = *(void **)(self + 0xBC);
        ((void (*)(void *, void *))Math_CopyPoint)(&c, ((void *(*)(void *))Model_GetPosition)(obj));
        d = F4_52EACC(c.v[0], c.v[2], a.v[0], a.v[2]);
        Model_SetRotation(obj, Math_SetVec4(r2.v, 0.0f, AT_52EACC(a.v[0] - c.v[0], a.v[2] - c.v[2]), 0.0f));
        {
            ((void (*)(void *, void *))Anim_SetHeadTurn)(((void *(*)(void *))fn_1_B9BD0)(obj), Math_SetVec4(r3.v, 0.0f, 0.0f, AT_52EACC(a.v[1], d)));
        }
    }
}
#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma cplusplus on
struct Pose_52EC84 { u8 b[0x12]; };
struct Prop_52EC84 { u8 b[0xE]; };
/* key frame before the hit */
struct KeyA_52EC84 {
    u8 score[0xE];
    u8 pitcher[6];
    u8 batter[0xC];
    Pose_52EC84 fielders[8];  /* 0x20 */
    Pose_52EC84 runners[3];   /* 0xB0 */
    u8 catcher[6];            /* 0xE6 */
    u8 umpire[6];             /* 0xEC */
    Pose_52EC84 umpires[4];   /* 0xF2 */
    Prop_52EC84 ball;         /* 0x13A */
    u8 shadow[2];
    Prop_52EC84 marks;        /* 0x14A */
};
struct Extra_52EC84 { u8 b[0xA]; };
/* key frame after the hit */
struct KeyB_52EC84 {
    u8 score[0xE];
    Pose_52EC84 fielders[9];  /* 0x0E */
    Pose_52EC84 runners[4];   /* 0xB0 */
    Extra_52EC84 thrower;     /* 0xF8 */
    Extra_52EC84 extras[2];   /* 0x102 */
    Pose_52EC84 umpires[4];   /* 0x116 */
    Prop_52EC84 ball;         /* 0x15E */
    Prop_52EC84 shadow;       /* 0x16C */
    Prop_52EC84 bat;          /* 0x17A */
};
struct Move8_52EC84 { u8 b[8]; };
struct Move4_52EC84 { u8 b[4]; };
struct TickA_52EC84 {
    u8 batter[0x20];
    u8 umpire[0x10];
    u8 bat[0x3C];
    u8 swing[4];              /* 0x6C */
};
struct TickB_52EC84 {
    Move8_52EC84 fielders[9];
    Move4_52EC84 runners[4];  /* 0x48 */
    Move4_52EC84 umpires[4];  /* 0x58 */
};
extern "C" {
extern u32 lbl_1_bss_1E828[];
extern void *lbl_1_bss_1E9B0;
void Model_SetShadowMode(void *, s32);
void fn_1_2AD784(void *, s32);
void Ballpark_EndHighView(void *);
void Replay_RestorePitcherMotion(u8 *, void *, s32);
void Replay_RestoreBatterPlace(void *, void *);
void Replay_RestoreBatterMotion(void *, void *, s32, s32, s32);
void fn_1_537B38(void *, void *);
void Replay_RestoreFielder(void *, void *);
void Replay_RestoreRunner(void *, void *);
void Replay_RestorePlateUmpireMotion(void *, void *, s32);
void Replay_RestoreCatcherPlace(void *, void *);
void Replay_RestoreCatcherMotion(void *, void *, s32);
void Replay_RestoreBaseUmpire(void *, void *);
void Replay_RestoreObject(void *, void *);
void Replay_RestoreShown(void *, void *);
void Node3D_SetPosition(void *, void *);
void BenchPlayers_SeatFromReplay(void *, s32, void *);
void BenchPlayers_UpdateClipping(void *);
void Replay_TurnMenBehindPlate(u8 *);
void Stadium_ShowOutside(void *);
}
#define KEYA_52EC84 ((KeyA_52EC84 *)((u8 *)lbl_1_bss_1E828))
#define TICKA_52EC84 (*(TickA_52EC84 **)&lbl_1_bss_1E9B0)
#define SCENE_52EC84 (((void *(*)(void *))(u32)Ballpark_GetStadium)(Stadium_Get()))
/* puts every model where the key frame before the hit says */
extern "C" void Replay_UpdatePitchModels(void *arg0) {
    s32 i;
    Replay_52C8A4 *self = (Replay_52C8A4 *)arg0;
    if ((self->kind == 0 || self->kind == 1) && self->cut != 0) {
        if (self->cut == self->frame) {
            self->models[13]->show(1);
            self->models[14]->show(1);
            Model_SetShadowMode(self->models[1], 2);
            if (Stadium_Get() != 0 && SCENE_52EC84 != 0) {
                fn_1_2AD784(SCENE_52EC84, 0);
            }
            Replay_TurnMenBehindPlate((u8 *)self);
        } else if (self->cut < self->frame) {
            Replay_TurnMenBehindPlate((u8 *)self);
        }
    }
    if (self->kind == 0 && GLOBAL_52CE5C->mode == 2) {
        fn_1_2AD784(SCENE_52EC84, 0);
    }
    if (self->kind == 1 || self->kind == 2) {
        Ballpark_EndHighView(Stadium_Get());
        Stadium_ShowOutside(SCENE_52EC84);
        fn_1_2AD784(SCENE_52EC84, 0);
    }
    Replay_RestorePitcherMotion(KEYA_52EC84->pitcher, self->models[0], self->u198);
    Replay_RestoreBatterPlace(KEYA_52EC84->batter, self->models[1]);
    Replay_RestoreBatterMotion(TICKA_52EC84, self->models[1], self->u18C, self->u190, self->u194);
    fn_1_537B38(TICKA_52EC84->swing, self->models[1]);
    for (i = 0; i < 8; i++) {
        Replay_RestoreFielder(KEYA_52EC84->fielders + i, self->models[i + 2]);
    }
    for (i = 0; i < 3; i++) {
        Replay_RestoreRunner(KEYA_52EC84->runners + i, self->models[i + 10]);
    }
    Replay_RestorePlateUmpireMotion(KEYA_52EC84->catcher, self->models[13], self->u1A0);
    Replay_RestoreCatcherPlace(KEYA_52EC84->umpire, self->models[14]);
    Replay_RestoreCatcherMotion(TICKA_52EC84->umpire, self->models[14], self->u19C);
    for (i = 0; i < 4; i++) {
        Replay_RestoreBaseUmpire(KEYA_52EC84->umpires + i, self->models[i + 31]);
    }
    {
        f32 pos[4] __attribute__((aligned(16)));
        Replay_RestoreObject(&KEYA_52EC84->ball, self->props[0]);
        Replay_RestoreShown(KEYA_52EC84->shadow, self->props[1]);
        Node3D_SetPosition(self->props[1], Math_SetVec4(pos, self->props[0]->pos[0], 0.05f, self->props[0]->pos[2]));
        Replay_RestoreObject(&KEYA_52EC84->marks, self->props[3]);
        Replay_RestoreObject(&KEYA_52EC84->marks, self->props[4]);
        self->props[4]->pos[1] = 0.05f;
    }
    if (*(f32 *)(self->camera + 0x40) < *(f32 *)(self->camera + 0x60)) {
        BenchPlayers_SeatFromReplay(self->board, 1, self->data->near);
    } else {
        BenchPlayers_SeatFromReplay(self->board, 0, self->data->far);
    }
    BenchPlayers_UpdateClipping(self->board);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
u16 fn_1_52F4D0(u16 *);
void Replay_RestoreHitFielder(void *, void *);
void Replay_RestoreFielderMotion(void *, void *);
void Anim_UpdateBlend(void *, s32);
void *fn_1_B9BD0(void *);
void Replay_GetManPlace(void *, void *);
void Replay_RestoreHitRunner(void *, void *);
void Replay_RestoreRunnerMotion(void *, void *);
void Replay_RestoreOnDeckBatter(void *, void *, void *);
void Replay_RestoreCoach(void *, void *);
void Replay_RestoreHitUmpire(void *, void *);
void Replay_RestoreUmpireMotion(void *, void *);
s32 Node_IsVisible(void *);
void FieldBat_SetVisible(void *, s32);
void Effect_StartSplash(void *, f32, f32, f32);
}
#define KEYB_52EFFC ((KeyB_52EC84 *)((u8 *)lbl_1_bss_1E828))
#define TICKB_52EFFC (*(TickB_52EC84 **)&lbl_1_bss_1E9B0)
/* puts every model where the key frame after the hit says */
extern "C" void Replay_UpdateHitModels(void *arg0) {
    Replay_52C8A4 *self = (Replay_52C8A4 *)arg0;
    s32 i;
    s32 key = self->frame / 3;
    s32 next = key;
    s32 before = self->frame - 1;
    s32 after = self->frame + 2;
    if (key - 3 < 0) {
        key = 0;
    }
    if (next + 3 < self->data->frames) {
        next++;
    }
    if (before < 0) {
        before = 0;
    }
    if (after > self->data->frames) {
        after = self->data->frames;
    }
    for (i = 0; i < 9; i++) {
        u16 last = fn_1_52F4D0((u16 *)(((TickB_52EC84 *)&self->data->ticks[before])->fielders + i));
        u16 now;
        u16 then;
        Replay_RestoreHitFielder(KEYB_52EFFC->fielders + i, self->models[i + 15]);
        Replay_RestoreFielderMotion(TICKB_52EFFC->fielders + i, self->models[i + 15]);
        Anim_UpdateBlend(fn_1_B9BD0(self->models[i + 15]), 0);
        now = fn_1_52F4D0((u16 *)(TICKB_52EFFC->fielders + i));
        then = fn_1_52F4D0((u16 *)(((TickB_52EC84 *)&self->data->ticks[after])->fielders + i));
        if (now == then) {
            if (now == 0x11 || now == 0x12 || now == 0x13) {
                f32 pos[4] __attribute__((aligned(16)));
                Math_ClearVec4(pos);
                Replay_GetManPlace(((KeyB_52EC84 *)&self->data->keys[next])->fielders + i, pos);
                Model_SetPosition(self->models[i + 15], pos);
            }
        } else if (then == 0x11 || then == 0x12 || then == 0x13) {
            f32 pos[4] __attribute__((aligned(16)));
            Math_ClearVec4(pos);
            Replay_GetManPlace(((KeyB_52EC84 *)&self->data->keys[key])->fielders + i, pos);
            Model_SetPosition(self->models[i + 15], pos);
        } else if (last == 0x11 || last == 0x12 || last == 0x13) {
            f32 pos[4] __attribute__((aligned(16)));
            Math_ClearVec4(pos);
            Replay_GetManPlace(((KeyB_52EC84 *)&self->data->keys[key])->fielders + i, pos);
            Model_SetPosition(self->models[i + 15], pos);
        }
    }
    for (i = 0; i < 4; i++) {
        Replay_RestoreHitRunner(KEYB_52EFFC->runners + i, self->models[i + 24]);
        Replay_RestoreRunnerMotion(TICKB_52EFFC->runners + i, self->models[i + 24]);
    }
    Replay_RestoreOnDeckBatter(&KEYB_52EFFC->thrower, self->models[28], self->ball[1]);
    for (i = 0; i < 2; i++) {
        Replay_RestoreCoach(KEYB_52EFFC->extras + i, self->models[i + 29]);
    }
    for (i = 0; i < 4; i++) {
        Replay_RestoreHitUmpire(KEYB_52EFFC->umpires + i, self->models[i + 31]);
        Replay_RestoreUmpireMotion(TICKB_52EFFC->umpires + i, self->models[i + 31]);
    }
    Replay_RestoreObject(&KEYB_52EFFC->ball, self->props[5]);
    Replay_RestoreObject(&KEYB_52EFFC->shadow, self->props[6]);
    {
        f32 pos[4] __attribute__((aligned(16)));
        Node3D_SetPosition(self->props[7], Math_SetVec4(pos, self->props[5]->pos[0], 1.026739f, self->props[5]->pos[2]));
    }
    self->props[7]->show(Node_IsVisible(self->props[5]));
    FieldBat_SetVisible(self->ball[1], 1);
    FieldBat_SetVisible(self->ball[0], 1);
    if (self->data->u6056 != 0 && self->frame == self->data->u6056) {
        u8 weather = ((u8 *)gMatch)[0x22];
        ((u8 *)gMatch)[0x22] = 0;
        Effect_StartSplash(self->u15C, self->props[5]->pos[0], self->props[5]->pos[1], self->props[5]->pos[2]);
        ((u8 *)gMatch)[0x22] = weather;
    }
    if (*(f32 *)(self->camera + 0x40) < *(f32 *)(self->camera + 0x60)) {
        BenchPlayers_SeatFromReplay(self->board, 1, self->data->near);
    } else {
        BenchPlayers_SeatFromReplay(self->board, 0, self->data->far);
    }
    BenchPlayers_UpdateClipping(self->board);
}
#pragma cplusplus reset




extern void Replay_DestroyScene(u8 *);
extern u8 Replay_GetNextHighlight(u8 *);
extern void Replay_StartPlayback(u8 *, s32, u8);
extern void Replay_DestroyOverlay(u8 *);
extern void Replay_SortHighlights(u8 *);
u16 fn_1_52F4D4(u16 *arg0);
u16 fn_1_52F4D0(u16 *arg0) { return fn_1_52F4D4(arg0); }
u16 fn_1_52F4D4(u16 *arg0) {
    s32 i;
    for (i = 0; i < 0; i++) {
    }
    return *arg0;
}
#pragma cplusplus on
extern "C" {
void Model_SetScale(void *, void *);
void PlayCamera_Start(void *, s32);
void Ballpark_SetFieldView(void *, s32);
void Ballpark_SetCrowdLevel(void *, s32);
void Replay_DestroyPitchModels(Dtor53F298 **);
void Replay_BuildHitModels(void *);
void Replay_SetHitLights(void *);
}
#define VIEW_52F4DC (((u8 *(*)(void *))Ballpark_GetStadium)(Stadium_Get()))
/* the model `slot` steps on, in one of the groups */
#define SLOT_52F4DC(group) (((Replay_52C8A4 *)slot)->hit.group)
/* the ball has been hit: changes to the second set of models and to its camera */
extern "C" void Replay_ChangeToHitPart(Replay_52C8A4 *self) {
    Model_52C8A4 **slot;
    s32 kind;
    Replay_DestroyPitchModels((Dtor53F298 **)self);
    Replay_BuildHitModels(self);
    kind = self->kind;
    self->phase = 1;
    if (kind == 0) {
        u8 *match = (u8 *)gMatch;
        if ((match[0x6C4] != 0 || match[0x6CD] == 1) && (match[0x6C5] != 0 || match[0x6CE] == 1)) {
            PlayCamera_Start(VIEW_52F4DC + 0x40, 9);
        } else {
            Ballpark_EndHighView(Stadium_Get());
            PlayCamera_Start(VIEW_52F4DC + 0x40, 8);
        }
        Ballpark_SetFieldView(Stadium_Get(), 1);
        Ballpark_SetCrowdLevel(Stadium_Get(), 1);
    } else if (kind == 1) {
        PlayCamera_Start(VIEW_52F4DC + 0x40, 9);
        Ballpark_EndHighView(Stadium_Get());
        Ballpark_SetFieldView(Stadium_Get(), 0);
        Ballpark_SetCrowdLevel(Stadium_Get(), 0);
    } else {
        Ballpark_SetFieldView(Stadium_Get(), 0);
    }
    if (Stadium_Get() != 0 && VIEW_52F4DC != 0) {
        fn_1_2AD784(VIEW_52F4DC, 0);
    }
    slot = (Model_52C8A4 **)self;
    for (s32 i = 0; i < 9; i++, slot++) {
        f32 scale[4] __attribute__((aligned(16)));
        Model_SetScale(*SLOT_52F4DC(fielders), Math_SetVec4(scale, 1.261753f, 1.261753f, 1.261753f));
    }
    slot = (Model_52C8A4 **)self;
    for (s32 i = 0; i < 4; i++, slot++) {
        f32 scale[4] __attribute__((aligned(16)));
        Model_SetScale(*SLOT_52F4DC(runners), Math_SetVec4(scale, 1.261753f, 1.261753f, 1.261753f));
    }
    {
        f32 scale[4] __attribute__((aligned(16)));
        Model_SetScale(self->hit.throwers[0], Math_SetVec4(scale, 1.261753f, 1.261753f, 1.261753f));
    }
    slot = (Model_52C8A4 **)self;
    for (s32 i = 0; i < 2; i++, slot++) {
        f32 scale[4] __attribute__((aligned(16)));
        Model_SetScale(*SLOT_52F4DC(extras), Math_SetVec4(scale, 1.261753f, 1.261753f, 1.261753f));
    }
    slot = (Model_52C8A4 **)self;
    for (s32 i = 0; i < 4; i++, slot++) {
        f32 scale[4] __attribute__((aligned(16)));
        Model_SetScale(*SLOT_52F4DC(umpires), Math_SetVec4(scale, 1.261753f, 1.261753f, 1.261753f));
    }
    Replay_SetHitLights(self);
}
#pragma cplusplus reset


/* Ends a replay and goes on to the next of the best plays, or closes. */
void Replay_EndPlayback(u8 *arg0) {
    ((u8 *)gMatch)[0x3D4] = 0;
    *(s32 *)(arg0 + 0x138) = 0;
    Replay_DestroyScene(arg0);
    if (*(s32 *)(arg0 + 0x13C) == 2 && arg0[0x14F] != 0) {
        if (arg0[0x144] < 3) {
            u8 r = Replay_GetNextHighlight(arg0);
            Replay_StartPlayback(arg0, *(s32 *)(arg0 + 0x13C), r);
        } else {
            Replay_DestroyOverlay(arg0);
        }
    } else {
        Replay_DestroyOverlay(arg0);
    }
}
#pragma cplusplus on
extern "C" {
static f32 lbl_1_data_145594 = 40.0f;
static f32 lbl_1_data_145598 = -4.0f;
void *GameRoot_GetScreenLayer(void);
void *ReplayOverlay_New(void *, void *, s32);
s32 Layout_GetWidth(void);
s32 Layout_GetHeight(void);
void Quad_Create(void *);
void Quad_Destroy(void);
void *__construct_new_array(void *, void *, void *, u32, u32);
void *Memory_NewArray(u32);
void *Math_SetRect(void *, f32, f32, f32, f32);
void Quad_SetRect(void *, void *);
void Quad_SetCornerColor(void *, s32, void *);
void Text_SetLineSpacing(void *, s32);
}
#pragma dont_inline on
/* makes the flat layer over the picture: for a chosen play, the two black bars and the caption */
extern "C" void Replay_BuildOverlay(Replay_52C8A4 *self) {
    f32 area[4] __attribute__((aligned(16)));
    f32 colour[4] __attribute__((aligned(16)));
    void *p;
    s32 corner;
    p = Memory_New(0x100);
    if (p != 0) p = Scene_Init(p);
    self->scene2d = p;
    Screen_AttachNode(self->scene2d, GameRoot_GetScreenLayer());
    p = Memory_New(0x2C0);
    if (p != 0) p = Camera_Create(p);
    self->camera2d = p;
    Screen_AttachNode(p, self->scene2d);
    Camera_SetClearsDepth(self->camera2d, 0);
    s32 kind = self->kind;
    self->u154 = 0;
    if ((u32)kind <= 1) {
        self->u154 = ReplayOverlay_New(self, self->scene2d, 2);
    } else if (self->kind == 2) {
        s32 width = Layout_GetWidth();
        s32 height = Layout_GetHeight();
        u8 *bars = (u8 *)__construct_new_array(Memory_NewArray(0x210), (void *)Quad_Create, (void *)Quad_Destroy, 0x100, 2);
        f32 top = height - lbl_1_data_145594;
        f32 right = width;
        f32 bottom = height;
        self->bars = bars;
        Math_SetRect(area, 0.0f, top, right, bottom);
        Screen_AttachNode(self->bars + 0x100, self->scene2d);
        Quad_SetRect(self->bars + 0x100, area);
        area[1] = 0.0f;
        area[3] = lbl_1_data_145594;
        Screen_AttachNode(self->bars, self->scene2d);
        Quad_SetRect(self->bars, area);
        Math_SetFourFloats(colour, 0.0f, 0.0f, 0.0f, 1.0f);
        s32 offset;
        s32 i;
        for (i = 0, offset = 0; i < 2; i++, offset += 0x100) {
            for (s32 corner = 0; corner < 4; corner++) {
                Quad_SetCornerColor(self->bars + offset, corner, colour);
            }
        }
        if (self->caption == 0) {
            self->caption = (Model_52C8A4 *)((void *(*)(void *, s32, u16))Label_Add)(self->scene2d, 100, 60);
            Text_SetLineSpacing(self->caption, -10);
            Pane_SetPosXY(self->caption, 15.0f, lbl_1_data_145598 + ((f32)height - lbl_1_data_145594));
            self->caption->show(1);
        }
        Replay_WriteCaption(self);
        self->u154 = ReplayOverlay_New(self, self->scene2d, 0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void Quad_Destroy(void);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void Task_Kill(void *);
/* Removes the bars, the text and the sign of a replay. */
extern "C" void Replay_DestroyOverlay(u8 *arg0) {
    VObjDel526A1C *p;
    if (*(void **)(arg0 + 0x7C) != 0) {
        __destroy_new_array(*(void **)(arg0 + 0x7C), (void *)Quad_Destroy);
        *(void **)(arg0 + 0x7C) = 0;
    }
    p = *(VObjDel526A1C **)(arg0 + 0x80);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel526A1C **)(arg0 + 0x80) = 0;
    }
    if (*(void **)(arg0 + 0x154) != 0) {
        Task_Kill(*(void **)(arg0 + 0x154));
        *(void **)(arg0 + 0x154) = 0;
    }
    p = *(VObjDel526A1C **)(arg0 + 0x68);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel526A1C **)(arg0 + 0x68) = 0;
    }
    p = *(VObjDel526A1C **)(arg0 + 0x64);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel526A1C **)(arg0 + 0x64) = 0;
    }
}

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
/* Creates the empty scene of a replay: camera, groups and the men on the benches. */
extern "C" void Replay_BuildScene(void *arg0) {
    f32 eye[4] __attribute__((aligned(16)));
    f32 target[4] __attribute__((aligned(16)));
    f32 up[4] __attribute__((aligned(16)));
    void *p;

    p = Memory_New(0x100);
    if (p != 0) {
        p = Scene_Init(p);
    }
    M2C_FIELD(arg0, void **, 0x5C) = p;
    p = MatchLoad_GetLayer(MatchLoad_Get(), 2);
    Screen_AttachNode(M2C_FIELD(arg0, void **, 0x5C), p);

    p = Memory_New(0x2C0);
    if (p != 0) {
        p = Camera_Create(p);
    }
    M2C_FIELD(arg0, void **, 0x60) = p;
    Screen_AttachNode(p, M2C_FIELD(arg0, void **, 0x5C));
    Camera_SetLookAt(M2C_FIELD(arg0, void **, 0x60),
                Math_SetVec4(eye, 0.0f, 2210.0f, 1820.0f),
                Math_SetVec4(target, 0.0f, -2210.0f, -2500.0f),
                Math_SetVec4(up, 0.0f, 1.0f, 0.0f));
    Camera_SetWideAspect(M2C_FIELD(arg0, void **, 0x60));
    Camera_SetClearsDepth(M2C_FIELD(arg0, void **, 0x60), 0);

    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    M2C_FIELD(arg0, void **, 0x6C) = p;
    Screen_AttachNode(p, M2C_FIELD(arg0, void **, 0x5C));

    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    M2C_FIELD(arg0, void **, 0x74) = p;
    Screen_AttachNode(p, M2C_FIELD(arg0, void **, 0x5C));

    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    M2C_FIELD(arg0, void **, 0x70) = p;
    Screen_AttachNode(p, M2C_FIELD(arg0, void **, 0x5C));

    p = Memory_New(0x1990);
    if (p != 0) {
        p = ModelSet_Create(p);
    }
    M2C_FIELD(arg0, void **, 0x78) = p;
    ModelSet_Init(p, M2C_FIELD(arg0, void **, 0x70), 0);

    p = Memory_New(0x10);
    if (p != 0) {
        p = BenchPlayers_Create(p);
    }
    M2C_FIELD(arg0, void **, 0x1C4) = p;
    BenchPlayers_Build(p, *(s32 *)((u8 *)gMatch + 0x19EF8), M2C_FIELD(arg0, void **, 0x78), 3, 7);
    BenchPlayers_SetVisible(M2C_FIELD(arg0, void **, 0x1C4), 0);
}

#pragma cplusplus reset

#pragma cplusplus on
/* Removes the men and the ball of the part before the hit. */
extern "C" void Replay_DestroyPitchModels(Dtor53F298 **arg0) {
    Dtor53F298 **p = arg0;
    s32 i;
    s32 j;
    for (i = 0; i < 15; i++) {
        if (p[0x21] != 0) {
            if (p[0x21] != 0) {
                p[0x21]->vf08(1);
            }
            p[0x21] = 0;
        }
        p++;
    }
    p = arg0;
    for (j = 0; j <= 4; j++) {
        if (p[0x44] != 0) {
            if (p[0x44] != 0) {
                p[0x44]->vf08(1);
            }
            p[0x44] = 0;
        }
        p++;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void *PlatePitcherModel_Create(void *);
void PlatePitcherModel_Init(void *, void *);
void Replay_RestorePitcherLook(void *, void *);
void Model_SetAccessory1(void *, s32);
void Model_SetAccessory2(void *, s32);
void *PlateBatterModel_Create(void *);
void Replay_RestoreBatterLook(void *, void *);
void Anim_SetPoseChange(void *, void *);
void *FielderModel_Create(void *);
void FielderModel_Init(void *, void *);
void Replay_RestoreFielderLook(void *, void *);
void *RunnerModel_Create(void *);
void RunnerModel_Init(void *, void *);
void Replay_RestoreRunnerLook(void *, void *);
void *PlateUmpireModel_Create(void *);
void PlateUmpireModel_Init(void *, void *);
void Replay_RestorePlateUmpireLook(void *, void *);
void *PlateCatcherModel_Create(void *);
void PlateCatcherModel_Init(void *, void *);
void Replay_RestoreCatcherLook(void *, void *);
void *FieldUmpireModel_Create(void *);
void FieldUmpireModel_Init(void *, void *);
void Replay_RestoreBaseUmpireLook(void *, void *);
void RenderState_SetLighting(void *, s32);
void RenderState_SetCulling(void *, s32);
void *RenderState_GetUnlit(void);
void *ModelNode_Init(void *);
void SceneObject_SetShape(void *, s32, s32);
void Node3D_SetScale(void *, void *);
void ModelNode_SetRenderState(void *, void *);
s32 Replay_AreMenBehindPlateShown(void *);
int fn_1_530598(int *);
}
/* builds the pitcher, the batter, the fielders, the runners, the umpires and the props of the first part */
extern "C" void Replay_BuildPitchModels(void *arg0) {
    Replay_52C8A4 *self = (Replay_52C8A4 *)arg0;
    Model_52C8A4 *model;
    Model_52C8A4 *man;
    model = (Model_52C8A4 *)Memory_New(0x1C30);
    if (model != 0) model = (Model_52C8A4 *)PlatePitcherModel_Create(model);
    self->models[0] = model;
    PlatePitcherModel_Init(model, self->players);
    model->show(1);
    Replay_RestorePitcherLook(self->data->pitcher, model);
    Model_SetAccessory1(model, 0);
    Model_SetAccessory2(model, 0);
    model = (Model_52C8A4 *)Memory_New(0x22A0);
    if (model != 0) model = (Model_52C8A4 *)PlateBatterModel_Create(model);
    self->models[1] = model;
    model->attach(self->players, 1);
    {
        f32 angle[4] __attribute__((aligned(16)));
        Model_SetRotation(model, Math_SetVec4(angle, 0.0f, 3.1415927f, 0.0f));
    }
    model->show(1);
    Replay_RestoreBatterLook(self->data->batter, model);
    Anim_SetPoseChange(fn_1_B9BD0(model), self->resources);
    if (self->kind == 2) {
        Model_SetShadowMode(self->models[1], 2);
    } else if (Stadium_Get() != 0 && SCENE_52EC84 != 0) {
        fn_1_2AD784(SCENE_52EC84, 1);
    }
    for (s32 i = 0; i < 8; i++) {
        man = (Model_52C8A4 *)Memory_New(0x1C30);
        if (man != 0) man = (Model_52C8A4 *)FielderModel_Create(man);
        self->models[i + 2] = man;
        FielderModel_Init(man, self->players);
        man->show(0);
        Replay_RestoreFielderLook(self->data->fielders + i, man);
    }
    for (s32 i = 0; i < 3; i++) {
        Model_52C8A4 *runner = (Model_52C8A4 *)Memory_New(0x1C30);
        if (runner != 0) runner = (Model_52C8A4 *)RunnerModel_Create(runner);
        self->models[i + 10] = runner;
        RunnerModel_Init(runner, self->players);
        runner->show(0);
        Replay_RestoreRunnerLook(self->data->runners + i, runner);
    }
    {
        f32 pos[4] __attribute__((aligned(16)));
        f32 angle[4] __attribute__((aligned(16)));
        man = (Model_52C8A4 *)Memory_New(0x1C30);
        if (man != 0) man = (Model_52C8A4 *)PlateUmpireModel_Create(man);
        self->models[13] = man;
        PlateUmpireModel_Init(man, self->players);
        Model_SetPosition(man, Math_SetVec4(pos, 0.0f, 0.0f, 30.534781f));
        Model_SetRotation(man, Math_SetVec4(angle, 0.0f, 3.1415927f, 0.0f));
        man->show(Replay_AreMenBehindPlateShown(self));
        MatchLoad_GetCrew(MatchLoad_Get());
        Replay_RestorePlateUmpireLook(self->data->umpires, man);
    }
    {
        f32 pos[4] __attribute__((aligned(16)));
        f32 angle[4] __attribute__((aligned(16)));
        man = (Model_52C8A4 *)Memory_New(0x1C30);
        if (man != 0) man = (Model_52C8A4 *)PlateCatcherModel_Create(man);
        self->models[14] = man;
        PlateCatcherModel_Init(man, self->players);
        Model_SetPosition(man, Math_SetVec4(pos, 0.0f, 0.0f, 20.534781f));
        Model_SetRotation(man, Math_SetVec4(angle, 0.0f, 3.1415927f, 0.0f));
        man->show(Replay_AreMenBehindPlateShown(self));
        Replay_RestoreCatcherLook(self->data->fielders, man);
    }
    for (s32 i = 0; i < 4; i++) {
        Model_52C8A4 *umpire = (Model_52C8A4 *)Memory_New(0x1C30);
        if (umpire != 0) umpire = (Model_52C8A4 *)FieldUmpireModel_Create(umpire);
        self->models[i + 31] = umpire;
        FieldUmpireModel_Init(umpire, self->players);
        umpire->show(0);
        Replay_RestoreBaseUmpireLook(self->data->umpires + i, umpire);
    }
    {
        f32 scale[4] __attribute__((aligned(16)));
        void *p;
        Model_52C8A4 *look = (Model_52C8A4 *)RenderState_Create();
        RenderState_SetLighting(look, 0);
        RenderState_SetCulling(look, 1);
        p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        self->props[0] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, self->group70);
        SceneObject_SetShape(self->props[0], 0xC, 0x40000020);
        Node3D_SetScale(self->props[0], Math_SetVec4(scale, 0.56529f, 0.56529f, 0.56529f));
        ModelNode_SetRenderState(self->props[0], look);
        self->props[0]->show(0);
        if (look != 0) look->release();
    }
    {
        f32 scale[4] __attribute__((aligned(16)));
        void *p;
        Model_52C8A4 *look = (Model_52C8A4 *)RenderState_GetUnlit();
        p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        self->props[1] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, self->group74);
        SceneObject_SetShape(self->props[1], 0xC, 0x40003400);
        Node3D_SetScale(self->props[1], Math_SetVec4(scale, 0.56529f, 0.0f, 0.56529f));
        ModelNode_SetRenderState(self->props[1], look);
        self->props[1]->show(0);
        if (look != 0) look->release();
    }
    {
        f32 scale[4] __attribute__((aligned(16)));
        void *p;
        f32 mound;
        Model_52C8A4 *look = (Model_52C8A4 *)RenderState_GetUnlit();
        p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        self->props[2] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, self->group70);
        SceneObject_SetShape(self->props[2], 0xC, 0x400128A0);
        self->props[2]->pos[0] = fn_1_530598((int *)self->data->pitcher) != 0 ? 8.78f : -8.78f;
        mound = GLOBAL_52CE5C->mode == 2 ? 0.25f - self->data->mound : 0.0f;
        self->props[2]->pos[1] = 2.88f - mound;
        self->props[2]->pos[2] = -187.17f;
        Node3D_SetScale(self->props[2], Math_SetVec4(scale, 0.8f, 0.8f, 0.8f));
        ModelNode_SetRenderState(self->props[2], look);
        if (look != 0) look->release();
    }
    {
        void *p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        self->props[3] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, self->group70);
        SceneObject_SetShape(self->props[3], 0x6A1, 0x400422D4);
        self->props[3]->show(0);
    }
    {
        void *p = Memory_New(0x110);
        Model_52C8A4 *look;
        if (p != 0) p = ModelNode_Init(p);
        self->props[4] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, self->group74);
        SceneObject_SetShape(self->props[4], 0x6A1, 0x40053E3C);
        self->props[4]->show(0);
        look = (Model_52C8A4 *)RenderState_GetUnlit();
        ModelNode_SetRenderState(self->props[4], look);
        if (look != 0) look->release();
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void *FieldBat_Create(void *);
void FieldBat_Init(void *, void *);
void Anim_SetWaistUnmirrored(void *, s32);
void Model_SetRoleAndGear(void *, s32);
void Replay_RestoreLooseBat(void *, void *);
void Replay_RestoreOnDeckLook(void *, void *, void *);
void *FieldCoachModel_Create(void *);
void FieldCoachModel_Init(void *, void *);
void Replay_RestoreCoachLook(void *, void *, s32);
void Vec4_Set(void *, f32, f32, f32, f32);
void Node_SetDrawPass(void *, s32);
void Node_SetAlpha(void *, f32);
f32 Model_GetRoundShadowOpacity(void);
void RenderState_SetDepthCompare(void *, s32);
void RenderState_SetBlend(void *, s32);
void RenderState_SetBlendMode(void *, s32);
s32 fn_1_530B00(u8 *, s32);
void *Effect_NewSet(void *);
void Effect_SetParent(void *, void *);
void *Ballpark_GetNode(void *);
}
static inline Model_52C8A4 *newRunner_5305A0(void) {
    void *p = Memory_New(0x1C30);
    if (p != 0) p = RunnerModel_Create(p);
    return (Model_52C8A4 *)p;
}
static inline Model_52C8A4 *newExtra_5305A0(void) {
    void *p = Memory_New(0x1C30);
    if (p != 0) p = FieldCoachModel_Create(p);
    return (Model_52C8A4 *)p;
}
/* builds the men and the props of the second part, after the hit */
extern "C" void Replay_BuildHitModels(void *arg0) {
    Replay_52C8A4 *self = (Replay_52C8A4 *)arg0;
    Model_52C8A4 *man;
    void *p;
    p = Memory_New(0x140);
    if (p != 0) p = FieldBat_Create(p);
    self->ball[1] = p;
    FieldBat_Init(p, self->group70);
    FieldBat_SetVisible(self->ball[1], 0);
    for (s32 i = 0; i < 9; i++) {
        p = Memory_New(0x1C30);
        if (p != 0) p = FielderModel_Create(p);
        self->hit.fielders[i] = (Model_52C8A4 *)p;
        Anim_SetWaistUnmirrored(fn_1_B9BD0(p), 1);
        Model_52C8A4 *man = self->hit.fielders[i];
        if (self->data->hitFrame != 0) {
            FielderModel_Init(man, self->players);
            if (i == 1) {
                Model_SetRoleAndGear(man, 3);
            }
            man->show(0);
            Replay_RestoreFielderLook(self->data->fielders2 + i, man);
        }
    }
    Model_SetAccessory1(self->hit.fielders[0], 0);
    Model_SetAccessory2(self->hit.fielders[0], 0);
    for (s32 i = 0; i < 4; i++) {
        p = Memory_New(0x1C30);
        if (p != 0) p = RunnerModel_Create(p);
        self->hit.runners[i] = (Model_52C8A4 *)p;
        Anim_SetWaistUnmirrored(fn_1_B9BD0(p), 1);
        man = self->hit.runners[i];
        if (self->data->hitFrame != 0) {
            RunnerModel_Init(man, self->players);
            man->show(0);
            Replay_RestoreRunnerLook(self->data->runners2 + i, man);
        }
    }
    p = Memory_New(0x140);
    if (p != 0) p = FieldBat_Create(p);
    self->ball[0] = p;
    FieldBat_Init(p, self->group70);
    FieldBat_SetVisible(self->ball[0], 0);
    Replay_RestoreLooseBat(self->data->ball, self->ball[0]);
    self->held = 0;
    for (s32 i = 0; i < 1; i++) {
        man = newRunner_5305A0();
        self->hit.throwers[i] = man;
        if (self->data->hitFrame != 0) {
            RunnerModel_Init(man, self->players);
            man->show(0);
            Replay_RestoreOnDeckLook(self->data->throwers + i, man, self->ball[1]);
        }
    }
    for (s32 i = 0; i < 2; i++) {
        man = newExtra_5305A0();
        self->hit.extras[i] = man;
        if (self->data->hitFrame != 0) {
            FieldCoachModel_Init(man, self->players);
            man->show(0);
            Replay_RestoreCoachLook(self->data->extras + i, man, i);
        }
    }
    Model_52C8A4 *look;
    {
        p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        self->props[5] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, self->group70);
        SceneObject_SetShape(self->props[5], 0xC, 0x400045E0);
        Vec4_Set(self->props[5]->colour, 1.0188066f, 1.0188066f, 1.0188066f, 1.0f);
        Node_SetDrawPass(self->props[5], 5);
        self->props[5]->show(0);
        p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        self->props[6] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, self->group70);
        SceneObject_SetShape(self->props[6], 0xC, 0x400045E0);
        Vec4_Set(self->props[6]->colour, 1.0579915f, 1.0579915f, 1.0579915f, 1.0f);
        Node_SetDrawPass(self->props[6], 5);
        self->props[6]->show(0);
        look = (Model_52C8A4 *)RenderState_Create();
        RenderState_SetLighting(look, 0);
        RenderState_SetCulling(look, 1);
        ModelNode_SetRenderState(self->props[5], look);
        ModelNode_SetRenderState(self->props[6], look);
        if (look != 0) look->release();
    }
    {
        void *group = (void *)fn_1_530B00((u8 *)((void *(*)(void *))Ballpark_GetStadium)(Stadium_Get()), 1);
        p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        self->props[7] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, group);
        SceneObject_SetShape(self->props[7], 0xC, 0x40003400);
        Vec4_Set(self->props[7]->colour, 1.7241344f, 0.0f, 1.7241344f, 1.0f);
        Node_SetAlpha(self->props[7], Model_GetRoundShadowOpacity());
        Node_SetDrawPass(self->props[7], 5);
        self->props[7]->show(0);
        look = (Model_52C8A4 *)RenderState_Create();
        RenderState_SetLighting(look, 0);
        RenderState_SetBlend(look, 1);
        RenderState_SetBlendMode(look, 0);
        RenderState_SetDepthCompare(look, 3);
        ModelNode_SetRenderState(self->props[7], look);
        if (look != 0) look->release();
    }
    self->u15C = Effect_NewSet(self);
    if (Stadium_Get() != 0) {
        Effect_SetParent(self->u15C, Ballpark_GetNode(Stadium_Get()));
    }
}
#pragma cplusplus reset



int fn_1_530598(int* arg0) { return arg0[1]; }

s32 fn_1_530B00(u8 *arg0, s32 arg1) {
    return ((s32 *)(arg0 + 0x2D4))[arg1];
}

/* Moves the bodies of a replay one frame and puts the ball in the hand of who holds it. */
void Replay_UpdateMotions(u8 *arg0) {
    extern void *fn_1_B9BD0(void *);
    extern void Anim_UpdateBlend(void *, s32);
    extern void PlateBatterModel_PlaceBat(void *);
    extern void fn_1_2BDF98(void *);
    extern void Model_GetBoneTransform(void *, void *, s32);
    extern void Math_CopyMatrix_33BAD8(void *, void *);
    extern void FieldBat_SetTransform(void *, void *);
    extern void FieldBat_SetVisible(void *, s32);
    typedef struct {
        u8 pad0[0x84];
        void *models[35];
        u8 pad110[0x130 - 0x110];
        void *ball;
        u8 pad134[0x140 - 0x134];
        s32 mode;
        u8 pad144[0x1C8 - 0x144];
        u8 held;
    } Work;
    Work *work = (Work *)arg0;
    f32 a[12];
    f32 b[12];
    s32 i;
    u32 motion;

    switch (work->mode) {
    case 0:
        for (i = 0; i <= 14; i++) {
            Anim_UpdateBlend(fn_1_B9BD0(work->models[i]), 0);
            if (i == 1) {
                PlateBatterModel_PlaceBat(work->models[i]);
            }
        }
        for (i = 31; i <= 34; i++) {
            Anim_UpdateBlend(fn_1_B9BD0(work->models[i]), 0);
        }
        break;
    case 1:
        for (i = 15; i <= 34; i++) {
            Anim_UpdateBlend(fn_1_B9BD0(work->models[i]), 0);
        }
        motion = FieldModel_GetMotion(work->models[24], 0, 2);
        if (motion == 0x149 || motion == 1) {
            fn_1_2BDF98(a);
            Model_GetBoneTransform(b, work->models[24], 0x12);
            Math_CopyMatrix_33BAD8(a, b);
            FieldBat_SetTransform(work->ball, a);
            work->held = 1;
        } else if (work->held == 1) {
            FieldBat_SetVisible(work->ball, 0);
        }
        break;
    }
}
void BenchPlayers_Destroy(void *, s32);
void Task_Kill(void *);
void *Stadium_Get(void);
void Ballpark_SetVideoBoardParent(void *, s32);
void FieldBat_Destroy(void *, s32);
#pragma cplusplus  on
class D530C60 { public: virtual ~D530C60(); };
struct S530C60 {
    u8 pad0[0x50];
    D530C60 *light[3];
    D530C60 *scene;
    D530C60 *camera;
    D530C60 *scene2d;
    D530C60 *camera2d;
    D530C60 *group6C, *group70, *group74, *players;
    u8 pad7C[8];
    D530C60 *a84, *a88;
    D530C60 *m8C[8];
    D530C60 *mAC[3];
    D530C60 *aB8, *aBC;
    D530C60 *mC0[9];
    D530C60 *mE4[4];
    D530C60 *mF4[1];
    D530C60 *mF8[2];
    D530C60 *m100[4];
    D530C60 *m110[8];
    void *ball[2];
    u8 pad138[0x15C - 0x138];
    void *u15C;
    u8 pad160[0x1C4 - 0x160];
    void *board;
};
#define DEL(p) if (p) { delete p; p = 0; }
/* Destroys the scene of a replay with everything in it. */
void Replay_DestroyScene(u8 * self_) {
    S530C60 * self = (S530C60 *)self_;
    s32 i;
    if (self->board) { BenchPlayers_Destroy(self->board, 1); self->board = 0; }
    if (self->u15C) { Task_Kill(self->u15C); self->u15C = 0; }
    if (self->scene && Stadium_Get()) { Ballpark_SetVideoBoardParent(Stadium_Get(), 0); }
    DEL(self->a84);
    DEL(self->a88);
    for (i = 0; i < 8; i++) { DEL(self->m8C[i]); }
    for (i = 0; i < 3; i++) { DEL(self->mAC[i]); }
    DEL(self->aB8);
    DEL(self->aBC);
    if (self->ball[0]) { FieldBat_Destroy(self->ball[0], 1); self->ball[0] = 0; }
    if (self->ball[1]) { FieldBat_Destroy(self->ball[1], 1); self->ball[1] = 0; }
    for (i = 0; i < 9; i++) { DEL(self->mC0[i]); }
    for (i = 0; i < 4; i++) { DEL(self->mE4[i]); }
    for (i = 0; i < 1; i++) { DEL(self->mF4[i]); }
    for (i = 0; i < 2; i++) { DEL(self->mF8[i]); }
    for (i = 0; i < 4; i++) { DEL(self->m100[i]); }
    for (i = 0; i < 8; i++) { DEL(self->m110[i]); }
    DEL(self->players);
    DEL(self->light[0]);
    DEL(self->light[1]);
    DEL(self->light[2]);
    DEL(self->group6C);
    DEL(self->group70);
    DEL(self->group74);
    DEL(self->camera);
    DEL(self->scene);
}
#pragma cplusplus reset
typedef struct { u8 pad0[0x3606E]; u8 f[4]; } S531178;
#pragma cplusplus on
class V531178 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
/* Hides the men of a replay that are out of the picture. */
extern "C" void Replay_HideUnseenModels(u8 *self) {
    s32 flag = 1;
    s32 i;
    if (*(s32 *)(self + 0x13C) == 0) {
        flag = 0;
    }
    if (*(u16 *)(self + 0x14A) != 0) {
        u16 n = *(u16 *)(*(u8 **)(self + 0x48) + 0x36054);
        if (n != 0 && *(u16 *)(self + 0x148) >= n) {
            flag = 1;
        }
    }
    if (flag == 0) {
        return;
    }
    Camera_SaveProjection(*(void **)(self + 0x60));
    if (*(s32 *)(self + 0x140) == 0) {
        for (i = 0; i < 8; i++) {
            if (i == 0) {
                (*(V531178 **)(self + i * 4 + 0x8C))->v10(0);
            } else {
                Replay_ShowModelIfSeen(*(Model_52C8A4 **)(self + i * 4 + 0x8C));
            }
        }
        for (i = 0; i < 3; i++) {
            u8 *mark = &(*(S531178 **)(self + 0x48))->f[i];
            if (mark[1] != 0) {
                Replay_ShowModelIfSeen(*(Model_52C8A4 **)(self + i * 4 + 0xAC));
            }
        }
        Replay_ShowModelIfSeen(*(Model_52C8A4 **)(self + 0xB8));
        Replay_ShowModelIfSeen(*(Model_52C8A4 **)(self + 0xBC));
        for (i = 0; i < 4; i++) {
            if (i == 0) {
                (*(V531178 **)(self + i * 4 + 0x100))->v10(0);
            } else {
                Replay_ShowModelIfSeen(*(Model_52C8A4 **)(self + i * 4 + 0x100));
            }
        }
    } else {
        for (i = 0; i < 9; i++) {
            Replay_ShowModelIfSeen(*(Model_52C8A4 **)(self + i * 4 + 0xC0));
        }
        for (i = 0; i < 4; i++) {
            if ((*(u8 **)(self + 0x48))[i + 0x3606E] != 0) {
                Replay_ShowModelIfSeen(*(Model_52C8A4 **)(self + i * 4 + 0xE4));
            }
        }
        Replay_ShowModelIfSeen(*(Model_52C8A4 **)(self + 0xF4));
        for (i = 0; i < 6; i++) {
            Replay_ShowModelIfSeen(*(Model_52C8A4 **)(self + i * 4 + 0xF8));
        }
    }
}
#pragma cplusplus reset



/* Lights the part of a replay before the hit as the match was. */
void Replay_SetPitchLights(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 *e;
    void *p;
    e = (f32 *)((u8 *)FileData_GetAddress(0xbff, 0x40000020) + *(s32 *)(M2C_FIELD(arg0, u8 **, 0x48) + 0x36074) * 0x3c);
    if (M2C_FIELD(arg0, void **, 0x50) == 0) {
        p = Memory_New(0x40);
        if (p != 0) {
            p = AmbientLight_Init(p);
        }
        M2C_FIELD(arg0, void **, 0x50) = p;
        Screen_AttachNode(p, M2C_FIELD(arg0, void **, 0x5c));
    }
    Node_SetColor(M2C_FIELD(arg0, void **, 0x50), Math_SetFourFloats(a, e[1], e[2], e[3], 1.0f));
    if (M2C_FIELD(arg0, void **, 0x54) == 0) {
        p = Memory_New(0x60);
        if (p != 0) {
            p = DirectionalLight_Init(p);
        }
        M2C_FIELD(arg0, void **, 0x54) = p;
        Screen_AttachNode(p, M2C_FIELD(arg0, void **, 0x5c));
    }
    Node_SetColor(M2C_FIELD(arg0, void **, 0x54), Math_SetFourFloats(b, e[4], e[5], e[6], 1.0f));
    Vec4_Set(M2C_FIELD(arg0, u8 **, 0x54) + 0x40, e[7], e[8], e[9], 1.0f);
    Vec_NormalizeSelf(M2C_FIELD(arg0, u8 **, 0x54) + 0x40);
    if (M2C_FIELD(arg0, void **, 0x58) == 0) {
        p = Memory_New(0x60);
        if (p != 0) {
            p = DirectionalLight_Init(p);
        }
        M2C_FIELD(arg0, void **, 0x58) = p;
        Screen_AttachNode(p, M2C_FIELD(arg0, void **, 0x5c));
    }
    Node_SetColor(M2C_FIELD(arg0, void **, 0x58), Math_SetFourFloats(c, e[10], e[11], e[12], 1.0f));
    Vec4_Set(M2C_FIELD(arg0, u8 **, 0x58) + 0x40, e[13], e[14], e[15], 1.0f);
    Vec_NormalizeSelf(M2C_FIELD(arg0, u8 **, 0x58) + 0x40);
}

/* Lights the part of a replay after the hit. */
void Replay_SetHitLights(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 *e;
    void *p;
    e = (f32 *)((u8 *)FileData_GetAddress(0xbff, 0x40000020) + *(s32 *)(M2C_FIELD(arg0, u8 **, 0x48) + 0x36074) * 0x3c);
    if (M2C_FIELD(arg0, void **, 0x50) == 0) {
        p = Memory_New(0x40);
        if (p != 0) {
            p = AmbientLight_Init(p);
        }
        M2C_FIELD(arg0, void **, 0x50) = p;
        Screen_AttachNode(p, M2C_FIELD(arg0, void **, 0x5c));
    }
    Node_SetColor(M2C_FIELD(arg0, void **, 0x50), Math_SetFourFloats(a, e[1], e[2], e[3], 1.0f));
    if (M2C_FIELD(arg0, void **, 0x54) == 0) {
        p = Memory_New(0x60);
        if (p != 0) {
            p = DirectionalLight_Init(p);
        }
        M2C_FIELD(arg0, void **, 0x54) = p;
        Screen_AttachNode(p, M2C_FIELD(arg0, void **, 0x5c));
    }
    Node_SetColor(M2C_FIELD(arg0, void **, 0x54), Math_SetFourFloats(b, e[4], e[5], e[6], 1.0f));
    Vec4_Set(M2C_FIELD(arg0, u8 **, 0x54) + 0x40, e[7], e[8], e[9], 1.0f);
    Vec_NormalizeSelf(M2C_FIELD(arg0, u8 **, 0x54) + 0x40);
    if (M2C_FIELD(arg0, void **, 0x58) == 0) {
        p = Memory_New(0x60);
        if (p != 0) {
            p = DirectionalLight_Init(p);
        }
        M2C_FIELD(arg0, void **, 0x58) = p;
        Screen_AttachNode(p, M2C_FIELD(arg0, void **, 0x5c));
    }
    Node_SetColor(M2C_FIELD(arg0, void **, 0x58), Math_SetFourFloats(c, e[10], e[11], e[12], 1.0f));
    Vec4_Set(M2C_FIELD(arg0, u8 **, 0x58) + 0x40, e[13], e[14], e[15], 1.0f);
    Vec_NormalizeSelf(M2C_FIELD(arg0, u8 **, 0x58) + 0x40);
}

extern s32 Replay_GetHighlight(u8 *, s32);
extern void Math_SwapBytes(u8 *, u8 *);
extern void Math_SwapShorts(u16 *, u16 *);
#pragma use_lmw_stmw on
typedef struct { u8 pad0[0x145]; u8 order[3]; } SlotOrder;
/* Puts the best plays of the match in the order in which they happened. */
void Replay_SortHighlights(u8 *arg0) {
    SlotOrder *slots = (SlotOrder *)arg0;
    u16 values[3];
    s32 i;
    s32 j;
    for (i = 0; i < 3; i++) {
        if (Replay_GetHighlight(arg0, (u8)i) != 0) {
            slots->order[i] = i;
            values[i] = *(u16 *)(Replay_GetHighlight(arg0, (u8)i) + 0x3606C);
        }
    }
    for (i = 0; i < 3; i++) {
        for (j = i + 1; j < 3; j++) {
            if (Replay_GetHighlight(arg0, (u8)i) != 0 && Replay_GetHighlight(arg0, (u8)j) != 0 && values[i] > values[j]) {
                Math_SwapShorts(&values[i], &values[j]);
                Math_SwapBytes(&slots->order[i], &slots->order[j]);
            }
        }
    }
}
#pragma use_lmw_stmw reset

/* Gives one of the three plays kept as the best of the match. */
s32 Replay_GetHighlight(u8 *arg0, s32 arg1) {
    u32 i = arg1 + 1;
    return ((s32 *)(arg0 + 0x38))[i];
}

/* Changes two small numbers with each other. */
void Math_SwapBytes(u8 *arg0, u8 *arg1) {
    u8 t = *arg0;
    *arg0 = *arg1;
    *arg1 = t;
}

/* Changes two numbers with each other. */
void Math_SwapShorts(u16 *arg0, u16 *arg1) {
    u16 t = *arg0;
    *arg0 = *arg1;
    *arg1 = t;
}

extern void *memcpy(void *, const void *, unsigned long);
extern void Replay_RateHighlight(u8 *, u8);
extern u8 Match_IsOver(void);
extern s8 Replay_FindHighlightPlace(u8 *);
#pragma dont_inline on
/* Keeps the play just recorded among the three best of the match, if it is good enough. */
s32 Replay_KeepHighlight(u8 *arg0) {
    u8 *p;
    u8 v;
    s8 idx;

    arg0[0x4F] = 1;
    p = *(u8 **)(arg0 + 0x48);
    if (*(u16 *)(p + 0x36054) != 0) {
        v = gField[0x1BF];
    } else {
        v = arg0[0x150];
    }
    Replay_RateHighlight(p, v);
    if (Match_IsOver()) {
        return 0;
    }
    idx = Replay_FindHighlightPlace(arg0);
    if (idx == -1) {
        return 0;
    }
    memcpy((void *)Replay_GetHighlight(arg0, (u8)idx), *(u8 **)(arg0 + 0x48), 0x36280);
    (arg0 + idx)[0x4C] = 1;
    (*(u16 *)(*(u8 **)(arg0 + 0x48) + 0x3606C))++;
    return 1;
}
/* Finds an empty place, or the least important of the plays kept, for the new one; none if it is worth less. */
s8 Replay_FindHighlightPlace(u8 *self) {
    s8 best = 0;
    s8 i;
    s32 v[3];
    u16 w[3];
    for (i = 0; i < 3; i++) {
        if (Replay_GetHighlight(self, (u8)i) != 0) {
            v[i] = *(s32 *)(Replay_GetHighlight(self, (u8)i) + 0x36068);
            w[i] = *(u16 *)(Replay_GetHighlight(self, (u8)i) + 0x3606C);
            if (v[i] == 0) {
                return i;
            }
        }
    }
    for (i = 1; i < 3; i++) {
        if (Replay_GetHighlight(self, (u8)i) != 0) {
            if (v[0] < v[i]) {
                v[0] = v[i];
                best = i;
                w[0] = w[i];
            } else if (v[0] == v[i] && w[0] > w[i]) {
                v[0] = v[i];
                best = i;
                w[0] = w[i];
            }
        }
    }
    if (*(s32 *)(*(u8 **)(self + 0x48) + 0x36068) > *(s32 *)(Replay_GetHighlight(self, (u8)best) + 0x36068)) {
        return -1;
    }
    return best;
}

/* Tells which of the best plays comes next. */
u8 Replay_GetNextHighlight(u8 *arg0) {
    u8 cur = arg0[0x144];
    u8 n = cur;
    s32 i;
    for (i = 0; i < 4; i++) {
        n = (n + 1) % 4;
        if (arg0[n + 0x4C] != 0) return n;
    }
    return cur;
}

/* Chooses the recording to work with: the present play or one of the best. */
void Replay_SelectRecording(u8 *arg0) {
    s32 i;
    if (arg0[0x144] != 3 && arg0[arg0[0x144] + 0x4D] == 0) {
        for (i = 0; i < 4; i++) {
            arg0[0x144] = (arg0[0x144] + 1) % 4;
            if (arg0[arg0[0x144] + 0x4C] != 0) break;
        }
    }
    if (*(s32 *)(arg0 + 0x13C) == 0 || *(s32 *)(arg0 + 0x13C) == 1 || arg0[0x144] == 3) {
        *(s32 *)(arg0 + 0x48) = *(s32 *)(arg0 + 0x38);
    } else {
        *(s32 *)(arg0 + 0x48) = Replay_GetHighlight(arg0, (arg0 + arg0[0x144])[0x145]);
    }
}

/* Counts one more frame of the recording or the replay. */
void Replay_CountFrame(u8 *arg0) {
    *(u16 *)(arg0 + 0x148) += 1;
}

/* Tells whether the catcher and the plate umpire can be seen in the replay. */
s32 Replay_AreMenBehindPlateShown(void *arg0) {
    u8 temp_r4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x48), u8 *, 0x3605C);
    if (temp_r4 == 2 || M2C_FIELD(arg0, s32 *, 0x13C) == 2 || temp_r4 == 1) {
        return 1;
    }
    return 0;
}

/* Notes that the replay is still loading, so it does not move. */
void Replay_StartLoading(u8 *p) { p[0x188] = 1; }

/* Notes that the replay has finished loading. */
void Replay_EndLoading(u8 *p) { p[0x188] = 0; }

/* Tells the batting form of the batter in the recording. */
u8 Replay_GetBattingForm(u8 *arg0) {
    return *(u16 *)(M2C_FIELD(arg0, u8 **, 0x48) + 0x3605A);
}

#pragma dont_inline on
/* Tells the pitching form of the pitcher in the recording. */
u8 Replay_GetPitchingForm(u8 *arg0) {
    return *(u16 *)(M2C_FIELD(arg0, u8 **, 0x48) + 0x36058);
}
#pragma dont_inline reset

void fn_1_531CEC(u8 *arg0, u32 arg1) {
    M2C_FIELD(arg0, u32 *, 0x18C) = arg1;
}

void fn_1_531CF4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x190) = arg1;
}

void fn_1_531CFC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x194) = arg1;
}

void fn_1_531D04(u8 *p, s32 v) { *(s32 *)(p + 0x198) = v; }

void fn_1_531D0C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x19C) = arg1;
}

void fn_1_531D14(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1A0) = arg1;
}

void ReplaySign_Close(void *arg0);

/* Takes away the sign that announces a replay. */
void Replay_CloseSign(u8 *arg0) {
    if (((u8 *)gMatch)[0x3B3] != 0 && M2C_FIELD(arg0, void **, 0x160) != 0) {
        Fade_UncoverFrom(0, 0, 0, 0);
        ReplaySign_Close(M2C_FIELD(arg0, void **, 0x160));
    }
}

/* Tells the sign of the replay to go away. */
void ReplaySign_Close(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x113D) = 1;
}

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off
/* Tells whether the sign that announces a replay has gone. */
u8 Replay_IsSignGone(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0x160);
    switch ((s32)p) {
    case 0:
        return 1;
    default:
        return M2C_FIELD(p, u8 *, 0x113E);
    }
}
#pragma pop

u8 Replay_IsSignFading(void *arg0);

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off
/* Tells whether the sign of the replay is still covering or uncovering the picture. */
u8 Replay_IsSignFading(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0x160);
    switch ((s32)p) {
    case 0:
        return 0;
    default:
        return M2C_FIELD(p, u8 *, 0x113C);
    }
}
#pragma pop
extern void Task_Kill(void *);
/* Removes the sign that announces a replay. */
void Replay_DestroySign(u8 *arg0) {
    void *p = *(void **)(arg0 + 0x160);
    if (p != 0) {
        if (p != 0) {
            Task_Kill(p);
            *(void **)(arg0 + 0x160) = 0;
        }
    }
}

/* Tells whether a recording has been closed and not shown yet. */
u8 Replay_IsRecordingDone(u8 *arg0) {
    return arg0[0x1C9];
}
typedef struct { s32 a, b; void *f; } P531E1C;
typedef struct { P531E1C v; u32 *p; } E531E1C;
void Replay_BeginLoading(u8 *arg0);
void Replay_RequestBattingForm(u8 *arg0);
void Replay_WaitBattingForm(u8 *arg0);
void Replay_RequestPitchingForm(u8 *arg0);
void Replay_WaitPitchingForm(u8 *arg0);
void Replay_StartLookFiles(Obj5324 *arg0);
void Replay_RequestAwayFaces(Obj5324 *arg0);
void Replay_WaitAwayFaces(Obj5324 *arg0);
void Replay_RequestHomeFaces(Obj5324 *arg0);
void Replay_WaitHomeFaces(Obj5324 *arg0);
void Replay_RequestCrewFaces(Obj5324 *arg0);
void Replay_WaitCrewFaces(Obj5324 *arg0);
void Replay_RequestAwayUniforms(Obj5324 *arg0);
void Replay_WaitAwayUniforms(Obj5324 *arg0);
void Replay_RequestHomeUniforms(Obj5324 *arg0);
void Replay_WaitHomeUniforms(Obj5324 *arg0);
void Replay_RequestCrewUniforms(Obj5324 *arg0);
void Replay_WaitCrewUniforms(Obj5324 *arg0);
void Replay_StartShowing(u8 *arg0);
void Replay_WaitFadeIn(Obj5324 *arg0);
void fn_1_5329E4(void);
void fn_1_5329E8(void);

extern s8 lbl_1_bss_1E9B8;
#pragma explicit_zero_data on
u32 lbl_1_data_14559C = 0;
u32 lbl_1_data_1455A0 = 0;
u32 lbl_1_data_1455A4 = 0;
u32 lbl_1_data_1455A8 = 0;
u32 lbl_1_data_1455AC = 0;
u32 lbl_1_data_1455B0 = 0;
u32 lbl_1_data_1455B4 = 0;
u32 lbl_1_data_1455B8 = 0;
u32 lbl_1_data_1455BC = 0;
u32 lbl_1_data_1455C0 = 0;
u32 lbl_1_data_1455C4 = 0;
u32 lbl_1_data_1455C8 = 0;
u32 lbl_1_data_1455CC = 0;
u32 lbl_1_data_1455D0 = 0;
u32 lbl_1_data_1455D4 = 0;
u32 lbl_1_data_1455D8 = 0;
u32 lbl_1_data_1455DC = 0;
u32 lbl_1_data_1455E0 = 0;
u32 lbl_1_data_1455E4 = 0;
u32 lbl_1_data_1455E8 = 0;
u32 lbl_1_data_1455EC = 0;
u32 lbl_1_data_1455F0 = 0;
#pragma explicit_zero_data reset
E531E1C states531E1C[22] = {
    { { 0, 0, 0 }, &lbl_1_data_14559C },
    { { 0, 0, 0 }, &lbl_1_data_1455A0 },
    { { 0, 0, 0 }, &lbl_1_data_1455A4 },
    { { 0, 0, 0 }, &lbl_1_data_1455A8 },
    { { 0, 0, 0 }, &lbl_1_data_1455AC },
    { { 0, 0, 0 }, &lbl_1_data_1455B0 },
    { { 0, 0, 0 }, &lbl_1_data_1455B4 },
    { { 0, 0, 0 }, &lbl_1_data_1455B8 },
    { { 0, 0, 0 }, &lbl_1_data_1455BC },
    { { 0, 0, 0 }, &lbl_1_data_1455C0 },
    { { 0, 0, 0 }, &lbl_1_data_1455C4 },
    { { 0, 0, 0 }, &lbl_1_data_1455C8 },
    { { 0, 0, 0 }, &lbl_1_data_1455CC },
    { { 0, 0, 0 }, &lbl_1_data_1455D0 },
    { { 0, 0, 0 }, &lbl_1_data_1455D4 },
    { { 0, 0, 0 }, &lbl_1_data_1455D8 },
    { { 0, 0, 0 }, &lbl_1_data_1455DC },
    { { 0, 0, 0 }, &lbl_1_data_1455E0 },
    { { 0, 0, 0 }, &lbl_1_data_1455E4 },
    { { 0, 0, 0 }, &lbl_1_data_1455E8 },
    { { 0, 0, 0 }, &lbl_1_data_1455EC },
    { { 0, 0, 0 }, &lbl_1_data_1455F0 },
};
P531E1C lbl_1_data_145758 = { 0, -1, (void *)Replay_BeginLoading };
P531E1C lbl_1_data_145764 = { 0, -1, (void *)Replay_RequestBattingForm };
P531E1C lbl_1_data_145770 = { 0, -1, (void *)Replay_WaitBattingForm };
P531E1C lbl_1_data_14577C = { 0, -1, (void *)Replay_RequestPitchingForm };
P531E1C lbl_1_data_145788 = { 0, -1, (void *)Replay_WaitPitchingForm };
P531E1C lbl_1_data_145794 = { 0, -1, (void *)Replay_StartLookFiles };
P531E1C lbl_1_data_1457A0 = { 0, -1, (void *)Replay_RequestAwayFaces };
P531E1C lbl_1_data_1457AC = { 0, -1, (void *)Replay_WaitAwayFaces };
P531E1C lbl_1_data_1457B8 = { 0, -1, (void *)Replay_RequestHomeFaces };
P531E1C lbl_1_data_1457C4 = { 0, -1, (void *)Replay_WaitHomeFaces };
P531E1C lbl_1_data_1457D0 = { 0, -1, (void *)Replay_RequestCrewFaces };
P531E1C lbl_1_data_1457DC = { 0, -1, (void *)Replay_WaitCrewFaces };
P531E1C lbl_1_data_1457E8 = { 0, -1, (void *)Replay_RequestAwayUniforms };
P531E1C lbl_1_data_1457F4 = { 0, -1, (void *)Replay_WaitAwayUniforms };
P531E1C lbl_1_data_145800 = { 0, -1, (void *)Replay_RequestHomeUniforms };
P531E1C lbl_1_data_14580C = { 0, -1, (void *)Replay_WaitHomeUniforms };
P531E1C lbl_1_data_145818 = { 0, -1, (void *)Replay_RequestCrewUniforms };
P531E1C lbl_1_data_145824 = { 0, -1, (void *)Replay_WaitCrewUniforms };
P531E1C lbl_1_data_145830 = { 0, -1, (void *)Replay_StartShowing };
P531E1C lbl_1_data_14583C = { 0, -1, (void *)Replay_WaitFadeIn };
P531E1C lbl_1_data_145848 = { 0, -1, (void *)fn_1_5329E4 };
P531E1C lbl_1_data_145854 = { 0, -1, (void *)fn_1_5329E8 };
void ReplaySteps_Run(void *, void *, s32);
/* Runs the steps that load what a replay needs. */
void Replay_UpdateSteps(u8 *arg0) {
    if (lbl_1_bss_1E9B8 == 0) {
        states531E1C[0].v = lbl_1_data_145758;
        states531E1C[1].v = lbl_1_data_145764;
        states531E1C[2].v = lbl_1_data_145770;
        states531E1C[3].v = lbl_1_data_14577C;
        states531E1C[4].v = lbl_1_data_145788;
        states531E1C[5].v = lbl_1_data_145794;
        states531E1C[6].v = lbl_1_data_1457A0;
        states531E1C[7].v = lbl_1_data_1457AC;
        states531E1C[8].v = lbl_1_data_1457B8;
        states531E1C[9].v = lbl_1_data_1457C4;
        states531E1C[10].v = lbl_1_data_1457D0;
        states531E1C[11].v = lbl_1_data_1457DC;
        states531E1C[12].v = lbl_1_data_1457E8;
        states531E1C[13].v = lbl_1_data_1457F4;
        states531E1C[14].v = lbl_1_data_145800;
        states531E1C[15].v = lbl_1_data_14580C;
        states531E1C[16].v = lbl_1_data_145818;
        states531E1C[17].v = lbl_1_data_145824;
        states531E1C[18].v = lbl_1_data_145830;
        states531E1C[19].v = lbl_1_data_14583C;
        states531E1C[20].v = lbl_1_data_145848;
        states531E1C[21].v = lbl_1_data_145854;
        lbl_1_bss_1E9B8 = 1;
    }
    ReplaySteps_Run(arg0 + 0x1d0, states531E1C, 22);
}


#pragma dont_inline on
/* First step of a replay: starts loading. */
void Replay_BeginLoading(u8 *arg0) {
    Replay_StartLoading(arg0);
    ReplaySteps_RunNext(arg0 + 0x1D0);
}

/* Asks for the motions of the batter's form. */
void Replay_RequestBattingForm(u8 *arg0) {
    extern void *MotionFiles_Get();
    extern void MotionFiles_LoadBattingForm(void *, u8, s32);
    extern void ReplaySteps_RunNext(void *);
    u8 var = Replay_GetBattingForm(arg0);
    MotionFiles_LoadBattingForm(MotionFiles_Get(), var, *(s32 *)(*(u8 **)(arg0 + 0x48) + 0x36090));
    ReplaySteps_RunNext(arg0 + 0x1D0);
}

#pragma dont_inline reset

/* Waits for the motions of the batter's form. */
void Replay_WaitBattingForm(u8 *arg0)
{
    extern void *MotionFiles_Get();
    extern int MotionFiles_IsBattingFormReady();
    extern void ReplaySteps_RunNext(void *);
    if (MotionFiles_IsBattingFormReady(MotionFiles_Get(), *(s32 *)(*(u8 **)(arg0 + 0x48) + 0x36090)) != 0) {
        ReplaySteps_RunNext(arg0 + 0x1D0);
    }
}

/* Asks for the motions of the pitcher's form. */
void Replay_RequestPitchingForm(u8 *arg0)
{
    extern u8 Replay_GetPitchingForm();
    extern s32 PitchingForm_GetSecondForm(u8);
    extern s32 PitchingForm_GetThirdForm(u8);
    extern s32 PitchingForm_GetFourthForm(u8);
    extern void *MotionFiles_Get();
    extern void MotionFiles_LoadPitchingForm(void *, s32, s32);
    extern void ReplaySteps_RunNext(void *);
    u8 r = Replay_GetPitchingForm(arg0);
    s32 var = -1;
    switch (*(s32 *)(*(u8 **)(arg0 + 0x48) + 0x36094)) {
    case 0:
        var = r;
        break;
    case 1:
        var = PitchingForm_GetSecondForm(r);
        break;
    case 2:
        var = PitchingForm_GetThirdForm(r);
        break;
    case 3:
        var = PitchingForm_GetFourthForm(r);
        break;
    }
    MotionFiles_LoadPitchingForm(MotionFiles_Get(), var, *(s32 *)(*(u8 **)(arg0 + 0x48) + 0x36094));
    ReplaySteps_RunNext(arg0 + 0x1D0);
}

/* Waits for the motions of the pitcher's form. */
void Replay_WaitPitchingForm(u8 *arg0)
{
    extern void *MotionFiles_Get();
    extern int MotionFiles_IsPitchingFormReady();
    extern void ReplaySteps_RunNext(void *);
    if (MotionFiles_IsPitchingFormReady(MotionFiles_Get(), *(s32 *)(*(u8 **)(arg0 + 0x48) + 0x36094)) != 0) {
        ReplaySteps_RunNext(arg0 + 0x1D0);
    }
}

/* Starts asking for the heads and uniforms of the replay, one by one. */
void Replay_StartLookFiles(Obj5324 *arg0) {
    arg0->idx = 0;
    ReplaySteps_RunNext(arg0->sub);
}

/* Asks for the face of each player of the visiting team of the recording. */
void Replay_RequestAwayFaces(Obj5324 *arg0) {
    s32 i = arg0->idx;
    if (i < gMatch->cnt + 9) {
        ModelFiles_LoadPlayerFace(ModelFiles_Get(arg0), *(void **)(arg0->p48 + 0x36098 + i * 4), 0, i);
    } else {
        arg0->idx = 0;
        ReplaySteps_Next(arg0->sub);
    }
    ReplaySteps_RunNext(arg0->sub);
}

/* Waits for each face of the visiting team. */
void Replay_WaitAwayFaces(Obj5324 *arg0) {
    if (ModelFiles_IsPlayerFaceReady(ModelFiles_Get(arg0), 0, arg0->idx) != 0) {
        arg0->idx++;
        ReplaySteps_RunPrevious(arg0->sub);
    }
}

/* Asks for the face of each player of the home team of the recording. */
void Replay_RequestHomeFaces(Obj5324 *arg0) {
    s32 i = arg0->idx;
    if (i < gMatch->cnt + 9) {
        ModelFiles_LoadPlayerFace(ModelFiles_Get(arg0), *(void **)(arg0->p48 + 0x360C0 + i * 4), 1, i);
    } else {
        arg0->idx = 0;
        ReplaySteps_Next(arg0->sub);
    }
    ReplaySteps_RunNext(arg0->sub);
}

/* Waits for each face of the home team. */
void Replay_WaitHomeFaces(Obj5324 *arg0) {
    if (ModelFiles_IsPlayerFaceReady(ModelFiles_Get(arg0), 1, arg0->idx) != 0) {
        arg0->idx++;
        ReplaySteps_RunPrevious(arg0->sub);
    }
}

/* Asks for the faces of the umpires and the base coaches. */
void Replay_RequestCrewFaces(Obj5324 *arg0) {
    s32 i = arg0->idx;
    if (i < 6) {
        ModelFiles_LoadCrewFace(ModelFiles_Get(arg0), *(void **)(arg0->p48 + 0x36138 + i * 4), i);
    } else {
        arg0->idx = 0;
        ReplaySteps_Next(arg0->sub);
    }
    ReplaySteps_RunNext(arg0->sub);
}

/* Waits for each face of the umpires and the base coaches. */
void Replay_WaitCrewFaces(Obj5324 *arg0) {
    if (ModelFiles_IsCrewFaceReady(ModelFiles_Get(arg0), arg0->idx) != 0) {
        arg0->idx++;
        ReplaySteps_RunPrevious(arg0->sub);
    }
}

/* Asks for the uniform of each player of the visiting team of the recording. */
void Replay_RequestAwayUniforms(Obj5324 *arg0) {
    s32 i = arg0->idx;
    if (i < gMatch->cnt + 9) {
        ModelFiles_LoadPlayerUniform(ModelFiles_Get(arg0), *(void **)(arg0->p48 + 0x360E8 + i * 4), 0, i);
    } else {
        arg0->idx = 0;
        ReplaySteps_Next(arg0->sub);
    }
    ReplaySteps_RunNext(arg0->sub);
}

/* Waits for each uniform of the visiting team. */
void Replay_WaitAwayUniforms(Obj5324 *arg0) {
    if (ModelFiles_IsPlayerUniformReady(ModelFiles_Get(arg0), 0, arg0->idx) != 0) {
        arg0->idx++;
        ReplaySteps_RunPrevious(arg0->sub);
    }
}

/* Asks for the uniform of each player of the home team of the recording. */
void Replay_RequestHomeUniforms(Obj5324 *arg0) {
    s32 i = arg0->idx;
    if (i < gMatch->cnt + 9) {
        ModelFiles_LoadPlayerUniform(ModelFiles_Get(arg0), *(void **)(arg0->p48 + 0x36110 + i * 4), 1, i);
    } else {
        arg0->idx = 0;
        ReplaySteps_Next(arg0->sub);
    }
    ReplaySteps_RunNext(arg0->sub);
}

/* Waits for each uniform of the home team. */
void Replay_WaitHomeUniforms(Obj5324 *arg0) {
    if (ModelFiles_IsPlayerUniformReady(ModelFiles_Get(arg0), 1, arg0->idx) != 0) {
        arg0->idx++;
        ReplaySteps_RunPrevious(arg0->sub);
    }
}

/* Asks for the uniforms of the umpires and the base coaches. */
void Replay_RequestCrewUniforms(Obj5324 *arg0) {
    s32 i = arg0->idx;
    if (i < 6) {
        ModelFiles_LoadCrewUniform(ModelFiles_Get(arg0), *(void **)(arg0->p48 + 0x36150 + i * 4), i);
    } else {
        arg0->idx = 0;
        ReplaySteps_Next(arg0->sub);
    }
    ReplaySteps_RunNext(arg0->sub);
}

extern s32 ModelFiles_IsCrewUniformReady(void *, s32);
/* Waits for each uniform of the umpires and the base coaches. */
void Replay_WaitCrewUniforms(Obj5324 *arg0) {
    if (ModelFiles_IsCrewUniformReady(ModelFiles_Get(arg0), arg0->idx) != 0) {
        arg0->idx++;
        ReplaySteps_RunPrevious(arg0->sub);
    }
}

#pragma dont_inline on
/* With all loaded, builds the scene and uncovers the replay. */
void Replay_StartShowing(u8 *arg0) {
    extern void Replay_BuildScene(void *);
    extern void Replay_BuildPitchModels(void *);
    extern void *MotionFiles_Get();
    extern s32 MotionFiles_GetBattingForm(void *, s32);
    extern s32 MotionFiles_GetBatterShared(void *);
    extern s32 MotionFiles_GetBatterExtra(void *);
    extern s32 MotionFiles_GetPitchingForm(void *, s32);
    extern s32 MotionFiles_GetCatcherMotions(void *);
    extern s32 MotionFiles_GetUmpireMotions(void *);

    Replay_BuildScene(arg0);
    ReplayCamera_Start(arg0);
    Replay_SetPitchLights(arg0);
    Replay_BuildPitchModels(arg0);
    fn_1_531CEC(arg0, MotionFiles_GetBattingForm(MotionFiles_Get(), *(s32 *)(*(u8 **)(arg0 + 0x48) + 0x36090)));
    fn_1_531CF4(arg0, MotionFiles_GetBatterShared(MotionFiles_Get()));
    fn_1_531CFC(arg0, MotionFiles_GetBatterExtra(MotionFiles_Get()));
    fn_1_531D04(arg0, MotionFiles_GetPitchingForm(MotionFiles_Get(), *(s32 *)(*(u8 **)(arg0 + 0x48) + 0x36094)));
    fn_1_531D0C(arg0, MotionFiles_GetCatcherMotions(MotionFiles_Get()));
    fn_1_531D14(arg0, MotionFiles_GetUmpireMotions(MotionFiles_Get()));
    Replay_EndLoading(arg0);
    if (((u8 *)gMatch)[0x3B3] != 0 && *(void **)(arg0 + 0x160) != 0) {
        ReplaySign_Close(*(void **)(arg0 + 0x160));
    } else {
        Fade_UncoverFrom(0xC, 0, 0, 0);
    }
    lbl_1_bss_1E138[0] = 0;
    ReplaySteps_Next(arg0 + 0x1D0);
}
#pragma dont_inline reset

/* Waits until the picture is uncovered. */
void Replay_WaitFadeIn(Obj5324 *arg0) {
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 0;
        ReplaySteps_Next(arg0->sub);
    }
}

void fn_1_5329E4(void)
{
}

void fn_1_5329E8(void) {
}

/* Empties the list of camera shots a replay can use. */
void ReplayShots_Clear(char *arg0) {
    short *a = (short *)(arg0 + 0x208);
    int i;
    for (i = 0; i < 50; i++) a[i] = -1;
}

/* Adds a camera shot to the list. */
void ReplayShots_Add(u8 *arg0, s32 arg1) {
    s32 i;
    if (arg1 == -1) return;
    for (i = 0; i < 50; i++) {
        if (*(s16 *)(arg0 + i * 2 + 0x208) == -1) {
            *(s16 *)(arg0 + i * 2 + 0x208) = arg1;
            return;
        }
    }
}

#pragma push
#pragma optimize_for_size on
/* Mixes the list of camera shots. */
void ReplayShots_Shuffle(s16 *arg0) {
    s16 *p = arg0;
    s32 n;
    for (n = 0; p[0x104] != -1; n++) {
        p++;
    }
    Rand_ShuffleShorts(arg0, (s16)n, arg0 + 0x104);
}
#pragma pop
/* Gives one camera shot of the list. */
s32 ReplayShots_Get(s16 *arg0, s32 arg1) {
    s32 v = arg0[arg1 + 0x104];
    return v == -1 ? -1 : v;
}

/* Mixes a list of numbers. */
void Rand_ShuffleShorts(void *arg0, s32 arg1, s16 *arg2) {
    s32 i;
    for (i = arg1 - 1; i > 0; i--) {
        s32 j = (s32)((f32)(i + 1) * Random_GetFloatRange_8005F874(0.0f, 1.0f));
        s16 tmp = arg2[i];
        arg2[i] = arg2[j];
        arg2[j] = tmp;
    }
}
#pragma scheduling reset
/* Prepares the handler of the steps of a replay. */
void ReplaySteps_Init(s32 *arg0) {
    s32 i;
    arg0[0] = 0;
    arg0[4] = -1;
    for (i = 1; i < 4; i++) {
        arg0[i] = 0;
        arg0[i + 4] = -1;
        arg0[i + 7] = 0;
        arg0[i + 10] = -1;
    }
}

/* Destroys the handler of the steps of a replay. */
s32 ReplaySteps_Destroy(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_532C90(int* arg0, int arg1) { *arg0 = arg1; }

extern void ReplaySteps_Next(void *);
/* Goes on to the next step. */
void ReplaySteps_Next(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

void ReplaySteps_Set(s32 *, s32, s32);
/* Goes to a given step. */
void ReplaySteps_Set(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

#pragma cplusplus on
/* Runs the present step of a list. */
extern "C" void ReplaySteps_Run(void *p, void *arg1, s32 arg2) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    SeqStep41D334 *steps = (SeqStep41D334 *)arg1;
    s32 v;
    arg0->index++;
    v = arg0->count[arg0->index];
    arg0->cur[arg0->index] = v;
    arg0->steps[arg0->index] = steps;
    arg0->mode[arg0->index] = arg2;
    (arg0->owner->*(steps[v].fn))();
    arg0->cur[arg0->index] = -1;
    arg0->steps[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}

#pragma cplusplus on
/* Goes back one step and runs it at once. */
extern "C" void ReplaySteps_RunPrevious(void *p) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    s32 n;
    ReplaySteps_Previous(arg0);
    n = ReplaySteps_Get(arg0);
    (arg0->owner->*(arg0->steps[arg0->index][n].fn))();
}
#pragma cplusplus reset
extern "C" s32 ReplaySteps_Get(void *);
/* Goes on one step and runs it at once. */
extern "C" void ReplaySteps_RunNext(void *p) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    s32 n;
    ReplaySteps_Next(arg0);
    n = ReplaySteps_Get(arg0);
    (arg0->owner->*(arg0->steps[arg0->index][n].fn))();
}
#pragma cplusplus reset

#pragma cplusplus reset
/* Goes back to the step before. */
void ReplaySteps_Previous(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]--;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Tells the present step. */
s32 ReplaySteps_Get(void *arg0) {
    return ((s32 *)((u8 *)arg0 + 4))[M2C_FIELD(arg0, s32 *, 0x10)];
}

extern f32 *Camera_GetEye(void *);
extern f32 *Camera_GetTarget(void *);

extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
const u8 lbl_1_rodata_36A5C[20] = { 0, 0, 0, 200, 66, 150, 0, 0, 67, 22, 0, 0, 65, 160, 0, 0, 0, 0, 0, 0 };
void * lbl_1_data_145860[8] = {
    0, 0, (void *)Replay_Destroy, (void *)UpdateTask_TryCast, (void *)Replay_HandleMessage, (void *)Replay_Update,
    (void *)UpdateTask_End_4B1C, 0
};
u8 lbl_1_bss_1E9B9[7];
s8 lbl_1_bss_1E9B8;
s32 gReplay;
void * lbl_1_bss_1E9B0;
u32 lbl_1_bss_1E828[98];

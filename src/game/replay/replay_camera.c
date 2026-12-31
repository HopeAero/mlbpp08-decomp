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
extern void *gReplayCameraSteps[];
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
#pragma cplusplus on
struct ReplayCamera_52B240;
/* shots of the automatic replay camera: place, what it looks at, zoom */
struct CameraShot_52B240 { u8 place; s32 target; s32 zoom; };
const CameraShot_52B240 cameraShots_52B240[23] = {
    { 11, 7, 0 }, { 12, 0, 1 }, { 12, 7, 9 }, { 1, 1, 2 }, { 1, 7, 3 }, { 1, 7, 9 },
    { 2, 2, 2 }, { 2, 7, 3 }, { 2, 7, 9 }, { 3, 3, 4 }, { 3, 7, 9 }, { 4, 4, 4 },
    { 4, 7, 9 }, { 5, 7, 5 }, { 5, 7, 9 }, { 6, 7, 5 }, { 6, 7, 9 }, { 7, 7, 6 },
    { 7, 7, 9 }, { 8, 7, 6 }, { 8, 7, 9 }, { 10, 5, 7 }, { 10, 7, 9 },
};
#pragma cplusplus reset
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

void ReplayCamera_Start(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    s32 state = *(s32 *)(arg0 + 0x13C);
    void ReplayCamera_PickShots(struct ReplayCamera_52B240 *);
    if (state == 2) {
        *(s32 *)(arg0 + 0x158) = 1;
        ReplayCamera_PickShots((struct ReplayCamera_52B240 *)arg0);
    } else if (state == 1) {
        *(s32 *)(arg0 + 0x16C) = 0;
        *(s32 *)(arg0 + 0x158) = 3;
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = 0.0f;
        v[3] = 1.0f;
        Camera_SetTarget(*(void **)(arg0 + 0x60), v);
        ReplayCamera_PickShots((struct ReplayCamera_52B240 *)arg0);
    } else {
        *(s32 *)(arg0 + 0x158) = 0;
    }
    *(s16 *)(arg0 + 0x14A) = 0;
}
/* Automatic choice of the camera shots of a replay: one shot for the pitch, another for what happens after the hit. */
#pragma cplusplus on
struct Vec_52B240 {
    f32 x, y, z, w;
    Vec_52B240() { x = y = z = 0.0f; w = 1.0f; }
    Vec_52B240(f32 ax, f32 ay, f32 az, f32 aw) { x = ax; y = ay; z = az; w = aw; }
} __attribute__((aligned(16)));
struct ReplayData_52B240 {
    u8 pad0[0x36050];
    u16 frames;                 /* 0x36050 */
    u16 hitFrame;
    u16 endFrame;
    u8 pad6056[0x36064 - 0x36056];
    u8 sound;                   /* 0x36064 */
    u8 view;
    s16 stadium;
    u8 pad6068[0x36080 - 0x36068];
    f32 hitDir[4];              /* 0x36080 */
};
struct Camera_52B240 {
    u8 pad0[0x40];
    f32 pos[4];                 /* 0x40 */
    u8 pad50[0x10];
    Vec_52B240 target;          /* 0x60 */
};
struct ReplayCamera_52B240 {
    u8 pad0[0x48];
    ReplayData_52B240 *data;    /* 0x48 */
    u8 pad4C[0x14];
    Camera_52B240 *camera;      /* 0x60 */
    u8 pad64[0x140 - 0x64];
    s32 phase;                  /* 0x140: 1 after the hit */
    u8 pad144[4];
    u16 frame;                  /* 0x148 */
    u16 step;
    u8 pad14C[2];
    u8 ended;                   /* 0x14E */
    u8 pad14F[9];
    s32 state;                  /* 0x158 */
    u8 pad15C[0x178 - 0x15C];
    s32 pitchShot;              /* 0x178 */
    s32 hitShot;
    s32 place;                  /* 0x180 */
    s32 placeTime;
};
extern "C" {
void ReplayShots_Clear(void *);
void ReplayShots_Add(void *, s32);
void ReplayShots_Shuffle(void *);
s16 ReplayShots_Get(void *, s32);
}
/* fills the list of shots allowed for this play, shuffles it and takes one for the pitch and another for the hit */
extern "C" void ReplayCamera_PickShots(ReplayCamera_52B240 *self) {
    ReplayShots_Clear(self);
    if (self->data->view == 3) {
        ReplayShots_Add(self, 4);
        ReplayShots_Add(self, 5);
        ReplayShots_Add(self, 10);
        ReplayShots_Add(self, 13);
    } else if (self->data->view == 4) {
        ReplayShots_Add(self, 7);
        ReplayShots_Add(self, 8);
        ReplayShots_Add(self, 12);
        ReplayShots_Add(self, 15);
    } else {
        ReplayShots_Add(self, 0);
        ReplayShots_Add(self, 1);
        ReplayShots_Add(self, 3);
        ReplayShots_Add(self, 4);
        ReplayShots_Add(self, 6);
        ReplayShots_Add(self, 7);
        ReplayShots_Add(self, 9);
        ReplayShots_Add(self, 11);
        ReplayShots_Add(self, 17);
        ReplayShots_Add(self, 19);
        ReplayShots_Add(self, 21);
        if (self->data->endFrame != 0) {
            ReplayShots_Add(self, 13);
            ReplayShots_Add(self, 15);
        }
    }
    ReplayShots_Shuffle(self);
    s32 shot = ReplayShots_Get(self, 0);
    if (shot == self->pitchShot) {
        self->pitchShot = ReplayShots_Get(self, 1);
    } else {
        self->pitchShot = shot;
    }
    if (self->data->hitFrame != 0) {
        ReplayShots_Clear(self);
        if (!(self->data->stadium >= 0x52 && self->data->stadium <= 0x57)) {
            ReplayShots_Add(self, 2);
        }
        ReplayShots_Add(self, 5);
        ReplayShots_Add(self, 8);
        ReplayShots_Add(self, 10);
        ReplayShots_Add(self, 12);
        ReplayShots_Add(self, 18);
        ReplayShots_Add(self, 20);
        ReplayShots_Add(self, 22);
        if (self->data->endFrame != 0) {
            ReplayShots_Add(self, 14);
            ReplayShots_Add(self, 16);
        }
        ReplayShots_Shuffle(self);
        for (s32 i = 0; i < 23; i++) {
            shot = ReplayShots_Get(self, i);
            if (shot != self->hitShot && cameraShots_52B240[shot].place != cameraShots_52B240[self->pitchShot].place) break;
        }
        self->hitShot = shot;
    }
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void ReplayCamera_Update(Obj52B510 *arg0, s32 arg1, s32 arg2) {
    (arg0->*(void (Tgt52B510::*)(s32, s32))((Row52B510 *)gReplayCameraSteps)[arg0->idx].fn)(arg1, arg2);
    CameraDirector_UseCamera(gStadium, arg0->p60);
}

extern void *gCutIn;
extern "C" void Ballpark_SetCrowdMood(void *, s32);
extern "C" void Replay_RestoreCamera(void *, void *);
extern "C" void ReplayCamera_FollowRecorded(void *arg0, void *arg1) {
    u8 *p;
    u16 b;
    u16 a = M2C_FIELD(arg0, u16 *, 0x14A);
    if (a == 0 && (p = M2C_FIELD(arg0, u8 **, 0x48) + 0x30000, (b = *(u16 *)(p + 0x6054)) != 0) && M2C_FIELD(arg0, u16 *, 0x148) >= b) {
        if (M2C_FIELD(arg0, u8 *, 0x14E) == 0) {
            M2C_FIELD(arg0, u16 *, 0x14A) = a + 1;
            CutIn_SetKind(gCutIn, p[0x6064]);
            if (gStadium != 0) {
                Stadium_SetHomeRunShow(Ballpark_GetStadium(), 1);
                Ballpark_SetCrowdMood(gStadium, 9);
            }
        }
    } else if (a == 0) {
        Replay_RestoreCamera(arg1, M2C_FIELD(arg0, void **, 0x60));
    }
}
#pragma cplusplus on
#pragma opt_common_subs off
struct View_52B61C {
    Vec_52B240 pos;
    Vec_52B240 target;
    f32 zoom;
};
struct ReplayKey_52B61C {
    u8 pad0[0xE];
    struct { s16 pos[9]; } fielders[1];  /* 0x0E, 0x12 bytes each */
    u8 pad20[0x13A - 0x20];
    s16 pitcher[18];            /* 0x13A */
    s16 ball[3];                /* 0x15E */
};
struct ReplayTick_52B61C {
    u8 pad0[0x68];
    u8 holder;                  /* 0x68: fielder with the ball, from 1 */
};
/* switches to choose the shots by hand and to freeze the camera */
u8 choosePitch_52B61C, lbl_1_bss_1E7A1;
static u8 pitchChoice_52B61C, hitChoice_52B61C;
static u8 holdPos_52B61C, holdTarget_52B61C, holdZoom_52B61C;
extern "C" {
f32 Math_GetDistance(f32, f32, f32, f32);
void Replay_GetManPlace(const s16 *__restrict, f32 *__restrict);
void Replay_GetObjectPlace(const s16 *__restrict, f32 *__restrict);
f32 *PlayCamera_GetPlace(u8 *, f32 *, u8);
f32 *PlayCamera_GetReplayTarget(u8 *, f32 *, u8);
f32 PlayCamera_GetReplayZoom(u8 *, u8);
void ReplayCamera_FollowTarget(ReplayCamera_52B240 *, View_52B61C *__restrict, s32);
void Camera_SetEye(void *, f32 *);
void Camera_SetFov(void *, f32);
f64 atan2(f64, f64);
}
extern "C" void ReplayCamera_ChangeHitShot(ReplayCamera_52B240 *, Vec_52B240 *__restrict);
#define PLACES_52B61C ((u8 *)Ballpark_GetStadium() + 0x40)
/* places the camera of the replay for this frame */
extern "C" void ReplayCamera_RunShots(ReplayCamera_52B240 *self, ReplayKey_52B61C *key, ReplayTick_52B61C *tick) {
    View_52B61C view;
    Vec_52B240 ball;
    CameraShot_52B240 *shot;
    u8 place;
    u16 *end;
    if (self->ended == 0 && (end = &self->data->endFrame, *end != 0) && self->frame >= *end) {
        self->state = 2;
        self->step = 0;
        CutIn_SetKind(gCutIn, self->data->sound);
        if (gStadium != 0) {
            Stadium_SetHomeRunShow(Ballpark_GetStadium(), 1);
            Ballpark_SetCrowdMood(gStadium, 9);
        }
        return;
    }
    if (choosePitch_52B61C) {
        s32 shots[11] = { 0, 1, 3, 4, 6, 7, 9, 11, 17, 19, 21 };
        self->pitchShot = shots[pitchChoice_52B61C];
    }
    if (lbl_1_bss_1E7A1) {
        s32 shots[7] = { 5, 8, 10, 12, 18, 20, 22 };
        self->hitShot = shots[hitChoice_52B61C];
    }
    if (self->phase == 0) {
        shot = (CameraShot_52B240 *)&cameraShots_52B240[self->pitchShot];
        self->place = 20;
        self->placeTime = 0;
    } else {
        Replay_GetObjectPlace(key->ball, &ball.x);
        ReplayCamera_ChangeHitShot(self, &ball);
        shot = (CameraShot_52B240 *)&cameraShots_52B240[self->hitShot];
    }
    place = shot->place;
    PlayCamera_GetPlace(PLACES_52B61C, &view.pos.x, place);
    if (shot->target == 7) {
        if (self->phase == 1) {
            if (tick->holder != 0) {
                Replay_GetManPlace(key->fielders[tick->holder - 1].pos, &view.target.x);
            } else {
                Replay_GetObjectPlace(key->ball, &view.target.x);
            }
        } else {
            Replay_GetObjectPlace(key->pitcher, &view.target.x);
        }
    } else {
        u8 *places = PLACES_52B61C;
        PlayCamera_GetReplayTarget(places, &view.target.x, shot->target);
    }
    if (self->phase == 1) {
        if (self->place == 20) {
            self->place = place;
        } else if (self->placeTime++ < 180) {
            place = self->place;
            u8 *places = PLACES_52B61C;
            PlayCamera_GetPlace(places, &view.pos.x, self->place);
        }
        if (7 <= place && place <= 10 && Math_GetDistance(ball.x, ball.z, 0.0f, 0.0f) > 600.0f) {
            if (place == 7) {
                PlayCamera_GetPlace(PLACES_52B61C, &view.pos.x, 2);
                place = 2;
            } else if (place == 8) {
                PlayCamera_GetPlace(PLACES_52B61C, &view.pos.x, 1);
                place = 1;
            } else {
                PlayCamera_GetPlace(PLACES_52B61C, &view.pos.x, 2);
                place = 2;
            }
        }
        if (1 <= place && place <= 8) {
            if (self->data->hitDir[2] > -10.0f) {
                PlayCamera_GetPlace(PLACES_52B61C, &view.pos.x, 15);
                place = 15;
            } else {
                f32 angle = atan2(view.target.x, -view.target.z);
                angle = __fabs(180.0f * angle / 3.1415927f);
                if (angle > 30.0f) {
                    if (view.pos.x < 0.0f && view.target.x < 0.0f) {
                        u8 *places = PLACES_52B61C;
                        PlayCamera_GetPlace(places, &view.pos.x, place - 1);
                        place = place - 1;
                    } else if (view.pos.x > 0.0f && view.target.x > 0.0f) {
                        u8 *places = PLACES_52B61C;
                        PlayCamera_GetPlace(places, &view.pos.x, place + 1);
                        place = place + 1;
                    }
                }
            }
        }
        if (place != self->place) {
            self->placeTime = 0;
        }
        self->place = place;
    }
    if (shot->zoom == 9) {
        f32 zoom = 0.593412f - Math_GetDistance(self->camera->pos[0], self->camera->pos[2], self->camera->target.x, self->camera->target.z) / 2500.0f;
        view.zoom = zoom < 0.15f ? 0.15f : zoom;
    } else {
        u8 *places = PLACES_52B61C;
        view.zoom = PlayCamera_GetReplayZoom(places, shot->zoom);
    }
    if (holdPos_52B61C) {
        static Vec_52B240 held(0.0f, 0.0f, 0.0f, 1.0f);
        view.pos = held;
    }
    if (holdTarget_52B61C) {
        static Vec_52B240 held(0.0f, 0.0f, 0.0f, 1.0f);
        view.target = held;
    }
    if (holdZoom_52B61C) {
        static f32 held = view.zoom;
        view.zoom = held;
    }
    Camera_SetEye(self->camera, &view.pos.x);
    ReplayCamera_FollowTarget(self, &view, tick->holder);
    Camera_SetFov(self->camera, view.zoom);
}
#pragma opt_common_subs reset
#pragma cplusplus reset


extern "C" const f32 lbl_1_rodata_3680C;
extern "C" const f32 lbl_1_rodata_36810[10];
extern "C" void Camera_SetFov(void *, f32);
extern "C" s32 CutIn_IsAsked(void *);
extern "C" void Replay_StartClosing(u8 *, u8);
extern "C" void ReplayCamera_WaitCutIn(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0x60);
    f32 f = M2C_FIELD(p, f32 *, 0x1D8);
    if (f > 0.25f) {
        Camera_SetFov(p, f - 0.005f);
    }
    if (CutIn_IsAsked(gCutIn) == 0) {
        Replay_StartClosing((u8 *)arg0, 1);
    }
    M2C_FIELD(arg0, u16 *, 0x14A) = M2C_FIELD(arg0, u16 *, 0x14A) + 1;
}

#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
static inline f64 abs_52BCD4(f64 x) { return __fabs(x); }
/* moves what the camera looks at towards the target of the view, with a speed for each axis */
extern "C" void ReplayCamera_FollowTarget(ReplayCamera_52B240 *self, View_52B61C *__restrict view, s32 holder) {
    /* how the camera follows its target, axis by axis */
    static f32 speedX, speedY, speedZ;      /* 0x48: set again before every use */
    static f32 easeX, easeY, easeZ;        /* 0x54: speed */
    static f32 chaseX, chaseY, chaseZ;     /* 0x60: speed behind a fielder with the ball */
    static f32 distX, distY, distZ;
    static u8 nearX, nearY, nearZ;         /* 0x78 */
    static u8 linkedX, linkedY, linkedZ;
    static u8 reachedX, reachedY, reachedZ;
    static u8 wasLow;                                    /* 0x81 */
    static u8 slowLift;
    f32 slackLift, slack;
    slackLift = slack = 20.0f;
    speedX = speedY = speedZ = 0.2f;
    if (self->frame <= 5) {
        Camera_SetTarget(self->camera, &view->target.x);
        nearX = 0;
        nearY = 0;
        nearZ = 0;
        reachedX = 0;
        reachedY = 0;
        reachedZ = 0;
        linkedX = 0;
        linkedY = 0;
        linkedZ = 0;
        wasLow = 0;
        return;
    }
    if (self->phase == 0) {
        easeX = easeY = easeZ = 0.0f;
        chaseX = chaseZ = 0.0f;
        if (view->target.x > self->camera->target.x + slack) {
            self->camera->target.x = view->target.x - slack;
        }
        if (view->target.x < self->camera->target.x - slack) {
            self->camera->target.x = view->target.x + slack;
        }
        if (view->target.y > self->camera->target.y + slack) {
            self->camera->target.y = view->target.y - slack;
        }
        if (view->target.y < self->camera->target.y - slack) {
            self->camera->target.y = view->target.y + slack;
        }
        if (view->target.z > self->camera->target.z + slack) {
            self->camera->target.z = view->target.z - slack;
        }
        if (view->target.z < self->camera->target.z - slack) {
            self->camera->target.z = view->target.z + slack;
        }
        return;
    }
    if (holder == 0) slack = 15.0f;
    distX = abs_52BCD4(self->camera->target.x - view->target.x);
    distY = abs_52BCD4(self->camera->target.y - view->target.y);
    distZ = abs_52BCD4(self->camera->target.z - view->target.z);
    if (holder != 0 && reachedX == 0 && linkedX == 1) {
        if (chaseX < 10.0f) {
            chaseX += 0.1f;
        } else {
            chaseX = 10.0f;
        }
        speedX = chaseX * view->zoom;
        easeX = 0.0f;
    } else {
        if (easeX < 30.0f) {
            easeX += 1.0f;
        } else {
            easeX = 30.0f;
        }
        speedX = easeX * view->zoom;
        chaseX = 0.0f;
    }
    if (slowLift == 0) {
        if (easeY < 20.0f) {
            easeY += 0.1f;
        } else {
            easeY = 20.0f;
        }
        speedY = easeY * view->zoom;
    } else {
        speedY = 0.2f * view->zoom;
        easeY = 0.0f;
        if (distY > 100.0f) slowLift = 0;
    }
    if (holder != 0 && reachedZ == 0 && linkedZ == 1) {
        if (chaseZ < 10.0f) {
            chaseZ += 0.1f;
        } else {
            chaseZ = 10.0f;
        }
        speedZ = chaseZ * view->zoom;
        easeZ = 0.0f;
    } else {
        if (easeZ < 30.0f) {
            easeZ += 1.0f;
        } else {
            easeZ = 30.0f;
        }
        speedZ = easeZ * view->zoom;
        chaseZ = 0.0f;
    }
    if (reachedX == 1 && holder == 0) {
        self->camera->target.x = view->target.x;
        nearX = 1;
        linkedX = 1;
    } else if (view->target.x > self->camera->target.x) {
        if (holder == 0) {
            if (speedX < distX) {
                self->camera->target.x += speedX;
                linkedX = 0;
                nearX = 0;
            } else {
                self->camera->target.x = view->target.x;
                reachedX = 1;
                linkedX = 1;
                nearX = 1;
            }
        } else if (reachedX == 0 && linkedX == 0) {
            if (speedX < distX) {
                self->camera->target.x += speedX;
                linkedX = 0;
                nearX = 0;
            } else {
                self->camera->target.x = view->target.x;
                reachedX = 1;
                linkedX = 1;
                nearX = 1;
            }
        } else {
            reachedX = 0;
            if (!(speedX < distX) || nearX != 0) {
                nearX = 1;
                if (view->target.x > self->camera->target.x + slack) {
                    self->camera->target.x = view->target.x - slack;
                }
            }
        }
    } else {
        if (holder == 0) {
            if (speedX < distX) {
                self->camera->target.x -= speedX;
                linkedX = 0;
                nearX = 0;
            } else {
                self->camera->target.x = view->target.x;
                reachedX = 1;
                linkedX = 1;
                nearX = 1;
            }
        } else if (reachedX == 0 && linkedX == 0) {
            if (speedX < distX) {
                self->camera->target.x -= speedX;
                linkedX = 0;
                nearX = 0;
            } else {
                self->camera->target.x = view->target.x;
                reachedX = 1;
                linkedX = 1;
                nearX = 1;
            }
        } else {
            reachedX = 0;
            if (!(speedX < distX) || nearX != 0) {
                nearX = 1;
                if (view->target.x < self->camera->target.x - slack) {
                    self->camera->target.x = view->target.x + slack;
                }
            }
        }
    }
    if (reachedY == 1 && holder == 0) {
        if (view->target.y > 20.0f - 20.0f * view->zoom) {
            if (wasLow == 1) {
                reachedY = 0;
            } else {
                self->camera->target.y = view->target.y;
                nearY = 0;
                linkedY = 1;
            }
            wasLow = 0;
        } else {
            wasLow = 1;
        }
    } else if (view->target.y > self->camera->target.y) {
        if (holder == 0) {
            if (speedY < distY) {
                self->camera->target.y += speedY;
                linkedY = 0;
                nearY = 0;
            } else {
                self->camera->target.y = view->target.y;
                reachedY = 1;
                linkedY = 1;
                nearY = 1;
            }
        } else if (reachedY == 0 && linkedY == 0) {
            if (speedY < distY) {
                self->camera->target.y += speedY;
                linkedY = 0;
            } else {
                self->camera->target.y = view->target.y;
                reachedY = 1;
                linkedY = 1;
                nearY = 1;
                slowLift = 1;
            }
        } else {
            reachedY = 0;
            slowLift = 1;
            if (!(speedY < distY) || nearY != 0) {
                nearY = 1;
                if (view->target.y > self->camera->target.y + slackLift) {
                    self->camera->target.y = view->target.y - slackLift;
                }
            }
        }
    } else {
        if (holder == 0) {
            if (speedY < distY) {
                self->camera->target.y -= speedY;
                linkedY = 0;
                nearY = 0;
            } else {
                self->camera->target.y = view->target.y;
                reachedY = 1;
                linkedY = 1;
                nearY = 1;
            }
        } else if (reachedY == 0 && linkedY == 0) {
            if (speedY < distY) {
                self->camera->target.y -= speedY;
                linkedY = 0;
            } else {
                self->camera->target.y = view->target.y;
                reachedY = 1;
                linkedY = 1;
                nearY = 1;
                slowLift = 1;
            }
        } else {
            reachedY = 0;
            slowLift = 1;
            if (!(speedY < distY) || nearY != 0) {
                nearY = 1;
                if (view->target.y < self->camera->target.y - slackLift) {
                    self->camera->target.y = view->target.y + slackLift;
                }
            }
        }
    }
    if (reachedZ == 1 && holder == 0) {
        self->camera->target.z = view->target.z;
        nearZ = 1;
        linkedZ = 1;
    } else if (view->target.z > self->camera->target.z) {
        if (holder == 0) {
            if (speedZ < distZ) {
                self->camera->target.z += speedZ;
                linkedZ = 0;
                nearZ = 0;
            } else {
                self->camera->target.z = view->target.z;
                reachedZ = 1;
                linkedZ = 1;
                nearZ = 1;
            }
        } else if (reachedZ == 0 && linkedZ == 0) {
            if (speedZ < distZ) {
                self->camera->target.z += speedZ;
                linkedZ = 0;
                nearZ = 0;
            } else {
                self->camera->target.z = view->target.z;
                reachedZ = 1;
                linkedZ = 1;
                nearZ = 1;
            }
        } else {
            reachedZ = 0;
            if (!(speedZ < distZ) || nearZ != 0) {
                nearZ = 1;
                if (view->target.z > self->camera->target.z + slack) {
                    self->camera->target.z = view->target.z - slack;
                }
            }
        }
    } else {
        if (holder == 0) {
            if (speedZ < distZ) {
                self->camera->target.z -= speedZ;
                linkedZ = 0;
                nearZ = 0;
            } else {
                self->camera->target.z = view->target.z;
                reachedZ = 1;
                linkedZ = 1;
                nearZ = 1;
            }
        } else if (reachedZ == 0 && linkedZ == 0) {
            if (speedZ < distZ) {
                self->camera->target.z -= speedZ;
                linkedZ = 0;
                nearZ = 0;
            } else {
                self->camera->target.z = view->target.z;
                reachedZ = 1;
                linkedZ = 1;
                nearZ = 1;
            }
        } else {
            reachedZ = 0;
            if (!(speedZ < distZ) || nearZ != 0) {
                nearZ = 1;
                if (view->target.z < self->camera->target.z - slack) {
                    self->camera->target.z = view->target.z + slack;
                }
            }
        }
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_lifetimes off
/* a far ball changes the shot of the hit; so does a target too far to one side */
extern "C" void ReplayCamera_ChangeHitShot(ReplayCamera_52B240 *self, Vec_52B240 *__restrict ball) {
    f32 far = Math_GetDistance(ball->x, ball->z, 0.0f, 0.0f);
    s32 place = cameraShots_52B240[self->hitShot].place;
    if (far > 850.0f) {
        if (place == 7 && self->data->stadium == 29) {
            self->hitShot = 12;
        } else if (place == 8 && self->data->stadium == 27) {
            self->hitShot = 10;
        } else if (place == 7) {
            self->hitShot = 8;
        } else if (place == 8) {
            self->hitShot = 5;
        } else if (place == 9) {
            if (ball->x > 0.0f) {
                self->hitShot = 8;
            } else {
                self->hitShot = 5;
            }
        }
    }
    place = cameraShots_52B240[self->hitShot].place;
    if (1 <= place && place <= 8) {
        f32 radians = atan2(ball->x, -ball->z);
        f32 angle = 180.0f * radians / 3.1415927f;
        if (angle > 30.0f) {
            if (place == 1) {
                self->hitShot = 8;
            } else if (place == 3) {
                self->hitShot = 12;
            } else if (place == 5) {
                self->hitShot = 16;
            } else if (place == 7) {
                self->hitShot = 20;
            }
        } else if (angle < -30.0f) {
            if (place == 2) {
                self->hitShot = 5;
            } else if (place == 4) {
                self->hitShot = 10;
            } else if (place == 6) {
                self->hitShot = 14;
            } else if (place == 8) {
                self->hitShot = 18;
            }
        }
    }
}
#pragma opt_lifetimes reset
#pragma cplusplus reset


typedef struct { u8 pad0[0x38]; void *slot[4]; } S52CA48;

extern void fn_1_295304(void);
void *gReplayCameraSteps[12] = {
    0, (void *)0xffffffff, (void *)ReplayCamera_FollowRecorded, 0, (void *)0xffffffff, (void *)ReplayCamera_RunShots, 0, (void *)0xffffffff,
    (void *)ReplayCamera_WaitCutIn, 0, (void *)0xffffffff, (void *)fn_1_295304
};

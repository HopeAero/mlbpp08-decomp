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
#define HEAD(F, i, id) { R529754 *p = F(id, 1); e[i].a = p->v26; e[i].c = p->v24; e[i].b = 0; if (p->kind) e[i].a = 0; p = F(id, 2); if (e[i].c == p->v24) e[i].d = 1; else e[i].d = 0; }

#pragma inline_depth(smart)
#pragma dont_inline reset

extern u16 gPlayerPostseasonStatsFirstId;
extern u16 gPlayerSeasonStatsFirstId;
extern s32 gPlayerPostseasonStatsSize;
extern s32 gPlayerSeasonStatsSize;
extern u8 *gPlayerPostseasonStats;
extern u8 *gPlayerSeasonStats;
extern "C" s32 LifeStats_GetStrikeoutsUpTo(s32);

#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma opt_propagation reset

extern "C" s32 RecordWatch_TryBreak(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b);
extern "C" s32 RecordWatch_TryTie(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma cplusplus reset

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

#pragma c99 reset
#pragma function_align reset

void *RecordScene_Open(void *arg0, void *arg1) {
    extern void *gRecordScene[];
    extern void *lbl_1_data_145524[];
    extern void FieldScene_Create(void *, void *);
    extern void RecordedCamera_Create(void *, void *);
    void *p;
    if (gRecordScene[0] != 0) {
        return gRecordScene[0];
    }
    p = Memory_New(0x1AF0);
    if (p != 0) {
        FieldScene_Create(p, arg1);
        ((u32 *)p)[0] = (u32)((u8 *)lbl_1_data_145524);
        RecordedCamera_Create((char *)p + 0x1A10, ((u8 *)lbl_1_data_145524));
        ((s32 *)p)[0x1ADC / 4] = 0;
        BenchPlayers_Create((char *)p + 0x1AE0);
        ((s32 *)p)[0x1A90 / 4] = 0;
        ((s32 *)p)[0x1A94 / 4] = 0;
        ((s32 *)p)[0x1A98 / 4] = 0;
        ((s32 *)p)[0x1A9C / 4] = 0;
        ((s32 *)p)[0x1AA0 / 4] = 0;
        ((s32 *)p)[0x1AA4 / 4] = 0;
        ((s32 *)p)[0x1AA8 / 4] = 0;
        ((s32 *)p)[0x1AAC / 4] = 0;
        ((s32 *)p)[0x1AB0 / 4] = 0;
        ((s32 *)p)[0x1AB4 / 4] = 0;
        ((s32 *)p)[0x1AB8 / 4] = 0;
        ((s32 *)p)[0x1ABC / 4] = 0;
        ((s32 *)p)[0x1AC0 / 4] = 0;
        ((s32 *)p)[0x1AC4 / 4] = 0;
        ((s32 *)p)[0x1AC8 / 4] = 0;
        ((s32 *)p)[0x1ACC / 4] = 0;
        ((s32 *)p)[0x1AD0 / 4] = 0;
        ((s32 *)p)[0x1AD4 / 4] = 0;
        ((s32 *)p)[0x1AD8 / 4] = 0;
        ((s32 *)p)[0x38 / 4] = 1;
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    gRecordScene[0] = p;
    return p;
}

void RecordScene_Close(void) {
    extern void* gRecordScene[];
    extern void Task_Kill(void*);
    if (gRecordScene[0] != 0) {
        if (gRecordScene[0] != 0) {
            Task_Kill(gRecordScene[0]);
            gRecordScene[0] = 0;
        }
    }
}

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
extern "C" void RecordScene_Release(u8 *arg0) {
    extern void *gRecordScene[];
    u8 *p;
    s32 i;
    FieldScene_Release(arg0);
    p = arg0;
    for (i = 0; i < 19; i++) {
        void *o = *(void **)(p + 0x1A90);
        if (o != 0) {
            SceneMan_Destroy(o, 1);
            *(void **)(p + 0x1A90) = 0;
        }
        p += 4;
    }
    {
        Dtor52A7CC *o = *(Dtor52A7CC **)(arg0 + 0x1ADC);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(Dtor52A7CC **)(arg0 + 0x1ADC) = 0;
        }
    }
    gRecordScene[0] = 0;
}
#pragma cplusplus reset
#pragma inline_depth reset
#pragma use_lmw_stmw on

void RecordScene_RequestFiles(u8 *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(*(void **)(arg0 + 0x1A04), 0xBFC);
    FileList_SetLoading(*(void **)(arg0 + 0x1A04), 1);
}
#pragma function_align 4
typedef struct V4_52A8C0 { f32 x, y, z, w; } __attribute__((aligned(16))) V4_52A8C0;
typedef struct V2_52A8C0 { f32 x, y; } V2_52A8C0;
typedef struct O_52A8C0 { u8 p[0x18]; void *x18; } O_52A8C0;
typedef struct S_52A8C0 { u8 p0[0x48]; void *x48; u8 p1[4]; void *x50; u8 p2[0x70 - 0x54]; u8 x70[0x1a0c - 0x70]; s32 st; u8 x1a10[0x50]; V4_52A8C0 x1a60; u8 p3[0x1a84 - 0x1a70]; f32 x1a84; u8 p4[0x1a90 - 0x1a88]; O_52A8C0 *o[19]; void *x1adc; u8 x1ae0[4]; } S_52A8C0;
/* who bats (0) and who is on each base */
typedef struct Runner_52A8C0 { u32 id; u8 pad4[0x14]; } Runner_52A8C0;
typedef struct Game_52A8C0 { u8 pad0[0x90]; u16 kind; u8 pad92[2]; u32 hero; u8 cheer; u8 pad99[0x19F40 - 0x99]; Runner_52A8C0 runner[4]; } Game_52A8C0;
#define GAME_52A8C0 ((Game_52A8C0 *)gMatch)
#define G_52A8C0(off) (*(u32 *)((u8 *)gMatch + 0x20000 - (off)))
#pragma cplusplus on
extern "C" f64 atan2(f64, f64);
static inline f32 angleOf_52A8C0(f32 y, f32 x) { return atan2(y, x); }
static inline void setPoint_52A8C0(V4_52A8C0 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = 1.0f;
}
extern "C" {
void *MatchLoad_Get(void);
s32 MatchLoad_GetCrew(void *);
void FieldScene_Build(void *);
void FieldScene_CreateNodes(void *, s32);
void Stadium_SetHighView(void *, s32);
void Stadium_SetCrowdLevel(void *, s32);
void Ballpark_SetFieldView(void *, s32);
void Stadium_ShowOutside(void *);
void ModelSet_Init(void *, void *, s32);
void RecordedCamera_Load(void *, s32, u32);
void RecordedCamera_Start(void *, s32);
void *FieldScene_GetSpot(s32);
void *Ballpark_GetFieldingDugout(void *);
void *Ballpark_GetBattingDugout(void *);
void Vec_Subtract(void *, void *, void *);
void Vec_Scale(void *, void *, f32);
void Vec_Add(void *, void *, void *);
f32 Angle_Wrap(f32);
void BenchPlayers_Build(void *, u32, void *, s32, s32);
void BenchPlayers_SetSide(void *, s32);
void *SceneMan_Create(void *);
void SceneMan_CreateModel(void *, void *, s32);
void SceneMan_Dress(void *, s32, u32, u32);
s32 SceneMan_SetupMember(void *, s32, s32, s32);
void SceneMan_SetVisible(void *, s32);
void SceneMan_SetPosition(void *, void *, s32);
void SceneMan_StartMotion(void *, s32, s32, f32);
void SceneMan_StartClip(void *, s32, u32, s32);
void Model_SetSide(void *, s32);
void SceneMan_FacePlace(void *, void *);
void *RecordMessage_New(void *);
void RecordMessage_Write(void *);
void CommentaryTask_CallRecord(s32);
s32 CommentaryTask_Get(void);
}
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
extern "C" void RecordScene_Build(S_52A8C0 *self) {
    s32 a;
    u32 b;
    s32 k;
    s32 i;
    V4_52A8C0 pos;
    V4_52A8C0 e0;
    V4_52A8C0 f;
    V4_52A8C0 e;
    V4_52A8C0 v1;
    V4_52A8C0 v2;
    V4_52A8C0 v3;
    V4_52A8C0 v4;
    V4_52A8C0 m70;
    V4_52A8C0 m60[1];
    V4_52A8C0 d;
    V4_52A8C0 c;
    V4_52A8C0 vb;
    V4_52A8C0 va;
    V2_52A8C0 tmp;
    f32 ang;

    a = MatchLoad_GetCrew(MatchLoad_Get());
    FieldScene_Build(self);
    FieldScene_CreateNodes(self, 1);
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    Ballpark_SetFieldView(gStadium, 0);
    Stadium_ShowOutside(Ballpark_GetStadium());
    self->st = 0;
    b = G_52A8C0(0x6110);
    switch (GAME_52A8C0->kind) {
    case 7:
    case 11:
    case 19:
    case 27:
    case 35:
        self->st = 5;
        b = G_52A8C0(0x610c);
        break;
    case 8: case 9: case 10: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 28: case 29: case 30: case 31: case 32: case 33: case 34: break;
    }
    if (self->st == 0) {
        u32 base;
        for (base = 1; base < 4; base++) {
            Runner_52A8C0 *q = &GAME_52A8C0->runner[base];
            if (q->id == GAME_52A8C0->hero) {
                self->st = base;
                break;
            }
        }
        if (self->st == 0) self->st = 4;
    }
    ModelSet_Init(self->x70, self->x48, 0);
    RecordedCamera_Load(self->x1a10, 0xbfc, 0x40009ca4);
    RecordedCamera_Start(self->x1a10, 0);
    ang = 0.0f;
    switch (self->st) {
    case 1: {
        f32 *p = (f32 *)FieldScene_GetSpot(0x10);
        pos.x = p[0];
        pos.y = p[1];
        k = 0x10;
        break;
    }
    case 2: {
        f32 *p = (f32 *)FieldScene_GetSpot(0x11);
        pos.x = p[0];
        pos.y = p[1];
        k = 0x11;
        break;
    }
    case 3: {
        f32 *p = (f32 *)FieldScene_GetSpot(0x12);
        pos.x = p[0];
        pos.y = p[1];
        k = 0x12;
        break;
    }
    case 5: {
        f32 *p = (f32 *)FieldScene_GetSpot(0);
        pos.x = p[0];
        pos.y = p[1];
        k = 0;
        break;
    }
    case 4: {
        f32 *q;
        V4_52A8C0 *r;
        tmp = *(V2_52A8C0 *)Ballpark_GetFieldingDugout(gStadium);
        {
            f32 y = 0.0f;
            f32 z = tmp.y;
            f32 x = tmp.x;
            setPoint_52A8C0(&va, x, y, z);
        }
        q = (f32 *)Ballpark_GetBattingDugout(gStadium);
        tmp.x = q[0];
        tmp.y = q[1];
        setPoint_52A8C0(&vb, 10.26739f * tmp.x, 0.0f, tmp.y * 10.26739f);
        Vec_Subtract(m60, &va, &vb);
        r = ((V4_52A8C0 *(*)(void *))Vec_NormalizeSelf)(m60);
        c.x = r->x;
        c.y = r->y;
        c.z = r->z;
        c.w = r->w;
        Vec_Scale(&m70, &c, 80.0f);
        Vec_Add(&d, &vb, &m70);
        pos.x = d.x;
        pos.y = d.z;
        ang = angleOf_52A8C0(c.x, c.z);
        ang += 3.1415927f;
        ang = Angle_Wrap(ang);
        k = 0xf;
        BenchPlayers_Build(self->x1ae0, G_52A8C0(0x610c), self->x70, 1, 7);
        if (pos.x < 0.0f) BenchPlayers_SetSide(self->x1ae0, 1);
        else BenchPlayers_SetSide(self->x1ae0, 0);
        break;
    }
    }
    f32 facing = -ang;
    setPoint_52A8C0(&e, pos.x, 0.0f, pos.y);
    i = 1;
    f = e;
    self->x1a60.x = f.x;
    self->x1a60.y = f.y;
    self->x1a60.z = f.z;
    self->x1a60.w = f.w;
    self->x1a84 = facing;
    if (self->st == 5) i = 2;
    {
        s32 n;
        for (n = 0; n < 0x13; n++) {
            void *p = Memory_New(0x70);
            if (p != 0) p = SceneMan_Create(p);
            self->o[n] = (O_52A8C0 *)p;
            SceneMan_CreateModel(p, self->x70, 1);
            if (n == k) {
                SceneMan_Dress(self->o[n], i, b, GAME_52A8C0->hero);
                setPoint_52A8C0(&v1, pos.x, 0.0f, pos.y);
                SceneMan_SetPosition(self->o[n], &v1, 1);
                setPoint_52A8C0(&v2, 0.0f, ang, 0.0f);
                Model_SetRotation(self->o[n]->x18, &v2);
                SceneMan_StartClip(self->o[n], 0xbfc, 0x40000024, 0);
                if (self->st != 5 && GAME_52A8C0->cheer != 0) Model_SetSide(self->o[n]->x18, 1);
            } else {
                if (SceneMan_SetupMember(self->o[n], n, a, 0) == 0) SceneMan_SetVisible(self->o[n], 0);
                e0 = *(V4_52A8C0 *)FieldScene_GetSpot(n);
                setPoint_52A8C0(&v3, e0.x, 0.0f, e0.y);
                SceneMan_SetPosition(self->o[n], &v3, 1);
                SceneMan_StartMotion(self->o[n], 0x13, 0, 1.0f);
                setPoint_52A8C0(&v4, 0.0f, 0.0f, 0.0f);
                SceneMan_FacePlace(self->o[n], &v4);
            }
        }
    }
    self->x1adc = RecordMessage_New(self->x50);
    RecordMessage_Write(self->x1adc);
    Sound_PlayEffect(Engine_GetSound(), 0x20b9);
    if (CommentaryTask_Get()) CommentaryTask_CallRecord(CommentaryTask_Get());
}
#pragma cplusplus reset
#pragma opt_optimizecontrolflow reset
#pragma ppc_iro_level reset
#pragma function_align reset


extern void FieldScene_Update(void);
extern s32 RecordedCamera_Advance(void *);
extern void Fade_CoverWith(s32, s32, s32, s32);
extern void *Scene_GetCamera(void *, s32);
extern void RecordedCamera_Apply(void *, void *);
extern void Camera_SaveProjection(void *);
extern void SceneMan_Update(void *);
void RecordScene_Update(u8 *arg0) {
    s32 i;
    void *p;
    if (*(s32 *)(arg0 + 0x38) == 5) {
        FieldScene_Update();
        if (RecordedCamera_Advance(arg0 + 0x1A10) == 0) {
            Fade_CoverWith(10, 0, 0, 0);
            *(s32 *)(arg0 + 0x38) = 6;
        } else {
            RecordedCamera_Apply(arg0 + 0x1A10, Scene_GetCamera(*(void **)(arg0 + 0x54), 0));
            p = gStadium;
            CameraDirector_UseCamera(p, Scene_GetCamera(*(void **)(arg0 + 0x54), 0));
            Camera_SaveProjection(Scene_GetCamera(*(void **)(arg0 + 0x54), 0));
            for (i = 0; i < 19; i++) {
                SceneMan_Update(*(void **)(arg0 + 0x1A90));
                arg0 += 4;
            }
        }
    }
}

u8 *RecordScene_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        BenchPlayers_Destroy(arg0 + 0x1AE0, -1);
        RecordedCamera_Destroy(arg0 + 0x1A10, -1);
        if (arg0 != 0) {
            ModelSet_Destroy(arg0 + 0x70, -1);
            UpdateTask_Destroy(arg0, 0);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_52B06C(void) {
    void *heap = gRootTask;
    void *p = Memory_New(0x1840);
    if (p != 0) {
        p = fn_800222A0(p);
    }
    if (p != 0) {
        Task_Start(p, heap, -1);
    }
    fn_1_A3CB4();
}

void _prolog(void) {
    void (**f)(void) = _ctors;
    void *heap;
    void *p;
    while (*f) {
        (*f)();
        f++;
    }
    heap = gRootTask;
    p = Memory_New(0x1840);
    if (p != 0) {
        p = fn_800222A0(p);
    }
    if (p != 0) {
        Task_Start(p, heap, -1);
    }
    fn_1_A3CB4();
}

void _epilog(void) {
    void (**f)(void) = _dtors;
    while (*f) {
        (*f)();
        f++;
    }
}

void _unresolved(void) {
}

extern void FieldScene_RunState(void);
extern void FieldScene_CreateCamera(void);
extern void FieldScene_CreateLights(void);
extern void FieldScene_WaitFiles(void);
extern void FieldScene_UpdateLeave(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_145524[15] = {
    0, 0, (void *)RecordScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState, (void *)RecordScene_Release,
    (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights, (void *)RecordScene_Build, (void *)RecordScene_RequestFiles,
    (void *)FieldScene_WaitFiles, (void *)RecordScene_Update, (void *)FieldScene_UpdateLeave
};

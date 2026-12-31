/* Functions from 0x00524DA8 to 0x005404A4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void SeasonCharacter_ShowManager(void *);
void SeasonCharacter_ShowSecretary(void *);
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
extern void *lbl_1_data_146254[];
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
extern s32 gSeasonCharacterBlinks[8];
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

static inline f32 fn_1_533A20_Lerp(f32 a, f32 b, f32 t) {
    f32 d = b - a;
    f32 m = t * d;
    return a + m;
}

extern s32 PlateMotion_GetNumber(u16);
extern s32 PitchingForm_GetMotion(void *, u16);
extern s32 PitchingForm_GetFile(void *);
extern void Anim_StartMotion(void *, s32, s32, s32, s32);
extern void PlateModel_NoteMotion(void *, s32, u16, s32, s32);
extern void Model_SetExpression(void *, u8);

extern s32 UmpireMotions_GetMotion(void *, u16);
extern s32 UmpireMotions_GetFile(void *);

extern void *Model_GetPosition(void *);

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma cplusplus reset

extern const f32 lbl_1_rodata_36A74;
extern const f32 lbl_1_rodata_36A8C;
extern void Model_SetRotation(void *, void *);
extern void Anim_SetHeadTurn(void *, void *);

extern f32 *Anim_GetHeadTurn(void *);

extern f32 *Node3D_GetPosition(void *);
extern f32 *Node3D_GetRotation(void *);
extern void *fn_1_16CB4C(void *);
extern s32 FieldBat_GetShape(void *);
extern s32 FieldBat_GetType(void *);

extern f32 Anim_GetFourWayShare(void *);
extern f32 Anim_GetFourWayCross(void *);
extern s32 PlateMotion_IsFourWay(s32);

extern s32 ModelNode_GetModel(void *);
extern f32 *Node3D_GetScale(void *);

extern void FieldModel_AddMotion(void *, s32, s32, s32);

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" s32 Motion_IsNeverMirrored(u16);
extern "C" void Anim_SetMirrored(void *, int);
extern "C" void Model_SetScale(void *, void *);

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void Model_ApplyLook(void *, void *);

#pragma dont_inline reset
#pragma cplusplus reset

extern void ResultScreen_Create(void *);
extern u8 lbl_1_data_1458B8[];
extern s32 Scene_GetPrevious(void);

void ResultScreen_Init(void *);
void *ResultScreen_GetFlags(void *);
void ResultScreenFlags_SetTeamCell(void *, s32);

#pragma cplusplus on
extern "C" void ResultScreen_Release(void *);

#pragma cplusplus reset

extern void LineupMenu_Build(void *);
extern void *SurfBuilder_Create(s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void MatchBattedBallMenu_BuildPictures(void *);
extern void MatchBattedBallMenu_BuildTabs(void *);
extern void MatchBattedBallMenu_BuildNumbers(void *);
extern void MatchBattedBallMenu_BuildHandPictures(u8 *);
extern void MatchBattedBallMenu_BuildCursors(u8 *);
extern void MatchBattedBallMenu_ShowFirst(void *);


extern void MatchBattedBallMenu_HandleInput(void *);
extern void fn_1_17308(void *);
extern void MatchBattedBallMenu_PlaceCursors(void *);
extern s32 MatchBattedBallMenu_GetCursor(void *, s32);
extern u16 MatchBattedBallMenu_SumContactCounts(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void MatchBattedBallMenu_ShowTabCounts(void *, s32);
extern void MatchBattedBallMenu_ShowContactCounts(void *);
extern void MatchBattedBallMenu_ShowFielderCounts(void *);
extern void MatchBattedBallMenu_ShowSwingRates(void *);

#pragma dont_inline on

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsMinusPressed_7A500(s32);
void MatchBattedBallMenu_MoveUp(void *);
void MatchBattedBallMenu_MoveDown(void *);
void MatchBattedBallMenu_MoveRight(void *);
void MatchBattedBallMenu_MoveLeft(void *);
void MatchBattedBallMenu_Accept(void *);
void MatchBattedBallMenu_Cancel(void *);
void MatchBattedBallMenu_SwitchTeam(void *);

#pragma dont_inline reset

extern const s32 lbl_1_rodata_36AB8[2];
s32 MatchBattedBallMenu_GetCursorMin(void *arg0, s32 arg1);
s32 MatchBattedBallMenu_GetCursorMax(void *arg0, s32 arg1);
void MatchBattedBallMenu_SetCursor(void *arg0, s32 arg1, s32 arg2);
void MatchBattedBallMenu_RefreshCursor(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

extern void *BattedBallTab_Create(void *, s32);
extern void *lbl_1_data_1459A0[];
extern void *Pane_Create(void *);
#pragma cplusplus on
struct V53B21C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
static inline void V53B21C_call3C(void *p) { ((V53B21C *)p)->vf3C(); }
#pragma cplusplus reset

void Match_SwitchMenuSide(void);
void Screen_AddTitle(void *, s32, u32);
void Screen_AddPicture(void *, s32, u32, s32);
void SurfBuilder_AddGroup(void *, s32, u32);
void SurfBuilder_AddFromFile(void *, s32, u32);

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

void BattedBallTab_SetCount(u8 *, s32);
#pragma use_lmw_stmw on

#pragma cplusplus on

extern "C" void Pane_SetPos(void *, void *);

extern "C" s32 MatchBattedBallMenu_GetContactCount(void *, s32, s32, s32, s32);

#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
#pragma function_align 4
struct R53AB10;
struct P53A37C { u8 pad[0xC]; s16 x; s16 y; };
extern "C" R53AB10 *Picture_ResolveData(s32, s32);
struct F53A37C { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void Math_SetPoint(void *, f32, f32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_AddPos(void *, void *);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);

#pragma ppc_iro_level reset
#pragma function_align reset
#pragma use_lmw_stmw reset

class V53AE3C {
public:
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
    virtual void vfD8(); virtual s32 vfDC();
};
#pragma legacy_struct_alignment on
#pragma dont_inline off
typedef struct Q53A998 { f32 x, y, z, w; } __attribute__((aligned(16))) Q53A998;
typedef struct { s32 a, b; } H53A998; typedef struct { H53A998 x, y; } I53A998;
static inline void copy53A998(Q53A998 *d, Q53A998 *s) { *(I53A998 *)d = *(I53A998 *)s; }
struct T53A998 { s32 v[9]; };
extern "C" void MatchBattedBallMenu_PlaceNumber(void *, void *, f32 *);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

#pragma dont_inline reset
#pragma legacy_struct_alignment reset

extern "C" void NumberText_GetDigitSize(void *, s16 *, s16 *);
extern "C" void NumberText_GetSize(void *, s16 *, s16 *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_AddPosXY(void *, f32, f32);
struct R53AB10 { u8 pad[0xC]; s16 x; s16 y; };
extern "C" R53AB10 *Picture_ResolveData(s32, s32);

extern "C" u8 *fn_1_7EB18(s32, s32, s32, s32);

#pragma cplusplus on
extern "C" u8 *fn_1_7EB7C(s32, s32, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline reset


extern void *BattedBallTab_Create(void *, s32);
extern void *lbl_1_data_1459A0[];
extern void Layout_LoadPoint(void *, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void NumberText_SetSpacing(void *, s32);
void BattedBallTab_BuildNumber(void *);
void BattedBallTab_BuildPicture(void *);

extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Layout_LoadPoint(void *, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void NumberText_SetAlign(void *, s32);
extern void NumberText_SetSpacing(void *, s32);
extern void *BattedBallTab_Create(void *, s32);
extern void *lbl_1_data_1459A0[];

#pragma use_lmw_stmw on
extern s32 BattedBallTab_GetKind(void *);
extern void SurfBuilder_AddSurfAt(void *, void *, int, int);

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
struct Obj53B514 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(s32 v);
};

#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern void *lbl_1_data_1459E0[];
extern void PlayerCard_Create(void *);
extern void CursorFrameHolder_Init(void *, s32);

extern void CursorFrameHolder_Destroy(void *, s32);
extern void PlayerCard_Destroy(void *, s32);

extern void PlayerCard_Build(void *);
extern void *PlayerCard_GetNode(void *);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrameHolder_Set(void *, void *);
extern void CursorFrame_SetSizeKind(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 lbl_1_data_145A00[72];
extern void GradeIcon_Create(void*);
#pragma dont_inline on

#pragma dont_inline reset

extern void GradeIcon_Destroy(void *, int);
extern void Memory_Delete(void *);


#pragma cplusplus on
extern "C" s32 SeasonGradeIcon_IsLoweredByInjury(void *, void *, s32);
extern "C" void GradeIcon_ShowPlayerValue(void *, void *, s32);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma use_lmw_stmw on

extern const struct Tbl53BA2C lbl_1_rodata_36CB0;
extern "C" void GradeIcon_ShowPackedValue(void *, void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 lbl_1_data_145A5C[];
int ListCursor_Destroy(void *, s32);
void ScrollList_Destroy(void *, s32);
#pragma cplusplus on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

extern void ScrollList_Build(void *);
extern void AbilityChoiceList_BuildRows(void *);
extern void AbilityChoiceList_SetStep(void *, s32);
extern s32 ScrollListBase_GetIndex(void *);
extern s32 lbl_1_rodata_36D70[];
extern s32 lbl_1_rodata_36D94[];

#pragma cplusplus on
class Unk53C6Sub {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(s32);
    virtual s32 vf1C();
};

class Unk53C6Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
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
    u8 pad4[0x114];
    Unk53C6Sub *unk118;
    Unk53C6Sub *unk11C;
};

extern "C" {
extern void *SeasonCharacter_Create(void *);
extern void SeasonCharacter_SetKindAndFace(void *, void *, s32);
extern void SeasonCharacter_Build(void *);
extern s32 SeasonCharacter_GetBody(void *);
extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);
extern void *Slide_Create(void *);
extern void *Fader_Create(void *);
extern void Fader_SetForgetsAtEnd(void *, u8);
extern u8 lbl_1_data_145AC0[64];
extern void *SeasonCharacter_Destroy(void *, s32);
class Unk53C4Sub {
public:
    virtual void vf08(s32);
};
#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
struct V53C224 { s32 a[4]; } __attribute__((aligned(16)));
struct F53C224 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void *ScrollListBase_GetBackNode(void *);
extern "C" void *ScrollListBase_GetRootNode(void *);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" void *Window_New(void *);
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void SeasonLayout_GetGridCellPosition(void *, s32, void *, s32, s32);
extern "C" void *AbilityPlate_New(void *);
extern "C" void AbilityPlate_Show(void *, s32, s32, s32, s32);
extern "C" s32 AbilityPlate_GetNamePicture(void *);
extern "C" void CursorFrame_FitPicture(void *, s32, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetWidth(void *);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void ScrollListBase_AddRowNode(void *, void *, s32);
extern "C" void ScrollList_Init(void *, void *, void *, void *, s32, s32, s32);
extern "C" s32 lbl_1_rodata_36D70[];
extern "C" s32 lbl_1_rodata_36D94[];
struct S53C224 { u8 pad[0x92C]; s32 m92c; void *m930; void *m934[12]; void *m964; };

#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset

}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {

#pragma dont_inline on

#pragma dont_inline reset

}
#pragma cplusplus reset

extern void Math_ClearVec4(void *);
extern void SeasonMovingCharacter_CalcPlaceOffset(void *, void *, s32);
#pragma cplusplus on
class Cls53C874 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(s32, f32, f32);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonMovingCharacter_SetPlaceIndex(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
extern const f32 lbl_1_rodata_36DE0;
extern const f32 lbl_1_rodata_36DE4;
#pragma cplusplus on
class Cls53C8FCSub {
public:
    virtual void vf08();
    virtual void vf0C(f32, s32);
    virtual void vf10();
    virtual void vf14(f32);
};
class Cls53C8FC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class Cls53CA94 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C();
};

#pragma cplusplus reset

extern void SeasonAnimatedPicture_Destroy(void *, int);

extern void *Memory_New(u32);
extern void *SeasonPulseEffect_Create(void *);
extern void Screen_AttachNode(void *, void *);
#pragma dont_inline on
#pragma dont_inline reset
extern void SeasonAnimatedPicture_BuildDefault(void *);

extern void SeasonAnimatedPicture_UpdateIdle(void *);

extern void SeasonAnimatedPicture_Update(void *);
#pragma cplusplus on
struct Ptmf53CB14 {
    u8 pad[0xFC];
    void (Ptmf53CB14::*pmf)();
};

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma scheduling once

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


extern void SeasonAnimatedPicture_StartAnimation(void *);
void *SeasonAnimatedPicture_GetPicture(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

void* TeamRoles_Get(void);
extern void* gTeamRoles[];

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *RosterPlan_GetShared(void);
extern "C" void RosterPlan_AssignRoles(void *, s32, s32);
extern "C" s32 fn_1_591BB0(void *, s32);
extern "C" void PlayerTable_ResetTeamRoles(u16);
extern "C" int RosterPlan_GetTeam(int *);
extern "C" Obj53CFB4 *TeamRoles_Open(s32, s32);
extern "C" int RosterPlan_CountPlayers(void *);
extern "C" void* TeamRoles_Get(void);
extern "C" void* PlayerFilter_Get(void);
extern "C" void TeamRoles_CountStartersAndClosers(u8 *);
extern "C" void TeamRoles_FillSearch(char *, s32);
extern "C" void TeamRoles_AssignStarters(void *);
extern "C" void TeamRoles_AssignSpareStarters(void *);
extern "C" void TeamRoles_AssignRelievers(void *);
extern "C" void TeamRoles_AssignCloser(struct V53DB44 *);
extern "C" void TeamRoles_AssignOtherPitchers(struct V53DB44 *);
extern "C" void TeamRoles_AssignFielderRoles(void *);
extern "C" void TeamRoles_AddFielderRolesByAbility(void *);
extern "C" void TeamRoles_OrderRotation(void *);
extern "C" void TeamRoles_FixLineups(s32);
extern "C" void TeamRoles_Close(void);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

extern int RoleMap_GetCount(void*);

extern s32 Roster_CountPlayers(void *);
extern void *Roster_GetSlot(void *, s32);
extern u8 Roster_GetSlotPitcherRole(void *);
extern void TeamRoles_FixLineup(void *, s32);
extern void TeamRoles_Close(void);
#pragma cplusplus on
extern "C" {
void PlayerScoreList_Create(void *);
void PlayerScoreList_Add(void *, void *);
void PlayerScoreList_Destroy(void *, s32);
void *PlayerScoreEntry_Init(void *, u16, s32);
void PlayerRanking_SetPlayers(void *, void *);
void PlayerList_SortByKey(void *, s32, s32);
s32 PlayerRanking_GetPlayer(void *, s32);
void TeamRoles_SetStarterRole(s32, s32);
s32 PlayerSearch_GetResultId(void *, s32);
s32 RosterPlan_GetWholeTeamRole(void *, u16);
void PlayerSearch_RemoveCandidate(void *, u16);
int PlayerScoreList_GetCount(int *);
}
#pragma cplusplus reset


int PlayerScoreList_CountEntries(int* arg0);
void *PlayerScoreList_AccessEntry(u8 *arg0, u32 arg1);
#pragma push
#pragma dont_inline on

#pragma pop

#pragma cplusplus on
extern "C" void PlayerScoreList_Create(void *);
extern "C" void PlayerScoreList_Add(void *, void *);
extern "C" void PlayerScoreList_Destroy(void *, s32);
extern "C" u32 fn_1_107A00(void *, s32, s32);
extern "C" void *PlayerScoreEntry_Init(void *, u16, s32);
extern "C" void PlayerRanking_SetPlayers(void *, void *);
extern "C" void PlayerList_SortByKey(void *, s32, s32);
extern "C" void fn_1_58015C(void *);
extern "C" s32 PlayerRanking_GetPlayer(void *, s32);
extern "C" s32 PlayerRanking_GetRankedCount(void *);
extern "C" void Rotation_SetPitcher(void *, u16, s32);
extern "C" void TeamRoles_SetStarterRole(s32, s32);
extern "C" void Rotation_SetCount(void *, s32);
static inline void *makeEntry53D4F0(void *entry, u32 id) {
    return PlayerScoreEntry_Init(entry, id, 0);
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 TeamRoles_IsWeakUnderPressure(void *arg0, void *arg1);
extern "C" void PlayerTable_SetPitcherRole(s32, s32);
extern "C" u16 PlayerScoreEntry_GetPlayerId(void *p);
extern "C" void *PlayerScoreList_GetEntry(u8 *arg0, u32 arg1);
extern "C" void fn_1_590B38(u16);
extern "C" s32 PlayerTable_HasStarterStamina(...);
extern "C" void PlayerSearch_SetPositionFilter(void *, s32);
#pragma use_lmw_stmw on
class L53D63C {
public:
    virtual s32 v8();
    virtual void vC();
};
struct S53D63C { s32 x0; void *x4; L53D63C l; u8 pad[0x1ae4 - 0xc]; void *team; s32 pad2; s32 n1aec; };
#define GET(k) PlayerScoreEntry_GetPlayerId(PlayerScoreList_GetEntry(buf, k))

#pragma use_lmw_stmw reset
#pragma cplusplus reset


u16 PlayerScoreEntry_GetPlayerId(void *p);

#pragma cplusplus on
extern "C" s32 Player_HasAbility(void *, s32, s32);
extern "C" int Ability_IsLetterInRange(int, int, int, int);
extern "C" u8 PlayerTable_GetStamina(u16);
extern "C" void PlayerTable_SetPitcherRole(s32, s32);
extern "C" void PlayerTable_SetSetupRole(u16);
extern "C" void PlayerSearch_SetPositionFilter(void *, s32);
class L53D900 {
public:
    virtual s32 v8();
    virtual void vC();
};
struct S53D900 { s32 x0; void *x4; L53D900 l; };

#pragma cplusplus reset

extern void PlayerSearch_SetPositionFilter(void *, s32);
extern s32 PlayerSearch_GetResultId(void *, s32);
extern s32 RosterPlan_GetWholeTeamRole(void *, u16);
extern void PlayerTable_SetCloserRole(u16);
extern void PlayerTable_SetSetupRole(u16);
extern void PlayerSearch_RemoveCandidate(void *, u16);

extern s32 PlayerTable_HasCloserAptitude(u16);
extern s32 PlayerTable_HasRelieverAptitude(u16);
extern u8 PlayerTable_GetStamina(u16);
extern int Ability_IsLetterInRange(int, int, int, int);
extern void PlayerTable_SetPitcherRole(s32, s32);
extern void fn_1_590B38(u16);
extern s32 PlayerTable_HasStarterAptitude(u16);
s32 TeamRoles_IsWeakUnderPressure(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" void PlayerTable_SetPinchRunnerRole(u16);
extern "C" void *RosterPlan_HasBenchFielder(void *arg0);
extern "C" u8 RosterPlan_HasBenchOutfielder(u8 *arg0, u32 arg1);
extern "C" void PlayerTable_SetDefensiveSubRole(u16);
extern "C" u8 PlayerTable_GetRunSpeed(u16);
extern "C" u8 PlayerTable_GetArmStrength(u16);
extern "C" u8 PlayerTable_GetFielding(u16);
extern "C" void PlayerTable_SetPinchHitterRole(u16);
extern "C" u8 PlayerTable_GetPower(u16);
extern "C" u8 PlayerTable_GetContact(u16);
extern "C" u8 RosterPlan_HasBenchInfielder(u8 *arg0, u32 arg1);
#pragma use_lmw_stmw on
#pragma opt_optimizecontrolflow off
struct M53DD98 { virtual s32 v08(); virtual void v0C(); };
struct F53DD98 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual s32 v1C(u16); };
struct S53DD98 { s32 m0; void *m4; M53DD98 m8; };
extern "C" void PlayerTable_SetDefensiveLiabilityRole(u16);

#pragma opt_optimizecontrolflow reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *RosterPlan_HasBenchFielder(void *);

extern u8 PlayerTable_GetContact(u16);
extern u8 PlayerTable_GetPower(u16);
extern u8 PlayerTable_GetFielding(u16);
extern u8 PlayerTable_GetArmStrength(u16);
extern u8 PlayerTable_GetRunSpeed(u16);
extern void PlayerTable_SetPinchHitterRole(u16);
extern void PlayerTable_SetDefensiveSubRole(u16);
extern void PlayerTable_SetPinchRunnerRole(u16);

extern void PlayerTable_SetPitcherRole(s32, s32);
extern s32 Player_HasAbility(void *, s32, s32);
extern void *PlayerFilter_Get(void);
extern void PlayerSearch_FillFromTeam(void *, s32, s32, s32, s32, s32);
extern void PlayerSearch_FillFromLeagueModeTeam(void *, s32, s32, s32);
extern s32 TeamRoles_CheckEntry(void *, Ent53E60C *);

#pragma cplusplus on
extern "C" void *PlayerFilter_Get(void);
extern "C" void PlayerSearch_FillFromTeam(void *, s32, s32, s32, s32, s32);
extern "C" void PlayerSearch_FillFromLeagueModeTeam(void *, s32, s32, s32);

#pragma cplusplus reset
s32 Lineup_GetSavedWithDh(void);
s32 Lineup_GetSavedWithoutDh();

#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
#pragma cplusplus on
class Panel53E45C { public: virtual void v08(); virtual void v0C(); };
class Mode53E45C { public: virtual void v08(); virtual s32 v0C(); };
typedef struct { u8 pad[8]; Panel53E45C panel; } Self53E45C;
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Open_53E45C(void *self) { ((Self53E45C *)self)->panel.v0C(); }
static inline void Close_53E45C(void *self) { ((Self53E45C *)self)->panel.v08(); }
static inline s32 Mode_53E45C(void *p) { return ((Mode53E45C *)p)->v0C(); }
#pragma cplusplus reset
extern void Season_AddLineupFlags(void *, s32);

#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset

extern s32 PlayerTable_IsPitcher();
extern s32 Roster_IsPlayerInMinors();
#pragma dont_inline on
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

void* PlayerFilter_Get(void);
extern void* gPlayerFilter[];

extern void *Pane_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void ButtonIconHolder_Clear(void *);
void *ButtonIconHolder_Destroy(void *, s32);
extern u8 lbl_1_data_145C08[88];
void *PlayerScoreList_GetAt(u8 *arg0, u32 arg1);
int RoleMap_CountNodes(int *arg0);

#pragma cplusplus on
class Unk53EDObj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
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
    virtual void vf44();
    virtual s32 vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    u8 pad4[0xE0];
    u8 unkE4[0x6C];
    u8 unk150;
};

extern "C" {
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveRight(void *);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetVisibleColumns(void *, s32);
extern void ListCursor_InitLine(void *, s32, s32, s32);
extern void ListCursor_SetHorizontalMode(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

}
#pragma cplusplus reset

extern void *ButtonIconHolder_Access(void *);
extern s32 lbl_1_data_145CF0[16];
extern void *Node_AddChild(void);
typedef struct Unk53F518Ent { void *(*fn)(void *); s32 unk4; } Unk53F518Ent;
extern Unk53F518Ent gCharacterEffects[9];
extern void ButtonIcon_SetPressed(void *, s32);
typedef struct { u8 pad[0x10]; void (*vf10)(void *, s32); u8 pad2[0x30]; void (*vf44)(void *); } Vt53F5A0;
typedef struct { Vt53F5A0 *vt; u8 pad[0xF4]; u8 unkF8; } Obj53F5A0;
#pragma cplusplus on
class Cls53F5A0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44();
    u8 pad4[0xF4];
    u8 unkF8;
};
#pragma cplusplus reset
extern void SeasonAnimatedPicture_Stop(void *);
extern void ListCursor_SetIndex(void *, s32);
extern s32 ListCursor_GetCount(void *);
extern s32 ListCursor_GetIndex(void *);
extern s32 ListCursor_GetPreviousIndex(void *);

typedef struct Unk53EF60Vtbl {
    void *unk0[4];
    void (*unk10)(void *, s32);
} Unk53EF60Vtbl;

typedef struct Unk53EF60Obj {
    Unk53EF60Vtbl *vtbl;
} Unk53EF60Obj;

#pragma cplusplus on
struct V53EF60 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset

typedef struct Unk53EFE4 {
    u8 pad0[0xE4];
    u8 unkE4[4];
} Unk53EFE4;


extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_AddPos(void *, void *);
extern void Pane_SetX(void *, f32);
extern s32 gSeasonButtonPictures[4];

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void * ButtonIconHolder_Get(void *arg0);

#pragma cplusplus reset


extern u8 lbl_1_data_145C68[];
extern s32 lbl_1_data_145C60;
extern s32 lbl_1_data_145C64;
#pragma cplusplus on
class Node53F174 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
class Cls53F174 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32);
};

#pragma cplusplus reset



#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

extern s32 lbl_1_data_1461D0[3];
extern "C" void *Picture_AddEmpty(void *);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Picture_SetLinearFilter(void *, s32);

#pragma cplusplus reset


#pragma cplusplus on
extern void Pane_Draw(void *);
extern f32 Node_GetAlpha(void *);
extern void Node_SetAlpha(void *, f32);
extern s32 Random_GetRange(s32, s32);

#pragma cplusplus reset

extern const s32 gSeasonCharacterFileList[];

extern void* gSeasonCharacterFiles[68];

#pragma cplusplus on
#pragma dont_inline off

extern s32 lbl_1_rodata_36E18[];
extern s32 lbl_1_rodata_36E24[];
extern s32 lbl_1_rodata_36E30[];
extern s32 lbl_1_rodata_36E3C[];
extern s32 lbl_1_rodata_36E54[];
extern s32 lbl_1_rodata_36E78[];
extern s32 lbl_1_rodata_36E84[];
extern s32 lbl_1_rodata_36EA0[];
extern s32 lbl_1_rodata_36EAC[];
extern s32 lbl_1_rodata_36EB8[];
extern s32 lbl_1_rodata_36EC4[];
extern s32 lbl_1_rodata_36ED0[];
typedef struct { s32 *ptr; s32 w4; s32 w8; u8 bC; } E53D;
typedef struct { s32 a, b; void *f; } P53D;
#pragma force_active on
s32 lbl_1_data_145D30[4] = { 0x400D2744, 0x00000000, 0x00000000, 0x40143EE4 };
static s32 titles_53D[23] = { 0x40000EB4, 0x40000F20, 0x40000F8C, 0x40000FF8, 0x40001064, 0x400010D0, 0x4000113C, 0x400011A8, 0x40001214, 0x40001280, 0x400012EC, 0x40001358, 0x40001430, 0x400013C4, 0x4000149C, 0x40001508, 0x40001574, 0x400015E0, 0x4000164C, 0x400016B8, 0x40001724, 0x40001790, 0x400017FC };
static s32 records_53D[6] = { 0x40000444, 0x400004B0, 0x400005F4, 0x4000051C, 0x40000588, 0x40000660 };
static s32 totals_53D[6] = { 0x4000045C, 0x400004C8, 0x4000060C, 0x40000534, 0x400005A0, 0x40000678 };
static const E53D tA0_53D[33] = {
    { lbl_1_rodata_36E18, titles_53D[0], 0, 1 },
    { lbl_1_rodata_36E18, titles_53D[1], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[2], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[3], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[4], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[6], titles_53D[16], 0 },
    { lbl_1_rodata_36E18, titles_53D[12], titles_53D[16], 0 },
    { lbl_1_rodata_36E84, 0, 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[5], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[6], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[7], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[8], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[9], 0, 0 },
    { lbl_1_rodata_36E24, titles_53D[0], 0, 1 },
    { lbl_1_rodata_36E24, titles_53D[2], 0, 0 },
    { lbl_1_rodata_36E24, titles_53D[11], 0, 0 },
    { lbl_1_rodata_36E78, 0, 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[10], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[11], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[12], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[13], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[14], 0, 0 },
    { lbl_1_rodata_36E30, titles_53D[0], 0, 1 },
    { lbl_1_rodata_36E30, titles_53D[1], 0, 0 },
    { lbl_1_rodata_36E30, titles_53D[13], 0, 0 },
    { lbl_1_rodata_36E54, titles_53D[19], 0, 0 },
    { lbl_1_rodata_36E54, titles_53D[19], 0, 0 },
    { lbl_1_rodata_36E54, titles_53D[20], 0, 0 },
    { lbl_1_rodata_36E3C, titles_53D[21], 0, 0 },
    { lbl_1_rodata_36E3C, titles_53D[22], 0, 0 },
    { lbl_1_rodata_36E3C, titles_53D[22], 0, 0 },
    { lbl_1_rodata_36E54, titles_53D[17], 0, 0 },
    { lbl_1_rodata_36E54, titles_53D[18], 0, 0 },
};
static const E53D t2B0_53D[24] = {
    { lbl_1_rodata_36EA0, records_53D[0], 0, 1 },
    { lbl_1_rodata_36EA0, records_53D[1], 0, 0 },
    { lbl_1_rodata_36EA0, records_53D[2], 0, 0 },
    { lbl_1_rodata_36EA0, records_53D[3], 0, 0 },
    { lbl_1_rodata_36EA0, records_53D[4], 0, 0 },
    { 0, 0, 0, 0 },
    { lbl_1_rodata_36EAC, records_53D[0], 0, 1 },
    { lbl_1_rodata_36EAC, records_53D[1], 0, 0 },
    { lbl_1_rodata_36EAC, records_53D[2], 0, 0 },
    { lbl_1_rodata_36EAC, records_53D[3], 0, 0 },
    { lbl_1_rodata_36EAC, records_53D[4], 0, 0 },
    { 0, 0, 0, 0 },
    { lbl_1_rodata_36EB8, records_53D[0], 0, 1 },
    { lbl_1_rodata_36EB8, records_53D[1], 0, 0 },
    { lbl_1_rodata_36EB8, records_53D[2], 0, 0 },
    { lbl_1_rodata_36EB8, records_53D[3], 0, 0 },
    { lbl_1_rodata_36EB8, records_53D[4], 0, 0 },
    { 0, 0, 0, 0 },
    { lbl_1_rodata_36EC4, records_53D[0], 0, 1 },
    { lbl_1_rodata_36EC4, records_53D[1], 0, 0 },
    { lbl_1_rodata_36EC4, records_53D[2], 0, 0 },
    { lbl_1_rodata_36EC4, records_53D[3], 0, 0 },
    { lbl_1_rodata_36EC4, records_53D[4], 0, 0 },
    { 0, 0, 0, 0 },
};
static const E53D t430_53D[5] = {
    { lbl_1_rodata_36ED0, totals_53D[0], 0, 1 },
    { lbl_1_rodata_36ED0, totals_53D[1], 0, 0 },
    { lbl_1_rodata_36ED0, totals_53D[2], 0, 0 },
    { lbl_1_rodata_36ED0, totals_53D[3], 0, 0 },
    { lbl_1_rodata_36ED0, totals_53D[4], 0, 0 },
};
s32 gSeasonCharacterBlinks[8] = { titles_53D[15], titles_53D[15], titles_53D[15], records_53D[5], records_53D[5], records_53D[5], records_53D[5], totals_53D[5] };
static s32 d2_53D[5] = { 0x40000030, 0x40000038, 0x40000034, 0x4000003C, 0x40000040 };
extern "C" void fn_1_53FACC(void);
static P53D p494_53D = { 0x00000000, 0xFFFFFFFF, (void *)fn_1_53FACC };
extern "C" void SeasonCharacter_WaitBlink(void *arg0);
static P53D p4A0_53D = { 0x00000000, 0xFFFFFFFF, (void *)SeasonCharacter_WaitBlink };
extern "C" void SeasonCharacter_EndBlink(void *arg0);
static P53D p4AC_53D = { 0x00000000, 0xFFFFFFFF, (void *)SeasonCharacter_EndBlink };
static P53D p4B8_53D = { 0x00000000, 0xFFFFFFFF, (void *)SeasonCharacter_WaitBlink };
static P53D p4C4_53D = { 0x00000000, 0xFFFFFFFF, (void *)SeasonCharacter_WaitBlink };
static P53D p4D0_53D = { 0x00000000, 0xFFFFFFFF, (void *)fn_1_53FACC };
static P53D p4DC_53D = { 0x00000000, 0xFFFFFFFF, (void *)SeasonCharacter_WaitBlink };
static P53D p4E8_53D = { 0x00000000, 0xFFFFFFFF, (void *)fn_1_53FACC };
static P53D p4F4_53D = { 0x00000000, 0xFFFFFFFF, (void *)SeasonCharacter_WaitBlink };
static P53D p500_53D = { 0x00000000, 0xFFFFFFFF, (void *)fn_1_53FACC };
#pragma force_active reset
extern "C" void SeasonCharacter_ShowShopGirl(void *arg0) {
    Obj53FD44 *p = (Obj53FD44 *)arg0;
    u8 flag;
    s32 arr[4];
    s32 *a;
    Cls53FAD0 **q;
    s32 i;
    s32 val;

    arr[0] = t430_53D[p->fc].ptr[0];
    arr[1] = t430_53D[p->fc].w4;
    arr[2] = t430_53D[p->fc].w8;
    arr[3] = t430_53D[p->fc].ptr[1];

    a = arr;
    q = (Cls53FAD0 **)p;
    for (i = 0; i < 4; i++) {
        if (*a == 0) {
            q[0xE0 / 4]->vf10(0);
        } else {
            Picture_Load(q[0xE0 / 4], fn_1_53FBFC_in(p->f8), (u32)*a);
            q[0xE0 / 4]->vf10(1);
        }
        a++;
        q++;
    }

    val = t430_53D[p->fc].ptr[2];
    if (val != 0) {
        u8 buf[0x10] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(buf, fn_1_53FBFC_in(p->f8), val);
        Pane_SetPos(p->e0[1], buf);
        Pane_SetPos(p->e0[2], buf);
        Pane_SetPos(p->f0, buf);
    }

    { const E53D *t = t430_53D; flag = t[p->fc].bC; }
    p->f0->vf10(0);
    if (flag != 0) {
        Picture_Load(p->f0, (s32)gSeasonCharacterFiles[p->f8], (u32)gSeasonCharacterBlinks[*(const s32 *)&p->f8]);
        p->pmf = *(Tri53FAD0 *)&p4C4_53D;
    } else {
        p->pmf = *(Tri53FAD0 *)&p4D0_53D;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma force_active on

#pragma force_active reset
#pragma cplusplus on
#pragma dont_inline off
extern "C" void SeasonCharacter_ShowSecretary(void *arg0) {
    s32 *a;
    u8 flag;
    s32 n;
    Cls53FAD0 **q;
    E53D *row;
    s32 i;
    s32 arr[4];
    s32 val;
    Obj53FD44 *p;

    p = (Obj53FD44 *)arg0;
    n = (p->f8 - 3) * 0x60;
    row = (E53D *)((u8 *)t2B0_53D + n);

    arr[0] = row[p->fc].ptr[0];
    arr[1] = row[p->fc].w4;
    arr[2] = row[p->fc].w8;
    arr[3] = row[p->fc].ptr[1];

    a = arr;
    q = (Cls53FAD0 **)p;
    for (i = 0; i < 4; i++) {
        val = *a;
        if (val == 0) {
            q[0xE0 / 4]->vf10(0);
        } else {
            Picture_Load(q[0xE0 / 4], fn_1_53FBFC_in(p->f8), (u32)val);
            q[0xE0 / 4]->vf10(1);
        }
        a++;
        q++;
    }

    val = row[p->fc].ptr[2];
    if (val != 0) {
        u8 buf[0x10] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(buf, fn_1_53FBFC_in(p->f8), val);
        Pane_SetPos(p->e0[1], buf);
        Pane_SetPos(p->e0[2], buf);
        Pane_SetPos(p->f0, buf);
    }

    { const E53D *r2 = (E53D *)((u8 *)t2B0_53D + n); flag = r2[p->fc].bC; }
    p->f0->vf10(0);
    if (flag != 0) {
        Picture_Load(p->f0, (s32)gSeasonCharacterFiles[p->f8], (u32)gSeasonCharacterBlinks[*(const s32 *)&p->f8]);
        p->pmf = *(Tri53FAD0 *)&p4DC_53D;
    } else {
        p->pmf = *(Tri53FAD0 *)&p4E8_53D;
    }
}

#pragma cplusplus reset
#pragma dont_inline reset
#pragma force_active on

#pragma force_active reset
#pragma cplusplus on
#pragma dont_inline off
extern "C" void SeasonCharacter_ShowManager(void *arg0) {
    Obj53FD44 *p = (Obj53FD44 *)arg0;
    u8 flag;
    s32 arr[4];
    s32 *a;
    Cls53FAD0 **q;
    s32 i;
    s32 val;

    arr[0] = tA0_53D[p->fc].ptr[0];
    arr[1] = tA0_53D[p->fc].w4;
    arr[2] = tA0_53D[p->fc].w8;
    arr[3] = tA0_53D[p->fc].ptr[1];

    if (p->f8 == 2) {
        arr[0] = lbl_1_data_145D30[0];
        arr[3] = lbl_1_data_145D30[3];
    }

    a = arr;
    q = (Cls53FAD0 **)p;
    for (i = 0; i < 4; i++) {
        val = *a;
        if (val == 0) {
            q[0xE0 / 4]->vf10(0);
        } else if (i == 3 && p->f8 == 1) {
            q[0xE0 / 4]->vf10(0);
        } else {
            Picture_Load(q[0xE0 / 4], fn_1_53FBFC_in(p->f8), (u32)val);
            q[0xE0 / 4]->vf10(1);
        }
        a++;
        q++;
    }

    val = tA0_53D[p->fc].ptr[2];
    if (val != 0) {
        u8 buf[0x10] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(buf, fn_1_53FBFC_in(p->f8), val);
        Pane_SetPos(p->e0[1], buf);
        Pane_SetPos(p->e0[2], buf);
        Pane_SetPos(p->f0, buf);
    }

    { const E53D *t = tA0_53D; flag = t[p->fc].bC; }
    p->f0->vf10(0);
    if (flag != 0) {
        Picture_Load(p->f0, (s32)gSeasonCharacterFiles[p->f8], (u32)gSeasonCharacterBlinks[*(const s32 *)&p->f8]);
        p->pmf = *(Tri53FAD0 *)&p4F4_53D;
    } else {
        p->pmf = *(Tri53FAD0 *)&p500_53D;
    }
}

#pragma cplusplus reset
#pragma dont_inline reset



extern void SeasonCharacter_SetKindAndFace(void *, void *, s32);
extern void Pane_SetPos(void *, void *);
void SeasonCharacter_SetPlace(void *arg0, s32 arg1) {
    u8 buf[0x10] __attribute__((aligned(16)));
    M2C_FIELD(arg0, s32 *, 0x100) = arg1;
    SeasonLayout_GetPicturePosition(buf, 0xD49, gSeasonCharacterPlaces[arg1]);
    Pane_SetPos(M2C_FIELD(arg0, void **, 0xDC), buf);
}

void SeasonCharacter_GetPlacePosition(void *arg0, f32 *arg1, s32 arg2) {
    f32 v[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v, 0xD49, gSeasonCharacterPlaces[arg2]);
    arg1[0] = v[0];
    arg1[1] = v[1];
    arg1[2] = v[2];
    arg1[3] = v[3];
}
extern void Screen_AttachNodeAt(void);
extern void SeasonCharacter_Draw(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
const s32 gSeasonCharacterFileList[7] = { 3396, 3397, 3398, 3395, 3399, 3401, 0 };


void SeasonCharacter_ResetPosition(void *arg0) {
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0xDC), 0.0f, 0.0f);
}

extern s32 CharacterEffects_Play(void *, s32);
extern s32 CharacterEffects_Stop(void *);
extern s32 CharacterEffects_IsPlaying(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern f32 lbl_1_rodata_36F1C;
extern s32 gSeasonCharacterPlaces[5];
s32 SeasonCharacter_PlayEffect(void *arg0) {
    return ((s32 (*)(void *))CharacterEffects_Play)(M2C_FIELD(arg0, void **, 0xF4));
}

#pragma dont_inline on
s32 SeasonCharacter_IsEffectPlaying(Flag540 *arg0) {
    if (!arg0->b1) {
        CharacterEffects_Stop(M2C_FIELD(arg0, void **, 0xF4));
        return 0;
    }
    return CharacterEffects_IsPlaying(M2C_FIELD(arg0, void **, 0xF4));
}
#pragma dont_inline reset

s32 SeasonCharacter_StopEffect(void *arg0) {
    return CharacterEffects_Stop(M2C_FIELD(arg0, void **, 0xF4));
}
extern void FieldScene_Release(void *);
extern void SceneMan_Destroy(void *, s32);

void *lbl_1_data_14623C[3] = { 0, (void *)0xffffffff, (void *)SeasonCharacter_WaitBlink };
void *lbl_1_data_146248[3] = { 0, (void *)0xffffffff, (void *)fn_1_53FACC };
void *lbl_1_data_146254[15] = {
    0, 0, (void *)SeasonCharacter_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonCharacter_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};

/* Functions from 0x00000000 to 0x0000F4C4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct Vec4f {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4f;


extern u8 lbl_1_data_460[32];
extern void __destroy_arr(void *, void *, s32, s32);
extern void Picture_Destroy(void *, s32);
extern void UpdateTask_Destroy(void *, s32);
#pragma cplusplus on
class Obj5024Cls {
public:
    virtual void vf8(s32 arg);
};
#pragma cplusplus reset
s32 Player_IsUsed(u8 *arg0);

void PlayerSheet_SetVisible(void *arg0, s32 arg1);
void ListCursor_SetIndex(void *, s32);
void *AbilityPlate_New(void *);
void fn_1_DB74(u8 *arg0, u8 arg1);

typedef struct UnkD268 {
    u8 unk0[0x41];
    u8 unk41;
    u8 unk42[6];
    s32 controller;
    u8 unk4C[0x350 - 0x4C];
    void *arrows[2];
    void *buttons[2];
} UnkD268;
typedef void (*SetPosFn)(void *, f32, f32);

typedef struct Ids5FAC {
    u32 v[2][36];
} Ids5FAC;
extern Ids5FAC lbl_1_data_480;

typedef struct UnkBits_1_0 {
    u32 unk0_0 : 30;
    u32 unk0_30 : 2;
    u32 unk4_0 : 1;
    u32 unk4_1 : 31;
    u32 unk8_0 : 4;
    u32 unk8_4 : 28;
    u32 unkC_0 : 26;
    u32 unkC_26 : 4;
    u32 unkC_30 : 2;
} UnkBits_1_0;

typedef struct UnkBits_1_A38 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 pad : 3;
    s32 versusLeftyBatter : 2;
    u32 rest : 27;
} UnkBits_1_A38;

typedef struct UnkBits_1_E24 {
    u32 unk0;
    u32 unk4;
    u32 pad : 4;
    s32 nightGame : 2;
    u32 rest : 26;
} UnkBits_1_E24;

typedef struct UnkBits_1_DFC {
    u32 unk0;
    u32 unk4;
    s32 dayGame : 2;
    u32 rest : 30;
} UnkBits_1_DFC;

typedef struct UnkBits_1_E34 {
    u32 unk0;
    u32 unk4;
    u32 pad : 4;
    s32 nightGame : 2;
    u32 rest : 26;
} UnkBits_1_E34;

typedef struct UnkBits_1_958 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 14;
    s32 afterHit : 2;
    s32 pinchPitching : 2;
    u32 unk8_18 : 14;
} UnkBits_1_958;

typedef struct UnkBits_1_88 {
    u32 unk0;
    u32 unk4_0 : 13;
    s32 teamMorale : 2;
    u32 unk4_15 : 3;
    s32 consistency : 2;
    u32 unk4_20 : 5;
    u32 tableSetter : 1;
    u32 unk4_26 : 6;
} UnkBits_1_88;

typedef struct UnkBits_1_6A8 {
    u32 unk0_0 : 7;
    s32 patience : 2;
    u32 unk0_9 : 23;
    u32 unk4;
    u32 unk8_0 : 21;
    s32 heavyBall : 2;
    u32 unk8_23 : 9;
    u32 wild : 1;
    s32 pitcherConsistency : 2;
    u32 unkC_3 : 3;
    s32 safePitch : 2;
    u32 unkC_8 : 24;
} UnkBits_1_6A8;

typedef struct UnkBits_1_428 {
    u32 unk0;
    u32 unk4_0 : 2;
    s32 baseRunning : 2;
    u32 unk4_4 : 3;
    s32 throwing : 2;
    u32 unk4_9 : 17;
    u32 breakup : 1;
    u32 unk4_27 : 5;
} UnkBits_1_428;

typedef struct UnkBits_1_8E0 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 25;
    u32 gyroball : 1;
    u32 unk8_26 : 6;
    u32 unkC_0 : 11;
    u32 naturalCut : 1;
    u32 unkC_12 : 4;
    s32 fastballLife : 2;
    u32 unkC_18 : 14;
} UnkBits_1_8E0;

typedef struct UnkBits_1_AA4 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 29;
    u32 pickoff : 1;
    u32 unk8_30 : 2;
    u32 wild : 1;
    u32 unkC_1 : 14;
    u32 lowPitch : 1;
    u32 fastballLife : 2;
    u32 sameDelivery : 1;
    u32 drK : 1;
    u32 unkC_20 : 12;
} UnkBits_1_AA4;

typedef struct UnkBits_1_BA4 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 12;
    u32 battler : 1;
    u32 unk8_13 : 6;
    u32 slowStarter : 1;
    u32 unk8_20 : 11;
    u32 shortTemper : 1;
    u32 unkC_0 : 5;
    u32 intimidatingPitcher : 1;
    u32 safePitch : 2;
    u32 pokerFace : 1;
    u32 unkC_9 : 23;
} UnkBits_1_BA4;

typedef struct UnkBits_1_C44 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 9;
    u32 popularPitcher : 1;
    s32 pitchMix : 2;
    u32 battler : 1;
    u32 quickTempo : 1;
    u32 unk8_14 : 5;
    u32 slowStarter : 1;
    u32 poorCloser : 1;
    u32 unk8_21 : 7;
    u32 strongFinisher : 1;
    u32 unk8_29 : 3;
} UnkBits_1_C44;

typedef struct UnkBits_1_CB0 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 10;
    s32 pitchMix : 2;
    u32 unk8_12 : 18;
    u32 reflexes : 1;
    u32 shortTemper : 1;
} UnkBits_1_CB0;

typedef struct UnkBits_1_D44 {
    u32 unk0;
    u32 unk4;
    s32 dayGame : 2;
    u32 unk8_2 : 7;
    u32 popularPitcher : 1;
    u32 unk8_10 : 22;
    u32 unkC_0 : 26;
    u32 pitcherRole : 4;
    u32 unkC_30 : 2;
} UnkBits_1_D44;

s32 SurfBuilder_Build(s32 arg0, s32 arg1);
void Picture_SetData(void* arg0, s32 arg1);
u8 Player_GetMainPosition(s32 arg0);
void PositionBadge_SetPosition(void* arg0, u8 arg1);
extern void* Picture_GetData(void* arg0);
extern s32 FileData_LoadPalette(s32 arg0, s32 arg1);
extern f32 lbl_1_rodata_D8;
extern f32 lbl_1_rodata_DC;
void *StretchFrame_New(void *arg0, s32 arg1);
void Pane_SetRoot(void *arg0, s32 arg1);
void *SurfBuilder_Create(s32);
void Picture_Load(void *, s32, s32);
void Picture_SetAutoPos(void *, s32);
void StretchFrame_SetInnerSize(void *arg0, f32 arg1, f32 arg2);
#pragma cplusplus on
struct UnkA2FCCls {
    virtual void vf08(int);
    virtual void vf0C(int);
    virtual void vf10(int);
};
#pragma cplusplus reset

typedef struct UnkBits_1_B44 {
    u32 pad[3];
    u32 wild : 1;
    u32 unk0_1 : 7;
    s32 pokerFace : 1;
    u32 unk0_9 : 1;
    u32 unk0_10 : 2;
    u32 careless : 1;
    u32 unk0_13 : 19;
} UnkBits_1_B44;

typedef struct UnkBits_1_538 {
    u32 unk0_0 : 12;
    u32 goldGlover : 1;
    u32 unk0_13 : 19;
} UnkBits_1_538;

typedef struct UnkBits_1_510 {
    u32 unk0;
    u32 unk4_0 : 27;
    u32 laserBeam : 1;
    u32 unk4_28 : 4;
} UnkBits_1_510;

typedef struct UnkBits_1_300 {
    u32 unk0_0 : 26;
    u32 firstPitch : 1;
    u32 unk0_27 : 5;
} UnkBits_1_300;

typedef struct UnkBits_1_378 {
    u32 unk0_0 : 22;
    u32 basesLoaded : 2;
    u32 unk0_24 : 8;
} UnkBits_1_378;

typedef struct UnkBits_1_2B0 {
    u32 unk0_0 : 24;
    u32 pinchHitter : 1;
    u32 twoStrikeWeakness : 1;
    u32 unk0_26 : 6;
} UnkBits_1_2B0;

typedef struct UnkBits_1_210 {
    u32 unk0_0 : 15;
    u32 sprayHitter : 1;
    u32 unk0_16 : 16;
    u32 unk4;
    u32 unk8_0 : 6;
    u32 infieldHit : 2;
    u32 unk8_8 : 24;
} UnkBits_1_210;

typedef struct UnkBits_1_460 {
    u32 unk0;
    u32 tackle : 1;
    u32 unk4_1 : 3;
    u32 headfirstSlide : 2;
    u32 unk4_6 : 26;
} UnkBits_1_460;

typedef struct UnkBits_1_790 {
    u32 unk0;
    u32 unk4_0 : 6;
    u32 ownManner : 1;
    u32 unk4_7 : 25;
    u32 unk8_0 : 26;
    s32 recovery : 2;
    u32 unk8_28 : 4;
} UnkBits_1_790;

typedef struct UnkBits_1_ED8 {
    u32 unk0;
    u32 unk4_0 : 16;
    s32 injury : 2;
    u32 unk4_18 : 14;
} UnkBits_1_ED8;

typedef struct UnkBits_1_E6C {
    u32 unk0;
    u32 unk4;
    u32 dayGame : 2;
    s32 rain : 2;
    u32 unk8_4 : 28;
} UnkBits_1_E6C;

typedef struct UnkBits_1_6E0 {
    u32 unk0;
    u32 tackle : 1;
    u32 aggressiveRunning : 1;
    u32 unk4_2 : 8;
    s32 stealTactic : 2;
    u32 unk4_12 : 20;
} UnkBits_1_6E0;

typedef struct UnkBits_1_740 {
    u32 popularBatter : 1;
    u32 unk0_1 : 26;
    u32 trashTalk : 1;
    u32 unk0_28 : 4;
    u32 unk4_0 : 9;
    u32 blocker : 1;
    u32 unk4_10 : 19;
    u32 aggressiveFielding : 1;
    u32 unk4_30 : 2;
} UnkBits_1_740;

typedef struct UnkBits_1_560 {
    u32 unk0;
    u32 unk4_0 : 22;
    u32 errorProne : 1;
    u32 unk4_23 : 7;
    u32 spiderCatch : 1;
    u32 pivotMan : 1;
} UnkBits_1_560;

typedef struct UnkBits_1_A48 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 18;
    u32 poorSetPosition : 1;
    u32 unk8_19 : 10;
    u32 pickoff : 1;
    u32 unk8_30 : 2;
    u32 unkC_0 : 3;
    s32 versusLeftyBatter : 2;
    u32 unkC_5 : 27;
} UnkBits_1_A48;

typedef struct UnkBits_1_120 {
    u32 unk0_0 : 13;
    u32 rallyHitter : 1;
    u32 unk0_14 : 18;
    u32 unk4_0 : 15;
    u32 moodMaker : 1;
    u32 unk4_16 : 16;
} UnkBits_1_120;

typedef struct UnkBits_1_170 {
    u32 unk0_0 : 9;
    u32 hotHitter : 1;
    u32 backToBack : 1;
    u32 unk0_11 : 21;
} UnkBits_1_170;

typedef struct UnkBits_1_1C0 {
    u32 unk0_0 : 11;
    u32 toughOut : 1;
    u32 unk0_12 : 20;
} UnkBits_1_1C0;

typedef struct UnkBits_1_260 {
    u32 unk0_0 : 18;
    u32 hitForAvg : 1;
    u32 powerHitter : 1;
    u32 unk0_20 : 12;
} UnkBits_1_260;

typedef struct UnkBits_1_1E8 {
    u32 unk0_0 : 14;
    u32 oppositeField : 1;
    u32 unk0_15 : 17;
} UnkBits_1_1E8;

typedef struct UnkBits_1_3A0 {
    u32 unk0;
    u32 unk4_0 : 12;
    u32 intimidatingHitter : 1;
    u32 unk4_13 : 15;
    u32 refined : 1;
    u32 unk4_29 : 3;
} UnkBits_1_3A0;

typedef struct UnkBits_1_1804_Entry {
    u8 kind : 5;
    u8 level : 3;
} UnkBits_1_1804_Entry;

typedef struct UnkBits_1_1804 {
    u8 unk0[0xa8];
    UnkBits_1_1804_Entry pitches[13]; /* by slot 1-12 */
} UnkBits_1_1804;

typedef struct UnkVec4_1_F118 {
    f32 x, y, z, w;
} UnkVec4_1_F118;

typedef struct SBits_1_98 {
    u32 pad[1];
    u32 a : 18;
    s32 consistency : 2;
    u32 b : 12;
} SBits_1_98;

typedef struct SBits_1_F8 {
    u32 pad[1];
    u32 a : 13;
    s32 teamMorale : 2;
    u32 b : 17;
} SBits_1_F8;

typedef struct SBits_1_400 {
    u32 a : 30;
    s32 stealing : 2;
} SBits_1_400;

typedef struct SBits_1_438 {
    u32 pad[1];
    u32 a : 2;
    s32 baseRunning : 2;
    u32 b : 28;
} SBits_1_438;

typedef struct SBits_1_4E8 {
    u32 pad[1];
    u32 a : 7;
    s32 throwing : 2;
    u32 b : 23;
} SBits_1_4E8;

typedef struct SBits_1_610 {
    u32 pad[1];
    u32 a : 20;
    s32 reach : 2;
    u32 b : 10;
} SBits_1_610;

typedef struct SBits_1_648 {
    u32 pad[1];
    u32 a : 23;
    s32 buntTactic : 2;
    u32 b : 7;
} SBits_1_648;

typedef struct SBits_1_680 {
    u32 a : 4;
    s32 swing : 2;
    u32 b : 26;
} SBits_1_680;

typedef struct SBits_1_6B8 {
    u32 a : 7;
    s32 patience : 2;
    u32 b : 23;
} SBits_1_6B8;

typedef struct SBits_1_800 {
    u32 pad[3];
    u32 a : 1;
    s32 pitcherConsistency : 2;
    u32 b : 29;
} SBits_1_800;

typedef struct SBits_1_838 {
    u32 pad[2];
    u32 a : 21;
    s32 heavyBall : 2;
    u32 b : 9;
} SBits_1_838;

typedef struct SBits_1_870 {
    u32 pad[3];
    u32 a : 6;
    s32 safePitch : 2;
    u32 b : 24;
} SBits_1_870;

typedef struct SBits_1_8A8 {
    u32 pad[3];
    u32 a : 13;
    s32 breakingSpin : 2;
    u32 b : 17;
} SBits_1_8A8;

typedef struct SBits_1_9D8 {
    u32 pad[2];
    u32 a : 23;
    s32 luck : 2;
    u32 b : 7;
} SBits_1_9D8;

typedef struct SBits_1_A10 {
    u32 pad[3];
    u32 a : 9;
    s32 quickRelease : 2;
    u32 b : 21;
} SBits_1_A10;

extern void Memory_Delete(void *);
extern f32 lbl_1_rodata_108;
extern f32 lbl_1_rodata_10C[];
extern void* lbl_1_data_16E8[];
void* Memory_NewInHeap(s32, s32);
#pragma cplusplus on
struct VObj5D {
    virtual void vf00(int);
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
struct VObjAE8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(u8);
    virtual void vf0C();
    virtual void vf08();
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
    virtual void vf44(s32);
};
struct VObjFF8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(s32);
};
struct Obj3F64 {
    u8 pad0[0x36];
    u8 visible;
    u8 inputLocked;
    u8 pad38[4];
    void *controller;
    s32 hasContractPage;
    s32 side;
    s32 page;
    s32 player;
    u8 pad50[0xae8 - 0x50];
    VObjAE8* nameplate;
};
#pragma cplusplus reset
void* Pane_Create(void *);
extern u8 lbl_1_data_6E0[];
void *Pane_Destroy(void *, int);
void *Pane_SetPosXY(void *);
void Screen_AttachNode(void *, s32);
void PitchChart_AttachTo(void *, s32);
void PitchChart_Detach(void *);
void *PitchChart_Create(void *);
void PitchChart_Build(void *, void *);
void PlayerCard_ShowPage(void *, s32, s32);
void* ModeMatch_Get(void);
s8 Injury_GetLoweredPitcherAbilities(void *);
s8 Injury_GetLoweredBatterAbilities(void *);
void *Picture_AddEmpty(void);
extern s32 lbl_1_data_300[2];
void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
struct V42A8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(u8);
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
    virtual void vf3C(s32, s32);
};
struct Obj42A8 {
    u8 pad0[0x36];
    u8 visible;
    u8 pad37[0x4C - 0x37];
    s32 player;
    u8 pad50[0x140 - 0x50];
    s32 unk140;
    u32 proYears;
    s32 yearsWithTeam;
    s32 salary;
    u8 isRookie;
    u8 pad151[0xC24 - 0x151];
    V42A8 *firstNameText;
    V42A8 *lastNameText;
    u8 padC2C[4];
    u8 rookieIcon[0x100];
    V42A8 *unkD30;
    V42A8 *proYearsNumber;
    V42A8 *yearsWithTeamNumber;
    V42A8 *salaryNumber;
};
struct V5DF8 {
    virtual void vf00();
    virtual void vf04();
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
    virtual void vf3C();
};
#pragma cplusplus reset
void* BatterGradeRow_Create(void *);
void Player_ClearAbilities(void *);
void NumberText_PlaceDigits(void *);
#pragma push
#pragma optimize_for_size on

#pragma pop

typedef struct UnkBits_1_328 {
    u32 unk0_0 : 16;
    u32 walkOff : 2;
    u32 unk0_18 : 2;
    u32 bunt : 2;
    u32 unk0_22 : 10;
} UnkBits_1_328;

typedef struct UnkBits_1_FD0 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 8;
    u32 goodEye : 1;
    u32 unk8_9 : 23;
} UnkBits_1_FD0;

void* PlayerCard_Create(void *, s32, s32, s32);
void PitchChart_AttachTo(void *, s32);
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

void Player_SetZoneUpAway(u8 *arg0, s32 arg1);
void Player_SetZoneUpIn(u8 *arg0, s32 arg1);

#pragma dont_inline on

#pragma dont_inline reset

void Player_SetZoneAway(u8 *arg0, s32 arg1);
void Player_SetZoneIn(u8 *arg0, s32 arg1);

void Player_SetZoneIn(u8 *arg0, s32 arg1);
#pragma dont_inline on

#pragma dont_inline reset

void Player_SetZoneDownAway(u8 *arg0, s32 arg1);
void Player_SetZoneDownIn(u8 *arg0, s32 arg1);

void Player_SetZoneDownIn(u8 *arg0, s32 arg1);
void Player_SetZoneDownAway(u8 *arg0, s32 arg1);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

extern void *LayerGroup_New(void *, s32);
extern void *LayerGroup_GetLayer(void *, s32);
void PlayerCard_BuildPitching(void *, void *);
void PlayerCard_BuildPitcherProfile(void *, void *);
void PlayerCard_BuildPitcherContract(void *, void *);
void PlayerCard_BuildBatting(void *, void *);
void PlayerCard_BuildBatterProfile(void *, void *);
void PlayerCard_BuildBatterContract(void *, void *);
void PlayerCard_BuildNameplate(void *, void *);
void PlayerCard_BuildProfile(void *, void *);
void PlayerCard_BuildContract(void *, void *);

typedef struct UnkBits_1_2714 {
    u8 pad0[0xF4];
    u32 unkF4_0 : 18;
    u32 align : 8;
    u32 unkF4_26 : 6;
} UnkBits_1_2714;

extern s32 lbl_1_data_1B0[];
void SurfBuilder_AddFromFile(void *, s32, s32);
extern s32 Input_GetControllerType(s32);

void *PlayerPlate_New(void *, s32);
s16 *Layout_GetPlace(s32, s32);

void *memset(void *, int, unsigned long);
void Player_Unpack(void *, void *);
void Player_ReadRosterEntry(void *, void *);
u8 Player_GetProYears(void *);
u8 Player_IsRookie(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

void PlayerCard_SetSide(u8 *arg0, s32 arg1);

#pragma dont_inline on

#pragma dont_inline reset

u16 Player_GetSavedNameLetter(u16 *arg0, s32 arg1);
void PlayerCard_SetVisible(void *arg0, s32 arg1);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

u8 PackedPlayer_GetProYears(void *);
s8 PackedPlayer_IsRookie(void *);
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct Unk4AE0Cls {
    virtual void vf08(int);
    virtual void vf0C(int);
    virtual void vf10(int);
};

#pragma cplusplus reset

void Screen_DetachNode(void *arg0);

void* ModeMatch_Get(void);
extern void* gModeMatch[];
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma cplusplus reset

#pragma dont_inline reset

extern void UpdateTask_Create(void *);
extern void *Pane_Create(void *);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
typedef struct { u8 state : 5; u8 kind : 3; } Mark4D7C;
typedef struct {
    void *vtable;
    u8 pad4[0x35 - 4];
    u8 stopped;
    Mark4D7C marks[12];
    u8 pad42[2];
    f32 phase[7];
    u8 root[0xE0];
    u8 title[0x100];
    void *frame;
    u8 pad244[0x250 - 0x244];
    u8 caption[0x100];
    void *icons[12];
    u8 labels[12][0x100];
    u8 padF80[8];
    void *cursor;
    u8 padF8C[4];
    u8 values[12][0x100];
    void *owner;
} Panel4D7C;

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" f64 sin(f64);
typedef struct { u8 pad0[0x14]; u8 r, g, b; u8 pad17[5]; } Glyph5150;
typedef struct { u8 pad0[0x16]; u16 count; Glyph5150 *glyphs; } Text5150;
typedef struct { u8 b[0x100]; } Label5150;
typedef struct {
    u8 pad0[0x35];
    u8 stopped;
    u8 pad36[0x44 - 0x36];
    f32 phase[7];
    u8 pad60[0x380 - 0x60];
    Label5150 labels[12];
} Panel5150;
#pragma push
#pragma fp_contract off
static inline f32 sinf5150(f32 x) {
    return sin(x);
}

#pragma pop
#pragma cplusplus reset


void *SurfBuilder_Create(s32);
void Picture_Load(void *, s32, s32);
void Picture_SetAutoPos(void *, s32);
#pragma cplusplus off
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_6E0[];
void *Pane_Destroy(void *, int);
void *Pane_SetPosXY(void *);
#pragma cplusplus on
extern "C" s8 *Text_GetLanguage(void);
extern "C" void *Picture_ResolveData(s32, u32);

#pragma dont_inline on

#pragma dont_inline reset

extern s8 *Text_GetLanguage(void);
extern void *Picture_ResolveData(s32, u32);
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma function_align 4
extern "C" s32 GradeIcon_GetPlayerPicture(void *, s32);

#pragma function_align reset

extern "C" s32 Ability_GetLetter(s32, u32);

#pragma cplusplus reset
void Screen_InsertNode(void *arg0, void *arg1, s32 arg2);
void Task_Start(void *, void *, s32);
void *PlayerSheet_Create(void *, void *);
void PlayerSheet_Build(void *);

#pragma push
#pragma optimize_for_size on

#pragma optimize_for_size off

/* Creates the big player sheet, the one with six pages, inside a screen. */
void *PlayerSheet_CreateIn(void *arg0, void *arg1) {
    void *p = Memory_NewInHeap(0x4F20, 1);
    if (p != 0) {
        p = PlayerSheet_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    PlayerSheet_Build(p);
    return p;
}
#pragma cplusplus on
/* Player screen: pages for a batter, a pitcher, the special abilities and the profile (forms, bat, glove). */
struct Widget_6B98 {
    virtual void vf08(s32);
    virtual void vf0C();
    virtual void SetVisible(s32 visible);
    u8 unk4[0xFC];
};

struct Item_6B98 { /* pieces that are made by other files */
    virtual void vf08(s32); virtual void vf0C(); virtual void SetVisible(s32 visible); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void SetName(void *name, s32 length); virtual void SetText(void *text); virtual void SetPlayer(void *player);
};

typedef struct Colors_6B98 {
    s32 count;
    s32 *items;
} Colors_6B98;

typedef union Pitch_6B98 {
    struct {
        u8 kind : 5;
        u8 level : 3;
    } bits;
    struct {
        u8 value : 8;
    } all;
} Pitch_6B98;

typedef struct Screen_6B98 {
    void *vtable;
    u8 unk4[0x34];
    void *parent;           /* 0x38 */
    u8 shown;               /* 0x3C */
    u8 inputLocked;            /* 0x3D */
    u8 valid;               /* 0x3E */
    u8 abilityCursorEnabled; /* 0x3F */
    u8 visible;             /* 0x40 */
    u8 unk41;
    u8 arrowsVisible;       /* 0x42 */
    s32 page;               /* 0x44 */
    s32 controller;         /* 0x48 */
    void *layout;           /* 0x4C */
    u8 *player;             /* 0x50 */
    u8 record[0xE4];        /* 0x54 */
    s32 proYears;           /* 0x138 */
    s32 yearsWithTeam;      /* 0x13C */
    u8 isRookie;            /* 0x140 */
    u8 pitcherChanges;      /* 0x141: a bit for every value that has changed */
    u8 batterChanges;       /* 0x142 */
    Pitch_6B98 pitches[12]; /* 0x143 */
    u8 unk14F;
    u8 mainCursor[0x6C];    /* 0x150 */
    u8 gridCursor[0x6C];    /* 0x1BC */
    s32 inGrid;             /* 0x228 */
    void *pageImages[6];    /* 0x22C */
    u8 unk244[0xC];
    Widget_6B98 header;     /* 0x250 */
    Item_6B98 *arrows[2];   /* 0x350 */
    Item_6B98 *buttons[2];  /* 0x358 */
    Item_6B98 *mainAbilities[8];  /* 0x360 */
    Item_6B98 *gridAbilities[21]; /* 0x380 */
    void *panelAImage;      /* 0x3D4 */
    u8 unk3D8[8];
    Widget_6B98 panelA;     /* 0x3E0 */
    void *bodyAImage;       /* 0x4E0 */
    u8 unk4E4[0xC];
    Widget_6B98 bodyA;      /* 0x4F0 */
    Item_6B98 *numbersA[5]; /* 0x5F0 */
    Item_6B98 *lettersA[2]; /* 0x604 */
    u8 unk60C[4];
    Widget_6B98 iconsA[5];  /* 0x610 */
    Item_6B98 *pitchLetter; /* 0xB10 */
    void *pitchImage;       /* 0xB14 */
    u8 unkB18[8];
    Widget_6B98 pitchPanel; /* 0xB20 */
    void *barImages[12];    /* 0xC20 */
    Widget_6B98 bars[12];   /* 0xC50 */
    Widget_6B98 pitchNames[12]; /* 0x1850 */
    s32 nameColor;          /* 0x2450 */
    Colors_6B98 nameColors; /* 0x2454 */
    f32 pulse[7];           /* 0x245C */
    void *panelBImage;      /* 0x2478 */
    u8 unk247C[4];
    Widget_6B98 panelB;     /* 0x2480 */
    void *bodyBImage;       /* 0x2580 */
    u8 unk2584[0xC];
    Widget_6B98 bodyB;      /* 0x2590 */
    Item_6B98 *numbersB[11]; /* 0x2690 */
    Item_6B98 *lettersB[10]; /* 0x26BC */
    u8 unk26E4[0xC];
    Widget_6B98 iconsB[4];  /* 0x26F0 */
    Widget_6B98 zones[9];   /* 0x2AF0 */
    Colors_6B98 zoneColors[3]; /* 0x33F0: normal, bad, good */
    s32 zoneColorItems[3];  /* 0x3408 */
    u8 unk3414[0xC];
    Widget_6B98 leftSide;   /* 0x3420 */
    Widget_6B98 rightSide;  /* 0x3520 */
    s32 sideFrame;          /* 0x3620 */
    void *image3624;
    u8 unk3628[8];
    Widget_6B98 panel3630;
    void *image3730;
    u8 unk3734[0xC];
    Widget_6B98 panel3740;
    void *image3840;
    u8 unk3844[0xC];
    Widget_6B98 panel3850;
    void *image3950;
    u8 unk3954[0xC];
    Widget_6B98 panel3960;
    void *gridImage;        /* 0x3A60 */
    u8 unk3A64[0xC];
    Widget_6B98 gridPanel;  /* 0x3A70 */
    void *profileImage;     /* 0x3B70 */
    u8 unk3B74[0xC];
    Widget_6B98 profilePanel; /* 0x3B80 */
    Item_6B98 *texts[3];    /* 0x3C80 */
    u8 unk3C8C[4];
    Widget_6B98 profileIcons[12]; /* 0x3C90 */
    Widget_6B98 parts[6];   /* 0x4890 */
    Item_6B98 *profileNumbers[5]; /* 0x4E90 */
    Item_6B98 *profileLetters[9]; /* 0x4EA4 */
    s32 partColorItems[6];  /* 0x4EC8 */
    Colors_6B98 partColors[6]; /* 0x4EE0 */
    Item_6B98 *nameplate;   /* 0x4F10 */
    void *position;         /* 0x4F14 */
    Item_6B98 *cursor;      /* 0x4F18 */
} Screen_6B98;
#define LAYOUT_6B98 0x29F
/* this file declares these functions in other ways too */
#define setPlace_6B98 ((void (*)(void *, f32, f32))Pane_SetPosXY)
#define textureOf_6B98 ((void *(*)(void *, s32))SurfBuilder_Build)
#define setTexture_6B98 ((void (*)(void *, void *))Picture_SetData)
#define positionOf_6B98 ((u8 (*)(void *))Player_GetMainPosition)
#define meshOf_6B98 ((u8 *(*)(void *))Picture_GetData)
#define setParent_6B98 ((void (*)(void *, void *))Screen_AttachNode)
#define showPosition_6B98 ((void (*)(void *, u8))PositionBadge_SetPosition)
#define setAbility_6B98 ((void (*)(void *, s32, s32, s32, s32))AbilityPlate_Show)
extern "C" {
s16 *Layout_GetPlace(s32, s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void Pane_SetRoot(void *, s32);
void Picture_SetAutoPos(void *, s32);
void Picture_Load(void *, s32, s32);
void Picture_SetPalettes(void *, void *);
void *SurfBuilder_Create(s32);
s32 FileData_LoadPalette(s32, s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
void NumberText_SetAlign(void *, s32);
void GradeIcon_SetPicture(void *, s32);
void GradeIcon_ShowPlayerValue(void *, void *, s32);
void *GradeIcon_CreateIn(void *);
s32 Input_GetControllerType(s32);
void *Screen_CreateButtonIcon(void *, s32);
void *ButtonPicture_New(void *);
void ButtonPicture_SetButton(void *, s32, s32);
void *PlayerPlate_New(void *, s32);
void *PositionBadge_New(void *);
void *NumberText_Create(void *, s32, s32);
void *Label_Add(void *, s32, u16);
void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetEra(void *, u16, s32);
void NumberText_SetAverage(void *, u16, s32);
void NumberText_SetColor(void *, s32);
void PlayerSheet_SetPageColor(s32, void *, s32);
s32 PlayerSheet_GetOriginIcon(void *);
u8 Player_GetBattingSide(void *);
s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsLifeMode(void);
void PlayerSheet_BuildHeader(Screen_6B98 *, void *);
void PlayerSheet_BuildPitching(Screen_6B98 *, void *);
void PlayerSheet_BuildBatting(Screen_6B98 *, void *);
void PlayerSheet_BuildStyle(Screen_6B98 *, void *);
void PlayerSheet_BuildProfile(Screen_6B98 *, void *);
s32 PlayerSheet_ShowPage(Screen_6B98 *, u32);
}
static s32 pageItems_6B98[6][9] = {
    { 0x4000D0B0, 0x4000D11C, 0x4000D188, 0x4000D1F4, 0x4000D260, 0x4000E318, 0x4000DAEC, 0x4000F2FC, 0 },
    { 0x4000D044, 0x4000D11C, 0x4000D188, 0x4000D1F4, 0x4000D260, 0x4000E630, 0x4000DBF0, 0x4000F368, 0 },
    { 0x4000D044, 0x4000D0B0, 0x4000D188, 0x4000D1F4, 0x4000D260, 0x4000E948, 0x4000DCF4, 0x4000F3D4, 0 },
    { 0x4000D044, 0x4000D0B0, 0x4000D11C, 0x4000D1F4, 0x4000D260, 0x4000EC60, 0x4000DDF8, 0x4000F440, 0 },
    { 0x4000D044, 0x4000D0B0, 0x4000D11C, 0x4000D188, 0x4000D260, 0x4000EF78, 0x4000DEFC, 0x4000F4AC, 0 },
    { 0x4000D044, 0x4000D0B0, 0x4000D11C, 0x4000D188, 0x4000D1F4, 0x4000F290, 0x4000E000, 0x4000F518, 0 },
};
static s32 panelAItems_6B98[4] = { 0x40008B58, 0x400093BC, 0x40008E24, 0 };
static s32 bodyAItems_6B98[6] = { 0x4000BCB4, 0x4000BCFC, 0x4000BD44, 0x4000BC6C, 0x4000BD8C, 0 };
static s32 panelBItems_6B98[5] = { 0x40008B58, 0x4000A690, 0x40008E24, 0x4000C5E4, 0 };
static s32 bodyBItems_6B98[2] = { 0x4000C2CC, 0 };
static s32 gridItems_6B98[4] = { 0x400090F0, 0x4000D82C, 0x4000D898, 0 };
static s32 profileItems_6B98[6] = { 0x4000B160, 0x4000BC30, 0x4000CD44, 0x4000D4C8, 0x4000D9E8, 0 };
s32 pageColors_6B98[6] = { 0x4005BF80, 0x4005BFC0, 0x4005CBA0, 0x4005CBE0, 0, 0 };
static s32 arrowKinds_6B98[2][4] = {
    { 0x8, 0x8, 0, 0 },
    { 0x9, 0x9, 0x1, 0x1 },
};
s32 arrowPlaces_6B98[2][4] = {
    { 0x40000388, 0x40000388, 0x40000380, 0x40000380 },
    { 0x4000038C, 0x4000038C, 0x40000384, 0x40000384 },
};
s32 buttonPlaces_6B98[2][4] = {
    { 0x40000378, 0x40000378, 0x40000370, 0x40000370 },
    { 0x4000037C, 0x4000037C, 0x40000374, 0x40000374 },
};
static s32 numberAPlaces_6B98[5] = { 0x40000438, 0x40000424, 0x4000043C, 0x40000430, 0x40000434 };
static s32 letterAPlaces_6B98[2] = { 0x400003F4, 0x400003F8 };
static s32 iconAPlaces_6B98[5] = { 0x400003B0, 0x400003B8, 0x400003B4, 0x400003BC, 0x400003C4 };
static s32 numberBPlaces_6B98[11] = { 0x40000448, 0x40000440, 0x40000444, 0x40000424, 0x4000045C, 0x40000430, 0x40000434, 0x4000044C, 0x40000450, 0x40000454, 0x40000458 };
static s32 letterBPlaces_6B98[10] = { 0x40000414, 0x400003FC, 0x40000400, 0x40000404, 0x40000408, 0x4000040C, 0x40000410, 0x40000418, 0x4000041C, 0x40000420 };
static s32 iconBPlaces_6B98[4] = { 0x400003B0, 0x400003B8, 0x400003B4, 0x400003C4 };
static s32 zoneItems_6B98[9] = { 0x4000C620, 0x4000C668, 0x4000C6B0, 0x4000C6F8, 0x4000C740, 0x4000C788, 0x4000C7D0, 0x4000C818, 0x4000C860 };
static s32 textPlaces_6B98[3] = { 0x400004B4, 0x400004B8, 0x400004BC };
static s32 profileIconItems_6B98[12] = { 0x4000CD80, 0x4000D374, 0x4000D308, 0x4000D29C, 0x4000D29C, 0x4000CB74, 0x4000CBBC, 0x4000CC04, 0x4000CC4C, 0x4000CE7C, 0x4000CEC4, 0x4000CE34 };
static s32 profileIconPlaces_6B98[12] = { 0, 0x40000460, 0x40000464, 0x40000468, 0x4000046C, 0, 0, 0, 0, 0, 0, 0 };
static s32 profileNumberPlaces_6B98[5] = { 0x400004F0, 0x400004E4, 0x400004E8, 0x400004EC, 0x400004F4 };
static s32 partPlaces_6B98[6] = { 0, 0x40000470, 0x40000474, 0x40000478, 0x40000480, 0x40000488 };
static s32 profileLetterPlaces_6B98[9] = { 0x400004C0, 0x400004C4, 0x400004C8, 0x400004CC, 0x400004D0, 0x400004D4, 0x400004D8, 0x400004DC, 0x400004E0 };
static s32 formColors_6B98[12] = { 0x4005C080, 0x400966C0, 0x40096700, 0x40096740, 0x40096780, 0x400967C0, 0x40096800, 0x40096840, 0x40096880, 0x400968C0, 0x40096900, 0x40096940 };
static s32 batColors_6B98[10] = { 0x40096A80, 0x4005C040, 0x40096AC0, 0x40096A00, 0x40096A40, 0x400969C0, 0x40096980, 0x40096A80, 0x40096A80, 0x40096A80 };
static s32 gloveColors_6B98[10] = { 0x40096C00, 0x4005C0C0, 0x40096C40, 0x40096B80, 0x40096BC0, 0x40096B40, 0x40096B00, 0x40096C00, 0x40096C00, 0x40096C00 };
static s32 wearColors_6B98[13] = { 0, 0x4005C000, 0x40096C80, 0x40096CC0, 0x40096D00, 0x40096DC0, 0x40096E00, 0x40096D40, 0x40096D80, 0x40096E40, 0x40096E80, 0, 0 };
static s32 formItems_6B98[12][2] = {
    { 0x400963C4, 0x400963C4 },
    { 0x4009640C, 0x4009640C },
    { 0x4009640C, 0x400963C4 },
    { 0x400963C4, 0x4009640C },
    { 0x40096454, 0x40096454 },
    { 0x4009649C, 0x4009649C },
    { 0x4009640C, 0x40096454 },
    { 0x400965A4, 0x4009640C },
    { 0x40096634, 0x4009640C },
    { 0x400965EC, 0x4009640C },
    { 0x4009655C, 0x4009640C },
    { 0x400961C0, 0 },
};
static s32 formBackItems_6B98[12] = { 0x4000CF3C, 0x4000CF3C, 0x4000CF3C, 0x4000CF3C, 0x4000CF3C, 0x4000CF3C, 0x4000CF3C, 0x4000CFA8, 0x4000CFA8, 0x4000CFA8, 0x4000CFA8, 0 };
static s32 formPlaces_6B98[2][12] = {
    { 0x40000470, 0x40000470, 0x40000470, 0x40000470, 0x40000470, 0x40000470, 0x40000470, 0x40000490, 0x40000490, 0x40000490, 0x40000490, 0x40000498 },
    { 0x40000474, 0x40000474, 0x40000474, 0x40000474, 0x40000474, 0x40000474, 0x40000474, 0x40000494, 0x40000494, 0x40000494, 0x40000494, 0 },
};
static s32 batItems_6B98[10] = { 0x40096208, 0x40095FC8, 0x40096298, 0x400960A0, 0x40096130, 0x40096058, 0x40096010, 0x40096208, 0x40096208, 0x40096208 };
static s32 gloveItems_6B98[10] = { 0x40096208, 0x40095FC8, 0x40096298, 0x400960A0, 0x40096130, 0x40096058, 0x40096010, 0x40096208, 0x40096208, 0x40096208 };
static s32 batPlaces_6B98[10] = { 0x40000478, 0x40000478, 0x4000047C, 0x40000478, 0x40000478, 0x40000478, 0x40000478, 0x40000478, 0x40000478, 0x40000478 };
static s32 wearItems_6B98[13] = { 0x40096328, 0x40095FC8, 0x40096010, 0x40096058, 0x400960A0, 0x400961C0, 0x40096178, 0x40096208, 0x400960E8, 0x40096250, 0x400962E0, 0x40096328, 0x40096328 };
static s32 wearPlaces_6B98[2][13] = {
    { 0x40000480, 0x40000480, 0x40000480, 0x40000480, 0x40000480, 0x40000480, 0x40000480, 0x40000480, 0x40000480, 0x40000484, 0x40000480, 0x40000480, 0x40000480 },
    { 0x40000488, 0x40000488, 0x40000488, 0x40000488, 0x40000488, 0x40000488, 0x40000488, 0x40000488, 0x40000488, 0x4000048C, 0x40000488, 0x40000488, 0x40000488 },
};
static s32 pitchLines600_6B98[8] = { 0x4007F244, 0x4007F28C, 0x4007F2D4, 0x4007F31C, 0x4007F364, 0x4007F3AC, 0x4007F3F4, 0 };
static s32 pitchLines620_6B98[4] = { 0x4007F43C, 0x4007F484, 0x4007F4CC, 0 };
static s32 pitchLines630_6B98[8] = { 0x4007EF2C, 0x4007EF74, 0x4007EFBC, 0x4007F004, 0x4007F04C, 0x4007F094, 0x4007F0DC, 0 };
static s32 pitchLines650_6B98[4] = { 0x4007F124, 0x4007F16C, 0x4007F1B4, 0 };
static s32 pitchLines660_6B98[8] = { 0x4007ED34, 0x4007ED7C, 0x4007EDC4, 0x4007EE0C, 0x4007EE54, 0x4007EE9C, 0x4007EEE4, 0 };
static s32 pitchLines680_6B98[2] = { 0x4007F1FC, 0 };
static s32 pitchLines688_6B98[8] = { 0x40080794, 0x400807DC, 0x40080824, 0x4008086C, 0x400808B4, 0x400808FC, 0x40080944, 0 };
static s32 pitchLines6A8_6B98[4] = { 0x400806BC, 0x40080704, 0x4008074C, 0 };
static s32 pitchLines6B8_6B98[8] = { 0x400801AC, 0x400801F4, 0x4008023C, 0x40080284, 0x400802CC, 0x40080314, 0x4008035C, 0 };
static s32 pitchLines6D8_6B98[4] = { 0x400803EC, 0x40080434, 0x4008047C, 0 };
static s32 pitchLines6E8_6B98[8] = { 0x400804C4, 0x4008050C, 0x40080554, 0x4008059C, 0x400805E4, 0x4008062C, 0x40080674, 0 };
static s32 *pitchLines_6B98[2][6] = {
    { 0, pitchLines600_6B98, pitchLines620_6B98, pitchLines630_6B98, pitchLines650_6B98, pitchLines660_6B98 },
    { pitchLines680_6B98, pitchLines688_6B98, pitchLines6A8_6B98, pitchLines6B8_6B98, pitchLines6D8_6B98, pitchLines6E8_6B98 },
};
static s32 pitchBars738_6B98[8] = { 0x4007FBBC, 0x4007FB74, 0x4007FB2C, 0x4007FAE4, 0x4007FA9C, 0x4007FA54, 0x4007FA0C, 0 };
static s32 pitchBars758_6B98[8] = { 0x40080128, 0x400800E0, 0x40080098, 0x40080050, 0x40080008, 0x4007FFC0, 0x4007FF78, 0 };
static s32 pitchBars778_6B98[8] = { 0x4007F754, 0x4007F70C, 0x4007F6C4, 0x4007F67C, 0x4007F634, 0x4007F5EC, 0x4007F5A4, 0 };
static s32 pitchBars798_6B98[8] = { 0x4007FEF4, 0x4007FEAC, 0x4007FE64, 0x4007FE1C, 0x4007FDD4, 0x4007FD8C, 0x4007FD44, 0 };
static s32 pitchBars7B8_6B98[8] = { 0x4007F988, 0x4007F940, 0x4007F8F8, 0x4007F8B0, 0x4007F868, 0x4007F820, 0x4007F7D8, 0 };
static s32 pitchBars7D8_6B98[8] = { 0x4008160C, 0x4008157C, 0x400814EC, 0x4008145C, 0x400813CC, 0x4008133C, 0x400812AC, 0 };
static s32 pitchBars7F8_6B98[8] = { 0x40081FA0, 0x40081F10, 0x40081E80, 0x40081DF0, 0x40081D60, 0x40081CD0, 0x40081C40, 0 };
static s32 pitchBars818_6B98[8] = { 0x40080D7C, 0x40080CEC, 0x40080C5C, 0x40080BCC, 0x40080B3C, 0x40080AAC, 0x40080A1C, 0 };
static s32 pitchBars838_6B98[8] = { 0x40081B58, 0x40081AC8, 0x40081A38, 0x400819A8, 0x40081918, 0x40081888, 0x400817F8, 0 };
static s32 pitchBars858_6B98[8] = { 0x400811C4, 0x40081134, 0x400810A4, 0x40081014, 0x40080F84, 0x40080EF4, 0x40080E64, 0 };
static s32 pitchBars878_6B98[4] = { 0x40081784, 0x4008173C, 0x400816F4, 0 };
static s32 pitchBars888_6B98[8] = { 0x40081654, 0x400815C4, 0x40081534, 0x400814A4, 0x40081414, 0x40081384, 0x400812F4, 0 };
static s32 pitchBars8A8_6B98[8] = { 0x40081FE8, 0x40081F58, 0x40081EC8, 0x40081E38, 0x40081DA8, 0x40081D18, 0x40081C88, 0 };
static s32 pitchBars8C8_6B98[8] = { 0x40080DC4, 0x40080D34, 0x40080CA4, 0x40080C14, 0x40080B84, 0x40080AF4, 0x40080A64, 0 };
static s32 pitchBars8E8_6B98[8] = { 0x40081BA0, 0x40081B10, 0x40081A80, 0x400819F0, 0x40081960, 0x400818D0, 0x40081840, 0 };
static s32 pitchBars908_6B98[8] = { 0x4008120C, 0x4008117C, 0x400810EC, 0x4008105C, 0x40080FCC, 0x40080F3C, 0x40080EAC, 0 };
static s32 *singleBars_6B98[6] = { 0, pitchBars738_6B98, pitchBars758_6B98, pitchBars778_6B98, pitchBars798_6B98, pitchBars7B8_6B98 };
static s32 *pitchBars_6B98[12] = { 0, pitchBars7D8_6B98, pitchBars7F8_6B98, pitchBars818_6B98, pitchBars838_6B98, pitchBars858_6B98, pitchBars878_6B98, pitchBars888_6B98, pitchBars8A8_6B98, pitchBars8C8_6B98, pitchBars8E8_6B98, pitchBars908_6B98 };
static s32 singleNamePlaces_6B98[6] = { 0, 0x4007B2A0, 0x4007B2A4, 0x4007B29C, 0x4007B298, 0x4007B294 };
static s32 pitchNamePlaces_6B98[12] = { 0, 0x4007B2A0, 0x4007B2A4, 0x4007B29C, 0x4007B298, 0x4007B294, 0x4007B290, 0x4007B2B0, 0x4007B2B8, 0x4007B2AC, 0x4007B2B4, 0x4007B2A8 };
static s32 pitchNameItems_6B98[29] = { 0, 0x400829F8, 0x400829F8, 0x40082A40, 0x400829B0, 0x40082A88, 0x40082DE8, 0x40082E30, 0x40082E78, 0x40082EC0, 0x40083028, 0x40083070, 0x40082BA8, 0x40082BF0, 0x40082CC8, 0x40082D10, 0x40082C80, 0x40082D58, 0x40082C38, 0x40082DA0, 0x40082F50, 0x40082FE0, 0x40082F98, 0x40082AD0, 0x40082B18, 0x40082B60, 0x400830B8, 0x400829F8, 0x400830B8 };
static s32 kindItems_6B98[93] = { 0, 0x4005D2D0, 0x4005D318, 0x4005D360, 0x4005D3A8, 0x4005D3F0, 0x4005D438, 0x4005D480, 0x4005D4C8, 0x4005D510, 0x4005D558, 0x4005D5A0, 0x4005D5E8, 0x4005D630, 0x4005D678, 0x4005D6C0, 0x4005D708, 0x4005D750, 0x4005D798, 0x4005D7E0, 0x4005D828, 0x4005D870, 0x4005D8B8, 0x4005D900, 0x4005D948, 0x4005D990, 0x4005D9D8, 0x4005DA20, 0x4005DA68, 0x4005DAB0, 0x4005DAF8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x4005DC20, 0x4005DC20, 0x4005DC20, 0x4005DC20, 0x4005DC20, 0x4005DC20, 0x4005DC20, 0x4005DC20, 0x4005DC20, 0x4005DC20, 0, 0, 0, 0, 0x4005DBD8, 0x4005DBD8, 0x4005DBD8, 0x4005DBD8, 0x4005DBD8, 0x4005DBD8, 0x4005DBD8, 0x4005DBD8, 0x4005DBD8, 0x4005DBD8, 0x4005DBD8, 0x4005DBD8 };
static s32 throwItems_6B98[3][3] = {
    { 0x40076AC8, 0x40076BA0, 0x40076BE8 },
    { 0x40076B10, 0x40076B58, 0x40076C30 },
    { 0, 0, 0 },
};
static s32 growthItems_6B98[4] = { 0x40076440, 0x40076488, 0x400764D0, 0x40076518 };
static s32 stanceItems_6B98[10] = { 0x400765F0, 0x40076638, 0x40076680, 0x400766C8, 0x40076710, 0x40076758, 0x400767A0, 0x400767E8, 0x40076830, 0x40076830 };
static f32 upperPulse_6B98[2][3] = {
    { 50.0f, 249.0f, 250.0f },
    { 68.0f, 104.0f, 255.0f },
};
static f32 lowerPulse_6B98[2][3] = {
    { 248.0f, 248.0f, 0.0f },
    { 255.0f, 60.0f, 60.0f },
};
static s32 leftSideItems_6B98[3] = { 0x4000F60C, 0x4000F654, 0 };
static s32 rightSideItems_6B98[3] = { 0x4000F554, 0x4000F59C, 0 };
static s32 stateItems_6B98[12] = { 0, 0, 0, 0, 0x4008D80C, 0x4008D92C, 0x4008D8E4, 0x4008D7C4, 0, 0, 0x4008D89C, 0 };
s32 lbl_1_data_1398[8] = { 0xA, 0xB, 0xC, 0xD, 0xE, 0xF, 0x10, 0x11 };
s32 lbl_1_data_13B8[15][2] = {
    { 0x34, 0 },
    { 0x35, 0x36 },
    { 0x38, 0x37 },
    { 0x39, 0 },
    { 0x3A, 0 },
    { 0x3B, 0 },
    { 0x3C, 0 },
    { 0x3D, 0 },
    { 0x3E, 0 },
    { 0x3F, 0 },
    { 0x40, 0 },
    { 0x41, 0x42 },
    { 0x43, 0 },
    { 0x44, 0x45 },
    { 0x46, 0 },
};
s32 lbl_1_data_1430[4] = { 0, 0, 0x4, 0x9 };
s32 lbl_1_data_1440[3][2] = {
    { 0x47, 0 },
    { 0x48, 0 },
    { 0x49, 0 },
};
s32 lbl_1_data_1458[4] = { 0x1, 0x2, 0, 0 };
s32 lbl_1_data_1468[19][2] = {
    { 0x12, 0 },
    { 0x13, 0 },
    { 0x14, 0 },
    { 0x15, 0 },
    { 0x16, 0 },
    { 0x17, 0 },
    { 0x19, 0x18 },
    { 0x1B, 0x1A },
    { 0x1C, 0 },
    { 0x1D, 0 },
    { 0x1E, 0 },
    { 0x1F, 0 },
    { 0x80, 0x20 },
    { 0x81, 0x21 },
    { 0x22, 0 },
    { 0x23, 0 },
    { 0x24, 0 },
    { 0x25, 0 },
    { 0x26, 0 },
};
s32 lbl_1_data_1500[8] = { 0x3, 0x7, 0x4, 0x8, 0x5, 0x6, 0, 0 };
s32 lbl_1_data_1520[12][2] = {
    { 0x27, 0 },
    { 0x28, 0 },
    { 0x29, 0 },
    { 0x2A, 0 },
    { 0x2B, 0 },
    { 0x2C, 0 },
    { 0x2D, 0 },
    { 0x2E, 0 },
    { 0x2F, 0 },
    { 0x30, 0 },
    { 0x31, 0 },
    { 0x33, 0x32 },
};
static s32 ids1580_6B98[5] = { 0, 0x7C, 0x7D, 0x7E, 0x7F };
static s32 ids1598_6B98[21][2] = {
    { 0x4A, 0 },
    { 0x4B, 0x4C },
    { 0x4D, 0x4E },
    { 0x4F, 0x50 },
    { 0x51, 0 },
    { 0x52, 0 },
    { 0x53, 0x54 },
    { 0x55, 0 },
    { 0x56, 0 },
    { 0x57, 0x58 },
    { 0x59, 0x5A },
    { 0x5B, 0x5C },
    { 0x5D, 0x5E },
    { 0x5F, 0x60 },
    { 0, 0 },
    { 0x62, 0x63 },
    { 0x64, 0x65 },
    { 0x66, 0x67 },
    { 0x68, 0 },
    { 0x69, 0 },
    { 0x61, 0 },
};
static s32 ids1640_6B98[13] = { 0x74, 0x75, 0x76, 0x77, 0x78, 0x79, 0x7A, 0x7B, 0, 0, 0, 0, 0 };
static s32 ids1678_6B98[10] = { 0x6A, 0x6B, 0x6C, 0x6D, 0x6E, 0x6F, 0x70, 0x71, 0x72, 0x73 };
extern "C" {
void UpdateTask_Create(void *);
void Picture_Create(void *);
void Picture_Destroy(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
void *Player_Create(void *);
void *ListCursor_Create(void *);
void Player_SetSavedName(void *, void *);
void Player_SetFirstName(void *, void *);
void Player_SetLastName(void *, void *);
void Player_SetRecordTeam(void *, u32);
void Player_SetMainPosition(void *, s32);
void Player_SetHomeRuns(void *, s32);
void Player_SetRunsBattedIn(void *, s32);
void Player_SetTrajectory(void *, s32);
void Player_SetUniformNumber(void *, u16);
void Player_SetThrowingHand(void *, s32);
void Player_SetBattingSide(void *, s32);
void Player_SetErrorResistance(void *, u32);
void Player_SetBattingAverage(void *, u32);
void Player_SetContact(void *, u32);
void Player_SetPower(void *, u8);
void Player_SetRunSpeed(void *, s32);
void Player_SetArmStrength(void *, s32);
void Player_SetFielding(void *, s32);
void Player_SetBatType(void *, u32);
void Player_SetGloveColor(void *, u32);
void Player_SetAccessory1(void *, u32);
void Player_SetAccessory2(void *, u32);
void Player_SetBattingForm(void *, s32);
void Player_SetPitchingForm(void *, s32);
void Player_SetAptitude(void *, s32, u32);
void Player_SetPitchType(void *, s32, u32);
void Player_SetPitchLevel(void *, s32, u32);
void Player_SetOrigin(void *, u32);
void fn_1_773C(void *, u32);
void fn_1_7750(void *, u8);
void Player_SetZoneUpLeft(void *, s32, u32);
void Player_SetZoneUp(void *, s32);
void Player_SetZoneUpRight(void *, s32, u32);
void Player_SetZoneLeft(void *, s32, u32);
void Player_SetZoneMiddle(void *, s32);
void Player_SetZoneRight(void *, s32, u32);
void Player_SetZoneDownLeft(void *, s32, u32);
void Player_SetZoneDown(void *, s32);
void Player_SetZoneDownRight(void *, s32, u32);
void ListCursor_SetOrientation(void *, s32);
void ListCursor_SetVerticalMode(void *, s32);
void ListCursor_SetHorizontalMode(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32);
extern void *lbl_1_data_16A0[];
}
#pragma legacy_struct_alignment on
/* Prepares an empty player sheet with a blank sample player. */
extern "C" void *PlayerSheet_Create(void *arg0, void *arg1) {
    Screen_6B98 *self = (Screen_6B98 *)arg0;
    s32 i;

    UpdateTask_Create(self);
    self->vtable = ((u8 *)lbl_1_data_16A0);
    self->parent = arg1;
    self->shown = 1;
    self->inputLocked = 0;
    self->valid = 1;
    self->abilityCursorEnabled = 0;
    self->visible = 1;
    self->unk41 = 0;
    self->arrowsVisible = 1;
    self->page = 0;
    self->controller = 0;
    self->layout = 0;
    self->player = 0;
    Player_Create(self->record);
    self->proYears = 0;
    self->yearsWithTeam = 0;
    self->isRookie = 0;
    self->pitcherChanges = 0;
    self->batterChanges = 0;
    ListCursor_Create(self->mainCursor);
    ListCursor_Create(self->gridCursor);
    self->inGrid = 0;
    Picture_Create(&self->header);
    self->panelAImage = 0;
    Picture_Create(&self->panelA);
    self->bodyAImage = 0;
    Picture_Create(&self->bodyA);
    __construct_array(self->iconsA, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, sizeof(self->iconsA) / 0x100);
    self->pitchLetter = 0;
    self->pitchImage = 0;
    Picture_Create(&self->pitchPanel);
    __construct_array(self->bars, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, sizeof(self->bars) / 0x100);
    __construct_array(self->pitchNames, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, sizeof(self->pitchNames) / 0x100);
    self->nameColor = 0;
    self->panelBImage = 0;
    Picture_Create(&self->panelB);
    self->bodyBImage = 0;
    Picture_Create(&self->bodyB);
    __construct_array(self->iconsB, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, sizeof(self->iconsB) / 0x100);
    __construct_array(self->zones, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, sizeof(self->zones) / 0x100);
    Picture_Create(&self->leftSide);
    Picture_Create(&self->rightSide);
    self->sideFrame = 0;
    self->image3624 = 0;
    Picture_Create(&self->panel3630);
    self->image3730 = 0;
    Picture_Create(&self->panel3740);
    Picture_Create(&self->panel3850);
    self->image3950 = 0;
    Picture_Create(&self->panel3960);
    self->gridImage = 0;
    Picture_Create(&self->gridPanel);
    self->profileImage = 0;
    Picture_Create(&self->profilePanel);
    __construct_array(self->profileIcons, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, sizeof(self->profileIcons) / 0x100);
    __construct_array(self->parts, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, sizeof(self->parts) / 0x100);
    self->nameplate = 0;
    self->position = 0;
    self->cursor = 0;
    for (i = 0; i < 5; i++) {
        self->pageImages[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        self->arrows[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        self->buttons[i] = 0;
    }
    for (i = 0; i < 8; i++) {
        self->mainAbilities[i] = 0;
    }
    for (i = 0; i < 21; i++) {
        self->gridAbilities[i] = 0;
    }
    for (i = 0; i < 5; i++) {
        self->numbersA[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        self->lettersA[i] = 0;
    }
    for (i = 0; i < 12; i++) {
        self->barImages[i] = 0;
    }
    for (i = 0; i < 7; i++) {
        self->pulse[i] = 3.1415927f * (i / 7.0f);
    }
    for (i = 0; i < 11; i++) {
        self->numbersB[i] = 0;
    }
    for (i = 0; i < 10; i++) {
        self->lettersB[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        self->zoneColorItems[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        self->texts[i] = 0;
    }
    for (i = 0; i < 5; i++) {
        self->profileNumbers[i] = 0;
        self->partColorItems[i] = 0;
    }
    memset(self->record, 0, sizeof(self->record));
    if (self->player == 0) {
        u16 name[10] = { 0xDF, 0xF0, 0xE8, 0xE8, 0xF4 };
        u16 shortName[14] = { 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF };
        u16 longName[14] = { 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF };
        Player_SetSavedName(self->record, name);
        Player_SetFirstName(self->record, shortName);
        Player_SetLastName(self->record, longName);
        Player_SetRecordTeam(self->record, 1);
        Player_SetMainPosition(self->record, 1);
        Player_SetHomeRuns(self->record, 10);
        Player_SetRunsBattedIn(self->record, 18);
        Player_SetTrajectory(self->record, 2);
        Player_SetUniformNumber(self->record, 3072);
        Player_SetThrowingHand(self->record, 0);
        Player_SetBattingSide(self->record, 0);
        Player_SetErrorResistance(self->record, 2);
        Player_SetBattingAverage(self->record, 999);
        Player_SetContact(self->record, 1);
        Player_SetPower(self->record, 0);
        Player_SetRunSpeed(self->record, 1);
        Player_SetArmStrength(self->record, 1);
        Player_SetFielding(self->record, 1);
        Player_SetBatType(self->record, 0);
        Player_SetGloveColor(self->record, 0);
        Player_SetAccessory1(self->record, 0);
        Player_SetAccessory2(self->record, 0);
        Player_SetBattingForm(self->record, 0);
        Player_SetPitchingForm(self->record, 0);
        Player_SetAptitude(self->record, 1, 7);
        Player_SetAptitude(self->record, 2, 0);
        Player_SetAptitude(self->record, 3, 0);
        Player_SetAptitude(self->record, 4, 0);
        Player_SetAptitude(self->record, 5, 0);
        Player_SetAptitude(self->record, 6, 0);
        Player_SetAptitude(self->record, 7, 0);
        Player_SetAptitude(self->record, 8, 0);
        Player_SetAptitude(self->record, 9, 0);
        Player_SetPitchType(self->record, 1, 1);
        Player_SetPitchType(self->record, 2, 3);
        Player_SetPitchType(self->record, 3, 6);
        Player_SetPitchType(self->record, 4, 12);
        Player_SetPitchType(self->record, 5, 20);
        Player_SetPitchType(self->record, 6, 23);
        Player_SetPitchType(self->record, 7, 2);
        Player_SetPitchType(self->record, 8, 5);
        Player_SetPitchType(self->record, 9, 11);
        Player_SetPitchType(self->record, 10, 15);
        Player_SetPitchType(self->record, 11, 21);
        Player_SetPitchType(self->record, 12, 25);
        Player_SetPitchLevel(self->record, 1, 3);
        Player_SetPitchLevel(self->record, 2, 4);
        Player_SetPitchLevel(self->record, 3, 0);
        Player_SetPitchLevel(self->record, 4, 3);
        Player_SetPitchLevel(self->record, 5, 2);
        Player_SetPitchLevel(self->record, 6, 0);
        Player_SetPitchLevel(self->record, 7, 2);
        Player_SetPitchLevel(self->record, 8, 1);
        Player_SetPitchLevel(self->record, 9, 0);
        Player_SetPitchLevel(self->record, 10, 3);
        Player_SetPitchLevel(self->record, 11, 3);
        Player_SetPitchLevel(self->record, 12, 0);
        Player_SetOrigin(self->record, 0);
        fn_1_773C(self->record, 0);
        fn_1_7750(self->record, 255);
        Player_SetZoneUpLeft(self->record, 1, Player_GetBattingSide(self->record));
        Player_SetZoneUp(self->record, 0);
        Player_SetZoneUpRight(self->record, 1, Player_GetBattingSide(self->record));
        Player_SetZoneLeft(self->record, 1, Player_GetBattingSide(self->record));
        Player_SetZoneMiddle(self->record, 0);
        Player_SetZoneRight(self->record, 0, Player_GetBattingSide(self->record));
        Player_SetZoneDownLeft(self->record, 0, Player_GetBattingSide(self->record));
        Player_SetZoneDown(self->record, 0);
        Player_SetZoneDownRight(self->record, 1, Player_GetBattingSide(self->record));
        self->player = self->record;
    }
    ListCursor_SetOrientation(self->mainCursor, 1);
    ListCursor_SetVerticalMode(self->mainCursor, 0);
    ListCursor_SetHorizontalMode(self->mainCursor, 0);
    ListCursor_SetCount(self->mainCursor, 8);
    ListCursor_SetColumns(self->mainCursor, 5);
    ListCursor_SetOrientation(self->gridCursor, 1);
    ListCursor_SetVerticalMode(self->gridCursor, 0);
    ListCursor_SetHorizontalMode(self->gridCursor, 0);
    ListCursor_SetCount(self->gridCursor, 30);
    ListCursor_SetColumns(self->gridCursor, 5);
    return self;
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


/* Sets which team a player belongs to; his uniform comes from it. */
void Player_SetRecordTeam(void *arg0, u32 arg1) {
    *(u8 *)((u8 *)arg0 + 0x54) = arg1;
}

/* Sets how well a player avoids errors, 1 to 15. */
void Player_SetErrorResistance(void *arg0, u32 arg1) {
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 15) {
        arg1 = 15;
    }
    *(u8 *)((u8 *)arg0 + 0x77) = arg1;
}

/* Sets a player's batting average of last season, in thousandths. */
void Player_SetBattingAverage(void *arg0, u32 arg1) {
    if (arg1 == 0x3FF) {
        *(u16 *)((u8 *)arg0 + 0x9E) = 0x3FF;
    } else if (arg1 <= 0x3E8) {
        *(u16 *)((u8 *)arg0 + 0x9E) = arg1;
    } else {
        *(u16 *)((u8 *)arg0 + 0x9E) = 0x3E8;
    }
}

/* Sets a player's contact, 1 to 15. */
void Player_SetContact(void *arg0, u32 arg1) {
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 15) {
        arg1 = 15;
    }
    *(u8 *)((u8 *)arg0 + 0x72) = arg1;
}

/* Sets which bat a player uses. */
void Player_SetBatType(void *arg0, u32 arg1) {
    if (arg1 > 12) {
        arg1 = 12;
    }
    *(u8 *)((u8 *)arg0 + 0x57) = arg1;
}

/* Sets which glove a player uses. */
void Player_SetGloveColor(void *arg0, u32 arg1) {
    if (arg1 > 6) {
        arg1 = 6;
    }
    *(u8 *)((u8 *)arg0 + 0x58) = arg1;
}

/* Sets the first wristband or accessory of a player. */
void Player_SetAccessory1(void *arg0, u32 arg1) {
    if (arg1 > 10) {
        arg1 = 10;
    }
    *(u8 *)((u8 *)arg0 + 0x59) = arg1;
}

/* Sets the second wristband or accessory of a player. */
void Player_SetAccessory2(void *arg0, u32 arg1) {
    if (arg1 > 0xA) {
        arg1 = 0xA;
    }
    *(u8 *)((u8 *)arg0 + 0x5A) = arg1;
}

/* Sets where a player comes from: the game's roster, Success, MLB Life. */
void Player_SetOrigin(void *arg0, u32 arg1) {
    if (arg1 > 9) {
        arg1 = 9;
    }
    *(u8 *)((u8 *)arg0 + 0x51) = arg1;
}

void fn_1_773C(void *arg0, u32 arg1) {
    if (arg1 > 0xF) {
        arg1 = 0xF;
    }
    *(u8 *)((u8 *)arg0 + 0x4F) = arg1;
}

void fn_1_7750(void *arg0, u8 arg1) {
    *(u8 *)((u8 *)arg0 + 0x50) = arg1;
}

#pragma pop

/* Sets what the cursor of a list does at its top and bottom edges. */
void ListCursor_SetVerticalMode(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32*, 0x10) = arg1;
    M2C_FIELD(arg0, s32*, 0xC) = arg1;
}

/* Sets what the cursor of a list does at its left and right edges. */
void ListCursor_SetHorizontalMode(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32*, 0x14) = arg1;
    M2C_FIELD(arg0, s32*, 0x18) = arg1;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
struct Deleted_7770 {
    virtual ~Deleted_7770();
};
extern "C" {
void ListCursor_Destroy(void *, s32);
void Player_Destroy(void *, s32);
void UpdateTask_Destroy(void *, s32);
void Memory_Delete(void *);
}
/* Frees the player sheet with all its pages. */
extern "C" void *PlayerSheet_Destroy(Screen_6B98 *self, s32 mode) {
    s32 offset0;
    s32 i0;
    s32 i1;
    s32 offset1;
    s32 i2;
    s32 offset2;
    s32 i3;
    s32 offset3;
    s32 i4;
    s32 offset4;
    s32 i5;
    s32 offset5;
    s32 i6;
    s32 offset6;
    s32 i7;
    s32 offset7;
    s32 i8;
    s32 offset8;
    s32 i9;
    s32 offset9;
    s32 i10;
    s32 offset10;
    s32 i11;
    s32 offset11;
    u8 *slot;
    Deleted_7770 *object;

    if (self) {
        self->vtable = ((u8 *)lbl_1_data_16A0);
        for (i0 = 0, offset0 = 0; i0 < 6; i0++, offset0 += 4) {
            slot = (u8 *)self + offset0;
            object = *(Deleted_7770 **)(slot + 0x22C); /* pageImages */
            if (object) {
                delete object;
                *(Deleted_7770 **)((u8 *)self + offset0 + 0x22C) = 0;
            }
        }
        for (i1 = 0, offset1 = 0; i1 < 2; i1++, offset1 += 4) {
            slot = (u8 *)self + offset1;
            object = *(Deleted_7770 **)(slot + 0x350); /* arrows */
            if (object) {
                delete object;
                slot = (u8 *)self + offset1;
                *(Deleted_7770 **)(slot + 0x350) = 0;
            }
            object = *(Deleted_7770 **)(slot + 0x358); /* buttons */
            if (object) {
                delete object;
                *(Deleted_7770 **)((u8 *)self + offset1 + 0x358) = 0;
            }
        }
        for (i2 = 0, offset2 = 0; i2 < 8; i2++, offset2 += 4) {
            slot = (u8 *)self + offset2;
            object = *(Deleted_7770 **)(slot + 0x360); /* mainAbilities */
            if (object) {
                delete object;
                *(Deleted_7770 **)((u8 *)self + offset2 + 0x360) = 0;
            }
        }
        for (i3 = 0, offset3 = 0; i3 < 21; i3++, offset3 += 4) {
            slot = (u8 *)self + offset3;
            object = *(Deleted_7770 **)(slot + 0x380); /* gridAbilities */
            if (object) {
                delete object;
                *(Deleted_7770 **)((u8 *)self + offset3 + 0x380) = 0;
            }
        }
        if (self->panelAImage) {
            delete (Deleted_7770 *)self->panelAImage;
            self->panelAImage = 0;
        }
        if (self->bodyAImage) {
            delete (Deleted_7770 *)self->bodyAImage;
            self->bodyAImage = 0;
        }
        for (i4 = 0, offset4 = 0; i4 < 5; i4++, offset4 += 4) {
            slot = (u8 *)self + offset4;
            object = *(Deleted_7770 **)(slot + 0x5F0); /* numbersA */
            if (object) {
                delete object;
                *(Deleted_7770 **)((u8 *)self + offset4 + 0x5F0) = 0;
            }
        }
        for (i5 = 0, offset5 = 0; i5 < 2; i5++, offset5 += 4) {
            slot = (u8 *)self + offset5;
            object = *(Deleted_7770 **)(slot + 0x604); /* lettersA */
            if (object) {
                delete object;
                *(Deleted_7770 **)((u8 *)self + offset5 + 0x604) = 0;
            }
        }
        if (self->pitchLetter) {
            delete (Deleted_7770 *)self->pitchLetter;
            self->pitchLetter = 0;
        }
        if (self->pitchImage) {
            delete (Deleted_7770 *)self->pitchImage;
            self->pitchImage = 0;
        }
        for (i6 = 0, offset6 = 0; i6 < 12; i6++, offset6 += 4) {
            slot = (u8 *)self + offset6;
            object = *(Deleted_7770 **)(slot + 0xC20); /* barImages */
            if (object) {
                delete object;
                *(Deleted_7770 **)((u8 *)self + offset6 + 0xC20) = 0;
            }
        }
        if (self->panelBImage) {
            delete (Deleted_7770 *)self->panelBImage;
            self->panelBImage = 0;
        }
        if (self->bodyBImage) {
            delete (Deleted_7770 *)self->bodyBImage;
            self->bodyBImage = 0;
        }
        for (i7 = 0, offset7 = 0; i7 < 11; i7++, offset7 += 4) {
            slot = (u8 *)self + offset7;
            object = *(Deleted_7770 **)(slot + 0x2690); /* numbersB */
            if (object) {
                delete object;
                *(Deleted_7770 **)((u8 *)self + offset7 + 0x2690) = 0;
            }
        }
        for (i8 = 0, offset8 = 0; i8 < 10; i8++, offset8 += 4) {
            slot = (u8 *)self + offset8;
            object = *(Deleted_7770 **)(slot + 0x26BC); /* lettersB */
            if (object) {
                delete object;
                *(Deleted_7770 **)((u8 *)self + offset8 + 0x26BC) = 0;
            }
        }
        if (self->image3624) {
            delete (Deleted_7770 *)self->image3624;
            self->image3624 = 0;
        }
        if (self->image3730) {
            delete (Deleted_7770 *)self->image3730;
            self->image3730 = 0;
        }
        if (self->image3840) {
            delete (Deleted_7770 *)self->image3840;
            self->image3840 = 0;
        }
        if (self->image3950) {
            delete (Deleted_7770 *)self->image3950;
            self->image3950 = 0;
        }
        if (self->gridImage) {
            delete (Deleted_7770 *)self->gridImage;
            self->gridImage = 0;
        }
        if (self->profileImage) {
            delete (Deleted_7770 *)self->profileImage;
            self->profileImage = 0;
        }
        for (i9 = 0, offset9 = 0; i9 < 3; i9++, offset9 += 4) {
            slot = (u8 *)self + offset9;
            object = *(Deleted_7770 **)(slot + 0x3C80); /* texts */
            if (object) {
                delete object;
                *(Deleted_7770 **)((u8 *)self + offset9 + 0x3C80) = 0;
            }
        }
        for (i10 = 0, offset10 = 0; i10 < 5; i10++, offset10 += 4) {
            slot = (u8 *)self + offset10;
            object = *(Deleted_7770 **)(slot + 0x4E90); /* profileNumbers */
            if (object) {
                delete object;
                *(Deleted_7770 **)((u8 *)self + offset10 + 0x4E90) = 0;
            }
        }
        for (i11 = 0, offset11 = 0; i11 < 9; i11++, offset11 += 4) {
            slot = (u8 *)self + offset11;
            object = *(Deleted_7770 **)(slot + 0x4EA4); /* profileLetters */
            if (object) {
                delete object;
                *(Deleted_7770 **)((u8 *)self + offset11 + 0x4EA4) = 0;
            }
        }
        if (self->nameplate) {
            delete (Deleted_7770 *)self->nameplate;
            self->nameplate = 0;
        }
        if (self->position) {
            delete (Deleted_7770 *)self->position;
            self->position = 0;
        }
        if (self->cursor) {
            delete (Deleted_7770 *)self->cursor;
            self->cursor = 0;
        }
        if (self->layout) {
            delete (Deleted_7770 *)self->layout;
            self->layout = 0;
        }
        __destroy_arr(self->parts, (void *)Picture_Destroy, 0x100, 6);
        __destroy_arr(self->profileIcons, (void *)Picture_Destroy, 0x100, 12);
        Picture_Destroy(&self->profilePanel, -1);
        Picture_Destroy(&self->gridPanel, -1);
        Picture_Destroy(&self->panel3960, -1);
        Picture_Destroy(&self->panel3850, -1);
        Picture_Destroy(&self->panel3740, -1);
        Picture_Destroy(&self->panel3630, -1);
        Picture_Destroy(&self->rightSide, -1);
        Picture_Destroy(&self->leftSide, -1);
        __destroy_arr(self->zones, (void *)Picture_Destroy, 0x100, 9);
        __destroy_arr(self->iconsB, (void *)Picture_Destroy, 0x100, 4);
        Picture_Destroy(&self->bodyB, -1);
        Picture_Destroy(&self->panelB, -1);
        __destroy_arr(self->pitchNames, (void *)Picture_Destroy, 0x100, 12);
        __destroy_arr(self->bars, (void *)Picture_Destroy, 0x100, 12);
        Picture_Destroy(&self->pitchPanel, -1);
        __destroy_arr(self->iconsA, (void *)Picture_Destroy, 0x100, 5);
        Picture_Destroy(&self->bodyA, -1);
        Picture_Destroy(&self->panelA, -1);
        Picture_Destroy(&self->header, -1);
        ListCursor_Destroy(self->gridCursor, -1);
        ListCursor_Destroy(self->mainCursor, -1);
        Player_Destroy(self->record, -1);
        UpdateTask_Destroy(self, 0);
        if (mode > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
s32 Input_IsPreviousRepeating(s32);
s32 Input_IsNextRepeating(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
s32 Match_IsSuccessMode(void);
s32 SuccessMatch_IsStarted(void);
s32 MatchLoad_Get(void);
s32 ListCursor_GetIndex(void *);
s32 ListCursor_GetColumn(void *);
s32 ListCursor_GetColumnBottom(void *, s32);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
void ListCursor_MoveLeft(void *);
void ListCursor_MoveRight(void *);
s32 ListCursor_IsAtTop(void *);
s32 ListCursor_IsAtBottom(void *);
void PlayerSheet_KeepCursorPlace(void *, s32, s32);
void PlayerSheet_DrawCursor(void *, s32);
f32 Math_SinFloat(f32);
s32 Player_GetHotZone(u8 *, u32, u32, u32);
}
typedef struct Segment_7FA8 { /* 0x1C */
    u8 unk0[0x14];
    u8 red;
    u8 green;
    u8 blue;
    u8 unk17[5];
} Segment_7FA8;
#pragma fp_contract off
/* Every frame: changes the page, moves the cursor and blinks the bars of the pitches. */
extern "C" void PlayerSheet_Update(Screen_6B98 *self) {

    if (!self->valid || !self->shown) {
        return;
    }
    if (self->inputLocked != 1) {
        s32 previous = self->page;
        if (Input_IsPreviousRepeating(self->controller) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            if (self->abilityCursorEnabled != 0 || (Match_IsSuccessMode() != 0 && SuccessMatch_IsStarted() != 0) || (Match_IsSuccessMode() != 0 && MatchLoad_Get() != 0)) {
                s32 page = self->page - 1;
                if (page < 0) {
                    page = 4;
                }
                self->page = page;
            } else {
                s32 page = self->page - 1;
                if (page < 0) {
                    page = 5;
                }
                self->page = page;
            }
            PlayerSheet_ShowPage(self, self->page);
            PlayerSheet_KeepCursorPlace(self, self->page, previous);
        } else if (Input_IsNextRepeating(self->controller) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            if (self->abilityCursorEnabled != 0 || (Match_IsSuccessMode() != 0 && SuccessMatch_IsStarted() != 0) || (Match_IsSuccessMode() != 0 && MatchLoad_Get() != 0)) {
                s32 page = self->page + 1;
                if (page > 4) {
                    page = 0;
                }
                self->page = page;
            } else {
                s32 page = self->page + 1;
                if (page > 5) {
                    page = 0;
                }
                self->page = page;
            }
            PlayerSheet_ShowPage(self, self->page);
            PlayerSheet_KeepCursorPlace(self, self->page, previous);
        } else if (self->abilityCursorEnabled != 0 && self->page != 5) {
            if (Input_IsLeftPressed(self->controller) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                if (self->inGrid == 0) {
                    ListCursor_MoveLeft(self->mainCursor);
                } else {
                    ListCursor_MoveLeft(self->gridCursor);
                }
            } else if (Input_IsRightPressed(self->controller) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                if (self->inGrid == 0) {
                    ListCursor_MoveRight(self->mainCursor);
                } else {
                    ListCursor_MoveRight(self->gridCursor);
                }
            } else if (Input_IsUpPressed(self->controller) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                if (self->inGrid == 0) {
                    if (ListCursor_IsAtTop(self->mainCursor) != 0) {
                        if (self->page == 0 || self->page == 3) {
                            if (ListCursor_GetColumn(self->mainCursor) == 0) {
                                ListCursor_SetIndex(self->gridCursor, 10);
                            } else if (ListCursor_GetColumn(self->mainCursor) == 1) {
                                ListCursor_SetIndex(self->gridCursor, 11);
                            } else if (ListCursor_GetColumn(self->mainCursor) == 2) {
                                ListCursor_SetIndex(self->gridCursor, 13);
                            } else if (ListCursor_GetColumn(self->mainCursor) == 3) {
                                ListCursor_SetIndex(self->gridCursor, 14);
                            }
                        } else if (self->page == 1 || self->page == 2) {
                            if (ListCursor_GetColumn(self->mainCursor) == 0) {
                                ListCursor_SetIndex(self->gridCursor, 15);
                            } else if (ListCursor_GetColumn(self->mainCursor) == 1) {
                                ListCursor_SetIndex(self->gridCursor, 16);
                            } else if (ListCursor_GetColumn(self->mainCursor) == 2) {
                                ListCursor_SetIndex(self->gridCursor, 18);
                            } else if (ListCursor_GetColumn(self->mainCursor) == 3) {
                                ListCursor_SetIndex(self->gridCursor, 19);
                            }
                        } else if (self->page == 4) {
                            ListCursor_SetIndex(self->gridCursor, ListCursor_GetColumnBottom(self->gridCursor, ListCursor_GetIndex(self->mainCursor)));
                        }
                        self->inGrid = 1;
                    } else {
                        ListCursor_MoveUp(self->mainCursor);
                    }
                } else {
                    if (ListCursor_IsAtTop(self->gridCursor) != 0) {
                        if (self->page == 0 || self->page == 3) {
                            if (ListCursor_GetColumn(self->gridCursor) == 0) {
                                ListCursor_SetIndex(self->mainCursor, 4);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 1) {
                                ListCursor_SetIndex(self->mainCursor, 5);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 2) {
                                ListCursor_SetIndex(self->mainCursor, 5);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 3) {
                                ListCursor_SetIndex(self->mainCursor, 6);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 4) {
                                ListCursor_SetIndex(self->mainCursor, 7);
                            }
                        } else if (self->page == 1 || self->page == 2) {
                            if (ListCursor_GetColumn(self->gridCursor) == 0) {
                                ListCursor_SetIndex(self->mainCursor, 0);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 1) {
                                ListCursor_SetIndex(self->mainCursor, 1);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 2) {
                                ListCursor_SetIndex(self->mainCursor, 1);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 3) {
                                ListCursor_SetIndex(self->mainCursor, 2);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 4) {
                                ListCursor_SetIndex(self->mainCursor, 3);
                            }
                        } else if (self->page == 4) {
                            ListCursor_SetIndex(self->mainCursor, ListCursor_GetColumn(self->gridCursor));
                        }
                        self->inGrid = 0;
                    } else {
                        ListCursor_MoveUp(self->gridCursor);
                    }
                }
            } else if (Input_IsDownPressed(self->controller) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                if (self->inGrid == 0) {
                    if (ListCursor_IsAtBottom(self->mainCursor) != 0) {
                        if (self->page == 0 || self->page == 3) {
                            if (ListCursor_GetColumn(self->mainCursor) == 0) {
                                ListCursor_SetIndex(self->gridCursor, 0);
                            } else if (ListCursor_GetColumn(self->mainCursor) == 1) {
                                ListCursor_SetIndex(self->gridCursor, 1);
                            } else if (ListCursor_GetColumn(self->mainCursor) == 2) {
                                ListCursor_SetIndex(self->gridCursor, 3);
                            } else if (ListCursor_GetColumn(self->mainCursor) == 3) {
                                ListCursor_SetIndex(self->gridCursor, 4);
                            }
                        } else if (self->page == 1 || self->page == 2) {
                            if (ListCursor_GetColumn(self->mainCursor) == 0) {
                                ListCursor_SetIndex(self->gridCursor, 0);
                            } else if (ListCursor_GetColumn(self->mainCursor) == 1) {
                                ListCursor_SetIndex(self->gridCursor, 1);
                            } else if (ListCursor_GetColumn(self->mainCursor) == 2) {
                                ListCursor_SetIndex(self->gridCursor, 3);
                            } else if (ListCursor_GetColumn(self->mainCursor) == 3) {
                                ListCursor_SetIndex(self->gridCursor, 4);
                            }
                        } else if (self->page == 4) {
                            ListCursor_SetIndex(self->gridCursor, ListCursor_GetColumn(self->mainCursor));
                        }
                        self->inGrid = 1;
                    } else {
                        ListCursor_MoveDown(self->mainCursor);
                    }
                } else {
                    if (ListCursor_IsAtBottom(self->gridCursor) != 0) {
                        if (self->page == 0 || self->page == 3) {
                            if (ListCursor_GetColumn(self->gridCursor) == 0) {
                                ListCursor_SetIndex(self->mainCursor, 0);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 1) {
                                ListCursor_SetIndex(self->mainCursor, 1);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 2) {
                                ListCursor_SetIndex(self->mainCursor, 1);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 3) {
                                ListCursor_SetIndex(self->mainCursor, 2);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 4) {
                                ListCursor_SetIndex(self->mainCursor, 3);
                            }
                        } else if (self->page == 1 || self->page == 2) {
                            if (ListCursor_GetColumn(self->gridCursor) == 0) {
                                ListCursor_SetIndex(self->mainCursor, 0);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 1) {
                                ListCursor_SetIndex(self->mainCursor, 1);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 2) {
                                ListCursor_SetIndex(self->mainCursor, 1);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 3) {
                                ListCursor_SetIndex(self->mainCursor, 2);
                            } else if (ListCursor_GetColumn(self->gridCursor) == 4) {
                                ListCursor_SetIndex(self->mainCursor, 3);
                            }
                        } else if (self->page == 4) {
                            ListCursor_SetIndex(self->mainCursor, ListCursor_GetColumn(self->gridCursor));
                        }
                        self->inGrid = 0;
                    } else {
                        ListCursor_MoveDown(self->gridCursor);
                    }
                }
            }
        }
    }
    self->arrows[0]->SetVisible(self->arrowsVisible);
    self->arrows[1]->SetVisible(self->arrowsVisible);
    self->buttons[0]->SetVisible(self->arrowsVisible);
    self->buttons[1]->SetVisible(self->arrowsVisible);
    self->cursor->SetVisible(self->abilityCursorEnabled != 0 && self->page != 5);
    PlayerSheet_DrawCursor(self, self->page);
    if (self->page == 0 || self->page == 1) {
        for (s32 k = 0; k < 7; k++) {
            s32 red;
            s32 green;
            s32 blue;
            f32 phase = self->pulse[k] - 0.05f;
            self->pulse[k] = phase < 0.0f ? 3.1415927f : phase;
            red = (s32)(lowerPulse_6B98[0][0] + (lowerPulse_6B98[1][0] - lowerPulse_6B98[0][0]) * Math_SinFloat(self->pulse[k]));
            green = (s32)(lowerPulse_6B98[0][1] + (lowerPulse_6B98[1][1] - lowerPulse_6B98[0][1]) * Math_SinFloat(self->pulse[k]));
            blue = (s32)(lowerPulse_6B98[0][2] + (lowerPulse_6B98[1][2] - lowerPulse_6B98[0][2]) * Math_SinFloat(self->pulse[k]));
            for (s32 i = 0; i < 6; i++) {
                if (i != 0) {
                    u8 *mesh = meshOf_6B98(&self->bars[i]);
                    if (*(u16 *)(mesh + 0x16) > k) {
                        (*(Segment_7FA8 **)(mesh + 0x18))[k].red = red;
                        (*(Segment_7FA8 **)(mesh + 0x18))[k].green = green;
                        (*(Segment_7FA8 **)(mesh + 0x18))[k].blue = blue;
                    }
                }
            }
            red = (s32)(upperPulse_6B98[0][0] + (upperPulse_6B98[1][0] - upperPulse_6B98[0][0]) * Math_SinFloat(self->pulse[k]));
            green = (s32)(upperPulse_6B98[0][1] + (upperPulse_6B98[1][1] - upperPulse_6B98[0][1]) * Math_SinFloat(self->pulse[k]));
            blue = (s32)(upperPulse_6B98[0][2] + (upperPulse_6B98[1][2] - upperPulse_6B98[0][2]) * Math_SinFloat(self->pulse[k]));
            for (s32 i = 6; i < 12; i++) {
                u8 *mesh = meshOf_6B98(&self->bars[i]);
                if (*(u16 *)(mesh + 0x16) > k) {
                    (*(Segment_7FA8 **)(mesh + 0x18))[k].red = red;
                    (*(Segment_7FA8 **)(mesh + 0x18))[k].green = green;
                    (*(Segment_7FA8 **)(mesh + 0x18))[k].blue = blue;
                }
            }
        }
    } else if (self->page == 2 || self->page == 3) {
        if (Player_GetBattingSide(self->player) == 2) {
            self->sideFrame++;
            if (self->sideFrame >= 120) {
                self->sideFrame = 0;
            }
            s32 side = self->sideFrame / 60;
            if (self->sideFrame % 60 == 0) {
                for (s32 i = 0; i < 9; i++) {
                    s32 zone = Player_GetHotZone(self->player, i % 3, i / 3, side);
                    if (zone == 0) {
                        Picture_SetPalettes(&self->zones[i], &self->zoneColors[0]);
                    } else if (zone == 1) {
                        Picture_SetPalettes(&self->zones[i], &self->zoneColors[2]);
                    } else if (zone == -1) {
                        Picture_SetPalettes(&self->zones[i], &self->zoneColors[1]);
                    }
                }
                Picture_Load(&self->leftSide, LAYOUT_6B98, leftSideItems_6B98[side]);
                Picture_Load(&self->rightSide, LAYOUT_6B98, rightSideItems_6B98[side]);
            }
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset



extern f64 sin(f64);
/* Gives the sine of an angle. */
f32 Math_SinFloat(f32 arg0) {
    return sin(arg0);
}

/* Tells how well a batter hits one of the nine zones of the plate. */
s32 Player_GetHotZone(u8 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    if (arg1 > 2) {
        arg1 = 2;
    }
    if (arg2 > 2) {
        arg2 = 2;
    }
    if (arg3 == 1) {
        arg1 = 2 - arg1;
    }
    return ((s8 *)(arg0 + 0xCD))[arg2 * 3 + arg1];
}




extern void PlayerSheet_BuildPitchingFrames(void *, void *);
extern void PlayerSheet_BuildPitchingFrames2(void *, void *);
extern void PlayerSheet_BuildBattingFrames(void *, void *);
extern void PlayerSheet_BuildFieldingFrames(void *, void *);


/* Builds the pages of the player sheet and shows the first one. */
void PlayerSheet_Build(void *arg0) {
    void PlayerSheet_BuildAbilityPlates(u8 *, void *);
    void PlayerSheet_BuildCursor(u8 *, void *);
    u8 *p = (u8 *)arg0;
    *(void **)(p + 0x4C) = LayerGroup_New(*(void **)(p + 0x38), 11);
    PlayerSheet_BuildHeader((Screen_6B98 *)p, LayerGroup_GetLayer(*(void **)(p + 0x4C), 0));
    PlayerSheet_BuildPitching((Screen_6B98 *)p, LayerGroup_GetLayer(*(void **)(p + 0x4C), 1));
    PlayerSheet_BuildBatting((Screen_6B98 *)p, LayerGroup_GetLayer(*(void **)(p + 0x4C), 2));
    PlayerSheet_BuildPitchingFrames(p, LayerGroup_GetLayer(*(void **)(p + 0x4C), 3));
    PlayerSheet_BuildPitchingFrames2(p, LayerGroup_GetLayer(*(void **)(p + 0x4C), 4));
    PlayerSheet_BuildBattingFrames(p, LayerGroup_GetLayer(*(void **)(p + 0x4C), 5));
    PlayerSheet_BuildFieldingFrames(p, LayerGroup_GetLayer(*(void **)(p + 0x4C), 6));
    PlayerSheet_BuildStyle((Screen_6B98 *)p, LayerGroup_GetLayer(*(void **)(p + 0x4C), 7));
    PlayerSheet_BuildProfile((Screen_6B98 *)p, LayerGroup_GetLayer(*(void **)(p + 0x4C), 8));
    PlayerSheet_BuildAbilityPlates(p, LayerGroup_GetLayer(*(void **)(p + 0x4C), 9));
    PlayerSheet_BuildCursor(p, LayerGroup_GetLayer(*(void **)(p + 0x4C), 10));
    PlayerSheet_KeepCursorPlace(p, *(u32 *)(p + 0x44), *(u32 *)(p + 0x44));
    PlayerSheet_ShowPage((Screen_6B98 *)p, *(u32 *)(p + 0x44));
}
#pragma cplusplus on
/* The title of the pages, the arrows, the nameplate and the position. */
extern "C" void PlayerSheet_BuildHeader(Screen_6B98 *self, void *parent) {
    s32 i;
    s32 j;

    for (i = 0; i < 6; i++) {
        self->pageImages[i] = SurfBuilder_Create(0x40);
        for (s32 *item = pageItems_6B98[i]; *(u32 *)item != 0; item++) {
            SurfBuilder_AddGroup(self->pageImages[i], LAYOUT_6B98, *item);
        }
    }
    setParent_6B98(&self->header, parent);
    Pane_SetRoot(&self->header, 0);
    setTexture_6B98(&self->header, textureOf_6B98(self->pageImages[self->page], 1));
    s32 mode = Input_GetControllerType(self->controller);
    for (i = 0; i < 2; i++) {
        self->arrows[i] = (Item_6B98 *)Screen_CreateButtonIcon(parent, arrowKinds_6B98[i][mode]);
        Pane_SetRoot(self->arrows[i], 0);
        s16 *place = Layout_GetPlace(LAYOUT_6B98, arrowPlaces_6B98[i][mode]);
        setPlace_6B98(self->arrows[i], place[0], place[1]);
        self->buttons[i] = (Item_6B98 *)ButtonPicture_New(parent);
        Pane_SetRoot(self->buttons[i], 0);
        ((void (*)(void *, void *, s32))ButtonPicture_SetButton)(self->buttons[i], i == 0 ? (void *)4 : (void *)5, 0);
        place = Layout_GetPlace(LAYOUT_6B98, buttonPlaces_6B98[i][mode]);
        setPlace_6B98(self->buttons[i], place[0], place[1]);
    }
    self->nameplate = (Item_6B98 *)PlayerPlate_New(parent, 1);
    Pane_SetRoot(self->nameplate, 0);
    s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x40000390);
    setPlace_6B98(self->nameplate, place[0], place[1]);
    self->nameplate->SetPlayer(self->player);
    self->position = PositionBadge_New(parent);
    Pane_SetRoot(self->position, 0);
    place = Layout_GetPlace(LAYOUT_6B98, 0x40000394);
    setPlace_6B98(self->position, place[0], place[1]);
    showPosition_6B98(self->position, positionOf_6B98(self->player));
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
/* Builds the common part of the two pitching pages. */
extern "C" void PlayerSheet_BuildPitching(Screen_6B98 *self, void *parent) {
    s32 i;
    self->panelAImage = SurfBuilder_Create(0x40);
    for (i = 0; panelAItems_6B98[i] != 0; i++) {
        SurfBuilder_AddGroup(self->panelAImage, LAYOUT_6B98, panelAItems_6B98[i]);
    }
    setParent_6B98(&self->panelA, parent);
    Pane_SetRoot(&self->panelA, 0);
    setTexture_6B98(&self->panelA, textureOf_6B98(self->panelAImage, 1));
    self->bodyAImage = SurfBuilder_Create(0x40);
    for (i = 0; bodyAItems_6B98[i] != 0; i++) {
        SurfBuilder_AddFromFile(self->bodyAImage, LAYOUT_6B98, bodyAItems_6B98[i]);
    }
    SurfBuilder_AddFromFile(self->bodyAImage, LAYOUT_6B98, 0x4000BE54);
    SurfBuilder_AddFromFileAtPlace(self->bodyAImage, LAYOUT_6B98, 0x4007ECC8, LAYOUT_6B98, 0x4000049C);
    setParent_6B98(&self->bodyA, parent);
    Pane_SetRoot(&self->bodyA, 0);
    setTexture_6B98(&self->bodyA, textureOf_6B98(self->bodyAImage, 1));
    PlayerSheet_SetPageColor((s32)self, &self->bodyA, self->page);
    for (i = 0; i < 5; i++) {
        self->numbersA[i] = (Item_6B98 *)NumberText_Create(parent, 2, 4);
        Pane_SetRoot(self->numbersA[i], 0);
        NumberText_SetAlign(self->numbersA[i], 1);
        if (numberAPlaces_6B98[i] != 0) {
            s16 *place = Layout_GetPlace(LAYOUT_6B98, numberAPlaces_6B98[i]);
            setPlace_6B98(self->numbersA[i], place[0], place[1]);
        }
    }
    for (i = 0; i < 2; i++) {
        self->lettersA[i] = (Item_6B98 *)GradeIcon_CreateIn(parent);
        Pane_SetRoot(self->lettersA[i], 0);
        if (letterAPlaces_6B98[i] != 0) {
            s16 *place = Layout_GetPlace(LAYOUT_6B98, letterAPlaces_6B98[i]);
            setPlace_6B98(self->lettersA[i], place[0], place[1]);
        }
    }
    for (i = 0; i < 5; i++) {
        setParent_6B98(&self->iconsA[i], parent);
        Pane_SetRoot(&self->iconsA[i], 0);
        Picture_SetAutoPos(&self->iconsA[i], 0);
        if (iconAPlaces_6B98[i] != 0) {
            s16 *place = Layout_GetPlace(LAYOUT_6B98, iconAPlaces_6B98[i]);
            setPlace_6B98(&self->iconsA[i], place[0], place[1]);
        }
    }
    self->pitchImage = SurfBuilder_Create(0x40);
    setParent_6B98(&self->pitchPanel, parent);
    Picture_SetAutoPos(&self->pitchPanel, 0);
    Pane_SetRoot(&self->pitchPanel, 0);
    s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x4000049C);
    setPlace_6B98(&self->pitchPanel, place[0], place[1]);
    self->pitchLetter = (Item_6B98 *)GradeIcon_CreateIn(&self->pitchPanel);
    Pane_SetRoot(self->pitchLetter, 0);
    place = Layout_GetPlace(LAYOUT_6B98, 0x4007B2BC);
    setPlace_6B98(self->pitchLetter, place[0], place[1]);
    GradeIcon_SetPicture(self->pitchLetter, 0x23);
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            self->barImages[i] = SurfBuilder_Create(0x40);
            setParent_6B98(&self->bars[i], &self->pitchPanel);
            Picture_SetAutoPos(&self->bars[i], 0);
            Pane_SetRoot(&self->bars[i], 0);
        }
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
/* Builds the common part of the batting and fielding pages. */
extern "C" void PlayerSheet_BuildBatting(Screen_6B98 *self, void *parent) {
    s32 i;
    self->panelBImage = SurfBuilder_Create(0x40);
    for (i = 0; panelBItems_6B98[i] != 0; i++) {
        SurfBuilder_AddGroup(self->panelBImage, LAYOUT_6B98, panelBItems_6B98[i]);
    }
    setParent_6B98(&self->panelB, parent);
    Pane_SetRoot(&self->panelB, 0);
    setTexture_6B98(&self->panelB, textureOf_6B98(self->panelBImage, 1));
    self->bodyBImage = SurfBuilder_Create(0x40);
    for (i = 0; bodyBItems_6B98[i] != 0; i++) {
        SurfBuilder_AddGroup(self->bodyBImage, LAYOUT_6B98, bodyBItems_6B98[i]);
    }
    setParent_6B98(&self->bodyB, parent);
    Pane_SetRoot(&self->bodyB, 0);
    setTexture_6B98(&self->bodyB, textureOf_6B98(self->bodyBImage, 1));
    PlayerSheet_SetPageColor((s32)self, &self->bodyB, self->page);
    for (i = 0; i < 11; i++) {
        self->numbersB[i] = (Item_6B98 *)NumberText_Create(parent, 2, 4);
        Pane_SetRoot(self->numbersB[i], 0);
        NumberText_SetAlign(self->numbersB[i], 1);
        if (numberBPlaces_6B98[i] != 0) {
            s16 *place = Layout_GetPlace(LAYOUT_6B98, numberBPlaces_6B98[i]);
            setPlace_6B98(self->numbersB[i], place[0], place[1]);
        }
    }
    for (i = 0; i < 10; i++) {
        self->lettersB[i] = (Item_6B98 *)GradeIcon_CreateIn(parent);
        Pane_SetRoot(self->lettersB[i], 0);
        if (letterBPlaces_6B98[i] != 0) {
            s16 *place = Layout_GetPlace(LAYOUT_6B98, letterBPlaces_6B98[i]);
            setPlace_6B98(self->lettersB[i], place[0], place[1]);
        }
    }
    for (i = 0; i < 4; i++) {
        setParent_6B98(&self->iconsB[i], parent);
        Pane_SetRoot(&self->iconsB[i], 0);
        if (iconBPlaces_6B98[i] != 0) {
            Picture_SetAutoPos(&self->iconsB[i], 0);
            s16 *place = Layout_GetPlace(LAYOUT_6B98, iconBPlaces_6B98[i]);
            setPlace_6B98(&self->iconsB[i], place[0], place[1]);
        }
    }
    for (i = 0; i < 9; i++) {
        setParent_6B98(&self->zones[i], parent);
        Pane_SetRoot(&self->zones[i], 0);
        Picture_Load(&self->zones[i], LAYOUT_6B98, zoneItems_6B98[i]);
    }
    self->zoneColorItems[0] = FileData_LoadPalette(LAYOUT_6B98, 0x40097300);
    self->zoneColorItems[1] = FileData_LoadPalette(LAYOUT_6B98, 0x400970E0);
    self->zoneColorItems[2] = FileData_LoadPalette(LAYOUT_6B98, 0x4002BBA0);
    s32 *items = self->zoneColorItems;
    for (i = 0; i < 3; i++) {
        self->zoneColors[i].count = 1;
        self->zoneColors[i].items = &items[i];
    }
    setParent_6B98(&self->leftSide, parent);
    Pane_SetRoot(&self->leftSide, 0);
    setParent_6B98(&self->rightSide, parent);
    Pane_SetRoot(&self->rightSide, 0);
}
#pragma opt_common_subs reset
#pragma cplusplus reset




#pragma use_lmw_stmw on
/* Builds the fifteen empty frames of the abilities of the first pitching page. */
void PlayerSheet_BuildPitchingFrames(void *arg0, void *arg1) {
    extern s16 *Layout_GetPlace(s32, s32);
    extern void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
    u8 *self = (u8 *)arg0;
    s32 i;
    s32 x;
    s32 y;
    s32 dx;
    s32 dy;
    s16 *p;

    *(void **)(self + 0x3624) = SurfBuilder_Create(0x40);
    p = Layout_GetPlace(0x29F, 0x400003DC);
    x = p[0];
    y = p[1];
    dx = Layout_GetPlace(0x29F, 0x400003E0)[0] - x;
    dy = Layout_GetPlace(0x29F, 0x400003E4)[1] - y;
    for (i = 0; i < 15; i++) {
        SurfBuilder_AddGroupAt(*(void **)(self + 0x3624), 0x29F, 0x40007B30, x + dx * (i % 5), y + dy * (i / 5));
    }
    ((void (*)(void *, s32))Screen_AttachNode)(self + 0x3630, (s32)arg1);
    Pane_SetRoot(self + 0x3630, 0);
    Picture_SetData(self + 0x3630, SurfBuilder_Build(*(s32 *)(self + 0x3624), 1));
}

#pragma use_lmw_stmw on
#pragma dont_inline on
/* Builds the twenty empty frames of the abilities of the second pitching page. */
void PlayerSheet_BuildPitchingFrames2(void *arg0, void *arg1) {
    extern s16 *Layout_GetPlace(s32, s32);
    extern void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
    u8 *self = (u8 *)arg0;
    s32 i;
    s16 *p;
    s16 x;
    s16 y;
    s32 dx;
    s32 dy;

    *(void **)(self + 0x3730) = SurfBuilder_Create(0x40);
    p = Layout_GetPlace(0x29F, 0x400003E8);
    x = p[0];
    y = p[1];
    dx = Layout_GetPlace(0x29F, 0x400003EC)[0] - x;
    dy = Layout_GetPlace(0x29F, 0x400003F0)[1] - y;
    for (i = 0; i < 20; i++) {
        SurfBuilder_AddGroupAt(*(void **)(self + 0x3730), 0x29F, 0x40007B30, x + dx * (i % 5), y + dy * (i / 5));
    }

    Screen_AttachNode(self + 0x3740, (s32)arg1);
    Pane_SetRoot(self + 0x3740, 0);
    Picture_SetData(self + 0x3740, SurfBuilder_Build(*(s32 *)(self + 0x3730), 1));
}

#pragma use_lmw_stmw on
/* Builds the twenty empty frames of the batting abilities. */
void PlayerSheet_BuildBattingFrames(void *arg0, void *arg1) {
    extern s16 *Layout_GetPlace(s32, s32);
    extern void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
    u8 *self = (u8 *)arg0;
    s32 i;
    s32 x;
    s32 y;
    s32 dx;
    s32 dy;
    s16 *p;

    *(void **)(self + 0x3840) = SurfBuilder_Create(0x40);
    p = Layout_GetPlace(0x29F, 0x400003E8);
    x = p[0];
    y = p[1];
    dx = Layout_GetPlace(0x29F, 0x400003EC)[0] - x;
    dy = Layout_GetPlace(0x29F, 0x400003F0)[1] - y;
    for (i = 0; i < 20; i++) {
        SurfBuilder_AddGroupAt(*(void **)(self + 0x3840), 0x29F, 0x40007B30, x + dx * (i % 5), y + dy * (i / 5));
    }
    ((void (*)(void *, s32))Screen_AttachNode)(self + 0x3850, (s32)arg1);
    Pane_SetRoot(self + 0x3850, 0);
    Picture_SetData(self + 0x3850, SurfBuilder_Build(*(s32 *)(self + 0x3840), 1));
}

#pragma use_lmw_stmw on
/* Builds the fifteen empty frames of the running and fielding abilities. */
void PlayerSheet_BuildFieldingFrames(void *arg0, void *arg1) {
    extern s16 *Layout_GetPlace(s32, s32);
    extern void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
    u8 *self = (u8 *)arg0;
    s32 i;
    s32 x;
    s32 y;
    s32 dx;
    s32 dy;
    s16 *p;

    *(void **)(self + 0x3950) = SurfBuilder_Create(0x40);
    p = Layout_GetPlace(0x29F, 0x400003DC);
    x = p[0];
    y = p[1];
    dx = Layout_GetPlace(0x29F, 0x400003E0)[0] - x;
    dy = Layout_GetPlace(0x29F, 0x400003E4)[1] - y;
    for (i = 0; i < 15; i++) {
        SurfBuilder_AddGroupAt(*(void **)(self + 0x3950), 0x29F, 0x40007B30, x + dx * (i % 5), y + dy * (i / 5));
    }
    ((void (*)(void *, s32))Screen_AttachNode)(self + 0x3960, (s32)arg1);
    Pane_SetRoot(self + 0x3960, 0);
    Picture_SetData(self + 0x3960, SurfBuilder_Build(*(s32 *)(self + 0x3950), 1));
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* The page of the special abilities: a frame for each one. */
extern "C" void PlayerSheet_BuildStyle(Screen_6B98 *self, void *parent) {
    s32 i;
    self->gridImage = SurfBuilder_Create(0x40);
    for (i = 0; gridItems_6B98[i] != 0; i++) {
        SurfBuilder_AddGroup(self->gridImage, LAYOUT_6B98, gridItems_6B98[i]);
    }
    s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x400004A0);
    s32 x = place[0];
    s32 y = place[1];
    s32 width = Layout_GetPlace(LAYOUT_6B98, 0x400004A4)[0] - x;
    for (i = 0; i < 5; i++) {
        SurfBuilder_AddGroupAt(self->gridImage, LAYOUT_6B98, 0x40007B30, x + width * i, y);
    }
    place = Layout_GetPlace(LAYOUT_6B98, 0x400004A8);
    x = place[0];
    y = place[1];
    width = Layout_GetPlace(LAYOUT_6B98, 0x400004AC)[0] - x;
    s32 height = Layout_GetPlace(LAYOUT_6B98, 0x400004B0)[1] - y;
    for (i = 0; i < 30; i++) {
        SurfBuilder_AddGroupAt(self->gridImage, LAYOUT_6B98, 0x40007B30, x + width * (i % 5), y + height * (i / 5));
    }
    setParent_6B98(&self->gridPanel, parent);
    Pane_SetRoot(&self->gridPanel, 0);
    setTexture_6B98(&self->gridPanel, textureOf_6B98(self->gridImage, 1));
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern const s32 lbl_1_rodata_14CE8;
#pragma opt_common_subs off
/* The page of the profile. */
extern "C" void PlayerSheet_BuildProfile(Screen_6B98 *self, void *parent) {
    s32 i;
    self->profileImage = SurfBuilder_Create(0x40);
    for (i = 0; profileItems_6B98[i] != 0; i++) {
        SurfBuilder_AddGroup(self->profileImage, LAYOUT_6B98, profileItems_6B98[i]);
    }
    setParent_6B98(&self->profilePanel, parent);
    Pane_SetRoot(&self->profilePanel, 0);
    setTexture_6B98(&self->profilePanel, textureOf_6B98(self->profileImage, 1));
    for (i = 0; i < 3; i++) {
        self->texts[i] = (Item_6B98 *)Label_Add(parent, 16, lbl_1_rodata_14CE8);
        Pane_SetRoot(self->texts[i], 0);
        if (textPlaces_6B98[i] != 0) {
            s16 *place = Layout_GetPlace(LAYOUT_6B98, textPlaces_6B98[i]);
            setPlace_6B98(self->texts[i], place[0], place[1]);
        }
    }
    for (i = 0; i < 12; i++) {
        setParent_6B98(&self->profileIcons[i], parent);
        Pane_SetRoot(&self->profileIcons[i], 0);
        Picture_Load(&self->profileIcons[i], LAYOUT_6B98, profileIconItems_6B98[i]);
        Picture_SetAutoPos(&self->profileIcons[i], 0);
        if (profileIconPlaces_6B98[i] != 0) {
            s16 *place = Layout_GetPlace(LAYOUT_6B98, profileIconPlaces_6B98[i]);
            setPlace_6B98(&self->profileIcons[i], place[0], place[1]);
        }
    }
    for (i = 0; i < 6; i++) {
        setParent_6B98(&self->parts[i], parent);
        Pane_SetRoot(&self->parts[i], 0);
        if (partPlaces_6B98[i] != 0) {
            Picture_SetAutoPos(&self->parts[i], 0);
            s16 *place = Layout_GetPlace(LAYOUT_6B98, partPlaces_6B98[i]);
            setPlace_6B98(&self->parts[i], place[0], place[1]);
        }
    }
    for (i = 0; i < 5; i++) {
        self->profileNumbers[i] = (Item_6B98 *)NumberText_Create(parent, 2, 4);
        Pane_SetRoot(self->profileNumbers[i], 0);
        NumberText_SetAlign(self->profileNumbers[i], 1);
        if (profileNumberPlaces_6B98[i] != 0) {
            s16 *place = Layout_GetPlace(LAYOUT_6B98, profileNumberPlaces_6B98[i]);
            setPlace_6B98(self->profileNumbers[i], place[0], place[1]);
        }
    }
    for (i = 0; i < 9; i++) {
        self->profileLetters[i] = (Item_6B98 *)GradeIcon_CreateIn(parent);
        Pane_SetRoot(self->profileLetters[i], 0);
        s16 *place = Layout_GetPlace(LAYOUT_6B98, profileLetterPlaces_6B98[i]);
        setPlace_6B98(self->profileLetters[i], place[0], place[1]);
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset


/* Creates the 8 + 21 plates where the abilities are written. */
void PlayerSheet_BuildAbilityPlates(u8 *arg0, void *arg1) {
    u8 *p = arg0;
    int i;
    for (i = 0; i < 8; i++) {
        if (*(void **)(p + 0x360) == 0) {
            *(void **)(p + 0x360) = AbilityPlate_New(arg1);
            Pane_SetRoot(*(void **)(p + 0x360), 0);
        }
        p += 4;
    }
    for (i = 0; i < 0x15; i++) {
        if (*(void **)(arg0 + 0x380) == 0) {
            *(void **)(arg0 + 0x380) = AbilityPlate_New(arg1);
            Pane_SetRoot(*(void **)(arg0 + 0x380), 0);
        }
        arg0 += 4;
    }
}

#pragma cplusplus on
/* Creates the cursor that goes over the abilities. */
extern "C" void PlayerSheet_BuildCursor(u8 *arg0, void *arg1) {
    void *obj = StretchFrame_New(arg1, 0);
    *(void **)(arg0 + 0x4F18) = obj;
    Pane_SetRoot(obj, 0);
    StretchFrame_SetInnerSize(*(void **)(arg0 + 0x4F18), 98.0f, 28.0f);
    ((UnkA2FCCls *)*(void **)(arg0 + 0x4F18))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus on
struct VObjA664 { virtual void vf08(); virtual void vf0C(); virtual void vf10(u8); };
struct VObjA664b { virtual void vf08(); virtual void vf0C(); virtual void vf10(u8);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44(s32); };
#pragma cplusplus reset
#pragma cplusplus on
struct ScreenB53C;
struct ScreenB7E8;
struct ScreenBA94;
struct ScreenBD40;
extern "C" {
void PlayerSheet_DrawHeader(u8 *);
void PlayerSheet_DrawPitching(Screen_6B98 *);
void PlayerSheet_DrawBatting(Screen_6B98 *);
void PlayerSheet_DrawStyle(Screen_6B98 *);
void PlayerSheet_DrawProfile(Screen_6B98 *);
void PlayerSheet_DrawPitchingAbilities(ScreenB53C *);
void PlayerSheet_DrawPitchingAbilities2(ScreenB7E8 *);
void PlayerSheet_DrawBattingAbilities(ScreenBA94 *);
void PlayerSheet_DrawFieldingAbilities(ScreenBD40 *);
}
/* Shows one page and hides the others. */
extern "C" s32 PlayerSheet_ShowPage(Screen_6B98 *self, u32 page) {
    for (s32 i = 1; i <= 9; i++) {
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, (u8)i))->SetVisible(0);
    }
    if (self->valid) {
    PlayerSheet_DrawHeader((u8 *)self);
    switch ((s32)page) {
    case 0:
        PlayerSheet_DrawPitching(self);
        PlayerSheet_DrawPitchingAbilities((ScreenB53C *)self);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 1))->SetVisible(self->visible);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 3))->SetVisible(self->visible);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 9))->SetVisible(self->visible);
        break;
    case 1:
        PlayerSheet_DrawPitching(self);
        PlayerSheet_DrawPitchingAbilities2((ScreenB7E8 *)self);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 1))->SetVisible(self->visible);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 4))->SetVisible(self->visible);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 9))->SetVisible(self->visible);
        break;
    case 2:
        PlayerSheet_DrawBatting(self);
        PlayerSheet_DrawBattingAbilities((ScreenBA94 *)self);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 2))->SetVisible(self->visible);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 5))->SetVisible(self->visible);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 9))->SetVisible(self->visible);
        break;
    case 3:
        PlayerSheet_DrawBatting(self);
        PlayerSheet_DrawFieldingAbilities((ScreenBD40 *)self);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 2))->SetVisible(self->visible);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 6))->SetVisible(self->visible);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 9))->SetVisible(self->visible);
        break;
    case 4:
        PlayerSheet_DrawStyle(self);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 7))->SetVisible(self->visible);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 9))->SetVisible(self->visible);
        break;
    case 5:
        PlayerSheet_DrawProfile(self);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 8))->SetVisible(self->visible);
        break;
    }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Puts the title of the page, the name and the position badge. */
extern "C" void PlayerSheet_DrawHeader(u8 *arg0) {
    Picture_SetData(arg0 + 0x250, SurfBuilder_Build(*(s32 *)(arg0 + *(s32 *)(arg0 + 0x44) * 4 + 0x22C), 1));
    (*(VObjA664b **)(arg0 + 0x4F10))->vf44(*(s32 *)(arg0 + 0x50));
    (*(VObjA664b **)(arg0 + 0x4F10))->vf10(*(u8 *)(arg0 + 0x40));
    PositionBadge_SetPosition(*(void **)(arg0 + 0x4F14), Player_GetMainPosition(*(s32 *)(arg0 + 0x50)));
    (*(VObjA664 **)(arg0 + 0x4F14))->vf10(*(u8 *)(arg0 + 0x40));
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
u8 Player_GetControl(void *);
u8 Player_GetStamina(void *);
u8 Player_GetRecordTeam(void *);
u16 Player_GetEarnedRunAverage(void *);
u8 Player_GetPitchSpeed(void *);
u16 Player_GetPitchingForm(void *);
u8 Player_GetThrowingHand(void *);
u8 Player_GetRoleAptitude(void *, s32);
u16 Player_GetUniformNumber(void *);
u8 Pitch_KmhToMph(u8);
s32 Team_IsMinorLeague(s32);
s32 PitchingForm_GetKind(u16);
void PlayerSheet_DrawPitches(Screen_6B98 *);
}
/* Fills the common part of the pitching pages: ERA, number, speed, control, stamina and pitches. */
extern "C" void PlayerSheet_DrawPitching(Screen_6B98 *self) {
    PlayerSheet_SetPageColor((s32)self, &self->bodyA, self->page);
    NumberText_SetEra(self->numbersA[0], Player_GetEarnedRunAverage(self->player), 0);
    self->numbersA[1]->SetVisible(1);
    u16 extra = Player_GetUniformNumber(self->player);
    if (extra >= 0xFFF) {
        NumberText_SetValue(self->numbersA[1], 999, 1, 1);
        s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x4000042C);
        setPlace_6B98(self->numbersA[1], place[0], place[1]);
    } else if (extra >= 0xC00) {
        NumberText_SetValue(self->numbersA[1], extra & 0x3FF, 3, 0);
        s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x4000042C);
        setPlace_6B98(self->numbersA[1], place[0], place[1]);
    } else if (extra >= 0x800) {
        NumberText_SetValue(self->numbersA[1], extra & 0x3FF, 2, 0);
        s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x40000428);
        setPlace_6B98(self->numbersA[1], place[0], place[1]);
    } else if (extra >= 0x400) {
        NumberText_SetValue(self->numbersA[1], extra & 0x3FF, 1, 0);
        s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x40000424);
        setPlace_6B98(self->numbersA[1], place[0], place[1]);
    } else {
        self->numbersA[1]->SetVisible(0);
    }
    u8 level = Pitch_KmhToMph(Player_GetPitchSpeed(self->player));
    NumberText_SetValue(self->numbersA[2], level, 1, 0);
    if (self->batterChanges & 1) {
        NumberText_SetColor(self->numbersA[2], 1);
    } else {
        NumberText_SetColor(self->numbersA[2], 0);
    }
    NumberText_SetValue(self->numbersA[3], Player_GetControl(self->player), 1, 0);
    if (self->batterChanges & 2) {
        NumberText_SetColor(self->numbersA[3], 1);
    } else {
        NumberText_SetColor(self->numbersA[3], 0);
    }
    NumberText_SetValue(self->numbersA[4], Player_GetStamina(self->player), 1, 0);
    if (self->batterChanges & 4) {
        NumberText_SetColor(self->numbersA[4], 1);
    } else {
        NumberText_SetColor(self->numbersA[4], 0);
    }
    if (Team_IsMinorLeague(Player_GetRecordTeam(self->player)) != 0) {
        self->iconsA[0].SetVisible(0);
    } else if (kindItems_6B98[Player_GetRecordTeam(self->player)] != 0) {
        self->iconsA[0].SetVisible(1);
        Picture_Load(&self->iconsA[0], LAYOUT_6B98, kindItems_6B98[Player_GetRecordTeam(self->player)]);
    } else {
        self->iconsA[0].SetVisible(0);
    }
    Picture_Load(&self->iconsA[1], LAYOUT_6B98, (&throwItems_6B98[0][0])[Player_GetThrowingHand(self->player) * 3 + Player_GetBattingSide(self->player)]);
    s32 growth = PitchingForm_GetKind(Player_GetPitchingForm(self->player));
    Picture_Load(&self->iconsA[2], LAYOUT_6B98, growthItems_6B98[growth]);
    if (Player_GetRoleAptitude(self->player, 0)) {
        Picture_Load(&self->iconsA[3], LAYOUT_6B98, 0x40076DD4);
    } else if (Player_GetRoleAptitude(self->player, 1)) {
        Picture_Load(&self->iconsA[3], LAYOUT_6B98, 0x40076E64);
    } else if (Player_GetRoleAptitude(self->player, 2)) {
        Picture_Load(&self->iconsA[3], LAYOUT_6B98, 0x40076EAC);
    } else {
        Picture_Load(&self->iconsA[3], LAYOUT_6B98, 0x40076E1C);
    }
    if (self->batterChanges & 2) {
        GradeIcon_SetPicture(self->lettersA[0], 0x23);
    } else {
        GradeIcon_ShowPlayerValue(self->lettersA[0], self->player, 6);
    }
    if (self->batterChanges & 4) {
        GradeIcon_SetPicture(self->lettersA[1], 0x23);
    } else {
        GradeIcon_ShowPlayerValue(self->lettersA[1], self->player, 7);
    }
    PlayerSheet_DrawPitches(self);
    if (self->batterChanges & 8) {
        self->pitchLetter->SetVisible(1);
    } else {
        self->pitchLetter->SetVisible(0);
    }
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0 && PlayerSheet_GetOriginIcon(self) != 0) {
        self->iconsA[4].SetVisible(1);
        Picture_Load(&self->iconsA[4], LAYOUT_6B98, stateItems_6B98[PlayerSheet_GetOriginIcon(self)]);
    } else {
        self->iconsA[4].SetVisible(0);
    }
}
#pragma cplusplus reset


/* Tells a pitcher's control, 0 to 255. */
u8 Player_GetControl(void* arg0) {
    return *(u8*)((u8*)arg0 + 0x91);
}

/* Tells a pitcher's stamina, 0 to 255. */
u8 Player_GetStamina(void* arg0) {
    return *(u8*)((u8*)arg0 + 0x92);
}

/* Tells which team a player belongs to. */
u8 Player_GetRecordTeam(void* arg0) {
    return *(u8*)((u8*)arg0 + 0x54);
}
#pragma cplusplus on
extern "C" {
u8 Player_GetContact(u8 *);
u8 Player_GetPower(u8 *);
u8 Player_GetRunSpeed(u8 *);
u8 Player_GetArmStrength(u8 *);
u8 Player_GetFielding(u8 *);
u8 Player_GetErrorResistance(u8 *);
u16 Player_GetBattingForm(u8 *);
u8 Player_GetTrajectory(void *);
u16 Player_GetBattingAverage(void *);
u16 Player_GetHomeRuns(void *);
u16 Player_GetRunsBattedIn(void *);
s32 BattingForm_GetKind(s32);
s32 Player_GetHotZone(u8 *, u32, u32, u32);
}
#pragma dont_inline on
/* Fills the common part of the batting and fielding pages: average, home runs, letters and hot zones. */
extern "C" void PlayerSheet_DrawBatting(Screen_6B98 *self) {
    PlayerSheet_SetPageColor((s32)self, &self->bodyB, self->page);
    NumberText_SetAverage(self->numbersB[0], Player_GetBattingAverage(self->player), 0);
    if (Player_GetHomeRuns(self->player) >= 0x3FF) {
        NumberText_SetValue(self->numbersB[1], 999, 1, 1);
    } else {
        NumberText_SetValue(self->numbersB[1], Player_GetHomeRuns(self->player), 1, 0);
    }
    if (Player_GetRunsBattedIn(self->player) >= 0x3FF) {
        NumberText_SetValue(self->numbersB[2], 999, 1, 1);
    } else {
        NumberText_SetValue(self->numbersB[2], Player_GetRunsBattedIn(self->player), 1, 0);
    }
    self->numbersB[3]->SetVisible(1);
    u16 extra = Player_GetUniformNumber(self->player);
    if (extra >= 0xFFF) {
        NumberText_SetValue(self->numbersB[3], 999, 1, 1);
        s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x4000042C);
        setPlace_6B98(self->numbersB[3], place[0], place[1]);
    } else if (extra >= 0xC00) {
        NumberText_SetValue(self->numbersB[3], extra & 0x3FF, 3, 0);
        s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x4000042C);
        setPlace_6B98(self->numbersB[3], place[0], place[1]);
    } else if (extra >= 0x800) {
        NumberText_SetValue(self->numbersB[3], extra & 0x3FF, 2, 0);
        s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x40000428);
        setPlace_6B98(self->numbersB[3], place[0], place[1]);
    } else if (extra >= 0x400) {
        NumberText_SetValue(self->numbersB[3], extra & 0x3FF, 1, 0);
        s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x40000424);
        setPlace_6B98(self->numbersB[3], place[0], place[1]);
    } else {
        self->numbersB[3]->SetVisible(0);
    }
    NumberText_SetValue(self->numbersB[4], Player_GetTrajectory(self->player) + 1, 1, 0);
    NumberText_SetValue(self->numbersB[5], Player_GetContact(self->player), 1, 0);
    if (self->pitcherChanges & 1) {
        NumberText_SetColor(self->numbersB[5], 1);
    } else {
        NumberText_SetColor(self->numbersB[5], 0);
    }
    NumberText_SetValue(self->numbersB[6], Player_GetPower(self->player), 1, 0);
    if (self->pitcherChanges & 2) {
        NumberText_SetColor(self->numbersB[6], 1);
    } else {
        NumberText_SetColor(self->numbersB[6], 0);
    }
    NumberText_SetValue(self->numbersB[7], Player_GetRunSpeed(self->player), 1, 0);
    if (self->pitcherChanges & 4) {
        NumberText_SetColor(self->numbersB[7], 1);
    } else {
        NumberText_SetColor(self->numbersB[7], 0);
    }
    NumberText_SetValue(self->numbersB[8], Player_GetArmStrength(self->player), 1, 0);
    if (self->pitcherChanges & 8) {
        NumberText_SetColor(self->numbersB[8], 1);
    } else {
        NumberText_SetColor(self->numbersB[8], 0);
    }
    NumberText_SetValue(self->numbersB[9], Player_GetFielding(self->player), 1, 0);
    if (self->pitcherChanges & 16) {
        NumberText_SetColor(self->numbersB[9], 1);
    } else {
        NumberText_SetColor(self->numbersB[9], 0);
    }
    NumberText_SetValue(self->numbersB[10], Player_GetErrorResistance(self->player), 1, 0);
    GradeIcon_ShowPlayerValue(self->lettersB[0], self->player, 12);
    if (self->pitcherChanges & 1) {
        GradeIcon_SetPicture(self->lettersB[1], 0x23);
    } else {
        GradeIcon_ShowPlayerValue(self->lettersB[1], self->player, 0);
    }
    if (self->pitcherChanges & 2) {
        GradeIcon_SetPicture(self->lettersB[2], 0x23);
    } else {
        GradeIcon_ShowPlayerValue(self->lettersB[2], self->player, 1);
    }
    if (self->pitcherChanges & 4) {
        GradeIcon_SetPicture(self->lettersB[3], 0x23);
    } else {
        GradeIcon_ShowPlayerValue(self->lettersB[3], self->player, 2);
    }
    if (self->pitcherChanges & 8) {
        GradeIcon_SetPicture(self->lettersB[4], 0x23);
    } else {
        GradeIcon_ShowPlayerValue(self->lettersB[4], self->player, 3);
    }
    if (self->pitcherChanges & 16) {
        GradeIcon_SetPicture(self->lettersB[5], 0x23);
    } else {
        GradeIcon_ShowPlayerValue(self->lettersB[5], self->player, 4);
    }
    GradeIcon_ShowPlayerValue(self->lettersB[6], self->player, 5);
    GradeIcon_ShowPlayerValue(self->lettersB[7], self->player, 13);
    GradeIcon_ShowPlayerValue(self->lettersB[8], self->player, 14);
    GradeIcon_ShowPlayerValue(self->lettersB[9], self->player, 15);
    if (Team_IsMinorLeague(Player_GetRecordTeam(self->player)) != 0) {
        self->iconsB[0].SetVisible(0);
    } else if (kindItems_6B98[Player_GetRecordTeam(self->player)] != 0) {
        self->iconsB[0].SetVisible(1);
        Picture_Load(&self->iconsB[0], LAYOUT_6B98, kindItems_6B98[Player_GetRecordTeam(self->player)]);
    } else {
        self->iconsB[0].SetVisible(0);
    }
    Picture_Load(&self->iconsB[1], LAYOUT_6B98, (&throwItems_6B98[0][0])[Player_GetThrowingHand(self->player) * 3 + Player_GetBattingSide(self->player)]);
    s32 stance = BattingForm_GetKind(Player_GetBattingForm(self->player));
    Picture_Load(&self->iconsB[2], LAYOUT_6B98, stanceItems_6B98[stance]);
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0 && PlayerSheet_GetOriginIcon(self) != 0) {
        self->iconsB[3].SetVisible(1);
        Picture_Load(&self->iconsB[3], LAYOUT_6B98, stateItems_6B98[PlayerSheet_GetOriginIcon(self)]);
    } else {
        self->iconsB[3].SetVisible(0);
    }
    s32 side = Player_GetBattingSide(self->player);
    if (side == 2) {
        side = 0;
    }
    for (s32 i = 0; i < 9; i++) {
        s32 zone = Player_GetHotZone(self->player, i % 3, i / 3, side);
        if (zone == 0) {
            Picture_SetPalettes(&self->zones[i], &self->zoneColors[0]);
        } else if (zone == 1) {
            Picture_SetPalettes(&self->zones[i], &self->zoneColors[2]);
        } else if (zone == -1) {
            Picture_SetPalettes(&self->zones[i], &self->zoneColors[1]);
        }
    }
    Picture_Load(&self->leftSide, LAYOUT_6B98, leftSideItems_6B98[side]);
    Picture_Load(&self->rightSide, LAYOUT_6B98, rightSideItems_6B98[side]);
}
#pragma dont_inline reset
#pragma cplusplus reset


/* Tells a player's contact, 1 to 15. */
u8 Player_GetContact(u8 *arg0) { return arg0[0x72]; }

/* Tells a player's power, 0 to 255. */
u8 Player_GetPower(u8 *arg0) { return arg0[0x73]; }

/* Tells a player's running speed, 1 to 15. */
u8 Player_GetRunSpeed(u8 *arg0) { return arg0[0x74]; }

/* Tells a player's arm strength, 1 to 15. */
u8 Player_GetArmStrength(u8 *arg0) { return arg0[0x75]; }

/* Tells a player's fielding, 1 to 15. */
u8 Player_GetFielding(u8 *arg0) {
    return arg0[0x76];
}

/* Tells how well a player avoids errors, 1 to 15. */
u8 Player_GetErrorResistance(u8 *arg0) {
    return arg0[0x77];
}

/* Tells a player's batting stance. */
u16 Player_GetBattingForm(u8 *arg0) {
    return *(u16 *)(arg0 + 0x5C);
}
#pragma cplusplus on
extern "C" s32 AbilityPlate_Show(s32, s32, s32, s32, s32);
class WidgetB53C {
public:
    virtual void vf08(void);
    virtual void vf0C(void);
    virtual void vf10(s32 on);
};
typedef struct ScreenB53C {
    u8 unk0[0x50];
    void *player;
    u8 unk54[0x360 - 0x54];
    WidgetB53C *mainAbilities[8];
    WidgetB53C *gridAbilities[15];
} ScreenB53C;
extern "C" {
s16 *Layout_GetPlace(s32, s32);
void PlayerSheet_ClearAbilities(u8 *arg0);
u8 Ability_GetGrade(void *, s32);
s32 Ability_Has(void *, s32, s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
}
/* Writes the pitcher's eight graded abilities and the special ones of the first page. */
extern "C" void PlayerSheet_DrawPitchingAbilities(ScreenB53C *self) {
    s32 i; s32 x; s32 y; s32 w; s32 h; s32 id2; s32 j; s16 *v;
    PlayerSheet_ClearAbilities((u8 *)self);
    {
        v = Layout_GetPlace(0x29F, 0x400003C8);
        x = v[0];
        y = v[1];
        w = Layout_GetPlace(0x29F, 0x400003CC)[0] - x;
        h = Layout_GetPlace(0x29F, 0x400003D0)[1] - y;
        for (i = 0; i < 8; i++) {
            s32 id = lbl_1_data_1398[i];
            {u8 st = Ability_GetGrade(self->player, id); ((s32 (*)(s32, s32, s32, s32, s32))AbilityPlate_Show)((s32)((s32)self->mainAbilities[i]), (s32)(id), (s32)(st), (s32)(1), (s32)(0));}
            self->mainAbilities[i]->vf10(1);
            Pane_SetX(self->mainAbilities[i], x + w * (i % 4));
            Pane_SetY(self->mainAbilities[i], y + h * (i / 4));
        }
    }
    {
        v = Layout_GetPlace(0x29F, 0x400003DC);
        x = v[0];
        y = v[1];
        w = Layout_GetPlace(0x29F, 0x400003E0)[0] - x;
        h = Layout_GetPlace(0x29F, 0x400003E4)[1] - y;
        for (i = 0; i < 15; i++) {

            for (j = 0; j < 2; j++) {
                id2 = lbl_1_data_13B8[i][j];
                if (id2 != 0 && Ability_Has(self->player, id2, 0) != 0) {
                    ((s32 (*)(s32, s32, s32, s32, s32))AbilityPlate_Show)((s32)((s32)self->gridAbilities[i]), (s32)(id2), (s32)(3), (s32)(0), (s32)(0));
                    self->gridAbilities[i]->vf10(1);
                    Pane_SetX(self->gridAbilities[i], x + w * (i % 5));
                    Pane_SetY(self->gridAbilities[i], y + h * (i / 5));
                    break;
                }
            }
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 AbilityPlate_Show(s32, s32, s32, s32, s32);
class WidgetB7E8 {
public:
    virtual void vf08(void);
    virtual void vf0C(void);
    virtual void vf10(s32 on);
};
typedef struct ScreenB7E8 {
    u8 unk0[0x50];
    void *player;
    u8 unk54[0x360 - 0x54];
    WidgetB7E8 *mainAbilities[8];
    WidgetB7E8 *gridAbilities[15];
} ScreenB7E8;
extern "C" {
s16 *Layout_GetPlace(s32, s32);
void PlayerSheet_ClearAbilities(u8 *arg0);
u8 Ability_GetGrade(void *, s32);
s32 Ability_Has(void *, s32, s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
}
/* Writes the pitcher's abilities of the second page: injuries, consistency and three more. */
extern "C" void PlayerSheet_DrawPitchingAbilities2(ScreenB7E8 *self) {
    s32 i; s32 x; s32 y; s32 w; s32 h; s32 id2; s32 j; s16 *v;
    PlayerSheet_ClearAbilities((u8 *)self);
    {
        v = Layout_GetPlace(0x29F, 0x400003C8);
        x = v[0];
        y = v[1];
        w = Layout_GetPlace(0x29F, 0x400003CC)[0] - x;
        h = Layout_GetPlace(0x29F, 0x400003D0)[1] - y;
        for (i = 0; i < 4; i++) {
            s32 id = lbl_1_data_1430[i];
            {u8 st = Ability_GetGrade(self->player, id); ((s32 (*)(s32, s32, s32, s32, s32))AbilityPlate_Show)((s32)((s32)self->mainAbilities[i]), (s32)(id), (s32)(st), (s32)(1), (s32)(0));}
            self->mainAbilities[i]->vf10(1);
            Pane_SetX(self->mainAbilities[i], x + w * (i % 4));
            Pane_SetY(self->mainAbilities[i], y + h * (i / 4));
        }
    }
    {
        v = Layout_GetPlace(0x29F, 0x400003E8);
        x = v[0];
        y = v[1];
        w = Layout_GetPlace(0x29F, 0x400003EC)[0] - x;
        h = Layout_GetPlace(0x29F, 0x400003F0)[1] - y;
        for (i = 0; i < 3; i++) {

            for (j = 0; j < 2; j++) {
                id2 = lbl_1_data_1440[i][j];
                if (id2 != 0 && Ability_Has(self->player, id2, 0) != 0) {
                    ((s32 (*)(s32, s32, s32, s32, s32))AbilityPlate_Show)((s32)((s32)self->gridAbilities[i]), (s32)(id2), (s32)(3), (s32)(0), (s32)(0));
                    self->gridAbilities[i]->vf10(1);
                    Pane_SetX(self->gridAbilities[i], x + w * (i % 5));
                    Pane_SetY(self->gridAbilities[i], y + h * (i / 5));
                    break;
                }
            }
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 AbilityPlate_Show(s32, s32, s32, s32, s32);
class WidgetBA94 {
public:
    virtual void vf08(void);
    virtual void vf0C(void);
    virtual void vf10(s32 on);
};
typedef struct ScreenBA94 {
    u8 unk0[0x50];
    void *player;
    u8 unk54[0x360 - 0x54];
    WidgetBA94 *mainAbilities[8];
    WidgetBA94 *gridAbilities[15];
} ScreenBA94;
extern "C" {
s16 *Layout_GetPlace(s32, s32);
void PlayerSheet_ClearAbilities(u8 *arg0);
u8 Ability_GetGrade(void *, s32);
s32 Ability_Has(void *, s32, s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
}
/* Writes the batter's abilities. */
extern "C" void PlayerSheet_DrawBattingAbilities(ScreenBA94 *self) {
    s32 i; s32 x; s32 y; s32 w; s32 h; s32 id2; s32 j; s16 *v;
    PlayerSheet_ClearAbilities((u8 *)self);
    {
        v = Layout_GetPlace(0x29F, 0x400003C8);
        x = v[0];
        y = v[1];
        w = Layout_GetPlace(0x29F, 0x400003CC)[0] - x;
        h = Layout_GetPlace(0x29F, 0x400003D0)[1] - y;
        for (i = 0; i < 4; i++) {
            s32 id = lbl_1_data_1458[i];
            {u8 st = Ability_GetGrade(self->player, id); ((s32 (*)(s32, s32, s32, s32, s32))AbilityPlate_Show)((s32)((s32)self->mainAbilities[i]), (s32)(id), (s32)(st), (s32)(1), (s32)(0));}
            self->mainAbilities[i]->vf10(1);
            Pane_SetX(self->mainAbilities[i], x + w * (i % 4));
            Pane_SetY(self->mainAbilities[i], y + h * (i / 4));
        }
    }
    {
        v = Layout_GetPlace(0x29F, 0x400003E8);
        x = v[0];
        y = v[1];
        w = Layout_GetPlace(0x29F, 0x400003EC)[0] - x;
        h = Layout_GetPlace(0x29F, 0x400003F0)[1] - y;
        for (i = 0; i < 19; i++) {

            for (j = 0; j < 2; j++) {
                id2 = lbl_1_data_1468[i][j];
                if (id2 != 0 && Ability_Has(self->player, id2, 0) != 0) {
                    ((s32 (*)(s32, s32, s32, s32, s32))AbilityPlate_Show)((s32)((s32)self->gridAbilities[i]), (s32)(id2), (s32)(3), (s32)(0), (s32)(0));
                    self->gridAbilities[i]->vf10(1);
                    Pane_SetX(self->gridAbilities[i], x + w * (i % 5));
                    Pane_SetY(self->gridAbilities[i], y + h * (i / 5));
                    break;
                }
            }
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 AbilityPlate_Show(s32, s32, s32, s32, s32);
class WidgetBD40 {
public:
    virtual void vf08(void);
    virtual void vf0C(void);
    virtual void vf10(s32 on);
};
typedef struct ScreenBD40 {
    u8 unk0[0x50];
    void *player;
    u8 unk54[0x360 - 0x54];
    WidgetBD40 *mainAbilities[8];
    WidgetBD40 *gridAbilities[15];
} ScreenBD40;
extern "C" {
s16 *Layout_GetPlace(s32, s32);
void PlayerSheet_ClearAbilities(u8 *arg0);
u8 Ability_GetGrade(void *, s32);
s32 Ability_Has(void *, s32, s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
}
/* Writes the running and fielding abilities. */
extern "C" void PlayerSheet_DrawFieldingAbilities(ScreenBD40 *self) {
    s32 i; s32 x; s32 y; s32 w; s32 h; s32 id2; s32 j; s16 *v;
    PlayerSheet_ClearAbilities((u8 *)self);
    {
        v = Layout_GetPlace(0x29F, 0x400003C8);
        x = v[0];
        y = v[1];
        w = Layout_GetPlace(0x29F, 0x400003CC)[0] - x;
        h = Layout_GetPlace(0x29F, 0x400003D0)[1] - y;
        for (i = 0; i < 8; i++) {
            s32 id = lbl_1_data_1500[i];
            {u8 st = Ability_GetGrade(self->player, id); ((s32 (*)(s32, s32, s32, s32, s32))AbilityPlate_Show)((s32)((s32)self->mainAbilities[i]), (s32)(id), (s32)(st), (s32)(1), (s32)(0));}
            self->mainAbilities[i]->vf10(1);
            Pane_SetX(self->mainAbilities[i], x + w * (i % 4));
            Pane_SetY(self->mainAbilities[i], y + h * (i / 4));
        }
    }
    {
        v = Layout_GetPlace(0x29F, 0x400003DC);
        x = v[0];
        y = v[1];
        w = Layout_GetPlace(0x29F, 0x400003E0)[0] - x;
        h = Layout_GetPlace(0x29F, 0x400003E4)[1] - y;
        for (i = 0; i < 12; i++) {

            for (j = 0; j < 2; j++) {
                id2 = lbl_1_data_1520[i][j];
                if (id2 != 0 && Ability_Has(self->player, id2, 0) != 0) {
                    ((s32 (*)(s32, s32, s32, s32, s32))AbilityPlate_Show)((s32)((s32)self->gridAbilities[i]), (s32)(id2), (s32)(3), (s32)(0), (s32)(0));
                    self->gridAbilities[i]->vf10(1);
                    Pane_SetX(self->gridAbilities[i], x + w * (i % 5));
                    Pane_SetY(self->gridAbilities[i], y + h * (i / 5));
                    break;
                }
            }
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void PlayerSheet_ClearAbilities(u8 *);
s32 Ability_Has(void *, s32, s32);
}
/* Fills the page of the special abilities. */
extern "C" void PlayerSheet_DrawStyle(Screen_6B98 *self) {
    s32 i;
    s32 x;
    s32 y;
    s32 width;
    s32 height;
    s32 id2;
    s32 j;
    s16 *place;
    PlayerSheet_ClearAbilities((u8 *)self);
    place = Layout_GetPlace(LAYOUT_6B98, 0x400004A0);
    x = place[0];
    y = place[1];
    width = Layout_GetPlace(LAYOUT_6B98, 0x400004A4)[0] - x;
    for (i = 0; i < 5; i++) {
        if (i != 0) {
            s32 id = ids1580_6B98[i];
            if (id != 0 && Ability_Has(self->player, id, 0) != 0) {
                setAbility_6B98(self->mainAbilities[i], id, 3, 0, 0);
                self->mainAbilities[i]->SetVisible(1);
                Pane_SetX(self->mainAbilities[i], x + width * (i % 5));
                Pane_SetY(self->mainAbilities[i], y);
            }
        }
    }
    for (i = 0; i < 13; i++) {
        if (positionOf_6B98(self->player) != 1) {
            break;
        }
        id2 = ids1640_6B98[i];
        if (id2 != 0 && Ability_Has(self->player, id2, 0) != 0) {
            setAbility_6B98(self->mainAbilities[0], id2, 3, 0, 0);
            self->mainAbilities[0]->SetVisible(1);
            Pane_SetX(self->mainAbilities[0], x);
            Pane_SetY(self->mainAbilities[0], y);
            break;
        }
    }
    place = Layout_GetPlace(LAYOUT_6B98, 0x400004A8);
    x = place[0];
    y = place[1];
    width = Layout_GetPlace(LAYOUT_6B98, 0x400004AC)[0] - x;
    height = Layout_GetPlace(LAYOUT_6B98, 0x400004B0)[1] - y;
    for (i = 0; i < 21; i++) {
        if (i != 14) {
            for (j = 0; j < 2; j++) {
                id2 = ids1598_6B98[i][j];
                if (id2 != 0 && Ability_Has(self->player, id2, 0) != 0) {
                    setAbility_6B98(self->gridAbilities[i], id2, 3, 0, 0);
                    self->gridAbilities[i]->SetVisible(1);
                    Pane_SetX(self->gridAbilities[i], x + width * (i % 5));
                    Pane_SetY(self->gridAbilities[i], y + height * (i / 5));
                    break;
                }
            }
        }
    }
    for (i = 0; i < 10; i++) {
        id2 = ids1678_6B98[i];
        if (id2 != 0 && Ability_Has(self->player, id2, 0) != 0) {
            setAbility_6B98(self->gridAbilities[14], id2, 3, 0, 0);
            self->gridAbilities[14]->SetVisible(1);
            Pane_SetX(self->gridAbilities[14], x + width * 4);
            Pane_SetY(self->gridAbilities[14], y + height * 2);
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void *Player_GetFirstName(void *);
void *Player_GetLastName(void *);
u8 Player_GetAptitude(void *, s32);
u8 Player_GetProYears(void *);
u16 Player_GetBirthYear(u8 *);
u16 Player_GetBirthMonth(u8 *);
u16 Player_GetBirthDay(u8 *);
u32 Player_GetVoiceKey(void *);
u8 Player_GetBatType(void *);
u8 Player_GetGloveColor(void *);
u8 Player_GetAccessory2(void *);
u8 Player_GetAccessory1(u8 *);
void *Voice_GetNameText(s32);
}
/* Fills the page of the profile. */
extern "C" void PlayerSheet_DrawProfile(Screen_6B98 *self) {
    self->texts[0]->SetName(Player_GetFirstName(self->player), 14);
    self->texts[0]->SetVisible(self->visible);
    self->texts[1]->SetName(Player_GetLastName(self->player), 14);
    self->texts[1]->SetVisible(self->visible);
    if (Player_GetProYears(self->player) == 0) {
        NumberText_SetValue(self->profileNumbers[0], 0, 1, 1);
    } else if (Player_GetProYears(self->player) > 99) {
        NumberText_SetValue(self->profileNumbers[0], 99, 1, 0);
    } else {
        NumberText_SetValue(self->profileNumbers[0], Player_GetProYears(self->player), 1, 0);
    }
    self->profileNumbers[0]->SetVisible(self->visible);
    NumberText_SetValue(self->profileNumbers[1], Player_GetBirthYear(self->player), 1, 0);
    self->profileNumbers[1]->SetVisible(self->visible);
    NumberText_SetValue(self->profileNumbers[2], Player_GetBirthMonth(self->player), 1, 0);
    self->profileNumbers[2]->SetVisible(self->visible);
    NumberText_SetValue(self->profileNumbers[3], Player_GetBirthDay(self->player), 1, 0);
    self->profileNumbers[3]->SetVisible(self->visible);
    void *text = Voice_GetNameText(Player_GetVoiceKey(self->player));
    if (text != 0) {
        self->profileIcons[0].SetVisible(0);
        self->texts[2]->SetVisible(1);
        self->texts[2]->SetText(text);
    } else {
        self->profileIcons[0].SetVisible(1);
        self->texts[2]->SetVisible(0);
    }
    s32 letters[8] = { 12, 12, 11, 10, 9, 8, 7, 6 };
    for (s32 i = 0; i < 9; i++) {
        GradeIcon_SetPicture(self->profileLetters[i], letters[Player_GetAptitude(self->player, (u8)(i + 1))]);
    }
    if (formBackItems_6B98[Player_GetBatType(self->player)] != 0) {
        self->parts[0].SetVisible(1);
        Picture_Load(&self->parts[0], LAYOUT_6B98, formBackItems_6B98[Player_GetBatType(self->player)]);
    } else {
        self->parts[0].SetVisible(0);
    }
    if (formItems_6B98[Player_GetBatType(self->player)][0] != 0) {
        self->parts[1].SetVisible(1);
        Picture_Load(&self->parts[1], LAYOUT_6B98, formItems_6B98[Player_GetBatType(self->player)][0]);
    } else {
        self->parts[1].SetVisible(0);
    }
    if (formItems_6B98[Player_GetBatType(self->player)][1] != 0) {
        self->parts[2].SetVisible(1);
        Picture_Load(&self->parts[2], LAYOUT_6B98, formItems_6B98[Player_GetBatType(self->player)][1]);
    } else {
        self->parts[2].SetVisible(0);
    }
    if (formPlaces_6B98[0][Player_GetBatType(self->player)] != 0) {
        s16 *place = Layout_GetPlace(LAYOUT_6B98, formPlaces_6B98[0][Player_GetBatType(self->player)]);
        setPlace_6B98(&self->parts[1], place[0], place[1]);
    }
    if (formPlaces_6B98[1][Player_GetBatType(self->player)] != 0) {
        s16 *place = Layout_GetPlace(LAYOUT_6B98, formPlaces_6B98[1][Player_GetBatType(self->player)]);
        setPlace_6B98(&self->parts[2], place[0], place[1]);
    }
    if (formColors_6B98[Player_GetBatType(self->player)] != 0) {
        self->partColorItems[1] = FileData_LoadPalette(LAYOUT_6B98, formColors_6B98[Player_GetBatType(self->player)]);
        self->partColors[1].count = 1;
        self->partColors[1].items = &self->partColorItems[1];
        Picture_SetPalettes(&self->profileIcons[1], &self->partColors[1]);
        if (gloveColors_6B98[Player_GetBatType(self->player)] != 0) {
            self->partColorItems[1] = FileData_LoadPalette(LAYOUT_6B98, formColors_6B98[Player_GetBatType(self->player)]);
            self->partColors[1].count = 1;
            self->partColors[1].items = &self->partColorItems[1];
            Picture_SetPalettes(&self->profileIcons[1], &self->partColors[1]);
        }
    }
    if (positionOf_6B98(self->player) == 2) {
        Picture_Load(&self->profileIcons[2], LAYOUT_6B98, 0x4000D3E0);
        Picture_Load(&self->parts[3], LAYOUT_6B98, gloveItems_6B98[Player_GetGloveColor(self->player)]);
        s16 *place = Layout_GetPlace(LAYOUT_6B98, batPlaces_6B98[Player_GetGloveColor(self->player)]);
        setPlace_6B98(&self->parts[3], place[0], place[1]);
        if (gloveColors_6B98[Player_GetGloveColor(self->player)] != 0) {
            self->partColorItems[2] = FileData_LoadPalette(LAYOUT_6B98, gloveColors_6B98[Player_GetGloveColor(self->player)]);
            self->partColors[2].count = 1;
            self->partColors[2].items = &self->partColorItems[2];
            Picture_SetPalettes(&self->profileIcons[2], &self->partColors[2]);
        }
    } else {
        Picture_Load(&self->profileIcons[2], LAYOUT_6B98, 0x4000D308);
        Picture_Load(&self->parts[3], LAYOUT_6B98, batItems_6B98[Player_GetGloveColor(self->player)]);
        s16 *place = Layout_GetPlace(LAYOUT_6B98, batPlaces_6B98[Player_GetGloveColor(self->player)]);
        setPlace_6B98(&self->parts[3], place[0], place[1]);
        if (batColors_6B98[Player_GetGloveColor(self->player)] != 0) {
            self->partColorItems[2] = FileData_LoadPalette(LAYOUT_6B98, batColors_6B98[Player_GetGloveColor(self->player)]);
            self->partColors[2].count = 1;
            self->partColors[2].items = &self->partColorItems[2];
            Picture_SetPalettes(&self->profileIcons[2], &self->partColors[2]);
        }
    }
    s16 *place;
    Picture_Load(&self->parts[4], LAYOUT_6B98, wearItems_6B98[Player_GetAccessory2(self->player)]);
    place = Layout_GetPlace(LAYOUT_6B98, wearPlaces_6B98[0][Player_GetAccessory2(self->player)]);
    setPlace_6B98(&self->parts[4], place[0], place[1]);
    Picture_Load(&self->parts[5], LAYOUT_6B98, wearItems_6B98[Player_GetAccessory1(self->player)]);
    place = Layout_GetPlace(LAYOUT_6B98, wearPlaces_6B98[1][Player_GetAccessory1(self->player)]);
    setPlace_6B98(&self->parts[5], place[0], place[1]);
    if (Player_GetAccessory2(self->player) == 0) {
        self->profileIcons[3].SetVisible(0);
    } else {
        self->profileIcons[3].SetVisible(1);
        if (wearColors_6B98[Player_GetAccessory2(self->player)] != 0) {
            self->partColorItems[3] = FileData_LoadPalette(LAYOUT_6B98, wearColors_6B98[Player_GetAccessory2(self->player)]);
            self->partColors[3].count = 1;
            self->partColors[3].items = &self->partColorItems[3];
            Picture_SetPalettes(&self->profileIcons[3], &self->partColors[3]);
        }
    }
    if (Player_GetAccessory1(self->player) == 0) {
        self->profileIcons[4].SetVisible(0);
    } else {
        self->profileIcons[4].SetVisible(1);
        if (wearColors_6B98[Player_GetAccessory1(self->player)] != 0) {
            self->partColorItems[4] = FileData_LoadPalette(LAYOUT_6B98, wearColors_6B98[Player_GetAccessory1(self->player)]);
            self->partColors[4].count = 1;
            self->partColors[4].items = &self->partColorItems[4];
            Picture_SetPalettes(&self->profileIcons[4], &self->partColors[4]);
        }
    }
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0) {
        self->profileIcons[9].SetVisible(1);
        self->profileIcons[10].SetVisible(1);
        self->profileNumbers[4]->SetVisible(1);
        NumberText_SetValue(self->profileNumbers[4], self->yearsWithTeam, 1, 0);
        self->profileIcons[11].SetVisible(1);
        if (self->isRookie) {
            Picture_Load(&self->profileIcons[11], LAYOUT_6B98, 0x4000CDEC);
        } else {
            Picture_Load(&self->profileIcons[11], LAYOUT_6B98, 0x4000CE34);
        }
    } else {
        self->profileIcons[9].SetVisible(0);
        self->profileIcons[10].SetVisible(0);
        self->profileNumbers[4]->SetVisible(0);
        self->profileIcons[11].SetVisible(0);
    }
}
#pragma cplusplus reset







/* Tells the year a player was born. */
u16 Player_GetBirthYear(u8 *arg0) {
    return arg0[0x95] + 1900;
}

/* Tells the month a player was born. */
u16 Player_GetBirthMonth(u8 *arg0) {
    return arg0[0x96];
}

/* Tells the day of the month a player was born. */
u16 Player_GetBirthDay(u8 *arg0) {
    return arg0[0x97];
}

/* Tells which recorded name the commentator uses for a player. */
u32 Player_GetVoiceKey(void *arg0) {
    return *(u32*)((u8*)arg0 + 0xA4);
}

/* Tells which bat a player uses. */
u8 Player_GetBatType(void *arg0) {
    return *(u8*)((u8*)arg0 + 0x57);
}

/* Tells which glove a player uses. */
u8 Player_GetGloveColor(void *arg0) {
    return *(u8*)((u8*)arg0 + 0x58);
}

/* Tells the second wristband or accessory of a player. */
u8 Player_GetAccessory2(void *arg0) {
    return *(u8*)((u8*)arg0 + 0x5A);
}

/* Tells the first wristband or accessory of a player. */
u8 Player_GetAccessory1(u8 *arg0) {
    return arg0[0x59];
}

#pragma dont_inline on
/* Gives the player sheet a player already unpacked and draws it from the first ability. */
void PlayerSheet_ShowPlayer(u8 *arg0, u8 *arg1) {
    *(u8 **)(arg0 + 0x50) = arg1;
    arg0[0x3E] = Player_IsUsed(arg1);
    PlayerSheet_SetVisible(arg0, arg0[0x3C]);
    *(u32 *)(arg0 + 0x228) = 0;
    ListCursor_SetIndex(arg0 + 0x150, 0);
    ListCursor_SetIndex(arg0 + 0x1BC, 0);
    arg0[0x142] = 0;
    arg0[0x141] = 0;
    PlayerSheet_ShowPage((Screen_6B98 *)arg0, *(u32 *)(arg0 + 0x44));
}
#pragma dont_inline reset

/* Tells whether there is a player in a place. */
s32 Player_IsUsed(u8 *arg0) {
    if (*(u16 *)arg0 == 0xFFFF) {
        return 0;
    }
    return arg0[0x51] != 0;
}

/* Shows an unpacked player on the sheet with his years as a professional and with the team. */
void PlayerSheet_ShowPlayerWithYears(u8 *arg0, void *arg1, u32 arg2) {
    *(u32 *)(arg0 + 0x138) = (u8)Player_GetProYears(arg1);
    *(u32 *)(arg0 + 0x13C) = arg2;
    arg0[0x140] = Player_IsRookie(arg1);
    PlayerSheet_ShowPlayer(arg0, arg1);
}

#pragma dont_inline on
/* Unpacks a stored player with his roles and shows him on the sheet. */
void PlayerSheet_ShowPackedPlayer(u8 *arg0, void *arg1, void *arg2) {
    memset(arg0 + 0x54, 0, 0xE4);
    Player_Unpack(arg0 + 0x54, arg1);
    Player_ReadRosterEntry(arg0 + 0x54, arg2);
    PlayerSheet_ShowPlayer(arg0, arg0 + 0x54);
}
#pragma dont_inline reset

/* Gives the player sheet the player to show, with his years as a professional and his years with the
   team. */
void PlayerSheet_SetPlayer(u8 *arg0, void *arg1, void *arg2, u32 arg3) {
    *(u32 *)(arg0 + 0x138) = PackedPlayer_GetProYears(arg1);
    *(u32 *)(arg0 + 0x13C) = arg3;
    arg0[0x140] = PackedPlayer_IsRookie(arg1) != 0;
    PlayerSheet_ShowPackedPlayer(arg0, arg1, arg2);
}

void *AbilityPlate_New(void *);
/* Opens the sheet on the pitching page for a pitcher and on the batting page for the others. */
void PlayerSheet_GoToOwnPage(u8 *arg0) {
    if (Player_GetMainPosition(*(s32 *)(arg0 + 0x50)) == 1) {
        *(u32 *)(arg0 + 0x44) = 0;
    } else {
        *(u32 *)(arg0 + 0x44) = 2;
    }
    PlayerSheet_ShowPage((Screen_6B98 *)arg0, *(u32 *)(arg0 + 0x44));
}

/* Marks on the sheet the abilities that an injury lowers. */
void PlayerSheet_SetInjury(u8 *arg0, void *arg1) {
    ModeMatch_Get();
    arg0[0x142] = Injury_GetLoweredPitcherAbilities(arg1);
    ModeMatch_Get();
    arg0[0x141] = Injury_GetLoweredBatterAbilities(arg1);
    PlayerSheet_ShowPage((Screen_6B98 *)arg0, *(u32 *)(arg0 + 0x44));
}


/* Shows or hides the data of the sheet, leaving its frame. */
void PlayerSheet_SetFilled(void *arg0, u32 arg1) {
    if (*((u8 *)arg0 + 0x40) == arg1) {
        return;
    }
    *((u8 *)arg0 + 0x40) = arg1;
    PlayerSheet_ShowPage((Screen_6B98 *)arg0, *(u32 *)((u8 *)arg0 + 0x44));
}


/* Puts the player sheet at a place on the screen. */
void *PlayerSheet_SetPos(void *arg0) {
    return Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x4C));
}

#pragma cplusplus on
/* Shows or hides the player sheet. */
extern "C" void PlayerSheet_SetVisible(void *arg0, s32 arg1) {
    *((u8 *)arg0 + 0x3C) = arg1;
    ((Unk4AE0Cls *)*(void **)((u8 *)arg0 + 0x4C))->vf10(((u8)arg1 & *((u8 *)arg0 + 0x3E)) != 0);
}
#pragma cplusplus reset

/* Tells the sheet which controller turns its pages and moves its button pictures. */
void PlayerSheet_SetController(UnkD268 *arg0, s32 arg1) {
    extern s32 Input_GetControllerType(s32);
    extern s16 *Layout_GetPlace(s32, s32);
    s32 mode;
    s32 i;
    s16 *pos;

    arg0->controller = arg1;
    fn_1_DB74((u8 *)arg0, arg0->unk41);
    mode = Input_GetControllerType(arg0->controller);
    for (i = 0; i < 2; i++) {
        pos = Layout_GetPlace(0x29F, arrowPlaces_6B98[i][mode]);
        ((SetPosFn)Pane_SetPosXY)(arg0->arrows[i], pos[0], pos[1]);
        pos = Layout_GetPlace(0x29F, buttonPlaces_6B98[i][mode]);
        ((SetPosFn)Pane_SetPosXY)(arg0->buttons[i], pos[0], pos[1]);
    }
}
#pragma cplusplus on
#pragma function_align 4
extern "C" {
s32 Player_GetPitchSlot(u8 *, u32);
void Pitch_CopySlot(void *, void *);
}
/* one byte: the kind of pitch and how good it is */
#define pitchOf_D398 ((Pitch_6B98 (*)(u8 *, u8))Player_GetPitchSlot)
static inline void setPitch_D398(Pitch_6B98 *pitch, Pitch_6B98 value) {
    Pitch_CopySlot(pitch, &value);
}
/* Fills the figure with the pitches of a player: six directions, two pitches each. */
extern "C" void PlayerSheet_DrawPitches(Screen_6B98 *self) {
    s32 i;
    if (Player_GetThrowingHand(self->player) == 0) {
        for (i = 0; i < 12; i++) {
            setPitch_D398(&self->pitches[i], pitchOf_D398(self->player, i + 1));
        }
    } else {
        setPitch_D398(&self->pitches[0], pitchOf_D398(self->player, 1));
        setPitch_D398(&self->pitches[1], pitchOf_D398(self->player, 6));
        setPitch_D398(&self->pitches[2], pitchOf_D398(self->player, 5));
        setPitch_D398(&self->pitches[3], pitchOf_D398(self->player, 4));
        setPitch_D398(&self->pitches[4], pitchOf_D398(self->player, 3));
        setPitch_D398(&self->pitches[5], pitchOf_D398(self->player, 2));
        setPitch_D398(&self->pitches[6], pitchOf_D398(self->player, 7));
        setPitch_D398(&self->pitches[7], pitchOf_D398(self->player, 12));
        setPitch_D398(&self->pitches[8], pitchOf_D398(self->player, 11));
        setPitch_D398(&self->pitches[9], pitchOf_D398(self->player, 10));
        setPitch_D398(&self->pitches[10], pitchOf_D398(self->player, 9));
        setPitch_D398(&self->pitches[11], pitchOf_D398(self->player, 8));
    }
    for (i = 0; i < 6; i++) {
        s32 second = i + 6;
        Pitch_6B98 a = self->pitches[i];
        Pitch_6B98 b = self->pitches[second];
        if (a.bits.kind != 0 && a.bits.level != 0) {
            self->pitches[i].bits.level = a.bits.level > 7 ? 7 : a.bits.level;
        } else {
            self->pitches[i].all.value = 0;
        }
        if (b.bits.kind != 0 && b.bits.level != 0) {
            if (second == 6) {
                self->pitches[second].bits.level = b.bits.level > 3 ? 3 : b.bits.level;
            } else {
                self->pitches[second].bits.level = b.bits.level > 7 ? 7 : b.bits.level;
            }
        } else {
            self->pitches[second].all.value = 0;
        }
    }
    for (i = 0; i < 6; i++) {
        if (i != 0 && self->pitches[i + 6].bits.kind == 0) {
s32 k = 0; while (1) { if (pitchLines_6B98[0][i] == 0) { break; } SurfBuilder_AddFromFile(self->pitchImage, LAYOUT_6B98, pitchLines_6B98[0][i][k]); k++; if (pitchLines_6B98[0][i][k] == 0) { goto next; } }
        } else {
s32 k = 0; do { if (pitchLines_6B98[1][i] == 0) { break; } SurfBuilder_AddFromFile(self->pitchImage, LAYOUT_6B98, pitchLines_6B98[1][i][k]); k++; } while (pitchLines_6B98[1][i][k] != 0);
        }
next:;
    }
    setTexture_6B98(&self->pitchPanel, textureOf_6B98(self->pitchImage, 1));
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            if (i < 6) {
                if (self->pitches[i + 6].bits.kind == 0) {
                    s32 k = 0;
                    do {
                        SurfBuilder_AddFromFile(self->barImages[i], LAYOUT_6B98, singleBars_6B98[i][k]);
                        k++;
                    } while (singleBars_6B98[i][k] != 0);
                } else {
                    s32 k = 0;
                    do {
                        SurfBuilder_AddFromFile(self->barImages[i], LAYOUT_6B98, pitchBars_6B98[i][k]);
                        k++;
                    } while (pitchBars_6B98[i][k] != 0);
                }
            } else {
                s32 k = 0;
                do {
                    SurfBuilder_AddFromFile(self->barImages[i], LAYOUT_6B98, pitchBars_6B98[i][k]);
                    k++;
                } while (pitchBars_6B98[i][k] != 0);
            }
            setTexture_6B98(&self->bars[i], textureOf_6B98(self->barImages[i], 1));
            u8 *mesh = meshOf_6B98(&self->bars[i]);
            *(u16 *)(mesh + 0x16) = self->pitches[i].bits.level;
            self->bars[i].SetVisible(self->pitches[i].bits.kind != 0);
        }
    }
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            Widget_6B98 *name = &self->pitchNames[i];
            setParent_6B98(name, &self->pitchPanel);
            Picture_SetAutoPos(name, 0);
            Pane_SetRoot(name, 0);
            self->nameColor = FileData_LoadPalette(LAYOUT_6B98, 0x40096EC0);
            self->nameColors.count = 1;
            self->nameColors.items = &self->nameColor;
            name->SetVisible(0);
            u8 kind = self->pitches[i].bits.kind;
            if (kind != 0) {
                s16 *place;
                if (i < 6) {
                    if (self->pitches[i + 6].bits.kind == 0) {
                        if (i == 1 && self->pitches[10].bits.kind != 0) {
                            Picture_Load(name, LAYOUT_6B98, pitchNameItems_6B98[kind]);
                            Picture_SetPalettes(name, &self->nameColors);
                            place = Layout_GetPlace(LAYOUT_6B98, pitchNamePlaces_6B98[i]);
                            setPlace_6B98(name, place[0], place[1]);
                        } else if (i == 5 && self->pitches[7].bits.kind != 0) {
                            Picture_Load(name, LAYOUT_6B98, pitchNameItems_6B98[kind]);
                            Picture_SetPalettes(name, &self->nameColors);
                            place = Layout_GetPlace(LAYOUT_6B98, pitchNamePlaces_6B98[i]);
                            setPlace_6B98(name, place[0], place[1]);
                        } else {
                            Picture_Load(name, LAYOUT_6B98, pitchNameItems_6B98[kind]);
                            Picture_SetPalettes(name, &self->nameColors);
                            place = Layout_GetPlace(LAYOUT_6B98, singleNamePlaces_6B98[i]);
                            setPlace_6B98(name, place[0], place[1]);
                        }
                    } else {
                        Picture_Load(name, LAYOUT_6B98, pitchNameItems_6B98[kind]);
                        Picture_SetPalettes(name, &self->nameColors);
                        place = Layout_GetPlace(LAYOUT_6B98, pitchNamePlaces_6B98[i]);
                        setPlace_6B98(name, place[0], place[1]);
                    }
                } else {
                    Picture_Load(name, LAYOUT_6B98, pitchNameItems_6B98[kind]);
                    place = Layout_GetPlace(LAYOUT_6B98, pitchNamePlaces_6B98[i]);
                    setPlace_6B98(name, place[0], place[1]);
                }
                name->SetVisible(1);
            }
        }
    }
}
#pragma function_align reset
#pragma cplusplus reset


/* Gives one of a pitcher's twelve pitches, with its type and level together. */
s32 Player_GetPitchSlot(u8* arg0, u32 arg1) {
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 0xc) {
        arg1 = 0xc;
    }
    return *(u8*)(arg1 + (s32)arg0 + 0xa8) << 24;
}

void fn_1_DB74(u8* arg0, u8 arg1) {
    arg0[0x41] = 0;
}

s32 ListCursor_GetIndex(void *);
s32 fn_1_232F80(void *);
s32 fn_1_232F88(void *);
void *Text_GetAbilityHelp(s32, u8);
/* Gives the text that explains the ability under the cursor. */
void *PlayerSheet_GetAbilityHelp(u8 *arg0) {
    s32 id = 0;
    s32 kind = 0;

    if (*(s32 *)(arg0 + 0x228) == 0) {
        id = fn_1_232F80(((void **)(arg0 + 0x360))[ListCursor_GetIndex(arg0 + 0x150)]);
        kind = fn_1_232F88(((void **)(arg0 + 0x360))[ListCursor_GetIndex(arg0 + 0x150)]);
    } else if (*(s32 *)(arg0 + 0x228) == 1) {
        if (ListCursor_GetIndex(arg0 + 0x1BC) < 0x15) {
            id = fn_1_232F80(((void **)(arg0 + 0x380))[ListCursor_GetIndex(arg0 + 0x1BC)]);
            kind = fn_1_232F88(((void **)(arg0 + 0x380))[ListCursor_GetIndex(arg0 + 0x1BC)]);
        }
    }
    if (kind == 0) {
        return 0;
    }
    if (id == 0) {
        return 0;
    }
    if (*(s32 *)(arg0 + 0x44) == 5) {
        return 0;
    }
    return Text_GetAbilityHelp(id, kind);
}
#pragma cplusplus on
/* Keeps the cursor near the place it had when the page changes. */
extern "C" void PlayerSheet_KeepCursorPlace(void *arg0, s32 page, s32 previous) {
    Screen_6B98 *self = (Screen_6B98 *)arg0;
    if (page == 0 || page == 3) {
        ListCursor_SetCount(self->mainCursor, 8);
        ListCursor_SetColumns(self->mainCursor, 4);
        ListCursor_SetCount(self->gridCursor, 15);
        ListCursor_SetColumns(self->gridCursor, 5);
        if (previous == 4) {
            if (self->inGrid == 0) {
                if (ListCursor_GetIndex(self->mainCursor) == 0) {
                    ListCursor_SetIndex(self->mainCursor, 0);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->mainCursor) == 1) {
                    ListCursor_SetIndex(self->mainCursor, 1);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->mainCursor) == 2) {
                    ListCursor_SetIndex(self->mainCursor, 1);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->mainCursor) == 3) {
                    ListCursor_SetIndex(self->mainCursor, 2);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->mainCursor) == 4) {
                    ListCursor_SetIndex(self->mainCursor, 3);
                    self->inGrid = 0;
                }
            } else {
                if (ListCursor_GetIndex(self->gridCursor) == 0 || ListCursor_GetIndex(self->gridCursor) == 5) {
                    ListCursor_SetIndex(self->mainCursor, 0);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->gridCursor) == 1 || ListCursor_GetIndex(self->gridCursor) == 6) {
                    ListCursor_SetIndex(self->mainCursor, 1);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->gridCursor) == 2 || ListCursor_GetIndex(self->gridCursor) == 7) {
                    ListCursor_SetIndex(self->mainCursor, 1);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->gridCursor) == 3 || ListCursor_GetIndex(self->gridCursor) == 8) {
                    ListCursor_SetIndex(self->mainCursor, 2);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->gridCursor) == 4 || ListCursor_GetIndex(self->gridCursor) == 9) {
                    ListCursor_SetIndex(self->mainCursor, 3);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->gridCursor) == 10) {
                    ListCursor_SetIndex(self->mainCursor, 4);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->gridCursor) == 11) {
                    ListCursor_SetIndex(self->mainCursor, 5);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->gridCursor) == 12) {
                    ListCursor_SetIndex(self->mainCursor, 5);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->gridCursor) == 13) {
                    ListCursor_SetIndex(self->mainCursor, 6);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->gridCursor) == 14) {
                    ListCursor_SetIndex(self->mainCursor, 7);
                    self->inGrid = 0;
                } else {
                    ListCursor_SetIndex(self->gridCursor, ListCursor_GetIndex(self->gridCursor) - 15);
                    self->inGrid = 1;
                }
            }
        } else if (previous == 1 || previous == 2) {
            if (self->inGrid == 1) {
                if (ListCursor_GetIndex(self->gridCursor) == 0) {
                    ListCursor_SetIndex(self->mainCursor, 4);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->gridCursor) == 1) {
                    ListCursor_SetIndex(self->mainCursor, 5);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->gridCursor) == 2) {
                    ListCursor_SetIndex(self->mainCursor, 5);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->gridCursor) == 3) {
                    ListCursor_SetIndex(self->mainCursor, 6);
                    self->inGrid = 0;
                } else if (ListCursor_GetIndex(self->gridCursor) == 4) {
                    ListCursor_SetIndex(self->mainCursor, 7);
                    self->inGrid = 0;
                } else {
                    ListCursor_SetIndex(self->gridCursor, ListCursor_GetIndex(self->gridCursor) - 5);
                    self->inGrid = 1;
                }
            }
        }
    } else if (page == 1 || page == 2) {
        ListCursor_SetCount(self->mainCursor, 4);
        ListCursor_SetColumns(self->mainCursor, 4);
        ListCursor_SetCount(self->gridCursor, 20);
        ListCursor_SetColumns(self->gridCursor, 5);
        if (previous == 0 || previous == 3) {
            if (self->inGrid == 0) {
                if (ListCursor_GetIndex(self->mainCursor) == 4) {
                    ListCursor_SetIndex(self->gridCursor, 0);
                    self->inGrid = 1;
                } else if (ListCursor_GetIndex(self->mainCursor) == 5) {
                    ListCursor_SetIndex(self->gridCursor, 1);
                    self->inGrid = 1;
                } else if (ListCursor_GetIndex(self->mainCursor) == 6) {
                    ListCursor_SetIndex(self->gridCursor, 3);
                    self->inGrid = 1;
                } else if (ListCursor_GetIndex(self->mainCursor) == 7) {
                    ListCursor_SetIndex(self->gridCursor, 4);
                    self->inGrid = 1;
                }
            } else {
                ListCursor_SetIndex(self->gridCursor, ListCursor_GetIndex(self->gridCursor) + 5);
                self->inGrid = 1;
            }
        }
    } else if (page == 4) {
        ListCursor_SetCount(self->mainCursor, 5);
        ListCursor_SetColumns(self->mainCursor, 5);
        ListCursor_SetCount(self->gridCursor, 30);
        ListCursor_SetColumns(self->gridCursor, 5);
        if (previous == 3 || previous == 0) {
            if (self->inGrid == 0) {
                if (ListCursor_GetIndex(self->mainCursor) == 0) {
                    ListCursor_SetIndex(self->gridCursor, 5);
                    self->inGrid = 1;
                } else if (ListCursor_GetIndex(self->mainCursor) == 1) {
                    ListCursor_SetIndex(self->gridCursor, 6);
                    self->inGrid = 1;
                } else if (ListCursor_GetIndex(self->mainCursor) == 2) {
                    ListCursor_SetIndex(self->gridCursor, 8);
                    self->inGrid = 1;
                } else if (ListCursor_GetIndex(self->mainCursor) == 3) {
                    ListCursor_SetIndex(self->gridCursor, 9);
                    self->inGrid = 1;
                } else if (ListCursor_GetIndex(self->mainCursor) == 4) {
                    ListCursor_SetIndex(self->gridCursor, 10);
                    self->inGrid = 1;
                } else if (ListCursor_GetIndex(self->mainCursor) == 5) {
                    ListCursor_SetIndex(self->gridCursor, 11);
                    self->inGrid = 1;
                } else if (ListCursor_GetIndex(self->mainCursor) == 6) {
                    ListCursor_SetIndex(self->gridCursor, 13);
                    self->inGrid = 1;
                } else if (ListCursor_GetIndex(self->mainCursor) == 7) {
                    ListCursor_SetIndex(self->gridCursor, 14);
                    self->inGrid = 1;
                }
            } else {
                ListCursor_SetIndex(self->gridCursor, ListCursor_GetIndex(self->gridCursor) + 15);
                self->inGrid = 1;
            }
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
s32 ListCursor_GetRow(void *);
s32 ListCursor_GetColumn(void *);
void StretchFrame_SetPos(void *, f32, f32);
}
#pragma fp_contract off
/* Puts the cursor on the ability that is chosen. */
extern "C" void PlayerSheet_DrawCursor(void *arg0, s32 page) {
    Screen_6B98 *self = (Screen_6B98 *)arg0;
    f32 x;
    f32 y;
    f32 width;
    f32 height;
    if (self->abilityCursorEnabled == 0) {
        self->inGrid = 0;
        ListCursor_SetIndex(self->mainCursor, 0);
        ListCursor_SetIndex(self->gridCursor, 0);
        ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 10))->SetVisible(0);
        return;
    }
    ((Item_6B98 *)LayerGroup_GetLayer(self->layout, 10))->SetVisible(1);
    if (page == 0 || page == 3) {
        if (self->inGrid == 0) {
            s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x400003C8);
            x = place[0];
            y = place[1];
            width = Layout_GetPlace(LAYOUT_6B98, 0x400003CC)[0] - x;
            height = Layout_GetPlace(LAYOUT_6B98, 0x400003D0)[1] - y;
            StretchFrame_SetPos(self->cursor, x + width * ListCursor_GetColumn(self->mainCursor), y + height * ListCursor_GetRow(self->mainCursor));
            StretchFrame_SetInnerSize(self->cursor, 122.0f, 28.0f);
        } else {
            s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x400003DC);
            x = place[0];
            y = place[1];
            width = Layout_GetPlace(LAYOUT_6B98, 0x400003E0)[0] - x;
            height = Layout_GetPlace(LAYOUT_6B98, 0x400003E4)[1] - y;
            StretchFrame_SetPos(self->cursor, x + width * ListCursor_GetColumn(self->gridCursor), y + height * ListCursor_GetRow(self->gridCursor));
            StretchFrame_SetInnerSize(self->cursor, 98.0f, 28.0f);
        }
    } else if (page == 1 || page == 2) {
        if (self->inGrid == 0) {
            s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x400003C8);
            x = place[0];
            y = place[1];
            width = Layout_GetPlace(LAYOUT_6B98, 0x400003CC)[0] - x;
            height = Layout_GetPlace(LAYOUT_6B98, 0x400003D0)[1] - y;
            StretchFrame_SetPos(self->cursor, x + width * ListCursor_GetColumn(self->mainCursor), y + height * ListCursor_GetRow(self->mainCursor));
            StretchFrame_SetInnerSize(self->cursor, 122.0f, 28.0f);
        } else {
            s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x400003E8);
            x = place[0];
            y = place[1];
            width = Layout_GetPlace(LAYOUT_6B98, 0x400003EC)[0] - x;
            height = Layout_GetPlace(LAYOUT_6B98, 0x400003F0)[1] - y;
            StretchFrame_SetPos(self->cursor, x + width * ListCursor_GetColumn(self->gridCursor), y + height * ListCursor_GetRow(self->gridCursor));
            StretchFrame_SetInnerSize(self->cursor, 98.0f, 28.0f);
        }
    } else if (page == 4) {
        if (self->inGrid == 0) {
            s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x400004A0);
            x = place[0];
            y = place[1];
            width = Layout_GetPlace(LAYOUT_6B98, 0x400004A4)[0] - x;
            StretchFrame_SetPos(self->cursor, x + width * ListCursor_GetColumn(self->mainCursor), y + y * ListCursor_GetRow(self->mainCursor));
            StretchFrame_SetInnerSize(self->cursor, 98.0f, 28.0f);
        } else {
            s16 *place = Layout_GetPlace(LAYOUT_6B98, 0x400004A8);
            x = place[0];
            y = place[1];
            width = Layout_GetPlace(LAYOUT_6B98, 0x400004AC)[0] - x;
            height = Layout_GetPlace(LAYOUT_6B98, 0x400004B0)[1] - y;
            StretchFrame_SetPos(self->cursor, x + width * ListCursor_GetColumn(self->gridCursor), y + height * ListCursor_GetRow(self->gridCursor));
            StretchFrame_SetInnerSize(self->cursor, 98.0f, 28.0f);
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset



/* Changes the colour of the panel for the page being shown. */
void PlayerSheet_SetPageColor(s32 arg0, void* arg1, s32 arg2) {
    u8* p = Picture_GetData(arg1);
    s32 v = FileData_LoadPalette(0x29f, pageColors_6B98[arg2]);
    **(s32**)(*(u8**)(p + 0x20) + 4) = v;
}
#pragma cplusplus on
extern "C" {
u8 Player_GetOrigin(void *);
u8 fn_1_ECBC(void *);
u8 fn_1_ECC4(void *);
}
/* Which state of the player is shown as an icon; 0 none. */
extern "C" s32 PlayerSheet_GetOriginIcon(void *arg0) {
    Screen_6B98 *self = (Screen_6B98 *)arg0;
    if (Player_GetOrigin(self->player) == 3) {
        return 4;
    }
    if (fn_1_ECBC(self->player) == 1) {
        return 1;
    }
    if (fn_1_ECBC(self->player) == 2) {
        return 1;
    }
    if (fn_1_ECBC(self->player) == 5) {
        if (fn_1_ECC4(self->player) == 0x17 || fn_1_ECC4(self->player) == 0x18 || fn_1_ECC4(self->player) == 0x19 || fn_1_ECC4(self->player) == 0x1A) {
            return 3;
        }
        return 2;
    }
    if (fn_1_ECBC(self->player) == 6) {
        return 9;
    }
    if (Player_GetOrigin(self->player) == 4) {
        return 7;
    }
    if (Player_GetOrigin(self->player) == 7) {
        return 8;
    }
    if (Player_GetOrigin(self->player) == 9) {
        return 10;
    }
    if (Player_GetOrigin(self->player) == 4 || Player_GetOrigin(self->player) == 5) {
        if (fn_1_ECC4(self->player) == 0) {
            return 5;
        }
        if (fn_1_ECC4(self->player) == 2) {
            return 6;
        }
    }
    return 0;
}
#pragma cplusplus reset


/* Tells where a player comes from: the game's roster, Success, MLB Life. */
u8 Player_GetOrigin(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x51);
}

u8 fn_1_ECBC(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x4E);
}

u8 fn_1_ECC4(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x50);
}

extern s32 AbilityPlate_Show(s32, s32, s32, s32, s32);
#pragma cplusplus on
struct UnkECCCCls { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
/* Empties the ability plates of the sheet before writing a page. */
extern "C" void PlayerSheet_ClearAbilities(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 8; i++) {
        (*(UnkECCCCls **)(p + 0x360))->vf10(0);
        AbilityPlate_Show(*(s32 *)(p + 0x360), 0, 3, 0, 0);
        p += 4;
    }
    for (i = 0; i < 0x15; i++) {
        (*(UnkECCCCls **)(arg0 + 0x380))->vf10(0);
        AbilityPlate_Show(*(s32 *)(arg0 + 0x380), 0, 3, 0, 0);
        arg0 += 4;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
struct ObjEDEC { virtual void vf08(int); };
#pragma cplusplus reset

extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_16A0[8] = {
    0, 0, (void *)PlayerSheet_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PlayerSheet_Update,
    (void *)UpdateTask_End_4B1C, 0
};

/* Functions from 0x00000000 to 0x0000F4C4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct Vec4f {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4f;


extern void *lbl_1_data_460[];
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
s32 PlayerSheet_ShowPage(void *, u32);
void PlayerSheet_SetVisible(void *arg0, s32 arg1);
void ListCursor_SetIndex(void *, s32);
void *AbilityPlate_New(void *);
void fn_1_DB74(u8 *arg0, u8 arg1);
extern s32 arrowPlaces_6B98[2][4];
extern s32 buttonPlaces_6B98[2][4];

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
extern s32 pageColors_6B98[];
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
extern void *lbl_1_data_6E0[];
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
const f32 kLow5150_28[2][3] = { { 0.0f, 249.0f, 250.0f }, { 38.0f, 14.0f, 255.0f } };
static const f32 kHigh5150[2][3] = { { 248.0f, 248.0f, 0.0f }, { 160.0f, 0.0f, 0.0f } };
#pragma cplusplus reset
/* Hangs a part from another one; the copy used by the pitch figure and by other panels. */
void PitchChart_AttachTo(void *arg0, s32 arg1) {
    void *var_r3;

    if (arg1 != 0 && (u32)arg1 != (u32)arg0) {
        if (M2C_FIELD(arg0, void **, 0x14) != NULL) {
            PitchChart_Detach(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x14) = arg1;
        var_r3 = M2C_FIELD(arg1, void **, 0x20);
        if (var_r3 == NULL) {
            M2C_FIELD(arg1, void **, 0x20) = arg0;
        } else {
            while (M2C_FIELD(var_r3, void **, 0x18) != NULL) {
                var_r3 = M2C_FIELD(var_r3, void **, 0x18);
            }
            M2C_FIELD(var_r3, void **, 0x18) = arg0;
            M2C_FIELD(arg0, void **, 0x1C) = var_r3;
        }
    }
}

/* Takes a part off the one it hangs from; second copy of the same helper. */
void PitchChart_Detach(void *arg0) {
    void *temp_r4;
    void *temp_r5;
    void *temp_r6;

    temp_r5 = M2C_FIELD(arg0, void **, 0x1C);
    temp_r4 = M2C_FIELD(arg0, void **, 0x18);
    temp_r6 = M2C_FIELD(arg0, void **, 0x14);
    if ((s32)temp_r5 != 0) {
        M2C_FIELD(temp_r5, void **, 0x18) = temp_r4;
        if ((s32)temp_r4 != 0) {
            M2C_FIELD(temp_r4, void **, 0x1C) = temp_r5;
        }
    } else if ((s32)temp_r6 != 0) {
        M2C_FIELD(temp_r6, void **, 0x20) = temp_r4;
        if ((s32)temp_r4 != 0) {
            M2C_FIELD(temp_r4, void **, 0x1C) = temp_r5;
        }
    }
    M2C_FIELD(arg0, void **, 0x14) = NULL;
    M2C_FIELD(arg0, void **, 0x1C) = NULL;
    M2C_FIELD(arg0, void **, 0x18) = NULL;
}

#pragma dont_inline reset
/* Creates the figure with the arrows of a pitcher's pitches. */
void *PitchChart_CreateIn(void *arg0, void *arg1) {
    void *p;
    if (arg1 == 0) {
        return 0;
    }
    p = Memory_NewInHeap(0x1BA0, 1);
    if (p != 0) {
        p = PitchChart_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, (s32)arg0);
    PitchChart_Build(p, arg1);
    return p;
}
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
/* Prepares the empty pitch figure: twelve arrows, twelve names and the phases of their colours. */
void *PitchChart_Create(void *arg0) {
    Panel4D7C *self = (Panel4D7C *)arg0;
    s32 i;
    UpdateTask_Create(self);
    self->vtable = ((u8 *)lbl_1_data_460);
    self->stopped = 0;
    Pane_Create(self->root);
    Picture_Create(self->title);
    self->frame = 0;
    Picture_Create(self->caption);
    __construct_array(self->labels, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 12);
    self->cursor = 0;
    __construct_array(self->values, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 12);
    self->owner = 0;
    for (i = 0; i < 12; i++) {
        self->icons[i] = 0;
    }
    for (i = 0; i < 7; i++) {
        self->phase[i] = 3.1415927f * (i / 7.0f);
    }
    for (i = 0; i < 12; i++) {
        self->marks[i].state = 0;
        self->marks[i].kind = 3;
    }
    return self;
}


#pragma cplusplus on
#pragma use_lmw_stmw on
/* Frees the pitch figure. */
extern "C" void *PitchChart_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_460);
        Obj5024Cls *p = *(Obj5024Cls **)(self + 0x240);
        if (p != 0) {
            if (p != 0) {
                p->vf8(1);
            }
            *(void **)(self + 0x240) = 0;
        }
        for (i = 0, off = 0; i < 12; i++, off += 4) {
            Obj5024Cls *q = *(Obj5024Cls **)(self + off + 0x350);
            if (q != 0) {
                if (q != 0) {
                    q->vf8(1);
                }
                *(Obj5024Cls **)(self + (u32)off + 0x350) = 0;
            }
        }
        __destroy_arr(self + 0xF90, (void *)Picture_Destroy, 0x100, 12);
        __destroy_arr(self + 0x380, (void *)Picture_Destroy, 0x100, 12);
        Picture_Destroy(self + 0x250, -1);
        Picture_Destroy(self + 0x140, -1);
        Pane_Destroy(self + 0x60, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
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
/* Makes the bars of the pitches glow, segment by segment. */
extern "C" void PitchChart_UpdateColors(void *arg0) {
    s32 i;
    Panel5150 *self = (Panel5150 *)arg0;
    if (self->stopped == 1) {
        return;
    }
    for (i = 0; i < 7; i++) {
        s32 b, g, r, j;
        f32 phase = self->phase[i] - 0.05f;
        if (phase < 0.0f) {
            phase = 3.1415927f;
        }
        self->phase[i] = phase;
        r = kHigh5150[0][0] + (kHigh5150[1][0] - kHigh5150[0][0]) * sinf5150(self->phase[i]);
        g = kHigh5150[0][1] + (kHigh5150[1][1] - kHigh5150[0][1]) * sinf5150(self->phase[i]);
        b = kHigh5150[0][2] + (kHigh5150[1][2] - kHigh5150[0][2]) * sinf5150(self->phase[i]);
        for (j = 0; j < 6; j++) {
            if (j != 0) {
                Text5150 *text = (Text5150 *)Picture_GetData(&self->labels[j]);
                if (text != 0 && text->count > i) {
                    text->glyphs[i].r = r;
                    text->glyphs[i].g = g;
                    text->glyphs[i].b = b;
                }
            }
        }
        s32 b2, g2, r2, k;
        r2 = kLow5150_28[0][0] + (kLow5150_28[1][0] - kLow5150_28[0][0]) * sinf5150(self->phase[i]);
        g2 = kLow5150_28[0][1] + (kLow5150_28[1][1] - kLow5150_28[0][1]) * sinf5150(self->phase[i]);
        b2 = kLow5150_28[0][2] + (kLow5150_28[1][2] - kLow5150_28[0][2]) * sinf5150(self->phase[i]);
        for (k = 6; k < 12; k++) {
            Text5150 *text = (Text5150 *)Picture_GetData(&self->labels[k]);
            if (text != 0 && text->count > i) {
                text->glyphs[i].r = r2;
                text->glyphs[i].g = g2;
                text->glyphs[i].b = b2;
            }
        }
    }
}
#pragma pop
#pragma cplusplus reset


void *SurfBuilder_Create(s32);
void Picture_Load(void *, s32, s32);
void Picture_SetAutoPos(void *, s32);
#pragma cplusplus off
#pragma use_lmw_stmw on
#pragma dont_inline on
/* Builds the pictures of the pitch figure. */
void PitchChart_Build(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    s32 i;

    Screen_AttachNode(self + 0x60, (s32)arg1);
    Pane_SetRoot(self + 0x60, 0);
    Screen_AttachNode(self + 0x140, (s32)(self + 0x60));
    Pane_SetRoot(self + 0x140, 0);
    Picture_Load(self + 0x140, 0x134, 0x400243B0);
    *(void **)(self + 0x240) = SurfBuilder_Create(0x40);
    Screen_AttachNode(self + 0x250, (s32)(self + 0x60));
    Pane_SetRoot(self + 0x250, 0);
    Picture_SetAutoPos(self + 0x250, 0);
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            *(void **)(self + i * 4 + 0x350) = SurfBuilder_Create(0x40);
            Screen_AttachNode(self + 0x380 + i * 0x100, (s32)(self + 0x60));
            Pane_SetRoot(self + 0x380 + i * 0x100, 0);
            Picture_SetAutoPos(self + 0x380 + i * 0x100, 0);
        }
    }
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            Screen_AttachNode(self + 0xF90 + i * 0x100, (s32)(self + 0x60));
            Pane_SetRoot(self + 0xF90 + i * 0x100, 0);
            Picture_SetAutoPos(self + 0xF90 + i * 0x100, 0);
            *(s32 *)(self + 0xF88) = FileData_LoadPalette(0x134, 0x40019CC0);
            *(s32 *)(self + 0xF80) = 1;
            *(void **)(self + 0xF84) = self + 0xF88;
        }
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma function_align 4
#pragma cplusplus  on
class Obj_55D4 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void show_55D4(void *o, s32 f) { ((Obj_55D4 *)o)->v10(f); }
#pragma cplusplus reset
typedef struct Slot_55D4 { u8 a : 5; u8 b : 3; } Slot_55D4;
typedef struct P_55D4 { u8 b[0x100]; } P_55D4;
typedef struct D_55D4 { u8 p[0x6f]; u8 x6f; u8 q[0xa8 - 0x70]; u8 xa8[16]; } D_55D4;
typedef struct S_55D4 { u8 p[0x36]; Slot_55D4 s[12]; u8 p1[0x240 - 0x42]; void *x240; u8 p2[0x250 - 0x244]; u8 x250[0x100]; void *x350[12]; P_55D4 x380[12]; u8 xf80[0x10]; P_55D4 xf90[12]; D_55D4 *x1b90; } S_55D4;
static s32 t0_55D4[30] = {0x00000000, 0x40023C20, 0x40023C20, 0x40023C68, 0x40023BD8, 0x40023CB0, 0x40024010, 0x40024058, 0x400240A0, 0x400240E8, 0x40024250, 0x40024298, 0x40023DD0, 0x40023E18, 0x40023EF0, 0x40023F38, 0x40023EA8, 0x40023F80, 0x40023E60, 0x40023FC8, 0x40024178, 0x40024208, 0x400241C0, 0x40023CF8, 0x40023D40, 0x40023D88, 0x400242E0, 0x40023C20, 0x400242E0, 0x00000000};
s32 lbl_1_data_3A0[2][6] = {{0x400244E4, 0x40024718, 0x40024FE8, 0x40024B80, 0x40024DB4, 0x4002494C}, {0x400244E4, 0x4002521C, 0x40025AEC, 0x40025684, 0x400258B8, 0x40025450}};
s32 lbl_1_data_3D0[6] = {0x400264C0, 0x40025D20, 0x400266F4, 0x40026188, 0x400263BC, 0x40025F54};
s32 lbl_1_data_3E8[12] = {0x400264C0, 0x40026928, 0x400271F8, 0x40026D90, 0x40026FC4, 0x40026B5C, 0x400264C0, 0x4002742C, 0x40027CFC, 0x40027894, 0x40027AC8, 0x40027660};
s32 lbl_1_data_418[6] = {0x40020DE0, 0x40020DD8, 0x40020DD4, 0x40020DCC, 0x40020DD0, 0x40020DDC};
s32 lbl_1_data_430[12] = {0x40020DE0, 0x40020DC8, 0x40020DC0, 0x40020DB4, 0x40020DAC, 0x40020DA4, 0x40020DA0, 0x40020DC4, 0x40020DBC, 0x40020DB8, 0x40020DB0, 0x40020DA8};
static inline void fix_55D4(S_55D4 *self, s32 i, s32 j) {
        Slot_55D4 e;
        Slot_55D4 f;
        e = self->s[i];
        f = self->s[j];
        if (e.a != 0 && e.b != 0) {
            u32 v = 7;
            if (e.b <= 7) v = e.b;
            self->s[i].b = v;
        } else {
            self->s[i].a = 0;
            self->s[i].b = 0;
        }
        if (f.a != 0 && f.b != 0) {
            if (j == 6) {
                u32 v = 3;
                if (f.b <= 3) v = f.b;
                self->s[j].b = v;
            } else if (e.a == 0) {
                self->s[j].a = 0;
                self->s[j].b = 0;
            } else {
                u32 v = 7;
                if (f.b <= 7) v = f.b;
                self->s[j].b = v;
            }
        } else {
            self->s[j].a = 0;
            self->s[j].b = 0;
        }
}
/* Draws the pitches of a player: arrow, length by level and name, mirrored for a left-hander. */
void PitchChart_SetPlayer(void *arg0, D_55D4 *d) {
    S_55D4 *self = (S_55D4 *)arg0;
    u32 k;
    s32 i;

    self->x1b90 = d;
    if (d->x6f == 0) {
        for (i = 0; i < 12; i++) {
            k = (u8)(i + 1);
            if (k < 1) k = 1;
            if (k > 12) k = 12;
            *(u8 *)&self->s[i] = d->xa8[k];
        }
    } else {
        *(u8 *)&self->s[0] = d->xa8[1];
        *(u8 *)&self->s[1] = d->xa8[6];
        *(u8 *)&self->s[2] = d->xa8[5];
        *(u8 *)&self->s[3] = d->xa8[4];
        *(u8 *)&self->s[4] = d->xa8[3];
        *(u8 *)&self->s[5] = d->xa8[2];
        *(u8 *)&self->s[6] = d->xa8[7];
        *(u8 *)&self->s[7] = d->xa8[12];
        *(u8 *)&self->s[8] = d->xa8[11];
        *(u8 *)&self->s[9] = d->xa8[10];
        *(u8 *)&self->s[10] = d->xa8[9];
        *(u8 *)&self->s[11] = d->xa8[8];
    }
    for (i = 0; i < 6; i++) {
        s32 j = i + 6;
        fix_55D4(self, i, j);
    }
    for (i = 0; i < 6; i++) {
        if (self->s[i + 6].a == 0) {
            if (i == 1 && self->s[11].a != 0) {
                SurfBuilder_AddGroupAt(self->x240, 0x134, lbl_1_data_3A0[0][i], 0, -0x11);
            } else if (i == 5 && self->s[7].a != 0) {
                SurfBuilder_AddGroupAt(self->x240, 0x134, lbl_1_data_3A0[0][i], 0, -0x11);
            } else {
                SurfBuilder_AddGroup(self->x240, 0x134, lbl_1_data_3A0[0][i]);
            }
        } else {
            SurfBuilder_AddGroup(self->x240, 0x134, lbl_1_data_3A0[1][i]);
        }
    }
    Picture_SetData(self->x250, SurfBuilder_Build((s32)self->x240, 1));
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            u16 *r;
            if (i < 6) {
                if (self->s[i + 6].a == 0) {
                    if (i == 1 && self->s[11].a != 0) {
                        SurfBuilder_AddGroupAt(self->x350[i], 0x134, lbl_1_data_3D0[i], 0, -0x11);
                    } else if (i == 5 && self->s[7].a != 0) {
                        SurfBuilder_AddGroupAt(self->x350[i], 0x134, lbl_1_data_3D0[i], 0, -0x11);
                    } else {
                        SurfBuilder_AddGroup(self->x350[i], 0x134, lbl_1_data_3D0[i]);
                    }
                } else {
                    SurfBuilder_AddGroup(self->x350[i], 0x134, lbl_1_data_3E8[i]);
                }
            } else {
                SurfBuilder_AddGroup(self->x350[i], 0x134, lbl_1_data_3E8[i]);
            }
            Picture_SetData(&self->x380[i], SurfBuilder_Build((s32)self->x350[i], 1));
            r = (u16 *)Picture_GetData(&self->x380[i]);
            r[0xb] = self->s[i].b;
            show_55D4(&self->x380[i], self->s[i].a != 0);
        }
    }
    for (i = 0; i < 12; i++) {
        if (i != 0) {
            s16 *p;
            show_55D4(&self->xf90[i], 0);
            if (self->s[i].a != 0) {
                if (i < 6) {
                    if (self->s[i + 6].a == 0) {
                        if (i == 1 && self->s[11].a != 0) {
                            Picture_Load(&self->xf90[i], 0x134, t0_55D4[self->s[i].a]);
                            Picture_SetPalettes(&self->xf90[i], self->xf80);
                            p = Layout_GetPlace(0x134, lbl_1_data_430[i]);
                            ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->xf90[i], p[0], p[1]);
                        } else if (i == 5 && self->s[7].a != 0) {
                            Picture_Load(&self->xf90[i], 0x134, t0_55D4[self->s[i].a]);
                            Picture_SetPalettes(&self->xf90[i], self->xf80);
                            p = Layout_GetPlace(0x134, lbl_1_data_430[i]);
                            ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->xf90[i], p[0], p[1]);
                        } else {
                            Picture_Load(&self->xf90[i], 0x134, t0_55D4[self->s[i].a]);
                            Picture_SetPalettes(&self->xf90[i], self->xf80);
                            p = Layout_GetPlace(0x134, lbl_1_data_418[i]);
                            ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->xf90[i], p[0], p[1]);
                        }
                    } else {
                        Picture_Load(&self->xf90[i], 0x134, t0_55D4[self->s[i].a]);
                        Picture_SetPalettes(&self->xf90[i], self->xf80);
                        p = Layout_GetPlace(0x134, lbl_1_data_430[i]);
                        ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->xf90[i], p[0], p[1]);
                    }
                } else {
                    Picture_Load(&self->xf90[i], 0x134, t0_55D4[self->s[i].a]);
                    p = Layout_GetPlace(0x134, lbl_1_data_430[i]);
                    ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->xf90[i], p[0], p[1]);
                }
                show_55D4(&self->xf90[i], 1);
            }
        }
    }
}
#pragma function_align reset


#pragma cplusplus on
/* Shows or hides the pitch figure. */
extern "C" void PitchChart_SetVisible(void *arg0) {
    VObj5D *p = (VObj5D *)((u8 *)arg0 + 0x60);
    p->vf08();
}
#pragma cplusplus reset
/* Puts the pitch figure at a place. */
void *PitchChart_SetPos(void *arg0) {
    return Pane_SetPosXY((u8 *)arg0 + 0x60);
}

/* Prepares the badge that shows a letter from A to G, a hand, a position or a trajectory. */
void *GradeIcon_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_6E0);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    *(s32 *)((u8 *)arg0 + 0xE0) = -1;
    return arg0;
}

extern void *lbl_1_data_6E0[];
void *Pane_Destroy(void *, int);
void *Pane_SetPosXY(void *);
#pragma cplusplus on
extern "C" s8 *Text_GetLanguage(void);
extern "C" void *Picture_ResolveData(s32, u32);
/* Frees the badge. */
extern "C" void *GradeIcon_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj5D *obj = *(VObj5D **)((u8 *)arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_6E0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf00(1);
            }
            *(void **)((u8 *)arg0 + 0xDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Creates a badge and hangs it from a part of the screen. */
extern "C" void *GradeIcon_CreateIn(void *arg0) {
    u8 *obj = (u8 *)Memory_NewInHeap(0xF0, 1);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_6E0);
        *(s32 *)(obj + 0xDC) = 0;
        *(s32 *)(obj + 0xE0) = -1;
    }
    if (obj != 0 && arg0 != 0) {
        Screen_AttachNode(obj, (s32)arg0);
    }
    ((V5DF8 *)obj)->vf3C();
    return obj;
}
#pragma dont_inline reset
/* Creates the empty picture of the badge. */
extern "C" void GradeIcon_Build(void *arg0) {
    *(void **)((u8 *)arg0 + 0xDC) = Picture_AddEmpty();
}

/* Puts one of the 36 pictures on the badge, or hides it. */
extern "C" void GradeIcon_SetPicture(void *arg0, s32 arg1) {
    if (arg1 == 0xFE) {
        (*(UnkA2FCCls **)((u8 *)arg0 + 0xDC))->vf10(0);
    } else if ((u32)arg1 <= 0x23) {
        void *result;
        *(s32 *)((u8 *)arg0 + 0xE0) = arg1;
        if ((u32)arg1 > 0x23) {
            result = 0;
        } else {
            Ids5FAC ids = lbl_1_data_480;
            result = Picture_ResolveData(0x689, ids.v[*Text_GetLanguage()][arg1]);
        }
        Picture_SetData(*(void **)((u8 *)arg0 + 0xDC), (s32)result);
        (*(UnkA2FCCls **)((u8 *)arg0 + 0xDC))->vf10(1);
    }
}

extern s8 *Text_GetLanguage(void);
extern void *Picture_ResolveData(s32, u32);
#pragma optimize_for_size on
/* Gives one of the 36 pictures of the badges, in the language of the game. */
extern "C" void *GradeIcon_GetPicture(u32 arg0) {
    Ids5FAC ids;
    if (arg0 > 0x23) {
        return 0;
    }
    ids = lbl_1_data_480;
    return Picture_ResolveData(0x689, ids.v[*Text_GetLanguage()][arg0]);
}
#pragma optimize_for_size reset

#pragma function_align 4
extern "C" s32 GradeIcon_GetPlayerPicture(void *, s32);
/* Shows on the badge one value of a player: ability letter, hand, trajectory or position. */
extern "C" void GradeIcon_ShowPlayerValue(void *arg0, void *arg1, s32 arg2) {
    s32 id;
    id = GradeIcon_GetPlayerPicture(arg1, arg2);
    if (id == 0xFE) {
        (*(UnkA2FCCls **)((u8 *)arg0 + 0xDC))->vf10(0);
    } else if ((u32)id <= 0x23) {
        void *result;
        *(s32 *)((u8 *)arg0 + 0xE0) = id;
        if ((u32)id > 0x23) {
            result = 0;
        } else {
            Ids5FAC ids = lbl_1_data_480;
            result = Picture_ResolveData(0x689, ids.v[*Text_GetLanguage()][id]);
        }
        Picture_SetData(*(void **)((u8 *)arg0 + 0xDC), (s32)result);
        (*(UnkA2FCCls **)((u8 *)arg0 + 0xDC))->vf10(1);
    }
}
#pragma function_align reset
extern "C" s32 Ability_GetLetter(s32, u32);
extern "C" int PlayerSheet_GetPositionIcon(u32 arg0, int arg1);
struct Obj612C {
    u8 pad[0x5c];
    u32 pad5C : 22; u32 a : 4; u32 b : 3; u32 c : 3;
    u32 d : 3; u32 e : 3; u32 f : 3; u32 g : 3; u32 h : 3; u32 i : 3; u32 j : 3; u32 rest : 11;
};
typedef u32 (Obj612C::*F612C)();
struct T612C { F612C m[14]; };
extern "C" void *lbl_1_data_5A0[];
extern "C" u32 Player_PickPositionByRank(u8, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
#pragma use_lmw_stmw on
#pragma function_align 4
struct Mul6400 { s32 v[8]; };
struct Add6400 { s32 v[12]; };
extern "C" Mul6400 lbl_1_data_648;
extern "C" Add6400 lbl_1_data_668;
/* Shows on the badge one value of a stored player. */
extern "C" void GradeIcon_ShowPackedValue(void *arg0, Obj612C *obj, s32 kind) {
    s32 id;
    if ((u32)(kind - 13) <= 2) {
        u32 x;
        if (kind == 13) {
            x = obj->a;
        } else {
            u8 n = kind - 14;
            if (n > 1) {
                n = 1;
            }
            x = Player_PickPositionByRank(n + 1, obj->a, obj->b, obj->c, obj->d, obj->e, obj->f, obj->g, obj->h, obj->i, obj->j);
        }
        id = PlayerSheet_GetPositionIcon((u8)x, kind);
    } else if (kind == 16) {
        id = 0x23;
    } else {
        T612C t = (*(T612C *)lbl_1_data_5A0);
        s32 v = (u8)(obj->*t.m[kind])();
        if (kind == 12) {
            v += 1;
        }
        {
            Mul6400 mul = lbl_1_data_648;
            Add6400 add = lbl_1_data_668;
            if ((u32)kind <= 7) {
                id = add.v[kind] + Ability_GetLetter(mul.v[kind], (u16)v);
            } else if (kind == 12) {
                id = v + 12;
            } else {
                id = v + add.v[kind];
            }
        }
    }
    if (id == 0xFE) {
        (*(UnkA2FCCls **)((u8 *)arg0 + 0xDC))->vf10(0);
    } else if ((u32)id <= 0x23) {
        void *result;
        *(s32 *)((u8 *)arg0 + 0xE0) = id;
        if ((u32)id > 0x23) {
            result = 0;
        } else {
            Ids5FAC ids = lbl_1_data_480;
            result = Picture_ResolveData(0x689, ids.v[*Text_GetLanguage()][id]);
        }
        Picture_SetData(*(void **)((u8 *)arg0 + 0xDC), (s32)result);
        (*(UnkA2FCCls **)((u8 *)arg0 + 0xDC))->vf10(1);
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma function_align 4
/* Shows on the badge the letter of a bare number, for an ability of a given kind. */
extern "C" void GradeIcon_ShowValue(void *arg0, s32 v, s32 kind) {
    s32 id;
    Mul6400 mul = lbl_1_data_648;
    Add6400 add = lbl_1_data_668;
    if ((u32)kind <= 7) {
        id = add.v[kind] + Ability_GetLetter(mul.v[kind], (u16)v);
    } else if (kind == 12) {
        id = v + 12;
    } else {
        id = v + add.v[kind];
    }
    if (id == 0xFE) {
        (*(UnkA2FCCls **)((u8 *)arg0 + 0xDC))->vf10(0);
    } else if ((u32)id <= 0x23) {
        void *result;
        *(s32 *)((u8 *)arg0 + 0xE0) = id;
        if ((u32)id > 0x23) {
            result = 0;
        } else {
            Ids5FAC ids = lbl_1_data_480;
            result = Picture_ResolveData(0x689, ids.v[*Text_GetLanguage()][id]);
        }
        Picture_SetData(*(void **)((u8 *)arg0 + 0xDC), (s32)result);
        (*(UnkA2FCCls **)((u8 *)arg0 + 0xDC))->vf10(1);
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset


extern "C" int PlayerSheet_GetPositionIcon(u32 arg0, int arg1);
extern "C" int GradeIcon_GetLetterPicture(u8 *arg0, u32 arg1);
extern "C" int Player_GetOtherPosition(u8 *, u8);
/* Works out which badge goes with one value of a player. */
s32 GradeIcon_GetPlayerPicture(void * self_, s32 id) {
    u8 * self = (u8 *)self_;
    if (id == 8) {
        u32 v = self[0x70];
        if (v >= 3) v = -1;
        return v;
    }
    if (id == 9) {
        u32 v = self[0x70];
        s32 r = v + 3;
        if (v >= 3) r = -1;
        return r;
    }
    if (id == 0xA) {
        u32 v = self[0x6F];
        if (v >= 2) v = -1;
        return v;
    }
    if (id == 0xB) {
        u32 v = self[0x6F];
        s32 r = v + 3;
        if (v >= 2) r = -1;
        return r;
    }
    if (id == 0xC) {
        u32 v = self[0x71];
        s32 r = v + 0xD;
        if (v >= 4) r = -1;
        return r;
    }
    if ((u32)id <= 7) return GradeIcon_GetLetterPicture(self, id);
    if ((u32)(id - 0xD) <= 2) {
        u32 x;
        if (id == 0xD) x = self[0x62];
        else x = Player_GetOtherPosition(self, id - 0xE);
        return PlayerSheet_GetPositionIcon((u8)x, id);
    }
    {
        s32 r = -1;
        if (id == 0x10) r = 0x23;
        return r;
    }
}


/* Reads a player's main position from his stored record. */
extern "C" u32 PackedPlayer_GetMainPosition(u8 *arg0) {
    return (*(u32 *)(arg0 + 0x5C) >> 6) & 0xF;
}

/* Reads how high a batter tends to hit the ball from his stored record. */
extern "C" u32 PackedPlayer_GetTrajectory(u8 *arg0) {
    return (*(u32 *)(arg0 + 0x68) >> 9) & 7;
}

/* Reads which hand a player throws with from his stored record. */
extern "C" u32 PackedPlayer_GetThrowingHand(u8 *arg0) {
    return (*(u32 *)(arg0 + 0x68) >> 14) & 3;
}

/* Reads which side a player bats from in his stored record. */
extern "C" u32 PackedPlayer_GetBattingSide(u8 *arg0) {
    return (*(u32 *)(arg0 + 0x68) >> 16) & 3;
}

/* Reads a pitcher's stamina, 0 to 255, from his stored record. */
extern "C" u32 PackedPlayer_GetStamina(u8 *arg0) {
    return (*(u32 *)(arg0 + 0x78) >> 2) & 0xFF;
}

/* Reads a pitcher's control, 0 to 255, from his stored record. */
extern "C" u32 PackedPlayer_GetControl(u8 *arg0) {
    return (*(u32 *)(arg0 + 0x78) >> 10) & 0xFF;
}

/* Reads how well a player avoids errors, 1 to 15, from his stored record. */
extern "C" u32 PackedPlayer_GetErrorResistance(u8 *arg0) {
    return (*(u32 *)(arg0 + 0x6C) >> 8) & 0xF;
}

/* Reads a player's fielding, 1 to 15, from his stored record. */
extern "C" u32 PackedPlayer_GetFielding(u8 *arg0) {
    return (*(u32 *)(arg0 + 0x6C) >> 12) & 0xF;
}

/* Reads a player's arm strength, 1 to 15, from his stored record. */
extern "C" u32 PackedPlayer_GetArmStrength(u8 *arg0) {
    return (*(u32 *)(arg0 + 0x6C) >> 16) & 0xF;
}

/* Reads a player's running speed, 1 to 15, from his stored record. */
extern "C" u32 PackedPlayer_GetRunSpeed(u8 *arg0) {
    return (*(u32 *)(arg0 + 0x6C) >> 20) & 0xF;
}

/* Reads a player's power, 0 to 255, from his stored record. */
extern "C" u32 PackedPlayer_GetPower(u8 *arg0) {
    return *(u32 *)(arg0 + 0x6C) >> 24;
}

/* Reads a player's contact, 1 to 15, from his stored record. */
extern "C" u32 PackedPlayer_GetContact(u8 *arg0) {
    return (*(u32 *)(arg0 + 0x68) >> 5) & 0xF;
}

extern "C" s32 Ability_GetLetter(s32, u32);
extern "C" void *Screen_AttachNodeAt(void *arg0, void *arg1, s32 arg2);
extern "C" void UpdateTask_End_4B1C(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_460[8] = {
    0, 0, (void *)PitchChart_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PitchChart_UpdateColors,
    (void *)UpdateTask_End_4B1C, 0
};
Ids5FAC lbl_1_data_480 = {
    { { 0x4000073c, 0x40000784, 0x400007cc, 0x40000f48, 0x40000f90, 0x40000fd8, 0x40000b58, 0x40000ba0, 0x40000be8, 0x40000c30, 0x40000c78, 0x40000cc0, 0x40000d08, 0x40000d8c, 0x40000dd4, 0x40000e1c, 0x40000e64, 0x4000104c, 0x40001124, 0x400010dc, 0x4000116c, 0x400011b4, 0x400011fc, 0x4000128c, 0x40001094, 0x40001244, 0x40000840, 0x400008d0, 0x40000918, 0x40000960, 0x400009a8, 0x400009f0, 0x40000a80, 0x40000888, 0x40000a38, 0x40000edc }, { 0x4000073c, 0x40000784, 0x400007cc, 0x40000f48, 0x40000f90, 0x40000fd8, 0x40000b58, 0x40000ba0, 0x40000be8, 0x40000c30, 0x40000c78, 0x40000cc0, 0x40000d08, 0x40000d8c, 0x40000dd4, 0x40000e1c, 0x40000e64, 0x4000104c, 0x40001124, 0x400010dc, 0x4000116c, 0x400011b4, 0x400011fc, 0x4000128c, 0x40001094, 0x40001244, 0x40000840, 0x400008d0, 0x40000918, 0x40000960, 0x400009a8, 0x400009f0, 0x40000a80, 0x40000888, 0x40000a38, 0x40000edc } }
};
void *lbl_1_data_5A0[42] = {
    0, (void *)0xffffffff, (void *)PackedPlayer_GetContact, 0, (void *)0xffffffff, (void *)PackedPlayer_GetPower, 0,
    (void *)0xffffffff, (void *)PackedPlayer_GetRunSpeed, 0, (void *)0xffffffff,
    (void *)PackedPlayer_GetArmStrength, 0, (void *)0xffffffff, (void *)PackedPlayer_GetFielding, 0,
    (void *)0xffffffff, (void *)PackedPlayer_GetErrorResistance, 0, (void *)0xffffffff,
    (void *)PackedPlayer_GetControl, 0, (void *)0xffffffff, (void *)PackedPlayer_GetStamina, 0, (void *)0xffffffff,
    (void *)PackedPlayer_GetBattingSide, 0, (void *)0xffffffff, (void *)PackedPlayer_GetBattingSide, 0,
    (void *)0xffffffff, (void *)PackedPlayer_GetThrowingHand, 0, (void *)0xffffffff,
    (void *)PackedPlayer_GetThrowingHand, 0, (void *)0xffffffff, (void *)PackedPlayer_GetTrajectory, 0,
    (void *)0xffffffff, (void *)PackedPlayer_GetMainPosition
};
Mul6400 lbl_1_data_648 = { { 2, 0, 1, 1, 1, 1, 3, 4 } };
Add6400 lbl_1_data_668 = { { 6, 6, 6, 6, 6, 6, 6, 6, 0, 3, 0, 3 } };

/* Works out which letter goes with one of the eight graded abilities of a player. */
extern "C" int GradeIcon_GetLetterPicture(u8 *arg0, u32 arg1) {
    u8 value;
    int kind;
    switch (arg1) {
    case 0:
        value = arg0[0x72];
        kind = 2;
        break;
    case 1:
        value = arg0[0x73];
        kind = 0;
        break;
    case 2:
        value = arg0[0x74];
        kind = 1;
        break;
    case 3:
        value = arg0[0x75];
        kind = 1;
        break;
    case 4:
        value = arg0[0x76];
        kind = 1;
        break;
    case 5:
        value = arg0[0x77];
        kind = 1;
        break;
    case 6:
        value = arg0[0x91];
        kind = 3;
        break;
    case 7:
        value = arg0[0x92];
        kind = 4;
        break;
    default:
        return -1;
    }
    switch (Ability_GetLetter(kind, value)) {
    case 0:
        return 6;
    case 1:
        return 7;
    case 2:
        return 8;
    case 3:
        return 9;
    case 4:
        return 10;
    case 5:
        return 11;
    case 6:
        return 12;
    }
    return -1;
}

/* Picks the badge of a position, large for the main one and small for the others. */
extern "C" int PlayerSheet_GetPositionIcon(u32 arg0, int arg1) {
    if ((u32)(arg1 - 13) > 2) {
        return -1;
    }
    switch (arg0) {
    case 0:
        if (arg1 == 13) return -1;
        return 0xFE;
    case 1:
        if (arg1 == 13) return 0x12;
        return 0x1B;
    case 2:
        if (arg1 == 13) return 0x13;
        return 0x1C;
    case 3:
        if (arg1 == 13) return 0x14;
        return 0x1D;
    case 4:
        if (arg1 == 13) return 0x15;
        return 0x1E;
    case 5:
        if (arg1 == 13) return 0x16;
        return 0x1F;
    case 6:
        if (arg1 == 13) return 0x11;
        return 0x1A;
    case 7:
        if (arg1 == 13) return 0x17;
        return 0x20;
    case 8:
        if (arg1 == 13) return 0x18;
        return 0x21;
    case 9:
        if (arg1 == 13) return 0x19;
        return 0x22;
    }
    return -1;
}

#pragma cplusplus reset
void Screen_InsertNode(void *arg0, void *arg1, s32 arg2);
void Task_Start(void *, void *, s32);
void *PlayerSheet_Create(void *, void *);
void PlayerSheet_Build(void *);
/* Hangs a part from another one at a place of its list of children, and gives the part back. */
void *Screen_AttachNodeAt(void *arg0, void *arg1, s32 arg2) {
    Screen_InsertNode(arg0, arg1, arg2);
    return arg0;
}

#pragma push
#pragma optimize_for_size on
/* Puts a part among the children of another one: first, last or by its order number. */
void Screen_InsertNode(void *arg0, void *arg1, s32 arg2) {
    s32 flag = arg2 & 0x1000;
    void *node;
    void *next;

    if (flag) {
        M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    }
    if (M2C_FIELD(arg0, void **, 0x14) != NULL || arg1 == arg0) {
        return;
    }
    M2C_FIELD(arg0, void **, 0x14) = arg1;
    node = M2C_FIELD(arg1, void **, 0x20);
    if (node == NULL) {
        M2C_FIELD(arg1, void **, 0x20) = arg0;
        M2C_FIELD(arg0, void **, 0x1C) = NULL;
        return;
    }
    switch (arg2) {
    case 0:
        M2C_FIELD(arg1, void **, 0x20) = arg0;
        M2C_FIELD(node, void **, 0x1C) = arg0;
        M2C_FIELD(arg0, void **, 0x18) = node;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x1000;
        return;
    case -1:
        while (M2C_FIELD(node, void **, 0x18) != NULL) {
            node = M2C_FIELD(node, void **, 0x18);
        }
        M2C_FIELD(node, void **, 0x18) = arg0;
        M2C_FIELD(arg0, void **, 0x1C) = node;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x10FF;
        return;
    default:
        if (flag) {
            if (M2C_FIELD(node, s32 *, 0x10) > arg2) {
                M2C_FIELD(arg1, void **, 0x20) = arg0;
                M2C_FIELD(node, void **, 0x1C) = arg0;
                M2C_FIELD(arg0, void **, 0x18) = node;
                return;
            }
            while ((next = M2C_FIELD(node, void **, 0x18)) != NULL) {
                if (M2C_FIELD(next, s32 *, 0x10) > arg2) {
                    break;
                }
                node = next;
            }
            M2C_FIELD(arg0, void **, 0x18) = next;
            M2C_FIELD(arg0, void **, 0x1C) = node;
            M2C_FIELD(node, void **, 0x18) = arg0;
            if (M2C_FIELD(arg0, void **, 0x18) != NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x1C) = arg0;
            }
        } else {
            while (arg2 > 1 && M2C_FIELD(node, void **, 0x18) != NULL) {
                node = M2C_FIELD(node, void **, 0x18);
                arg2--;
            }
            M2C_FIELD(arg0, void **, 0x18) = M2C_FIELD(node, void **, 0x18);
            M2C_FIELD(arg0, void **, 0x1C) = node;
            M2C_FIELD(node, void **, 0x18) = arg0;
            if (M2C_FIELD(arg0, void **, 0x18) != NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x1C) = arg0;
            }
        }
        break;
    }
}

#pragma optimize_for_size off

void *lbl_1_data_6E0[16] = {
    0, 0, (void *)GradeIcon_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)GradeIcon_Build
};

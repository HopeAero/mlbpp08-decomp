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
    void *unk350[2];
    void *unk358[2];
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
    s32 f : 2;
    u32 rest : 27;
} UnkBits_1_A38;

typedef struct UnkBits_1_E24 {
    u32 unk0;
    u32 unk4;
    u32 pad : 4;
    s32 f : 2;
    u32 rest : 26;
} UnkBits_1_E24;

typedef struct UnkBits_1_DFC {
    u32 unk0;
    u32 unk4;
    s32 f : 2;
    u32 rest : 30;
} UnkBits_1_DFC;

typedef struct UnkBits_1_E34 {
    u32 unk0;
    u32 unk4;
    u32 pad : 4;
    s32 f : 2;
    u32 rest : 26;
} UnkBits_1_E34;

typedef struct UnkBits_1_958 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 14;
    s32 unk8_14 : 2;
    s32 unk8_16 : 2;
    u32 unk8_18 : 14;
} UnkBits_1_958;

typedef struct UnkBits_1_88 {
    u32 unk0;
    u32 unk4_0 : 13;
    s32 unk4_13 : 2;
    u32 unk4_15 : 3;
    s32 unk4_18 : 2;
    u32 unk4_20 : 5;
    u32 unk4_25 : 1;
    u32 unk4_26 : 6;
} UnkBits_1_88;

typedef struct UnkBits_1_6A8 {
    u32 unk0_0 : 7;
    s32 unk0_7 : 2;
    u32 unk0_9 : 23;
    u32 unk4;
    u32 unk8_0 : 21;
    s32 unk8_21 : 2;
    u32 unk8_23 : 9;
    u32 unkC_0 : 1;
    s32 unkC_1 : 2;
    u32 unkC_3 : 3;
    s32 unkC_6 : 2;
    u32 unkC_8 : 24;
} UnkBits_1_6A8;

typedef struct UnkBits_1_428 {
    u32 unk0;
    u32 unk4_0 : 2;
    s32 unk4_2 : 2;
    u32 unk4_4 : 3;
    s32 unk4_7 : 2;
    u32 unk4_9 : 17;
    u32 unk4_26 : 1;
    u32 unk4_27 : 5;
} UnkBits_1_428;

typedef struct UnkBits_1_8E0 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 25;
    u32 unk8_25 : 1;
    u32 unk8_26 : 6;
    u32 unkC_0 : 11;
    u32 unkC_11 : 1;
    u32 unkC_12 : 4;
    s32 unkC_16 : 2;
    u32 unkC_18 : 14;
} UnkBits_1_8E0;

typedef struct UnkBits_1_AA4 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 29;
    u32 unk8_29 : 1;
    u32 unk8_30 : 2;
    u32 unkC_0 : 1;
    u32 unkC_1 : 14;
    u32 unkC_15 : 1;
    u32 unkC_16 : 2;
    u32 unkC_18 : 1;
    u32 unkC_19 : 1;
    u32 unkC_20 : 12;
} UnkBits_1_AA4;

typedef struct UnkBits_1_BA4 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 12;
    u32 unk8_12 : 1;
    u32 unk8_13 : 6;
    u32 unk8_19 : 1;
    u32 unk8_20 : 11;
    u32 unk8_31 : 1;
    u32 unkC_0 : 5;
    u32 unkC_5 : 1;
    u32 unkC_6 : 2;
    u32 unkC_8 : 1;
    u32 unkC_9 : 23;
} UnkBits_1_BA4;

typedef struct UnkBits_1_C44 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 9;
    u32 unk8_9 : 1;
    s32 unk8_10 : 2;
    u32 unk8_12 : 1;
    u32 unk8_13 : 1;
    u32 unk8_14 : 5;
    u32 unk8_19 : 1;
    u32 unk8_20 : 1;
    u32 unk8_21 : 7;
    u32 unk8_28 : 1;
    u32 unk8_29 : 3;
} UnkBits_1_C44;

typedef struct UnkBits_1_CB0 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 10;
    s32 unk8_10 : 2;
    u32 unk8_12 : 18;
    u32 unk8_30 : 1;
    u32 unk8_31 : 1;
} UnkBits_1_CB0;

typedef struct UnkBits_1_D44 {
    u32 unk0;
    u32 unk4;
    s32 unk8_0 : 2;
    u32 unk8_2 : 7;
    u32 unk8_9 : 1;
    u32 unk8_10 : 22;
    u32 unkC_0 : 26;
    u32 unkC_26 : 4;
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
    u32 unk0_0 : 1;
    u32 unk0_1 : 7;
    s32 unk0_8 : 1;
    u32 unk0_9 : 1;
    u32 unk0_10 : 2;
    u32 unk0_12 : 1;
    u32 unk0_13 : 19;
} UnkBits_1_B44;

typedef struct UnkBits_1_538 {
    u32 unk0_0 : 12;
    u32 unk0_12 : 1;
    u32 unk0_13 : 19;
} UnkBits_1_538;

typedef struct UnkBits_1_510 {
    u32 unk0;
    u32 unk4_0 : 27;
    u32 unk4_27 : 1;
    u32 unk4_28 : 4;
} UnkBits_1_510;

typedef struct UnkBits_1_300 {
    u32 unk0_0 : 26;
    u32 unk0_26 : 1;
    u32 unk0_27 : 5;
} UnkBits_1_300;

typedef struct UnkBits_1_378 {
    u32 unk0_0 : 22;
    u32 unk0_22 : 2;
    u32 unk0_24 : 8;
} UnkBits_1_378;

typedef struct UnkBits_1_2B0 {
    u32 unk0_0 : 24;
    u32 unk0_24 : 1;
    u32 unk0_25 : 1;
    u32 unk0_26 : 6;
} UnkBits_1_2B0;

typedef struct UnkBits_1_210 {
    u32 unk0_0 : 15;
    u32 unk0_15 : 1;
    u32 unk0_16 : 16;
    u32 unk4;
    u32 unk8_0 : 6;
    u32 unk8_6 : 2;
    u32 unk8_8 : 24;
} UnkBits_1_210;

typedef struct UnkBits_1_460 {
    u32 unk0;
    u32 unk4_0 : 1;
    u32 unk4_1 : 3;
    u32 unk4_4 : 2;
    u32 unk4_6 : 26;
} UnkBits_1_460;

typedef struct UnkBits_1_790 {
    u32 unk0;
    u32 unk4_0 : 6;
    u32 unk4_6 : 1;
    u32 unk4_7 : 25;
    u32 unk8_0 : 26;
    s32 unk8_26 : 2;
    u32 unk8_28 : 4;
} UnkBits_1_790;

typedef struct UnkBits_1_ED8 {
    u32 unk0;
    u32 unk4_0 : 16;
    s32 unk4_16 : 2;
    u32 unk4_18 : 14;
} UnkBits_1_ED8;

typedef struct UnkBits_1_E6C {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 2;
    s32 unk8_2 : 2;
    u32 unk8_4 : 28;
} UnkBits_1_E6C;

typedef struct UnkBits_1_6E0 {
    u32 unk0;
    u32 unk4_0 : 1;
    u32 unk4_1 : 1;
    u32 unk4_2 : 8;
    s32 unk4_10 : 2;
    u32 unk4_12 : 20;
} UnkBits_1_6E0;

typedef struct UnkBits_1_740 {
    u32 unk0_0 : 1;
    u32 unk0_1 : 26;
    u32 unk0_27 : 1;
    u32 unk0_28 : 4;
    u32 unk4_0 : 9;
    u32 unk4_9 : 1;
    u32 unk4_10 : 19;
    u32 unk4_29 : 1;
    u32 unk4_30 : 2;
} UnkBits_1_740;

typedef struct UnkBits_1_560 {
    u32 unk0;
    u32 unk4_0 : 22;
    u32 unk4_22 : 1;
    u32 unk4_23 : 7;
    u32 unk4_30 : 1;
    u32 unk4_31 : 1;
} UnkBits_1_560;

typedef struct UnkBits_1_A48 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 18;
    u32 unk8_18 : 1;
    u32 unk8_19 : 10;
    u32 unk8_29 : 1;
    u32 unk8_30 : 2;
    u32 unkC_0 : 3;
    s32 unkC_3 : 2;
    u32 unkC_5 : 27;
} UnkBits_1_A48;

typedef struct UnkBits_1_120 {
    u32 unk0_0 : 13;
    u32 unk0_13 : 1;
    u32 unk0_14 : 18;
    u32 unk4_0 : 15;
    u32 unk4_15 : 1;
    u32 unk4_16 : 16;
} UnkBits_1_120;

typedef struct UnkBits_1_170 {
    u32 unk0_0 : 9;
    u32 unk0_9 : 1;
    u32 unk0_10 : 1;
    u32 unk0_11 : 21;
} UnkBits_1_170;

typedef struct UnkBits_1_1C0 {
    u32 unk0_0 : 11;
    u32 unk0_11 : 1;
    u32 unk0_12 : 20;
} UnkBits_1_1C0;

typedef struct UnkBits_1_260 {
    u32 unk0_0 : 18;
    u32 unk0_18 : 1;
    u32 unk0_19 : 1;
    u32 unk0_20 : 12;
} UnkBits_1_260;

typedef struct UnkBits_1_1E8 {
    u32 unk0_0 : 14;
    u32 unk0_14 : 1;
    u32 unk0_15 : 17;
} UnkBits_1_1E8;

typedef struct UnkBits_1_3A0 {
    u32 unk0;
    u32 unk4_0 : 12;
    u32 unk4_12 : 1;
    u32 unk4_13 : 15;
    u32 unk4_28 : 1;
    u32 unk4_29 : 3;
} UnkBits_1_3A0;

typedef struct UnkBits_1_1804_Entry {
    u8 unk0_0 : 5;
    u8 unk0_5 : 3;
} UnkBits_1_1804_Entry;

typedef struct UnkBits_1_1804 {
    u8 unk0[0xa8];
    UnkBits_1_1804_Entry unkA8[13];
} UnkBits_1_1804;

typedef struct UnkVec4_1_F118 {
    f32 x, y, z, w;
} UnkVec4_1_F118;

typedef struct SBits_1_98 {
    u32 pad[1];
    u32 a : 18;
    s32 f : 2;
    u32 b : 12;
} SBits_1_98;

typedef struct SBits_1_F8 {
    u32 pad[1];
    u32 a : 13;
    s32 f : 2;
    u32 b : 17;
} SBits_1_F8;

typedef struct SBits_1_400 {
    u32 a : 30;
    s32 f : 2;
} SBits_1_400;

typedef struct SBits_1_438 {
    u32 pad[1];
    u32 a : 2;
    s32 f : 2;
    u32 b : 28;
} SBits_1_438;

typedef struct SBits_1_4E8 {
    u32 pad[1];
    u32 a : 7;
    s32 f : 2;
    u32 b : 23;
} SBits_1_4E8;

typedef struct SBits_1_610 {
    u32 pad[1];
    u32 a : 20;
    s32 f : 2;
    u32 b : 10;
} SBits_1_610;

typedef struct SBits_1_648 {
    u32 pad[1];
    u32 a : 23;
    s32 f : 2;
    u32 b : 7;
} SBits_1_648;

typedef struct SBits_1_680 {
    u32 a : 4;
    s32 f : 2;
    u32 b : 26;
} SBits_1_680;

typedef struct SBits_1_6B8 {
    u32 a : 7;
    s32 f : 2;
    u32 b : 23;
} SBits_1_6B8;

typedef struct SBits_1_800 {
    u32 pad[3];
    u32 a : 1;
    s32 f : 2;
    u32 b : 29;
} SBits_1_800;

typedef struct SBits_1_838 {
    u32 pad[2];
    u32 a : 21;
    s32 f : 2;
    u32 b : 9;
} SBits_1_838;

typedef struct SBits_1_870 {
    u32 pad[3];
    u32 a : 6;
    s32 f : 2;
    u32 b : 24;
} SBits_1_870;

typedef struct SBits_1_8A8 {
    u32 pad[3];
    u32 a : 13;
    s32 f : 2;
    u32 b : 17;
} SBits_1_8A8;

typedef struct SBits_1_9D8 {
    u32 pad[2];
    u32 a : 23;
    s32 f : 2;
    u32 b : 7;
} SBits_1_9D8;

typedef struct SBits_1_A10 {
    u32 pad[3];
    u32 a : 9;
    s32 f : 2;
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
    u8 unk36;
    u8 unk37;
    u8 pad38[4];
    void *unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    u8 pad50[0xae8 - 0x50];
    VObjAE8* unkAE8;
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
    u32 unk144;
    s32 unk148;
    s32 unk14C;
    u8 unk150;
    u8 pad151[0xC24 - 0x151];
    V42A8 *unkC24;
    V42A8 *unkC28;
    u8 padC2C[4];
    u8 unkC30[0x100];
    V42A8 *unkD30;
    V42A8 *unkD34;
    V42A8 *unkD38;
    V42A8 *unkD3C;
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
    u32 unk0_16 : 2;
    u32 unk0_18 : 2;
    u32 unk0_20 : 2;
    u32 unk0_22 : 10;
} UnkBits_1_328;

typedef struct UnkBits_1_FD0 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 8;
    u32 unk8_8 : 1;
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
    u32 unkF4_18 : 8;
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

#pragma pop

extern f64 sin(f64);

extern void PlayerSheet_BuildHeader(void *, void *);
extern void PlayerSheet_BuildPitching(void *, void *);
extern void PlayerSheet_BuildBatting(void *, void *);
extern void PlayerSheet_BuildPitchingFrames(void *, void *);
extern void PlayerSheet_BuildPitchingFrames2(void *, void *);
extern void PlayerSheet_BuildBattingFrames(void *, void *);
extern void PlayerSheet_BuildFieldingFrames(void *, void *);
extern void PlayerSheet_BuildStyle(void *, void *);
extern void PlayerSheet_BuildProfile(void *, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus on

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

#pragma cplusplus reset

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
    void *unk50;
    u8 unk54[0x360 - 0x54];
    WidgetB53C *unk360[8];
    WidgetB53C *unk380[15];
} ScreenB53C;
extern s32 lbl_1_data_1398[8];
extern s32 lbl_1_data_13B8[15][2];
extern "C" {
s16 *Layout_GetPlace(s32, s32);
void PlayerSheet_ClearAbilities(u8 *arg0);
u8 Ability_GetGrade(void *, s32);
s32 Ability_Has(void *, s32, s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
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
    void *unk50;
    u8 unk54[0x360 - 0x54];
    WidgetB7E8 *unk360[8];
    WidgetB7E8 *unk380[15];
} ScreenB7E8;
extern s32 lbl_1_data_1430[8];
extern s32 lbl_1_data_1440[15][2];
extern "C" {
s16 *Layout_GetPlace(s32, s32);
void PlayerSheet_ClearAbilities(u8 *arg0);
u8 Ability_GetGrade(void *, s32);
s32 Ability_Has(void *, s32, s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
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
    void *unk50;
    u8 unk54[0x360 - 0x54];
    WidgetBA94 *unk360[8];
    WidgetBA94 *unk380[15];
} ScreenBA94;
extern s32 lbl_1_data_1458[8];
extern s32 lbl_1_data_1468[15][2];
extern "C" {
s16 *Layout_GetPlace(s32, s32);
void PlayerSheet_ClearAbilities(u8 *arg0);
u8 Ability_GetGrade(void *, s32);
s32 Ability_Has(void *, s32, s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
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
    void *unk50;
    u8 unk54[0x360 - 0x54];
    WidgetBD40 *unk360[8];
    WidgetBD40 *unk380[15];
} ScreenBD40;
extern s32 lbl_1_data_1500[8];
extern s32 lbl_1_data_1520[15][2];
extern "C" {
s16 *Layout_GetPlace(s32, s32);
void PlayerSheet_ClearAbilities(u8 *arg0);
u8 Ability_GetGrade(void *, s32);
s32 Ability_Has(void *, s32, s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
}

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void *AbilityPlate_New(void *);

s32 PlayerSheet_ShowPage(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

s32 ListCursor_GetIndex(void *);
s32 fn_1_232F80(void *);
s32 fn_1_232F88(void *);
void *Text_GetAbilityHelp(s32, u8);

extern s32 AbilityPlate_Show(s32, s32, s32, s32, s32);
#pragma cplusplus on
struct UnkECCCCls { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };

#pragma cplusplus reset

#pragma cplusplus on
struct ObjEDEC { virtual void vf08(int); };
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma cplusplus on
struct VObjEEF4 {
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
    virtual void vf3C(s32);
};

#pragma cplusplus reset
#pragma dont_inline reset
void *(NumberText_Create)(void *, s32, s32); void (NumberText_SetAlign)(void *, s32); void (NumberText_SetColor)(void *, s32); void (NumberText_SetSpacing)(void *, s32);
typedef struct { float v[4]; } C_F4C4;
extern C_F4C4 lbl_1_bss_A0[], lbl_1_bss_180[];
typedef struct { u8 p0[0xDC]; void *xdc; void *xe0; void *xe4[4]; s32 xf4; } SEF88;
#pragma use_lmw_stmw on
#pragma opt_optimizecontrolflow off

#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset

/* Sets a point to zero. */
void Math_ClearVec4(Vec4f *arg0) {
    arg0->x = arg0->y = arg0->z = 0.0f;
    arg0->w = 1.0f;
}

#pragma scheduling off
void Math_CopyVec4_F118(f32* arg0, f32* arg1) {
    f32 d;
    f32 c;
    f32 b;
    f32 a;
    a = arg1[0];
    b = arg1[1];
    c = arg1[2];
    d = arg1[3];
    arg0[0] = a;
    arg0[1] = b;
    arg0[2] = c;
    arg0[3] = d;
}
#pragma scheduling reset/* from text_0000F4C4 */
extern int SurfBuilder_AddSurfAt(...);
extern s8 Injury_GetLoweredBatterAbilities(void *);
#pragma cplusplus off
#pragma dont_inline on


typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) VF13C;
extern s8 Injury_GetLoweredBatterAbilities(void *);
extern C_F4C4 lbl_1_bss_0[];
extern C_F4C4 lbl_1_bss_E0[];
void BatterGradeRow_SetPlayer(u8 *self, void *arg1, void *arg2) {
    s32 i;
    s32 bits;
    ModeMatch_Get();
    bits = ((s32 (*)(void *))(u32)Injury_GetLoweredBatterAbilities)(arg2);
    SurfBuilder_Clear(*(void **)(self + 0xe0));
    for (i = 0; i < 10; i++) {
        s32 id;
        s32 flag = 0;
        s32 r;
        switch (i) {
        case 0: id = 9; break;
        case 1: id = 0xc; break;
        case 2: id = 0; if (bits & 1) flag = 1; break;
        case 3: id = 1; if (bits & 2) flag = 1; break;
        case 4: id = 2; if (bits & 4) flag = 1; break;
        case 5: id = 3; if (bits & 8) flag = 1; break;
        case 6: id = 4; if (bits & 0x10) flag = 1; break;
        case 7: id = 0xd; break;
        case 8: id = 0xe; break;
        case 9: id = 0xf; break;
        default: return;
        }
        if (flag) {
            r = 0x23;
        } else {
            r = GradeIcon_GetPlayerPicture(arg1, id);
        }
        if (r != 0xfe) {
            s32 t = GradeIcon_GetPicture(r);
            f32 v[4] __attribute__((aligned(16)));
            Math_ClearVec4((struct Vec4f *)v);
            if (*(s32 *)(self + 0xf4) == 0) {
                Math_CopyVec4_F118(v, (f32 *)&lbl_1_bss_0[i]);
            } else if (*(s32 *)(self + 0xf4) == 1) {
                Math_CopyVec4_F118(v, (f32 *)&lbl_1_bss_E0[i]);
            }
            ((void (*)(void *, s32, s16, s16))SurfBuilder_AddSurfAt)(*(void **)(self + 0xe0), t, v[0], v[1]);
        }
    }
    Picture_SetData(*(void **)(self + 0xdc), SurfBuilder_Build(*(s32 *)(self + 0xe0), 1));
    {
    s32 j;
    for (j = 0; j < 4; j++) {
        void *obj = *(void **)(self + j * 4 + 0xe4);
        s32 n;
        switch (j) {
        case 0:
            NumberText_SetAverage(obj, (u16)Player_GetBattingAverage(arg1), 0);
            break;
        case 1:
            n = (u16)Player_GetHomeRuns(arg1);
            if (n == 0x3ff && !Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) {
                NumberText_SetValue(obj, 999, 1, 1);
            } else {
                s32 shown = n > 999 ? 999 : n;
                NumberText_SetValue(obj, shown, 1, 0);
            }
            break;
        case 2:
            n = (u16)Player_GetRunsBattedIn(arg1);
            if (n >= 0x3ff && !Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) {
                NumberText_SetValue(obj, 999, 1, 1);
            } else {
                s32 shown = n > 999 ? 999 : n;
                NumberText_SetValue(obj, shown, 1, 0);
            }
            break;
        case 3:
            n = (u8)Player_GetTrajectory(arg1) + 1;
            if (n > 10) n = 9;
            {
                s32 shown = n < 1 ? 1 : n;
                NumberText_SetValue(obj, shown, 1, 0);
            };
            break;
        default:
            return;
        }
    }
    }
}


#pragma dont_inline reset
#pragma cplusplus reset

void Math_FillVec4(void *, float, float, float, float);
C_F4C4 lbl_1_bss_0[10], lbl_1_bss_A0[4], lbl_1_bss_E0[10], lbl_1_bss_180[4];
void fn_1_F4C4(void) {
    Math_FillVec4(&lbl_1_bss_0[0], 3.0f, 0.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[1], 144.0f, -1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[2], 171.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[3], 196.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[4], 221.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[5], 246.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[6], 271.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[7], 296.0f, 3.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[8], 317.0f, 3.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_0[9], 336.0f, 3.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_A0[0], 65.0f, 21.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_A0[1], 102.0f, 21.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_A0[2], 139.0f, 21.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_A0[3], 163.0f, 22.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[0], -1.0f, 0.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[1], 150.0f, -1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[2], 179.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[3], 206.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[4], 233.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[5], 260.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[6], 287.0f, 1.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[7], 314.0f, 3.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[8], 335.0f, 3.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_E0[9], 354.0f, 3.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_180[0], 68.0f, 21.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_180[1], 106.0f, 21.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_180[2], 144.0f, 21.0f, 0.0f, 1.0f);
    Math_FillVec4(&lbl_1_bss_180[3], 173.0f, 22.0f, 0.0f, 1.0f);
}
__declspec(section ".ctors") static void (*const fn_1_F4C4_ctor)(void) = fn_1_F4C4;


extern void Screen_AttachNodeAt(void);
extern void BatterGradeRow_Destroy(void);
extern void BatterGradeRow_Build(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void * lbl_1_data_16E8[16] = {
    0, 0, (void *)BatterGradeRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)BatterGradeRow_Build
};
u32 gKeptBattingOrder[14];
u32 lbl_1_bss_1C0[4];

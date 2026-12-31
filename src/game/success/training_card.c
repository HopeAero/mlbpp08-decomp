/* Functions from 0x00224BD0 to 0x0022B43C of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void Math_ClearVec4(f32 *);
extern void Layout_LoadPoint(f32 *, void *, void *);
extern void Pane_SetPos(void *, f32 *);
extern void Pane_SetScaleX(void *, f32);
extern void Pane_AddX(void *, f32);
void* TrainingCards_Get(void);
extern void *memset(void *, int, unsigned long);
extern u8 lbl_1_bss_BA48[];
extern s32 lbl_1_bss_BA40[];
void SuccessBackground_ReleaseSlot(void *, u8);
extern const f32 lbl_1_rodata_1AC00;
extern const f32 lbl_1_rodata_1AC68;
extern const f32 lbl_1_rodata_1AC6C;
extern void *ballJoints_227468_5FC78[];
extern const f32 lbl_1_rodata_1AC44;
extern const f32 lbl_1_rodata_1AC48;
extern const f32 lbl_1_rodata_1AC4C;
extern const f32 lbl_1_rodata_1AC50;
extern const f32 lbl_1_rodata_1ABFC;
extern const f32 lbl_1_rodata_1AC08;
extern const f32 lbl_1_rodata_1AC54;
extern const f32 lbl_1_rodata_1AC18;
extern void Pane_SetScaleXY(void *, f32, f32);
typedef void (*VFn)(void *, s32);
#pragma cplusplus on
class V228A_A { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
class V228A_D { public: virtual void vf08(s32); };
class V228A_B { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class V226668 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); };
#pragma cplusplus reset
struct BA58Flags13A { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; };
extern u8 lbl_1_bss_BA58[232];
extern void* lbl_1_bss_BA30[];
extern void *lbl_1_data_5FAF0[];
extern u8 sceneFiles_227468_5FB30[];
extern const f32 lbl_1_rodata_1ABF0;
extern const f32 lbl_1_rodata_1ABF4;
extern u8 lbl_1_data_5FEE0[];
extern s32 lbl_1_data_5FD58[];
extern s32 lbl_1_bss_BA38[];
extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
void *TrainingCards_Create(void *, void *, void *);
extern u8 *gMatch;
extern u16 lbl_1_bss_9534;
extern u8 lbl_1_bss_E854[4];
extern u8 lbl_1_bss_E850[4];
extern void *memcpy(void *, const void *, unsigned long);
extern s32 Success_FindFreeCreatedSlot(void *);
extern void Player_SetRecordTeam(void *, s32);
extern void SuccessMates_CreateSecondTeam(void);
extern void SuccessMates_RollConditions(void);
extern void SuccessParam_StartWeek(void *);
extern void SuccessItem_CountDownEffects(void *);
extern void Sound_Post(s32);
extern void fn_800224D4(void *, s32);
extern void TrainingCards_SetFailureSignVisible(u8 *, s32);
extern void TrainingCards_PulseFailureSign(u8 *);
extern s32 Engine_GetPad(void);
extern s32 PadManager_IsMotorEnabled(void);
extern void Input_StartRumbleWithStrength(s32, s32, f32);
extern s32 Input_IsAcceptPressed(s32);
extern u8 lbl_1_bss_E7B0[16];
extern const f32 lbl_1_rodata_1AC14;
extern s32 TrainingCards_LowerGauge(void *, s32);
extern void TrainingCards_SetRowsVisible(void *, s32);
extern void TrainingCards_SetNumbersVisible(void *, s32);
extern s32 TrainingCards_FillGauge(void *, s32);
extern void TrainingCards_RefreshStatus();
#pragma cplusplus on
class Obj226210 { public: virtual ~Obj226210(); };
#pragma cplusplus reset
#pragma dont_inline on
extern s32 Rand_Range(s32);
extern void SuccessMate_Grow(void *);
s32 Math_IntPower_224CE4(s32 base, s32 exp);

#pragma opt_propagation off
u8 Player_GetMainPosition(void *);
u8 Player_GetArmStrength(void *);
u8 Player_GetPower(void *);
u8 Player_GetContact(void *);
u8 Player_GetRunSpeed(void *);
u8 Player_GetFielding(void *);
u8 Player_GetPitchSpeed(void *);
u8 Player_GetControl(void *);
u8 Player_GetStamina(void *);
void Player_SetArmStrength(void *, u8);
void Player_SetPower(void *, u8);
void Player_SetContact(void *, u8);
void Player_SetRunSpeed(void *, u8);
void Player_SetFielding(void *, u8);
void Player_SetPitchSpeed(void *, u8);
void Player_SetControl(void *, u8);
void Player_SetStamina(void *, u8);
u8 Player_GetPitchLevel(void *, u8);
void Player_SetPitchLevel(void *, u8, u8);

#pragma opt_propagation reset

#pragma dont_inline off
static inline s32 fn_1_225154_RandRange(s32 lo, s32 hi) {
    s32 range = hi - lo;
    if (range == 0) {
        return lo;
    }
    return lo + Rand_Range(range);
}

#pragma dont_inline reset
extern u8 lbl_1_data_473A8[];
extern u8 lbl_1_data_473B4[];
extern u8 lbl_1_data_473E8[][9][28];
void Player_SetMainPosition(void *, s32);
void Player_SetTrajectory(void *, u8);
void Player_SetUniformNumber(void *, s32);
void Player_SetThrowingHand(void *, s32);
void Player_SetBattingSide(void *, s32);
void Player_SetPitchingForm(void *, s32);
void Player_SetBattingForm(void *, s32);
void Player_SetAptitude(void *, s32, s32);
void Player_SetSkinColor(void *, s32);
void Player_SetLevel(void *, s32);
void Player_SetPitchType(void *, s32, s32);
void Player_SetSavedName(void *, void *);
void Player_SetLastName(void *, void *);
u8 Player_GetAptitude(void *, u8);
void Player_SetErrorResistance(void *, s32);
void Player_SetBatType(void *, u8);
void Player_SetGloveColor(void *, u8);
void Player_SetVersusLeftyTrait(void *, s32);
void Player_SetClutchTrait(void *, s32);
void Player_SetCatcherTrait(void *, s32);
void Player_SetOwnPitchType(void *, s32);
void Player_SetVoiceKey(void *, s32);
s32 NamePool_GetName(s32, s32, s32, void *, void *, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

typedef struct Slots225D74 { u8 pad[0x17C]; struct { u8 d[0x104]; } s[1]; } Slots225D74;
#pragma use_lmw_stmw on
typedef struct It225D74 { u8 d[0x18]; } It225D74;
typedef struct Small225D74 { u8 d[8]; } Small225D74;
extern void ShortBag_CreateCopy(void *, void *);
extern u16 ShortBag_PickRandom(void *);
extern void ShortBag_Destroy(void *, s32);

#pragma use_lmw_stmw reset


extern u8 Player_GetMainPosition(void *);
extern s32 Player_IsUsed(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* lbl_1_bss_BA58 as the structure it is: the byte array above makes every store look like it could change it */
typedef struct {
    u8 pad0[0xFE];
    u8 unkFE;
    u8 padFF[0x139 - 0xFF];
    u8 unk139_0 : 4;
    u8 unk139_4 : 1;
    u8 unk139_5 : 3;
    u8 pad13A[0x13D - 0x13A];
    u8 unk13D;
    u8 unk13E;
    u8 pad13F[0x141 - 0x13F];
    u8 unk141;
    u8 unk142;
    u8 pad143[0x2C48 - 0x143];
    u8 unk2C48;
    u8 unk2C49;
    u8 unk2C4A;
    u8 pad2C4B[0x2D58 - 0x2C4B];
} StateBA58;
#pragma cplusplus on
namespace qBA58 { extern "C" StateBA58 lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus on
extern "C" BOOL fn_1_226284(void);

#pragma cplusplus reset

#pragma dont_inline reset

extern s32 SuccessMatch_IsAtHome(void);
extern u8 SuccessMatch_GetOwnTeam(void);
extern u8 SuccessMatch_GetRival(void);
extern u8 SuccessMatch_GetRivalScore(void);
extern u8 SuccessMatch_GetOwnScore(void);
#pragma cplusplus on

#pragma cplusplus reset
extern const u16 lbl_1_rodata_14CF0;

extern u8 lbl_1_data_5F898[];
void ShortBag_Create(void *);
void ShortBag_Add(void *, void *);
s32 SuccessMate_IsUsed(u8 *);
void ShortBag_CreateCopy(void *, void *);
u16 ShortBag_PickRandom(void *);
void SuccessMate_SetCondition(void *, u8);
void ShortBag_Destroy(void *, s32);

#pragma cplusplus on
extern "C" void Pane_Create(void *);
extern "C" void *Picture_Create(void *);
extern "C" void Picture_Destroy(void *, s32);
extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void TrainingCard_Build(void *);

extern "C" void *TrainingCard_New(void *arg0, u8 *arg1) {
    u8 *p;
    if (arg0 == 0) {
        return 0;
    }
    p = (u8 *)Memory_New(0x500);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_5FAF0);
        Picture_Create(p + 0xE0);
        __construct_array(p + 0x1F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
        p[0x4F8] = arg1[0];
        p[0x4F9] = arg1[1];
        p[0x4FA] = arg1[2];
        p[0x4FB] = arg1[3];
        p[0x4FC] = arg1[4];
        p[0x4FD] = arg1[5];
        *(void **)(p + 0xDC) = 0;
        *(void **)(p + 0x1E0) = 0;
        *(void **)(p + 0x1E4) = 0;
    }
    if (p == 0) {
        return 0;
    }
    ((V226668 *)p)->vf20(arg0, -1);
    TrainingCard_Build(p);
    return p;
}
#pragma cplusplus reset

extern void Screen_DetachNode(void *);
extern void Picture_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Pane_Destroy(void *, s32);
extern void *lbl_1_data_5FAF0[];
#pragma cplusplus on
extern "C" void *TrainingCard_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        u8 *q = p + 0x1F0;
        s32 i;
        V228A_D *a;
        V228A_D *b;
        V228A_D *c;
        *(void **)arg0 = ((u8 *)lbl_1_data_5FAF0);
        for (i = 0; i < 3; i++) {
            Screen_DetachNode(q);
            q += 0x100;
        }
        Screen_DetachNode(p + 0xE0);
        a = *(V228A_D **)(p + 0xDC);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            *(void **)(p + 0xDC) = 0;
        }
        b = *(V228A_D **)(p + 0x1E4);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            *(void **)(p + 0x1E4) = 0;
        }
        c = *(V228A_D **)(p + 0x1E0);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            *(void **)(p + 0x1E0) = 0;
        }
        __destroy_arr(p + 0x1F0, (void *)Picture_Destroy, 0x100, 3);
        Picture_Destroy(p + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
class Trophy3D { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" {
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void *SurfBuilder_Create(u32);
extern void SurfBuilder_AddGroup(int, int, int);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Picture_Load(void *, s32, s32);
extern void Picture_SetPaletteOffset(void *, u8);
extern void Layout_LoadPoint(f32 *, void *, void *);
extern void Vec_Subtract(f32 *, void *, void *);
extern void Pane_SetPos(void *, f32 *);
extern u8 lbl_1_bss_BA58[];
}
s32 trophyArchives[4] = { 0x1017, 0x10B6, 0, 0 };
static s32 trophyModels[2] = { 0x40043D78, 0x40043DE4 };
static s32 trophyMotions[2] = { 0x40054600, 0x4005466C };
static s32 trophyJoints[6] = { 0x40054170, 0x40054174, 0x40054178, 0x4005417C, 0x40054180, 0 };
static s32 capModels[5][2][2] = {
    { { 0x4002957C, 0x4002A9FC }, { 0x40029414, 0x4002A894 } },
    { { 0x400295C4, 0x4002AA44 }, { 0x4002945C, 0x4002A8DC } },
    { { 0x4002960C, 0x4002AA8C }, { 0x400294A4, 0x4002A924 } },
    { { 0x40029654, 0x4002AAD4 }, { 0x400294EC, 0x4002A96C } },
    { { 0x4002969C, 0x4002AB1C }, { 0x40029534, 0x4002A9B4 } }
};
extern "C" void TrainingCard_Build(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 j;
    f32 pos[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 diff[4] __attribute__((aligned(16)));

    pos[2] = 0.0f;
    pos[1] = 0.0f;
    pos[0] = 0.0f;
    pos[3] = 1.0f;
    b[2] = 0.0f;
    b[1] = 0.0f;
    b[0] = 0.0f;
    b[3] = 1.0f;
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    Screen_AttachNode(self + 0xe0, self);
    Pane_SetRoot(self + 0xe0, 0);
    *(void **)(self + 0xdc) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(s32 *)(self + 0xdc), trophyArchives[0], 0x40043E80);
    Picture_SetData(self + 0xe0, SurfBuilder_Build(*(void **)(self + 0xdc), 1));
    for (s32 i = 0; i < 3; i++) {
        Screen_AttachNode(self + 0x1f0 + i * 0x100, self);
        Pane_SetRoot(self + 0x1f0 + i * 0x100, 0);
    }
    Picture_Load(self + 0x1f0, trophyArchives[0], trophyModels[self[0x4fb]]);
    s32 look = lbl_1_bss_BA58[0x156] % 5;
    Picture_Load(self + 0x2f0, trophyArchives[1], capModels[look][self[0x4f9]][self[0x4fa]]);
    if (self[0x4fb] != 0) {
        Picture_SetPaletteOffset(self + 0x2f0, 0x60);
    } else {
        Picture_SetPaletteOffset(self + 0x2f0, lbl_1_bss_BA58[0x56] << 4);
    }
    Layout_LoadPoint(b, (void *)trophyArchives[0], (void *)0x40043CA0);
    Layout_LoadPoint(a, (void *)trophyArchives[0], (void *)trophyJoints[0]);
    Vec_Subtract(diff, a, b);
    pos[0] = diff[0];
    pos[1] = diff[1];
    pos[2] = diff[2];
    pos[3] = diff[3];
    *(void **)(self + 0x1e4) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(s32 *)(self + 0x1e4), trophyArchives[0], trophyMotions[self[0x4fb]]);
    Picture_SetData(self + 0x3f0, SurfBuilder_Build(*(void **)(self + 0x1e4), 1));
    Pane_SetPos(self + 0x3f0, pos);
    if (self[0x4fb] != 0) {
        *(s32 *)(self + 0x4f4) = 1;
    } else {
        *(s32 *)(self + 0x4f4) = 0;
    }
    for (j = 0; j < 3; j++) {
        ((Trophy3D *)(self + 0x1f0 + j * 0x100))->v10(0);
    }
    *(s32 *)(self + 0x4f0) = 0;
    ((Trophy3D *)(self + 0xe0))->v10(1);
    *(s32 *)(self + 0x4f0) = 1;
}
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
extern "C" void TrainingCard_SetBackVisible(void *arg0, s32 arg1) {
    ((V228A_A *)((u8 *)arg0 + 0xE0))->vf10();
    if (arg1 != 0) {
        *(s32 *)((u8 *)arg0 + 0x4F0) = 1;
    } else {
        *(s32 *)((u8 *)arg0 + 0x4F0) = 0;
    }
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void TrainingCard_SetFaceVisible(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0 + 0x1F0;
    s32 i;
    for (i = 0; i < 3; i++) {
        ((V228A_B *)p)->vf10(arg1);
        p += 0x100;
    }
    if (arg1 != 0) {
        *(s32 *)((u8 *)arg0 + 0x4F0) = 2;
    } else {
        *(s32 *)((u8 *)arg0 + 0x4F0) = 0;
    }
}

extern "C" void TrainingCard_TurnFaceDown(void *arg0) {
    s32 i;
    u8 *p = (u8 *)arg0 + 0x1F0;
    for (i = 0; i < 3; i++) {
        ((V228A_B *)p)->vf10(0);
        p += 0x100;
    }
    *(s32 *)((u8 *)arg0 + 0x4F0) = 0;
    ((V228A_B *)((u8 *)arg0 + 0xE0))->vf10(1);
    *(s32 *)((u8 *)arg0 + 0x4F0) = 1;
}

#pragma cplusplus on
#pragma cplusplus on
extern "C" void SurfBuilder_Clear(void *);
extern "C" void TrainingCard_ShowSuccess(u8 *arg0) {
    extern void Vec_Subtract(f32 *, void *, void *);
    extern void Picture_Load(void *, s32, s32);
    extern void Picture_SetPaletteOffset(void *, u8);
    extern void SurfBuilder_Clear(void *);
    extern void SurfBuilder_AddGroup(int, int, int);
    extern void *SurfBuilder_Build(void *, s32);
    extern void Picture_SetData(void *, void *);
    f32 diff[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    s32 i;
    ((V228A_B *)(arg0 + 0xE0))->vf10(0);
    *(s32 *)(arg0 + 0x4F0) = 0;
    pos[2] = 0.0f;
    pos[1] = 0.0f;
    pos[0] = 0.0f;
    pos[3] = 1.0f;
    b[2] = 0.0f;
    b[1] = 0.0f;
    b[0] = 0.0f;
    b[3] = 1.0f;
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    Layout_LoadPoint(b, (void *)trophyArchives[0], (void *)0x40043CA0);
    Layout_LoadPoint(a, (void *)trophyArchives[0], (void *)trophyJoints[0]);
    Vec_Subtract(diff, a, b);
    pos[0] = diff[0];
    pos[1] = diff[1];
    pos[2] = diff[2];
    pos[3] = diff[3];
    Picture_Load(arg0 + 0x1F0, trophyArchives[0], trophyModels[0]);
    Picture_SetPaletteOffset(arg0 + 0x2F0, lbl_1_bss_BA58[0x56] << 4);
    SurfBuilder_Clear(*(void **)(arg0 + 0x1E4));
    SurfBuilder_AddGroup(*(s32 *)(arg0 + 0x1E4), trophyArchives[0], trophyMotions[0]);
    Picture_SetData(arg0 + 0x3F0, SurfBuilder_Build(*(void **)(arg0 + 0x1E4), 1));
    Pane_SetPos(arg0 + 0x3F0, pos);
    for (i = 0; i < 3; i++) {
        ((V228A_B *)(arg0 + 0x1F0 + i * 0x100))->vf10(1);
    }
    *(s32 *)(arg0 + 0x4F0) = 2;
    *(s32 *)(arg0 + 0x4F4) = 0;
}
#pragma cplusplus reset

#pragma dont_inline off
#pragma cplusplus on
extern "C" void TrainingCard_ShowFailure(u8 *self) {
    f32 diff[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    ((Trophy3D *)(self + 0xe0))->v10(0);
    *(s32 *)(self + 0x4f0) = 0;
    pos[2] = 0.0f;
    pos[1] = 0.0f;
    pos[0] = 0.0f;
    pos[3] = 1.0f;
    b[2] = 0.0f;
    b[1] = 0.0f;
    b[0] = 0.0f;
    b[3] = 1.0f;
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    Layout_LoadPoint(b, (void *)trophyArchives[0], (void *)0x40043CA0);
    Layout_LoadPoint(a, (void *)trophyArchives[0], (void *)trophyJoints[0]);
    Vec_Subtract(diff, a, b);
    pos[0] = diff[0];
    pos[1] = diff[1];
    pos[2] = diff[2];
    pos[3] = diff[3];
    Picture_Load(self + 0x1f0, trophyArchives[0], trophyModels[1]);
    Picture_SetPaletteOffset(self + 0x2f0, 0x60);
    SurfBuilder_Clear(*(void **)(self + 0x1e4));
    SurfBuilder_AddGroup(*(s32 *)(self + 0x1e4), trophyArchives[0], trophyMotions[1]);
    Picture_SetData(self + 0x3f0, SurfBuilder_Build(*(void **)(self + 0x1e4), 1));
    Pane_SetPos(self + 0x3f0, pos);
    for (s32 i = 0; i < 3; i++) {
        ((Trophy3D *)(self + 0x1f0 + i * 0x100))->v10(1);
    }
    *(s32 *)(self + 0x4f0) = 2;
    *(s32 *)(self + 0x4f4) = 1;
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

s32 TrainingCard_IsShowingResult(u8 *arg0) {
    if ((arg0[0x4FB] != 0 && *(s32 *)(arg0 + 0x4F4) == 1) || (arg0[0x4FB] == 0 && *(s32 *)(arg0 + 0x4F4) == 0)) {
        return 1;
    }
    return 0;
}
#pragma cplusplus on
extern "C" void TrainingCard_ShowResult(void *arg0) {
    u8 *self = (u8 *)arg0;
    if (self[0x4fb] != 0) {
    {
        f32 pos[4] __attribute__((aligned(16)));
        f32 b[4] __attribute__((aligned(16)));
        f32 a[4] __attribute__((aligned(16)));
        f32 diff[4] __attribute__((aligned(16)));
        ((Trophy3D *)(self + 0xe0))->v10(0);
        *(s32 *)(self + 0x4f0) = 0;
        pos[2] = 0.0f;
        pos[1] = 0.0f;
        pos[0] = 0.0f;
        pos[3] = 1.0f;
        b[2] = 0.0f;
        b[1] = 0.0f;
        b[0] = 0.0f;
        b[3] = 1.0f;
        a[2] = 0.0f;
        a[1] = 0.0f;
        a[0] = 0.0f;
        a[3] = 1.0f;
        Layout_LoadPoint(b, (void *)trophyArchives[0], (void *)0x40043CA0);
        Layout_LoadPoint(a, (void *)trophyArchives[0], (void *)trophyJoints[0]);
        Vec_Subtract(diff, a, b);
        pos[0] = diff[0];
        pos[1] = diff[1];
        pos[2] = diff[2];
        pos[3] = diff[3];
        Picture_Load(self + 0x1f0, trophyArchives[0], trophyModels[1]);
        Picture_SetPaletteOffset(self + 0x2f0, 0x60);
        SurfBuilder_Clear(*(void **)(self + 0x1e4));
        SurfBuilder_AddGroup(*(s32 *)(self + 0x1e4), trophyArchives[0], trophyMotions[1]);
        Picture_SetData(self + 0x3f0, SurfBuilder_Build(*(void **)(self + 0x1e4), 1));
        Pane_SetPos(self + 0x3f0, pos);
        for (s32 i = 0; i < 3; i++) {
            ((Trophy3D *)(self + 0x1f0 + i * 0x100))->v10(1);
        }
        *(s32 *)(self + 0x4f0) = 2;
        *(s32 *)(self + 0x4f4) = 1;
    }
    } else {
    {
        f32 pos[4] __attribute__((aligned(16)));
        f32 b[4] __attribute__((aligned(16)));
        f32 a[4] __attribute__((aligned(16)));
        f32 diff[4] __attribute__((aligned(16)));
        ((Trophy3D *)(self + 0xe0))->v10(0);
        *(s32 *)(self + 0x4f0) = 0;
        pos[2] = 0.0f;
        pos[1] = 0.0f;
        pos[0] = 0.0f;
        pos[3] = 1.0f;
        b[2] = 0.0f;
        b[1] = 0.0f;
        b[0] = 0.0f;
        b[3] = 1.0f;
        a[2] = 0.0f;
        a[1] = 0.0f;
        a[0] = 0.0f;
        a[3] = 1.0f;
        Layout_LoadPoint(b, (void *)trophyArchives[0], (void *)0x40043CA0);
        Layout_LoadPoint(a, (void *)trophyArchives[0], (void *)trophyJoints[0]);
        Vec_Subtract(diff, a, b);
        pos[0] = diff[0];
        pos[1] = diff[1];
        pos[2] = diff[2];
        pos[3] = diff[3];
        Picture_Load(self + 0x1f0, trophyArchives[0], trophyModels[0]);
        Picture_SetPaletteOffset(self + 0x2f0, lbl_1_bss_BA58[0x56] << 4);
        SurfBuilder_Clear(*(void **)(self + 0x1e4));
        SurfBuilder_AddGroup(*(s32 *)(self + 0x1e4), trophyArchives[0], trophyMotions[0]);
        Picture_SetData(self + 0x3f0, SurfBuilder_Build(*(void **)(self + 0x1e4), 1));
        Pane_SetPos(self + 0x3f0, pos);
        for (s32 i = 0; i < 3; i++) {
            ((Trophy3D *)(self + 0x1f0 + i * 0x100))->v10(1);
        }
        *(s32 *)(self + 0x4f0) = 2;
        *(s32 *)(self + 0x4f4) = 0;
    }
    }
}
#pragma cplusplus reset


extern s32 FileList_IsLoaded(void *);
extern void TrainingCards_Build(u8 *);
void TrainingCards_SetWaitStep(u8 *arg0, s32 arg1);
s32 TrainingCard_IsFaceDown(u8 *arg0) {
    return *(s32 *)(arg0 + 0x4F0) == 1;
}

s32 TrainingCard_IsSuccessShown(s32 arg0) {
    return *(s32 *)(arg0 + 0x4F4) == 0;
}
#pragma dont_inline reset

extern void Screen_AttachNodeAt(void);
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
void *lbl_1_data_5FAF0[16] = {
    0, 0, (void *)TrainingCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};

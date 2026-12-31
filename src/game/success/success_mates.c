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
extern u8 lbl_1_bss_BA58[0x2D58];
extern void* lbl_1_bss_BA30[];
extern u8 lbl_1_data_5FAF0[];
extern u8 sceneFiles_227468_5FB30[];
extern s32 trophyArchives[34];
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
s32 SuccessMate_GrowValue(s32 value, s32 max) {
    if (value >= max) {
        return max;
    }
    switch (max) {
    case 0xF:
        if (Rand_Range(Math_IntPower_224CE4(2, (value < 8 ? 0 : value - 8) + 3) - 1) == 0) {
            value++;
        }
        break;
    case 0xA5:
        if (Rand_Range((value < 0x82 ? 2 : value - 0x80) - 1) == 0) {
            value++;
        }
        break;
    case 0xFE:
        if (value < 0x78) {
            value += 2;
        } else if (Rand_Range(value - 0x77) == 0) {
            value++;
        }
        break;
    case 0xFF:
        if (Rand_Range((value < 0x64 ? 2 : value - 0x62) - 1) == 0) {
            value++;
        }
        break;
    }
    return value;
}

s32 Math_IntPower_224CE4(s32 base, s32 exp) {
    s32 result = 1;
    s32 i;
    for (i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}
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
void SuccessMate_Grow(void * arg0_) {
    u8 * arg0 = (u8 *)arg0_;
    s32 i;
    u8 *self = arg0;

    if (*(u16 *)(self + 0xE4) == 2) {
        Player_SetArmStrength(self, (u8)SuccessMate_GrowValue(Player_GetArmStrength(self), 0xC));
        Player_SetPower(self, (u8)SuccessMate_GrowValue(Player_GetPower(self), 0x78));
        Player_SetContact(self, (u8)SuccessMate_GrowValue(Player_GetContact(self), 0xC));
        Player_SetRunSpeed(self, (u8)SuccessMate_GrowValue(Player_GetRunSpeed(self), 0xC));
        Player_SetFielding(self, (u8)SuccessMate_GrowValue(Player_GetFielding(self), 0xC));
    } else {
        if (Player_GetMainPosition(self) != 1) {
            Player_SetArmStrength(self, (u8)SuccessMate_GrowValue(Player_GetArmStrength(self), 9));
        }
        if (Player_GetMainPosition(self) != 1) {
            Player_SetPower(self, (u8)SuccessMate_GrowValue(Player_GetPower(self), 0x50));
        }
        if (Player_GetMainPosition(self) != 1) {
            Player_SetContact(self, (u8)SuccessMate_GrowValue(Player_GetContact(self), 9));
        }
        if (Player_GetMainPosition(self) != 1) {
            Player_SetRunSpeed(self, (u8)SuccessMate_GrowValue(Player_GetRunSpeed(self), 9));
        }
        Player_SetFielding(self, (u8)SuccessMate_GrowValue(Player_GetFielding(self), 9));
        if (Player_GetMainPosition(self) == 1) {
            Player_SetPitchSpeed(self, (u8)SuccessMate_GrowValue(Player_GetPitchSpeed(self), 0xA5));
        }
        if (Player_GetMainPosition(self) == 1) {
            Player_SetControl(self, (u8)SuccessMate_GrowValue(Player_GetControl(self), 0xFE));
        }
        if (Player_GetMainPosition(self) == 1) {
            Player_SetStamina(self, (u8)SuccessMate_GrowValue(Player_GetStamina(self), 0xFF));
        }
        if (Player_GetMainPosition(self) == 1) {
            for (i = 0; i < 0xC; i++) {
                if (Player_GetPitchLevel(self, i) != 0) {
                    Player_SetPitchLevel(self, i, (u8)SuccessMate_GrowValue(Player_GetPitchLevel(self, i), 7));
                }
            }
        }
    }
}
#pragma opt_propagation reset


void SuccessMates_GrowAll(void) {
    u8 *p = lbl_1_bss_BA58;
    u8 *q = lbl_1_bss_BA58 + 0x17C;
    s32 i;
    for (i = 0; i < 40; i++) {
        if (*(s16 *)(p + 0x260) >= 0x42) {
            SuccessMate_Grow(q);
        }
        p += 0x104;
        q += 0x104;
    }
}

/* Reads how fast a pitcher throws, in km/h, from his stored record. */
u8 PackedPlayer_GetPitchSpeed(void *arg0) {
    struct { u32 pre : 6; u32 f : 8; u32 rest : 18; } *p = (void *)((u8 *)arg0 + 0x78);
    return p->f;
}

/* Writes a player's arm strength, between 1 and 15, on his stored record. */
void PackedPlayer_SetArmStrength(void *arg0, u32 arg1) {
    struct { u32 pre : 12; u32 f : 4; u32 rest : 16; } *p = (void *)((u8 *)arg0 + 0x6C);
    if (arg1 < 1) arg1 = 1;
    if (arg1 > 15) arg1 = 15;
    p->f = arg1;
}

s32 Rand_RollDice(s32 arg0, s32 arg1) {
    s32 total = 0;
    s32 i;
    for (i = 0; i < arg1; i++) {
        total = total + Rand_Range(arg0 - 1) + 1;
    }
    return total;
}

#pragma dont_inline off
static inline s32 fn_1_225154_RandRange(s32 lo, s32 hi) {
    s32 range = hi - lo;
    if (range == 0) {
        return lo;
    }
    return lo + Rand_Range(range);
}

s16 Rand_RangeCapped(s32 arg0, s32 arg1, s32 arg2) {
    s32 v = fn_1_225154_RandRange(arg0, arg1);
    if (v > arg2) {
        v = arg2;
    }
    return v;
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
s32 SuccessMates_RollPlayer(void *self, s32 id, u32 num, s32 a, s32 b, s32 c) {
    s32 Player_SetId();
    s32 Player_SetOrigin();
    u8 buf28[0x14];
    u8 bufC[0x1C];
    s32 x8;
    s32 pos;
    s8 count;
    memset(self, 0, 0xE4);
    Player_SetRecordTeam(self, id);
    pos = id - 0x43;
    ((s32 (*)())Player_SetId)(self, b);
    memset(buf28, 0, 0x14);
    memset(bufC, 0, 0x1C);
    if (NamePool_GetName(*(s32 *)(*(u8 **)(gMatch + 0x1A0AC) + 0x9F4), 0, c, buf28, bufC, &x8) >= 0) {
        Player_SetSavedName(self, buf28);
        Player_SetLastName(self, bufC);
        Player_SetVoiceKey(self, x8);
    }
    Player_SetUniformNumber(self, a);
    {
        s32 r = Rand_Range(0x63);
        if (r < 0x32) {
            Player_SetSkinColor(self, 0);
        } else if (r < 0x46) {
            Player_SetSkinColor(self, 4);
        } else if (r < 0x5A) {
            Player_SetSkinColor(self, 3);
        } else {
            Player_SetSkinColor(self, 5);
        }
    }
    ((s32 (*)())Player_SetOrigin)(self, 4);
    if (num == 0 || num > 9) {
        s32 r = Rand_Range(0x27);
        if (r < 0x10) {
            Player_SetMainPosition(self, 1);
        } else {
            Player_SetMainPosition(self, (u8)((r - 0x10) % 8 + 2));
        }
    } else {
        Player_SetMainPosition(self, num);
    }
    {
        s32 i;
        for (i = 1; i <= 9; i++) {
            Player_SetAptitude(self, (u8)i, 1);
        }
    }
    {
        u8 k = Player_GetMainPosition(self);
        Player_SetAptitude(self, k, 7);
    }
    Player_SetContact(self, ((s16 (*)(s16, s16, s32))Rand_RangeCapped)(lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][0], lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][1], 0xf));
    Player_SetPower(self, ((s16 (*)(s16, s16, s32))Rand_RangeCapped)(lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][2], lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][3], 0xff));
    Player_SetRunSpeed(self, ((s16 (*)(s16, s16, s32))Rand_RangeCapped)(lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][4], lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][5], 0xf));
    Player_SetArmStrength(self, ((s16 (*)(s16, s16, s32))Rand_RangeCapped)(lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][6], lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][7], 0xf));
    Player_SetFielding(self, ((s16 (*)(s16, s16, s32))Rand_RangeCapped)(lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][8], lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][9], 0xf));
    Player_SetErrorResistance(self, 6);
    Player_SetTrajectory(self, ((s16 (*)(s16, s16, s32))Rand_RangeCapped)(lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][10], lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][11], 3));
    {
        s32 r = Rand_Range(9);
        Player_SetBattingForm(self, lbl_1_data_473A8[r]);
    }
    {
        s32 r = Rand_Range(5);
        Player_SetBattingForm(self, lbl_1_data_473B4[r]);
    }
    Player_SetOwnPitchType(self, 0);
    Player_SetLevel(self, 1);
    {
        s32 j;
        for (j = 1; j <= 9; j++) {
            if (Player_GetMainPosition(self) >= 7 && j >= 7 && Player_GetAptitude(self, j) < 5) {
                Player_SetAptitude(self, (u8)j, 5);
            }
        }
    }
    Player_SetPitchingForm(self, 0);
    Player_SetControl(self, ((s16 (*)(s16, s16, s32))Rand_RangeCapped)(lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][12], lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][13], 0xff));
    Player_SetStamina(self, ((s16 (*)(s16, s16, s32))Rand_RangeCapped)(lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][14], lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][15], 0xff));
    Player_SetPitchSpeed(self, ((s16 (*)(s16, s16, s32))Rand_RangeCapped)(lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][16], lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][17], 0xa5));
    Player_SetPitchLevel(self, 1, 1);
    Player_SetPitchType(self, 1, 1);
    switch (id) {
    case 0x49:
    case 0x4C:
        id = 1;
        break;
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x48:
    case 0x4A:
    case 0x4B:
        id = 2;
        break;
    case 0x47:
        id = 3;
        break;
    }
    count = 0;
    Player_SetPitchLevel(self, 2, ((s16 (*)(s16, s16, s32))Rand_RangeCapped)(lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][18], lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][19], 7));
    if (Player_GetPitchLevel(self, 2)) { Player_SetPitchType(self, 2, 3); count++; }
    if (count < id) {
        Player_SetPitchLevel(self, 3, ((s16 (*)(s16, s16, s32))Rand_RangeCapped)(lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][20], lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][21], 7));
    }
    if (Player_GetPitchLevel(self, 3)) { Player_SetPitchType(self, 3, 6); count++; }
    if (count < id) {
        Player_SetPitchLevel(self, 4, ((s16 (*)(s16, s16, s32))Rand_RangeCapped)(lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][22], lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][23], 7));
    }
    if (Player_GetPitchLevel(self, 4)) { Player_SetPitchType(self, 4, 0xe); count++; }
    if (count < id) {
        Player_SetPitchLevel(self, 5, ((s16 (*)(s16, s16, s32))Rand_RangeCapped)(lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][24], lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][25], 7));
    }
    if (Player_GetPitchLevel(self, 5)) { Player_SetPitchType(self, 5, 0x14); count++; }
    if (count < id) {
        Player_SetPitchLevel(self, 6, ((s16 (*)(s16, s16, s32))Rand_RangeCapped)(lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][26], lbl_1_data_473E8[pos][Player_GetMainPosition(self) - 1][27], 7));
    }
    if (Player_GetPitchLevel(self, 6)) { Player_SetPitchType(self, 6, 0x19); count++; }
    if (Player_GetMainPosition(self) == 1 && id > 1 && count == 0) {
        switch (Rand_Range(2)) {
        case 0:
            Player_SetPitchLevel(self, 2, 1);
            Player_SetPitchType(self, 2, 3);
            break;
        case 1:
            Player_SetPitchLevel(self, 3, 1);
            Player_SetPitchType(self, 3, 6);
            break;
        case 2:
            Player_SetPitchLevel(self, 4, 1);
            Player_SetPitchType(self, 4, 0xE);
            break;
        }
    }
    if (Player_GetMainPosition(self) == 2) {
        Player_SetCatcherTrait(self, 2);
    }
    Player_SetBatType(self, Rand_Range(6));
    Player_SetGloveColor(self, Rand_Range(5));
    switch (Player_GetMainPosition(self)) {
    case 1:
        if (Rand_Range(5) == 0) {
            Player_SetThrowingHand(self, 1);
            Player_SetBattingSide(self, 1);
        } else {
            Player_SetThrowingHand(self, 0);
            if (Rand_Range(9) == 0) {
                Player_SetBattingSide(self, 1);
            } else {
                Player_SetBattingSide(self, 0);
            }
        }
        break;
    case 2:
    case 4:
    case 5:
    case 6:
        Player_SetThrowingHand(self, 0);
        if (Rand_Range(9) == 0) {
            Player_SetBattingSide(self, 1);
        } else {
            Player_SetBattingSide(self, 0);
        }
        break;
    case 3:
    case 7:
    case 8:
    case 9:
        if (Rand_Range(2) == 0) {
            Player_SetThrowingHand(self, 1);
            Player_SetBattingSide(self, 1);
        } else {
            Player_SetThrowingHand(self, 0);
            if (Rand_Range(9) == 0) {
                Player_SetBattingSide(self, 1);
            } else {
                Player_SetBattingSide(self, 0);
            }
        }
        break;
    }
    Player_SetVersusLeftyTrait(self, 0);
    Player_SetClutchTrait(self, 0);
}
#pragma use_lmw_stmw reset

typedef struct Slots225D74 { u8 pad[0x17C]; struct { u8 d[0x104]; } s[1]; } Slots225D74;
#pragma use_lmw_stmw on
typedef struct It225D74 { u8 d[0x18]; } It225D74;
typedef struct Small225D74 { u8 d[8]; } Small225D74;
extern void ShortBag_CreateCopy(void *, void *);
extern u16 ShortBag_PickRandom(void *);
extern void ShortBag_Destroy(void *, s32);
s32 SuccessMates_Add(s32 kind, s32 arg1) {
    s32 Player_SetEarnedRunAverage();
    s32 Player_SetHomeRuns();
    s32 Player_SetRunsBattedIn();
    s32 Player_SetBattingAverage();
    s32 fn_1_7750();
    s32 Player_SetOrigin();
    s32 Player_SetHairStyle();
    s32 Player_SetFace();
    s32 SuccessMates_RollPlayer();
    s32 SuccessMates_ListFreeNumbers();
    s32 ShortBag_GetCount();
    s32 SuccessMates_ListFreeNames();
    s32 NamePool_CountNames();
    s32 ShortBag_GetValue();
    s32 ShortBag_GetFirst();
    s32 SuccessMates_ListFreeCharacters();
    extern u8 lbl_1_data_5F898[];
    s32 Player_SetId();
    s32 Player_GetRecordTeam();
    s32 SuccessMates_GetStoryRecord();
    s32 Player_Unpack();
    s32 Memory_Clear();
    u8 *q = lbl_1_bss_BA58;
    s32 ret;
    u8 *p;
    s32 i;
    p = 0;
    for (i = 0; i < 40; i++) {
        if (*(u16 *)(q + 0x260) == 0) {
            p = ((Slots225D74 *)lbl_1_bss_BA58)->s[i].d;
            ret = (s16)i;
            break;
        }
        q += 0x104;
    }
    if (p == 0) {
        return -1;
    }
    ((void (*)(void *, u32))Memory_Clear)(p, 0x104);
    if (kind < 0x42) {
        ((void (*)(void *, void *))Player_Unpack)(p, ((void *(*)(s32, s32))SuccessMates_GetStoryRecord)(kind, (u8)((u8 (*)(void *))Player_GetRecordTeam)(lbl_1_bss_BA58)));
        *(u16 *)(p + 0xe4) = kind;
        ((void (*)(void *, s32))Player_SetId)(p, ((u16 *)lbl_1_data_5F898)[kind]);
    } else {
        It225D74 a;
        It225D74 c;
        It225D74 e;
        It225D74 d;
        It225D74 f;
        Small225D74 b;
        u16 x;
        u16 y;
        s32 n;
        ((void (*)(void *))SuccessMates_ListFreeCharacters)(&a);
        ((void (*)(void *, void *))ShortBag_GetFirst)(&b, &a);
        *(u16 *)(p + 0xe4) = *(u16 *)((void *(*)(void *))ShortBag_GetValue)(&b);
        n = ((s32 (*)(void *, s32))NamePool_CountNames)(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x9f4), 0);
        x = 0;
        ((void (*)(void *, s32, s32))SuccessMates_ListFreeNames)(&c, 0, n - 1);
        if (((s32 (*)(void *))ShortBag_GetCount)(&c)) {
            ShortBag_CreateCopy(&d, &c);
            x = ShortBag_PickRandom(&d);
            ShortBag_Destroy(&d, -1);
        }
        y = 0;
        ((void (*)(void *))SuccessMates_ListFreeNumbers)(&e);
        if (((s32 (*)(void *))ShortBag_GetCount)(&e)) {
            ShortBag_CreateCopy(&f, &e);
            y = ShortBag_PickRandom(&f);
            ShortBag_Destroy(&f, -1);
        }
        ((void (*)(void *, u8, s32, u16, u16, u16))SuccessMates_RollPlayer)(p, ((u8 (*)(void *))Player_GetRecordTeam)(lbl_1_bss_BA58), arg1, y, *(u16 *)(p + 0xe4) + 0xfa1, x);
        *(u16 *)(p + 0xfc) = x;
        ((void (*)(void *, s32))Player_SetFace)(p, 0xdf);
        ((void (*)(void *, u32))Player_SetHairStyle)(p, 0);
        ShortBag_Destroy(&e, -1);
        ShortBag_Destroy(&c, -1);
        ShortBag_Destroy(&a, -1);
    }
    *(u16 *)(p + 0xe8) = 0x64;
    if (kind == 2) {
        p[0xff] = 0x46;
    } else {
        p[0xff] = 0x29;
    }
    ((void (*)(void *, s32))Player_SetOrigin)(p, 4);
    ((void (*)(void *, s32))fn_1_7750)(p, 0);
    ((void (*)(void *, s32))Player_SetBattingAverage)(p, 0);
    ((void (*)(void *, s32))Player_SetRunsBattedIn)(p, 0x3ff);
    ((void (*)(void *, s32))Player_SetHomeRuns)(p, 0x3ff);
    ((void (*)(void *, u32))Player_SetEarnedRunAverage)(p, 0);
    return ret;
}
#pragma use_lmw_stmw reset


extern u8 Player_GetMainPosition(void *);
extern s32 Player_IsUsed(void *);
#pragma use_lmw_stmw on
s32 Success_FindFreeCreatedSlot(void *arg0) {
    s32 i;
    for (i = 0; i < 5; i++) {
        if (Player_GetMainPosition(arg0) == 1) {
            s32 j;
            for (j = 0; j < 0x12; j++) {
                if (Player_IsUsed(gMatch + 0xECD0 + (i * 0x28 + j) * 0xE4) == 0) {
                    return i * 0x28 + j;
                }
            }
        } else {
            s32 j;
            for (j = 0; j < 0x16; j++) {
                if (Player_IsUsed(gMatch + 0xECD0 + (i * 0x28 + 0x12 + j) * 0xE4) == 0) {
                    return i * 0x28 + 0x12 + j;
                }
            }
        }
    }
    return -1;
}
#pragma use_lmw_stmw reset
s32 Success_StoreCreatedPlayer(void *arg0) {
    s32 idx = Success_FindFreeCreatedSlot(arg0);
    if (idx == -1) {
        return -1;
    }
    memcpy(gMatch + 0xECD0 + idx * 0xE4, arg0, 0xE4);
    return idx;
}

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
void Success_StartWeek(void) {
    u8 *p = lbl_1_bss_BA58;
    if (p[0x2C48] == 1 && p[0x2C49] == 12 && p[0x2C4A] == 1) {
        Player_SetRecordTeam(p, 0x43);
        SuccessMates_CreateSecondTeam();
        p[0xFE] = 1;
    }
    if (lbl_1_bss_BA58[0x2C4A] == 4) {
        SuccessMates_GrowAll();
    }
    SuccessMates_RollConditions();
    lbl_1_bss_9534 = 0;
    lbl_1_bss_BA58[0x13E] = 0;
    SuccessParam_StartWeek(&lbl_1_bss_E854);
    SuccessItem_CountDownEffects(&lbl_1_bss_E850);
}

#pragma cplusplus on
extern "C" BOOL fn_1_226284(void);
extern "C" void fn_1_226210(void) {
    if (fn_1_226284()) {
        Obj226210 *p = *(Obj226210 **)(*(u8 **)(gMatch + 0x1A0AC) + 0xA00);
        if (p != 0) {
            delete p;
            *(Obj226210 **)(*(u8 **)(gMatch + 0x1A0AC) + 0xA00) = 0;
        }
    }
}
#pragma cplusplus reset

#pragma dont_inline reset
BOOL fn_1_226284(void) {
    return *(u32 *)(*(u8 **)(gMatch + 0x1A0AC) + 0xA00) != 0;
}

extern s32 SuccessMatch_IsAtHome(void);
extern u8 SuccessMatch_GetOwnTeam(void);
extern u8 SuccessMatch_GetRival(void);
extern u8 SuccessMatch_GetRivalScore(void);
extern u8 SuccessMatch_GetOwnScore(void);
#pragma cplusplus on
extern "C" void SuccessMatch_RecordResult(void) {
    s32 side = (SuccessMatch_IsAtHome() + 1) % 2;
    s32 away;
    s32 home;

    SuccessMatch_GetOwnTeam();
    SuccessMatch_GetRival();
    away = SuccessMatch_GetRivalScore();
    home = SuccessMatch_GetOwnScore();
    if (side != 0) {
        if (away > home) {
            qBA58::lbl_1_bss_BA58.unk13D = 0;
            qBA58::lbl_1_bss_BA58.unk139_4 = 0;
        } else if (away == home) {
            qBA58::lbl_1_bss_BA58.unk13D = 2;
            qBA58::lbl_1_bss_BA58.unk139_4 = 0;
        } else {
            qBA58::lbl_1_bss_BA58.unk13D = 1;
        }
    } else {
        if (away < home) {
            qBA58::lbl_1_bss_BA58.unk13D = 0;
            qBA58::lbl_1_bss_BA58.unk139_4 = 0;
        } else if (away == home) {
            qBA58::lbl_1_bss_BA58.unk13D = 2;
            qBA58::lbl_1_bss_BA58.unk139_4 = 0;
        } else {
            qBA58::lbl_1_bss_BA58.unk13D = 1;
        }
    }
    qBA58::lbl_1_bss_BA58.unk141 = away;
    qBA58::lbl_1_bss_BA58.unk142 = home;
}
#pragma cplusplus reset
extern const u16 lbl_1_rodata_14CF0;
u8 lbl_1_data_5F898[128] = {
    255, 255, 15, 161, 15, 162, 255, 255, 15, 163, 15, 164, 15, 165, 15, 166, 15, 167, 15, 168, 15, 169, 255, 255,
    255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
    255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 15, 171, 15, 172, 15,
    173, 15, 174, 15, 175, 15, 176, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
    255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
    255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0
};

s32 SuccessEvent_EncodePitchLetter(u32 v) {
    s32 x = v & 0xFFF;
    if ((x | 0x1000) == lbl_1_rodata_14CF0) return 0;
    if (x == 0) return 0;
    if ((u16)(x + 0xFF35) <= 9) return (s8)(x - 0xCA);
    if ((u16)(x + 0xFF24) <= 0x19) return (s8)(x - 0xD1);
    if ((u16)(x + 0xFF04) <= 0x19) return (s8)(x - 0xD7);
    switch (x) {
    case 3: return 63;
    case 4: return 64;
    case 6: return 65;
    case 7: return 66;
    case 8: return 67;
    case 9: return 68;
    case 15: return 69;
    case 17: return 70;
    case 30: return 71;
    case 34: return 72;
    case 41: return 73;
    case 42: return 74;
    case 45: return 75;
    case 46: return 76;
    case 47: return 77;
    case 48: return 78;
    case 59: return 79;
    case 60: return 80;
    case 64: return 81;
    case 66: return 82;
    case 67: return 83;
    case 38: return 84;
    }
    return (s8)(x - 0xCA);
}

extern u8 lbl_1_data_5F898[];
void ShortBag_Create(void *);
void ShortBag_Add(void *, void *);
s32 SuccessMate_IsUsed(u8 *);
void ShortBag_CreateCopy(void *, void *);
u16 ShortBag_PickRandom(void *);
void SuccessMate_SetCondition(void *, u8);
void ShortBag_Destroy(void *, s32);
void SuccessMates_RollConditions(void) {
    u8 *data = lbl_1_data_5F898;
    u8 str[0x18];
    u8 tmp[0x18];
    s32 i;
    s32 j;

    ShortBag_Create(str);
    for (i = 0; i < 0x28; i++) {
        ShortBag_Add(str, data + 0x184);
    }
    for (i = 0; i < 6; i++) {
        ShortBag_Add(str, data + 0x186);
        ShortBag_Add(str, data + 0x188);
    }
    for (i = 0; i < 3; i++) {
        ShortBag_Add(str, data + 0x18A);
        ShortBag_Add(str, data + 0x18C);
    }
    for (j = 0; j < 0x28; j++) {
        if (SuccessMate_IsUsed(lbl_1_bss_BA58 + 0x17C + j * 0x104) && *(u16 *)(lbl_1_bss_BA58 + j * 0x104 + 0x260) >= 0x42) {
            ShortBag_CreateCopy(tmp, str);
            SuccessMate_SetCondition(lbl_1_bss_BA58 + 0x17C + j * 0x104, ShortBag_PickRandom(tmp));
            ShortBag_Destroy(tmp, -1);
        }
    }
    ShortBag_Destroy(str, -1);
}

#pragma cplusplus on
extern "C" void Pane_Create(void *);
extern "C" void *Picture_Create(void *);
extern "C" void Picture_Destroy(void *, s32);
extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void TrainingCard_Build(void *);

u8 lbl_1_data_5FA1C[76] = {
    0, 2, 0, 1, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0
};

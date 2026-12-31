/* Functions from 0x0049856C to 0x004B98F0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
typedef struct Fn4A2A60Obj {
    u8 pad0[0x4C];
    u32 a4C_0 : 16; u32 a4C_16 : 3; u32 a4C_19 : 6; u32 a4C_25 : 7;
    u32 pad50;
    u32 a54_0 : 12; u32 a54_12 : 20;
    u32 pad58;
    u32 a5C_0 : 22; u32 a5C_22 : 4; u32 a5C_26 : 6;
    u32 pad60[2];
    u32 a68_0 : 20; u32 a68_20 : 3; u32 a68_23 : 4; u32 a68_27 : 5;
    u32 a6C_0 : 8; u32 a6C_8 : 4; u32 a6C_12 : 4; u32 a6C_16 : 4; u32 a6C_20 : 4; u32 a6C_24 : 8;
    u32 pad70[2];
    u32 a78_0 : 6; u32 a78_6 : 8; u32 a78_14 : 16; u32 a78_30 : 2;
    u32 pad7C;
    u32 a80_0 : 20; u32 a80_20 : 11; u32 a80_31 : 1;
    u32 a84_0 : 4; u32 a84_4 : 5; u32 a84_9 : 23;
} Fn4A2A60Obj;
typedef struct { u8 v[10]; } Stats4ADD94;
typedef struct {
    u32 : 27, a64_27 : 2, a64_29 : 2, : 1;
    u32 a68_0 : 2, : 6, a68_8 : 2, a68_10 : 2, a68_12 : 2, : 4, a68_18 : 2, : 12;
    u32 : 24, a6C_24 : 2, a6C_26 : 3, a6C_29 : 3;
    u32 a70_0 : 1, a70_1 : 2, : 4, a70_7 : 1, : 9, a70_17 : 2, a70_19 : 2, a70_21 : 2, : 4, a70_27 : 2, a70_29 : 2, a70_31 : 1;
    u32 a74_0 : 1, a74_1 : 2, : 4, a74_7 : 3, a74_10 : 1, : 1, a74_12 : 2, : 18;
    u32 : 6, a78_6 : 8, a78_14 : 8, a78_22 : 8, : 2;
} Flags4ADD94;
extern s32 LifeSeason_GetStartKind(void);
static inline s32 GetMode499BA8(void) { return ((s32 (*)(void))LifeSeason_GetStartKind)(); }
static inline Flags4ADD94 *PlayerFlags(Fn4A2A60Obj *p) { return (Flags4ADD94 *)&p->pad60[1]; }
static inline u32 GetFlag70_19(Fn4A2A60Obj *p) { return PlayerFlags(p)->a70_19; }
static inline void SetFlag70_19(Fn4A2A60Obj *p, u32 v) {
    if (v > 3) v = 3;
    PlayerFlags(p)->a70_19 = v;
}
static inline u32 GetFlag70_21(Fn4A2A60Obj *p) { return PlayerFlags(p)->a70_21; }
static inline void SetFlag70_21(Fn4A2A60Obj *p, u32 v) {
    if (v > 3) v = 3;
    PlayerFlags(p)->a70_21 = v;
}
static inline void SetFlag74_7(Fn4A2A60Obj *p, u32 v) {
    if (v > 7) v = 7;
    PlayerFlags(p)->a74_7 = v;
}
static inline u8 GetStat4ADD94(Stats4ADD94 *s, s32 i) { return s->v[i]; }
static inline void SetStat4ADD94(Stats4ADD94 *s, s32 i, u8 v) { s->v[i] = v; }
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
static inline s32 get49C420(s32 *p) { return p[3]; }
typedef struct V3_49B5D4 { s32 x, y, z; } V3_49B5D4;
static inline void cpv3_49B5D4(V3_49B5D4 *d, const V3_49B5D4 *s) { *d = *s; }

// The sequence data precedes five nonvirtual member-function descriptors.
#pragma force_active on
#pragma force_active reset
#pragma cplusplus on
struct fn_1_49E8A0_child {
    virtual void vf08(s32 arg);
};
#pragma cplusplus reset
extern s32 LifeSeason_GetTeamState(void);
extern s32 LifeSeason_GetStartKind(void);
void *Life_GetPlayerRecord(void);
u8 Life_GetPlayerAge(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
inline s32 Entry13CE90_x8(void **e) { return (s32)e[2]; }
inline s32 Entry13CE90_xC(void **e) { return (s32)e[3]; }
struct E13CE90 { s32 a, b, c, d; };
inline s32 Entry13CE90_f(E13CE90 *e) { return e->d; }

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs off
#pragma cplusplus on
static inline void Del49D4FC(fn_1_49E8A0_child **p) {
    if (*p != 0) {
        if (*p != 0) (*p)->vf08(1);
        *p = 0;
    }
}

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern s32 Life_IsPitcher(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma function_align 4

#pragma function_align reset

void *Life_GetDayExp(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

s32 LifeGrowth_GetPhase(u8, s32);

#pragma dont_inline on

#pragma dont_inline reset

u8 PackedPlayer_GetPitchLevel(void *, u8);
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
/* the chances the batting AI works with: ten main ones, forty-nine more and one per fielding place */
typedef struct { s16 main[10]; s16 more[49]; s16 place[13]; } Chances_4A974C;
extern void *Life_GetEquippedItem(s32 arg0);
/* Raises the experience won by the glove, bat and spikes worn: up to 30% more, half if they are worn out. */
void LifeGrowth_ApplyGearBonus(void) {
    u16 *second = (u16 *)Life_GetEquippedItem(1);
    u16 *first = (u16 *)Life_GetEquippedItem(0);
    u16 *third = (u16 *)Life_GetEquippedItem(2);
    f32 a = 1.0f;
    f32 b = 1.0f;
    f32 c = 1.0f;
    Chances_4A974C *p;
    switch (second[0]) {
    case 0x42:
        a = 1.0f;
        break;
    case 0x45:
        a = 1.1f;
        break;
    case 0x48:
        a = 1.2f;
        break;
    case 0x4B:
        a = 1.3f;
        break;
    case 0x4E:
        a = 0.5f;
        break;
    }
    switch (first[0]) {
    case 0x41:
        b = 1.0f;
        break;
    case 0x44:
        b = 1.1f;
        break;
    case 0x47:
        b = 1.2f;
        break;
    case 0x4A:
        b = 1.3f;
        break;
    case 0x4D:
        b = 0.5f;
        break;
    }
    switch (third[0]) {
    case 0x43:
        c = 1.0f;
        break;
    case 0x46:
        c = 1.1f;
        break;
    case 0x49:
        c = 1.2f;
        break;
    case 0x4C:
        c = 1.3f;
        break;
    case 0x4F:
        c = 0.5f;
        break;
    }
    p = (Chances_4A974C *)Life_GetDayExp();
    if (p->main[7] > 0) {
        p->main[7] = (f32)p->main[7] * a;
    }
    if (p->main[8] > 0) {
        p->main[8] = (f32)p->main[8] * a;
    }
    if (p->main[9] > 0) {
        p->main[9] = (f32)p->main[9] * a;
    }
    if (p->main[5] > 0) {
        p->main[5] = (f32)p->main[5] * a;
    }
    if (p->main[6] > 0) {
        p->main[6] = (f32)p->main[6] * a;
    }
    if (p->main[4] > 0) {
        p->main[4] = (f32)p->main[4] * a;
    }
    if (p->main[2] > 0) {
        p->main[2] = (f32)p->main[2] * b;
    }
    if (p->main[1] > 0) {
        p->main[1] = (f32)p->main[1] * b;
    }
    if (p->main[3] > 0) {
        p->main[3] = (f32)p->main[3] * c;
    }
}
extern u8 Life_GetPracticeBonusDays(s32 arg0);
#pragma opt_strength_reduction off
/* Raises the experience won while a protein or a finished book still works. */
void LifeGrowth_ApplyMedicineBonus(void) {
    Chances_4A974C *p = (Chances_4A974C *)Life_GetDayExp();
    s32 v;
    s32 i;
    for (i = 0; i < 10; i++) {
        v = p->main[i];
        if (Life_GetPracticeBonusDays(2)) {
            if (v < 0) {
                p->main[i] = 0;
            } else {
                p->main[i] = 1.1f * (f32)v;
            }
        } else if (Life_GetPracticeBonusDays(1)) {
            if (v > 0) {
                p->main[i] = 1.4f * (f32)v;
            }
        } else if (Life_GetPracticeBonusDays(0)) {
            if (v > 0) {
                p->main[i] = 1.3f * (f32)v;
            }
        }
    }
}
#pragma opt_strength_reduction reset

/* Gives 20% more experience in what the team works on this season. */
void LifeGrowth_ApplyTeamThemeBonus(void) {
    s16 *p = (s16 *)Life_GetDayExp();
    switch (*(s32 *)((u8 *)LifeSeason_GetTeamState() + 0x10)) {
    case 0:
        if (p[3] > 0) p[3] = (s16)(1.2f * (f32)p[3]);
        break;
    case 1:
        if (p[2] > 0) p[2] = (s16)(1.2f * (f32)p[2]);
        break;
    case 2:
        if (p[1] > 0) p[1] = (s16)(1.2f * (f32)p[1]);
        break;
    case 3:
        if (p[5] > 0) p[5] = (s16)(1.2f * (f32)p[5]);
        break;
    case 4:
        if (p[7] > 0) p[7] = (s16)(1.2f * (f32)p[7]);
        if (p[8] > 0) p[8] = (s16)(1.2f * (f32)p[8]);
        if (p[9] > 0) p[9] = (s16)(1.2f * (f32)p[9]);
        break;
    }
}
extern u8 Life_GetPlayerAge(void);
extern u8 Life_GetGrowthType(void);
extern f32 LifeGrowth_GetAgeRate(s32 arg0, s32 arg1);
#pragma function_align 4
/* Multiplies the experience won by what the age and the growth type of the player give. */
void LifeGrowth_ApplyAgeRate(void) {
    s32 age = Life_GetPlayerAge();
    f32 scale = LifeGrowth_GetAgeRate(age, ((s32 (*)(void))Life_GetGrowthType)());
    Chances_4A974C *p = (Chances_4A974C *)Life_GetDayExp();
    s32 i;
    for (i = 0; i < 10; i++) {
        if (p->main[i] > 0) {
            p->main[i] *= scale;
        }
    }
    for (i = 0; i < 49; i++) {
        if (p->more[i] > 0) {
            p->more[i] *= scale;
        }
    }
    for (i = 1; i < 13; i++) {
        if (p->place[(u8)i] > 0) {
            p->place[(u8)i] *= scale;
        }
    }
}
#pragma function_align reset
extern int Life_GetFatigue(void);
#pragma function_align 4
/* takes a percentage off every chance, 90 at most */
void LifeGrowth_ApplyFatigueCut(void) {
    u8 percent = Life_GetFatigue();
    Chances_4A974C *p;
    f32 cut;
    s32 i;
    if (percent) {
        cut = (f32)percent / 100.0f;
        if (cut > 0.9f) {
            cut = 0.9f;
        }
        p = (Chances_4A974C *)Life_GetDayExp();
        for (i = 0; i < 10; i++) {
            if (p->main[i] > 0) {
                p->main[i] *= (1.0f - cut);
            }
        }
        for (i = 0; i < 49; i++) {
            if (p->more[i] > 0) {
                p->more[i] *= (1.0f - cut);
            }
        }
        for (i = 1; i < 13; i++) {
            if (p->place[(u8)i] > 0) {
                p->place[(u8)i] *= (1.0f - cut);
            }
        }
    }
}
#pragma function_align reset
/* a player's abilities, packed in three words */
typedef struct {
    u8 pad00[0x68];
    u32 unk68a : 23; u32 trajectory : 4; u32 unk68b : 5;
    u32 power : 8; u32 run : 4; u32 arm : 4; u32 field : 4; u32 errors : 4; u32 unk6C : 8;
    u8 pad70[8];
    u32 unk78 : 6; u32 speed : 8; u32 control : 8; u32 stamina : 8; u32 unk78b : 2;
} Abilities_4AA3C4;
extern void *Life_GetPlayerRecord(void);
#pragma opt_lifetimes off
/* lowers the chance of raising what the player already has high */
void LifeGrowth_ApplyHighAbilityCut(void) {
    Abilities_4AA3C4 *player;
    u8 trajectory;
    u8 run;
    u8 power;
    u8 speed;
    u8 arm;
    u8 control;
    u8 field;
    u8 stamina;
    u8 errors;
    s32 chance;
    Chances_4A974C *p;
    player = (Abilities_4AA3C4 *)Life_GetPlayerRecord();
    trajectory = player->trajectory;
    power = player->power;
    run = player->run;
    arm = player->arm;
    field = player->field;
    errors = player->errors;
    speed = player->speed;
    control = player->control;
    stamina = player->stamina;
    p = (Chances_4A974C *)Life_GetDayExp();
    chance = p->main[1];
    if (chance > 0) {
        if (trajectory >= 14) {
            chance *= 0.5f;
        } else if (trajectory >= 12) {
            chance *= 0.7f;
        }
        p->main[1] = chance;
    }
    chance = p->main[2];
    if (chance > 0) {
        if (power >= 180) {
            chance *= 0.5f;
        } else if (power >= 140) {
            chance *= 0.7f;
        }
        p->main[2] = chance;
    }
    chance = p->main[3];
    if (chance > 0) {
        if (run >= 14) {
            chance *= 0.5f;
        } else if (run >= 12) {
            chance *= 0.7f;
        }
        p->main[3] = chance;
    }
    chance = p->main[4];
    if (chance > 0) {
        if (arm >= 14) {
            chance *= 0.5f;
        } else if (arm >= 12) {
            chance *= 0.7f;
        }
        p->main[4] = chance;
    }
    chance = p->main[5];
    if (chance > 0) {
        if (field >= 14) {
            chance *= 0.5f;
        } else if (field >= 12) {
            chance *= 0.7f;
        }
        p->main[5] = chance;
    }
    chance = p->main[6];
    if (chance > 0) {
        if (errors >= 14) {
            chance *= 0.5f;
        } else if (errors >= 12) {
            chance *= 0.7f;
        }
        p->main[6] = chance;
    }
    chance = p->main[7];
    if (chance > 0) {
        if (speed >= 160) {
            chance *= 0.3f;
        } else if (speed >= 155) {
            chance *= 0.5f;
        } else if (speed >= 145) {
            chance *= 0.7f;
        }
        p->main[7] = chance;
    }
    chance = p->main[8];
    if (chance > 0) {
        if (control >= 180) {
            chance *= 0.5f;
        } else if (control >= 140) {
            chance *= 0.7f;
        }
        p->main[8] = chance;
    }
    chance = p->main[9];
    if (chance > 0) {
        if (stamina >= 150) {
            chance *= 0.5f;
        } else if (stamina >= 110) {
            chance *= 0.7f;
        }
        p->main[9] = chance;
    }
}
#pragma opt_lifetimes reset
extern s32 Life_IsPitcher(void);
#pragma dont_inline off
static inline void addTo_4AA884(s16 *chance, s16 amount) {
    *chance += amount;
}
/* how bad the player's condition is */
enum { GOOD_4AA884, TIRED_4AA884, EXHAUSTED_4AA884 };
/* Takes experience from the abilities of a player past his peak. */
void LifeGrowth_ApplyDecline(void) {
    s32 age = Life_GetPlayerAge();
    s32 change;
    s32 i;
    s32 level;
    s32 amount;
    f32 scale;
    Chances_4A974C *p;
    void *player;
    if (LifeGrowth_GetPhase(age, ((s32 (*)(void))Life_GetGrowthType)()) == 5) {
        scale = LifeGrowth_GetAgeRate(age, ((s32 (*)(void))Life_GetGrowthType)());
        level = scale <= 1.0f ? EXHAUSTED_4AA884 : scale <= 3.0f ? TIRED_4AA884 : GOOD_4AA884;
        amount = 40;
        amount = (f32)amount * (1.0f - scale);
        p = (Chances_4A974C *)Life_GetDayExp();
        player = Life_GetPlayerRecord();
        if (Life_IsPitcher()) {
            change = -(s16)amount;
            addTo_4AA884(&p->main[9], change * 15);
            addTo_4AA884(&p->main[7], change * 10);
            if (level != GOOD_4AA884) {
                addTo_4AA884(&p->main[8], change * 15);
                addTo_4AA884(&p->main[5], change);
                addTo_4AA884(&p->main[6], change);
                for (i = 1; i < 13; i++) {
                    if (PackedPlayer_GetPitchLevel(player, i) > 1) {
                        addTo_4AA884(&p->place[(u8)i], change);
                    }
                }
                if (level != TIRED_4AA884) {
                    addTo_4AA884(&p->more[30], change);
                    addTo_4AA884(&p->more[31], change);
                    addTo_4AA884(&p->more[33], change);
                    addTo_4AA884(&p->more[34], change);
                    addTo_4AA884(&p->more[40], change);
                    addTo_4AA884(&p->more[43], change);
                }
            }
        } else {
            change = -(s16)amount;
            addTo_4AA884(&p->main[0], change / 2);
            addTo_4AA884(&p->main[2], change * 15);
            addTo_4AA884(&p->main[3], change);
            addTo_4AA884(&p->main[4], change);
            if (level != GOOD_4AA884) {
                addTo_4AA884(&p->main[5], change);
                addTo_4AA884(&p->main[6], change);
                addTo_4AA884(&p->main[1], change);
                if (level != TIRED_4AA884) {
                    addTo_4AA884(&p->more[0], change);
                    addTo_4AA884(&p->more[1], change);
                    addTo_4AA884(&p->more[3], change);
                    addTo_4AA884(&p->more[4], change);
                    addTo_4AA884(&p->more[5], change);
                    addTo_4AA884(&p->more[22], change);
                }
            }
        }
    }
}
#pragma dont_inline reset

const u8 lbl_1_rodata_2DFEC[12] = { 0, 40, 0, 0, 63, 153, 153, 154, 0, 0, 0, 0 };

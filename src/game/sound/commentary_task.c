/* Functions from 0x0025E1B4 to 0x0027F338 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void Memory_Delete(void *);
extern u8 *gAtBat;
extern void Memory_Delete(void*);
extern u8 *gGameState;
extern void *ModeMatch_Get(void);
extern void LeaderSnapshot_Close(void *);
extern void LeaderSnapshot_GetOrCreate(void);
extern u8 *gMatch;
extern s32 CommentaryFacts_IsRegularSeasonGame(void *);

#pragma cplusplus on


struct P25E {
    char pad0[0x38];
    void (P25E::*m38)(int);
    s32 f44;
    s32 f48;
};
typedef void (P25E::*P25EFn)(int);


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

extern u32 Player_GetPitchType(void *, u8);
#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void Memory_Delete(void*);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align 4
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern u32 Player_GetPitchType(void *, u8);

#pragma pop
#pragma function_align reset


#pragma peephole off

#pragma peephole reset
typedef struct Pitcher266FA8 {
    u8 pad0[0x376E0];
    u8 pitch[13];          /* level of each kind of pitch today */
    u8 pad376ED[3];
    f32 speed;
    f32 unk376F4;
    f32 control;
    u8 pad376FC[0x37713 - 0x376FC];
    u8 pressure;           /* how shaken the pitcher is, 0 to 3 (Pitcher_CalcPressure) */
} Pitcher266FA8;
typedef struct Condition266FA8 {
    s16 energy;
    u16 thrown;
} Condition266FA8;
#define PITCHER_266FA8 ((Pitcher266FA8 *)gAtBat)
extern s32 Player_GetPitchSpeed(void *);
extern u8 Player_GetControl(void *);
extern u8 Player_GetPitchLevel(void *, u8);
extern s8 Player_GetPitcherConsistencyTrait(void *);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern u8 Injury_GetLoweredPitcherAbilities(u32);
extern f32 Math_ClampFloat(f32, f32, f32);
extern s32 Math_ClampInt(s32, s32, s32);

/* speed, control and pitch levels of the pitcher for this batter: his ratings, lowered by runs, pitches and fatigue */
#pragma fp_contract off
void Pitcher_CalcPitchAbilities(void) {
    f32 level[13];
    u8 *entry;
    void *player;
    Condition266FA8 *condition;
    f32 speed, control, loss;
    s32 today, i, j, k, m, n, p;
    player = *(void **)(gMatch + 0x19FA0);
    entry = *(u8 **)(gMatch + 0x19F9C);
    condition = *(Condition266FA8 **)(gMatch + 0x19FA4);
    speed = (u8)Player_GetPitchSpeed(player);
    control = Player_GetControl(player);

    for (i = 0; i < 13; i++) {
        if (i == 7) {
            level[i] = 2.0f * Player_GetPitchLevel(player, i);
        } else {
            level[i] = Player_GetPitchLevel(player, i);
        }
    }

    loss = gMatch[0x19F9B] < 5 ? gMatch[0x19F9B] : 5;
    if (Player_GetPitcherConsistencyTrait(player) > 0) {
        loss *= 0.8f;
    } else if (Player_GetPitcherConsistencyTrait(player) < 0) {
        loss *= 1.2f;
    }
    speed -= 2.0f * (speed - 80.0f) / 80.0f * loss;
    speed += 1.0f;
    control -= 12.0f * loss;
    for (j = 0; j < 13; j++) {
        level[j] -= loss - 2.0f;
    }

    if ((*(u32 *)(gGameState + 0x14C) >> 6) & 1) {
        s32 thrown = condition->thrown;
        if (thrown < 1000) {
            loss = (1000 - thrown) / 1000.0f;
        } else if (thrown < 1200) {
            loss = 0.0f;
        } else {
            loss = 0.2f + 0.6f * (thrown - 1200) / 200.0f;
        }
        speed -= 10.0f * (speed - 80.0f) / 80.0f * loss;
        control -= 80.0f * loss;
        for (k = 0; k < 13; k++) {
            level[k] -= 1.6f * loss;
        }
    }

    if (Match_IsLifeMode() || Match_IsSeasonMode() || Match_IsLeagueMode()) {
        u8 flags;
        ModeMatch_Get();
        flags = Injury_GetLoweredPitcherAbilities(entry[6]);
        if (flags & 1) {
            speed -= 6.0f * (speed - 80.0f) / 80.0f;
        }
        if (flags & 2) {
            control -= 50.0f;
        }
        if (flags & 8) {
            for (m = 0; m < 13; m++) {
                level[m] -= 1.0f;
            }
        }
    }

    if (PITCHER_266FA8->pressure == 3 || condition->energy <= 0) {
        s32 energy = condition->energy;
        if (PITCHER_266FA8->pressure == 3) {
            loss = 1.0f;
        } else if (energy <= -50) {
            loss = 1.0f;
        } else {
            loss = -energy / 50.0f;
        }
        speed -= 15.0f * (speed - 80.0f) / 80.0f * loss;
        control -= 120.0f * loss;
        for (n = 0; n < 13; n++) {
            level[n] -= 2.4f * loss;
        }
    }

    PITCHER_266FA8->speed = Math_ClampFloat(80.0f, speed, (u8)Player_GetPitchSpeed(player));
    PITCHER_266FA8->control = Math_ClampFloat(0.0f, control, Player_GetControl(player));
    for (p = 0; p < 13; p++) {
        today = 0;
        if ((u8)Player_GetPitchType(player, p)) {
            if (p == 7) {
                today = Math_ClampInt(1, 0.5f * level[p], 4);
            } else {
                today = Math_ClampInt(1, level[p], 8);
            }
        }
        *(gAtBat + (p + 0x376E0)) = today;
        level[p] = today;
    }
}
#pragma fp_contract reset


s32 CommentaryFacts_Create(void *arg0) {
    if (CommentaryFacts_IsRegularSeasonGame(arg0) != 0) {
        LeaderSnapshot_GetOrCreate();
    }
    return (s32)arg0;
}

s32 CommentaryFacts_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LeaderSnapshot_Close((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}


#pragma inline_depth (smart)


#pragma inline_depth (smart)


s32 CommentaryFacts_IsRegularSeasonGame(void *);


#pragma dont_inline on
#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#pragma optimize_for_size on
#pragma optimize_for_size reset


extern s32 Player_GetPitchSpeed(void *);


s32 CommentaryFacts_IsRegularSeasonGame(void *arg0);


#pragma optimize_for_size on
#pragma optimize_for_size reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline on


#pragma dont_inline reset


#pragma global_optimizer off
#pragma global_optimizer reset


#pragma function_align 4
#pragma function_align reset



/* CommentaryFacts and Pitcher. Code from 0x266FA8 to 0x267758 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/sound/types.h"
#include "engine/memory.h"
#include "game/match/at_bat/pitch_controls.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/sound/commentary_task.h"
#include "game/success/success_ability_learn.h"
#include "game/match/at_bat/broken_bat.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"

extern u8 *gAtBat;
extern u8 *gGameState;
extern MatchState *gMatch;

#pragma cplusplus on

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
typedef struct Condition266FA8 {
    s16 stamina;
    u16 warmUp;
} Condition266FA8;
#define PITCHER_266FA8 ((Pitcher266FA8 *)gAtBat)
extern u8 Player_GetPitchSpeed(void *);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern u8 Injury_GetLoweredPitcherAbilities(u32);

/* speed, control and pitch levels of the pitcher for this batter: his ratings, lowered by runs, pitches and fatigue */
#pragma fp_contract off
void Pitcher_CalcPitchAbilities(void) {
    f32 level[13];
    u8 *entry;
    void *player;
    Condition266FA8 *condition;
    f32 speed, control, loss;
    s32 today, i, j, k, m, n, p;
    player = (void *)gMatch->fielder[0].who;
    entry = (u8 *)gMatch->fielder[0].entry;
    condition = (Condition266FA8 *)gMatch->fielder[0].condition;
    speed = (u8)Player_GetPitchSpeed(player);
    control = Player_GetControl(player);

    for (i = 0; i < 13; i++) {
        if (i == 7) {
            level[i] = 2.0f * Player_GetPitchLevel(player, i);
        } else {
            level[i] = Player_GetPitchLevel(player, i);
        }
    }

    loss = gMatch->fielder[0].form < 5 ? gMatch->fielder[0].form : 5;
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

    if ((((GameState *)gGameState)->rules >> 6) & 1) {
        s32 warmUp = (u16)((MatchCondition *)condition)->unk2;
        if (warmUp < 1000) {
            loss = (1000 - warmUp) / 1000.0f;
        } else if (warmUp < 1200) {
            loss = 0.0f;
        } else {
            loss = 0.2f + 0.6f * (warmUp - 1200) / 200.0f;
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
        flags = Injury_GetLoweredPitcherAbilities(((MatchPlayer *)entry)->unk6);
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

    if (((AtBatState *)PITCHER_266FA8)->pressure == 3 || ((MatchCondition *)condition)->stamina <= 0) {
        s32 stamina = ((MatchCondition *)condition)->stamina;
        if (((AtBatState *)PITCHER_266FA8)->pressure == 3) {
            loss = 1.0f;
        } else if (stamina <= -50) {
            loss = 1.0f;
        } else {
            loss = -stamina / 50.0f;
        }
        speed -= 15.0f * (speed - 80.0f) / 80.0f * loss;
        control -= 120.0f * loss;
        for (n = 0; n < 13; n++) {
            level[n] -= 2.4f * loss;
        }
    }

    ((AtBatState *)PITCHER_266FA8)->topSpeed = Math_ClampFloat(80.0f, speed, (u8)Player_GetPitchSpeed(player));
    ((AtBatState *)PITCHER_266FA8)->control = Math_ClampFloat(0.0f, control, Player_GetControl(player));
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


/* Match, Injury and Lineup. Code from 0x327D84 to 0x32CC68 of ovl_main. */
#include "common.h"
#include "game/roster/player.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/at_bat/at_bat_input.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/at_bat/pitch_delivery.h"
#include "game/match/field_scene.h"
#include "game/match/match_heroes_and_sides.h"
#include "game/match/result_scene.h"
#include "game/match/walked_in_run_scene.h"
#include "engine/system/sound.h"
#include "game/menu/ability_plate.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/season/season_setup_and_calendar.h"
#include "engine/math/buttons.h"
#include "game/match/announcer.h"
#include "game/match/cpu_sub.h"
#include "game/roster/player_card.h"
#include "game/ui/glyph_text.h"
#include "game/league/league_info_menus.h"
#include "game/match/result_scene_data.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/match/input_pad.h"
extern s32 Lineup_IsRealPitcherIn(u8 *);

typedef struct { u8 a[13]; u8 m[4][9]; u8 b[14]; } Clr32C940;

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsLifeMode(void);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4f323834;
#pragma cplusplus on
class Cam3232C4;
typedef void (Cam3232C4::*Cam3232C4Fn)();
class Cam3232C4 {
public:
    u8 pad0[0xC8];
    s32 frame;
    s32 frameCount;
    Cam3232C4Fn update;
};
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;

#pragma cplusplus on
#pragma push
#pragma always_inline on
#pragma pop
#pragma cplusplus reset

extern u8 gMem1Heap[];
extern void *lbl_1_data_125BF8[];
extern void Match_ClearAll(void);
extern void *ResultScene_Create(u8 *);
extern void *FieldScene_Create(void *, s32);
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern u8 Player_GetBattingSide(void *);
extern s32 Match_IsPracticeMode(void);
void Match_SetEndPlace(void);

#pragma cplusplus on
#pragma always_inline on
#pragma always_inline reset
#pragma cplusplus reset
extern u8 *gMatch;
void Ballpark_ChangeWind(void *, s32);
int fn_1_329AD8(void);

#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

extern s8 *gGameState;

#pragma dont_inline reset

extern void Match_EndBatterTurn();

extern void* lbl_1_bss_12078[];

void ResultScene_Close(void);

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

extern u8 Injury_FindInTeams(void);
extern u8 Injury_FindOnField(void);
extern u8 Injury_FindFielder(void);
extern u8 Injury_FindRunner(void);
extern u8 Injury_IsBatterInjured(void);

#pragma dont_inline on

extern void ResultScene_Release(void *arg0);
extern s32 FieldScene_CreateNodes(void *, s32);

void * lbl_1_bss_12078[2];

extern u8 *gAtBat;

#pragma cplusplus on
extern "C" void Match_ResumeFromPause(void);

#pragma cplusplus reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on

extern void Match_RefreshFielders(void);

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on
}

extern "C" {
#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pop

extern s32 Bases_CountScoringAtPitch(void);

#pragma optimization_level reset

#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma fp_contract off

#pragma fp_contract on

extern s32 Rand_Range(s32);

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline off
#pragma inline_depth(smart)

#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus reset

extern void *gField;

#pragma push
#pragma dont_inline off

#pragma pop

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

extern void Announcer_CallSituation(void);

extern void Ballpark_SetTimeOfDay(void *, u32, u32, void *);

void Match_AssignSides(void); 

#pragma cplusplus on
#ifndef VT327B3C_DEFINED
#endif
#pragma cplusplus reset

#pragma cplusplus on

/* Tells whether a starter of either team is injured and still in the match. */
extern "C" u8 Injury_FindInTeams(void) {
    extern s8 *gGameState;
    extern u8 **lbl_1_bss_12068;
    u32 result;
    s32 i;
    u8 count;
    if (((((GameState *)gGameState)->rules >> 16) & 1) == 0) {
        return 0;
    }
    if (((MatchState *)gMatch)->isReplay != 0) {
        return 0;
    }
    count = (((MatchState *)gMatch)->hasDesignatedHitter != 0) + 9;
    result = 0;
    for (i = 0; i < count; i++) {
        u8 flags = lbl_1_bss_12068[1][i * 6 + 7];
        if ((flags & 2) != 0 && (flags & 4) == 0) {
            result = 1;
            break;
        }
        flags = lbl_1_bss_12068[0][i * 6 + 7];
        if ((flags & 2) != 0 && (flags & 4) == 0) {
            result = 1;
            break;
        }
    }
    if (result == 1 && Injury_FindFielder() == 0 && Injury_FindRunner() == 0 && Injury_IsBatterInjured() == 1) {
        ((MatchState *)gMatch)->subKind = 2;
    }
    return result;
}

/* Tells whether somebody taking part right now is injured: a fielder, a runner or the batter. */
u8 Injury_FindOnField(void) {
    extern s8 *gGameState;
    u8 r;
    if (((((GameState *)gGameState)->rules >> 16) & 1) == 0) {
        return 0;
    }
    if (((MatchState *)gMatch)->isReplay != 0) {
        return 0;
    }
    r = Injury_FindFielder();
    if (r == 0) {
        r = Injury_FindRunner();
        if (r == 0) {
            r = Injury_IsBatterInjured();
            if (r == 1) {
                ((MatchState *)gMatch)->subKind = 1;
            }
        }
    }
    return r;
}

#pragma cplusplus reset

/* Looks for an injured player in the field; the pitcher counts first. */
u8 Injury_FindFielder(void) {
    extern u8 **lbl_1_bss_12068;
    s32 i;
    s32 count;
    u8 result;
    result = 0;
    count = 9 + (((MatchState *)gMatch)->hasDesignatedHitter != 0);
    for (i = 0; i < count; i++) {
        u8 *p = lbl_1_bss_12068[1] + i * 6;
        if ((p[7] & 2) != 0 && p[9] != 10) {
            result = 1;
            if (p[9] == 1) {
                ((MatchState *)gMatch)->subKind = 4;
            } else if (((MatchState *)gMatch)->subKind != 4) {
                ((MatchState *)gMatch)->subKind = 3;
            }
        }
    }
    return result;
}
#pragma function_align 4
/* Looks for an injured runner. */
u8 Injury_FindRunner(void) {
    extern u8 **lbl_1_bss_12068;

    int ret;
    int i;
    int j;
    ret = 0;
    for (i = 1; i < 4; i++) {
        for (j = 0; j < 40; j++) {
            if (((MatchState *)gMatch)->runner[i].player == (*lbl_1_bss_12068 + j * 6)[8] && ((*lbl_1_bss_12068 + j * 6)[7] & 2)) {
                ((MatchState *)gMatch)->subKind = 2;
                ret = 1;
                break;
            }
        }
    }
    return ret;
}
#pragma function_align reset
#pragma function_align 4
typedef struct G328148 { u8 pad[0x19F08]; u8 id; } G328148;
/* Tells whether the batter is injured. */
u8 Injury_IsBatterInjured(void) {
    extern u8 **lbl_1_bss_12068;

    int ret = 0;
    int j;
    for (j = 0; j < 40; j++) {
        if (((MatchState *)gMatch)->batter.player == (*lbl_1_bss_12068 + j * 6)[8] && ((*lbl_1_bss_12068 + j * 6)[7] & 2)) {
            ret = 1;
            break;
        }
    }
    return ret;
}
#pragma function_align reset

#pragma function_align 4
/* Looks for a player in the field with a given mark. */
s32 Injury_FindFielderByMark(s32 arg0) {
    extern u8 **lbl_1_bss_12068;
    u8 *state;
    u8 **table;
    s32 result;
    s32 i;
    s32 count;
    if (((((GameState *)gGameState)->rules >> 16) & 1) == 0) {
        return 0;
    }
    state = gMatch;
    table = lbl_1_bss_12068;
    result = 0;
    count = (((MatchState *)state)->hasDesignatedHitter != 0) + 9;
    for (i = 0; i < count; i++) {
        if ((arg0 & ((Team3286AC *)table[1])->rec[i].used) != 0 && ((Team3286AC *)table[1])->rec[i].pad[0] != 10) {
            result = 1;
            if (table[1][i * 6 + 9] == 1) {
                ((MatchState *)state)->subKind = 4;
            } else {
                ((MatchState *)state)->subKind = 3;
            }
            break;
        }
    }
    return result;
}
#pragma function_align reset
#pragma function_align 4
/* Looks for a runner with a given mark. */
int Injury_FindRunnerByMark(int mask) {
    extern u8 **lbl_1_bss_12068;
    int ret;
    int i;
    int j;
    if (!((((GameState *)gGameState)->rules >> 16) & 1)) {
        return 0;
    }
    ret = 0;
    for (i = 1; i < 4; i++) {
        for (j = 0; j < 40; j++) {
            if (((MatchState *)gMatch)->runner[i].player == (*lbl_1_bss_12068 + j * 6)[8] && (mask & (*lbl_1_bss_12068 + j * 6)[7])) {
                ((MatchState *)gMatch)->subKind = 2;
                ret = 1;
                break;
            }
        }
    }
    return ret;
}
#pragma function_align reset

#pragma function_align 4
/* Tells whether the batter has a given mark. */
s32 Injury_BatterHasMark(s32 arg0) {
    extern u8 **lbl_1_bss_12068;
    s32 result;
    s32 i;
    if (((((GameState *)gGameState)->rules >> 16) & 1) == 0) {
        return 0;
    }
    result = 0;
    for (i = 0; i < 40; i++) {
        if (((MatchState *)gMatch)->batter.player == ((Team3286AC *)lbl_1_bss_12068[0])->rec[i].idx && (arg0 & ((Team3286AC *)lbl_1_bss_12068[0])->rec[i].used) != 0) {
            result = 1;
            break;
        }
    }
    return result;
}
#pragma function_align reset

/* Tells how many bench fielders can still come in. */
s32 Lineup_CountFreeBench(u8 *arg0) {
    extern u8 *lbl_1_bss_12060;
    extern u8 Player_GetMainPosition(void *);
    Rec3286AC *p;
    u32 end;
    u32 i;
    s32 count = 0;
    if (arg0 == lbl_1_bss_12060) {
        i = ((GameState *)gGameState)->lineupGroups[0].benchStart;
        end = i + ((GameState *)gGameState)->lineupGroups[0].benchCount;
    } else {
        i = ((GameState *)gGameState)->lineupGroups[1].benchStart;
        end = i + ((GameState *)gGameState)->lineupGroups[1].benchCount;
    }
    for (p = (Rec3286AC *)&((MatchTeam *)arg0)->rows[i]; i < end; p++, i++) {
        if (((LineupRow *)p)->flags == 0 && Player_GetMainPosition(((void *)((MatchTeam *)arg0)->players[((LineupRow *)p)->player].player)) != 1) {
            count++;
        }
    }
    return count;
}

/* Tells how many relievers can still come in. */
s32 Lineup_CountFreeRelievers(u8 *arg0) {
    extern u8 *lbl_1_bss_12060;
    extern u8 Player_GetMainPosition(void *);
    Rec3286AC *p;
    u32 end;
    u32 i;
    s32 count = 0;
    if (arg0 == lbl_1_bss_12060) {
        i = ((GameState *)gGameState)->lineupGroups[0].relieverStart;
        end = i + ((GameState *)gGameState)->lineupGroups[0].relieverCount;
    } else {
        i = ((GameState *)gGameState)->lineupGroups[1].relieverStart;
        end = i + ((GameState *)gGameState)->lineupGroups[1].relieverCount;
    }
    for (p = (Rec3286AC *)&((MatchTeam *)arg0)->rows[i]; i < end; p++, i++) {
        if (((LineupRow *)p)->flags == 0 && Player_GetMainPosition(((void *)((MatchTeam *)arg0)->players[((LineupRow *)p)->player].player)) == 1) {
            count++;
        }
    }
    return count;
}

/* Tells whether the pitcher has not faced a batter yet, so he cannot be changed. */
BOOL Lineup_IsPitcherJustIn(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x885) != 0;
}

/* Tells how many starters who are not the pitcher are injured. */
u32 Lineup_CountInjuredFielders(u8 *arg0) {
    u8 *p = (u8 *)&((MatchTeam *)arg0)->rows[0];
    u32 r = 0;
    u32 i;
    u32 n = (((MatchTeam *)arg0)->unk6 != 0) + 9;

    for (i = 0; i < n; i++, p += 6) {
        if ((((LineupRow *)p)->flags & 2) && ((LineupRow *)p)->position != 1) {
            r++;
        }
    }
    return r;
}

/* Tells whether the man on the mound is a pitcher by trade. */
s32 Lineup_IsRealPitcherIn(u8 *arg0) {
    extern u8 Player_GetMainPosition(void *);
    u32 n = (arg0[6] != 0) + 9;
    u8 *p = arg0 + 7;
    u32 r = 0;
    u32 i;
    for (i = 0; i < n; p += 6, i++) {
        if (p[2] == 1 && p[0] == 0) {
            if (Player_GetMainPosition(*(void **)(arg0 + p[1] * 0x2C + 0x104)) == 1) {
                r = 1;
                break;
            }
        }
    }
    return r;
}

/* Tells whether a pitcher could be replaced if he got injured. */
s32 Injury_CanReplacePitcher(u8 *arg0, u8 arg1) {
    s32 result = 0;
    if (((((GameState *)gGameState)->rules >> 16) & 1) == 0) {
        return 0;
    }
    if (arg1 == 1) {
        if (Lineup_IsPitcherJustIn(arg0) != 0) {
            result = 0;
        } else if (Lineup_CountFreeRelievers(arg0) != 0) {
            result = 1;
        }
    } else if (Lineup_IsRealPitcherIn(arg0) != 0) {
        if (Lineup_CountFreeBench(arg0) != 0) {
            result = 1;
        }
    } else if (Lineup_IsPitcherJustIn(arg0) != 0) {
        result = 0;
    } else if (Lineup_CountFreeRelievers(arg0) != 0) {
        result = 1;
    }
    return result;
}

/* Tells whether the batter may be injured: there is somebody to take his place. */
u32 Injury_CanBatterBeHurt(void) {
    extern s32 Match_IsPracticeMode(void);
    extern u8 Player_GetMainPosition(void *);
    extern s32 Injury_CanReplacePitcher(u8 *, u8);
    extern u32 Lineup_CountInjuredFielders(u8 *);
    extern s32 Lineup_CountFreeBench(u8 *);
    extern u8 **lbl_1_bss_12068;
    BOOL result = 0;
    if (Match_IsPracticeMode() != 0) {
        return 0;
    }
    if (((((GameState *)gGameState)->rules >> 16) & 1) == 0) {
        return 0;
    }
    if (Player_GetMainPosition((void *)((MatchState *)gMatch)->batter.who) == 1) {
        u8 *p = lbl_1_bss_12068[0];
        result = Injury_CanReplacePitcher(p, *(u8 *)(p + p[5] * 6 + 9));
    } else {
        u32 n = Lineup_CountInjuredFielders(lbl_1_bss_12068[0]);
        if (Lineup_CountFreeBench(lbl_1_bss_12068[0]) > n) {
            result = 1;
        }
    }
    return result;
}
/* Tells whether a runner may be injured: there is somebody to take his place. */
s32 Injury_CanRunnerBeHurt(s32 arg0) {
    u8 Player_GetMainPosition(void *);
    extern u8 **lbl_1_bss_12068;
    u8 *e = (u8 *)gField + arg0 * 0xAC;
    s32 result = 0;
    if (((((GameState *)gGameState)->rules >> 16) & 1) == 0) {
        return 0;
    }
    if (*(void **)(e + 0x22C0) != 0 && (u8)((s32 (*)())Player_GetMainPosition)(*(void **)(e + 0x22C0)) == 1) {
        u8 idx;
        s32 i;
        for (i = 0; i < 40; i++) {
            if (*(void **)(e + 0x22C0) == *(void **)(lbl_1_bss_12068[0] + lbl_1_bss_12068[0][i * 6 + 8] * 0x2C + 0x104)) {
                idx = i;
                break;
            }
        }
        result = Injury_CanReplacePitcher(lbl_1_bss_12068[0], *(lbl_1_bss_12068[0] + idx * 6 + 9));
    } else {
        u32 n = (u8)Lineup_CountInjuredFielders(lbl_1_bss_12068[0]);
        if (Lineup_CountFreeBench(lbl_1_bss_12068[0]) > n) {
            result = 1;
        }
    }
    return result;
}

u32 Lineup_CountInjuredFielders(u8 *arg0);
/* Tells whether the player of a position may be injured: there is somebody to take his place. */
BOOL Injury_CanFielderBeHurt(u32 arg0) {
    extern u8 **lbl_1_bss_12068;
    BOOL result = 0;
    if (((((GameState *)gGameState)->rules >> 16) & 1) == 0) {
        return 0;
    }
    if (arg0 == 1) {
        s32 n = Lineup_CountFreeRelievers(lbl_1_bss_12068[1]);
        if (Lineup_IsPitcherJustIn(lbl_1_bss_12068[1]) != 0) {
            result = 0;
        } else if (n != 0) {
            result = 1;
        }
    } else {
        u32 n = Lineup_CountInjuredFielders(lbl_1_bss_12068[1]);
        if (Lineup_CountFreeBench(lbl_1_bss_12068[1]) > n) {
            result = 1;
        }
    }
    return result;
}

#pragma dont_inline off
typedef struct { u8 id; u8 kind; u8 pad[4]; } Entry328CA4;
typedef struct { u8 pad0[8]; Entry328CA4 e[40]; } Table328CA4;
/* Same question for the runner on a given base. */
s32 Injury_CanBaseRunnerBeHurt(s32 arg0) {
    extern u8 Player_GetMainPosition(void *);
    extern s32 Injury_CanReplacePitcher(u8 *, u8);
    extern u32 Lineup_CountInjuredFielders(u8 *);
    extern s32 Lineup_CountFreeBench(u8 *);
    extern u8 **lbl_1_bss_12068;
    s32 result = 0;
    s32 i;
    if (((((GameState *)gGameState)->rules >> 16) & 1) == 0) {
        return 0;
    }
    if (Player_GetMainPosition((*(void **)&((MatchState *)gMatch)->runner[arg0].who)) == 1) {
        for (i = 0; i < 40; i++) {
            Entry328CA4 *entry = &((Table328CA4 *)lbl_1_bss_12068[0])->e[i];
            if (entry->id == ((MatchState *)gMatch)->runner[arg0].player) {
                result = Injury_CanReplacePitcher(lbl_1_bss_12068[0], entry->kind);
                break;
            }
        }
    } else {
        u32 n = Lineup_CountInjuredFielders(lbl_1_bss_12068[0]);
        if (Lineup_CountFreeBench(lbl_1_bss_12068[0]) > n) {
            result = 1;
        }
    }
    return result;
}
#pragma dont_inline reset
/* Same question for a row of a team's line-up. */
s32 Injury_CanStarterBeHurt(u8 *arg0, s32 arg1) {
    BOOL result;
    u8 kind;
    if (((((GameState *)gGameState)->rules >> 16) & 1) == 0) {
        return 0;
    }
    result = 0;
    kind = ((MatchTeam *)arg0)->rows[arg1].position;
    if (kind != 0) {
        if (kind == 1) {
            s32 n = Lineup_CountFreeRelievers(arg0);
            if (((MatchTeam *)arg0)->newPitcher != 0) {
                result = 0;
            } else if (n != 0) {
                result = 1;
            }
        } else {
            u32 n = Lineup_CountInjuredFielders(arg0);
            if (Lineup_CountFreeBench(arg0) > n) {
                result = 1;
            }
        }
    }
    return result;
}

/* Has the announcer say what is happening now. */
void Announcer_CallSituation(void) {
    extern s32 QuickPlay_IsSilent(void);
    extern void Announcer_UpdateSituation(void);
    if (QuickPlay_IsSilent() == 0 && Announcer_Get() != 0) {
        Announcer_Get();
        Announcer_UpdateSituation();
    }
}
typedef struct { u8 p[0x2B8]; u8 a[2]; } S328E9C;
#define R(i) ((u8 *)(gMatch + (u8)(i) * 0x170))
#define W(i) (*(s32 *)(((u8 *(*)(s32))Input_GetPad)((u8)(i))))
/* Keeps the buttons and sticks of the two controllers for the match. */
void Input_KeepPads(void) {
    extern void RemoteShake_Detect();
    u32 i;
    s32 j;
    if (((MatchState *)gMatch)->isReplay != 0) {
        ((MatchState *)gMatch)->pads[0].stickY *= -1;
        ((MatchState *)gMatch)->pads[1].stickY *= -1;
    } else {
        for (i = 0; i < 2; i++) {
            Buttons_Get();
            *(s32 *)(R(i) + 0x3E0) = ((InputPad *)Input_GetPad((u8)i))->held;
            *(s32 *)(R(i) + 0x3E4) = ((InputPad *)Input_GetPad((u8)i))->pressed;
            *(s16 *)(R(i) + 0x3EC) = ((InputPad *)Input_GetPad((u8)i))->x;
            *(s16 *)(R(i) + 0x3EE) = -1.0f * ((InputPad *)Input_GetPad((u8)i))->y;
            *(s32 *)(R(i) + 0x3F0) = ((InputPad *)Input_GetPad((u8)i))->stickHeld;
            *(s32 *)(R(i) + 0x3F4) = ((InputPad *)Input_GetPad((u8)i))->stickPressed;
            *(s32 *)(R(i) + 0x3F8) = ((InputPad *)Input_GetPad((u8)i))->stickRepeated;
            *(s32 *)(R(i) + 0x3FC) = ((InputPad *)Input_GetPad((u8)i))->repeatButtons;
            *(s32 *)(R(i) + 0x400) = ((InputPad *)Input_GetPad((u8)i))->repeatStick;
            *(s32 *)(R(i) + 0x404) = ((InputPad *)Input_GetPad((u8)i))->repeatTimer;
            R(i)[0x408] = 0;
            Input_IsStickChosen((u8)i);
            R(i)[0x40A] = 0;
            R(i)[0x40B] = 0;
            R(i)[0x40C] = 0;
            R(i)[0x40D] = 0;
        }
        for (j = 0; j < 2; j++) {
            if ((*(S328E9C **)&gGameState)->a[j] == 0) {
                RemoteShake_Detect(RemoteShake_Get(), (u8)j, gMatch + j * 0x170 + 0x410);
            }
        }
    }
}
#undef R
#undef W

/* Sets the runs, hits and innings of a team to zero. */
void Match_ResetTeam(u8 *p) {
    s32 i;
    ((MatchTeam *)p)->newPitcher = 1;
    ((MatchTeam *)p)->reachedBase = 0;
    ((MatchTeam *)p)->unk887 = 0;
    ((MatchTeam *)p)->current = 0;
    if (Match_IsSeasonMode() == 0 && Match_IsLifeMode() == 0) {
        ((MatchTeam *)p)->unk884 = 0;
    }
    for (i = 0; i < 21; i++) {
        p[0x806 + i] = 0;
        p[0x81B + i] = 0;
        p[0x830 + i] = 0;
        p[0x845 + i] = 0;
        p[0x85A + i] = 0;
        p[0x86F + i] = 0;
    }
    for (i = 0; i < 40; i++) {
        p[0x7D8 + i] = 0xFF;
    }
    ((MatchTeam *)p)->warmUps[1] = 0xFF;
    ((MatchTeam *)p)->warmUps[0] = 0xFF;
    ((MatchTeam *)p)->runs = 0;
    ((MatchTeam *)p)->hits = 0;
    ((MatchTeam *)p)->errors = 0;
}
typedef struct { u8 v[3]; } A3292C8;
typedef struct { u8 v[4]; } B3292C8;
__declspec(section ".rodata") static B3292C8 lbl_1_rodata_265EC = { { 9, 1, 3, 6 } };
__declspec(section ".rodata") static A3292C8 lbl_1_rodata_265F0 = { { 15, 10, 5 } };
#pragma force_active on
__declspec(section ".rodata") static u8 lbl_1_rodata_265F4[12] = {
    0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0
};
#pragma force_active reset
#pragma legacy_struct_alignment on
#define G gMatch
#define CFG ((u8 *)gGameState)
/* Applies the rules of the match by mode: innings, home team, errors, wind, mercy rule. */
void Match_ApplyRules(void)
{
    union { B3292C8 s; s32 w; } b;
    A3292C8 a;
    b.s = lbl_1_rodata_265EC;
    a = lbl_1_rodata_265F0;
    ((MatchState *)G)->slowPitches = a.v[(((GameState *)CFG)->rules >> 3) & 3];
    ((MatchState *)G)->hasDesignatedHitter = ((GameState *)CFG)->hasDesignatedHitter;
    switch (((GameState *)CFG)->mode) {
    case 0:
    case 0x80:
        if (((GameState *)CFG)->firstTeamHome == 0) {
            ((MatchState *)G)->away = (u8 *)&((MatchState *)G)->teamData[0];
            ((MatchState *)G)->home = (u8 *)&((MatchState *)G)->teamData[1];
        } else {
            ((MatchState *)G)->away = (u8 *)&((MatchState *)G)->teamData[1];
            ((MatchState *)G)->home = (u8 *)&((MatchState *)G)->teamData[0];
        }
        ((MatchState *)G)->firstTeamHome = ((GameState *)CFG)->firstTeamHome;
        ((MatchState *)G)->stadium = ((GameState *)CFG)->stadium;
        ((MatchState *)G)->wind = (((GameState *)CFG)->rules >> 21) & 1;
        ((MatchState *)G)->errors = (((GameState *)CFG)->rules >> 22) & 1;
        ((MatchState *)G)->innings = b.s.v[(((GameState *)CFG)->rules >> 27) & 3];
        ((MatchState *)G)->mercyRuns = (((GameState *)CFG)->rules >> 23) & 0xF;
        break;
    case 3:
    case 8:
        if (((GameState *)CFG)->firstTeamHome == 0) {
            ((MatchState *)G)->away = (u8 *)&((MatchState *)G)->teamData[0];
            ((MatchState *)G)->home = (u8 *)&((MatchState *)G)->teamData[1];
        } else {
            ((MatchState *)G)->away = (u8 *)&((MatchState *)G)->teamData[1];
            ((MatchState *)G)->home = (u8 *)&((MatchState *)G)->teamData[0];
        }
        ((MatchState *)G)->firstTeamHome = ((GameState *)CFG)->firstTeamHome;
        ((MatchState *)G)->stadium = ((GameState *)CFG)->stadium;
        ((MatchState *)G)->wind = (((GameState *)CFG)->rules >> 21) & 1;
        ((MatchState *)G)->errors = (((GameState *)CFG)->rules >> 22) & 1;
        ((MatchState *)G)->innings = 9;
        ((MatchState *)G)->mercyRuns = 0;
        break;
    case 4:
        if (((GameState *)CFG)->firstTeamHome == 0) {
            ((MatchState *)G)->away = (u8 *)&((MatchState *)G)->teamData[0];
            ((MatchState *)G)->home = (u8 *)&((MatchState *)G)->teamData[1];
        } else {
            ((MatchState *)G)->away = (u8 *)&((MatchState *)G)->teamData[1];
            ((MatchState *)G)->home = (u8 *)&((MatchState *)G)->teamData[0];
        }
        ((MatchState *)G)->firstTeamHome = ((GameState *)CFG)->firstTeamHome;
        ((MatchState *)G)->stadium = ((GameState *)CFG)->stadium;
        ((MatchState *)G)->wind = 1;
        ((MatchState *)G)->errors = 1;
        ((MatchState *)G)->innings = 9;
        ((MatchState *)G)->mercyRuns = 0xA;
        ((GameState *)CFG)->rules &= ~0x180000;
        ((GameState *)CFG)->rules &= ~0x40000;
        ((GameState *)CFG)->rules &= ~0x20000;
        break;
    case 2:
        if (((GameState *)CFG)->firstTeamHome == 0) {
            ((MatchState *)G)->away = (u8 *)&((MatchState *)G)->teamData[0];
            ((MatchState *)G)->home = (u8 *)&((MatchState *)G)->teamData[1];
        } else {
            ((MatchState *)G)->away = (u8 *)&((MatchState *)G)->teamData[1];
            ((MatchState *)G)->home = (u8 *)&((MatchState *)G)->teamData[0];
        }
        ((MatchState *)G)->firstTeamHome = ((GameState *)CFG)->firstTeamHome;
        ((MatchState *)G)->stadium = ((GameState *)CFG)->stadium;
        ((MatchState *)G)->wind = (((GameState *)CFG)->rules >> 21) & 1;
        ((MatchState *)G)->errors = (((GameState *)CFG)->rules >> 22) & 1;
        ((MatchState *)G)->innings = b.s.v[(((GameState *)CFG)->rules >> 27) & 3];
        ((MatchState *)G)->mercyRuns = (((GameState *)CFG)->rules >> 23) & 0xF;
        break;
    case 1:
    case 0xB:
        if (((GameState *)CFG)->firstTeamHome == 1) {
            ((MatchState *)G)->firstTeamHome = 1;
            ((MatchState *)G)->away = (u8 *)&((MatchState *)G)->teamData[1];
            ((MatchState *)G)->home = (u8 *)&((MatchState *)G)->teamData[0];
        } else {
            ((MatchState *)G)->firstTeamHome = 0;
            ((MatchState *)G)->away = (u8 *)&((MatchState *)G)->teamData[0];
            ((MatchState *)G)->home = (u8 *)&((MatchState *)G)->teamData[1];
        }
        ((MatchState *)G)->hasDesignatedHitter = ((GameState *)CFG)->hasDesignatedHitter;
        ((MatchState *)G)->stadium = ((GameState *)CFG)->stadium;
        ((MatchState *)G)->wind = (((GameState *)CFG)->rules >> 21) & 1;
        ((MatchState *)G)->errors = (((GameState *)CFG)->rules >> 22) & 1;
        ((MatchState *)G)->innings = b.s.v[(((GameState *)CFG)->rules >> 27) & 3];
        ((MatchState *)G)->mercyRuns = (((GameState *)CFG)->rules >> 23) & 0xF;
        ((MatchState *)G)->unkC = ((GameState *)CFG)->unk11;
        if ((s8)((GameState *)CFG)->night < 0) ((GameState *)CFG)->night = 1;
        break;
    }
}
#undef G
#undef CFG
#pragma legacy_struct_alignment reset

/* Sets up to which inning a tied match can go: the ninth, 12, 15 or 20. */
void Match_SetLastExtraInning(void) {
    u32 v = (((u32 *)gGameState)[0x14C / 4] >> 13) & 7;
    if (v == 0) {
        ((MatchState *)gMatch)->lastInning = ((MatchState *)gMatch)->innings;
    } else if (v == 1) {
        ((MatchState *)gMatch)->lastInning = 0xC;
    } else if (v == 2) {
        ((MatchState *)gMatch)->lastInning = 0xF;
    } else if (v == 3) {
        ((MatchState *)gMatch)->lastInning = 0x14;
    } else if (v == 4) {
        ((MatchState *)gMatch)->lastInning = 0x14;
    }
}

/* Sets strikes, balls and outs to zero. */
void Match_ResetCount(void) {
    ((MatchState *)gMatch)->strikes = 0;
    ((MatchState *)gMatch)->balls = 0;
    ((MatchState *)gMatch)->outs = 0;
    ((MatchState *)gMatch)->outsSoFar = 0;
}
/* Notes the ballpark, the home team and which view of it is in use. */
void Match_RefreshPlace(void) {
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLifeMode(void);
    u8 *p;
    ((MatchState *)gMatch)->atBatView = 0;
    if (((MatchState *)gMatch)->unk2B == 2) {
        ((MatchState *)gMatch)->atBatView = 2;
    }
    if (((GameState *)gGameState)->night != 0) {
        ((MatchState *)gMatch)->atBatView = 1;
    }
    ((MatchState *)gMatch)->stadium = ((GameState *)gGameState)->stadium;
    if (((GameState *)gGameState)->firstTeamHome == 0) {
        ((MatchState *)gMatch)->homeTeam = ((MatchState *)gMatch)->teamData[1].recordTeam;
        ((MatchState *)gMatch)->awayTeam = ((MatchState *)gMatch)->teamData[0].recordTeam;
        p = (u8 *)&((MatchState *)gMatch)->teamData[1];
    } else {
        ((MatchState *)gMatch)->homeTeam = ((MatchState *)gMatch)->teamData[0].recordTeam;
        ((MatchState *)gMatch)->awayTeam = ((MatchState *)gMatch)->teamData[1].recordTeam;
        p = (u8 *)&((MatchState *)gMatch)->teamData[0];
    }
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (((MatchTeam *)p)->arrangeTeam != 0) {
            ((MatchState *)gMatch)->homePark = (((MatchTeam *)p)->arrangeTeam)[0x1A];
        } else {
            ((MatchState *)gMatch)->homePark = Team_GetHomeStadium(((MatchState *)gMatch)->homeTeam);
        }
    } else if ((u8)(((MatchTeam *)p)->team + 0xDF) <= 0x1F) {
        if (((MatchTeam *)p)->arrangeTeam != 0) {
            ((MatchState *)gMatch)->homePark = (((MatchTeam *)p)->arrangeTeam)[0x1A];
        } else {
            ((MatchState *)gMatch)->homePark = Team_GetHomeStadium(((MatchState *)gMatch)->homeTeam);
        }
    } else {
        ((MatchState *)gMatch)->homePark = Team_GetHomeStadium(((MatchState *)gMatch)->homeTeam);
    }
}

/* Chooses the view of the ballpark for the opening scene and the end. */
void Match_SetEndPlace(void) {
    if (((GameState *)gGameState)->night != 0) {
        ((MatchState *)gMatch)->atBatView = 5;
    } else {
        ((MatchState *)gMatch)->atBatView = 4;
    }
}

/* Works out the wind of the ballpark at the start of the match. */
void Match_StartWind(void) {
    if (fn_1_329AD8() == 0) {
        Ballpark_ChangeWind(Stadium_Get(), 1);
    }
}

extern u8 lbl_1_bss_25A18[8];
int fn_1_329AD8(void);
int fn_1_329AD8(void) {
    return lbl_1_bss_25A18[0];
}

/* Lets the wind change with each batter. */
void Match_ChangeWind(void) {
    Ballpark_ChangeWind(Stadium_Get(), 0);
}
/* Decides whether it rains at the start and how hard; never under a roof. */
void Match_RollWeather(void) {
    typedef struct { u32 a : 11; u32 mode : 2; u32 rest : 19; } F329B0C;
    extern s32 Rand_Range(s32);
    extern s32 Ballpark_IsRoofClosed(void *);
    extern s32 Ballpark_SetRain(void *, s32, s32, s32);
    s32 mode = ((F329B0C *)((s8 *)&((GameState *)gGameState)->rules))->mode;
    u8 *p;
    if (fn_1_329AD8() != 0) {
        return;
    }
    if (Ballpark_IsRoofClosed(Stadium_Get()) != 0) {
        ((MatchState *)gMatch)->rain = 0;
    } else if (mode == 0) {
        ((MatchState *)gMatch)->rain = 0;
    } else if (mode == 1) {
        s32 r = Rand_Range(2);
        ((MatchState *)gMatch)->rain = r + 1;
    } else if (mode == 2) {
        s32 r = Rand_Range(100);
        if (r > 10) {
            ((MatchState *)gMatch)->rain = 0;
        } else if (r > 5) {
            ((MatchState *)gMatch)->rain = 1;
        } else if (r > 2) {
            ((MatchState *)gMatch)->rain = 2;
        } else {
            ((MatchState *)gMatch)->rain = 3;
        }
    }
    ((MatchState *)gMatch)->lastRain = ((MatchState *)gMatch)->rain;
    p = gMatch;
    if (Ballpark_SetRain(Stadium_Get(), ((MatchState *)p)->windFrom, ((MatchState *)p)->windSpeed, ((MatchState *)p)->rain) == 0) {
        ((MatchState *)gMatch)->rain = 0;
    }
}

extern s32 Ballpark_SetRain(void *, s32, s32, s32);
/* With each batter lets the rain grow or ease by chance. */
void Match_ChangeWeather(void) {
    s32 mode = (((GameState *)gGameState)->rules >> 19) & 3;

    if (mode != 0) {
        s32 level = ((MatchState *)gMatch)->rain;
        s32 roll = Rand_Range(100);
        u8 *state;

        if (roll < 2) {
            level--;
        } else if (roll < 4) {
            level++;
        }
        if (level > 3) {
            level = 3;
        }
        if (mode == 1) {
            if (level < 1) {
                level = 1;
            }
        } else if (mode == 2) {
            if (level < 0) {
                level = 0;
            }
        }
        ((MatchState *)gMatch)->lastRain = ((MatchState *)gMatch)->rain;
        ((MatchState *)gMatch)->rain = level;
        state = gMatch;
        if (Ballpark_SetRain(Stadium_Get(), ((MatchState *)state)->windFrom, ((MatchState *)state)->windSpeed, ((MatchState *)state)->rain) == 0) {
            ((MatchState *)gMatch)->rain = 0;
        }
    }
}

extern s32 Practice_IsFielding(void);
/* Tells each team whether a person or the machine plays it, by the number of players. */
void Match_AssignPlayers(void) {
    s32 a;
    s32 b;
    switch (((GameState *)gGameState)->players) {
    case 0:
        if (((MatchState *)gMatch)->firstTeamHome != 0) {
            a = 1;
            b = 0;
        } else {
            a = 0;
            b = 1;
        }
        if (((MatchState *)gMatch)->bottom != 0) {
            Math_SwapInts(&a, &b);
        }
        break;
    case 1:
        a = 0;
        b = 0;
        break;
    case 2:
        a = 1;
        b = 1;
        break;
    }
    if (Practice_IsFielding() != 0) {
        (((MatchState *)gMatch)->teams[0])[4] = 0;
        (((MatchState *)gMatch)->teams[1])[4] = 0;
    } else {
        (((MatchState *)gMatch)->teams[0])[4] = a;
        (((MatchState *)gMatch)->teams[1])[4] = b;
    }
}

#pragma push
#pragma dont_inline off
typedef struct E329E74 { u8 f; u8 pad[7]; } E329E74;
/* Sets which team bats and which one is in the field in this half inning. */
void Match_AssignSides(void) {
    u32 i;
    for (i = 0; i < 40; i++) {
        gMatch[i * sizeof(E329E74) + 0xBF36] = 0;
        gMatch[i * sizeof(E329E74) + 0xC076] = 0;
    }
    if ((((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->firstTeamHome) != 0) {
        ((MatchState *)gMatch)->teams[0] = (u8 *)&((MatchState *)gMatch)->teamData[1];
        ((MatchState *)gMatch)->teams[1] = (u8 *)&((MatchState *)gMatch)->teamData[0];
        ((MatchState *)gMatch)->pitchingLines[0] = (PitchingLine *)((u8 *)&((MatchState *)gMatch)->allPitchingLines[1][0]);
        ((MatchState *)gMatch)->pitchingLines[1] = (PitchingLine *)((u8 *)((MatchState *)gMatch)->allPitchingLines);
    } else {
        ((MatchState *)gMatch)->teams[0] = (u8 *)&((MatchState *)gMatch)->teamData[0];
        ((MatchState *)gMatch)->teams[1] = (u8 *)&((MatchState *)gMatch)->teamData[1];
        ((MatchState *)gMatch)->pitchingLines[0] = (PitchingLine *)((u8 *)((MatchState *)gMatch)->allPitchingLines);
        ((MatchState *)gMatch)->pitchingLines[1] = (PitchingLine *)((u8 *)&((MatchState *)gMatch)->allPitchingLines[1][0]);
    }
    ((void (*)(void))Match_AssignPlayers)();
}

#pragma inline_depth(8)
/* Puts in the match the nine fielders, the pitcher's hand and the batter, from the line-ups. */
void Match_RefreshFielders(void) {
    extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);
    extern void Match_RefreshBatter(void);
    extern u8 Player_GetThrowingHand(void *);
    u8 *team = ((MatchState *)gMatch)->teams[1];
    s32 i;

    for (i = 0; i < 9; i++) {
        u8 idx = 0xFF;
        s32 j;
        for (j = 0; j < 40; j++) {
            if (i + 1 == ((MatchTeam *)team)->rows[j].position) {
                idx = ((MatchTeam *)team)->rows[j].player;
                break;
            }
        }
        Match_FillSlot((u8 *)&((MatchState *)gMatch)->fielder[i], team, idx);
    }
    ((MatchState *)gMatch)->leftPitcher = Player_GetThrowingHand((void *)((MatchState *)gMatch)->fielder[0].who);
    ((MatchState *)gMatch)->unk9E = Player_GetPitchingForm((void *)((MatchState *)gMatch)->fielder[0].who);
    Match_RefreshBatter();
}
#pragma pop
/* Empties the three bases. */
void Bases_Clear(void) {
    ((MatchState *)gMatch)->runner[1].player = 0xFF;
    *(s32 *)&((MatchState *)gMatch)->runner[1].who = 0;
    ((MatchState *)gMatch)->runner[2].player = 0xFF;
    *(s32 *)&((MatchState *)gMatch)->runner[2].who = 0;
    ((MatchState *)gMatch)->runner[3].player = 0xFF;
    *(s32 *)&((MatchState *)gMatch)->runner[3].who = 0;
}

/* Erases the records of all the players of the match. */
void Match_ClearRecords(void) {
    Memory_ClearBytes((u8 *)((MatchState *)gMatch)->conditions, 0x280);
    Memory_ClearBytes((u8 *)((MatchState *)gMatch)->battingLines, 0x1C20);
    Memory_ClearBytes((u8 *)((MatchState *)gMatch)->allPitchingLines, 0xF00);
}

/* Erases everything kept about the at-bats. */
void AtBat_ClearAll(void) {
    extern u8 *gAtBat;
    Memory_ClearBytes(&((AtBatState *)gAtBat)->state, 0x80);
    Memory_ClearBytes((u8 *)&((AtBatState *)gAtBat)->pitchX, 0x6C);
    Memory_ClearBytes((u8 *)&((AtBatState *)gAtBat)->batterState, 0x74);
    Memory_ClearBytes((u8 *)&((AtBatState *)gAtBat)->catchX, 0x80);
    Memory_ClearBytes((u8 *)&((AtBatState *)gAtBat)->ballX, 0x20);
    Memory_ClearBytes(((AtBatState *)gAtBat)->runner, 0x3C);
    Memory_ClearBytes(&((AtBatState *)gAtBat)->batterInput, 0x54);
    Memory_ClearBytes((u8 *)&((AtBatState *)gAtBat)->cpuPitchState, 0x100);
    Memory_ClearBytes(gAtBat, 0x34FDE);
    Memory_ClearBytes((u8 *)&((AtBatState *)gAtBat)->log[0], 0x2588);
    Memory_ClearBytes((u8 *)((AtBatState *)gAtBat)->plateAppearances, 0x578);
    Memory_ClearBytes((u8 *)((AtBatState *)gAtBat)->lineupAppearances, 0x230);
    Memory_ClearBytes((u8 *)&((AtBatState *)gAtBat)->swingStats[0], 0xAC);
    Memory_ClearBytes((u8 *)((AtBatState *)gAtBat)->resultsByPlace, 0xD8);
    Memory_ClearBytes((u8 *)&((AtBatState *)gAtBat)->charge[0], 0x20);
    Memory_ClearBytes((u8 *)&((AtBatState *)gAtBat)->looseBatX, 0x28);
}
extern void Injury_ClearNotice(void);
extern u8 *lbl_1_bss_12060;
extern s32 lbl_1_bss_12070[2];
extern s32 lbl_1_bss_1206C;
extern u8 lbl_1_data_125A98;
extern u8 *lbl_1_bss_12064;
typedef struct { u8 v[0x2C]; } P32A31C;
#pragma function_align 4
/* Prepares a new match: teams, rules, weather, records and first batter. */
void Match_Setup(void)
{
    s32 i;
    u32 j;
    Memory_ClearBytes(gMatch, 0x3C0);
    ((MatchState *)gMatch)->decidingPlayer = 0xFF;
    Injury_ClearNotice();
    for (i = 0; i < 5; i++) {
        ((MatchState *)gMatch)->lastResults[i] = 0xFF;
        ((MatchState *)gMatch)->lastPitchers[i] = 0xFF;
    }
    ((AtBatState *)gAtBat)->pitcherNumber[1] = 0xFF;
    ((AtBatState *)gAtBat)->pitcherNumber[0] = 0xFF;
    Match_ResetTeam((u8 *)&((MatchState *)gMatch)->teamData[0]);
    Match_ResetTeam((u8 *)&((MatchState *)gMatch)->teamData[1]);
    *(u8 * *)&((MatchState *)gMatch)->teamData[0].options = (u8 *)&((GameState *)gGameState)->options[0];
    *(u8 * *)&((MatchState *)gMatch)->teamData[1].options = (u8 *)&((GameState *)gGameState)->options[1];
    Match_ApplyRules();
    Match_SetLastExtraInning();
    Match_ResetCount();
    Match_StartWind();
    Match_RollWeather();
    Match_AssignSides();
    Match_ClearRecords();
    Match_RefreshFielders();
    Bases_Clear();
    Match_ApplyPlaySettings();
    for (i = 0; i < 40; i++) {
        for (j = 0; j < 8; j++) {
            (gMatch + (i * 90 + 0xC1F2))[j] = 0xFF;
            (gMatch + (i * 90 + 0xD002))[j] = 0xFF;
            (gMatch + (i * 90 + 0xC202))[j] = 0xFF;
            (gMatch + (i * 90 + 0xD012))[j] = 0xFF;
        }
    }
    for (i = 0; i < 2; i++) {
        P32A31C *pl = (P32A31C *)((u8 *)&((MatchState *)gMatch)->teamData[i].players[0]);
        u8 *e = (u8 *)&((MatchState *)gMatch)->teamData[i].rows[0];
        for (j = 0; j < 40; j++) {
            P32A31C *p = (P32A31C *)&((MatchPlayer *)pl)[((LineupRow *)e)[j].player];
            u8 k = ((LineupRow *)e)[j].position;
            if (k != 0) {
                if (k == 10) {
                    (*(u8 **)(p->v + 0x14))[4] |= 0x40;
                } else if (k == 1) {
                    (*(u8 **)(p->v + 0x14))[4] |= 0x80;
                    (*(u8 **)(p->v + 0x18))[1] |= 0x40;
                } else {
                    (*(u8 **)(p->v + 0x14))[4] |= 0x80;
                }
            }
        }
    }
    if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) {
        ModeMatch_SetupTeams(ModeMatch_Get(), lbl_1_bss_12060, lbl_1_bss_12064);
    }
    AtBat_ClearAll();
    ((MatchState *)gMatch)->inning = 1;
    if (fn_1_329AD8() == 0) {
        u8 *cfg = (u8 *)gGameState;
        Ballpark_SetTimeOfDay(Stadium_Get(), (((GameState *)cfg)->rules >> 19) & 3, ((GameState *)cfg)->night, gMatch);
    }
    ((MatchState *)gMatch)->endKind = 0;
    CpuSub_SetStep(0);
    ((MatchState *)gMatch)->battingHero.kind = 0xFF;
    ((MatchState *)gMatch)->pitchingHero.kind = 0xFF;
    lbl_1_bss_12070[0] = 0;
    lbl_1_bss_1206C = 0;
    ((MatchState *)gMatch)->starterInnings[1] = 1;
    ((MatchState *)gMatch)->starterInnings[0] = 1;
    lbl_1_data_125A98 = 0xFF;
    ((MatchState *)gMatch)->unk1A122 = 0xFF;
    ((MatchState *)gMatch)->unk1A123 = 0xFF;
    ((MatchState *)gMatch)->unk1A124 = 0xFF;
    RemoteShake_Get();
    RemoteShake_Reset();
}
#pragma function_align reset

/* Puts the at-bat in its first state. */
void AtBat_ResetStates(void) {
    extern u8 *gAtBat;
    ((AtBatState *)gAtBat)->state = 0;
    ((AtBatState *)gAtBat)->plateAppearanceCount[1] = 0;
    ((AtBatState *)gAtBat)->plateAppearanceCount[0] = 0;
    ((AtBatState *)gAtBat)->lineupAppearanceCount[1] = 0;
    ((AtBatState *)gAtBat)->lineupAppearanceCount[0] = 0;
    ((MatchState *)gMatch)->unk9C = 0;
    ((MatchState *)gMatch)->unk9D = 0;
}

/* Prepares a new match and tells the announcer about it. */
void Match_Start(void) {
    extern void Match_Setup(void);
    extern void AtBat_ResetStates(void);
    Match_Setup();
    AtBat_ResetStates();
    Match_InitPitcherStamina();
    if (Announcer_Get() != 0) {
        Announcer_UpdateMatchSetup(Announcer_Get());
    }
}

extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);

/* Fills a slot from the team member at batting-order position `order`. */
static inline void SetSlotFromOrder(u8 *dst, u8 *team, s32 order) {
    Match_FillSlot(dst, team, ((MatchTeam *)team)->rows[order].player);
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
/* Puts in the match the batter, his side of the plate and the one after him. */
void Match_RefreshBatter(void) {
    extern s32 Lineup_GetNextSpot(s32 arg0);
    u8 *v = ((MatchState *)gMatch)->teams[0];
    u8 team = ((MatchTeam *)v)->current;
    u8 idx = ((MatchTeam *)v)->rows[team].player;
    Match_FillSlot((u8 *)&((MatchState *)gMatch)->batter, v, idx);
    ((MatchState *)gMatch)->leftBatter = Player_GetBattingSide(((void *)((MatchTeam *)v)->players[idx].player));
    if (((MatchState *)gMatch)->leftBatter == 2) {
        ((MatchState *)gMatch)->leftBatter = ((MatchState *)gMatch)->leftPitcher ^ 1;
    }
    Match_FillSlot((u8 *)&((MatchState *)gMatch)->runner[0], v, idx);
    SetSlotFromOrder((u8 *)&((MatchState *)gMatch)->nextBatter, v, Lineup_GetNextSpot(team));
}
#pragma pop
extern void Match_Setup(void);
extern void AtBat_ResetStates(void);
extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);
/* Tells the spot of the batting order after a given one. */
s32 Lineup_GetNextSpot(s32 arg0) {
    return (arg0 + 1) % 9;
}

/* Fills again the data of the batter and the runners after a change. */
void Bases_RefreshRunners(void) {
    s32 off = 0;
    u8 *v;
    s32 i = 0;
    v = ((MatchState *)gMatch)->teams[0];
    for (; i < 4; i++) {
        u8 *p = gMatch + off;
        if (*(u8 *)(p + 0x20000 - 0x60C8) != 0xFF) {
            Match_FillSlot(p + 0x20000 - 0x60C8, v, *(u8 *)(p + 0x20000 - 0x60C8));
        }
        off += 0x18;
    }
}

/* Fills one place of the match (batter, runner or fielder) with a player and his records. */
void Match_FillSlot(u8 *dst, u8 *src, u8 idx) {
    u8 *b;
    u8 *e;
    extern s32 Match_IsSuccessMode(void);
    ((MatchSlot *)dst)->player = idx;
    b = src + idx * 0x2C;
    ((MatchSlot *)dst)->team = ((MatchTeam *)src)->team;
    e = b + 0xF8;
    *(u8 **)&((MatchSlot *)dst)->entry = e;
    *(s32 *)&((MatchSlot *)dst)->who = *(s32 *)(b + 0x104);
    *(s32 *)&((MatchSlot *)dst)->condition = *(s32 *)(b + 0x108);
    *(s32 *)&((MatchSlot *)dst)->batting = *(s32 *)(b + 0x10C);
    *(s32 *)&((MatchSlot *)dst)->pitching = *(s32 *)(b + 0x110);
    if (Match_IsSuccessMode()) {
        ((MatchSlot *)dst)->recordTeam = Player_GetRecordTeam(*(void **)(e + 0xC));
    } else {
        ((MatchSlot *)dst)->recordTeam = ((MatchTeam *)src)->recordTeam;
    }
    ((MatchSlot *)dst)->form = e[3];
}

s32 Lineup_GetNextSpot(s32);
void Stats_AddOne(u8 *);
void Match_RefreshBatter(void);
void Match_ChangeWeather(void);
void Ballpark_UpdateScoreboard(void *, s32);
/* Brings up the next batter: order, count, rain and wind. */
void Match_NextBatter(void) {
    u8 *p = ((MatchState *)gMatch)->teams[0];
    ((MatchTeam *)p)->current = Lineup_GetNextSpot(p[5]);
    Stats_AddOne(&((MatchState *)gMatch)->unk1E);
    Match_RefreshBatter();
    ((AtBatState *)gAtBat)->unk375C5 = ((MatchState *)gMatch)->batter.player;
    ((MatchState *)gMatch)->strikes = 0;
    ((MatchState *)gMatch)->balls = 0;
    Match_ChangeWind();
    Match_ChangeWeather();
    ((MatchTeam *)((MatchState *)gMatch)->teams[1])->newPitcher = 0;
    Match_ApplyPlaySettings();
    CpuSub_SetStep(0);
    ((MatchState *)gMatch)->unk99 = 0;
    ((MatchState *)gMatch)->unk9A = 0;
    Ballpark_UpdateScoreboard(Stadium_Get(), 0);
}

extern void Match_NextBatter(void);
void Match_KeepBatter(void);
void Match_EndBatterTurn(void);
/* Adds one to a number of a record, up to 255. */
void Stats_AddOne(u8 *p) {
    if (*p < 0xFF) {
        *p += 1;
    }
}

/* The same batter goes on with his at-bat. */
void Match_KeepBatter(void) {
    AtBat_SetState(7);
    ((FieldPlay *)gField)->foul = 0;
}

/* After a play, brings up the next batter, unless it was a steal or a pickoff. */
void Match_EndBatterTurn(void) {
    u8 *p = gMatch;
    s32 v = ((MatchState *)p)->play;
    if (((u32)(v - 1) <= 2 || v == 6) && ((MatchState *)p)->pitchArrived == 0 && ((MatchState *)p)->atBatOver == 0) {
        Match_KeepBatter();
    } else {
        ((MatchState *)p)->atBatOver = 0;
        Match_NextBatter();
        AtBat_SetState(2);
    }
}

/* Closes a play: after a foul the same batter goes on. */
void Match_FinishPlay(void) {
    if (((FieldPlay *)gField)->foul != 0) {
        Match_KeepBatter();
    } else {
        Match_EndBatterTurn();
    }
}

/* Tells whether the team of a match has a mark of its Arrange record on. */
s32 Team_HasOwnUniform(u8 *arg0) {
    u8 *p = ((MatchTeam *)arg0)->arrangeTeam;
    s32 r = 0;
    if (p != NULL && p[0x1B] != 0) {
        r = 1;
    }
    return r;
}

/* In practice, tells which uniform rule to use when Arrange teams meet. */
s32 Practice_GetUniformClash(void) {
    s32 Match_IsPracticeMode(void);
    if (Match_IsPracticeMode() != 0) {
        if (((GameState *)gGameState)->practiceKind == 4 || ((GameState *)gGameState)->practiceKind == 5 || ((GameState *)gGameState)->practiceKind == 0) {
            if ((Team_HasOwnUniform(((MatchState *)gMatch)->away) != 0 && Team_HasOwnUniform(((MatchState *)gMatch)->home) == 0)
                || (Team_HasOwnUniform(((MatchState *)gMatch)->away) == 0 && Team_HasOwnUniform(((MatchState *)gMatch)->home) != 0)) {
                return 1;
            }
            if (((GameState *)gGameState)->practiceKind == 4 || ((GameState *)gGameState)->practiceKind == 0) {
                if (Team_HasOwnUniform(((MatchState *)gMatch)->away) != 0 && Team_HasOwnUniform(((MatchState *)gMatch)->home) != 0) {
                    return 2;
                }
            }
            return 0;
        }
    }
    return 0;
}

/* Clears the last injury that was noted. */
void Injury_ClearNotice(void) {
    ((MatchState *)gMatch)->tyingTeam = 0;
    ((MatchState *)gMatch)->tyingPlayer = 0xFF;
    ((MatchState *)gMatch)->tyingResult = 0xFF;
    ((MatchState *)gMatch)->tyingHit = 0;
    ((MatchState *)gMatch)->tyingRuns = 0;
}

/* Tells how many runners were on base when the pitch was thrown. */
s32 Bases_CountAtPitch(void) {
    s32 r = 0;
    u8 f = ((MatchState *)gMatch)->basesAtPitch;
    if (f & 1) {
        r = 1;
    }
    if (f & 2) {
        r++;
    }
    if (f & 4) {
        r++;
    }
    return r;
}

/* Tells how many runners were on second and third when the pitch was thrown. */
s32 Bases_CountScoringAtPitch(void) {
    s32 r = 0;
    u8 f = ((MatchState *)gMatch)->basesAtPitch;
    if (f & 2) {
        r = 1;
    }
    if (f & 4) {
        r++;
    }
    return r;
}

/* Plays a sound of the side at bat, in the speaker of its Wii Remote if it is used alone. */
void Sound_PlayForBatter(s32 arg0) {
    u8 *p = gMatch;
    s32 side = ((MatchState *)p)->bottom ^ ((MatchState *)p)->firstTeamHome;
    if (((MatchState *)p)->cpuBats == 0 && *(u8 *)(gGameState + side + 0x2B8) == 0) {
        switch (arg0) {
        case 0x2009: arg0 = 0x2065; break;
        case 0x200A: arg0 = 0x2066; break;
        case 0x2012: arg0 = 0x2067; break;
        case 0x200B: arg0 = 0x2068; break;
        case 0x200C: arg0 = 0x2069; break;
        case 0x200D: arg0 = 0x206A; break;
        case 0x2003: arg0 = 0x206B; break;
        case 0x204D: arg0 = 0x2072; break;
        case 0x204E: arg0 = 0x2073; break;
        case 0x2016: arg0 = 0x2074; break;
        case 0x2017: arg0 = 0x2075; break;
        case 0x2001: arg0 = 0x2076; break;
        case 0x2002: arg0 = 0x2077; break;
        case 0x2018: arg0 = 0x2078; break;
        case 0x2019: arg0 = 0x2079; break;
        case 0x201C: arg0 = 0x207C; break;
        case 0x200E: arg0 = 0x206E; break;
        case 0x200F: arg0 = 0x206F; break;
        case 0x2010: arg0 = 0x2070; break;
        case 0x2011: arg0 = 0x2071; break;
        case 0x2013: arg0 = 0x206D; break;
        }
        if (side == 1) {
            Sound_Post(arg0 | 0x10000000);
        } else {
            Sound_Post(arg0 | 0x20000000);
        }
    } else {
        Sound_PlayEffect(Engine_GetSound(), arg0);
    }
}

/* Plays a sound of the side in the field, in the speaker of its Wii Remote if it is used alone. */
void Sound_PlayForPitcher(u32 arg0) {
    u8 *p = gMatch;
    s32 side = (((MatchState *)p)->bottom ^ ((MatchState *)p)->firstTeamHome) ^ 1;
    if (((MatchState *)p)->cpuPitches == 0 && *(u8 *)(gGameState + side + 0x2B8) == 0) {
        if (side == 1) {
            Sound_Post(arg0 | 0x10000000);
        } else {
            Sound_Post(arg0 | 0x20000000);
        }
    } else {
        Sound_PlayEffect(Engine_GetSound(), arg0);
    }
}

extern s32 Match_IsLeagueMode(void);
extern s32 Season_IsAllStarDay(void *);
extern u8 *gMatchSeasonTotals;

typedef struct { u8 pad0[2]; u16 unk2; u8 pad4[0x52 - 4]; } Rec32BA68;
typedef struct { Rec32BA68 e[44]; } Side32BA68;
typedef struct { u8 unk0; u8 pad1[0x5A - 1]; } Bonus32BA68;

static inline s32 IsOffline32BA68(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) {
        return 1;
    }
    return 0;
}

static inline s32 HasBonus32BA68(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) {
            return 0;
        }
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*(s32 *)League_GetSaveData() == 1) {
            return 0;
        }
        return 1;
    }
    return 0;
}

/* Works out an earned run average from outs and runs. */
u16 Stats_CalcEra(u32 arg0, u32 arg1) {
    if (arg0 != 0) {
        arg0 = arg1 * 27000 / arg0;
        arg0 += 5;
        arg0 /= 10;
        if (arg0 > 9999) {
            arg0 = 9999;
        }
    } else if (arg1 != 0) {
        arg0 = 9999;
    } else {
        arg0 = 0x3FFF;
    }
    return arg0;
}
typedef struct { u8 b; u8 r[0x2F]; } F32B2D4; typedef struct { u8 pad[0xDDD8]; F32B2D4 f[2][40]; } S32B2D4;
typedef struct { u16 v; u8 r[0x2A]; } E32B2D4;
#pragma dont_inline off
#pragma always_inline on
static inline s32 Check32B2D4(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) return 1;
    return 0;
}
static inline s32 Flag32B2D4(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) return 0;
        return 1;
    } else if (Match_IsLeagueMode() != 0) {
        if (*(s32 *)League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}
typedef struct { u8 a, pa, b; u8 p[0x2D]; } E32B08C;
typedef struct { u8 p[0xDDD8]; E32B08C t[2][0x28]; } G32B08C;
typedef struct { u16 outs; u8 pad2[0x12]; u16 runs; u8 pad16[0x16]; } L32B08C;
typedef struct { u8 pad0[0x1C30]; L32B08C side[2][44]; } B32B08C;
#pragma dont_inline off
/* Runs per 27 outs (innings of 9), with one decimal. */
static inline u16 average32B08C(u32 outs, u32 runs) {
    if (outs != 0) {
        outs = runs * 27000 / outs;
        outs += 5;
        outs /= 10;
        if (outs > 9999) {
            outs = 9999;
        }
    } else if (runs != 0) {
        outs = 9999;
    } else {
        outs = 0x3FFF;
    }
    return outs;
}
static inline s32 simple32B08C(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 extra32B08C(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) { if (Season_IsAllStarDay(Season_GetCalendar())) return 0; return 1; }
    if (Match_IsLeagueMode()) { if (*(s32 *)League_GetSaveData() == 1) return 0; return 1; }
    return 0;
}
/* Gives a pitcher's earned run average, with this match added. */
u16 Match_GetPlayerEra(u8 *arg0, s32 arg1) {
    s32 side = arg0 != (u8 *)&((MatchState *)gMatch)->teamData[0];
    u8 *s;
    u16 outs;
    u16 er;
    if (Match_IsSuccessMode()) {
        s = (u8 *)((MatchTeam *)arg0)->players[arg1].pitching;
        return average32B08C(((PitchingLine *)s)->outs, ((PitchingLine *)s)->earnedRuns);
    }
    fn_1_4E282C(arg0, (void *)((MatchTeam *)arg0)->team, (u8)arg1);
    if (simple32B08C()) {
        u16 v = ((MatchState *)gMatch)->seasonPlayer->earnedRunAverage;
        if (v > 0x3FFF) return 0x3FFE;
        return v;
    } else {
        E32B08C *p;
    L32B08C *q;
    L32B08C *table;
                p = (E32B08C *)&((MatchState *)gMatch)->allPitchingLines[side][arg1].outs;
        table = ((B32B08C *)gMatchSeasonTotals)->side[side];
        q = &table[ (gMatch + side * 0x23C8 + arg1)[0x77A0]  ];
        outs = q->outs;
        er = ((B32B08C *)gMatchSeasonTotals)->side[side][ (gMatch + side * 0x23C8 + arg1)[0x77A0]  ].runs;
        if (extra32B08C()) {
            outs += p->a;
            er += p->b;
        }
        return average32B08C(outs, er);
    }
}
#pragma dont_inline reset

/* Gives the outs a pitcher has got, with this match added. */
s32 Match_GetPlayerOutsPitched(u8 *obj, s32 i) {
    s32 team = obj != (u8 *)&((MatchState *)gMatch)->teamData[0];
    if (Match_IsSuccessMode()) return (*(u8 **)(obj + i * 0x2C + 0x110))[8];
    fn_1_4E282C(obj, (void *)obj[0], (u8)i);
    if (!Check32B2D4()) {
        u16 id;
        F32B2D4 *p = (F32B2D4 *)&((MatchState *)gMatch)->allPitchingLines[team][i].outs;
        id = ((E32B2D4 *)(gMatchSeasonTotals + team * 0x790 + 0x1C30))[(gMatch + team * 0x23C8)[i + 0x77A0]].v;
        if (Flag32B2D4()) id += p->b;
        return id;
    }
    return 0;
}
#pragma always_inline reset
#pragma dont_inline reset
typedef struct { u8 b; u8 r[0x2F]; } F32B464; typedef struct { u8 pad[0xDDDA]; F32B464 f[2][40]; } S32B464;
typedef struct { u16 v; u8 r[0x2A]; } E32B464;
#pragma dont_inline off
#pragma always_inline on
static inline s32 Check32B464(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) return 1;
    return 0;
}
static inline s32 Flag32B464(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) return 0;
        return 1;
    } else if (Match_IsLeagueMode() != 0) {
        if (*(s32 *)League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}
/* Gives the earned runs a pitcher has allowed, with this match added. */
s32 Match_GetPlayerEarnedRuns(u8 *obj, s32 i) {
    s32 team = obj != (u8 *)&((MatchState *)gMatch)->teamData[0];
    if (Match_IsSuccessMode()) return (*(u8 **)(obj + i * 0x2C + 0x110))[10];
    fn_1_4E282C(obj, (void *)obj[0], (u8)i);
    if (!Check32B464()) {
        u16 id;
        F32B464 *p = (F32B464 *)&((MatchState *)gMatch)->allPitchingLines[team][i].earnedRuns;
        id = ((E32B464 *)(gMatchSeasonTotals + team * 0x790 + 0x1C44))[(gMatch + team * 0x23C8)[i + 0x77A0]].v;
        if (Flag32B464()) id += p->b;
        return id;
    }
    return 0;
}
#pragma always_inline reset
#pragma dont_inline reset

/* Works out a batting average from at-bats and hits. */
u16 Stats_CalcAverage(u32 arg0, u32 arg1) {
    if (arg0 != 0) {
        arg0 = arg1 * 10000 / arg0;
        arg0 += 5;
        arg0 /= 10;
    } else {
        arg0 = 0x3FF;
    }
    return arg0;
}

#pragma dont_inline off
typedef struct { u16 h0, h2; u8 pad4[0xA]; u16 hE, h10, h12, h14; u8 pad16[0x3C]; } P32B628;
typedef struct { P32B628 p[44]; } T32B628;
typedef struct { u8 b[0x5A]; } R32B628;
typedef struct { u8 pad[0xC1B6]; R32B628 t[2][40]; } G32B628;
#pragma dont_inline off
#pragma ppc_iro_level 1
/* Hits per time at bat, in thousandths. */
static inline u16 average32B628(u32 atBats, u32 hits) {
    u32 rate;
    if (atBats != 0) {
        rate = hits * 10000 / atBats;
        rate += 5;
        rate /= 10;
    } else {
        rate = 0x3FF;
    }
    return rate;
}
static inline s32 simple32B628(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 extra32B628(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) { if (Season_IsAllStarDay(Season_GetCalendar())) return 0; return 1; }
    if (Match_IsLeagueMode()) { if (*(s32 *)League_GetSaveData() == 1) return 0; return 1; }
    return 0;
}
/* Gives a player's batting average, with this match added. */
u16 Match_GetPlayerAverage(u8 *arg0, s32 arg1) {
    if (Match_IsSuccessMode()) {
        u8 *s = (u8 *)((MatchTeam *)arg0)->players[arg1].batting;
        return average32B628(((BattingLine *)s)->plateAppearances - ((BattingLine *)s)->walks - ((BattingLine *)s)->hitByPitches - ((BattingLine *)s)->sacrificeBunts - ((BattingLine *)s)->sacrificeFlies, ((BattingLine *)s)->hits);
    }
    fn_1_4E282C(arg0, (void *)((MatchTeam *)arg0)->team, (u8)arg1);
    if (simple32B628()) {
        return ((MatchState *)gMatch)->seasonPlayer->battingAverage;
    } else {
        u32 atBats;
    P32B628 *line;
    T32B628 *table;
    u32 hits;
    s32 side = arg0 != (u8 *)&((MatchState *)gMatch)->teamData[0];
        table = &((T32B628 *)gMatchSeasonTotals)[side];
        line = &table->p[ (gMatch + side * 0x23C8 + arg1)[0x77A0] ];
        hits = ((T32B628 *)gMatchSeasonTotals)[side].p[ (gMatch + side * 0x23C8 + arg1)[0x77A0] ].h2;
        atBats = ((T32B628 *)gMatchSeasonTotals)[side].p[ (gMatch + side * 0x23C8 + arg1)[0x77A0] ].h0 - line->h12 - line->h14 - line->hE - line->h10;
        if (extra32B628()) {
            u8 *r = ((R32B628 *)&((MatchState *)gMatch)->battingLines[side][0].plateAppearances)[arg1].b;
            atBats += r[0] - r[9] - r[10] - r[7] - r[8];
            hits += r[1];
        }
        return average32B628(atBats, hits);
    }
}
#pragma ppc_iro_level reset
#pragma dont_inline reset
#pragma ppc_iro_level 1
static inline int A32B890(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) {
        return 1;
    }
    return 0;
}
static inline int B32B890(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) {
            return 0;
        }
        return 1;
    }
    if (Match_IsLeagueMode() != 0) {
        if (*(s32 *)League_GetSaveData() == 1) {
            return 0;
        }
        return 1;
    }
    return 0;
}
typedef struct P32B890 { u16 h0; u8 pad2[0xC]; u16 hE, h10, h12, h14; u8 pad16[0x3C]; } P32B890;
typedef struct T32B890 { P32B890 p[44]; } T32B890;
typedef struct R32B890 { u8 b[0x5A]; } R32B890;
typedef struct G32B890 { u8 pad[0xC1B6]; R32B890 t[2][40]; } G32B890;
/* Gives a player's at-bats, with this match added. */
u16 Match_GetPlayerAtBats(u8 *a, u8 idx) {
    s32 res = 0;
    if (Match_IsSuccessMode() != 0) {
        u8 *p = (u8 *)((MatchTeam *)a)->players[idx].batting;
        res = ((BattingLine *)p)->plateAppearances - ((BattingLine *)p)->walks - ((BattingLine *)p)->hitByPitches - ((BattingLine *)p)->sacrificeBunts - ((BattingLine *)p)->sacrificeFlies;
    } else if (!A32B890()) {
        s32 side = a != (u8 *)&((MatchState *)gMatch)->teamData[0];
        T32B890 *table = &((T32B890 *)gMatchSeasonTotals)[side];
        P32B890 *line = &table->p[(gMatch + side * 0x23C8 + idx)[0x77A0] ];
        res = ((T32B890 *)gMatchSeasonTotals)[side].p[((MatchState *)gMatch)->rosters[side].seasonPlace[idx] ].h0 - line->h12 - line->h14 - line->hE - line->h10;
        if (B32B890()) {
            u8 *r = ((R32B890 *)&((MatchState *)gMatch)->battingLines[side][0].plateAppearances)[idx].b;
            res += r[0] - r[9] - r[10] - r[7] - r[8];
        }
    }
    return res;
}
#pragma ppc_iro_level reset

/* Gives a player's hits, with this match added. */
u16 Match_GetPlayerHits(u8 *arg0, u8 arg1) {
    s32 value = 0;
    s32 side;

    if (Match_IsSuccessMode()) {
        value = ((BattingLine *)(u8 *)((MatchTeam *)arg0)->players[arg1].batting)->hits;
    } else if (!IsOffline32BA68()) {
        Side32BA68 *teams;
        side = arg0 != (u8 *)&((MatchState *)gMatch)->teamData[0];
        teams = (Side32BA68 *)gMatchSeasonTotals;
        value = teams[side].e[(gMatch + side * 0x23C8)[arg1 + 0x77A0]].unk2;
        if (HasBonus32BA68()) {
            value += ((Bonus32BA68 (*)[40])(gMatch + 0xC1B7))[side][arg1].unk0;
        }
    }
    return value;
}
#pragma dont_inline reset
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 Season_IsAllStarDay(void *);
static inline Team_32BBE0 *T_32BBE0(s32 side) { return (Team_32BBE0 *)gMatchSeasonTotals + side; }
static inline s32 IsAlone_32BBE0(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 IsBonus_32BBE0(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) return 0;
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*(s32 *)League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}
/* Gives a player's home runs, with this match added. */
u16 Match_GetPlayerHomeRuns(u8 *self, s32 idx) {
    s32 side;
    u8 b;
    if (Match_IsSuccessMode()) {
        return ((BattingLine *)(u8 *)((MatchTeam *)self)->players[idx].batting)->homeRuns;
    }
    fn_1_4E282C(self, (void *)((MatchTeam *)self)->team, idx);
    if (IsAlone_32BBE0()) {
        u16 v = ((MatchState *)gMatch)->seasonPlayer->homeRuns;
        if (v == 0x3FF) return 0x3FF;
        if (v > 0x3E7) return 0x3E7;
        return v;
    }
    side = self != (u8 *)&((MatchState *)gMatch)->teamData[0];
    b = (gMatch + side * 0x23C8)[idx + 0x77A0];
    if (IsBonus_32BBE0()) {
        return (gMatch + 0x10000 + side * 0xE10 + idx * 0x5A)[-0x3E46] + T_32BBE0(side)->p[b].v;
    }
    return T_32BBE0(side)->p[b].v;
}
#pragma pop
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 Season_IsAllStarDay(void *);
static inline Team_32BDB8 *T_32BDB8(s32 side) { return (Team_32BDB8 *)gMatchSeasonTotals + side; }
static inline s32 IsAlone_32BDB8(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 IsBonus_32BDB8(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) return 0;
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*(s32 *)League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}
/* Gives a player's runs batted in, with this match added. */
u16 Match_GetPlayerRunsBattedIn(u8 *self, s32 idx) {
    s32 side;
    u8 b;
    if (Match_IsSuccessMode()) {
        return ((BattingLine *)(u8 *)((MatchTeam *)self)->players[idx].batting)->runsBattedIn;
    }
    fn_1_4E282C(self, (void *)((MatchTeam *)self)->team, idx);
    if (IsAlone_32BDB8()) {
        u16 v = ((MatchState *)gMatch)->seasonPlayer->runsBattedIn;
        if (v == 0x3FF) return 0x3FF;
        if (v > 0x3E7) return 0x3E7;
        return v;
    }
    side = self != (u8 *)&((MatchState *)gMatch)->teamData[0];
    b = (gMatch + side * 0x23C8)[idx + 0x77A0];
    if (IsBonus_32BDB8()) {
        return (gMatch + 0x10000 + side * 0xE10 + idx * 0x5A)[-0x3E45] + T_32BDB8(side)->p[b].v;
    }
    return T_32BDB8(side)->p[b].v;
}
#pragma pop

void Player_GetOtherPosition(void);
void fn_1_32BF90(void) {
    Player_GetOtherPosition();
}
#pragma opt_propagation off
#pragma dont_inline off
static inline u8 Clamp32BF94(u8 v, u8 lo, u8 hi) {
    if (v < lo) {
        v = lo;
    }
    if (v > hi) {
        v = hi;
    }
    return v;
}

/* Tells how good a player is at his other positions: 1 poor, 2 fair, 3 good. */
u8 Player_GetSubPositionGrade(u8 *arg0) {
    u8 a;
    u8 b;
    s32 r;
    r = 0;
    a = ((s32 (*)())Player_GetOtherPosition)(arg0, 0);
    b = ((s32 (*)())Player_GetOtherPosition)(arg0, 1);
    if (a != 0) {
        a = Clamp32BF94(a, 1, 9);
        a = arg0[a + 0x62];
    }
    if (b != 0) {
        b = Clamp32BF94(b, 1, 9);
        b = arg0[b + 0x62];
    }
    if (a != 0 && b != 0) {
        r = 2;
        if ((s32)a >= 6 && (s32)b >= 6) {
            r = 3;
        }
        if ((s32)a <= 4 && (s32)b <= 4) {
            r = 1;
        }
    } else if (a != 0) {
        r = 2;
        if ((s32)a >= 6) {
            r = 3;
        }
        if ((s32)a <= 4) {
            r = 1;
        }
    } else if (b != 0) {
        r = 2;
        if ((s32)b >= 6) {
            r = 3;
        }
        if ((s32)b <= 4) {
            r = 1;
        }
    }
    return r;
}
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma optimize_for_size on
#pragma use_lmw_stmw off
/* Tells in which groups a player can play: pitcher, catcher, infield, outfield. */
u32 Player_GetPositionGroups(u8 *arg0) {
    u8 v[3];
    u32 r = 0;
    s32 i;
    v[0] = ((Player *)arg0)->mainPosition;
    v[1] = ((s32 (*)())Player_GetOtherPosition)(arg0, 0);
    v[2] = ((s32 (*)())Player_GetOtherPosition)(arg0, 1);
    if (v[0] != 1) {
        if (v[1] == 1) {
            v[1] = 0;
        }
        if (v[2] == 1) {
            v[2] = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        switch (v[i]) {
        case 1: r = (u8)(r | 1); break;
        case 2: r |= 2; break;
        case 3: case 4: case 5: case 6: r = (u8)(r | 4); break;
        case 7: case 8: case 9: r = (u8)(r | 8); break;
        }
    }
    return r;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
/* Puts the panels, the sound and the at-bat back when the pause closes. */
void Match_ResumeFromPause(void) {
    extern s32 Match_IsPracticeMode(void);
    extern s32 Match_IsSuccessMode(void);
    extern s32 Practice_IsSingleSkill(void);
    extern s32 Match_IsFullMatch(void);
    extern void AtBatScene_HideSkillStrip(void *);
    extern void AtBatScene_HidePitchCount(void *);
    extern s8 *gGameState;
    extern u8 *gAtBat;
    if (Practice_IsSingleSkill() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x202F);
    }
    if (Match_IsPracticeMode() == 0 || ((GameState *)gGameState)->practiceKind != 3) {
        if (AtBatScene_Get() != 0) {
            AtBatScene_HideCall(AtBatScene_Get());
        }
    }
    if (Match_IsFullMatch() != 0) {
        ((AtBatState *)gAtBat)->unk3777A = 0x78;
        if (AtBatScene_Get() != 0) {
            AtBatScene_HideSkillStrip(AtBatScene_Get());
            AtBatScene_HidePitchCount(AtBatScene_Get());
        }
    }
    if (Match_IsPracticeMode() != 0) {
        switch (((GameState *)gGameState)->practiceKind) {
        case 0:
        case 1:
        case 2:
            ((AtBatState *)gAtBat)->state = 1;
            break;
        case 3:
        case 4:
        case 5:
            ((AtBatState *)gAtBat)->state = 7;
            break;
        }
        if (AtBatScene_Get() != 0) {
            AtBatScene_HideSkillStrip(AtBatScene_Get());
        }
    } else if (Match_IsSuccessMode() != 0) {
        if (((MatchState *)gMatch)->unk1A0B0 != 0) {
            ((AtBatState *)gAtBat)->state = 7;
        } else {
            ((AtBatState *)gAtBat)->state = 1;
        }
    } else {
        ((AtBatState *)gAtBat)->state = 7;
    }
    ((MatchState *)gMatch)->pauseBlocked = 1;
    ((MatchState *)gMatch)->step = 0;
}

extern s32 Practice_IsSingleSkill(void);
extern s32 Match_IsFullMatch(void);
/* Hides the panels and stops what is running when the pause opens. */
void Match_PrepareForPause(void) {
    if (Match_IsPracticeMode() != 0 && ((GameState *)gGameState)->practiceKind != 3 && AtBatScene_Get() != 0) {
        AtBatScene_HidePitchName(AtBatScene_Get());
        AtBatScene_ClearPitchHint(AtBatScene_Get());
    }
    Hud_ShowCall(8);
    if (Practice_IsSingleSkill() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    }
    if (Match_IsFullMatch() != 0) {
        if (AtBatScene_Get() != 0) {
            if (((AtBatState *)gAtBat)->view == 2) {
                AtBatScene_RefreshPitcherPanel(AtBatScene_Get());
                AtBatScene_RefreshBatterPanel(AtBatScene_Get());
            }
            AtBatScene_RefreshSkillStrip(AtBatScene_Get());
            AtBatScene_ShowPitchCount(AtBatScene_Get());
        }
        if (((MatchState *)gMatch)->cpuSubKind == 0) {
            ((AtBatState *)gAtBat)->unk3777A = 0xFF;
            if (AtBatScene_Get() != 0) {
                AtBatScene_ShowRunnerPanels(AtBatScene_Get());
            }
        }
    }
    ((GameState *)gGameState)->pauseAsked = 1;
    ((GameState *)gGameState)->pauseTimer = 0;
    ((GameState *)gGameState)->unk2AE = 0;
    ((MatchState *)gMatch)->unk23 = 0;
    ((MatchState *)gMatch)->pauseChoice = 0;
}
/* Reads the pause button of both controllers and notes who paused. */
void Match_ReadPauseButton(void) {
    extern void Match_PrepareForPause(void);
    u32 pad0;
    u32 pad1;
    if (((MatchState *)gMatch)->isDemo == 0 && ((MatchState *)gMatch)->pauseBlocked == 0 && ((MatchState *)gMatch)->isReplay == 0) {
        if (((MatchState *)gMatch)->unk3D8 != 0) {
            ((MatchState *)gMatch)->unk3D8 = 0;
            ((MatchState *)gMatch)->menuTeam = ((MatchState *)gMatch)->unk3D9;
            ((MatchState *)gMatch)->unk62 = 0;
            ((MatchState *)gMatch)->pauseChoice = 0;
        } else {
            (*(u16 *)&((GameState *)gGameState)->pauseTimer)++;
            if ((u16)((GameState *)gGameState)->pauseTimer > 0x1E) {
                ((GameState *)gGameState)->pauseAsked = 0;
            }
            if (((GameState *)gGameState)->pauseAsked != 0) {
                pad0 = ((InputPad *)Input_GetPad(0))->pressed;
                pad1 = ((InputPad *)Input_GetPad(1))->pressed;
            } else {
                pad0 = ((InputPad *)Input_GetPad(0))->held;
                pad1 = ((InputPad *)Input_GetPad(1))->held;
            }
            if (pad0 & 1) {
                ((MatchState *)gMatch)->menuTeam = 1;
                ((MatchState *)gMatch)->unk3D9 = 1;
            } else if (pad1 & 1) {
                if (((GameState *)gGameState)->players == 1 || ((MatchState *)gMatch)->cpuSubKind != 0) {
                    ((MatchState *)gMatch)->menuTeam = 2;
                    ((MatchState *)gMatch)->unk3D9 = 2;
                }
            }
            if (((MatchState *)gMatch)->menuTeam != 0) {
                Match_PrepareForPause();
                ((MatchState *)gMatch)->step = 2;
                Sound_PlayEffect(Engine_GetSound(), 0x2031);
            }
        }
    }
}

/* Reserves the memory of the state of the match. */
s32 Match_Allocate(void) {
    if (gMatch != 0) {
        Memory_Free(gMatch);
        gMatch = 0;
    }
    gMatch = Heap_Alloc(gMem1Heap, 0x1A130, 0x20);
    if (gMatch == 0) {
        return 0;
    }
    Match_ClearAll();
    return 1;
}

/* Frees the memory of the state of the match. */
void Match_Free(void) {
    if (gMatch != 0) {
        Memory_Free(gMatch);
        gMatch = 0;
    }
}
u8 *gMatch;
u8 *lbl_1_bss_1205C;
u8 *lbl_1_bss_12060;
u8 *lbl_1_bss_12064;
u8 **lbl_1_bss_12068;
s32 lbl_1_bss_1206C;
s32 lbl_1_bss_12070[2];
/* Erases the whole state of the match. */
void Match_ClearAll(void) {
    memset(gMatch + 0x3E0, 0, 0x2E0);
    memset((u8 *)((MatchState *)gMatch)->battingLines, 0, 0x1C20);
    memset((u8 *)((MatchState *)gMatch)->allPitchingLines, 0, 0xF00);
    memset((u8 *)&((MatchState *)gMatch)->batter, 0, 0x30);
    memset((u8 *)&((MatchState *)gMatch)->runner[0], 0, 0x60);
    memset((u8 *)&((MatchState *)gMatch)->fielder[0], 0, 0xD8);
    memset(gMatch, 0, 0x3C0);
    memset((u8 *)&((MatchState *)gMatch)->rosters[0], 0, 0x4790);
    memset(&((MatchState *)gMatch)->unk6C0, 0, 0x15);
    memset((u8 *)&((MatchState *)gMatch)->teamData[0], 0, 0x1138);
    memset((u8 *)((MatchState *)gMatch)->teams, 0, 0x18);
    memset((u8 *)&((MatchState *)gMatch)->pitchingHero, 0, 0x10);
    memset((u8 *)&((MatchState *)gMatch)->battingHero, 0, 0x10);
    memset(((MatchState *)gMatch)->obj1A090, 0, 0x18);
    ((MatchState *)gMatch)->unk1A0A8 = 0;
    memset(((MatchState *)gMatch)->obj3C0, 0, 0x1E);
    memset((u8 *)&((MatchState *)gMatch)->loaded[0], 0, 0xB220);
    memset((u8 *)&((MatchState *)gMatch)->unk1A0AC, 0, 4);
    memset(&((MatchState *)gMatch)->unk1A0B0, 0, 0x70);
    lbl_1_bss_1205C = 0;
    lbl_1_bss_12060 = 0;
    lbl_1_bss_12064 = 0;
    lbl_1_bss_12068 = 0;
    lbl_1_bss_1206C = 0;
    lbl_1_bss_12070[0] = 0;
    ((MatchState *)gMatch)->starterInnings[0] = 0;
    ((MatchState *)gMatch)->starterInnings[1] = 0;
    ((MatchState *)gMatch)->unk1A122 = 0;
    ((MatchState *)gMatch)->unk1A123 = 0;
    ((MatchState *)gMatch)->unk1A124 = 0;
}

/* Clears the numbers a Success match keeps about your player. */
void SuccessMatch_ClearProgress(Clr32C940 *arg0) {
    s32 i, j;
    for (i = 0; i < 13; i++) arg0->a[i] = 0;
    for (j = 0; j < 9; j++) {
        for (i = 0; i < 4; i++) ((OwnPlayerRecord *)arg0)->zoneHits[i * 9 + j] = 0;
    }
    for (i = 0; i < 14; i++) arg0->b[i] = 0;
}

/* Opens the scene with the last picture of the match. */
void *ResultScene_Open(void *arg0) {
    void *p;
    if (lbl_1_bss_12078[0] != 0) {
        return lbl_1_bss_12078[0];
    }
    p = Memory_New(0x1B30);
    if (p != 0) {
        p = ResultScene_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    lbl_1_bss_12078[0] = p;
    return p;
}

/* Closes the scene with the last picture of the match. */
void ResultScene_Close(void) {
    extern void* lbl_1_bss_12078[];
    if (lbl_1_bss_12078[0] != 0) {
        if (lbl_1_bss_12078[0] != 0) {
            Task_Kill(lbl_1_bss_12078[0]);
            lbl_1_bss_12078[0] = 0;
        }
    }
}

/* Prepares the scene with the last picture of the match. */
void *ResultScene_Create(u8 *arg0) {
    FieldScene_Create(arg0, 0);
    ((ResultScene *)arg0)->unk0 = ((u8 *)lbl_1_data_125BF8);
    ((ResultScene *)arg0)->unk1A28 = 0;
    ((ResultScene *)arg0)->unk1A2C = 0;
    ((ResultScene *)arg0)->unk1A2D = 0;
    Pane_Create(((ResultScene *)arg0)->obj1A30);
    *(s32 *)&((ResultScene *)arg0)->unk1B10 = 0;
    ((ResultScene *)arg0)->featBanner = 0;
    ((ResultScene *)arg0)->unk1B1C = 0;
    *(s32 *)&((ResultScene *)arg0)->unk1B20 = 0;
    *(s32 *)&((ResultScene *)arg0)->unk1A0C = 0;
    *(s32 *)&((ResultScene *)arg0)->unk1A10 = 0;
    ((ResultScene *)arg0)->unk1A14 = 0;
    ((ResultScene *)arg0)->unk1A18 = 0;
    ((ResultScene *)arg0)->unk1A1C = 0;
    ((ResultScene *)arg0)->unk1A20 = 0;
    ((ResultScene *)arg0)->unk1B24 = 0;
    ((ResultScene *)arg0)->unk1B28 = 0;
    ((ResultScene *)arg0)->unk1B2C = 0;
    ((ResultScene *)arg0)->unk38 = 1;
    return arg0;
}

#pragma cplusplus on
/* Lets go of the figures and models of that scene. */
extern "C" void ResultScene_Release(void *arg0) {
    V31A444 *obj = (V31A444 *)((ResultScene *)arg0)->featBanner;
    u8 *p;
    s32 i;
    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        *(V31A444 * *)&((ResultScene *)arg0)->featBanner = 0;
    }
    p = (u8 *)arg0;
    for (i = 0; i < ((ResultScene *)arg0)->unk1A28; i++) {
        V31A444 *q = *(V31A444 **)(p + 0x1A0C);
        if (q != 0) {
            if (q != 0) {
                q->vf08(1);
            }
            *(V31A444 **)(p + 0x1A0C) = 0;
        }
        p += 4;
    }
    Screen_DetachNode(((ResultScene *)arg0)->obj1A30);
    FieldScene_Release(arg0);
    lbl_1_bss_12078[0] = 0;
}
#pragma cplusplus reset

void *lbl_1_data_125BF8[16] = {
    0, 0, (void *)ResultScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)ResultScene_Release, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights, (void *)ResultScene_Build,
    (void *)ResultScene_RequestFiles, (void *)FieldScene_WaitFiles, (void *)ResultScene_Update, (void *)FieldScene_UpdateLeave, 0
};

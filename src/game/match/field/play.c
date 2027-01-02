/* Play, Injury and HomeRun. Code from 0x3D6688 to 0x3DC5C8 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/field/types.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "pair.h"
#include "game/match/at_bat/broken_bat.h"
#include "game/match/field/ball.h"
#include "game/match/field/fielder.h"
#include "game/match/field/fielder_plan.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/field/play.h"
#include "game/match/field/play_calls.h"
#include "game/match/field/umpire.h"
#include "game/match/match_heroes_and_sides.h"
#include "game/match/match_plate_appearance.h"
#include "game/match/match_setup.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/league/league_info_menus.h"
#include "game/league/league_options_menu.h"
#include "game/menu/ability_plate.h"
#include "game/model/model.h"
#include "game/sound/commentary_task.h"
#include "game/anim/anim.h"
#include "game/match/field/fielder_throw.h"
#include "game/match/field/fielder_with_ball.h"
#include "game/match/play_camera.h"
#include "game/quick_play/mini_match.h"
#include "game/roster/player_card.h"
#include "game/stadium/collision_geometry.h"
#include "engine/math/buttons.h"
#include "game/match/field/runner.h"
#include "game/match/walked_in_run_scene.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/match/input_pad.h"
#include "game/stadium/stadium_data.h"
/* Speed grade (0-15) of a man to one of the five classes used below. */
static u8 s_speedClass[16] = { 0, 0, 0, 0, 1, 1, 1, 2, 2, 2, 3, 3, 3, 4, 4, 4 };
/* Factor of the seconds a fielder needs, by speed grade. */
static f32 s_speedFactor[16] = {
    1.03f, 1.02f, 1.01f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 0.98f, 0.97f, 0.96f, 0.95f, 0.94f, 0.93f, 0.92f,
};
/* Factor by difficulty; 4 = played by hand. */
static f32 s_levelFactor[5] = { 1.35f, 1.25f, 1.1f, 1.0f, 0.9f };
/* Frames per metre, by speed class: an easy run, a safe one, a close one, the last chance, a cover run. */
static f32 s_easyPace[5] = { 11.9f, 10.4f, 9.9f, 9.7f, 9.5f };
static f32 s_safePace[5] = { 8.9f, 8.8f, 8.55f, 8.42f, 8.3f };
static f32 s_closePace[5] = { 8.1f, 8.0f, 7.6f, 7.4f, 7.2f };
static f32 s_reboundPace[5] = { 10.1f, 10.1f, 9.12f, 9.86f, 9.6f };
static f32 s_infieldPace[5] = { 9.5f, 8.8f, 8.2f, 7.85f, 7.5f };

/* The block at +4 of S3AEEF4, copied member by member. */

extern u8 *gAtBat;
extern u8 *gField;
extern float lbl_1_rodata_28958;
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
}
#pragma cplusplus reset
extern u8 *lbl_1_bss_12068;
extern u8 lbl_1_bss_13640;
extern u8 lbl_1_bss_13641;
extern void (*lbl_1_data_131A20[2])(void);
extern int lbl_1_bss_1E138;
extern void *gInjuryScene;

extern u8 *gField;
extern u8 *gCurrentFielder;
extern u8 *gMatch;
extern u8 *gCurrentRunner;
extern f32 gBasePositions[][2];
extern void Bases_ScoreRunner(u8);
extern void Ball_StartPlay(s32);
extern void Defense_CalcMeetingPoints(void);
extern void fn_1_23483C();
/* Index of the first of the four records whose counter has run out, or -1. */
#pragma push
#pragma dont_inline off

#pragma pop

extern s32 Play_TrySkipHomeRun(void);
extern void Hud_StartRunsCard(void);
extern void Announcer_CallRunsCard(void *);
extern void *Ballpark_GetStadium(void);
extern void Play_UpdateCallText(void);

extern u8 *gGameState;

extern float gArmThrowPace[];

#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma dont_inline reset

#pragma cplusplus on
/* Record slots of an Obj389930 (at 0x41D0). */
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma push
#pragma optimization_level 0

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus on
extern "C" { }

#pragma cplusplus reset

/* NONMATCHING: the two-word rodata copy differs by one addi. */

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma push
#pragma dont_inline on

#pragma cplusplus on
extern "C" { }

#pragma cplusplus reset

#pragma opt_strength_reduction off

#undef self
#pragma opt_strength_reduction reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma opt_strength_reduction_strict on
typedef struct B39FB78 { u8 s[16]; } __attribute__((aligned(16))) B39FB78;

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
/* The screen of LeagueTeamFiguresMenu_Build: six rows of six icons, and the two teams' entries. */
#pragma cplusplus reset
#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma pop
#pragma opt_strength_reduction reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

/* The score screen: a moving list of four rows. */

#pragma dont_inline reset

typedef struct { s32 a, b, c, d; } V3B0594 __attribute__((aligned(16)));

#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus on
#pragma dont_inline off

#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma cplusplus on
#pragma optimize_for_size off
#pragma dont_inline off

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma optimize_for_size reset

extern u8 *gField;
extern void *gStadium;
extern void *Ballpark_GetFieldingDugout(void *);

extern u8 Math_GetEighth(u16);

typedef struct V3B820C { f32 x, y, z, w; } __attribute__((aligned(16))) V3B820C;

extern u8 *gField;

extern unsigned char *gField;
extern float lbl_1_rodata_28974;
extern float lbl_1_rodata_2897C;
extern float gArmThrowPace[];
extern float lbl_1_rodata_28958, lbl_1_rodata_28974, lbl_1_rodata_2897C, gArmThrowPace[16];
extern float gArmThrowPace[16];

#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth()
#pragma dont_inline off

#pragma opt_unroll_loops off
typedef struct { u8 pad[0x37782]; u8 a[4]; } S3D6688;
typedef struct { u8 pad[0xF8]; u16 xF8; u8 pad2[0x150 - 0xFA]; } __attribute__((aligned(16))) E3D6688;
typedef struct { u8 pad[0x2B0]; E3D6688 e[24]; } G3D6688;
typedef struct { u8 pad[0x19F38]; struct { u8 no; u8 pad1[0x17]; } man[4]; } K3D6688;
/* Clears the play and sets what a new match starts with: no fielder has the ball, and the first state by the kind of match. */
void Play_Reset(void) {
    s32 i;
    Memory_ClearBytes(gField, 0x2B0);
    Memory_ClearBytes((u8 *)&((FieldPlay *)gField)->runner[0], 0xD70);
    Memory_ClearBytes((u8 *)&((FieldPlay *)gField)->fielder[0], 0x1F80);
    Memory_ClearBytes((u8 *)&((FieldPlay *)gField)->hitVx, 0x44);
    Memory_ClearBytes(&((FieldPlay *)gField)->unk2FE4, 0x18);
    Memory_ClearBytes((u8 *)&((FieldPlay *)gField)->unk3014, 0x1C);
    Memory_ClearBytes((u8 *)((FieldPlay *)gField)->pathX, 0x1A0);
    for (i = 0; i < 24; i++) {
        ((FieldPlay *)gField)->fielder[i].reachPoint = 0xFFFF;
    }
    gCurrentFielder = (u8 *)&((FieldPlay *)gField)->fielder[0];
    gCurrentRunner = (u8 *)&((FieldPlay *)gField)->runner[0];
    ((FieldPlay *)gField)->now = 0;
    ((FieldPlay *)gField)->nowRunner = 0;
    ((FieldPlay *)gField)->bounces = 0;
    ((FieldPlay *)gField)->fenceBounces = 0;
    ((FieldPlay *)gField)->hitFence = 0;
    ((FieldPlay *)gField)->outOfField = 0;
    ((FieldPlay *)gField)->held = 0;
    ((FieldPlay *)gField)->thrown = 0;
    ((FieldPlay *)gField)->mode = 0;
    ((FieldPlay *)gField)->step = 0;
    ((FieldPlay *)gField)->ballX = 0.0f;
    ((FieldPlay *)gField)->ballZ = 0.0f;
    ((FieldPlay *)gField)->ballY = 0.0f;
    ((FieldPlay *)gField)->ballVx = 0.0f;
    ((FieldPlay *)gField)->ballVz = 0.0f;
    ((FieldPlay *)gField)->ballVy = 0.0f;
    ((FieldPlay *)gField)->chosen = 0;
    ((FieldPlay *)gField)->unk3206 = 0;
    ((FieldPlay *)gField)->throwTo = 0;
    ((FieldPlay *)gField)->holder = 0;
    ((FieldPlay *)gField)->lastHolder = 0;
    ((FieldPlay *)gField)->throwTarget = -1;
    ((FieldPlay *)gField)->throwTo = -1;
    ((FieldPlay *)gField)->thrownTo = -1;
    *(s8 *)&((FieldPlay *)gField)->chargedBy = -1;
    *(s8 *)&((FieldPlay *)gField)->chargedRunner = -1;
    ((FieldPlay *)gField)->unkE7 = 3;
    ((FieldPlay *)gField)->unkE8 = 3;
    *(s16 *)&((FieldPlay *)gField)->resultCode = -1;
    ((FieldPlay *)gField)->unkC4 = 0;
    ((FieldPlay *)gField)->putoutBy = 0;
    ((FieldPlay *)gField)->timer = 2;
    ((FieldPlay *)gField)->unk158 = 1;
    ((FieldPlay *)gField)->wait = 0x10;
    if (((MatchState *)gMatch)->play == 0 || ((MatchState *)gMatch)->play == 4) {
        ((FieldPlay *)gField)->unkEE = 0x3C;
    } else {
        ((FieldPlay *)gField)->unkEE = 0;
    }
    for (i = 3; i > 0; i--) {
        if (((MatchState *)gMatch)->runner[i].player == 0xFF) {
            u8 *p = &((S3D6688 *)gAtBat)->a[i]; p[-1] = 0;
        }
    }
    if (Practice_IsBaserunning() || Practice_IsFielding()) ((FieldPlay *)gField)->unk1C2 = 1;
    else ((FieldPlay *)gField)->unk1C2 = 0;
    CpuField_Reset();
    if (CommentaryTask_Get()) CommentaryTask_ResetPlay(CommentaryTask_Get());
    ((FieldPlay *)gField)->state = 0;
    ((FieldPlay *)gField)->stateStep = 0;
    if ((s8)((GameState *)gGameState)->displayStyle.unk3 == 0) ((FieldPlay *)gField)->cameraKind = 8;
    else ((FieldPlay *)gField)->cameraKind = 0xE;
    if (((MatchState *)gMatch)->phase == 5) {
        ((MatchState *)gMatch)->atBatView = 4;
        if (((GameState *)gGameState)->night) ((MatchState *)gMatch)->atBatView = 5;
    }
    if (((MatchState *)gMatch)->isReplay) {
        if (((GameState *)gGameState)->unkA == 2) {
            ((FieldPlay *)gField)->cameraKind = 9;
            if (((GameState *)gGameState)->night) ((MatchState *)gMatch)->atBatView = 7;
            else ((MatchState *)gMatch)->atBatView = 6;
        } else {
            if ((s8)((GameState *)gGameState)->displayStyle.unk3 == 0) ((FieldPlay *)gField)->cameraKind = 8;
            else ((FieldPlay *)gField)->cameraKind = 0xE;
            if (((GameState *)gGameState)->night) ((MatchState *)gMatch)->atBatView = 3;
            else ((MatchState *)gMatch)->atBatView = 2;
        }
    } else if ((((MatchState *)gMatch)->isDemo == 0 || ((MatchState *)gMatch)->unk3D3 % 2 == 0) && (((MatchState *)gMatch)->cpuBatting || ((MatchState *)gMatch)->cpuRuns == 1) && (((MatchState *)gMatch)->cpuFielding || ((MatchState *)gMatch)->cpuFields == 1)) {
        ((FieldPlay *)gField)->cameraKind = 9;
        if (((GameState *)gGameState)->night) ((MatchState *)gMatch)->atBatView = 7;
        else ((MatchState *)gMatch)->atBatView = 6;
    }
}
#pragma opt_strength_reduction reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma ppc_iro_level reset
#pragma opt_unroll_loops reset

extern void Input_ReadFielding(void *);

/* Tells whether the match is over: ended, or the last inning finished with one team ahead. */
s32 Match_IsDecided(void) {
    u8 *p = gMatch;
    u8 *a;
    u8 *b;
    if (((MatchState *)p)->walkOff != 0 || ((MatchState *)p)->runLimit == 2) {
        return 1;
    }
    if (((MatchState *)p)->inning < ((MatchState *)p)->innings) {
        return 0;
    }
    if (((MatchState *)p)->outs < 3 || ((FieldPlay *)gField)->inningOver == 0) {
        return 0;
    }
    if (((MatchState *)p)->bottom != 0) {
        a = ((MatchState *)p)->away;
        b = ((MatchState *)p)->home;
        if (((MatchTeam *)a)->runs > ((MatchTeam *)b)->runs) {
            return 1;
        }
    } else {
        a = ((MatchState *)p)->away;
        b = ((MatchState *)p)->home;
        if (((MatchTeam *)a)->runs < ((MatchTeam *)b)->runs) {
            return 1;
        }
    }
    return 0;
}

#pragma auto_inline off
static inline void End_3D703C(void) {
    if ((s8)(u8)((FieldPlay *)gField)->overFence == 0 && ((FieldPlay *)gField)->groundRuleDouble == 0) {
        Hud_HideFielderName();
    }
    ((FieldPlay *)gField)->state = 2;
    ((FieldPlay *)gField)->stateStep = 0;
}
extern void Hud_UpdateFlightDistance(u16);
extern void Ball_UpdateVisibility(void);
extern void Runner_UpdateVisibility(void);
extern void HomeRun_StartPlay(void);
extern void HomeRun_UpdateFlight(void);
extern void fn_1_3D71F8(void);
extern void HomeRun_UpdateFoul(void);
extern void HomeRun_UpdateOverFence(void);
/* One step of the replay after a play. */
#pragma push
#pragma dont_inline off
#pragma auto_inline on
/* One frame of a batted ball in Home Run mode, where only the pitcher and the catcher are on the field. */
void HomeRun_UpdatePlay(void) {
    static void (*steps[5])(void) = { HomeRun_StartPlay, HomeRun_UpdateFlight, fn_1_3D71F8, HomeRun_UpdateFoul, HomeRun_UpdateOverFence };
    if (((FieldPlay *)gField)->time > 9999) {
        ((FieldPlay *)gField)->unk278 |= 1;
    }
    Input_KeepPads();
    Input_ReadRunners(gMatch + (((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->firstTeamHome) * 0x170 + 0x3E0);
    Input_ReadFielding(gMatch + ((((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->firstTeamHome) ^ 1) * 0x170 + 0x3E0);
    if (((FieldPlay *)gField)->state != 0) {
        Hud_ClearPlaySigns();
    }
    steps[((FieldPlay *)gField)->state]();
    Ball_UpdateVisibility();
    Fielder_UpdateVisibility();
    Runner_UpdateVisibility();
    Hud_UpdateFlightDistance(((FieldPlay *)gField)->bounces != 0 ? (s32)((MatchState *)gMatch)->hitDistance
                                            : (s32)Math_GetDistance(0.0f, 0.0f, ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ));
}
#pragma pop
#pragma push
#pragma dont_inline off
#pragma auto_inline on
/* Starts a batted ball in Home Run mode and takes the infielders and outfielders off the field. */
void HomeRun_StartPlay(void) {
    u32 outs;
    u8 *view;
    s32 i;
    ((FieldPlay *)gField)->time = 0;
    ((FieldPlay *)gField)->timer = 90;
    Ball_SetWindAndCurve();
    ((FieldPlay *)gField)->state++;
    ((FieldPlay *)gField)->stateStep = 0;
    ((MatchState *)gMatch)->play = 0;
    Ball_LaunchFromBat(0);
    outs = ((MatchState *)gMatch)->leftPitcher;
    view = ((MatchState *)gMatch)->fielder[0].who;
    if (outs > 2) {
        outs = 2;
    }
    ((Player *)view)->throwingHand = outs;
    Defense_InitFielders();
    Defense_PrepareForHit();
    Defense_CalcMeetingPoints();
    Defense_GiveHitOrders();
    Hud_StartFielderName();
    Ball_StartPlay(0);
    Runner_InitBatterAtPlate();
    Umpire_InitForPlay();
    PlayCamera_Start((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, ((FieldPlay *)gField)->cameraKind);
    for (i = 0; i < 7; i++) {
        ((FieldPlay *)gField)->fielder[i + 2].number = 0;
    }
    HomeRun_UpdatePlay();
}
#pragma pop

s32 Match_IsHomeRunMode(void);
/* Follows the ball in Home Run mode until it is a home run, a foul or stays in the field. */
void HomeRun_UpdateFlight(void) {
    void Play_StartOverFence(void);
    (((FieldPlay *)gField)->time)++;
    Play_UpdateCallText();
    Ball_Update();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    Defense_UpdateFielders();
    if ((s8)(u8)((FieldPlay *)gField)->overFence != 0 && ((FieldPlay *)gField)->bounces != 0) {
        Play_StartOverFence();
    } else if (((FieldPlay *)gField)->foul != 0 && ((FieldPlay *)gField)->bounces != 0) {
        if (Match_IsHomeRunMode() != 0) {
            ((FieldPlay *)gField)->timer = 0xA;
        } else {
            ((FieldPlay *)gField)->timer = 0x3C;
        }
        ((FieldPlay *)gField)->state = 3;
        ((FieldPlay *)gField)->stateStep = 0;
        if (((MatchState *)gMatch)->hitDistance > 100.0f) {
            Sound_PlayEffect(Engine_GetSound(), 0x20D2);
        }
    } else if (((FieldPlay *)gField)->bounces == 0) {
        ((FieldPlay *)gField)->timer = 0x78;
    } else {
        if (((FieldPlay *)gField)->timer == 0x6E && ((MatchState *)gMatch)->hitDistance > 100.0f) {
            Sound_PlayEffect(Engine_GetSound(), 0x20D2);
        }
        if (--((FieldPlay *)gField)->timer < 0x64) {
            ((MatchState *)gMatch)->isStepDone = 1;
            End_3D703C();
        }
    }
}
#pragma auto_inline reset
#pragma dont_inline reset

void fn_1_3D71F8(void) {
}

/* In Home Run mode, waits a moment after a foul and ends the play. */
void HomeRun_UpdateFoul(void) {
    (((FieldPlay *)gField)->time)++;
    Play_UpdateCallText();
    Ball_Update();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    if (--((FieldPlay *)gField)->timer == 0) {
        ((MatchState *)gMatch)->isStepDone = 1;
        if (((FieldPlay *)gField)->overFence == 0 && ((FieldPlay *)gField)->groundRuleDouble == 0) {
            Hud_HideFielderName();
        }
        ((FieldPlay *)gField)->state = 2;
        ((FieldPlay *)gField)->stateStep = 0;
    }
}

/* In Home Run mode, runs the steps after a ball that goes over the fence. */
void HomeRun_UpdateOverFence(void) {
    extern u8 *gField;
    extern void HomeRun_StartOverFence(void);
    extern void HomeRun_WaitOverFence(void);
    static void (*steps[2])(void) = { HomeRun_StartOverFence, HomeRun_WaitOverFence };
    extern void Play_UpdateCallText(void);
    Play_UpdateCallText();
    steps[((FieldPlay *)gField)->stateStep]();
}

/* In Home Run mode, shows that the ball went over the fence. */
void HomeRun_StartOverFence(void) {
    Sound_PlayEffect(Engine_GetSound(), 0x20CE);
    (((FieldPlay *)gField)->time)++;
    Ball_Update();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    if (((FieldPlay *)gField)->groundRuleDouble != 0) {
        ((FieldPlay *)gField)->unk1BF = 0;
    } else {
        ((FieldPlay *)gField)->unk1BF = ((FieldPlay *)gField)->unk1B;
        PlayScene_SetHomeRunTitle(Play_GetScene(), 0x90);
        fn_1_38596C();
        if (Match_IsHomeRunMode()) {
            Sound_PlayEffect(Engine_GetSound(), 0x2006);
        }
    }
    ((FieldPlay *)gField)->timer = 0x28;
    ((FieldPlay *)gField)->stateStep++;
}

/* In Home Run mode, waits after a home run and ends the play. */
void HomeRun_WaitOverFence(void) {
    (((FieldPlay *)gField)->time)++;
    Ball_Update();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    if ((((FieldPlay *)gField)->timer)-- == 0) {
        ((MatchState *)gMatch)->isStepDone = 1;
        if (((FieldPlay *)gField)->overFence == 0 && ((FieldPlay *)gField)->groundRuleDouble == 0) {
            Hud_HideFielderName();
        }
        ((FieldPlay *)gField)->state = 2;
        ((FieldPlay *)gField)->stateStep = 0;
    }
}

/* One frame of the scene that shows whether the injured players can go on. */
void Injury_UpdateScene(void) {
    extern void Injury_StartScene(void);
    extern void Injury_UpdateSteps(void);
    extern void fn_1_3D8404(void);
    static void (*steps[3])(void) = { Injury_StartScene, Injury_UpdateSteps, fn_1_3D8404 };
    if (((FieldPlay *)gField)->time > 9999) {
        ((FieldPlay *)gField)->unk278 |= 1;
    }
    Input_KeepPads();
    Input_ReadRunners(gMatch + (((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->firstTeamHome) * 0x170 + 0x3E0);
    Input_ReadFielding(gMatch + ((((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->firstTeamHome) ^ 1) * 0x170 + 0x3E0);
    steps[((FieldPlay *)gField)->state]();
}

extern void Input_ReadFielding(void *);
/* Starts the scene of the injured players. */
void Injury_StartScene(void) {
    ((FieldPlay *)gField)->time = 0;
    ((FieldPlay *)gField)->timer = 120;
    ((MatchState *)gMatch)->play = 10;
    ((FieldPlay *)gField)->state++;
    ((FieldPlay *)gField)->stateStep = 0;
    lbl_1_bss_13640 = 0;
    lbl_1_bss_13641 = 0;
}

/* Runs the step in which the scene of the injured players is. */
void Injury_UpdateSteps(void) {
    extern u8 *gField;
    extern void Injury_ShowNextInjured(void);
    extern void Injury_WaitNotice(void);
    extern void Injury_ShowNextResult(void);
    extern void Injury_WaitResult(void);
    extern void Injury_StartLeaving(void);
    extern void Injury_EndScene(void);
    static void (*steps[6])(void) = { Injury_ShowNextInjured, Injury_WaitNotice, Injury_ShowNextResult, Injury_WaitResult, Injury_StartLeaving, Injury_EndScene };
    steps[((FieldPlay *)gField)->stateStep]();
}
extern u8 *gMatch;
extern void *gInjuryScene;
extern u8 lbl_1_bss_13640;
extern u8 lbl_1_bss_13641;
extern u8 *gField;
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Step3D79CC(void) {
    if (lbl_1_bss_13641 >= (u32)(9 + (((MatchState *)gMatch)->hasDesignatedHitter != 0))) {
        lbl_1_bss_13641 = 0;
        lbl_1_bss_13640++;
    }
    ((FieldPlay *)gField)->stateStep = 0;
}
/* A team in the menu of changes: its list of men and their records. */
typedef struct {
    u8 pad0[3];
    u8 state;
    u8 man;
    u8 place;
} ListMan3D75A4;
typedef struct {
    u32 id;
    u8 pad4[4];
    u8 *kind;
    u8 padC[0x20];
} Man3D75A4;
typedef struct {
    u8 pad0[4];
    ListMan3D75A4 list[10];
    u8 pad40[0xC4];
    Man3D75A4 men[40];
} Team3D75A4;
extern void Injury_RollRecovery(void *self, u8 arg1);
extern s32 Injury_CanFielderBeHurt(s32);
#pragma dont_inline off
#pragma auto_inline on
#pragma function_align 4
static inline Team3D75A4 *team3D75A4(u8 side) {
    if (side != 0) {
        return *(Team3D75A4 **)(lbl_1_bss_12068 + 8);
    }
    return *(Team3D75A4 **)(lbl_1_bss_12068 + 0xC);
}
static inline u8 stateOf3D75A4(const ListMan3D75A4 *entry) {
    return entry->state;
}
static inline s32 bats3D75A4(u8 side) {
    return side ^ ((MatchState *)gMatch)->bottom;
}

/* Shows the next injured player and, after the last one, decides who can go on playing. */
void Injury_ShowNextInjured(void) {
    u8 k;
    u8 i;
    u8 n;
    u32 side;
    Team3D75A4 *team;
    (((FieldPlay *)gField)->time)++;
    n = 9;
    n += ((MatchState *)gMatch)->hasDesignatedHitter != 0;
    for (; lbl_1_bss_13640 < 2; lbl_1_bss_13640++) {
        team = team3D75A4(lbl_1_bss_13640);
        for (i = lbl_1_bss_13641; i < n; i++) {
            Man3D75A4 *man = &team->men[team->list[i].man];
            if (!(team->list[i].state & 4) && (team->list[i].state & 2)) {
                InjuryScene_ShowInjury(gInjuryScene, man->id, *man->kind, (u8 *)team);
                lbl_1_bss_13641 = i + 1;
                ((FieldPlay *)gField)->timer = 300;
                ((FieldPlay *)gField)->stateStep = 1;
                return;
            }
        }
        if (lbl_1_bss_13640 == 0 && i == n) {
            lbl_1_bss_13641 = 0;
        }
    }
    lbl_1_bss_13640 = 0;
    lbl_1_bss_13641 = 0;
    ((FieldPlay *)gField)->timer = 60;
    ((FieldPlay *)gField)->stateStep = 2;
    n = 9;
    n += ((MatchState *)gMatch)->hasDesignatedHitter != 0;
    for (side = 0; side < 2; side++) {
        team = team3D75A4(side);
        for (i = 0; i < (u32)n; i++) {
            ListMan3D75A4 *entry = &team->list[i];
            Man3D75A4 *man = &team->men[entry->man];
            if (stateOf3D75A4(entry) & 2) {
                if (bats3D75A4(side)) {
                    for (k = 0; k < 4; k++) {
                        if (((FieldPlay *)gField)->runner[k].from > 0 && man->id == (u32)((FieldPlay *)gField)->runner[k].who) {
                            break;
                        }
                    }
                    if (k < 4) {
                        if (Injury_CanRunnerBeHurt(k) == 0) {
                            entry->state = entry->state & ~4u;
                            *man->kind = 0;
                            continue;
                        }
                        entry->state = entry->state & ~4u;
                    } else if (man->id == (u32)((MatchState *)gMatch)->batter.who) {
                        entry->state = entry->state & ~4u;
                    } else {
                        entry->state |= 4;
                        continue;
                    }
                } else {
                    for (k = 0; k < 9; k++) {
                        if (entry->place == k + 1) {
                            break;
                        }
                    }
                    if (k < 9) {
                        if (Injury_CanFielderBeHurt(k + 1) == 0) {
                            entry->state = entry->state & ~4u;
                            *man->kind = 0;
                            continue;
                        }
                        entry->state = entry->state & ~4u;
                    } else {
                        entry->state |= 4;
                        continue;
                    }
                }
                Injury_RollRecovery(team, i);
            }
        }
    }
}
#pragma auto_inline reset
#pragma dont_inline reset
#pragma function_align reset
#pragma opt_propagation reset
#pragma ppc_iro_level reset
#pragma opt_lifetimes reset

/* Waits until the notice about an injured player is closed. */
void Injury_WaitNotice(void) {
    (((FieldPlay *)gField)->time)++;
    if ((u8)((s32 (*)(void))Screen_IsFadeOver)()) {
        if (gInjuryScene != 0 && *(s32 *)((u8 *)gInjuryScene + 0x1B64) == 3) {
            Step3D79CC();
            return;
        }
        if (((MatchState *)gMatch)->cpuFielding != 0 && ((u32)((FieldPlay *)gField)->unk28C & 0x400)) {
            Step3D79CC();
        }
        if (((MatchState *)gMatch)->cpuBatting != 0 && (((FieldPlay *)gField)->buttons & 0x40000000)) {
            Step3D79CC();
        }
        if (lbl_1_bss_13640 ^ ((MatchState *)gMatch)->bottom) {
            if ((u32)((FieldPlay *)gField)->unk28C & 0x400) {
                Step3D79CC();
            }
        } else {
            if (((FieldPlay *)gField)->buttons & 0x40000000) {
                Step3D79CC();
            }
        }
    }
}
#pragma inline_depth()
#pragma dont_inline reset
/* A team in the menu of changes: its list of men and their records. */
typedef struct {
    u8 pad0[3];
    u8 state;
    u8 man;
    u8 place;
} ListMan3D7C14;
typedef struct {
    u32 id;
    u8 pad4[4];
    u8 *kind;
    u8 padC[0x20];
} Man3D7C14;
typedef struct {
    u8 pad0[4];
    ListMan3D7C14 list[10];
    u8 pad40[0xC4];
    Man3D7C14 men[40];
} Team3D7C14;
typedef struct {
    f32 x;
    f32 y;
} Spot3D7C14;
extern void Injury_NoteChangeNeeded(void);
extern void Runner_PlaceAtDugout(s32);
extern void *Ballpark_GetFieldingDugout(void *);
#pragma dont_inline off
#pragma auto_inline on
#pragma function_align 4
static inline s32 sameMan3D7C14(Man3D7C14 *man, u32 id) {
    return man->id == id;
}
/* Shows whether the next injured player comes back or has to be replaced, and puts back the one who does. */
void Injury_ShowNextResult(void) {
    u32 i;
    u8 k;
    u32 n;
    Team3D7C14 *team;
    (((FieldPlay *)gField)->time)++;
    if (((MatchState *)gMatch)->hasDesignatedHitter != 0) {
        n = 10;
    } else {
        n = 9;
    }
    for (; lbl_1_bss_13640 < 2; lbl_1_bss_13640++) {
        if (lbl_1_bss_13640 != 0) {
            team = *(Team3D7C14 **)(lbl_1_bss_12068 + 8);
        } else {
            team = *(Team3D7C14 **)(lbl_1_bss_12068 + 0xC);
        }
        for (i = lbl_1_bss_13641; i < n; i++) {
            if (!(team->list[i].state & 4) && (team->list[i].state & 2)) {
                /* the pause between two changes */
                if (((FieldPlay *)gField)->timer != 0 && (((FieldPlay *)gField)->timer)-- != 0) {
                    return;
                }
                if (lbl_1_bss_13640 ^ ((MatchState *)gMatch)->bottom) {
                    for (k = 0; k < 4; k++) {
                        u8 *play = gField;
                        u8 *sl = play + k * 0xAC;
                        if ((s8)sl[0x225E] > 0 && (s8)sl[0x225E] != 8 && sameMan3D7C14(&team->men[team->list[i].man], *(u32 *)(sl + 0x22C0))) {
                            break;
                        }
                    }
                    if (k < 4) {
                        if (*team->men[team->list[i].man].kind == 0) {
                            team->list[i].state = team->list[i].state & ~2u;
                            if (k == 0) {
                                ((FieldPlay *)gField)->runner[k].from = 1;
                            }
                            Runner_PlaceAtDugout(k);
                            ((FieldPlay *)gField)->runner[k].state = 4;
                            ((FieldPlay *)gField)->runner[k].step = 11;
                        } else {
                            team->list[i].state |= 0x10;
                        }
                    } else {
                        Man3D7C14 *man = &team->men[team->list[i].man];
                        if (*man->kind == 0) {
                            team->list[i].state = team->list[i].state & ~2u;
                        } else if (man->id == (u32)((MatchState *)gMatch)->batter.who) {
                            team->list[i].state |= 0x10;
                            if (CommentaryTask_Get() != 0) {
                                CommentaryTask_CallInjuredStays(CommentaryTask_Get(), ((u32)((MatchState *)gMatch)->batter.who));
                            }
                        } else {
                            team->list[i].state |= 4;
                        }
                    }
                } else {
                    for (k = 0; k < n; k++) {
                        if (k + 1 == team->list[i].place) {
                            break;
                        }
                    }
                    if (k < n) {
                        if (*team->men[team->list[i].man].kind == 0) {
                            Spot3D7C14 v;
                            team->list[i].state = team->list[i].state & ~2u;
                            if (k >= 9) {
                                continue;
                            }
                            ((FieldPlay *)gField)->fielder[k].baseX = ((FieldPlay *)gField)->fielder[k].x;
                            ((FieldPlay *)gField)->fielder[k].baseZ = ((FieldPlay *)gField)->fielder[k].z;
                            v = *(Spot3D7C14 *)Ballpark_GetFieldingDugout(gStadium);
                            ((FieldPlay *)gField)->fielder[k].x = v.x;
                            ((FieldPlay *)gField)->fielder[k].z = v.y;
                            Fielder_UpdateModelPos(k);
                            ((FieldPlay *)gField)->fielder[k].number = k + 1;
                            ((FieldPlay *)gField)->fielder[k].going = 1;
                        } else {
                            team->list[i].state |= 0x10;
                        }
                    } else {
                        if (*team->men[team->list[i].man].kind == 0) {
                            team->list[i].state = team->list[i].state & ~2u;
                        } else {
                            team->list[i].state |= 4;
                        }
                    }
                }
                if (!(team->list[i].state & 4)) {
                    InjuryScene_ShowResult(gInjuryScene, team->men[team->list[i].man].id, *team->men[team->list[i].man].kind, (u8 *)team);
                    lbl_1_bss_13641 = i + 1;
                    ((FieldPlay *)gField)->timer = 300;
                    ((FieldPlay *)gField)->stateStep = 3;
                    return;
                }
            }
        }
        if (lbl_1_bss_13640 == 0 && i == n) {
            lbl_1_bss_13641 = 0;
        }
    }
    Injury_NoteChangeNeeded();
    ((FieldPlay *)gField)->timer = 30;
    if (Announcer_Get() != 0) {
        Announcer_CallInjuriesDone(Announcer_Get());
    }
    ((FieldPlay *)gField)->stateStep = 4;
}
#pragma function_align reset
#pragma auto_inline reset
#pragma dont_inline reset
extern void fn_1_3868E4();
#pragma dont_inline off
#pragma inline_depth(8)
/* The next man of the list; after the last one, the other team. */
static inline void nextMan3D80C0(void) {
    if (lbl_1_bss_13641 >= (u32)(9 + (((MatchState *)gMatch)->hasDesignatedHitter != 0))) {
        lbl_1_bss_13641 = 0;
        lbl_1_bss_13640++;
    }
    fn_1_3868E4();
    ((FieldPlay *)gField)->timer = 60;
    ((FieldPlay *)gField)->stateStep = 2;
}
/* Waits until the notice of whether a player goes on is closed. */
void Injury_WaitResult(void) {
    (((FieldPlay *)gField)->time)++;
    if ((u8)Screen_IsFadeOver()) {
        if (gInjuryScene != 0 && *(s32 *)((u8 *)gInjuryScene + 0x1B64) == 5) {
            nextMan3D80C0();
            return;
        }
        if (((MatchState *)gMatch)->cpuFielding != 0 && ((u32)((FieldPlay *)gField)->unk28C & 0x400)) {
            nextMan3D80C0();
        }
        if (((MatchState *)gMatch)->cpuBatting != 0 && (((FieldPlay *)gField)->buttons & 0x40000000)) {
            nextMan3D80C0();
        }
        if (lbl_1_bss_13640 ^ ((MatchState *)gMatch)->bottom) {
            if ((u32)((FieldPlay *)gField)->unk28C & 0x400) {
                nextMan3D80C0();
            }
        } else {
            if (((FieldPlay *)gField)->buttons & 0x40000000) {
                nextMan3D80C0();
            }
        }
    }
}
#pragma inline_depth()
#pragma dont_inline reset

/* Starts to close the scene of the injured players. */
void Injury_StartLeaving(void) {
    ((FieldPlay *)gField)->time += 1;
    InjuryScene_StartLeaving(gInjuryScene);
    ((FieldPlay *)gField)->stateStep = 5;
}

/* Ends the scene of the injured players. */
void Injury_EndScene(void) {
    lbl_1_bss_1E138 = 1;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_NoteInjuryEnd(CommentaryTask_Get());
    }
}

extern int lbl_1_bss_1E138;
void fn_1_3D8404(void) {
}
extern f32 *Ballpark_GetBattingDugout(void *);
/* Puts a runner at his dugout, facing the base he goes back to. */
void Runner_PlaceAtDugout(s32 base) {
    typedef struct { f32 x; f32 z; } Point3D8408;
    Point3D8408 pos = *(Point3D8408 *)Ballpark_GetBattingDugout(gStadium);
    ((FieldPlay *)gField)->runner[base].x = pos.x;
    ((FieldPlay *)gField)->runner[base].z = pos.z;
    if (base != 0) {
        ((FieldPlay *)gField)->runner[base].way =
            Math_GetDirTo(((FieldPlay *)gField)->runner[base].x, ((FieldPlay *)gField)->runner[base].z,
                        gBasePositions[(u8)(((FieldPlay *)gField)->runner[base].from >> 1)][0],
                        gBasePositions[(u8)(((FieldPlay *)gField)->runner[base].from >> 1)][1]);
    } else {
        ((FieldPlay *)gField)->runner[base].way =
            Math_GetDirTo(((FieldPlay *)gField)->runner[base].x, ((FieldPlay *)gField)->runner[base].z,
                        ((MatchState *)gMatch)->leftBatter != 0 ? 1.2f : -1.2f, 0.32f);
    }
    ((FieldPlay *)gField)->runner[base].dir = Math_GetEighth(((FieldPlay *)gField)->runner[base].way);
}
extern s32 Rand_Range(s32);
extern s32 Injury_CanStarterBeHurt(void *, s32);
typedef struct { u8 order; u8 pad1[5]; } Place3D8548;
typedef struct { u8 pad0[8]; Place3D8548 place[1]; } Team3D8548;
/* Decides by luck whether an injured player can go on, by the kind of injury. */
void Injury_RollRecovery(void *self, u8 arg1) {
    u8 *order = (u8 *)self + ((MatchTeam *)self)->rows[arg1].player * 0x2C;
    u32 roll = Rand_Range(100);
    s32 drop = Injury_CanStarterBeHurt(self, arg1) == 0;
    if (!drop) {
        switch (**(u8 **)(order + 0x10C)) {
        case 1: drop = roll <= 70; break;
        case 2: drop = roll <= 70; break;
        case 3: drop = roll <= 5; break;
        case 4: drop = roll <= 15; break;
        case 5: drop = roll <= 65; break;
        case 6: drop = roll <= 55; break;
        case 7: drop = roll <= 40; break;
        case 8: drop = roll <= 20; break;
        case 9: drop = roll <= 45; break;
        case 10: drop = roll <= 60; break;
        }
    }
    if (drop) {
        **(u8 **)(order + 0x10C) = 0;
    }
}
typedef struct {
    u8 pad0[3];
    u8 state;
    u8 man;
    u8 place;
} ListMan3D8714;
typedef struct {
    u8 pad0[4];
    ListMan3D8714 list[10];
} Team3D8714;
typedef struct {
    Team3D8714 *batting;
    Team3D8714 *fielding;
} Teams3D8714;
#pragma dont_inline off
#pragma auto_inline on
#pragma function_align 4
static inline s32 isMan3D8714(ListMan3D8714 *man, u8 no) {
    return man->man == no;
}
/* After the scene, notes whether the batter, a runner, a fielder or the pitcher has to be replaced. */
void Injury_NoteChangeNeeded(void) {
    u8 *game;
    Teams3D8714 *teams;
    u32 count;
    u32 i;
    s32 j;
    u8 *runner;
    game = gMatch;
    teams = (Teams3D8714 *)lbl_1_bss_12068;
    count = ((MatchState *)game)->hasDesignatedHitter ? 10 : 9;
    for (i = 0; i < count; i++) {
        if (!(teams->batting->list[i].state & 4) && (teams->batting->list[i].state & 2)) {
            for (j = 0; j < 4; j++) {
                runner = &gField[j * 0xAC];
                if ((s8)runner[0x225E] != 0 && isMan3D8714(&teams->batting->list[i], **(u8 **)(runner + 0x22BC))) {
                    if (j == 0) {
                        ((MatchState *)game)->subKind = 1;
                    } else {
                        ((MatchState *)game)->subKind = 2;
                    }
                    return;
                }
            }
        }
    }
    for (i = 0; i < count; i++) {
        if (!(teams->fielding->list[i].state & 4) && (teams->fielding->list[i].state & 2)) {
            for (j = 0; j < 9; j++) {
                runner = &gField[j * 0x150];
                if (isMan3D8714(&teams->fielding->list[i], **(u8 **)(runner + 0x2B0))) {
                    if (j != 0) {
                        ((MatchState *)game)->subKind = 3;
                        if (((FieldPlay *)gField)->fielder[0].player->mainPosition == 1) {
                            return;
                        }
                    }
                    ((MatchState *)gMatch)->subKind = 4;
                    return;
                }
            }
        }
    }
    ((MatchState *)game)->subKind = 0;
}
#pragma function_align reset
#pragma auto_inline reset
#pragma dont_inline reset

extern void Hud_UpdatePlayPanels(void);
extern int Match_IsPracticeMode(void);
extern void Hud_HideHitSign(void);
extern void Hud_StartHitSign(u8);
extern void Umpire_UpdateVisibility(void);
extern void Runner_UpdateOnDeckVisibility(void);
extern void Coach_UpdateVisibility(void);
extern void Play_Start(void);
extern void Play_UpdateLive(void);
extern void fn_1_3DB450(void);
extern void Play_UpdateFoul(void);
extern void Play_UpdateOverFence(void);
extern void Play_UpdateInningEnd(void);
extern void Practice_UpdateBaserunning(void);
extern void fn_1_3DC3C4(void);
extern void Play_UpdateFinished(void);
/* One step of the ball in play. */
void Play_Update(void) {
    static void (*steps[12])(void) = {
        Play_Start, Play_UpdateLive, fn_1_3DB450, Play_UpdateFoul, Play_UpdateOverFence, Play_UpdateInningEnd,
        0, 0, 0, Practice_UpdateBaserunning, fn_1_3DC3C4, Play_UpdateFinished,
    };
    if (((FieldPlay *)gField)->time > 9999) {
        ((FieldPlay *)gField)->unk278 |= 1;
    }
    Input_KeepPads();
    Input_ReadRunners(gMatch + (((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->firstTeamHome) * 0x170 + 0x3E0);
    Input_ReadFielding(gMatch + ((((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->firstTeamHome) ^ 1) * 0x170 + 0x3E0);
    if (((FieldPlay *)gField)->state == 4 && ((FieldPlay *)gField)->stateStep == 1) {
        Hud_HideHitSign();
    } else if (((FieldPlay *)gField)->state != 0) {
        Hud_ClearPlaySigns();
    }
    steps[((FieldPlay *)gField)->state]();
    if ((((MatchState *)gMatch)->pads[0].pressed & 2) || (((MatchState *)gMatch)->pads[1].pressed & 2)) {
        if (((FieldPlay *)gField)->overFence == 0 && ((FieldPlay *)gField)->groundRuleDouble == 0) {
            Hud_KeepFielderName();
            if (Match_IsPracticeMode() == 0 || ((GameState *)gGameState)->practiceKind != 2) {
                ((FieldPlay *)gField)->unkEE = 0;
                Hud_StartScorePanel();
            }
            if (((const u8 *)gField)[0xE7] != 3) {
                Hud_StartHitSign(((FieldPlay *)gField)->unkE7);
            }
        }
    }
    Ball_UpdateVisibility();
    Fielder_UpdateVisibility();
    Umpire_UpdateVisibility();
    Runner_UpdateVisibility();
    Runner_UpdateOnDeckVisibility();
    Coach_UpdateVisibility();
    Hud_UpdatePlayPanels();
}

/* Refreshes the panels seen during a play, such as the runners on the bases and the outs. */
void Hud_UpdatePlayPanels(void) {
    int Match_IsPracticeMode(void);
    extern s32 Match_IsExhibitionMode(void);
    extern void Hud_UpdateOuts(void);
    extern void Hud_UpdateRunnerMarkers(void);
    extern void Hud_ShowWindPanel(void);
    extern void Hud_ShowPitchPanel(void);
    extern void Hud_HidePitchPanel(void);
    extern void Hud_UpdateFielderArrows(void);
    if (((FieldPlay *)gField)->state != 1 && ((FieldPlay *)gField)->state != 3) {
        if (Match_IsExhibitionMode() != 0 && ((GameState *)gGameState)->players == 2) return;
        if (((s32 (*)())Match_IsPracticeMode)() != 0 || ((MatchState *)gMatch)->isReplay != 0 || ((FieldPlay *)gField)->cameraKind == 9) return;
        if (((FieldPlay *)gField)->state == 5 && ((FieldPlay *)gField)->stateStep == 0) {
            Hud_UpdateFielderArrows();
            Hud_UpdateOuts();
        }
    } else {
        Hud_UpdateRunnerMarkers();
        Hud_ShowWindPanel();
        if (((FieldPlay *)gField)->unkEE != 0) {
            ((FieldPlay *)gField)->unkEE -= 1;
            Hud_ShowPitchPanel();
        } else {
            ((FieldPlay *)gField)->unkEE = 0;
            Hud_HidePitchPanel();
        }
        if (Match_IsExhibitionMode() != 0 && ((GameState *)gGameState)->players == 2) return;
        if (((FieldPlay *)gField)->cameraKind == 9) return;
        Hud_UpdateFielderArrows();
        if (((s32 (*)())Match_IsPracticeMode)() == 0) {
            Hud_UpdateOuts();
        }
    }
}

/* Starts a play according to how it began: hit, steal, pickoff, wild pitch, bunt and so on. */
void Play_Start(void) {
    extern void Play_StartHit(void);
    extern void Play_StartSteal(void);
    extern void Play_StartPickoff(void);
    extern void Play_StartWildPitch(void);
    extern void Play_StartBunt(void);
    extern void Play_StartStrikeoutWildPitch(void);
    extern void Play_StartPassedBall(void);
    extern void Play_StartStrikeoutPassedBall(void);
    extern void Play_StartWithoutBall(void);
    extern void Practice_StartBaserunning(void);
    static void (*starts[10])(void) = {
        Play_StartHit, Play_StartSteal, Play_StartPickoff, Play_StartWildPitch, Play_StartBunt,
        Play_StartStrikeoutWildPitch, Play_StartPassedBall, Play_StartStrikeoutPassedBall, Play_StartWithoutBall, Practice_StartBaserunning,
    };
    if (((MatchState *)gMatch)->play > 9) {
        ((MatchState *)gMatch)->play = 0;
    }
    ((FieldPlay *)gField)->time = 0;
    ((FieldPlay *)gField)->timer = 0x78;
    Ball_SetWindAndCurve();
    starts[((MatchState *)gMatch)->play]();
    ((FieldPlay *)gField)->state += 1;
    ((FieldPlay *)gField)->stateStep = 0;
    ((FieldPlay *)gField)->unk4 = ((FieldPlay *)gField)->time;
    Play_Update();
}
extern u8 lbl_1_bss_13642;
extern f32 lbl_1_bss_13644;
extern u8 *gAtBat;
/* One point of the ball's path, six frames after the one before. */
#define GAME ((Game3D8C14 *)gMatch)
#define STATE ((State3D8C14 *)gField)
#define FIELDER (((Men3D8C14 *)gField)->man)
#define MEN (((OutMen3D8C14 *)gField)->man)
/* What the man who covers a base has to spare. */
f32 s_margin = 1.02f;
#pragma dont_inline off
#pragma fp_contract off
#define MAN_X(i) (*(f32 *)(gField + 0x2C8 + (i) * 0x150))
#define MAN_Z(i) (*(f32 *)(gField + 0x2CC + (i) * 0x150))
/* An infielder is backed up by the outfielder on that side of the field. */
static inline u8 outfielder3D8C14(u8 man) {
    if (man < 7) {
        if (((AtBatState *)gAtBat)->hitDirection < -18) {
            return 7;
        }
        if (((AtBatState *)gAtBat)->hitDirection > 18) {
            return 9;
        }
        return 8;
    }
    return man;
}
/* Works out where and when the fielders can meet a batted ball, before it is played. */
void Defense_CalcMeetingPoints(void) {
    s32 time;
    s32 other;
    u8 first;
    s32 second;
    u8 speed;
    u8 i;
    u8 firstStep;
    u8 secondStep;
    u8 kind;
    f32 pace;
    f32 limit;
    f32 dist;
    if (((MatchState *)GAME)->cpuFielding != 0 || ((MatchState *)GAME)->cpuFields == 1 || (((MatchState *)GAME)->cpuFields == 2 && ((FieldPlay *)gField)->thrown == 0)) {
        lbl_1_bss_13642 = ((MatchState *)GAME)->fieldLevel;
    } else {
        lbl_1_bss_13642 = 4;
    }
    if (((FieldPlay *)gField)->fielder[((FieldPlay *)STATE)->unk48 - 1].legs >= 16) {
        ((FieldPlay *)gField)->fielder[((FieldPlay *)STATE)->unk48 - 1].legs = 15;
    }
    speed = s_speedClass[((FieldPlay *)gField)->fielder[((FieldPlay *)STATE)->unk48 - 1].legs];
    other = 0;
    ((FieldPlay *)STATE)->bases = 1;
    first = outfielder3D8C14(((FieldPlay *)STATE)->unk48);
    if (first == 8) {
        if (((AtBatState *)gAtBat)->keptZ < 0.0f) {
            second = 7;
        } else {
            second = 9;
        }
    } else {
        second = 8;
    }
    firstStep = 40;
    secondStep = 40;
    for (i = 1; i < 41; i++) {
        time = i * 6;
        if (((MatchState *)GAME)->fallFrame <= time) {
            if (first != 0) {
                f32 need;
                f32 pace;
                dist = Math_GetDistance(FIELDER[first].x, FIELDER[first].z, ((MatchState *)GAME)->path[i].x, ((MatchState *)GAME)->path[i].z);
                if (0.0f != dist) {
                    pace = time / dist;
                } else {
                    pace = 0.0f;
                }
                need = 8.5f;
                if (((FieldPlay *)STATE)->unk48 > 6) {
                    if (((AtBatState *)gAtBat)->hitLift < 15) {
                        if (((FieldPlay *)gField)->hitSpeed > 1.15f) {
                            need = 10.8f;
                        } else if (((FieldPlay *)gField)->hitSpeed > 1.02f) {
                            need = 10.5f;
                        } else if (((FieldPlay *)gField)->hitSpeed < 0.8f) {
                            need = 8.8f;
                        } else {
                            need = 9.5f;
                        }
                    } else if (((AtBatState *)gAtBat)->hitLift > 30) {
                        need = 8.4f;
                    } else if (((FieldPlay *)gField)->hitSpeed < 0.8f) {
                        need = 8.7f;
                    } else {
                        need = 9.2f;
                    }
                } else if (((AtBatState *)gAtBat)->hitLift < 15) {
                    if (((FieldPlay *)gField)->hitSpeed > 1.15f) {
                        need = 10.8f;
                    } else if (((FieldPlay *)gField)->hitSpeed > 1.02f) {
                        need = 10.5f;
                    } else {
                        need = 9.3f;
                    }
                } else {
                    need = 8.5f;
                }
                if (pace > need * s_levelFactor[lbl_1_bss_13642] * s_speedFactor[FIELDER[first].speed] && ((MatchState *)GAME)->path[i].y <= 2.0f) {
                    firstStep = i;
                    first = 0;
                }
            }
            if (second != 0) {
                dist = Math_GetDistance(((FieldPlay *)gField)->fielder[second - 1].x, ((FieldPlay *)gField)->fallToBase[second * 84 - 3], ((MatchState *)GAME)->path[i].x, ((MatchState *)GAME)->path[i].z);
                if (0.0f != dist) {
                    pace = time / dist;
                } else {
                    pace = 0.0f;
                }
                if (pace > 10.3f * s_levelFactor[lbl_1_bss_13642] && ((MatchState *)GAME)->path[i].y <= 2.0f) {
                    secondStep = i;
                    second = 0;
                }
            }
        }
    }
    if (second != 0) {
        if (((MatchState *)GAME)->secondFallFrame > 240) {
            ((MatchState *)GAME)->unk3A8 = ((MatchState *)GAME)->secondFallFrame;
            ((MatchState *)GAME)->unk38C = ((MatchState *)GAME)->secondFallX;
            ((MatchState *)GAME)->unk390 = ((MatchState *)GAME)->secondFallZ;
            dist = Math_GetDistance(MAN_X(second - 1), MAN_Z(second - 1), ((MatchState *)GAME)->unk38C, ((MatchState *)GAME)->unk390);
            if (0.0f != dist) {
                ((FieldPlay *)STATE)->unk10C = ((MatchState *)GAME)->unk3A8 / dist;
            } else {
                ((FieldPlay *)STATE)->unk10C = -1.0f;
            }
            if (((FieldPlay *)STATE)->unk10C > 8.5f * s_levelFactor[lbl_1_bss_13642]) {
                kind = 2;
            } else {
                kind = 3;
            }
        } else {
            ((MatchState *)GAME)->unk3A8 = 240;
            kind = 3;
            ((MatchState *)GAME)->unk38C = ((MatchState *)GAME)->path[40].x;
            ((MatchState *)GAME)->unk390 = ((MatchState *)GAME)->path[40].z;
        }
    } else {
        ((MatchState *)GAME)->unk3A8 = secondStep * 6;
        kind = 1;
        ((MatchState *)GAME)->unk38C = ((MatchState *)GAME)->path[secondStep].x;
        ((MatchState *)GAME)->unk390 = ((MatchState *)GAME)->path[secondStep].z;
    }
    if (first != 0) {
        if (((MatchState *)GAME)->secondFallFrame > 240) {
            ((FieldPlay *)STATE)->unk164 = ((MatchState *)GAME)->secondFallFrame;
            ((FieldPlay *)STATE)->farX = ((MatchState *)GAME)->secondFallX;
            ((FieldPlay *)STATE)->farZ = ((MatchState *)GAME)->secondFallZ;
        } else {
            ((FieldPlay *)STATE)->unk164 = 240;
            ((FieldPlay *)STATE)->farX = ((MatchState *)GAME)->path[40].x;
            ((FieldPlay *)STATE)->farZ = ((MatchState *)GAME)->path[40].z;
        }
    } else {
        ((FieldPlay *)STATE)->unk164 = firstStep * 6;
        ((FieldPlay *)STATE)->farX = ((MatchState *)GAME)->path[firstStep].x;
        ((FieldPlay *)STATE)->farZ = ((MatchState *)GAME)->path[firstStep].z;
        ((MatchState *)GAME)->wallX = ((FieldPlay *)STATE)->farX;
        ((MatchState *)GAME)->wallZ = ((FieldPlay *)STATE)->farZ;
    }
    if (((FieldPlay *)STATE)->unk48 < 7 && ((FieldPlay *)STATE)->fly == 0) {
        f32 closePace;
        f32 safePace;
        f32 otherPace;
        u8 step;
        u8 closeStep;
        u8 safeStep;
        u8 otherStep;
        if (((FieldPlay *)STATE)->unk48 == 3) {
            other = 4;
        }
        if (((FieldPlay *)STATE)->unk48 == 5) {
            other = 6;
        }
        if (((FieldPlay *)STATE)->unk48 == 1) {
            if (((AtBatState *)gAtBat)->keptZ < 0.0f) {
                other = 6;
            } else {
                other = 4;
            }
        }
        safePace = 0.0f;
        closePace = 0.0f;
        otherPace = 0.0f;
        safeStep = 0;
        closeStep = 0;
        otherStep = 0;
        for (step = 1; step < 31; step++) {
            if ((((FieldPlay *)STATE)->unk48 == 4 || ((FieldPlay *)STATE)->unk48 == 6) && step >= 20) {
                continue;
            }
            if (other != 0) {
                u8 otherSpeed;
                dist = Math_GetDistance(((FieldPlay *)gField)->fielder[other - 1].x, ((FieldPlay *)gField)->fallToBase[other * 84 - 3], ((MatchState *)GAME)->path[step].x, ((MatchState *)GAME)->path[step].z);
                if (0.0f != dist) {
                    pace = step * 6 / dist;
                } else {
                    pace = 0.0f;
                }
                otherSpeed = s_speedClass[((FieldPlay *)gField)->fielder[other - 1].legs];
                if (lbl_1_bss_13642 == 4) {
                    limit = s_infieldPace[otherSpeed];
                } else {
                    limit = s_infieldPace[otherSpeed] * s_levelFactor[lbl_1_bss_13642];
                }
                if (pace > s_margin * limit) {
                    otherPace = pace;
                    otherStep = step;
                    other = 0;
                } else if (pace > otherPace) {
                    otherPace = pace;
                    otherStep = step;
                }
            }
            if (((FieldPlay *)STATE)->bases != 0) {
                dist = Math_GetDistance(FIELDER[((FieldPlay *)STATE)->unk48].x, FIELDER[((FieldPlay *)STATE)->unk48].z, ((MatchState *)GAME)->path[step].x, ((MatchState *)GAME)->path[step].z);
                if (0.0f != dist) {
                    pace = step * 6 / dist;
                } else {
                    pace = 0.0f;
                }
                if (lbl_1_bss_13642 == 4) {
                    lbl_1_bss_13644 = s_infieldPace[speed];
                } else {
                    lbl_1_bss_13644 = s_infieldPace[speed] * s_levelFactor[lbl_1_bss_13642];
                }
                if (pace > lbl_1_bss_13644) {
                    if (((MatchState *)GAME)->path[step].y <= 1.7f) {
                        safePace = pace;
                        safeStep = step;
                        ((FieldPlay *)STATE)->unk151 = 1;
                        ((FieldPlay *)STATE)->bases = 0;
                    } else if (pace > safePace) {
                        safePace = pace;
                        safeStep = step;
                    }
                } else if (pace > closePace) {
                    closePace = pace;
                    closeStep = step;
                }
            }
        }
        if (safeStep != 0) {
            ((FieldPlay *)STATE)->unk160 = safeStep * 6;
            ((FieldPlay *)STATE)->unk168 = ((MatchState *)GAME)->path[safeStep].x;
            ((FieldPlay *)STATE)->unk16C = ((MatchState *)GAME)->path[safeStep].z;
        } else {
            ((FieldPlay *)STATE)->unk160 = closeStep * 6;
            ((FieldPlay *)STATE)->unk168 = ((MatchState *)GAME)->path[closeStep].x;
            ((FieldPlay *)STATE)->unk16C = ((MatchState *)GAME)->path[closeStep].z;
        }
        if (((MatchState *)GAME)->secondFallFrame > ((FieldPlay *)STATE)->unk160 && ((MatchState *)GAME)->secondFallFrame - ((MatchState *)GAME)->fallFrame > 90) {
            ((FieldPlay *)STATE)->unk160 = ((MatchState *)GAME)->secondFallFrame;
            ((FieldPlay *)STATE)->unk168 = ((MatchState *)GAME)->secondFallX;
            ((FieldPlay *)STATE)->unk16C = ((MatchState *)GAME)->secondFallZ;
        }
        if (otherStep != 0) {
            if (other == 0) {
                ((FieldPlay *)STATE)->unk152 = 1;
            }
            ((FieldPlay *)STATE)->unk162 = otherStep * 6;
            ((FieldPlay *)STATE)->cutX = ((MatchState *)GAME)->path[otherStep].x;
            ((FieldPlay *)STATE)->cutZ = ((MatchState *)GAME)->path[otherStep].z;
        } else {
            ((FieldPlay *)STATE)->unk162 = ((FieldPlay *)STATE)->unk160;
            ((FieldPlay *)STATE)->cutX = ((FieldPlay *)STATE)->unk168;
            ((FieldPlay *)STATE)->cutZ = ((FieldPlay *)STATE)->unk16C;
        }
        ((MatchState *)GAME)->wallX = ((FieldPlay *)STATE)->farX;
        ((MatchState *)GAME)->wallZ = ((FieldPlay *)STATE)->farZ;
    } else {
        f32 bouncePace;
        f32 beforePace;
        f32 x;
        f32 z;
        f32 safe;
        f32 close;
        u16 rebound;
        s32 reach;
        dist = Math_GetDistance(((FieldPlay *)gField)->fielder[((FieldPlay *)STATE)->unk48 - 1].x, MAN_Z(STATE->fielder - 1), ((MatchState *)GAME)->fallX, ((MatchState *)GAME)->fallZ);
        if (0.0f != dist) {
            bouncePace = ((MatchState *)GAME)->fallFrame / dist;
        } else {
            bouncePace = -1.0f;
        }
        dist = Math_GetDistance(((FieldPlay *)gField)->fielder[((FieldPlay *)STATE)->unk48 - 1].x, MAN_Z(STATE->fielder - 1), ((MatchState *)GAME)->firstX, ((MatchState *)GAME)->firstZ);
        if (0.0f != dist) {
            beforePace = ((MatchState *)GAME)->lowFrame / dist;
        } else {
            beforePace = -1.0f;
        }
        dist = Math_GetDistance(((FieldPlay *)gField)->fielder[((FieldPlay *)STATE)->unk48 - 1].x, MAN_Z(STATE->fielder - 1), ((MatchState *)GAME)->secondFallX, ((MatchState *)GAME)->secondFallZ);
        if (0.0f != dist) {
            ((FieldPlay *)STATE)->unk10C = ((MatchState *)GAME)->secondFallFrame / dist;
        } else {
            ((FieldPlay *)STATE)->unk10C = -1.0f;
        }
        x = ((MatchState *)GAME)->fallX + 2.0f * (((MatchState *)GAME)->fallX - ((MatchState *)GAME)->firstX);
        z = ((MatchState *)GAME)->fallZ + 2.0f * (((MatchState *)GAME)->fallZ - ((MatchState *)GAME)->firstZ);
        rebound = ((MatchState *)GAME)->fallFrame + (((MatchState *)GAME)->fallFrame - ((MatchState *)GAME)->lowFrame) * 2;
        dist = Math_GetDistance(MAN_X(STATE->fielder - 1), MAN_Z(STATE->fielder - 1), x, z);
        if (0.0f != dist) {
            pace = rebound / dist;
        } else {
            pace = -1.0f;
        }
        if (lbl_1_bss_13642 >= 2 && ((MatchState *)GAME)->fallFrame > 180 && ((FieldPlay *)STATE)->unk48 > 6 && ((MatchState *)GAME)->outs < 2 && ((MatchState *)gMatch)->runner[3].player != 0xFF &&
            bouncePace > s_easyPace[speed] * s_levelFactor[lbl_1_bss_13642] && pace > s_easyPace[speed] * s_levelFactor[lbl_1_bss_13642]) {
            ((FieldPlay *)STATE)->unk108 = pace;
            ((FieldPlay *)STATE)->unk153 = 2;
            ((MatchState *)GAME)->wallX = x;
            ((MatchState *)GAME)->wallZ = z;
            ((MatchState *)GAME)->unk3AA = rebound;
            ((FieldPlay *)STATE)->bases = 0;
        } else {
            if (bouncePace > beforePace) {
                ((FieldPlay *)STATE)->unk108 = bouncePace;
            } else {
                ((FieldPlay *)STATE)->unk108 = beforePace;
                ((FieldPlay *)STATE)->unk154 = ((FieldPlay *)STATE)->unk48;
            }
            if (((FieldPlay *)STATE)->unk108 > 7.5f * s_levelFactor[lbl_1_bss_13642] && ((FieldPlay *)STATE)->unk48 < 7) {
                ((FieldPlay *)STATE)->unk153 = 1;
                ((FieldPlay *)STATE)->bases = 0;
            } else {
                limit = s_easyPace[speed] * s_levelFactor[lbl_1_bss_13642];
                if (((FieldPlay *)STATE)->unk108 > limit) {
                    ((FieldPlay *)STATE)->unk153 = 1;
                    ((FieldPlay *)STATE)->bases = 0;
                } else {
                    safe = s_safePace[speed] * s_levelFactor[lbl_1_bss_13642];
                    if (((FieldPlay *)STATE)->unk108 > safe) {
                        ((FieldPlay *)STATE)->bases = 0;
                    } else {
                        close = s_closePace[speed] * s_levelFactor[lbl_1_bss_13642];
                        if (((FieldPlay *)STATE)->unk48 > 6 && bouncePace > beforePace) {
                            close = 0.5f * (close + safe);
                        }
                        reach = 1;
                        if (kind > 1) {
                            if (((FieldPlay *)STATE)->unk108 < close) {
                                reach = 0;
                            }
                            if (((FieldPlay *)STATE)->unk10C >= s_reboundPace[speed] * s_levelFactor[lbl_1_bss_13642]) {
                                reach = 0;
                            }
                        } else if (((FieldPlay *)STATE)->unk108 < 0.9f * close) {
                            reach = 0;
                        }
                        if (reach != 0) {
                            ((FieldPlay *)STATE)->bases = 1;
                        } else if (((FieldPlay *)STATE)->unk10C >= s_reboundPace[speed] * s_levelFactor[lbl_1_bss_13642] || ((MatchState *)GAME)->secondFallFrame > 180) {
                            ((MatchState *)GAME)->wallX = ((MatchState *)GAME)->secondFallX;
                            ((MatchState *)GAME)->wallZ = ((MatchState *)GAME)->secondFallZ;
                            ((FieldPlay *)STATE)->unk164 = ((MatchState *)GAME)->secondFallFrame;
                            ((FieldPlay *)STATE)->farX = ((MatchState *)GAME)->secondFallX;
                            ((FieldPlay *)STATE)->farZ = ((MatchState *)GAME)->secondFallZ;
                            ((FieldPlay *)STATE)->bases = 2;
                        } else {
                            ((FieldPlay *)STATE)->bases = 3;
                            ((MatchState *)GAME)->wallX = ((MatchState *)GAME)->path[firstStep].x;
                            ((MatchState *)GAME)->wallZ = ((MatchState *)GAME)->path[firstStep].z;
                        }
                    }
                }
            }
        }
    }
}
#pragma fp_contract reset
#pragma dont_inline reset
extern void Play_StartOverFence(void);
extern void Ballpark_SetHomeRunShow(void *p, s32 arg);
/* A ball in play starts: works out who runs for it. */
void Play_StartHit(void) {
    Ball_StartPlay(0);
    if (((MatchState *)gMatch)->hitSide == 3 || ((MatchState *)gMatch)->hitSide == 4) {
        Defense_InitFielders();
        Defense_PrepareForHit();
        Defense_CalcMeetingPoints();
        Defense_GiveHitOrders();
        Hud_StartFielderName();
        Ball_StartPlay(0);
        Runner_InitBatterRun();
        Umpire_InitForPlay();
        Bat_StartLoose();
        ((FieldPlay *)gField)->overFence = 1;
        ((FieldPlay *)gField)->ballX = 0.0f;
        ((FieldPlay *)gField)->ballZ = -10000.0f;
        ((FieldPlay *)gField)->ballY = 10000.0f;
        Play_StartOverFence();
        ((FieldPlay *)gField)->state = 3;
        ((FieldPlay *)gField)->stateStep = 0;
        PlayCamera_Start((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, 0xB);
        Ballpark_SetHomeRunShow(gStadium, 1);
        PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    } else {
        Defense_InitFielders();
        Defense_PrepareForHit();
        Ball_LaunchFromBat(0);
        Defense_InitFielders();
        Defense_PrepareForHit();
        Defense_CalcMeetingPoints();
        Defense_GiveHitOrders();
        Hud_StartFielderName();
        Runner_InitBatterRun();
        Umpire_InitForPlay();
        PlayCamera_Start((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, ((FieldPlay *)gField)->cameraKind);
        Bat_StartLoose();
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallHit(CommentaryTask_Get());
        }
        if (Announcer_Get() != 0) {
            fn_1_23483C(Announcer_Get());
        }
    }
}

#undef GAME
#undef STATE
#undef FIELDER
#undef MEN
#undef MAN_X
#undef MAN_Z

/* Starts the play of a stolen base, with the ball in the catcher's hands. */
void Play_StartSteal(void) {
    extern void Ball_StartPlay(s32);
    extern void Defense_GiveStealOrders(void);
    extern void *Ballpark_GetStadium(void);
    u32 i;
    *(s8 *)&((FieldPlay *)gField)->hitBases = -1;
    Ball_StartPlay(0);
    Defense_InitFielders();
    Defense_GiveStealOrders();
    if (((MatchState *)gMatch)->pitchArrived == 0) {
        Runner_InitBatterAtPlate();
    } else {
        ((FieldPlay *)gField)->timer = 0x168;
        Runner_InitBatterRun();
        for (i = (u8)((s32)(u8)((FieldPlay *)gField)->runner[1].from != 3 ? 0 : ((s32)(u8)((FieldPlay *)gField)->runner[2].from != 5 ? 1 : ((s8)(u8)((FieldPlay *)gField)->runner[3].from != 7 ? 2 : 3))); i < 4; i--) {
            Runner_AwardNextBase((u8)i);
        }
    }
    Umpire_InitForPlay();
    PlayCamera_Start((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, ((FieldPlay *)gField)->cameraKind);
    Hud_StartFielderName();
    ((FieldPlay *)gField)->now = 1;
    gCurrentFielder = (u8 *)&((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now];
    ((FieldFielder *)gCurrentFielder)->state = 5;
    ((FieldFielder *)gCurrentFielder)->step = 0;
    Ball_GiveToFielder();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    ((FieldPlay *)gField)->time = 0x50;
    ((FieldPlay *)gField)->unkA = 1;
    ((FieldPlay *)gField)->thrown = 1;
    ((FieldPlay *)gField)->firstTouch = ((FieldPlay *)gField)->chosen;
    ((FieldPlay *)gField)->throwsCaught = 1;
    ((FieldPlay *)gField)->bounces = 1;
    ((FieldPlay *)gField)->fairMark = 1;
    ((FieldPlay *)gField)->held = 1;
}
/* Starts the play of a pickoff, with the pitcher already throwing to the base. */
void Play_StartPickoff(void) {
    extern void Pitcher_PlayPickoffMotion(u8);
    extern void Ball_StartPlay(s32);
    extern void Defense_GivePickoffOrders(void);
    extern void *Ballpark_GetStadium(void);
    extern u8 *gAtBat;
    s32 i;
    *(s8 *)&((FieldPlay *)gField)->hitBases = -1;
    ((FieldPlay *)gField)->time = 0x14;
    ((FieldPlay *)gField)->timer = 0x3C;
    Ball_StartPlay(0);
    Defense_InitFielders();
    Defense_GivePickoffOrders();
    Runner_InitBatterAtPlate();
    Umpire_InitForPlay();
    PlayCamera_Start((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, ((FieldPlay *)gField)->cameraKind);
    Hud_StartFielderName();
    ((FieldPlay *)gField)->now = 0;
    gCurrentFielder = (u8 *)&((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now];
    ((FieldFielder *)gCurrentFielder)->state = 5;
    ((FieldFielder *)gCurrentFielder)->step = 0;
    Ball_GiveToFielder();
    ((FieldPlay *)gField)->time = 0x50;
    ((FieldPlay *)gField)->unkA = 1;
    ((FieldPlay *)gField)->thrown = 1;
    ((FieldPlay *)gField)->firstTouch = ((FieldPlay *)gField)->chosen;
    ((FieldPlay *)gField)->throwsCaught = 1;
    ((FieldPlay *)gField)->bounces = 1;
    ((FieldPlay *)gField)->fairMark = 1;
    ((FieldPlay *)gField)->held = 1;
    Fielder_ThrowToOrderedBase();
    Pitcher_PlayPickoffMotion(((FieldPlay *)gField)->now);
    Ball_ThrowToBase(((FieldPlay *)gField)->askedBase);
    ((AtBatState *)gAtBat)->mode = 0;
    Fielder_LetBallGo();
    ((FieldFielder *)gCurrentFielder)->state = 8;
    ((FieldFielder *)gCurrentFielder)->step = 2;
    for (i = 0; i < 5; i++) {
        ((FieldPlay *)gField)->time += 1;
        Ball_Update();
    }
}
/* Starts the play of a wild pitch. */
void Play_StartWildPitch(void) {
    extern void Ball_StartPlay(s32);
    extern void *Ballpark_GetStadium(void);
    u32 i;
    *(s8 *)&((FieldPlay *)gField)->hitBases = -1;
    Ball_LaunchFromBat(0);
    Ball_StartPlay(1);
    Defense_InitFielders();
    Defense_GiveWildPitchOrders();
    if (((MatchState *)gMatch)->pitchArrived == 0) {
        Runner_InitBatterAtPlate();
    } else {
        ((FieldPlay *)gField)->timer = 0x168;
        Runner_InitBatterRun();
        for (i = (u8)((s32)(u8)((FieldPlay *)gField)->runner[1].from != 3 ? 0 : ((s32)(u8)((FieldPlay *)gField)->runner[2].from != 5 ? 1 : ((s8)(u8)((FieldPlay *)gField)->runner[3].from != 7 ? 2 : 3))); i < 4; i--) {
            Runner_AwardNextBase((u8)i);
        }
    }
    Umpire_InitForPlay();
    PlayCamera_Start((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, ((FieldPlay *)gField)->cameraKind);
    Hud_StartFielderName();
    ((FieldPlay *)gField)->unkA = 1;
    ((FieldPlay *)gField)->thrown = 1;
    ((FieldPlay *)gField)->firstTouch = ((FieldPlay *)gField)->chosen;
    ((FieldPlay *)gField)->throwsCaught = 1;
    ((FieldPlay *)gField)->bounces = 1;
    ((FieldPlay *)gField)->fairMark = 1;
}

/* Starts the play of a bunt. */
void Play_StartBunt(void) {
    Ball_LaunchFromBat(0);
    Defense_InitFielders();
    Defense_PrepareForHit();
    Defense_CalcMeetingPoints();
    Defense_GiveBuntOrders();
    Ball_StartPlay(0);
    Runner_InitBatterRun();
    Umpire_InitForPlay();
    PlayCamera_Start((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, ((FieldPlay *)gField)->cameraKind);
    Bat_StartLoose();
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallBunt(CommentaryTask_Get());
    }
    if (Announcer_Get() != 0) {
        fn_1_23483C(Announcer_Get());
    }
}

/* Starts the play when the third strike is a wild pitch and the batter may run to first. */
void Play_StartStrikeoutWildPitch(void) {
    *(s8 *)&((FieldPlay *)gField)->hitBases = -0x80;
    Ball_LaunchFromBat(0);
    Ball_StartPlay(0);
    Defense_InitFielders();
    Defense_GiveWildPitchOrders();
    Runner_InitBatterRun();
    Umpire_InitForPlay();
    PlayCamera_Start((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, ((FieldPlay *)gField)->cameraKind);
    Hud_StartFielderName();
    ((FieldPlay *)gField)->firstTouch = ((FieldPlay *)gField)->chosen;
    ((FieldPlay *)gField)->throwsCaught = 1;
    ((FieldPlay *)gField)->bounces = 1;
    ((FieldPlay *)gField)->fairMark = 1;
}

#pragma dont_inline on
/* Starts the play when the catcher lets the ball go by. */
void Play_StartPassedBall(void) {
    u32 i;
    *(s8 *)&((FieldPlay *)gField)->hitBases = -1;
    Ball_StartPlay(1);
    Defense_InitFielders();
    Defense_GivePassedBallOrders();
    if (((MatchState *)gMatch)->pitchArrived == 0) {
        Runner_InitBatterAtPlate();
    } else {
        ((FieldPlay *)gField)->timer = 360;
        Runner_InitBatterRun();
        i = (u8)((s32)(u8)((FieldPlay *)gField)->runner[1].from != 3 ? 0 : (s32)(u8)((FieldPlay *)gField)->runner[2].from != 5 ? 1 : ((FieldPlay *)gField)->runner[3].from != 7 ? 2 : 3);
        for (; i < 4; i--) {
            Runner_AwardNextBase((u8)i);
        }
    }
    Umpire_InitForPlay();
    PlayCamera_Start((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, ((FieldPlay *)gField)->cameraKind);
    Hud_StartFielderName();
    ((FieldPlay *)gField)->unkA = 1;
    ((FieldPlay *)gField)->thrown = 1;
    ((FieldPlay *)gField)->firstTouch = ((FieldPlay *)gField)->chosen;
    ((FieldPlay *)gField)->throwsCaught = 1;
    ((FieldPlay *)gField)->bounces = 1;
    ((FieldPlay *)gField)->fairMark = 1;
}
#pragma dont_inline reset

/* Starts the play when the catcher lets the third strike go by and the batter may run to first. */
void Play_StartStrikeoutPassedBall(void) {
    *(s8 *)&((FieldPlay *)gField)->hitBases = -0x80;
    Ball_LaunchFromBat(0);
    Ball_StartPlay(0);
    Defense_InitFielders();
    Defense_GivePassedBallOrders();
    Runner_InitBatterRun();
    Umpire_InitForPlay();
    PlayCamera_Start((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, ((FieldPlay *)gField)->cameraKind);
    Hud_StartFielderName();
    ((FieldPlay *)gField)->firstTouch = ((FieldPlay *)gField)->chosen;
    ((FieldPlay *)gField)->throwsCaught = 1;
    ((FieldPlay *)gField)->bounces = 1;
    ((FieldPlay *)gField)->fairMark = 1;
}

/* Starts a scene on the field without a live ball: everyone goes to his place and the umpires come from home
   plate. */
void Play_StartWithoutBall(void) {
    ((FieldPlay *)gField)->bounces = 1;
    ((FieldPlay *)gField)->thrown = 1;
    ((FieldPlay *)gField)->chosen = 0;
    ((FieldPlay *)gField)->ballX = 0.0f;
    ((FieldPlay *)gField)->ballZ = 0.0f;
    ((FieldPlay *)gField)->ballY = 10.0f;
    Defense_InitFielders();
    Defense_GiveIdleOrders();
    Runner_InitBatterOffPlate();
    Umpire_InitForPlay();
    Umpire_GatherAtHome();
}

/* Starts baserunning practice. */
void Practice_StartBaserunning(void) {
    *(s8 *)&((FieldPlay *)gField)->hitBases = -1;
    ((FieldPlay *)gField)->cameraKind = 6;
    Runner_InitPracticeRunner(0);
    PlayCamera_Start((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, 6);
    ((FieldPlay *)gField)->time = 0;
    ((FieldPlay *)gField)->unkA = 1;
    ((FieldPlay *)gField)->thrown = 1;
    ((FieldPlay *)gField)->firstTouch = ((FieldPlay *)gField)->chosen;
    ((FieldPlay *)gField)->throwsCaught = 1;
    ((FieldPlay *)gField)->bounces = 1;
    ((FieldPlay *)gField)->fairMark = 1;
    ((FieldPlay *)gField)->held = 1;
    ((FieldPlay *)gField)->state = 8;
    ((FieldPlay *)gField)->stateStep = 0;
}

/* Joins the marks of the four runners, to know at once whether any of them has one. */
s16 Bases_GetRunnerFlags(void) {
    u8 *p = gField;
    return ((FieldPlay *)p)->runner[0].flags | ((FieldPlay *)p)->runner[1].flags | ((FieldPlay *)p)->runner[2].flags | ((FieldPlay *)p)->runner[3].flags;
}

/* Tells how far along the bases the most advanced runner is. */
s16 Bases_GetFurthestStep(void) {
    u8 *p = gField;
    s16 r = 0;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (r < (s8)((FieldPlay *)p)->runner[i].from) {
            r = (s8)((FieldPlay *)p)->runner[i].from;
        }
    }
    return r;
}
#pragma opt_optimizecontrolflow off

#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
void Play_RecordResult(void);
void Play_StartOverFence(void);
extern void Hud_HideRunnerMarkers(void);
extern void Hud_HideWindPanel(void);
extern u32 Buttons_GetPressed(void *, s32, s32);
extern u8 *gReplay;
static inline void setStep3DA600(u8 s) {
    ((FieldPlay *)gField)->state = s;
    ((FieldPlay *)gField)->stateStep = 0;
}
/* One of the four runners of the play. */
typedef struct {
    u8 pad0[0x2E];
    s8 base;
    u8 pad2F[2];
    u8 from;
    s16 flags;
    u8 pad34[0x78];
} Runner3DA600;
static inline Runner3DA600 *runner3DA600(u32 n) {
    return (Runner3DA600 *)&((FieldPlay *)gField)->runner[n];
}
static inline void back3DA600(Runner3DA600 *p) {
    if (p->base != 0) {
        if (p->flags < 0 && p->base < 7) {
            if (p->from != (((u8)p->base >> 1) & 3)) {
                Bases_AdvanceRunner(p->from, ((u8)p->base >> 1) & 3);
                if (p->from != 0) {
                    Bases_RemoveRunner(p->from);
                }
            }
        } else if (p->base != -0x80) {
            if (p->from != 0) {
                Bases_RemoveRunner(p->from);
            }
        }
    }
}
static inline void sendBack3DA600(void) {
    u32 i;
    Runner3DA600 *p;
    for (i = 3; i < 4; i--) {
        p = runner3DA600(i);
        back3DA600(p);
    }
}
/* The play is over: the runners who were still going come back, the outs are shown and the next man is asked for. */
static inline void endPlay3DA600(void) {
    if (((FieldPlay *)gField)->foul == 0) {
        sendBack3DA600();
    }
    Play_RecordResult();
    if (gReplay) {
        gReplay[0x150] = ((FieldPlay *)gField)->runs;
    }
    ((FieldPlay *)gField)->lastRuns = ((FieldPlay *)gField)->runs;
    ((FieldPlay *)gField)->runs = 0;
    if (!((FieldPlay *)gField)->overFence && !((FieldPlay *)gField)->groundRuleDouble) {
        Hud_HideFielderName();
    }
    ((MatchState *)gMatch)->isStepDone = 1;
    setStep3DA600(0xB);
}
static inline void cutPlay3DA600(void) {
    ((FieldPlay *)gField)->unk1DB = 1;
    Defense_GoToDugout();
    ((FieldPlay *)gField)->unk1DB = 0;
    Hud_HideRunnerMarkers();
    Hud_HideWindPanel();
    Play_RecordResult();
    ((FieldPlay *)gField)->runs = 0;
    setStep3DA600(5);
}
/* One frame of a live ball: moves the ball, the fielders and the runners, and sees whether the play has ended. */
void Play_UpdateLive(void) {
    s32 i;
    s32 y;
    u32 r4;
    u32 r7;
    (((FieldPlay *)gField)->time)++;
    Play_UpdateCallText();
    Hud_BlinkHitSign();
    Hud_UpdateFielderName();
    Hud_UpdateScorePanel();
    Ball_Update();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    Bat_UpdateLoose();
    for (i = 0; i < 4; i++) {
        s8 c = ((FieldPlay *)gField)->runner[i].from;
        if (c == (s8)gField[0x1E4 + i] && (c == 0 || c == 2 || c == 4 || c == 6 || c == 8 || c == -1)) {
            if (((FieldPlay *)gField)->unk1E8[i] < 0xFFFF) {
                ((u16 *)(gField + 0x1E8))[i]++;
            }
        } else {
            ((FieldPlay *)gField)->unk1E8[i] = 0;
        }
        gField[0x1E4 + i] = ((FieldPlay *)gField)->runner[i].from;
    }
    if (((FieldPlay *)gField)->ballX == ((FieldPlay *)gField)->unk1F0 && ((FieldPlay *)gField)->ballZ == ((FieldPlay *)gField)->unk1F4 &&
        ((FieldPlay *)gField)->ballY == ((FieldPlay *)gField)->unk1F8 && !((FieldPlay *)gField)->held) {
        if (((FieldPlay *)gField)->unk1FC < 0xFFFF) {
            (((FieldPlay *)gField)->unk1FC)++;
        }
    } else {
        ((FieldPlay *)gField)->unk1FC = 0;
    }
    ((FieldPlay *)gField)->unk1F0 = ((FieldPlay *)gField)->ballX;
    ((FieldPlay *)gField)->unk1F4 = ((FieldPlay *)gField)->ballZ;
    ((FieldPlay *)gField)->unk1F8 = ((FieldPlay *)gField)->ballY;
    if (((FieldPlay *)gField)->time > 0x10 && !((MatchState *)gMatch)->play) {
        if (((FieldPlay *)gField)->thrown == 1 || ((FieldPlay *)gField)->held == 1 || ((FieldPlay *)gField)->foul == 1) {
            u32 f = ((FieldPlay *)gField)->unk1D4;
            if (!(f & 2)) {
                ((FieldPlay *)gField)->unk1D4 = f | 2;
            }
        }
    }
    if (Match_IsPracticeMode() && ((GameState *)gGameState)->practiceKind == 2) {
        ((MatchState *)gMatch)->outs = 0;
        if (Buttons_GetPressed((void *)((u32)Buttons_Get()), 0, 0) & 1) {
            ((MatchState *)gMatch)->isStepDone = 1;
        }
        if (((FieldPlay *)gField)->outOfField || ((FieldPlay *)gField)->foul) {
            ((MatchState *)gMatch)->isStepDone = 1;
        }
        return;
    }
    if (((FieldPlay *)gField)->inningOver) {
        cutPlay3DA600();
        return;
    }
    r4 = ((FieldPlay *)gField)->bounces;
    if (r4 && (((FieldPlay *)gField)->overFence || ((FieldPlay *)gField)->groundRuleDouble)) {
        Play_StartOverFence();
        return;
    }
    if (((FieldPlay *)gField)->foul  && (r4 || ((FieldPlay *)gField)->outOfField)) {
        if (Match_IsHomeRunMode()) {
            ((FieldPlay *)gField)->timer = 0xA;
        } else {
            ((FieldPlay *)gField)->timer = 0x3C;
        }
        setStep3DA600(3);
        return;
    }
    if (!r4) {
        ((FieldPlay *)gField)->timer = 0x78;
        return;
    }
    if (((MatchState *)gMatch)->walkOff || ((MatchState *)gMatch)->runLimit == 2) {
        Play_RecordBatterBases();
        cutPlay3DA600();
        return;
    }
    {
        s16 x = (((FieldPlay *)gField)->runner[3].flags | ((FieldPlay *)gField)->runner[2].flags) | (((FieldPlay *)gField)->runner[0].flags | ((FieldPlay *)gField)->runner[1].flags);
        if (x >= 0) {
            if (((FieldPlay *)gField)->fairMark != 0 || ((FieldPlay *)gField)->foul ) {
                if (--((FieldPlay *)gField)->timer != 0) {
                    return;
                }
                endPlay3DA600();
            } else {
                ((FieldPlay *)gField)->timer = 0x78;
            }
            return;
        }
        if (x & 0x80) {
            ((FieldPlay *)gField)->timer = 0x78;
            return;
        }
    }
    if (!((FieldPlay *)gField)->thrown) {
        ((FieldPlay *)gField)->timer = 0x78;
        return;
    }
    y = (((FieldPlay *)gField)->runner[3].forceDir | ((FieldPlay *)gField)->runner[2].forceDir) | (((FieldPlay *)gField)->runner[0].forceDir | ((FieldPlay *)gField)->runner[1].forceDir);
    if (y) {
        ((FieldPlay *)gField)->timer = 0x78;
        return;
    }
    if ((s32)((FieldPlay *)gField)->on[1] || (s32)((FieldPlay *)gField)->on[3] || (s32)((FieldPlay *)gField)->on[5] || (s32)((FieldPlay *)gField)->on[7]) {
        if (--((FieldPlay *)gField)->timer < 0x5A) {
            ((FieldPlay *)gField)->timer = 0x5A;
        }
        return;
    }
    if (--((FieldPlay *)gField)->timer != 0) {
        return;
    }
    if (!((FieldPlay *)gField)->held) {
        ((FieldPlay *)gField)->timer = 0xA;
        return;
    }
    endPlay3DA600();
}
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset

/* Closes a play and writes its result in the statistics. */
void Play_RecordResult(void) {
    void Play_ResolveResult(void);
    extern void CommentaryTask_CallPlayResult(void *);
    extern u8 Play_CreditRunsBattedIn(void);
    extern void Match_NoteDecidingHit(void);
    extern void Match_RecordPlateAppearance(u16, s32);
    extern void PitchLog_SetResult(s32);
    extern u8 *gAtBat;
    s32 k;
    s32 d;
    u8 c;
    if (((FieldPlay *)gField)->buntFoulOut != 0 || ((FieldPlay *)gField)->unk22 != 0) {
        ((FieldPlay *)gField)->foul = 0;
    }
    if (((FieldPlay *)gField)->foul != 0) {
        ((FieldPlay *)gField)->runs = 0;
    }
    Play_ResolveResult();
    if (((FieldPlay *)gField)->foul != 0) {
        PitchLog_SetResult(0x88);
    }
    if ((s16)((FieldPlay *)gField)->resultCode >= 0) {
        k = Play_CreditRunsBattedIn();
        Match_RecordPlateAppearance(((FieldPlay *)gField)->resultCode, k);
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallPlayResult(CommentaryTask_Get());
        }
        if (k > 0) {
            if ((s16)((FieldPlay *)gField)->resultCode >= 0) {
                if (*(s16 *)&((FieldPlay *)gField)->resultCode <= 0x1A && ((FieldPlay *)gField)->runner[0].state == 4) {
            ((FieldPlay *)gField)->runner[0].flags |= 0x2000;
                }
            }
        }
        if ((s8)Traits_HasMoodMaker((u8 *)((Player *)((MatchState *)gMatch)->batter.who)->traits) != 0) {
            c = (s16)((FieldPlay *)gField)->resultCode;
            if (c < 0x1F) {
                d = 1;
            } else if (c < 0x40) {
                d = 0;
            } else {
                d = c < 0x6F ? -1 : 0;
            }
            ((MatchState *)gMatch)->unk8C = ((MatchState *)gMatch)->unk8C + d;
        }
    }
    Match_NoteDecidingHit();
    ((AtBatState *)gAtBat)->unk37776[0] = 0;
    ((AtBatState *)gAtBat)->unk37776[1] = 0;
    ((AtBatState *)gAtBat)->unk37776[2] = 0;
}
#pragma opt_optimizecontrolflow reset

extern void Announcer_CallOverFence(void *arg0);
void fn_1_3DC4E4(void);
/* The ball left the field: a home run or a ground-rule double begins. */
void Play_StartOverFence(void) {
    u8 *game = gField;
    s32 add = ((FieldPlay *)game)->runs;

    if (add != 0) {
        ((FieldPlay *)game)->unk1B2 += add;
    } else {
        ((FieldPlay *)game)->unk1B2 += ((FieldPlay *)game)->unk18;
    }
    ((FieldPlay *)gField)->unk276 |= 4;
    ((FieldPlay *)gField)->runner[0].speed = 15;
    ((FieldPlay *)gField)->runner[1].speed = 15;
    ((FieldPlay *)gField)->runner[2].speed = 15;
    ((FieldPlay *)gField)->runner[3].speed = 15;
    ((FieldPlay *)gField)->unk1B = 0;
    if ((s32)((FieldPlay *)gField)->groundRuleDouble == 0 && ((MatchState *)gMatch)->unk88 != 2 && ((MatchState *)gMatch)->unk88 != 1 &&
        ((GameState *)gGameState)->mode != 3 && ((GameState *)gGameState)->mode != 8) {
        fn_1_3DC4E4();
        if (Announcer_Get() != 0) {
            Announcer_CallOverFence(Announcer_Get());
        }
    }
    ((FieldPlay *)gField)->state = 4;
    ((FieldPlay *)gField)->stateStep = 0;
}
/* Counts the runs of a home run and ends the play. */
void Play_ScoreHomeRun(void) {
    u32 i;
    ((FieldPlay *)gField)->hitBases = 4;
    Bases_ScoreRunner(0);
    if ((s8)(u8)((FieldPlay *)gField)->overFence != 0) {
        ((FieldPlay *)gField)->runs = 1;
    } else {
        ((FieldPlay *)gField)->runs++;
    }
    for (i = 1; i < 4; i++) {
        if (((MatchState *)gMatch)->runner[i].player != 0xFF) {
            Bases_ScoreRunner(i);
            ((FieldPlay *)gField)->runs++;
        }
    }
    Bases_RemoveRunner(1);
    Bases_RemoveRunner(2);
    Bases_RemoveRunner(3);
    Play_RecordResult();
    if (gReplay != 0) {
        gReplay[0x150] = ((FieldPlay *)gField)->runs;
    }
    ((FieldPlay *)gField)->lastRuns = ((FieldPlay *)gField)->runs;
    ((FieldPlay *)gField)->runs = 0;
    if ((s8)(u8)((FieldPlay *)gField)->overFence == 0 && ((FieldPlay *)gField)->groundRuleDouble == 0) {
        Hud_HideFielderName();
    }
    ((MatchState *)gMatch)->isStepDone = 1;
    ((FieldPlay *)gField)->state = 0xB;
    ((FieldPlay *)gField)->stateStep = 0;
    ((MatchState *)gMatch)->unk62 = 0;
}

/* Plays the sound of a run, except in Success mode when the inning has already ended. */
void Sound_PlayRunScored(void) {
    if (((GameState *)gGameState)->mode == 4 && (((MatchState *)gMatch)->outs > 2 || ((FieldPlay *)gField)->inningOver != 0)) {
        return;
    }
    Sound_PlayEffect(Engine_GetSound(), 0x2006);
}
/* Moves everyone two bases on a ground-rule double and ends the play. */
void Play_ScoreGroundRuleDouble(void) {
    u32 i;
    ((FieldPlay *)gField)->hitBases = 2;
    if (((FieldPlay *)gField)->runs < 2) {
        if (((FieldPlay *)gField)->runs == 0) {
            for (i = 3; i >= 2; i--) {
                if (((MatchState *)gMatch)->runner[i].player != 0xFF) {
                    Bases_ScoreRunner(i);
                    ((FieldPlay *)gField)->runs++;
                }
            }
            if (((FieldPlay *)gField)->runs != 0) {
                if (((GameState *)gGameState)->mode != 4 || (((MatchState *)gMatch)->outs <= 2 && ((FieldPlay *)gField)->inningOver == 0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2006);
                }
            }
        } else if (((MatchState *)gMatch)->runner[3].player != 0xFF && ((MatchState *)gMatch)->runner[2].player != 0xFF) {
            Bases_ScoreRunner(2);
            ((FieldPlay *)gField)->runs++;
        }
    }
    Bases_RemoveRunner(2);
    Bases_RemoveRunner(3);
    Bases_AdvanceRunner(1, 3);
    Bases_AdvanceRunner(0, 2);
    Bases_RemoveRunner(1);
    Play_RecordResult();
    if (gReplay != 0) {
        gReplay[0x150] = ((FieldPlay *)gField)->runs;
    }
    ((FieldPlay *)gField)->lastRuns = ((FieldPlay *)gField)->runs;
    ((FieldPlay *)gField)->runs = 0;
    if ((s8)(u8)((FieldPlay *)gField)->overFence == 0 && ((FieldPlay *)gField)->groundRuleDouble == 0) {
        Hud_HideFielderName();
    }
    ((MatchState *)gMatch)->isStepDone = 1;
    ((FieldPlay *)gField)->state = 0xB;
    ((FieldPlay *)gField)->stateStep = 0;
}

void fn_1_3DB450(void) {
}
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
/* After a foul touches the ground, lets the play go on for a moment and ends it. */
void Play_UpdateFoul(void) {
    (((FieldPlay *)gField)->time)++;
    Play_UpdateCallText();
    Hud_BlinkHitSign();
    Hud_UpdateFielderName();
    Hud_UpdateScorePanel();
    Ball_Update();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    Bat_UpdateLoose();
    if (--((FieldPlay *)gField)->timer == 0) {
        endPlay3DA600();
    }
}
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset

/* Runs the steps of a home run or a ground-rule double. */
void Play_UpdateOverFence(void) {
    extern u8 *gField;
    extern void (*gOverFenceSteps[])(void);
    gOverFenceSteps[((FieldPlay *)gField)->stateStep]();
}
void Play_UpdateCallText(void);
#pragma dont_inline off
#pragma auto_inline on
/* His number in the batting order: the one of the change if there is one, or the one of the list. */
static inline u8 number3DB634(u8 *base, s32 place) {
    u8 no;
    if ((*(u8 **)(base - 0x60E8))[0x37] != 0) {
        no = (*(u8 **)(base - 0x60E8))[0x37];
    } else {
        no = (*(Team3D7C14 **)(base - 0x6110))->list[place].place;
    }
    return no;
}
/* Shows that the ball left the field: words, distance and the batter's home run number. */
void Play_ShowOverFence(void) {
    s32 k;
    (((FieldPlay *)gField)->time)++;
    Ball_Update();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    if (((FieldPlay *)gField)->groundRuleDouble != 0) {
        for (k = 2; k < 4; k++) {
            if (((MatchState *)gMatch)->runner[k].player < 0x28) ((FieldPlay *)gField)->unk1B++;
        }
        ((FieldPlay *)gField)->unk1BF = 0;
        if (((FieldPlay *)gField)->thrown == 0) Play_UpdateCallText();
    } else {
        Ballpark_SetHomeRunShow(gStadium, 1);
        ((FieldPlay *)gField)->unk1B++;
        for (k = 1; k < 4; k++) {
            if (((MatchState *)gMatch)->runner[k].player < 0x28) ((FieldPlay *)gField)->unk1B++;
        }
        ((FieldPlay *)gField)->unk1BF = ((FieldPlay *)gField)->unk1B;
    }
    if ((u8)(((MatchState *)gMatch)->hitSide + 0xFD) <= 1) {
        ((FieldPlay *)gField)->timer = 0;
    } else if (Play_IsGameEndingHomeRun() != 0) {
        ((FieldPlay *)gField)->timer = 100;
    } else {
        ((FieldPlay *)gField)->timer = 60;
    }
    Hud_ShowHomeRunTitle();
    if (((FieldPlay *)gField)->groundRuleDouble == 0) {
        s32 found;
        u8 *base;
        u8 *game;
        int j;
        s32 n;
        u8 *play;
        n = fn_1_3F1650(**(s32 **)&lbl_1_bss_12068, ((MatchState *)gMatch)->batter.player);
        if (((MatchState *)gMatch)->isReplay == 0) n = (u16)((u16)n + 1);
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            if (Season_IsRegularSeason(Season_GetCalendar()) == 0 || Season_IsAllStarDay(Season_GetCalendar()) != 0) n = 0;
        } else if (Match_IsLeagueMode() != 0) {
            if (*(s32 *)League_GetSaveData() == 1) n = 0;
        } else {
            n = 0;
        }
        game = gMatch;
        found = -1;
        for (j = 0; j < 40; j++) {
            if (sameMan3D7C14((Man3D7C14 *)&((MatchTeam *)((MatchState *)gMatch)->teams[0])->players[((MatchTeam *)((MatchState *)gMatch)->teams[0])->rows[j].player].player, ((u32)((FieldPlay *)gField)->runner[0].who))) {
                found = j;
                break;
            }
        }
        ((MatchState *)game)->hitter = found;
        base = gMatch + 0x20000;
        play = gField;
        ((void (*)(s32, u8))Hud_ShowBatterName)(((s32)((FieldPlay *)play)->runner[0].who), number3DB634(base, found));
        Hud_ShowHomeRunPanel((u16)n);
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_NoteHomeRunDistance(CommentaryTask_Get());
        }
    }
    ((FieldPlay *)gField)->stateStep++;
}
#pragma auto_inline reset
#pragma dont_inline reset

extern void Ballpark_SetCrowdLevel(void *, s32);
extern void Ballpark_SetFieldView(void *, s32);
void Play_ScoreGroundRuleDouble();
/* Waits a moment after the ball leaves and goes on to the trot around the bases, or ends a ground-rule double. */
void Play_WaitOverFence(void) {
    (((FieldPlay *)gField)->time)++;
    Ball_Update();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    if (((FieldPlay *)gField)->groundRuleDouble != 0 && ((FieldPlay *)gField)->thrown == 0) {
        Play_UpdateCallText();
    }
    if ((((FieldPlay *)gField)->timer)-- == 0) {
        if (((FieldPlay *)gField)->groundRuleDouble != 0) {
            Play_ScoreGroundRuleDouble();
        } else {
            ((FieldPlay *)gField)->thrown = 1;
            ((FieldPlay *)gField)->chosen = 0;
            Defense_ResetAfterHomeRun();
            ((FieldPlay *)gField)->cameraKind = 11;
            if (((GameState *)gGameState)->night != 0) {
                ((MatchState *)gMatch)->atBatView = 5;
            } else {
                ((MatchState *)gMatch)->atBatView = 4;
            }
            PlayCamera_Start((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, 11);
            PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
            Ballpark_SetCrowdLevel(gStadium, 0);
            Ballpark_SetFieldView(gStadium, 0);
            Ball_Hide();
            ((FieldPlay *)gField)->timer = 100;
            ((FieldPlay *)gField)->stateStep++;
        }
    }
}

extern int QuickPlay_IsActive(void);
extern void CommentaryTask_StopHomeRunCall(void *p);
extern void Play_ScoreGroundRuleDouble();
extern void Play_ScoreHomeRun();
/* Ends the home run scene early if the player presses the button, or when the home run ends the match and its
   camera is over. */
s32 Play_TrySkipHomeRun(void) {
    s32 flag = 0;

    if (((((InputPad *)Input_GetPad(0))->pressed & 1) || (((InputPad *)Input_GetPad(1))->pressed & 1)) && ((FieldPlay *)gField)->overFence != 0) {
        flag = 1;
    } else if (Play_IsGameEndingHomeRun() != 0 && (u8 *)Ballpark_GetStadium() != 0 && PlayCamera_IsRunning((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40) == 0) {
        flag = 1;
    }
    if (flag != 0) {
        if (Match_IsPracticeMode() == 0) {
            flag = 0;
            if (QuickPlay_IsActive() != 0) {
                flag = 1;
            }
            if (flag == 0 && CommentaryTask_Get() != 0) {
                CommentaryTask_StopHomeRunCall(CommentaryTask_Get());
            }
            Ballpark_SetHomeRunShow(gStadium, 0);
        }
        ((FieldPlay *)gField)->unk200 = 1;
        if (((FieldPlay *)gField)->groundRuleDouble != 0) {
            Play_ScoreGroundRuleDouble();
        } else {
            Play_ScoreHomeRun();
        }
        return 1;
    }
    return 0;
}

#pragma dont_inline off
#pragma peephole off
#pragma dont_inline off
#pragma auto_inline on
/* Number of the man in play: the one of the change if there is one, or the one of the list. */
static inline u8 manNumber3DBD00(u8 *base, u8 *play) {
    u8 no;
    if ((*(u8 **)(base - 0x60E8))[0x37] != 0) {
        no = (*(u8 **)(base - 0x60E8))[0x37];
    } else {
        no = (*(u8 **)(base - 0x6110) + ((MatchSlot *)((FieldPlay *)play)->runner[0].matchSlot)->player * 6)[9];
    }
    return no;
}
/* Follows the batter around the bases until he touches home. */
void Play_UpdateHomeRunTrot(void) {
    u8 *play;
    u8 *base;
    (((FieldPlay *)gField)->time)++;
    Ball_Update();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    play = gField;
    base = gMatch + 0x20000;
    ((void (*)(s32, u8))Hud_ShowBatterName)(((s32)((FieldPlay *)play)->runner[0].who), manNumber3DBD00(base, play));
    if (Play_TrySkipHomeRun() == 0 && ((FieldPlay *)gField)->runner[0].scored != 0) {
        ((FieldPlay *)gField)->runner[0].unk50 = 0;
        Hud_StartRunsCard();
        if (Announcer_Get() != 0) {
            Announcer_CallRunsCard(Announcer_Get());
        }
        ((FieldPlay *)gField)->stateStep++;
    }
}
#pragma auto_inline reset
#pragma dont_inline reset
#pragma peephole reset
#pragma dont_inline reset
/* After the batter touches home, waits for the camera and sends him to the dugout. */
void Play_FinishHomeRunTrot(void) {
    extern void *gStadium;
    extern s32 Play_TrySkipHomeRun(void);
    extern void Ballpark_SetHomeRunShow(void *, s32);
    extern void Runner_StartWalkOff(s32);
    extern void Play_ScoreGroundRuleDouble(void);
    extern void Play_ScoreHomeRun(void);
    (((FieldPlay *)gField)->time)++;
    Ball_Update();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    if (Play_TrySkipHomeRun() != 0) {
        return;
    }
    if ((u8 *)Ballpark_GetStadium() != NULL && PlayCamera_IsRunning((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40) != 0) {
        return;
    }
    Ballpark_SetHomeRunShow(gStadium, 0);
    Runner_StartWalkOff(0);
    ((FieldPlay *)gField)->runner[0].y = 100.0f;
    ((MatchState *)gMatch)->unk3D7 = 1;
    if (((FieldPlay *)gField)->groundRuleDouble != 0) {
        Play_ScoreGroundRuleDouble();
    } else {
        Play_ScoreHomeRun();
    }
}

/* Runs the scene after the third out or the end of the match, while the players leave the field. */
void Play_UpdateInningEnd(void) {
    ((FieldPlay *)gField)->time += 1;
    lbl_1_data_131A20[((FieldPlay *)gField)->stateStep]();
}

/* Tells whether some injured player on either team has not been dealt with yet. */
s32 Injury_HasPending(void) {
    u32 n;
    u32 j;
    u8 flags;
    u8 *man;
    u32 i;
    n = (((MatchState *)gMatch)->hasDesignatedHitter != 0) + 9;
    for (i = 0; i < 2; i++) {
        if (i != 0) {
            man = *(u8 **)(lbl_1_bss_12068 + 8);
        } else {
            man = *(u8 **)(lbl_1_bss_12068 + 0xC);
        }
        for (j = 0; j < n; j++) {
            flags = man[7];
            if (!(flags & 4) && (flags & 2)) {
                return 1;
            }
            man += 6;
        }
    }
    return 0;
}

void Injury_RollRecovery(void *, u8);
#pragma use_lmw_stmw on
/* Decides at once, without the scene, which of the waiting injured players can go on. */
void Injury_ResolvePending(void) {
    u32 i;
    u32 n;
    u8 *e;
    u8 *p;
    u32 j;

    n = (((MatchState *)gMatch)->hasDesignatedHitter != 0) + 9;
    for (i = 0; i < 2; i++) {
        if (i != 0) {
            p = *(u8 **)(lbl_1_bss_12068 + 8);
        } else {
            p = *(u8 **)(lbl_1_bss_12068 + 0xC);
        }
        e = p + 7;
        for (j = 0; j < n; j++) {
            if (*e & 4) {
                *e = (u32)*e & ~4;
                Injury_RollRecovery(p, j);
                if (**(u8 **)(p + e[1] * 0x2C + 0x10C) == 0) {
                    *e = (u32)*e & ~2;
                }
            }
            e += 6;
        }
    }
}
#pragma use_lmw_stmw reset

#pragma optimize_for_size on
/* One man of a team's list and the list itself. */
typedef struct {
    u8 pad0[3];
    u8 state;
    u8 pad4[2];
} ListMan3DC048;
typedef struct {
    u8 pad0[4];
    ListMan3DC048 men[10];
} List3DC048;
/* Marks the injured players that were not shown so that they are decided without the scene. */
void Injury_MarkAllPending(void) {
    u8 *state;
    u8 *man;
    u32 n;
    u8 flags;
    u32 i;
    if (((MatchState *)gMatch)->hasDesignatedHitter != 0) {
        n = 10;
    } else {
        n = 9;
    }
    for (; lbl_1_bss_13640 < 2; lbl_1_bss_13640++) {
        if (lbl_1_bss_13640 != 0) {
            man = *(u8 **)(lbl_1_bss_12068 + 8);
        } else {
            man = *(u8 **)(lbl_1_bss_12068 + 0xC);
        }
        for (i = lbl_1_bss_13641, state = &((List3DC048 *)man)->men[i].state; i < n; state += 6, i++) {
            u8 flags = *state;
            if (!(flags & 4) && (flags & 2)) {
                *state = flags | 4;
            }
        }
    }
}
#pragma optimize_for_size reset

/* Keeps moving everyone while the players leave the field. */
void Play_UpdateLeaveField(void) {
    Play_UpdateCallText();
    Ball_Update();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
}

typedef struct { u8 v; u8 p[3]; s16 t; u8 r[0xA6]; } E3DC138;
typedef struct { u8 pad[0x225E]; E3DC138 e[4]; } B3DC138;
/* In baserunning practice, tells how far the last runner has gone, or nothing if there is no room for another. */
s32 Practice_GetLastRunnerStep(void) {
    u8 i;
    u8 n = 0;
    s32 min = 8;
    for (i = 0; i < 4; i++) {
        if (((FieldPlay *)gField)->runner[i].flags < 0) {
            n++;
            if (min > (s8)((B3DC138 *)gField)->e[i].v) {
                min = ((B3DC138 *)gField)->e[i].v;
            }
        }
    }
    if (n == 4) {
        min = 0;
    }
    return min;
}
#pragma dont_inline off
#pragma auto_inline on
/* The furthest base still to be run by the four runners, 0 when all of them are out. */
static inline u8 nearest3DC218(void) {
    s32 nearest;
    u8 out;
    u8 i;
    u8 *runner;
    nearest = 8;
    out = 0;
    for (i = 0; i < 4; i++) {
        runner = gField + i * 0xAC;
        if (*(s16 *)(runner + 0x2262) < 0) {
            out++;
            if (nearest > (s8)gField[i * 0xAC + 0x225E]) {
                nearest = gField[i * 0xAC + 0x225E];
            }
        }
    }
    if (out == 4) {
        nearest = 0;
    }
    return nearest;
}
/* One frame of baserunning practice: one button ends it and another brings a new runner. */
void Practice_UpdateBaserunning(void) {
    u32 buttons;
    if (((MatchState *)gMatch)->menuTeam != 0) {
        ((FieldPlay *)gField)->unk28C = 0;
        ((FieldPlay *)gField)->unk288 = 0;
    }
    (((FieldPlay *)gField)->time)++;
    Hud_UpdateRunnerName();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    Bases_Update();
    buttons = Buttons_GetPressed((void *)((u32)Buttons_Get()), 0, 0);
    if (buttons & 1) {
        ((MatchState *)gMatch)->isStepDone = 1;
    } else if (((MatchState *)gMatch)->menuTeam == 0 && (buttons & 2)) {
        if (nearest3DC218() > 1) {
            Match_NextBatter();
            Runner_TryAddPracticeRunner();
        }
    }
}
#pragma auto_inline reset
#pragma dont_inline reset

void fn_1_3DC3C4(void) {
    (((FieldPlay *)gField)->time)++;
    Play_UpdateCallText();
    Hud_BlinkHitSign();
    Hud_UpdateFielderName();
    Hud_UpdateScorePanel();
    Ball_Update();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    if (--(((FieldPlay *)gField)->timer) == 0) {
        ((MatchState *)gMatch)->endKind = 3;
        Match_SetPhase(6);
        Screen_StartFadeOut(0xC);
        ((FieldPlay *)gField)->state = 0xB;
        ((FieldPlay *)gField)->stateStep = 0;
    }
}

/* Keeps everyone moving after the play has ended, until the match goes on. */
void Play_UpdateFinished(void) {
    ((FieldPlay *)gField)->time += 1;
    Ball_Update();
    PlayCamera_Update((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40);
    Defense_UpdateFielders();
    Bases_Update();
    Umpire_Update();
    Play_UpdateCallText();
}

/* Changes the stage in which a play is. */
void Play_SetState(u8 arg0) {
    ((FieldPlay *)gField)->state = arg0;
    ((FieldPlay *)gField)->stateStep = 0;
}

void fn_1_3DC4E4(void) {
    s32 t = ((FieldPlay *)gField)->unk114;
    u32 mode;
    switch (t) {
    case 1:
    case 2:
    case 3:
        mode = 2;
        break;
    case 4:
        mode = 3;
        break;
    case 5:
        mode = 4;
        break;
    default:
        mode = 1;
        break;
    }
    if (Play_IsGameEndingHomeRun()) {
        Sound_PlayEffect(Engine_GetSound(), 0);
    } else if (mode == 1) {
        Sound_PlayEffect(Engine_GetSound(), 0x3c0a);
    } else if (mode == 2) {
        Sound_PlayEffect(Engine_GetSound(), 0);
    } else if (mode == 3) {
        Sound_PlayEffect(Engine_GetSound(), 0);
    } else if (mode == 4) {
        Sound_PlayEffect(Engine_GetSound(), 0);
    }
}

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

int QuickPlay_IsActive(void);

#pragma dont_inline off

const u8 lbl_1_rodata_28A74[76] = {
    65, 8, 0, 0, 65, 19, 51, 51, 65, 36, 204, 205, 0, 15, 0, 0, 63, 76, 204, 205, 63, 130, 143, 92, 63, 147, 51, 51,
    65, 11, 51, 51, 65, 6, 102, 102, 0, 30, 0, 0, 65, 24, 0, 0, 65, 12, 204, 205, 65, 40, 0, 0, 65, 19, 51, 51, 65,
    44, 204, 205, 65, 20, 204, 205, 65, 40, 0, 0, 65, 44, 204, 205, 0, 15, 0, 0
};

void (*gOverFenceSteps[4])(void) = {
    (void (*)(void))Play_ShowOverFence, (void (*)(void))Play_WaitOverFence, (void (*)(void))Play_UpdateHomeRunTrot,
    (void (*)(void))Play_FinishHomeRunTrot
};
void (*lbl_1_data_131A20[2])(void) = { (void (*)(void))Play_UpdateLeaveField, 0 };

f32 lbl_1_bss_13644;
u8 lbl_1_bss_13642;
u8 lbl_1_bss_13641;
u8 lbl_1_bss_13640;

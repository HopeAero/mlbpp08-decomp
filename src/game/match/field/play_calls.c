/* Functions from 0x00330FAC to 0x003880DC of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/field/types.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/match/field/fielder.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/field/play_calls.h"
#include "game/menu/ability_plate.h"
#include "game/model/model.h"
#include "game/sound/commentary_task.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/match/injury_scene.h"
#include "game/quick_play/mini_match.h"
#include "game/stadium/ballpark.h"
#include "game/match/announcer.h"
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);

extern void *gField;

static inline s32 fn_1_368894_chk(s32 i) {
    return ((FieldPlay *)gField)->runner[i].flags & 0x8000;
}
extern void *gStadium;
extern void Hud_ShowHitSign(s32 arg0, s32 arg1);
extern u8 **lbl_1_bss_12068;
extern void Hud_DrawScorePanel(s32, s32, s32);

extern void *gCurrentFielder;
extern void *gMatch;
extern f32 gBasePositions[];
static inline s32 fn_1_368984_check(void) {
    u8 *p = gField;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (*(s16 *)(p + i * 0xAC + 0x2262) < 0) {
            return 0;
        }
    }
    return 1;
}
#pragma cplusplus on
static inline void releaseState3797F0(void *state) {
    if (state) {
        ((VObj3858A4 *)state)->vf08();
    }
}
static inline void setVisible3797F0(VObj37C *obj, int visible) {
    ((VObj3858A4 *)obj)->vf10(visible);
}
#pragma cplusplus reset

void* Hud_HidePlayerName(void);
extern void Hud_HideHitSign(void*);
/* split prep (CpuField_Reset): */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 *gAtBat;

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma always_inline on
static inline void Set1364C_48(s16 v) {
    M2C_FIELD(gCurrentFielder, s16 *, 0x48) = v;
}
#pragma always_inline reset

#pragma opt_strength_reduction off
#pragma opt_unroll_loops on

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#define CATCH_PLAYER(type, off) M2C_FIELD((u8 *)gField + player * 0x150, type *, off)

static inline s32 CatchMovingAt368D38(const u8 *entry) {
    if (0.0f == M2C_FIELD(entry, f32 *, 0x2D4) && 0.0f == M2C_FIELD(entry, f32 *, 0x2D8)) {
        return 0;
    }
    return 1;
}

static inline s32 CatchMoving368D38(s32 player) {
    if ((u32)player >= 9) {
        return 0;
    }
    return CatchMovingAt368D38((u8 *)gField + player * 0x150);
}

static inline s32 CatchStateAt368D38(const void *state) {
    if (M2C_FIELD(state, u8 *, 0x31FE) == 0 ||
        (M2C_FIELD(state, u8 *, 0x31FE) == 1 &&
         M2C_FIELD(state, u8 *, 0x22) && !M2C_FIELD(state, u32 *, 0x1CC))) {
        return 1;
    }
    return 0;
}

static inline s32 CatchState368D38(void) {
    return CatchStateAt368D38(gField);
}

static inline s32 CatchVariant368D38(void) {
    if (M2C_FIELD(gAtBat, s16 *, 0x3767E) > 0.5f && CatchState368D38()) {
        return 1;
    }
    return 0;
}

static inline s32 CatchSpecial368D38(s32 player) {
    if (CATCH_PLAYER(u8, 0x2BC) == 1 && (u8)(CATCH_PLAYER(u8, 0x2BD) - 11) <= 2) {
        return 1;
    }
    return 0;
}

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

static inline void Set1364C_B0(f32 x, f32 y) {
    ((FieldFielder *)gCurrentFielder)->diveVx = x;
    ((FieldFielder *)gCurrentFielder)->diveVz = y;
}

#pragma dont_inline on

#pragma dont_inline reset

#define STEER_OR(a) \
    { \
        SteerBits tbl = *(SteerBits *)lbl_1_rodata_277AC; \
        if (*(u16 *)((u8 *)gField + 2) % 2 == 0) { \
            u8 *q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
            *(s16 *)(q + 0x3F8) = 0; \
            *(s16 *)(q + 0x3FA) = 0; \
            q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
            *(u32 *)(q + 0x3FC) |= tbl.v[a]; \
        } \
    }
#define STEER_AIM(a) \
    { \
        u8 *q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
        Math_GetStickForDir(Math_GetDirTo(*(f32 *)(q + 0x2C8), *(f32 *)(q + 0x2CC), ((SteerPt *)gBasePositions)[a].x, ((SteerPt *)gBasePositions)[a].y), q + 0x3F8, q + 0x3FA); \
    }
#define STEER_OR_V(a, v) \
    { \
        SteerBits tbl = *(SteerBits *)lbl_1_rodata_277AC; \
        if ((v) % 2 == 0) { \
            u8 *q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
            *(s16 *)(q + 0x3F8) = 0; \
            *(s16 *)(q + 0x3FA) = 0; \
            q = (u8 *)gField + ((u8 *)gField)[0x31FC] * 0x150; \
            *(u32 *)(q + 0x3FC) |= tbl.v[a]; \
        } \
    }
#define STEER_SEL(a) \
    if (Defense_GetBaseFielder(a)) { \
        STEER_OR(a); \
    } else { \
        STEER_AIM(a); \
    }

#define FIELD_STATE(type, off) M2C_FIELD(gField, type *, off)
#define FIELD_BALL(type, off) M2C_FIELD(gMatch, type *, off)
#define FIELD_CTRL(type, off) M2C_FIELD(gCurrentFielder, type *, off)
#define FIELD_INDEX FIELD_STATE(u8, 0x31FC)
#define FIELD_TIME FIELD_STATE(u16, 2)
#define FIELD_FLAGS FIELD_CTRL(u32, 0x14C)

#pragma dont_inline on

#pragma dont_inline reset

/* declarations for the block moved up for the split at CpuField_Reset: */

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 fn_1_367188_chk(s32 v) {
    if ((u32)(v - 0x16D) <= 0x11 || (u32)(v - 0x1A5) <= 5) {
        return 1;
    }
    return 0;
}

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset
// Base of the 0xAC-byte record of runner `i` in the field state (fields at +0x2230).
static inline u8 *runnerAt375224(u8 *field, s32 i) {
    return field + i * 0xAC;
}

#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

/* Hides the name of the player and the hit or error sign before they are drawn again. */
void Hud_ClearPlaySigns(void) { Hud_HideHitSign(Hud_HidePlayerName()); }

/* Tells whether the batter is a pinch hitter in his first turn at bat. */
s32 Match_IsPinchHitterAtBat(void) {
    s32 ret = 0;
    u8 *p = ((MatchState *)gMatch)->batter.unk10;
    if (p[0x36] == 0xB && p[0x37] == 0xB && p[6] == 0) {
        ret = 1;
    }
    return ret;
}

/* Tells whether the batter is a pinch hitter who has just finished his first turn at bat. */
s32 Match_HasPinchHitterBatted(void) {
    s32 ret = 0;
    u8 *p = ((MatchState *)gMatch)->batter.unk10;
    if (p[0x36] == 0xB && p[0x37] == 0xB && p[6] == 1) {
        ret = 1;
    }
    return ret;
}
#pragma opt_lifetimes off

/* what this play means for the score, one bit for each thing; 1, 2, 4, 8 say how far the hit goes */
u8 Play_GetHomeRunKind(void) {
    u8 *p;
    s32 all;
    u8 flags = 0;
    if (!Match_IsPracticeMode()) {
        switch (((FieldPlay *)gField)->unk114) {
        case 1:
        case 2:
        case 3:
            if (((MatchTeam *)lbl_1_bss_12068[0])->runs + 2 > ((MatchTeam *)lbl_1_bss_12068[1])->runs && ((MatchTeam *)lbl_1_bss_12068[0])->runs < ((MatchTeam *)lbl_1_bss_12068[1])->runs) {
                flags |= 0x20;
            }
            break;
        case 4:
            if (((MatchTeam *)lbl_1_bss_12068[0])->runs + 3 > ((MatchTeam *)lbl_1_bss_12068[1])->runs && ((MatchTeam *)lbl_1_bss_12068[0])->runs < ((MatchTeam *)lbl_1_bss_12068[1])->runs) {
                flags |= 0x20;
            }
            break;
        case 5:
            if (((MatchTeam *)lbl_1_bss_12068[0])->runs + 4 > ((MatchTeam *)lbl_1_bss_12068[1])->runs && ((MatchTeam *)lbl_1_bss_12068[0])->runs < ((MatchTeam *)lbl_1_bss_12068[1])->runs) {
                flags |= 0x20;
            }
            break;
        }
        if (Play_IsGameEndingHomeRun()) {
            flags |= 0x40;
        }
        if (((MatchState *)gMatch)->inning == 1 && (lbl_1_bss_12068[0] + 0x806)[((MatchState *)gMatch)->inning] == 0 &&
            ((MatchTeam *)lbl_1_bss_12068[0])->current == 0 && !(flags & 0x40)) {
            flags |= 0x80;
        }
        p = ((MatchState *)gMatch)->batter.unk10;
        all = 0;
        if (p[0x36] == 0xB && p[0x37] == 0xB && p[6] == 0) {
            all = 1;
        }
        if (all && !(flags & 0x80)) {
            flags |= 0x10;
        }
    }
    switch (((FieldPlay *)gField)->unk114) {
    case 1:
    case 2:
    case 3:
        flags = (u8)(flags | 2);
        break;
    case 4:
        flags = (u8)(flags | 4);
        break;
    case 5:
        flags = (u8)(flags | 8);
        break;
    default:
        flags = (u8)(flags | 1);
        break;
    }
    return flags;
}
#pragma opt_lifetimes reset
#pragma opt_lifetimes off
/* 1 when the runs of this hit win the game or end it early */
u8 Play_IsGameEndingHomeRun(void) {
    u8 ends = 0;
    u16 batting = ((MatchTeam *)lbl_1_bss_12068[0])->runs;
    u16 fielding = ((MatchTeam *)lbl_1_bss_12068[1])->runs;
    switch (((FieldPlay *)gField)->unk114) {
    case 1:
    case 2:
    case 3:
        batting = (u16)(batting + 2);
        break;
    case 4:
        batting = (u16)(batting + 3);
        break;
    case 5:
        batting = (u16)(batting + 4);
        break;
    default:
        batting = (u16)(batting + 1);
        break;
    }
    if (((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->unk1 && ((MatchState *)gMatch)->bottom && fielding < batting) {
        return 1;
    }
    if (((MatchState *)gMatch)->inning < ((MatchState *)gMatch)->unk1 && ((MatchState *)gMatch)->bottom &&
        ((MatchState *)gMatch)->unk27 && batting - fielding >= ((MatchState *)gMatch)->unk27) {
        ends = 1;
    }
    return ends;
}

#pragma opt_lifetimes reset

/* asks for the sign of what has just been called: which one (+0x52) and for how many frames (+0x53) */
#define SIGN377604(kind, frames) \
    M2C_FIELD(gField, u8 *, 0x52) = kind; \
    M2C_FIELD(gField, u8 *, 0x53) = frames

static inline f32 abs377604(f32 v) {
    return __fabs(v);
}
static inline s32 foul377604(f32 x, f32 z) {
    if (z >= -1.7f || -1.7f - z < (f32)__fabs(x)) {
        return 1;
    }
    return 0;
}
static inline s32 foulB377604(f32 x, f32 z) {
    if (z >= -1.7f || -1.7f - z < abs377604(x)) {
        return 1;
    }
    return 0;
}
static inline s32 foulC377604(void) {
    f32 z = ((FieldPlay *)gField)->ballZ;
    f32 x = ((FieldPlay *)gField)->ballX;
    if (z >= -1.7f || -1.7f - z < (f32)__fabs(x)) {
        return 1;
    }
    return 0;
}

/* Shows on the screen the word of an umpire's call: out, foul, safe, fair and so on. */
void Umpire_ShowCallText(s32 call) {
    if (((FieldPlay *)gField)->unk1D8 < 99) {
        ((FieldPlay *)gField)->unk1D8++;
    }
    switch (call) {
    case 2:
        SIGN377604(0, 40);
        break;
    case 3:
        SIGN377604(3, 40);
        break;
    case 7:
        if (((FieldPlay *)gField)->infieldFly == 0 && !Match_IsHomeRunMode()) {
            if (((FieldPlay *)gField)->ballZ >= -1.7f || -1.7f - ((FieldPlay *)gField)->ballZ < abs377604(((FieldPlay *)gField)->ballX)) {
                SIGN377604(1, 40);
                break;
            }
        }
        return;
    case 8:
        SIGN377604(2, 40);
        break;
    case 10:
        SIGN377604(5, 60);
        break;
    case 12:
        SIGN377604(4, 40);
        break;
    case 20:
        SIGN377604(6, 120);
        break;
    case 28:
        SIGN377604(7, 60);
        break;
    case 30:
        SIGN377604(10, 80);
        break;
    }
    ((FieldPlay *)gField)->unk1C0 = 0;
    if (QuickPlay_IsActive()) {
        MiniMatch_ShowUmpireCall(((FieldPlay *)gField)->unk52, 60);
    }
}

extern void Hud_PlaceHomeRunDistance(s32, s32);
extern void Hud_HideScorePanel();
extern void Hud_HideRunnerMarkers();
extern void Hud_HideWindPanel();
extern void Hud_HideFielderArrows();
extern void Hud_HidePitchPanel(void);
/* Shows the distance of a home run and the batter's home run number, and hides the other panels. */
void Hud_ShowHomeRunPanel(s32 arg0) {
    Hud_PlaceHomeRunDistance((u16)((MatchState *)gMatch)->hitDistance, arg0);
    Hud_HideScorePanel();
    Hud_HideRunnerMarkers();
    Hud_HideWindPanel();
    Hud_HideFielderArrows();
    Hud_HidePitchPanel();
}

extern void Hud_SetBatterName(s32, s32);
/* Shows the name of the batter who has hit the home run. */
void Hud_ShowBatterName(s32 arg0, s32 arg1) {
    Hud_SetBatterName(arg0, arg1);
}

extern void PlayScene_SetHomeRunTitle(void *, u32);
/* Shows the words of a home run, by its kind, and lets the commentators talk about it. */
void Hud_ShowHomeRunTitle(void) {
    u32 sp = (u8)Play_GetHomeRunKind();
    if (*((u8 *)gField + 0x1BF) != 0) {
        PlayScene_SetHomeRunTitle(Play_GetScene(), sp);
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallHomeRun(CommentaryTask_Get());
    }
}

extern void PlayScene_UpdateOuts();
/* Refreshes the lamps of the outs; one more blinks while an infield fly is in the air. */
void Hud_UpdateOuts(void) {
    u32 v = *((u8 *)gMatch + 0x1C);
    if (*((u8 *)gField + 0x5A) != 0 && *((u8 *)gField + 0x31FE) == 0 && (((FieldPlay *)gField)->time & 8) != 0) {
        v++;
    }
    if (Play_GetScene() != 0) {
        PlayScene_UpdateOuts(Play_GetScene(), (u8)v);
    }
}

/* Stops showing the name of the fielder. */
void Hud_HideFielderName(void) {
    *(s16 *)((u8 *)gField + 0x20) = 0;
}

/* Refreshes the panel with the score of both teams after a run. */
void Hud_UpdateScorePanel(void) {
    if (((MatchState *)gMatch)->bottom != 0) {
        Hud_DrawScorePanel(((MatchTeam *)lbl_1_bss_12068[1])->runs, ((FieldPlay *)gField)->unk102, 2);
    } else {
        Hud_DrawScorePanel(((FieldPlay *)gField)->unk102, ((MatchTeam *)lbl_1_bss_12068[1])->runs, 1);
    }
}

/* Starts to show the panel with the new score. */
void Hud_StartScorePanel(void) {
    if (((FieldPlay *)gField)->overFence != 0 || ((FieldPlay *)gField)->inningOver != 0) {
        return;
    }
    ((FieldPlay *)gField)->unk102 = ((MatchTeam *)lbl_1_bss_12068[0])->runs;
    ((FieldPlay *)gField)->unk100 = 0x5A;
}

/* Shows the name of the fielder who goes for the ball or has just taken it. */
void Hud_UpdateFielderName(void) {
    extern void Hud_SetPlayerName(s32, s32);
    if (((FieldPlay *)gField)->thrown != 0) {
        if (((FieldPlay *)gField)->unk20 == 0) {
            return;
        }
        ((FieldPlay *)gField)->unk20--;
    }
    if (((FieldPlay *)gField)->thrown != 0 &&
        ((FieldPlay *)gField)->chosen != ((FieldPlay *)gField)->holder) {
        return;
    }
    Hud_SetPlayerName(M2C_FIELD((u8 *)gField + (((FieldPlay *)gField)->chosen - 1) * 0x150, s32 *, 0x2B4),
                ((FieldPlay *)gField)->chosen);
}

extern void Hud_SetPlayerName(s32, s32);

/* Keeps the name of the fielder on the screen for a second and a half more. */
void Hud_KeepFielderName(void) {
    *(s16 *)((u8 *)gField + 0x20) = 0x5A;
}

/* Starts to show the name of the fielder, if the ball did not leave the field. */
void Hud_StartFielderName(void) {
    u8 *p = gField;
    if (((s8)p[9] | p[0x54]) != 0) {
        return;
    }
    if (p[0x3202] != 0) {
        if (p[0x3204] != p[0x3208]) {
            return;
        }
    }
    *(s16 *)(p + 0x20) = 0x5A;
}

/* In baserunning practice, shows for a moment the name of the runner who starts. */
void Hud_UpdateRunnerName(void) {
    u8 *q;
    if (((FieldPlay *)gField)->unk20 == 0) {
        return;
    }
    ((FieldPlay *)gField)->unk20 -= 1;
    q = *(u8 **)((u8 *)gField + 0x11C);
    if (q == 0) {
        return;
    }
    Hud_SetPlayerName(*(s32 *)(q + 0x90), *(u8 *)(*(u8 **)((u8 *)gMatch + 0x20000 - 0x6110) + **(u8 **)(q + 0x8C) * 6 + 9));
}

/* Blinks the sign that tells whether it was a hit, an error or a fielder's choice. */
void Hud_BlinkHitSign(void) {
    u8 *p;
    if (((FieldPlay *)gField)->unkEA == 0) {
        return;
    }
    ((FieldPlay *)gField)->unkEA -= 1;
    p = gField;
    if (*(u16 *)(p + 0xEA) & 0x10) {
        Hud_ShowHitSign(p[0xE8], p[0xE9]);
    }
}

/* Starts the sign that tells whether it was a hit, an error or a fielder's choice. */
void Hud_StartHitSign(u8 arg0) {
    ((FieldPlay *)gField)->unkE9 = 0;
    if (arg0 == 1) {
        ((FieldPlay *)gField)->unkE9 = ((FieldPlay *)gField)->chargedNumber;
    }
    ((FieldPlay *)gField)->unkE8 = arg0;
    ((FieldPlay *)gField)->unkEA = 0x100;
    Ballpark_ShowHitSign(gStadium, gMatch, arg0);
    if (Announcer_Get() != 0) {
        Announcer_CallHitSign(Announcer_Get());
    }
}

extern void* gPlayScene[];
#pragma dont_inline on
/* Gives the scene of the field: the models of players, ball and marks and the panels seen during a play. */
void* Play_GetScene(void) { return gPlayScene[0]; }

/* Creates the scene of the field with its models and panels. */
void *Play_CreateScene(s32 arg0, s32 arg1, s32 arg2) {
    extern void *PlayScene_Create(void *, s32);
    extern void PlayScene_Start(void *);
    void *p = Memory_New(0x170);
    if (p != 0) {
        p = PlayScene_Create(p, arg0);
    }
    if (p != 0) {
        Task_Start(p, (void *)arg1, arg2);
        PlayScene_Start(p);
    }
    return p;
}

extern void *PlayScene_Create(void *, s32);
extern void PlayScene_Start(void *);

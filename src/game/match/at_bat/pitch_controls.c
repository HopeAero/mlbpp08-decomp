/* Pitch and AtBatScene. Code from 0x260868 to 0x261C58 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/system/engine.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/at_bat/pitch_controls.h"
#include "game/match/at_bat/pitch_delivery.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/match/remote_shake.h"
#include "game/model/plate_group.h"
#include "game/anim/pitcher_anim.h"
#include "game/arrange/strength_chart.h"
#include "game/arrange/uniform_editor.h"
#include "game/profile/profile_match.h"
#include "game/success/success_ability_learn.h"
#include "game/ui/points_screen.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/match/at_bat/at_bat_scene_data.h"

extern u8 *gAtBat;
extern u8 *gGameState;
extern u8 *gMatch;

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
void Pitch_SelectSlot(u32 buttons);
#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset
static const u32 masks260868[4] = { 0, 0x100, 0x200, 0x400 };
#pragma use_lmw_stmw on
/* Reads whether the pitcher is told to throw to a base with a runner, and to which one. */
void Pitch_ReadPickoffOrder(void *arg0) {
    void AtBat_NotifyPitcher(s32);
    u32 pad;
    s32 k;

    if (((AtBatState *)gAtBat)->mode == 0) {
        if (!(((AtBatState *)gAtBat)->pitcherHeld & 0xf800)) {
            pad = ((AtBatState *)gAtBat)->pitcherPressed;
            for (k = 1; k <= 3; k++) {
                if ((pad & masks260868[k]) && ((MatchState *)gMatch)->runner[k].player != 0xff) {
                    ((AtBatState *)gAtBat)->mode = k;
                    ((MatchState *)gMatch)->pickoff = 1;
                    if (((AtBatState *)gAtBat)->mode != 0) {
                        AtBat_NotifyPitcher(6);
                    }
                }
            }
        }
    } else {
        if ((((AtBatState *)gAtBat)->pitcherHistory[1] & ((AtBatState *)gAtBat)->pitcherHistory[0] & masks260868[((AtBatState *)gAtBat)->mode])
            & (((AtBatState *)gAtBat)->pitcherHistory[3] & ((AtBatState *)gAtBat)->pitcherHistory[2])) {
            if (((MatchState *)gMatch)->pickoff == 1) {
                ((MatchState *)gMatch)->pickoff = 0;
            }
        }
        if ((s8)Player_HasPickoffTrait(((void *)((MatchState *)gMatch)->fielder[0].who))) {
            ((MatchState *)gMatch)->pickoff = 1;
        } else if (((MatchState *)gMatch)->cpuPitches != 0) {
            ((MatchState *)gMatch)->pickoff = Rand_GetUpTo(2);
        }
    }
}
#pragma use_lmw_stmw reset

static const u32 lbl_1_rodata_211D8[4] = { 0, 0x100, 0x200, 0x400 };
static const u8 lbl_1_rodata_211E8[32] = { 0,0,1,1, 4,4,0,0, 6,2,1,1, 5,3,6,2, 2,6,1,1, 3,5,2,6, 0,0,1,1, 4,4,0,0 };

s32 Pitch_IsPickoffOrdered(void) {
    u8 *p = gAtBat;
    s32 ret = 0;
    u8 b = ((AtBatState *)p)->mode;
    s32 i;
    if (b == 0) {
        u32 f = ((AtBatState *)p)->pitcherHeld;
        if ((f & 0xF800) == 0) {
            for (i = 1; i < 4; i++) {
                if ((f & lbl_1_rodata_211D8[i]) && ((MatchState *)gMatch)->runner[i].player != 0xFF) {
                    return 1;
                }
            }
        }
    } else if ((((AtBatState *)p)->pitcherHistory[1] & ((AtBatState *)p)->pitcherHistory[0] & lbl_1_rodata_211D8[b])
               & (((AtBatState *)p)->pitcherHistory[3] & ((AtBatState *)p)->pitcherHistory[2])) {
        ret = 1;
    }
    return ret;
}

/* 0 or 1 from the byte at gMatch+0x19, inverted when gAtBat+0x375D8 is 1. */
static inline s32 SelectedVariant(void) {
    s32 variant = ((MatchState *)gMatch)->leftPitcher != 0;
    if (((AtBatState *)gAtBat)->view == 1) {
        variant ^= 1;
    }
    return variant;
}

u32 Pitch_GetSlotForStick(u32 buttons) {
    s32 kind = fn_1_952A4(buttons);
    return lbl_1_rodata_211E8[kind * 2 + SelectedVariant()];
}

#pragma dont_inline on
void Pitch_SelectSlot(u32 buttons) {
    void *pitcher = (void *)((MatchState *)gMatch)->fielder[0].who;
    u32 kind = Pitch_GetSlotForStick(buttons);
    u8 level;
    if (kind == 0) {
        kind = ((AtBatState *)gAtBat)->pitchSlot;
    }
    if (((AtBatState *)gAtBat)->pitcherHeld & 0x20) {
        if (1 <= kind && kind <= 6) {
            kind += 6;
        } else if (kind == 0) {
            kind = 7;
        }
    }
    level = Player_GetPitchType(pitcher, kind);
    if (level != 0) {
        ((AtBatState *)gAtBat)->pitchSlot = kind;
        ((AtBatState *)gAtBat)->slotSelected = level;
        ((AtBatState *)gAtBat)->pitchKind = level;
        ((AtBatState *)gAtBat)->intentionalBall = 0;
        ((AtBatState *)gAtBat)->stepOffTimer = 0;
    } else {
        Pitch_SelectFastball();
        ((AtBatState *)gAtBat)->stepOffTimer = 1;
    }
}
#pragma dont_inline reset
void Pitch_SelectHeldSlot(void) {
    u32 v = ((AtBatState *)gAtBat)->pitcherHeld;
    if (v & 0xF) {
        Pitch_SelectSlot(v);
    }
}

#pragma dont_inline on
u32 Pitch_GetRecentStick(u32 arg0, u32 *arg1) {
    u32 res = arg0;
    u32 i;
    if ((res & 0xF) == 0 && (arg1[0] & 0xF) != 0) {
        for (i = 0; i < 4; i++) {
            res |= fn_1_952A4(arg1[i]);
        }
    }
    return res;
}
#pragma dont_inline reset

void Pitch_UpdateSelection(void) {
    u32 a = Pitch_GetRecentStick(((AtBatState *)gAtBat)->pitcherHeld, (u32 *)((u8 *)((AtBatState *)gAtBat)->pitcherHistory)) & 0x2F;
    if (a ^ (((AtBatState *)gAtBat)->pitcherHistory[0] & 0x2F)) {
        Pitch_SelectSlot(a);
    }
    if (((AtBatState *)gAtBat)->pitcherPressed & 0x80) {
        ((AtBatState *)gAtBat)->intentionalBall = 1;
        ((AtBatState *)gAtBat)->pitchSlot = 1;
        ((AtBatState *)gAtBat)->pitchKind = 1;
        ((AtBatState *)gAtBat)->stepOffTimer = 0;
    }
    if (((AtBatState *)gAtBat)->stepOffTimer > 0) {
        (((AtBatState *)gAtBat)->stepOffTimer)++;
        if (((AtBatState *)gAtBat)->stepOffTimer > 6) {
            ((AtBatState *)gAtBat)->stepOffTimer = 0;
            ((AtBatState *)gAtBat)->stepOff = 1;
        }
    }
}

void Pitch_SelectFastball(void) {
    ((AtBatState *)gAtBat)->pitchSlot = 1;
    ((AtBatState *)gAtBat)->pitchKind = Player_GetPitchType((void *)((MatchState *)gMatch)->fielder[0].who, 1);
    ((AtBatState *)gAtBat)->intentionalBall = 0;
}
#pragma opt_common_subs off
#pragma fp_contract off
typedef struct P260E2C { f32 x, y; } P260E2C;
const P260E2C lbl_1_rodata_21208[16] = { { 0,0 }, { 0,0.42f }, { 0,-0.42f }, { 0,0 }, { -0.42f,0 }, { -0.3f,0.3f }, { -0.3f,-0.3f }, { 0,0 }, { 0.42f,0 }, { 0.3f,0.3f }, { 0.3f,-0.3f }, { 0,0 }, { 0,0 }, { 0,0 }, { 0,0 }, { 0,0 } };
static inline s32 Mode260E2C(void) {
    if (((MatchState *)gMatch)->cpuPitches != 0) {
        return 1;
    }
    if (((AtBatState *)gAtBat)->pitcherInput == 1) {
        return 2;
    }
    if (((AtBatState *)gAtBat)->pitcherInput == 2) {
        return 3;
    }
    return 1;
}
#pragma opt_generateconditionalassignments off
#pragma opt_lifetimes off
void Pitch_MoveTarget(void) {
    s32 dir;
    s32 mode;
    f32 x;
    f32 y;
    if (((AtBatState *)gAtBat)->pitcherPressed & 0x80) {
        ((AtBatState *)gAtBat)->intentionalBall = 1;
        ((AtBatState *)gAtBat)->pitchSlot = 1;
        ((AtBatState *)gAtBat)->pitchKind = 1;
    }
    if (((AtBatState *)gAtBat)->intentionalWalk != 0 || ((AtBatState *)gAtBat)->intentionalBall != 0) {
        ((AtBatState *)gAtBat)->catchX = ((MatchState *)gMatch)->leftBatter != 0 ? -10.25f : 10.25f;
        ((AtBatState *)gAtBat)->catchY = 20.2173904f;
        return;
    }
    if (((AtBatState *)gAtBat)->view == 1) {
        if (((MatchState *)gMatch)->cpuPitches != 0) {
            dir = 1;
        } else {
            dir = -1;
        }
    } else {
        dir = 1;
    }
    mode = Mode260E2C();
    if (mode == 1) {
        s32 idx = fn_1_952A4(((s32)((AtBatState *)gAtBat)->pitcherHeld));
        x = lbl_1_rodata_21208[idx].x;
        y = lbl_1_rodata_21208[idx].y;
        ((AtBatState *)gAtBat)->catchX += x * (f32)dir;
        ((AtBatState *)gAtBat)->catchY += y;
    } else if (mode == 2) {
        x = ((AtBatState *)gAtBat)->stick[1][0];
        y = ((AtBatState *)gAtBat)->stick[1][1];
        if (x > 16.0f) {
            x -= 16.0f;
        } else if (x < -16.0f) {
            x += 16.0f;
        } else {
            x = 0.0f;
        }
        if (y > 16.0f) {
            y -= 16.0f;
        } else if (y < -16.0f) {
            y += 16.0f;
        } else {
            y = 0.0f;
        }
        x *= 0.009375f;
        y *= 0.009375f;
        ((AtBatState *)gAtBat)->catchX += x * (f32)dir;
        ((AtBatState *)gAtBat)->catchY += y;
    } else if (mode == 3) {
        x = ((AtBatState *)gAtBat)->stick[1][0];
        y = ((AtBatState *)gAtBat)->stick[1][1];
        x += 80.0f;
        y += 80.0f;
        x *= 0.128125f;
        x += -10.25f;
        y *= 0.10875f;
        y += 1.5673904f;
        ((AtBatState *)gAtBat)->catchX = x * (f32)dir;
        ((AtBatState *)gAtBat)->catchY = y;
    }
    ((AtBatState *)gAtBat)->catchX = Math_ClampFloat(-10.25f, ((AtBatState *)gAtBat)->catchX, 10.25f);
    ((AtBatState *)gAtBat)->catchY = Math_ClampFloat(2.8173904f, ((AtBatState *)gAtBat)->catchY, 20.2173904f);
}
#pragma fp_contract reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset
#pragma opt_generateconditionalassignments reset

#pragma dont_inline on
f32 Math_ClampFloat(f32 arg0, f32 arg1, f32 arg2) {
    if (arg0 < arg1) {
        if (arg1 < arg2) {
            arg1 = arg1;
        } else {
            arg1 = arg2;
        }
    } else {
        arg1 = arg0;
    }
    return arg1;
}

void Pitch_UpdateHeldRelease(void) {
    f32 r;
    f32 v;
    ((AtBatState *)gAtBat)->ringOn = 1;
    if (((AtBatState *)gAtBat)->pitcherPressed & 0x10) {
        r = Math_ClampFloat(0.0f, ((AtBatState *)gAtBat)->timing - 0.060000002f, 0.6f);
        v = 0.5f * (1.0f - r / 0.6f);
        ((AtBatState *)gAtBat)->timing = r;
        ((AtBatState *)gAtBat)->unk37708 = v;
    }
}

void Pitch_CheckReleasePassed(void) {
    void *p = AtBatScene_GetPlateGroup(AtBatScene_Get());
    f32 t = PitcherAnim_GetReleaseFrame(p);
    if (Anim_GetControllerFrame(PlateGroup_GetPitcherAnim(p)) - t >= -22.0f) {
        ((AtBatState *)gAtBat)->fading = 1;
        (((AtBatState *)gAtBat)->releaseFrameOut)++;
    }
}

void *AtBatScene_GetPlateGroup(void *arg0) { return ((AtBatScene *)arg0)->plateGroup; }

void Pitch_CountAfterRelease(void) {
    if (((AtBatState *)gAtBat)->fading != 0) {
        (((AtBatState *)gAtBat)->releaseFrameOut)++;
    }
}

#pragma dont_inline on
void Pitch_ChargeRelease(void) {
    ((AtBatState *)gAtBat)->ringOn = 1;
    (((AtBatState *)gAtBat)->releaseCharge)++;
    if (((AtBatState *)gAtBat)->releaseCharge <= 0x20 && (((AtBatState *)gAtBat)->pitcherHeld & 0x10)) {
        ((AtBatState *)gAtBat)->timing = Math_ClampFloat(0.0f,
            ((AtBatState *)gAtBat)->timing - 0.03125f,
            1.0f);
    }
}
#pragma fp_contract off
void Pitch_ReadReleaseTiming(void) {
    void *obj = AtBatScene_GetPlateGroup(AtBatScene_Get());
    f32 t = PitcherAnim_GetReleaseFrame(obj);
    f32 d = Anim_GetControllerFrame(PlateGroup_GetPitcherAnim(obj)) - t;
    if (d >= -20.0f) {
        f32 s = 20.0f + d;
        f32 v;
        f32 m = 0.0025f * s;
        ((AtBatState *)gAtBat)->ring2On = 1;
        v = Math_ClampFloat(0.0f, ((f32 (*)(f32))Math_GetAbsoluteFloat)(1.0f - m * s), 1.0f);
        if (((AtBatState *)gAtBat)->waveOn == 0) {
            ((AtBatState *)gAtBat)->unk3770C = v;
            if (((AtBatState *)gAtBat)->pitcherPressed & 0x10) {
                ((AtBatState *)gAtBat)->waveOn = 1;
                ((AtBatState *)gAtBat)->unk37708 = v;
                ((AtBatState *)gAtBat)->unk37704 = d;
            }
        }
    }
    if (((AtBatState *)gAtBat)->waveOn != 0) {
        (((AtBatState *)gAtBat)->releaseFrame)++;
    }
}
#pragma fp_contract reset
#pragma fp_contract off
void Pitch_UpdateLateRelease(void) {
    void *obj = AtBatScene_GetPlateGroup(AtBatScene_Get());
    f32 t = PitcherAnim_GetReleaseFrame(obj);
    f32 d = Anim_GetControllerFrame(PlateGroup_GetPitcherAnim(obj)) - t;
    if (((AtBatState *)gAtBat)->ring2On != 0) {
        f32 s = 20.0f + d;
        f32 v;
        f32 m = 0.0025f * s;
        v = Math_ClampFloat(0.0f, ((f32 (*)(f32))Math_GetAbsoluteFloat)(1.0f - m * s), 1.0f);
        if (((AtBatState *)gAtBat)->waveOn == 0) {
            ((AtBatState *)gAtBat)->unk3770C = v;
        }
    }
    if (((AtBatState *)gAtBat)->waveOn != 0) {
        (((AtBatState *)gAtBat)->releaseFrame)++;
    }
    if (d >= 4.0f) {
        ((AtBatState *)gAtBat)->fading = 1;
        (((AtBatState *)gAtBat)->releaseFrameOut)++;
    }
}
#pragma fp_contract reset

void Pitch_ResetRelease(void) {
    extern u8 *gAtBat;
    extern u8 *gMatch;
    s8 *p;
    ((AtBatState *)gAtBat)->intentionalBall = 0;
    ((AtBatState *)gAtBat)->releaseCharge = 0;
    ((AtBatState *)gAtBat)->releaseFrame = 0;
    ((AtBatState *)gAtBat)->releaseFrameOut = 0;
    ((AtBatState *)gAtBat)->ringOn = 0;
    ((AtBatState *)gAtBat)->ring2On = 0;
    ((AtBatState *)gAtBat)->waveOn = 0;
    ((AtBatState *)gAtBat)->fading = 0;
    p = ((MatchTeam *)((MatchState *)gMatch)->teams[1])->options;
    if (((MatchOptions *)p)->cpuPitches == 0 && ((MatchOptions *)p)->unk14 != 0) {
        ((AtBatState *)gAtBat)->unk376FC = 1.0f - ((AtBatState *)gAtBat)->control / 255.0f;
        ((AtBatState *)gAtBat)->timing = 1.0f;
        ((AtBatState *)gAtBat)->unk37708 = 1.0f;
        ((AtBatState *)gAtBat)->unk3770C = 1.0f;
        ((AtBatState *)gAtBat)->unk37704 = 1.1754944e-38f;
    } else {
        ((AtBatState *)gAtBat)->unk376FC = 1.0f - ((AtBatState *)gAtBat)->control / 255.0f;
        ((AtBatState *)gAtBat)->timing = 0.6f;
        ((AtBatState *)gAtBat)->unk37708 = 0.0f;
        ((AtBatState *)gAtBat)->unk3770C = 0.5f;
        ((AtBatState *)gAtBat)->unk37704 = 1.1754944e-38f;
    }
    ((AtBatState *)gAtBat)->unk3773C = 0.0f;
    ((AtBatState *)gAtBat)->roll = 0.0f;
}

#pragma dont_inline reset
#pragma opt_optimizecontrolflow off
typedef struct Pl261794 { u8 pad[0x410]; u8 p[8][0x10]; } Pl261794;
#pragma opt_common_subs off
typedef struct V261794 { f32 v[4]; } __attribute__((aligned(16))) V261794;
extern void Vec_AddSelf(void *, void *);
void Pitch_UpdateWindupControls(void) {
    void Pitch_MoveTarget(void);
    f32 Vec_GetLength(void *);
    s32 Vec_ScaleSelf();
    s32 PadManager_GetRemote();
    s32 Sound_PlayForPitcher();
    s32 s = ((s32 (*)(void *))PitcherAnim_GetMotion)(PlateGroup_GetPitcherAnim(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    s32 idx = (((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->firstTeamHome) ^ 1;
    if (((MatchState *)gMatch)->cpuPitches == 0 && (*(u8 **)&gGameState)[idx + 0x2b8] == 0) {
        if (((AtBatState *)gAtBat)->intentionalWalk != 0 || ((AtBatState *)gAtBat)->intentionalBall != 0) {
            ((AtBatState *)gAtBat)->catchX = ((MatchState *)gMatch)->leftBatter != 0 ? -10.25f : 10.25f;
            ((AtBatState *)gAtBat)->catchY = 20.21739f;
            if (((AtBatState *)gAtBat)->unk37717++ == 3) {
                ((void (*)(s32))Sound_PlayForPitcher)(0x2080);
            }
        } else {
            V261794 a;
            V261794 b;
            s32 i;
            f32 r;
            ((void (*)(void *, s32))PadManager_GetRemote)(((void *(*)(void))Engine_GetPad)(), idx);
            ((void (*)(void *, void *))Math_CopyPoint)(&a, gMatch + idx * 0x170 + 0x410);
            ((void (*)(void *, void *))Math_CopyPoint)(&b, &a);
            for (i = 1; i < 5; i++) {
                V261794 t;
                ((void (*)(void *, void *))Math_CopyPoint)(&t, ((Pl261794 *)(gMatch + idx * 0x170))->p[i]);
                Vec_AddSelf(&b, &t);
            }
            ((void (*)(void *, f32))Vec_ScaleSelf)(&b, 0.5f);
            r = ((f32 (*)(void *))Vec_GetLength)(&b);
            if (((AtBatState *)gAtBat)->view == 1) {
                ((AtBatState *)gAtBat)->catchX = -((AtBatState *)gAtBat)->roll;
            } else {
                ((AtBatState *)gAtBat)->catchX = ((AtBatState *)gAtBat)->roll;
            }
            if (r > ((AtBatState *)gAtBat)->unk3773C) {
                ((AtBatState *)gAtBat)->unk3773C = r;
                if (r > 12.4f) {
                    ((AtBatState *)gAtBat)->catchY = 14.71739f;
                    ((AtBatState *)gAtBat)->timing = 0.0f;
                } else if (r > 10.0f) {
                    ((AtBatState *)gAtBat)->catchY = 10.26739f;
                    ((AtBatState *)gAtBat)->timing = 0.5f;
                } else {
                    ((AtBatState *)gAtBat)->catchY = 5.7923903f;
                    ((AtBatState *)gAtBat)->timing = 1.0f;
                }
            }
            if (((AtBatState *)gAtBat)->unk37717++ == 3) {
                if (1.0f == ((AtBatState *)gAtBat)->timing) {
                    ((void (*)(s32))Sound_PlayForPitcher)(0x207f);
                } else if (0.0f == ((AtBatState *)gAtBat)->timing) {
                    ((void (*)(s32))Sound_PlayForPitcher)(0x2081);
                } else {
                    ((void (*)(s32))Sound_PlayForPitcher)(0x2080);
                }
            }
        }
    } else {
        s8 *o = ((MatchTeam *)((MatchState *)gMatch)->teams[1])->options;
        if (((MatchOptions *)o)->cpuPitches == 0 && ((MatchOptions *)o)->unk14 != 0) {
            if (((AtBatState *)gAtBat)->unk37717++ > 10) {
                ((void (*)(void))Pitch_MoveTarget)();
            }
            if (s == 2 || s == 1) {
                Pitch_ChargeRelease();
            }
            if (s == 2) {
                ((void (*)(void))Pitch_ReadReleaseTiming)();
            }
        } else {
            if (((AtBatState *)gAtBat)->unk37717++ > 10) {
                ((void (*)(void))Pitch_MoveTarget)();
            }
            if (s == 2 || s == 1) {
                Pitch_UpdateHeldRelease();
            }
            if (s == 2) {
                Pitch_CheckReleasePassed();
            }
        }
    }
}
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset

extern void Pitch_UpdateLateRelease(void);
extern void Sound_PlayForBatter(s32);

void Pitch_UpdateFlightControls(void) {
    u8 *p = (u8 *)((MatchTeam *)((MatchState *)gMatch)->teams[1])->options;
    s32 side;
    if ((s8)((MatchOptions *)p)->cpuPitches == 0 && (s8)((MatchOptions *)p)->unk14 != 0) {
        Pitch_UpdateLateRelease();
    } else {
        Pitch_CountAfterRelease();
    }
    side = ((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->firstTeamHome ^ 1;
    if (((AtBatState *)gAtBat)->frame == 0xA && gGameState[0x2B8 + side] == 0) {
        if (((AtBatState *)gAtBat)->unk3773C > 12.4f) {
            RemoteShake_CountStrong(RemoteShake_Get(), side, 1);
        } else {
            RemoteShake_CountWeak(RemoteShake_Get(), side, 1);
        }
    }
    {
        s32 s = ((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->firstTeamHome;
        if (((MatchState *)gMatch)->cpuBats == 0 && gGameState[0x2B8 + s] == 0 && ((AtBatState *)gAtBat)->frame == 0x18) {
            Sound_PlayForBatter(0x207A);
        }
    }
}
/* a number that no code left in the file reads */
#pragma force_active on
const s32 lbl_1_rodata_21304 = 4;
#pragma force_active reset

/* Functions from 0x0025E1B4 to 0x0027F338 of ovl_main, found by decomp-toolkit. */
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

extern u8 *gAtBat;
extern const f32 lbl_1_rodata_211C8[];
extern const u32 lbl_1_rodata_212D0[];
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

    if (gAtBat[0x37584] == 0) {
        if (!(*(u32 *)(gAtBat + 0x377f8) & 0xf800)) {
            pad = *(u32 *)(gAtBat + 0x377fc);
            for (k = 1; k <= 3; k++) {
                if ((pad & masks260868[k]) && *(gMatch + 0x20000 - 0x60c8 + k * 0x18) != 0xff) {
                    gAtBat[0x37584] = k;
                    ((MatchState *)gMatch)->unk60 = 1;
                    if (gAtBat[0x37584] != 0) {
                        AtBat_NotifyPitcher(6);
                    }
                }
            }
        }
    } else {
        if ((*(u32 *)(gAtBat + 0x377e4) & *(u32 *)(gAtBat + 0x377e0) & masks260868[gAtBat[0x37584]])
            & (*(u32 *)(gAtBat + 0x377ec) & *(u32 *)(gAtBat + 0x377e8))) {
            if (((MatchState *)gMatch)->unk60 == 1) {
                ((MatchState *)gMatch)->unk60 = 0;
            }
        }
        if ((s8)Player_HasPickoffTrait(*(void **)(gMatch + 0x20000 - 0x6060))) {
            ((MatchState *)gMatch)->unk60 = 1;
        } else if (((MatchState *)gMatch)->unk6C8 != 0) {
            ((MatchState *)gMatch)->unk60 = Rand_GetUpTo(2);
        }
    }
}
#pragma use_lmw_stmw reset

static const u32 lbl_1_rodata_211D8[4] = { 0, 0x100, 0x200, 0x400 };
static const u8 lbl_1_rodata_211E8[32] = { 0,0,1,1, 4,4,0,0, 6,2,1,1, 5,3,6,2, 2,6,1,1, 3,5,2,6, 0,0,1,1, 4,4,0,0 };

s32 Pitch_IsPickoffOrdered(void) {
    u8 *p = gAtBat;
    s32 ret = 0;
    u8 b = p[0x37584];
    s32 i;
    if (b == 0) {
        u32 f = *(u32 *)(p + 0x377F8);
        if ((f & 0xF800) == 0) {
            for (i = 1; i < 4; i++) {
                if ((f & lbl_1_rodata_211D8[i]) && gMatch[i * 0x18 + 0x19F38] != 0xFF) {
                    return 1;
                }
            }
        }
    } else if ((*(u32 *)(p + 0x377E4) & *(u32 *)(p + 0x377E0) & lbl_1_rodata_211D8[b])
               & (*(u32 *)(p + 0x377EC) & *(u32 *)(p + 0x377E8))) {
        ret = 1;
    }
    return ret;
}

/* 0 or 1 from the byte at gMatch+0x19, inverted when gAtBat+0x375D8 is 1. */
static inline s32 SelectedVariant(void) {
    s32 variant = ((MatchState *)gMatch)->leftPitcher != 0;
    if (gAtBat[0x375D8] == 1) {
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
        kind = gAtBat[0x37710];
    }
    if (*(u32 *)(gAtBat + 0x377F8) & 0x20) {
        if (1 <= kind && kind <= 6) {
            kind += 6;
        } else if (kind == 0) {
            kind = 7;
        }
    }
    level = Player_GetPitchType(pitcher, kind);
    if (level != 0) {
        gAtBat[0x37710] = kind;
        gAtBat[0x37712] = level;
        gAtBat[0x37711] = level;
        gAtBat[0x37732] = 0;
        *(s32 *)(gAtBat + 0x3771C) = 0;
    } else {
        Pitch_SelectFastball();
        *(s32 *)(gAtBat + 0x3771C) = 1;
    }
}
#pragma dont_inline reset
void Pitch_SelectHeldSlot(void) {
    u32 v = *(u32 *)(gAtBat + 0x377F8);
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
    u32 a = Pitch_GetRecentStick(*(u32 *)(gAtBat + 0x377F8), (u32 *)(gAtBat + 0x377E0)) & 0x2F;
    if (a ^ (*(u32 *)(gAtBat + 0x377E0) & 0x2F)) {
        Pitch_SelectSlot(a);
    }
    if (*(u32 *)(gAtBat + 0x377FC) & 0x80) {
        gAtBat[0x37732] = 1;
        gAtBat[0x37710] = 1;
        gAtBat[0x37711] = 1;
        *(s32 *)(gAtBat + 0x3771C) = 0;
    }
    if (*(s32 *)(gAtBat + 0x3771C) > 0) {
        (*(s32 *)(gAtBat + 0x3771C))++;
        if (*(s32 *)(gAtBat + 0x3771C) > 6) {
            *(s32 *)(gAtBat + 0x3771C) = 0;
            gAtBat[0x37733] = 1;
        }
    }
}

void Pitch_SelectFastball(void) {
    gAtBat[0x37710] = 1;
    gAtBat[0x37711] = Player_GetPitchType((void *)((MatchState *)gMatch)->fielder[0].who, 1);
    gAtBat[0x37732] = 0;
}
#pragma opt_common_subs off
#pragma fp_contract off
typedef struct P260E2C { f32 x, y; } P260E2C;
const P260E2C lbl_1_rodata_21208[16] = { { 0,0 }, { 0,0.42f }, { 0,-0.42f }, { 0,0 }, { -0.42f,0 }, { -0.3f,0.3f }, { -0.3f,-0.3f }, { 0,0 }, { 0.42f,0 }, { 0.3f,0.3f }, { 0.3f,-0.3f }, { 0,0 }, { 0,0 }, { 0,0 }, { 0,0 }, { 0,0 } };
static inline s32 Mode260E2C(void) {
    if (((MatchState *)gMatch)->unk6C8 != 0) {
        return 1;
    }
    if (gAtBat[0x377ad] == 1) {
        return 2;
    }
    if (gAtBat[0x377ad] == 2) {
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
    if (*(u32 *)(gAtBat + 0x377fc) & 0x80) {
        gAtBat[0x37732] = 1;
        gAtBat[0x37710] = 1;
        gAtBat[0x37711] = 1;
    }
    if (gAtBat[0x375d7] != 0 || gAtBat[0x37732] != 0) {
        *(f32 *)(gAtBat + 0x376d0) = ((MatchState *)gMatch)->leftBatter != 0 ? -10.25f : 10.25f;
        *(f32 *)(gAtBat + 0x376d4) = 20.2173904f;
        return;
    }
    if (gAtBat[0x375d8] == 1) {
        if (((MatchState *)gMatch)->unk6C8 != 0) {
            dir = 1;
        } else {
            dir = -1;
        }
    } else {
        dir = 1;
    }
    mode = Mode260E2C();
    if (mode == 1) {
        s32 idx = fn_1_952A4(*(s32 *)(gAtBat + 0x377f8));
        x = lbl_1_rodata_21208[idx].x;
        y = lbl_1_rodata_21208[idx].y;
        *(f32 *)(gAtBat + 0x376d0) += x * (f32)dir;
        *(f32 *)(gAtBat + 0x376d4) += y;
    } else if (mode == 2) {
        x = *(f32 *)(gAtBat + 0x377b8);
        y = *(f32 *)(gAtBat + 0x377bc);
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
        *(f32 *)(gAtBat + 0x376d0) += x * (f32)dir;
        *(f32 *)(gAtBat + 0x376d4) += y;
    } else if (mode == 3) {
        x = *(f32 *)(gAtBat + 0x377b8);
        y = *(f32 *)(gAtBat + 0x377bc);
        x += 80.0f;
        y += 80.0f;
        x *= 0.128125f;
        x += -10.25f;
        y *= 0.10875f;
        y += 1.5673904f;
        *(f32 *)(gAtBat + 0x376d0) = x * (f32)dir;
        *(f32 *)(gAtBat + 0x376d4) = y;
    }
    *(f32 *)(gAtBat + 0x376d0) = Math_ClampFloat(-10.25f, *(f32 *)(gAtBat + 0x376d0), 10.25f);
    *(f32 *)(gAtBat + 0x376d4) = Math_ClampFloat(2.8173904f, *(f32 *)(gAtBat + 0x376d4), 20.2173904f);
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
    const f32 *c = lbl_1_rodata_211C8;
    f32 r;
    f32 v;
    gAtBat[0x37735] = 1;
    if (*(u32 *)(gAtBat + 0x377FC) & 0x10) {
        r = Math_ClampFloat(c[0xD4 / 4], *(f32 *)(gAtBat + 0x37700) - c[0xF8 / 4], c[0xFC / 4]);
        v = c[0x100 / 4] * (c[0x104 / 4] - r / c[0xFC / 4]);
        *(f32 *)(gAtBat + 0x37700) = r;
        *(f32 *)(gAtBat + 0x37708) = v;
    }
}

void Pitch_CheckReleasePassed(void) {
    void *p = AtBatScene_GetPlateGroup(AtBatScene_Get());
    f32 t = PitcherAnim_GetReleaseFrame(p);
    if (Anim_GetControllerFrame(PlateGroup_GetPitcherAnim(p)) - t >= (*(f32 *)lbl_1_rodata_212D0)) {
        gAtBat[0x37738] = 1;
        (*(s32 *)(gAtBat + 0x3772C))++;
    }
}

void *AtBatScene_GetPlateGroup(void *arg0) { return (u8 *)arg0 + 0x1B10; }

void Pitch_CountAfterRelease(void) {
    if (gAtBat[0x37738] != 0) {
        (*(s32 *)(gAtBat + 0x3772C))++;
    }
}

#pragma dont_inline on
void Pitch_ChargeRelease(void) {
    const f32 *c = lbl_1_rodata_211C8;
    gAtBat[0x37735] = 1;
    (*(s32 *)(gAtBat + 0x37724))++;
    if (*(s32 *)(gAtBat + 0x37724) <= 0x20 && (*(u32 *)(gAtBat + 0x377F8) & 0x10)) {
        *(f32 *)(gAtBat + 0x37700) = Math_ClampFloat(c[0xD4 / 4],
            *(f32 *)(gAtBat + 0x37700) - c[0x10C / 4],
            c[0x104 / 4]);
    }
}
#pragma fp_contract off
void Pitch_ReadReleaseTiming(void) {
    const f32 *c = lbl_1_rodata_211C8;
    void *obj = AtBatScene_GetPlateGroup(AtBatScene_Get());
    f32 t = PitcherAnim_GetReleaseFrame(obj);
    f32 d = Anim_GetControllerFrame(PlateGroup_GetPitcherAnim(obj)) - t;
    if (d >= c[0x110 / 4]) {
        f32 s = c[0x114 / 4] + d;
        f32 v;
        f32 m = c[0x118 / 4] * s;
        gAtBat[0x37736] = 1;
        v = Math_ClampFloat(c[0xd4 / 4], ((f32 (*)(f32))Math_GetAbsoluteFloat)(c[0x104 / 4] - m * s), c[0x104 / 4]);
        if (gAtBat[0x37737] == 0) {
            *(f32 *)(gAtBat + 0x3770c) = v;
            if (*(u32 *)(gAtBat + 0x377fc) & 0x10) {
                gAtBat[0x37737] = 1;
                *(f32 *)(gAtBat + 0x37708) = v;
                *(f32 *)(gAtBat + 0x37704) = d;
            }
        }
    }
    if (gAtBat[0x37737] != 0) {
        (*(s32 *)(gAtBat + 0x37728))++;
    }
}
#pragma fp_contract reset
#pragma fp_contract off
void Pitch_UpdateLateRelease(void) {
    const f32 *c = lbl_1_rodata_211C8;
    void *obj = AtBatScene_GetPlateGroup(AtBatScene_Get());
    f32 t = PitcherAnim_GetReleaseFrame(obj);
    f32 d = Anim_GetControllerFrame(PlateGroup_GetPitcherAnim(obj)) - t;
    if (gAtBat[0x37736] != 0) {
        f32 s = c[0x114 / 4] + d;
        f32 v;
        f32 m = c[0x118 / 4] * s;
        v = Math_ClampFloat(c[0xd4 / 4], ((f32 (*)(f32))Math_GetAbsoluteFloat)(c[0x104 / 4] - m * s), c[0x104 / 4]);
        if (gAtBat[0x37737] == 0) {
            *(f32 *)(gAtBat + 0x3770c) = v;
        }
    }
    if (gAtBat[0x37737] != 0) {
        (*(s32 *)(gAtBat + 0x37728))++;
    }
    if (d >= c[0x11c / 4]) {
        gAtBat[0x37738] = 1;
        (*(s32 *)(gAtBat + 0x3772c))++;
    }
}
#pragma fp_contract reset

void Pitch_ResetRelease(void) {
    extern u8 *gAtBat;
    extern u8 *gMatch;
    const f32 *c = lbl_1_rodata_211C8;
    s8 *p;
    gAtBat[0x37732] = 0;
    *(s32 *)(gAtBat + 0x37724) = 0;
    *(s32 *)(gAtBat + 0x37728) = 0;
    *(s32 *)(gAtBat + 0x3772C) = 0;
    gAtBat[0x37735] = 0;
    gAtBat[0x37736] = 0;
    gAtBat[0x37737] = 0;
    gAtBat[0x37738] = 0;
    p = *(s8 **)(((MatchState *)gMatch)->teams[1] + 0x890);
    if (p[9] == 0 && p[0x14] != 0) {
        *(f32 *)(gAtBat + 0x376FC) = c[0x104 / 4] - *(f32 *)(gAtBat + 0x376F8) / c[0x120 / 4];
        *(f32 *)(gAtBat + 0x37700) = c[0x104 / 4];
        *(f32 *)(gAtBat + 0x37708) = c[0x104 / 4];
        *(f32 *)(gAtBat + 0x3770C) = c[0x104 / 4];
        *(f32 *)(gAtBat + 0x37704) = c[0x124 / 4];
    } else {
        *(f32 *)(gAtBat + 0x376FC) = c[0x104 / 4] - *(f32 *)(gAtBat + 0x376F8) / c[0x120 / 4];
        *(f32 *)(gAtBat + 0x37700) = c[0xFC / 4];
        *(f32 *)(gAtBat + 0x37708) = c[0xD4 / 4];
        *(f32 *)(gAtBat + 0x3770C) = c[0x100 / 4];
        *(f32 *)(gAtBat + 0x37704) = c[0x124 / 4];
    }
    *(f32 *)(gAtBat + 0x3773C) = c[0xD4 / 4];
    *(f32 *)(gAtBat + 0x37740) = c[0xD4 / 4];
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
    const f32 *c = lbl_1_rodata_211C8;
    s32 s = ((s32 (*)(void *))PitcherAnim_GetMotion)(PlateGroup_GetPitcherAnim(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    s32 idx = (((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->unk3) ^ 1;
    if (((MatchState *)gMatch)->unk6C8 == 0 && (*(u8 **)&gGameState)[idx + 0x2b8] == 0) {
        if (gAtBat[0x375d7] != 0 || gAtBat[0x37732] != 0) {
            *(f32 *)(gAtBat + 0x376d0) = ((MatchState *)gMatch)->leftBatter != 0 ? c[0xc0 / 4] : c[0xc4 / 4];
            *(f32 *)(gAtBat + 0x376d4) = c[0xc8 / 4];
            if (gAtBat[0x37717]++ == 3) {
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
            ((void (*)(void *, f32))Vec_ScaleSelf)(&b, c[0x100 / 4]);
            r = ((f32 (*)(void *))Vec_GetLength)(&b);
            if (gAtBat[0x375d8] == 1) {
                *(f32 *)(gAtBat + 0x376d0) = -*(f32 *)(gAtBat + 0x37740);
            } else {
                *(f32 *)(gAtBat + 0x376d0) = *(f32 *)(gAtBat + 0x37740);
            }
            if (r > *(f32 *)(gAtBat + 0x3773c)) {
                *(f32 *)(gAtBat + 0x3773c) = r;
                if (r > c[0x128 / 4]) {
                    *(f32 *)(gAtBat + 0x376d4) = c[0x12c / 4];
                    *(f32 *)(gAtBat + 0x37700) = c[0xd4 / 4];
                } else if (r > c[0x130 / 4]) {
                    *(f32 *)(gAtBat + 0x376d4) = c[0x134 / 4];
                    *(f32 *)(gAtBat + 0x37700) = c[0x100 / 4];
                } else {
                    *(f32 *)(gAtBat + 0x376d4) = c[0x138 / 4];
                    *(f32 *)(gAtBat + 0x37700) = c[0x104 / 4];
                }
            }
            if (gAtBat[0x37717]++ == 3) {
                if (c[0x104 / 4] == *(f32 *)(gAtBat + 0x37700)) {
                    ((void (*)(s32))Sound_PlayForPitcher)(0x207f);
                } else if (c[0xd4 / 4] == *(f32 *)(gAtBat + 0x37700)) {
                    ((void (*)(s32))Sound_PlayForPitcher)(0x2081);
                } else {
                    ((void (*)(s32))Sound_PlayForPitcher)(0x2080);
                }
            }
        }
    } else {
        s8 *o = *(s8 **)(((MatchState *)gMatch)->teams[1] + 0x890);
        if (o[9] == 0 && o[0x14] != 0) {
            if (gAtBat[0x37717]++ > 10) {
                ((void (*)(void))Pitch_MoveTarget)();
            }
            if (s == 2 || s == 1) {
                Pitch_ChargeRelease();
            }
            if (s == 2) {
                ((void (*)(void))Pitch_ReadReleaseTiming)();
            }
        } else {
            if (gAtBat[0x37717]++ > 10) {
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
const f32 lbl_1_rodata_212C0[4] = { 0.060000002f, 0.6f, 0.5f, 1.0f };
const u32 lbl_1_rodata_212D0[8] = {
    0xc1b00000, 0x3d000000, 0xc1a00000, 0x41a00000, 0x3b23d70a, 0x40800000, 0x437f0000, 0x800000
};

void Pitch_UpdateFlightControls(void) {
    u8 *p = *(u8 **)(((MatchState *)gMatch)->teams[1] + 0x890);
    s32 side;
    if ((s8)p[9] == 0 && (s8)p[0x14] != 0) {
        Pitch_UpdateLateRelease();
    } else {
        Pitch_CountAfterRelease();
    }
    side = ((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->unk3 ^ 1;
    if (*(s32 *)(gAtBat + 0x37644) == 0xA && gGameState[0x2B8 + side] == 0) {
        if (*(f32 *)(gAtBat + 0x3773C) > 12.4f) {
            RemoteShake_CountStrong(RemoteShake_Get(), side, 1);
        } else {
            RemoteShake_CountWeak(RemoteShake_Get(), side, 1);
        }
    }
    {
        s32 s = ((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->unk3;
        if (((MatchState *)gMatch)->cpuBats == 0 && gGameState[0x2B8 + s] == 0 && *(s32 *)(gAtBat + 0x37644) == 0x18) {
            Sound_PlayForBatter(0x207A);
        }
    }
}

const u8 lbl_1_rodata_212F4[20] = { 65, 107, 122, 110, 65, 32, 0, 0, 65, 36, 71, 59, 64, 185, 91, 67, 0, 0, 0, 4 };

/* Functions from 0x001FFC70 to 0x00201500 of ovl_main. */
#include "common.h"


typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern void CursorFrame_SetSize(void *, f32, f32);
extern void Pane_SetPosXY(void *, f32, f32);


extern s16 *Layout_GetPlace(s32, s32);


#include "item_data.h"
extern void SuccessAbilityList_DrawTacticPlates(void *arg0);
static const s16 sPos18968[30][2] = {
    { 10, 109 }, { 108, 109 }, { 206, 109 }, { 304, 109 }, { 402, 109 },
    { 10, 139 }, { 108, 139 }, { 206, 139 }, { 304, 139 }, { 402, 139 },
    { 10, 169 }, { 108, 169 }, { 206, 169 }, { 304, 169 }, { 402, 169 },
    { 10, 199 }, { 108, 199 }, { 206, 199 }, { 304, 199 }, { 402, 199 },
    { 10, 242 }, { 108, 242 }, { 206, 242 }, { 304, 242 }, { 402, 242 },
    { 10, 272 }, { 108, 272 }, { 206, 272 }, { 304, 272 }, { 402, 272 },
};
extern void Pane_SetScaleX(void *, f32);
extern void SuccessAbilityList_PlaceOtherCursor(u8 *);
extern void SuccessAbilityList_DrawOtherPage(void *);
extern void SuccessAbilityList_DrawPitchingPage(void *);
extern u8 lbl_1_bss_BA58[];
extern u8 Player_GetMainPosition(void *);
extern s16 lbl_1_rodata_18968[][2];
extern void SuccessAbilityList_PlacePlate(u8 *, s32, s32, s32, s16, s16);


static u8 s_217968_0[0x1C];
static u8 s_217968_1[0x1C];
static u8 s_217968_2[0x14];


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void Pane_SetX(void *, f32);

#pragma cplusplus reset

#pragma fp_contract reset


#pragma dont_inline on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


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


extern u8 Player_GetMainPosition(void *);


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma cplusplus on


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on


#pragma cplusplus on
extern "C" void SuccessAbilityList_ShowLayer(u8 *arg0, s32 arg1);

#pragma cplusplus reset


#pragma cplusplus reset

#pragma cplusplus on

extern "C" void SuccessAbilityList_PlaceOtherCursor(u8 *);
#pragma cplusplus reset


#pragma dont_inline reset
#pragma cplusplus on
extern "C" void SuccessAbilityList_AddStatePlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" s32 SuccessAbilityList_DrawPicture(...);
/* Draws the page with usual role, tactics, growth and illnesses. */
extern "C" void SuccessAbilityList_DrawOtherPage(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } B8;
    typedef struct { u8 a[0x139]; B8 x139, x13A; u8 b[0x2B11]; s8 x2C4C; } G;
    typedef struct { u8 a[0x120]; V *x120; } S;
    s16 *pos;
    s32 a;
    s32 b;
    s32 i;
    f32 f;
    S *p = (S *)arg0;
    pos = Layout_GetPlace(0x10BC, 0x400106CC);
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessAbilityList_DrawPicture)((s32)((u8 *)p), (s32)(1), (s32)(0), (s32)(pos[0]), (s32)(pos[1]));
    SuccessAbilityList_ShowLayer((u8 *)p, 1);
    if (((G *)lbl_1_bss_BA58)->x2C4C != 0) {
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessAbilityList_DrawPicture)((s32)((u8 *)p), (s32)(2), (s32)(1), (s32)(pos[0]), (s32)(pos[1]));
        SuccessAbilityList_ShowLayer((u8 *)p, 2);
        if (((G *)lbl_1_bss_BA58)->x2C4C != 100) {
            f = (f32)((G *)lbl_1_bss_BA58)->x2C4C / 100.0f;
            Pane_SetScaleX(p->x120, f);
            Pane_SetX(p->x120, (f32)(pos[0] + 2) * (1.0f - f));
        }
    } else {
        p->x120->v10(0);
    }
    SuccessAbilityList_DrawTacticPlates(p);
    i = 0x14;
    if (((G *)lbl_1_bss_BA58)->x139.d) {
        a = 1;
        b = 0x21;
    } else if (((G *)lbl_1_bss_BA58)->x139.c) {
        a = 2;
        b = 0x22;
    } else {
        a = 0;
        b = 0;
    }
    SuccessAbilityList_AddStatePlate((u8 *)p, a, b, i++);
    SuccessAbilityList_AddStatePlate((u8 *)p, 3, ((G *)lbl_1_bss_BA58)->x13A.a ? 0x23 : 0, i++);
    SuccessAbilityList_AddStatePlate((u8 *)p, 4, ((G *)lbl_1_bss_BA58)->x13A.d ? 0x25 : 0, i++);
    SuccessAbilityList_AddStatePlate((u8 *)p, 5, ((G *)lbl_1_bss_BA58)->x13A.b ? 0x26 : 0, i++);
    SuccessAbilityList_AddStatePlate((u8 *)p, 0, 0, i++);
    SuccessAbilityList_AddStatePlate((u8 *)p, 6, ((G *)lbl_1_bss_BA58)->x13A.c ? 0x27 : 0, i++);
    SuccessAbilityList_AddStatePlate((u8 *)p, 7, ((G *)lbl_1_bss_BA58)->x13A.e ? 0x28 : 0, i++);
    SuccessAbilityList_AddStatePlate((u8 *)p, 8, ((G *)lbl_1_bss_BA58)->x13A.f ? 0x29 : 0, i++);
    do {
        SuccessAbilityList_AddStatePlate((u8 *)p, 0, 0, i++);
    } while (i < 0x1E);
    SuccessAbilityList_ShowLayer((u8 *)p, 3);
}
#pragma cplusplus reset


extern void SuccessAbilityList_DrawFramePicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);

/* Adds an illness or growth plate, or an empty place, to the page. */
void SuccessAbilityList_AddStatePlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 != 0) {
        SuccessAbilityList_DrawStatePlate(arg0, 3, arg2, lbl_1_rodata_18968[arg3][0], lbl_1_rodata_18968[arg3][1]);
        arg0[arg3 * 2 + 0x1E8] = arg1;
        arg0[arg3 * 2 + 0x1E9] = 0x7F;
    } else {
        SuccessAbilityList_DrawFramePicture(arg0, 3, 4, lbl_1_rodata_18968[arg3][0], lbl_1_rodata_18968[arg3][1]);
    }
    arg0[0x238]++;
}
/* Draws the role and the tactics of the player. */
void SuccessAbilityList_DrawTacticPlates(void *arg0) {
    void SuccessAbilityList_AddTacticPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    s8 Player_GetBuntTacticTrait(void *arg0);
    s8 Player_GetTeamMoraleTrait(void *arg0);
    s8 Player_HasMoodMakerTrait(void *arg0);
    s8 Player_HasQuickTempoTrait(void *arg0);
    s8 Player_GetPitchMixTrait(void *arg0);
    s8 Player_HasAggressiveFieldingTrait(void *arg0);
    s8 Player_HasAggressiveRunningTrait(void *arg0);
    s8 Player_GetStealTacticTrait(void *arg0);
    s8 Player_GetPatienceTrait(void *arg0);
    s8 Player_GetSwingTrait(void *arg0);
    s8 Player_HasPopularPitcherTrait(void *arg0);
    s8 Player_HasDefensiveLiabilityTrait(void *arg0);
    s8 Player_HasDefensiveSubTrait(void *arg0);
    s8 Player_HasPinchRunnerTrait(void *arg0);
    s32 m = 0;
    s32 n = 0;
    s32 k;
    s32 on;
    s32 v;
    u8 *p = (u8 *)arg0;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        v = (u8)Player_GetPitcherRole(lbl_1_bss_BA58);
        if (v == 0) {
            k = 0x74;
        } else if (v == 1) {
            k = 0x75;
        } else if (v == 2) {
            k = 0x76;
        } else if (v == 3) {
            k = 0x77;
        } else if (v == 4) {
            k = 0x78;
        } else if (v == 5) {
            k = 0x79;
        } else {
            k = v == 6 ? 0x7A : 0x7B;
        }
        SuccessAbilityList_AddTacticPlate(p, m++, k, 1, n++);
    } else {
        SuccessAbilityList_AddTacticPlate(p, m++, 0x74, 0, n++);
    }
    SuccessAbilityList_AddTacticPlate(p, m++, 0x7C, (s8)Player_HasPinchHitterRole(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddTacticPlate(p, m++, 0x7D, (s8)Player_HasPinchRunnerTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddTacticPlate(p, m++, 0x7E, (s8)Player_HasDefensiveSubTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddTacticPlate(p, m++, 0x7F, (s8)Player_HasDefensiveLiabilityTrait(lbl_1_bss_BA58) != 0, n++);
    if ((s8)Player_HasPopularBatterTrait(lbl_1_bss_BA58) != 0 || (s8)Player_HasPopularPitcherTrait(lbl_1_bss_BA58) != 0) {
        on = 1;
    } else {
        on = 0;
    }
    SuccessAbilityList_AddTacticPlate(p, m++, 0x4A, on, n++);
    v = (s8)Player_GetSwingTrait(lbl_1_bss_BA58);
    k = 0x4B;
    if (v < 0) {
        k = 0x4C;
    }
    SuccessAbilityList_AddTacticPlate(p, m++, k, v != 0, n++);
    v = (s8)Player_GetPatienceTrait(lbl_1_bss_BA58);
    k = 0x4D;
    if (v < 0) {
        k = 0x4E;
    }
    SuccessAbilityList_AddTacticPlate(p, m++, k, v != 0, n++);
    v = (s8)Player_GetStealTacticTrait(lbl_1_bss_BA58);
    k = 0x4F;
    if (v < 0) {
        k = 0x50;
    }
    SuccessAbilityList_AddTacticPlate(p, m++, k, v != 0, n++);
    SuccessAbilityList_AddTacticPlate(p, m++, 0x51, (s8)Player_HasAggressiveRunningTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddTacticPlate(p, m++, 0x52, (s8)Player_HasAggressiveFieldingTrait(lbl_1_bss_BA58) != 0, n++);
    v = (s8)Player_GetPitchMixTrait(lbl_1_bss_BA58);
    k = 0x53;
    if (v < 0) {
        k = 0x54;
    }
    SuccessAbilityList_AddTacticPlate(p, m++, k, v != 0, n++);
    SuccessAbilityList_AddTacticPlate(p, m++, 0x55, (s8)Player_HasQuickTempoTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddTacticPlate(p, m++, 0x56, (s8)Player_HasMoodMakerTrait(lbl_1_bss_BA58) != 0, n++);
    v = (s8)Player_GetTeamMoraleTrait(lbl_1_bss_BA58);
    k = 0x57;
    if (v < 0) {
        k = 0x58;
    }
    SuccessAbilityList_AddTacticPlate(p, m++, k, v != 0, n++);
    v = (s8)Player_GetBuntTacticTrait(lbl_1_bss_BA58);
    k = 0x59;
    if (v < 0) {
        k = 0x5A;
    }
    SuccessAbilityList_AddTacticPlate(p, m++, k, v != 0, n++);
    while (n < 0x14) {
        SuccessAbilityList_AddTacticPlate(p, m++, 0, 0, n++);
    }
}


extern s32 Traits_HasPinchRunnerRole(void *);
/* Tells whether the player is a good pinch runner. */
s8 Player_HasPinchRunnerTrait(void *arg0) {
    return Traits_HasPinchRunnerRole((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasDefensiveSubRole(void *);
/* Tells whether the player is a good defensive replacement. */
s8 Player_HasDefensiveSubTrait(void *arg0) {
    return Traits_HasDefensiveSubRole((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasDefensiveLiability(void *);
/* Tells whether the player is a liability on defense. */
s8 Player_HasDefensiveLiabilityTrait(void *arg0) {
    return Traits_HasDefensiveLiability((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasPopularPitcher(void *);
/* Tells whether the pitcher is a favourite of the fans. */
s8 Player_HasPopularPitcherTrait(void *arg0) {
    return Traits_HasPopularPitcher((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetSwing(void *);
/* Tells whether the player often swings for power or for contact. */
s8 Player_GetSwingTrait(void *arg0) {
    return Traits_GetSwing((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetPatience(void *);
/* Tells whether the player swings from the first pitch or waits for his pitch. */
s8 Player_GetPatienceTrait(void *arg0) {
    return Traits_GetPatience((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetStealTactic(void *);
/* Tells whether the player steals often or seldom. */
s8 Player_GetStealTacticTrait(void *arg0) {
    return Traits_GetStealTactic((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasAggressiveRunning(void *);
/* Tells whether the player runs the bases aggressively. */
s8 Player_HasAggressiveRunningTrait(void *arg0) {
    return Traits_HasAggressiveRunning((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasAggressiveFielding(void *);
/* Tells whether the player fields aggressively. */
s8 Player_HasAggressiveFieldingTrait(void *arg0) {
    return Traits_HasAggressiveFielding((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetPitchMix(void *);
/* Tells whether the pitcher throws mostly fastballs or mostly breaking balls. */
s8 Player_GetPitchMixTrait(void *arg0) {
    return Traits_GetPitchMix((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasQuickTempo(void *);
/* Tells whether the pitcher works at a quick tempo. */
s8 Player_HasQuickTempoTrait(void *arg0) {
    return Traits_HasQuickTempo((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasMoodMaker(void *);
/* Tells whether the player's batting changes the mood of the team. */
s8 Player_HasMoodMakerTrait(void *arg0) {
    return Traits_HasMoodMaker((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetTeamMorale(void *);
/* Tells whether the player lifts or lowers the morale of the team. */
s8 Player_GetTeamMoraleTrait(void *arg0) {
    return Traits_GetTeamMorale((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetBuntTactic(void *);
/* Tells whether the player bunts to advance runners or never does. */
s8 Player_GetBuntTacticTrait(void *arg0) {
    return Traits_GetBuntTactic((u8 *)arg0 + 0x7C);
}

extern s16 lbl_1_rodata_18968[][2];
extern const s16 sPos18968_189F8[][2];
extern void SuccessAbilityList_PlacePlate(u8 *, s32, s32, s32, s16, s16);
/* Adds one ability, or an empty place, to the last page. */
void SuccessAbilityList_AddTacticPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg3 != 0) {
        SuccessAbilityList_PlacePlate(arg0, arg1, arg2, arg3, lbl_1_rodata_18968[arg4][0], lbl_1_rodata_18968[arg4][1]);
        arg0[arg4 * 2 + 0x1E8] = arg2;
        arg0[arg4 * 2 + 0x1E9] = arg3;
    } else {
        SuccessAbilityList_DrawFramePicture(arg0, 3, 4, lbl_1_rodata_18968[arg4][0], lbl_1_rodata_18968[arg4][1]);
    }
    arg0[0x238]++;
}

/* Moves the cursor on the last page. */
s32 SuccessAbilityList_MoveOnOther(s8 *arg0, s32 arg1) {
    switch (arg1) {
    case 1:
        arg0[0x3C]++;
        if (arg0[0x3C] >= 30) {
            arg0[0x3C] = 0;
        }
        break;
    case 2:
        arg0[0x3C]--;
        if (arg0[0x3C] < 0) {
            arg0[0x3C] = 29;
        }
        break;
    case 3:
        if (arg0[0x3C] < 5) {
            return 0;
        }
        arg0[0x3C] -= 5;
        break;
    case 4:
        if (arg0[0x3C] >= 25) {
            return 0;
        }
        arg0[0x3C] += 5;
        break;
    }
    return 1;
}

extern void CursorFrame_SetSize(void *, f32, f32);
extern void SuccessAbilityList_PickDescription(void *);
/* Places the cursor on the last page. */
void SuccessAbilityList_PlaceOtherCursor(u8 *arg0) {
    s8 i;
    CursorFrame_SetSize(*(void **)(arg0 + 0x1E0), 98.0f, 28.0f);
    i = arg0[0x3C];
    Pane_SetPosXY(*(void **)(arg0 + 0x1E0), (f32)sPos18968[i][0], (f32)sPos18968[i][1]);
    SuccessAbilityList_PickDescription(arg0);
}
/* Draws the pitching abilities of the player. */
void SuccessAbilityList_DrawPitchingPage(void *arg0) {
    void SuccessAbilityList_AddPitchingPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    s8 Player_HasCarelessTrait(void *arg0);
    s8 Player_HasNaturalCutTrait(void *arg0);
    s8 Player_HasGyroballTrait(void *arg0);
    s8 Player_HasIntimidatingPitcherTrait(void *arg0);
    s8 Player_GetLuckTrait(void *arg0);
    s8 Player_HasReflexesTrait(void *arg0);
    s8 Player_HasSameDeliveryTrait(void *arg0);
    s8 Player_HasPickoffTrait(void *arg0);
    s8 Player_HasDrKTrait(void *arg0);
    s8 Player_HasSlowStarterTrait(void *arg0);
    s8 Player_HasStrongFinisherTrait(void *arg0);
    s8 Player_HasWildTrait(void *arg0);
    s8 Player_HasPoorCloserTrait(void *arg0);
    s8 Player_GetSafePitchTrait(void *arg0);
    s8 Player_GetHeavyBallTrait(void *arg0);
    s8 Player_HasLowPitchTrait(void *arg0);
    s8 Player_GetPitcherConsistencyTrait(void *arg0);
    s8 Player_GetRecoveryTrait(void *arg0);
    s8 Player_GetQuickReleaseTrait(void *arg0);
    s8 Player_HasPoorSetPositionTrait(void *arg0);
    s8 Player_GetVersusLeftyBatterTrait(void *arg0);
    s8 Player_GetPinchPitchingTrait(void *arg0);
    s32 m = 0;
    s32 n = 0;
    s32 k;
    s32 v;
    u8 *p = (u8 *)arg0;
    SuccessAbilityList_AddPitchingPlate(p, m++, 0xA, (s8)Player_GetPinchPitchingTrait(lbl_1_bss_BA58) + 3, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0xB, (s8)Player_GetVersusLeftyBatterTrait(lbl_1_bss_BA58) + 3, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0xC, (s8)Player_HasPoorSetPositionTrait(lbl_1_bss_BA58) != 0 ? 2 : 3, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0xD, (s8)Player_GetAfterHitTrait(lbl_1_bss_BA58) + 3, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0xE, (s8)Player_GetFastballLifeTrait(lbl_1_bss_BA58) + 3, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0xF, (s8)Player_GetBreakingSpinTrait(lbl_1_bss_BA58) + 3, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x10, (s8)Player_GetQuickReleaseTrait(lbl_1_bss_BA58) + 3, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x11, (s8)Player_GetRecoveryTrait(lbl_1_bss_BA58) + 3, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x9, (s8)Player_GetPitcherConsistencyTrait(lbl_1_bss_BA58) + 3, n++);
    while (n < 12) {
        SuccessAbilityList_AddPitchingPlate(p, m++, 0, 3, n++);
    }
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x34, (s8)Player_HasLowPitchTrait(lbl_1_bss_BA58) != 0, n++);
    v = (s8)Player_GetHeavyBallTrait(lbl_1_bss_BA58);
    k = 0x35;
    if (v < 0) {
        k = 0x36;
    }
    SuccessAbilityList_AddPitchingPlate(p, m++, k, v != 0, n++);
    v = (s8)Player_GetSafePitchTrait(lbl_1_bss_BA58);
    k = 0x37;
    if (v < 0) {
        k = 0x38;
    }
    SuccessAbilityList_AddPitchingPlate(p, m++, k, v != 0, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x39, (s8)Player_HasPoorCloserTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x3A, (s8)Player_HasWildTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x3B, (s8)Player_HasStrongFinisherTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x3C, (s8)Player_HasSlowStarterTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x3D, (s8)Player_HasDrKTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x3E, (s8)Player_HasPickoffTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x3F, (s8)Player_HasSameDeliveryTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x40, (s8)Player_HasReflexesTrait(lbl_1_bss_BA58) != 0, n++);
    v = (s8)Player_GetLuckTrait(lbl_1_bss_BA58);
    k = 0x41;
    if (v < 0) {
        k = 0x42;
    }
    SuccessAbilityList_AddPitchingPlate(p, m++, k, v != 0, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x43, (s8)Player_HasShortTemperTrait(lbl_1_bss_BA58) != 0, n++);
    if ((s8)Player_HasPokerFaceTrait(lbl_1_bss_BA58) != 0) {
        SuccessAbilityList_AddPitchingPlate(p, m++, 0x45, 1, n++);
    } else if ((s8)Player_HasBattlerTrait(lbl_1_bss_BA58) != 0) {
        SuccessAbilityList_AddPitchingPlate(p, m++, 0x44, 1, n++);
    } else {
        SuccessAbilityList_AddPitchingPlate(p, m++, 0x45, 0, n++);
    }
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x46, (s8)Player_HasIntimidatingPitcherTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x47, (s8)Player_HasGyroballTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x48, (s8)Player_HasNaturalCutTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddPitchingPlate(p, m++, 0x49, (s8)Player_HasCarelessTrait(lbl_1_bss_BA58) != 0, n++);
    while (n < 0x20) {
        SuccessAbilityList_AddPitchingPlate(p, m++, 0, 0, n++);
    }
    if ((s8)p[0x239] != 0) {
        SuccessAbilityList_ShowLayer(p, 1);
    }
}


extern s32 Traits_GetPinchPitching(void *);
/* Tells how the pitcher does with runners in scoring position. */
s8 Player_GetPinchPitchingTrait(void *arg0) {
    return Traits_GetPinchPitching((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetVersusLeftyBatter(void *);
/* Tells how the pitcher does against left-handed batters. */
s8 Player_GetVersusLeftyBatterTrait(void *arg0) {
    return Traits_GetVersusLeftyBatter((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasPoorSetPosition(void *);
/* Tells whether the pitcher does badly with runners on base. */
s8 Player_HasPoorSetPositionTrait(void *arg0) {
    return Traits_HasPoorSetPosition((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetQuickRelease(void *);
/* Tells how quick the pitcher delivers with runners on. */
s8 Player_GetQuickReleaseTrait(void *arg0) {
    return Traits_GetQuickRelease((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetRecovery(void *);
/* Tells how fast the pitcher recovers from being tired. */
s8 Player_GetRecoveryTrait(void *arg0) {
    return Traits_GetRecovery((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetPitcherConsistency(void *);
/* Tells how much the condition changes what the pitcher does. */
s8 Player_GetPitcherConsistencyTrait(void *arg0) {
    return Traits_GetPitcherConsistency((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasLowPitch(void *);
/* Tells whether the pitcher controls low pitches well. */
s8 Player_HasLowPitchTrait(void *arg0) {
    return Traits_HasLowPitch((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetHeavyBall(void *);
/* Tells whether a pitcher throws a heavy ball, hard to hit far, or a light one. */
s8 Player_GetHeavyBallTrait(void *arg0) {
    return Traits_GetHeavyBall((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetSafePitch(void *);
/* Tells whether a badly thrown pitch tends to miss the middle or go right there. */
s8 Player_GetSafePitchTrait(void *arg0) {
    return Traits_GetSafePitch((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasPoorCloser(void *);
/* Tells whether the pitcher does badly when closing out a game. */
s8 Player_HasPoorCloserTrait(void *arg0) {
    return Traits_HasPoorCloser((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasWild(void *);
/* Tells whether the pitcher walks many batters. */
s8 Player_HasWildTrait(void *arg0) {
    return Traits_HasWild((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasStrongFinisher(void *);
/* Tells whether the pitcher does well in the late innings. */
s8 Player_HasStrongFinisherTrait(void *arg0) {
    return Traits_HasStrongFinisher((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasSlowStarter(void *);
/* Tells whether the pitcher is slow at getting going. */
s8 Player_HasSlowStarterTrait(void *arg0) {
    return Traits_HasSlowStarter((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasDrK(void *);
/* Tells whether the pitcher does well with two strikes. */
s8 Player_HasDrKTrait(void *arg0) {
    return Traits_HasDrK((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasPickoff(void *);
/* Tells whether a pitcher is good at throwing to the bases. */
s8 Player_HasPickoffTrait(void *arg0) {
    return Traits_HasPickoff((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasSameDelivery(void *);
/* Tells whether the pitcher's motion hides what he throws. */
s8 Player_HasSameDeliveryTrait(void *arg0) {
    return Traits_HasSameDelivery((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasReflexes(void *);
/* Tells whether the pitcher fields well the balls hit back to him. */
s8 Player_HasReflexesTrait(void *arg0) {
    return Traits_HasReflexes((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetLuck(void *);
/* Tells whether the pitcher tends to win or to lose games by luck. */
s8 Player_GetLuckTrait(void *arg0) {
    return Traits_GetLuck((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasIntimidatingPitcher(void *);
/* Tells whether the pitcher makes batters nervous. */
s8 Player_HasIntimidatingPitcherTrait(void *arg0) {
    return Traits_HasIntimidatingPitcher((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasGyroball(void *);
/* Tells whether the pitcher's ball spins like a gyroscope. */
s8 Player_HasGyroballTrait(void *arg0) {
    return Traits_HasGyroball((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasNaturalCut(void *);
/* Tells whether the pitcher's fastball sometimes turns inside or outside. */
s8 Player_HasNaturalCutTrait(void *arg0) {
    return Traits_HasNaturalCut((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasCareless(void *);
/* Tells whether the pitcher relaxes too much against weak batters. */
s8 Player_HasCarelessTrait(void *arg0) {
    return Traits_HasCareless((u8 *)arg0 + 0x7C);
}

#pragma cplusplus on
/* Adds one ability, or an empty place, to the pitching page. */
extern "C" void SuccessAbilityList_AddPitchingPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg3 != 0) {
        SuccessAbilityList_PlacePlate(arg0, arg1, arg2, arg3, sPos18968_189F8[arg4][0], sPos18968_189F8[arg4][1]);
        arg0[arg4 * 2 + 0x1E8] = arg2;
        arg0[arg4 * 2 + 0x1E9] = arg3;
    } else {
        SuccessAbilityList_DrawFramePicture(arg0, 1, 4, sPos18968_189F8[arg4][0], sPos18968_189F8[arg4][1]);
        arg0[0x239]++;
    }
    arg0[0x238]++;
}

/* Moves the cursor on the pitching page. */
extern "C" s32 SuccessAbilityList_MoveOnPitching(u8 *p, s32 dir) {
    switch (dir) {
    case 1:
        p[0x3C]++;
        if ((s8)p[0x3C] >= (s8)p[0x238]) {
            p[0x3C] = 0;
        }
        break;
    case 2:
        p[0x3C]--;
        if ((s8)p[0x3C] < 0) {
            p[0x3C] = p[0x238] - 1;
        }
        break;
    case 3:
        switch ((s8)p[0x3C]) {
        case 0:
        case 1:
        case 2:
        case 3:
            return 0;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            p[0x3C] -= 4;
            break;
        case 12:
            p[0x3C] = 8;
            break;
        case 13:
            p[0x3C] = 9;
            break;
        case 14:
            p[0x3C] = 0xA;
            break;
        case 15:
            p[0x3C] = 0xA;
            break;
        case 16:
            p[0x3C] = 0xB;
            break;
        default:
            p[0x3C] -= 5;
            break;
        }
        break;
    case 4:
        switch ((s8)p[0x3C]) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            p[0x3C] += 4;
            break;
        case 8:
            p[0x3C] = 0xC;
            break;
        case 9:
            p[0x3C] = 0xD;
            break;
        case 10:
            p[0x3C] = 0xE;
            break;
        case 11:
            p[0x3C] = 0x10;
            break;
        case 0x1B:
        case 0x1C:
        case 0x1D:
        case 0x1E:
        case 0x1F:
            return 0;
        default:
            p[0x3C] += 5;
            break;
        }
        break;
    }
    return 1;
}
const s16 sPos18968_189F8[32][2] = {
    { 10, 109 },
    { 133, 109 },
    { 256, 109 },
    { 379, 109 },
    { 10, 139 },
    { 133, 139 },
    { 256, 139 },
    { 379, 139 },
    { 10, 169 },
    { 133, 169 },
    { 256, 169 },
    { 379, 169 },
    { 10, 201 },
    { 108, 201 },
    { 206, 201 },
    { 304, 201 },
    { 402, 201 },
    { 10, 230 },
    { 108, 230 },
    { 206, 230 },
    { 304, 230 },
    { 402, 230 },
    { 10, 259 },
    { 108, 259 },
    { 206, 259 },
    { 304, 259 },
    { 402, 259 },
    { 10, 288 },
    { 108, 288 },
    { 206, 288 },
    { 304, 288 },
    { 402, 288 }
};


#pragma cplusplus reset


extern s8 Player_HasPinchRunnerTrait(void *arg0);
extern s8 Player_HasDefensiveSubTrait(void *arg0);
extern s8 Player_HasDefensiveLiabilityTrait(void *arg0);
extern s8 Player_HasPopularPitcherTrait(void *arg0);
extern s8 Player_GetSwingTrait(void *arg0);
extern s8 Player_GetPatienceTrait(void *arg0);
extern s8 Player_GetStealTacticTrait(void *arg0);
extern s8 Player_HasAggressiveRunningTrait(void *arg0);
extern s8 Player_HasAggressiveFieldingTrait(void *arg0);
extern s8 Player_GetPitchMixTrait(void *arg0);
extern s8 Player_HasQuickTempoTrait(void *arg0);
extern s8 Player_HasMoodMakerTrait(void *arg0);
extern s8 Player_GetTeamMoraleTrait(void *arg0);
extern s8 Player_GetBuntTacticTrait(void *arg0);
extern s8 Player_GetPinchPitchingTrait(void *arg0);
extern s8 Player_GetVersusLeftyBatterTrait(void *arg0);
extern s8 Player_HasPoorSetPositionTrait(void *arg0);
extern s8 Player_GetQuickReleaseTrait(void *arg0);
extern s8 Player_GetRecoveryTrait(void *arg0);
extern s8 Player_GetPitcherConsistencyTrait(void *arg0);
extern s8 Player_HasLowPitchTrait(void *arg0);
extern s8 Player_GetHeavyBallTrait(void *arg0);
extern s8 Player_GetSafePitchTrait(void *arg0);
extern s8 Player_HasPoorCloserTrait(void *arg0);
extern s8 Player_HasWildTrait(void *arg0);
extern s8 Player_HasStrongFinisherTrait(void *arg0);
extern s8 Player_HasSlowStarterTrait(void *arg0);
extern s8 Player_HasDrKTrait(void *arg0);
extern s8 Player_HasPickoffTrait(void *arg0);
extern s8 Player_HasSameDeliveryTrait(void *arg0);
extern s8 Player_HasReflexesTrait(void *arg0);
extern s8 Player_GetLuckTrait(void *arg0);
extern s8 Player_HasIntimidatingPitcherTrait(void *arg0);
extern s8 Player_HasGyroballTrait(void *arg0);
extern s8 Player_HasNaturalCutTrait(void *arg0);
extern s8 Player_HasCarelessTrait(void *arg0);


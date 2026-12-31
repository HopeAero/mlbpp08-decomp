/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "FCE6CWidget.h"
#include "game/match/celebration_cast.h"
#include "game/match/field/cpu_steal.h"
#include "game/match/field/runner_before_pitch.h"
#include "game/match/match_queries.h"
#include "game/match/match_setup.h"
#include "game/match/recorded_camera.h"
#include "game/sound/commentary.h"
#include "game/success/success_ability_learn.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/roster/player_card.h"
typedef struct PitchRecord { u8 x0, x1, x2, x3, x4, x5; u16 x6; f32 x8, xC; } PitchRecord;
typedef struct PitchLog { PitchRecord rec[300]; s32 count; } PitchLog;
typedef struct PitchView { u8 pad[0x4FE0]; PitchLog log[2]; } PitchView;
#define batterSlots ((BatterSlots *)((u8 *)gAtBat[0] + 0x30000))
#define pitchView ((PitchView *)((u8 *)gAtBat[0] + 0x30000))

#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    return a && b;
}

#pragma cplusplus on
static inline int Call77499C(void *p) { return ((V77499C *)p)->v1C(); }
static inline void CallWidget_v44(void *p, void *arg) { ((Unk25DB90Sub *)p)->vf44(arg); }
static inline void Call17B4B0_v08(void *p) { ((V17B4B0 *)p)->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(void *p, int a) { ((V17B4B4 *)p)->v50(a); }
#pragma cplusplus reset
extern u8 *gMatch;
extern const u8 lbl_1_rodata_4739C[4]; /* percent chance by level (0x1B) */
extern const u8 lbl_1_rodata_473A0[156];
extern void *gAtBat[];

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(void *o) { ((ObjV7585D0 *)o)->vfFC(); }
#pragma cplusplus reset

#pragma dont_inline on

extern void Sound_PlayForBatter(s32);
#pragma auto_inline off
/* State of the at-bat and of the game, read by offset until their layouts are known. */
/* The alignment belongs to the struct: on the typedef it turns the optimizer off. */
struct BatVec { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct BatVec BatVec;
typedef struct { f32 x, y, z, w; } Vec16 __attribute__((aligned(16)));
typedef struct { u8 pad0[0x30]; BatVec stick[5]; u8 pad80[0xF0]; } TeamInput;
typedef struct { u16 fullSwings, swings; SwingResult results[2][2][3]; u16 x4C, x4E, x50, x52, x54; } SwingStats;
typedef struct { u8 x0; u8 pad1[0x17]; } BaseRunner;
typedef struct {
    u8 pad0[0x37568];
    u8 x37568;
    u8 pad37569[0x1C];
    u8 x37585;
    u8 pad37586[0x2];
    u8 x37588[3][5];
    u8 x37597;
    u8 pad37598[0xC];
    f32 x375A4;
    f32 x375A8;
    f32 x375AC;
    f32 x375B0;
    f32 x375B4;
    u16 x375B8;
    s16 x375BA;
    u8 pad375BC[0xB];
    u8 x375C7;
    u8 pad375C8[0x4];
    s16 x375CC;
    u8 pad375CE[0x5];
    u8 x375D3;
    u8 x375D4;
    u8 pad375D5[0x13];
    f32 x375E8;
    f32 x375EC;
    f32 x375F0;
    f32 x375F4;
    f32 x375F8;
    f32 x375FC;
    f32 x37600;
    f32 x37604;
    f32 x37608;
    u8 pad3760C[0x24];
    f32 x37630;
    u8 pad37634[0xC];
    s32 x37640;
    s32 x37644;
    u8 pad37648[0x8];
    u8 x37650;
    u8 pad37651[0x1];
    u8 x37652;
    u8 pad37653[0x1];
    s32 x37654;
    u8 pad37658[0x4];
    f32 x3765C;
    f32 x37660;
    f32 x37664;
    f32 x37668;
    f32 x3766C;
    f32 x37670;
    u8 pad37674[0x4];
    s16 x37678;
    u8 x3767A;
    u8 pad3767B[0x1];
    u8 x3767C;
    u8 pad3767D[0x1];
    s16 x3767E;
    s16 x37680;
    s16 x37682;
    s16 x37684;
    u8 x37686;
    s8 x37687;
    u8 x37688;
    u8 x37689;
    u8 pad3768A[0x4];
    u8 x3768E;
    u8 pad3768F[0xD];
    f32 x3769C;
    f32 x376A0;
    f32 x376A4;
    u8 pad376A8[0x8];
    u8 x376B0;
    u8 x376B1;
    u8 x376B2;
    u8 x376B3;
    f32 x376B4;
    f32 x376B8;
    f32 x376BC;
    f32 x376C0;
    u8 x376C4;
    u8 pad376C5[0x2F];
    f32 x376F4;
    u8 pad376F8[0x18];
    u8 x37710;
    u8 x37711;
    u8 pad37712[0x2];
    u8 x37714;
    u8 x37715;
    u8 pad37716[0x1B];
    u8 x37731;
    u8 pad37732[0x1E];
    f32 x37750;
    f32 x37754;
    u8 pad37758[0x18];
    u8 x37770[3];
    u8 pad37773[0x3];
    u8 x37776[3];
    u8 pad37779[0x3];
    u8 x3777C[3];
    u8 pad3777F[0x2D];
    u8 x377AC;
    u8 pad377AD[0x3];
    f32 x377B0;
    f32 x377B4;
    u8 pad377B8[0x8];
    u32 x377C0[4];
    u8 pad377D0[0x8];
    u32 x377D8;
    u32 x377DC;
          u8 pad377E0[0x74];
      u8 x37854;
      u8 pad37855[0xE];
      u8 x37863;
    u8 pad37864[0x6C];
    u8 x378D0[2][3][4][2];
    u8 pad37900[0x94];
    u8 x37994;
    u8 pad37995[0x283];
    f32 x37C18;
    f32 x37C1C;
    f32 x37C20;
    f32 x37C24;
    f32 x37C28;
    f32 x37C2C;
    f32 x37C30;
    f32 x37C34;
    f32 x37C38;
    s16 x37C3C;
    u8 x37C3E;
    u8 pad37C3F[0x8D];
    u8 x37CCC[4];
    u8 x37CD0;
    u8 x37CD1;
    u8 pad37CD2[0x7F2];
    SwingStats x384C4[2];
} PlayState;
typedef struct {
    u8 x0;
    u8 pad1[0x1];
    u8 x2;
    u8 x3;
    u8 pad4[0x14];
    u8 x18;
    u8 x19;
    u8 x1A;
    u8 x1B;
    u8 pad1C[0x1F];
    u8 x3B;
    u8 pad3C[0x12];
    u8 x4E;
    u8 pad4F[0x4D];
    u8 x9C;
    u8 x9D;
    u8 pad9E[0x12];
    f32 xB0;
    f32 xB4;
    u8 padB8[0x2B4];
    f32 x36C;
    f32 x370;
    f32 x374;
    u8 pad378[0x28];
    u16 x3A0;
    u8 pad3A2[0x32];
    u8 x3D4;
    u8 pad3D5[0xB];
    TeamInput x3E0[2];
    u8 pad6C0[0x7];
    u8 x6C7;
    u8 pad6C8[0x3];
    u8 x6CB;
    s8 x6CC;
    u8 x6CD;
    u8 pad6CE[0x19822];
    u8* x19EF0[2];
          u8 pad19EF8[0x10];
      u8 x19F08;
      u8 pad19F09[0x7];
      u8* x19F10;
    s16* x19F14;
    u8 pad19F18[0x38];
    BaseRunner x19F50[3];
    u8 x19F98;
    u8 pad19F99[0x7];
    u8* x19FA0;
    u8 pad19FA4[0x8];
    s32 x19FAC;
} GameState;
#define playState (*(PlayState **)gAtBat)
/* The part of the play state the pitch aim uses: cursor, frames left and spread. */
#define pitchAim (*(PitchAim **)gAtBat)
#define gameState (*(GameState **)&gMatch)

/* Cursor steps for the eight directions of the stick: normal swing and full swing. */

/* Height of the cursor as the frame of the swing pose. */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Half a turn in degrees and in radians. */
/* The cursor speeds up while the stick is held: scale by the frames held. */

static inline s32 bat_input(void) {
    s32 r;
    if (gameState->x6C7 != 0) {
        r = 1;
    } else if (playState->x377AC == 1) {
        r = 2;
    } else {
        r = 1;
        if (playState->x377AC == 2) {
            r = 3;
        }
    }
    return r;
}
#pragma fp_contract off

/* How far the cursor may be from the pitch for the help to act, by its level. Not const: the copy is made after the registers are saved. */

#pragma fp_contract reset

#pragma function_align 4

#pragma function_align reset
#pragma opt_propagation off

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation reset

#pragma fp_contract off
/* Aiming a bunt: the bat angle and height follow the stick; the button up ends the bunt. */

/* Ready stance while the pitch is on its way: swing, show bunt or keep moving the cursor. */

static inline s32 count_foul(void) {
    playState->x3767A = 2;
    playState->x37714 = 0;
    playState->x376B3 = 0;
    Sound_PlayForBatter(0x2002);
    gameState->x1A++;
    return 1;
}
/* Adds a strike when the ball was fouled off out of play. */

/* Counts the swing in the batter's totals; the first counter is for full swings. */

/* Counts the pitch: swung at or taken, by zone, by the count and first pitches. */

/* Angle for a ball hit right at contact range: picked at random by the batter's rating. */

/* Same pick for the direction, with a wider spread. */

/* Launch angle of a full swing, or of a pitch met just under the ball by a contact hitter. */

/* Pull of each pitch type on the direction of the batted ball. */

/* Bends an ordinary hit: weak and strong balls are squeezed, the direction moves toward the gaps. */

/* The same for hits that should find a hole. */

/* Catch-up help: the chance grows with the score difference and with runners on base. */

/* Stores the angles of the ball; one past straight up is turned to the other side. */

/* Column of the strike zone, mirrored by the side of the plate. */

/* Row of the strike zone. */

/* Which of the nine parts of the strike zone the pitch crosses, 0xFF outside of it. */

#pragma inline_depth(0)
#pragma fp_contract off
/* Power by timing (columns, early to late) for each reaction of the batter. */
/* The swing: timing, contact point and power decide speed, angle and direction of the ball. */

#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline on

#pragma dont_inline reset

/* Resolves the swing or bunt of the frame and tells the other side when it is played online. */

/* Contact of a bunt: where the ball meets the bat gives its angle, direction and speed. */

/* Clears the marks of the plate appearance and copies who is pitching. */

/* Moving the cursor costs concentration, which recovers with the batter's rating. */

#pragma dont_inline on
/* Chance that the bat breaks: 0 no, 1 or 2 by the side it breaks to. */

#pragma dont_inline reset

static inline s32 batterRecordOffset(const u8 *batters, s32 side) {
    return batters[side] * (s32)sizeof(Rec71F0FC);
}
#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Announces the player now in a slot and gives them the slot's position. */
static inline void applyLineupSlot(LineupPlayer *players, LineupSlot *slot, u32 index) {
    Lineup_AddAppearance(fn_1_18A72C(), index, slot->player);
    players[slot->player].info[0x36] = slot->position;
    players[slot->player].info[0x37] = slot->position;
}

/* Swaps two lineup slots of the fielding team; a new pitcher raises the team's flag. */
static inline void swapLineupSlots(LineupSlot *slot, LineupSlot *other) {
    Memory_SwapBytes(&slot->flags, &other->flags);
    Memory_SwapBytes(&slot->player, &other->player);
    Match_RefreshFielders();
    if (slot->position == 1) {
        (((MatchState *)gMatch)->teams[1])[0x885] = 1;
    }
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* With three balls a careful pitcher may give up the strike zone. */
static inline BOOL avoidsWalk(void) {
    return gameState->x1B == 3 && Player_HasWildTrait(gameState->x19FA0);
}
static inline BOOL keepsInZone(void) {
    return avoidsWalk() && Rand_Range(2) == 0;
}
static inline BOOL throwsStrike(s32 speed) {
    s32 base = Match_IsSuccessMode() ? 740 : 460;
    BOOL strike = 1;
    if (Rand_Range(850) <= base + speed && !keepsInZone()) {
        strike = 0;
    }
    return strike;
}


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma legacy_struct_alignment on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma legacy_struct_alignment reset

#pragma legacy_struct_alignment on
#pragma opt_common_subs off

#pragma legacy_struct_alignment reset
#pragma opt_common_subs reset

#pragma inline_depth(reset)

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma ppc_iro_level 0
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma ppc_iro_level reset

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)

#undef P
#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma push
#pragma opt_common_subs off
#define P ((u8 *)gAtBat[0] + 0x30000)
#define F(o) (*(f32 *)(P + (o)))

#undef P
#undef F
#pragma pop

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma fp_contract off

#pragma fp_contract on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline off
/* Two outs and a full count: the runners forced from first base on go with the pitch. */
static inline s32 startForcedRunners(void) {
    if (((MatchState *)gMatch)->strikes == 2 && ((MatchState *)gMatch)->balls == 3 && ((MatchState *)gMatch)->outs == 2) {
        if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37770) == 1) {
            *(u8 *)(((s32 *)gAtBat)[0] + 0x37770) = 2;
            Runner_OrderSteal(1);
            if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37771) == 1) {
                *(u8 *)(((s32 *)gAtBat)[0] + 0x37771) = 2;
                Runner_OrderSteal(2);
                if (*(u8 *)(((s32 *)gAtBat)[0] + 0x37772) == 1) {
                    *(u8 *)(((s32 *)gAtBat)[0] + 0x37772) = 2;
                    Runner_OrderSteal(3);
                }
            }
            return 1;
        }
    }
    return 0;
}
#pragma pop

#pragma push
#pragma dont_inline off

#pragma pop
const s8 lbl_1_rodata_47900[16] = { -50, -50, -50, -50, -50, -40, -28, -20, -16, -8, -6, 0, 8, 14, 18, 22 };
const s8 lbl_1_rodata_47910[16] = { 4, 4, 4, 3, 3, 2, 2, 1, 1, 0, -1, -1, -2, -3, -4, -4 };
const s8 lbl_1_rodata_47920[16] = { 3, 3, 3, 3, 3, 1, 1, 1, 1, 1, 1, 1, -1, -2, -3, -3 };
const s8 lbl_1_rodata_47930[16] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -2, -2, -3, -4, -5, -5 };
const s8 lbl_1_rodata_47940[16] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -2, -3, -4, -4 };
#define P (*(u8 **)gAtBat)
#define G gMatch
extern s32 Traits_GetStealing(void *);
extern s32 Traits_GetBuntTactic(void *);

/* The machine decides before each pitch whether a runner on first or second goes for a steal. */
u8 CpuRun_DecideSteal(void) {
    u8 *s;
    u8 *s29;
    u8 *s28;
    s32 n;
    s32 v;
    u8 *s27;
    s32 a;
    s32 b;
    f32 f;

    if (G[0x6C7]) {
        P[0x37996] = G[0x6D0];
    } else if (G[0x6CD]) {
        P[0x37996] = G[0x6D2];
    } else {
        P[0x37996] = 1;
    }
    n = Match_GetBattingDeficit();
    if (G[0x1A] == 2 && G[0x1B] == 3 && G[0x1C] == 2) {
        return 0;
    }
    if (P[0x37771]) {
        s = *(u8 **)(G + 0x19F70);
        if (P[0x375D7] || P[0x37857]) {
            return 0;
        }
        if (s[0x74] < 0xB) {
            return 0;
        }
        if (s[0x74] < 0xC && s[0x62] == 1) {
            return 0;
        }
        if (P[0x3795F] && G[0x6C7]) {
            return 0;
        }
        if (G[0x1A] == 0 && G[0x1B] == 3 && Rand_Range(2)) {
            return 0;
        }
        if (n < -3) {
            return 0;
        }
        if (P[0x37771] == 1 && !P[0x37772] && G[0] < 6) {
            if (n == -2 || (n < -2 && G[0x1C] != 2)) {
                if (G[0x6CD] == 2) {
                    return 0;
                }
                if (s[0x74] > 0xD && !Rand_Range(0x1C2)) {
                    P[0x37771] = 2;
                    Runner_OrderSteal(2);
                    if (P[0x37770] == 1) {
                        P[0x37770] = 2;
                        Runner_OrderSteal(1);
                    }
                    return 1;
                }
                if (s[0x74] > 7 && !Rand_Range(0x258) && P[0x37996] >= 2) {
                    P[0x37771] = 2;
                    Runner_OrderSteal(2);
                    P[0x3777D] = 1;
                    if (P[0x37770] == 1) {
                        P[0x37770] = 2;
                        Runner_OrderSteal(1);
                    }
                    return 2;
                }
            }
        }
    } else if (P[0x37770]) {
        s29 = *(u8 **)(G + 0x19F58);
        s28 = *(u8 **)(G + 0x19FA0);
        s27 = *(u8 **)(G + 0x19FB8);
        if (P[0x375D7] || P[0x37857]) {
            return 0;
        }
        if (s29[0x74] < 5) {
            return 0;
        }
        if (s29[0x62] == 1 && s29[0x74] < 0xA) {
            return 0;
        }
        if (P[0x3795F] && G[0x6C7]) {
            return 0;
        }
        if (G[0x1A] == 0 && G[0x1B] == 3 && Rand_Range(2)) {
            return 0;
        }
        if (n < -4 && G[0] >= 7) {
            return 0;
        }
        if (G[0x6CD] == 2 && !P[0x37772]) {
            return 0;
        }
        {
        s32 half;
        v = s29[0x74];
        half = v * 4 / 2;
        a = half + Rand_Range(half);
        half = (0xF - v) * 4 / 2;
        b = half + Rand_Range(half);
        }
        a += lbl_1_rodata_47900[s29[0x74]];
        a += (s8)Traits_GetStealing(s29 + 0x7C) * 6;
        a += -((s8)Traits_GetBuntTactic(s29 + 0x7C) * 2);
        a += (s8)Traits_GetStealTactic(s29 + 0x7C) * 8;
        a += (s8)Traits_HasAggressiveRunning(s29 + 0x7C);
        a += -((s8)Traits_GetQuickRelease(s28 + 0x7C) * 2);
        f = *(f32 *)(P + 0x376F0);
        if (f < 144.0f) {
            a++;
        } else if (f > 150.0f) {
            a--;
        }
        a += lbl_1_rodata_47910[s27[0x75]];
        a += lbl_1_rodata_47920[s27[0x76]];
        if ((*(u8 **)(G + 0x19EF0))[0x88C] == 1) {
            a += 3;
        } else if ((*(u8 **)(G + 0x19EF0))[0x88C] == 2) {
            a -= 3;
        }
        b += (s8)Traits_GetStealing(s29 + 0x7C) * 6;
        b += -((s8)Traits_GetBuntTactic(s29 + 0x7C) * 2);
        b += (s8)Traits_GetStealTactic(s29 + 0x7C) * 8;
        b += (s8)Traits_HasAggressiveRunning(s29 + 0x7C) * 4;
        b += -((s8)Traits_GetQuickRelease(s28 + 0x7C) * 2);
        f = *(f32 *)(P + 0x376F0);
        if (f < 144.0f) {
            b++;
        } else if (f > 150.0f) {
            b--;
        }
        b += lbl_1_rodata_47930[s27[0x75]];
        b += lbl_1_rodata_47940[s27[0x76]];
        if (P[0x37772] == 1 && n == 0 && G[0] > 5 && a < 0x32) {
            return 0;
        }
        if (P[0x37770] == 1 && !P[0x37771] && n < 5) {
            if (Rand_Range(0x226) < a) {
                P[0x37770] = 2;
                Runner_OrderSteal(1);
                return 1;
            }
            if ((s8)Traits_GetStealTactic(*(u8 **)(G + 0x19F58) + 0x7C) >= 0 && P[0x37996] >= 2 && Rand_Range(0x384) < b) {
                P[0x37770] = 2;
                Runner_OrderSteal(1);
                P[0x3777C] = 1;
                return 2;
            }
        }
    }
    return 0;
}
extern const u8 lbl_1_rodata_47958[16] ;
#define P (*(u8 **)gAtBat)
/* When the pitcher throws to the base, the machine may call back the runner who had started to steal. */
void CpuRun_AbandonSteal(void) {
    s32 flag;
    s32 n;
    u8 kind;
    u8 *q;

    if (*(s16 *)(P + 0x375CC) < 6 || (u8)Pitcher_GetPickoffFrames() < *(s16 *)(P + 0x375CC)) {
        return;
    }
    kind = P[0x37584];
    flag = 0;
    n = 0;
    if (kind == 1) {
        q = ((MatchState *)gMatch)->runner[1].who;
        n = lbl_1_rodata_47958[q[0x74]];
        n -= (s8)Traits_HasAggressiveRunning(q + 0x7C) * 4;
        flag = P[0x37BB6] > 4;
    } else if (kind == 2) {
        q = ((MatchState *)gMatch)->runner[2].who;
        n = lbl_1_rodata_47958[q[0x74]];
        n -= (s8)Traits_HasAggressiveRunning(q + 0x7C) * 4;
        flag = P[0x37BDE] > 4;
    } else if (kind == 3) {
        q = ((MatchState *)gMatch)->runner[3].who;
        n = lbl_1_rodata_47958[q[0x74]];
        n -= (s8)Traits_HasAggressiveRunning(q + 0x7C) * 4;
        flag = P[0x37C06] > 4;
    }
    if (P[0x37996] > 1) {
        n += n * (P[0x37996] - 1) / 2;
    }
    if (!flag) {
        flag = Rand_Range(100) < n;
    }
    if (flag) {
        if (P[0x37770]) {
            P[0x37770] = 1;
        }
        if (P[0x37771]) {
            P[0x37771] = 1;
        }
        if (P[0x37772]) {
            P[0x37772] = 1;
        }
        P[0x3777C] = 0;
        P[0x3777D] = 0;
        P[0x3777E] = 0;
    }
}
#undef P

#undef P
#undef G

/* Sends every runner on base with the pitch, for the hit and run. */
void Bases_SendAllRunners(void) {
    if (((u8 *)gAtBat[0])[0x37770] != 0) {
        ((u8 *)gAtBat[0])[0x37770] = 2;
        Runner_OrderSteal(1);
    }
    if (((u8 *)gAtBat[0])[0x37771] != 0) {
        ((u8 *)gAtBat[0])[0x37771] = 2;
        Runner_OrderSteal(2);
    }
    if (((u8 *)gAtBat[0])[0x37772] != 0) {
        ((u8 *)gAtBat[0])[0x37772] = 2;
        Runner_OrderSteal(3);
    }
}

const u8 lbl_1_rodata_47958[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 18, 22 };

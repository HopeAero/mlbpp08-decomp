/* Functions from 0x00201500 to 0x00201C1C of ovl_main. */
#include "common.h"


typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern void CursorFrame_SetSize(void *, f32, f32);
extern void Pane_SetPosXY(void *, f32, f32);


#include "item_data.h"
extern void SuccessAbilityList_PlacePitchingCursor(u8 *);
extern void SuccessAbilityList_DrawFieldingPage(void *);
extern u8 Player_GetSubPositionGrade(void *);
extern s8 Player_GetCatcherTrait(void *);
extern u8 lbl_1_bss_BA58[];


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

extern "C" void SuccessAbilityList_PlacePitchingCursor(u8 *);
#pragma cplusplus reset


#pragma dont_inline reset


extern const s16 sPos18968_189F8[][2];


extern void CursorFrame_SetSize(void *, f32, f32);
extern void SuccessAbilityList_PickDescription(void *);


#pragma cplusplus on

extern const s16 sPos18968_189F8[32][2];


/* Places the cursor on the pitching page. */
void SuccessAbilityList_PlacePitchingCursor(u8 *arg0) {
    s8 i;
    CursorFrame_SetSize(*(void **)(arg0 + 0x1E0), (f32)((s8)arg0[0x3C] < 12 ? 122 : 98), 28.0f);
    i = arg0[0x3C];
    Pane_SetPosXY(*(void **)(arg0 + 0x1E0), (f32)sPos18968_189F8[i][0], (f32)sPos18968_189F8[i][1]);
    SuccessAbilityList_PickDescription(arg0);
}

#pragma cplusplus reset
/* Draws the fielding and running abilities of the player. */
void SuccessAbilityList_DrawFieldingPage(void *arg0) {
    s8 Player_GetInjuryTrait(void *);
    void SuccessAbilityList_AddFieldingPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    s8 Player_HasBlockerTrait(void *arg0);
    s8 Player_HasTrashTalkTrait(void *arg0);
    s8 Player_HasBreakupTrait(void *arg0);
    s8 Player_HasTackleTrait(void *arg0);
    u8 Player_HasHeadfirstSlideTrait(void *arg0);
    void Player_HasPivotManTrait(void *arg0, void *arg1);
    s8 Player_HasLaserBeamTrait(void *arg0);
    s8 Player_HasErrorProneTrait(void *arg0);
    s8 Player_HasSpiderCatchTrait(void *arg0);
    void Player_HasBarehandTrait(void *arg0, void *arg1);
    s8 Player_HasGoldGloverTrait(void *arg0);
    s8 Player_GetBaseRunningTrait(void *arg0);
    s8 Player_GetStealingTrait(void *arg0);
    s8 Player_GetConsistencyTrait(void *arg0);
    s8 Player_GetThrowingTrait(void *arg0);
    s32 m = 0;
    s32 n = 0;
    s32 v;
    u8 *p = (u8 *)arg0;
    v = (u8)Player_GetSubPositionGrade(lbl_1_bss_BA58);
    if (v != 0) {
        v -= 2;
        if (v > 2) {
            v = 2;
        } else if (v < -1) {
            v = -1;
        }
    }
    SuccessAbilityList_AddFieldingPlate(p, m++, 3, v + 3, n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 7, (s8)Player_GetThrowingTrait(lbl_1_bss_BA58) + 3, n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 4, (s8)((s32 (*)())Player_GetInjuryTrait)(lbl_1_bss_BA58) + 3, n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 8, (s8)Player_GetConsistencyTrait(lbl_1_bss_BA58) + 3, n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 5, (s8)Player_GetStealingTrait(lbl_1_bss_BA58) + 3, n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 6, (s8)Player_GetBaseRunningTrait(lbl_1_bss_BA58) + 3, n++);
    while (n < 8) {
        SuccessAbilityList_AddFieldingPlate(p, m++, 0, 3, n++);
    }
    SuccessAbilityList_AddFieldingPlate(p, m++, 0x27, (s8)Player_HasGoldGloverTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 0x28, ((s32 (*)())Player_HasBarehandTrait)(lbl_1_bss_BA58), n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 0x29, (s8)Player_HasSpiderCatchTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 0x2A, (s8)Player_HasErrorProneTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 0x2B, (s8)Player_HasLaserBeamTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 0x2C, ((s32 (*)())Player_HasPivotManTrait)(lbl_1_bss_BA58), n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 0x2D, (u8)Player_HasHeadfirstSlideTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 0x2E, (s8)Player_HasTackleTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 0x2F, (s8)Player_HasBreakupTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 0x30, (s8)Player_HasTrashTalkTrait(lbl_1_bss_BA58) != 0, n++);
    SuccessAbilityList_AddFieldingPlate(p, m++, 0x31, (s8)Player_HasBlockerTrait(lbl_1_bss_BA58) != 0, n++);
    v = (s8)Player_GetCatcherTrait(lbl_1_bss_BA58);
    SuccessAbilityList_AddFieldingPlate(p, m++, v == 4 ? 0x33 : 0x32, v >= 3, n++);
    while (n < 0x17) {
        SuccessAbilityList_AddFieldingPlate(p, m++, 0, 0, n++);
    }
    if ((s8)p[0x239] != 0) {
        SuccessAbilityList_ShowLayer(p, 1);
    }
}

extern s32 Traits_GetThrowing(void *);
/* Tells how accurate the player's throws are. */
s8 Player_GetThrowingTrait(void *arg0) {
    return Traits_GetThrowing((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetConsistency(void *);
/* Tells how much the condition changes what the player does. */
s8 Player_GetConsistencyTrait(void *arg0) {
    return Traits_GetConsistency((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetStealing(void *);
/* Tells how good the player is at stealing bases. */
s8 Player_GetStealingTrait(void *arg0) {
    return Traits_GetStealing((u8 *)arg0 + 0x7C);
}

extern s32 Traits_GetBaseRunning(void *);
/* Tells how good the player is at running the bases. */
s8 Player_GetBaseRunningTrait(void *arg0) {
    return Traits_GetBaseRunning((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasGoldGlover(void *);
/* Tells whether the player is a top class fielder. */
s8 Player_HasGoldGloverTrait(void *arg0) {
    return Traits_HasGoldGlover((u8 *)arg0 + 0x7C);
}

void Player_HasBarehandTrait(void *arg0, void *arg1);
/* Tells whether the player is good at catching barehanded. */
void Player_HasBarehandTrait(void *arg0, void *arg1) {
    Traits_HasBarehand((s32)((char *)arg0 + 0x7C), arg1);
}

extern s32 Traits_HasSpiderCatch(void *);
/* Tells whether the player can climb the outfield wall. */
s8 Player_HasSpiderCatchTrait(void *arg0) {
    return Traits_HasSpiderCatch((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasErrorProne(void *);
/* Tells whether the player makes errors under pressure. */
s8 Player_HasErrorProneTrait(void *arg0) {
    return Traits_HasErrorProne((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasLaserBeam(void *);
/* Tells whether the player throws low and fast from the outfield. */
s8 Player_HasLaserBeamTrait(void *arg0) {
    return Traits_HasLaserBeam((u8 *)arg0 + 0x7C);
}

void Player_HasPivotManTrait(void *arg0, void *arg1);
/* Tells whether the player turns double plays easily. */
void Player_HasPivotManTrait(void *arg0, void *arg1) {
    Traits_HasPivotMan((s32)((char *)arg0 + 0x7C), arg1);
}

int Traits_GetHeadfirstSlide(void *);
/* Tells whether the player slides headfirst to beat a close play. */
u8 Player_HasHeadfirstSlideTrait(void *arg0) {
    return Traits_GetHeadfirstSlide((char *)arg0 + 0x7C);
}

extern s32 Traits_HasTackle(void *);
/* Tells whether the player runs into the catcher to score. */
s8 Player_HasTackleTrait(void *arg0) {
    return Traits_HasTackle((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasBreakup(void *);
/* Tells whether the player breaks up double plays. */
s8 Player_HasBreakupTrait(void *arg0) {
    return Traits_HasBreakup((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasTrashTalk(void *);
/* Tells whether the catcher unsettles hitters with his comments. */
s8 Player_HasTrashTalkTrait(void *arg0) {
    return Traits_HasTrashTalk((u8 *)arg0 + 0x7C);
}

extern s32 Traits_HasBlocker(void *);
/* Tells whether the catcher protects the plate well. */
s8 Player_HasBlockerTrait(void *arg0) {
    return Traits_HasBlocker((u8 *)arg0 + 0x7C);
}

/* Adds one ability, or an empty place, to the fielding page. */
void SuccessAbilityList_AddFieldingPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);


extern s8 Player_GetThrowingTrait(void *arg0);
extern s8 Player_GetConsistencyTrait(void *arg0);
extern s8 Player_GetStealingTrait(void *arg0);
extern s8 Player_GetBaseRunningTrait(void *arg0);
extern s8 Player_HasGoldGloverTrait(void *arg0);
extern s8 Player_HasSpiderCatchTrait(void *arg0);
extern s8 Player_HasErrorProneTrait(void *arg0);
extern s8 Player_HasLaserBeamTrait(void *arg0);
extern u8 Player_HasHeadfirstSlideTrait(void *arg0);
extern s8 Player_HasTackleTrait(void *arg0);
extern s8 Player_HasBreakupTrait(void *arg0);
extern s8 Player_HasTrashTalkTrait(void *arg0);
extern s8 Player_HasBlockerTrait(void *arg0);


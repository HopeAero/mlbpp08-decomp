/* TextField. Code from 0xE3870 to 0xE39AC of ovl_main. */
#include "common.h"
#include "game/roster/player.h"
#include "game/ui/text_field_data.h"
#include "game/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/2d/quad.h"
#include "game/arrange/batting_order_menu.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/number_text.h"
#include "game/roster/player_card.h"

static inline u8 DD6A8_ClampByte(u8 value, u8 min, u8 max)
{
    if (value < min) value = min;
    if (value > max) value = max;
    return value;
}

static inline u8 DD6A8_LimitByte(u8 value, u8 max)
{
    if (value > max) value = max;
    return value;
}
#ifndef E64_OBJ_DEF
#define E64_OBJ_DEF
#endif
static inline void E592C_Free(void **slot) {
    if (*slot != 0) {
        Memory_DeleteArray(*slot);
    }
    *slot = 0;
}
extern void *lbl_1_data_161A8[];
static inline int fn_1_E740C_valid(u32 idx) {
    if (idx > 14) {
        return 0;
    }
    return 1;
}

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling reset
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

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

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma cplusplus on

#pragma push
#pragma ppc_iro_level 1

#pragma pop

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_dead_assignments off

#pragma opt_dead_assignments reset

#pragma function_align 4

#pragma function_align reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

static inline void DB954ArgsInit(DB954Args *args, s32 width, s32 height) {
    args->a = width;
    args->b = height;
    args->c = 0;
    args->d[0] = 0;
    args->d[1] = 0;
    args->d[2] = 0;
    args->d[3] = 0;
    args->e = 0;
}

#pragma scheduling 750

#pragma scheduling reset

extern void Traits_SetPoorSetPosition(void *, s32);
extern void Traits_SetGyroball(void *, s32);
extern void Traits_SetNaturalCut(void *, s32);
extern void Traits_SetPickoff(void *, s32);
extern void Traits_SetSameDelivery(void *, s32);
extern void Traits_SetLowPitch(void *, s32);
extern void Traits_SetDrK(void *, s32);
extern void Traits_SetWild(void *, s32);
extern void Traits_SetCareless(void *, s32);
extern void Traits_SetPokerFace(void *, s32);
extern void Traits_SetIntimidatingPitcher(void *, s32);
extern void Traits_SetBattler(void *, s32);
extern void Traits_SetShortTemper(void *, s32);
extern void Traits_SetSlowStarter(void *, s32);
extern void Traits_SetStrongFinisher(void *, s32);
extern void Traits_SetPoorCloser(void *, s32);
extern void Traits_SetReflexes(void *, s32);
extern void Traits_SetHotHitter(void *, s32);
extern void Traits_SetBackToBack(void *, s32);
extern void Traits_SetToughOut(void *, s32);
extern void Traits_SetGoldGlover(void *, s32);
extern void Traits_SetRallyHitter(void *, s32);
extern void Traits_SetOppositeField(void *, s32);
extern void Traits_SetSprayHitter(void *, s32);
extern void Traits_SetWalkOff(void *, s32);
extern void Traits_SetHitForAvg(void *, s32);
extern void Traits_SetPowerHitter(void *, s32);
extern void Traits_SetBunt(void *, s32);
extern void Traits_SetBasesLoaded(void *, s32);
extern void Traits_SetTwoStrikeWeakness(void *, s32);
extern void Traits_SetFirstPitch(void *, s32);
extern void Traits_SetTackle(void *, s32);
extern void Traits_SetHeadfirstSlide(void *, s32);
extern void Traits_SetOwnManner(void *, s32);
extern void Traits_SetBlocker(void *, s32);
extern void Traits_SetIntimidatingHitter(void *, s32);
extern void Traits_SetMoodMaker(void *, s32);
extern void Traits_SetErrorProne(void *, s32);
extern void Traits_SetTableSetter(void *, s32);
extern void Traits_SetBreakup(void *, s32);
extern void Traits_SetLaserBeam(void *, s32);
extern void Traits_SetSpiderCatch(void *, s32);

#pragma function_align 4
static inline u32 DD6A8_Pick(const u8 *data, s32 length, u32 first, u32 stride, u32 n)
{
    u32 total = 0;
    u32 i;
    for (i = first; i < length; i += stride) {
        total += data[i];
    }
    return total % n;
}

static inline void DD6A8_ApplyAbilities(u8 *out, const u8 *data, u32 length)
{
    u32 iteration, stepB, firstB, stepA, firstA;
    for (iteration = 0, firstA = 0, stepA = 8, firstB = 1, stepB = 9; iteration < 6; ++iteration) {
        switch (DD6A8_Pick(data, length, firstA, stepA, 39)) {
        case 0: Traits_SetPitcherConsistency(((Player *)out)->traits, 1); break;
        case 1: Traits_SetPitcherConsistency(((Player *)out)->traits, -1); break;
        case 2: Traits_SetVersusLeftyBatter(((Player *)out)->traits, 1); break;
        case 3: Traits_SetVersusLeftyBatter(((Player *)out)->traits, -1); break;
        case 4: Traits_SetPoorSetPosition(((Player *)out)->traits, 1); break;
        case 5: Traits_SetBreakingSpin(((Player *)out)->traits, 1); break;
        case 6: Traits_SetBreakingSpin(((Player *)out)->traits, -1); break;
        case 7: Traits_SetFastballLife(((Player *)out)->traits, 1); break;
        case 8: Traits_SetFastballLife(((Player *)out)->traits, -1); break;
        case 9: Traits_SetPinchPitching(((Player *)out)->traits, 1); break;
        case 10: Traits_SetPinchPitching(((Player *)out)->traits, -1); break;
        case 11: Traits_SetAfterHit(((Player *)out)->traits, 1); break;
        case 12: Traits_SetAfterHit(((Player *)out)->traits, -1); break;
        case 13: Traits_SetRecovery(((Player *)out)->traits, 1); break;
        case 14: Traits_SetRecovery(((Player *)out)->traits, -1); break;
        case 15: Traits_SetHeavyBall(((Player *)out)->traits, 1); break;
        case 16: Traits_SetHeavyBall(((Player *)out)->traits, -1); break;
        case 17: Traits_SetSafePitch(((Player *)out)->traits, 1); break;
        case 18: Traits_SetSafePitch(((Player *)out)->traits, -1); break;
        case 19: Traits_SetLuck(((Player *)out)->traits, 1); break;
        case 20: Traits_SetLuck(((Player *)out)->traits, -1); break;
        case 21: Traits_SetQuickRelease(((Player *)out)->traits, 1); break;
        case 22: Traits_SetQuickRelease(((Player *)out)->traits, -1); break;
        case 23: Traits_SetGyroball(((Player *)out)->traits, 1); break;
        case 24: Traits_SetNaturalCut(((Player *)out)->traits, 1); break;
        case 25: Traits_SetPickoff(((Player *)out)->traits, 1); break;
        case 26: Traits_SetSameDelivery(((Player *)out)->traits, 1); break;
        case 27: Traits_SetLowPitch(((Player *)out)->traits, 1); break;
        case 28: Traits_SetDrK(((Player *)out)->traits, 1); break;
        case 29: Traits_SetWild(((Player *)out)->traits, 1); break;
        case 30: Traits_SetCareless(((Player *)out)->traits, 1); break;
        case 31: Traits_SetPokerFace(((Player *)out)->traits, 1); break;
        case 32: Traits_SetIntimidatingPitcher(((Player *)out)->traits, 1); break;
        case 33: Traits_SetBattler(((Player *)out)->traits, 1); break;
        case 34: Traits_SetShortTemper(((Player *)out)->traits, 1); break;
        case 35: Traits_SetSlowStarter(((Player *)out)->traits, 1); break;
        case 36: Traits_SetStrongFinisher(((Player *)out)->traits, 1); break;
        case 37: Traits_SetPoorCloser(((Player *)out)->traits, 1); break;
        case 38: Traits_SetReflexes(((Player *)out)->traits, 1); break;
        }
        switch (DD6A8_Pick(data, length, firstB, stepB, 52)) {
        case 0: Traits_SetConsistency(((Player *)out)->traits, 1); break;
        case 1: Traits_SetConsistency(((Player *)out)->traits, -1); break;
        case 2: ((Player *)out)->versusLefty = 4; break;
        case 3: ((Player *)out)->versusLefty = 3; break;
        case 4: ((Player *)out)->versusLefty = 1; break;
        case 5: ((Player *)out)->versusLefty = 0; break;
        case 6: ((Player *)out)->clutch = 4; break;
        case 7: ((Player *)out)->clutch = 3; break;
        case 8: ((Player *)out)->clutch = 1; break;
        case 9: ((Player *)out)->clutch = 0; break;
        case 10: Traits_SetStealing(((Player *)out)->traits, 1); break;
        case 11: Traits_SetStealing(((Player *)out)->traits, -1); break;
        case 12: Traits_SetBaseRunning(((Player *)out)->traits, 1); break;
        case 13: Traits_SetBaseRunning(((Player *)out)->traits, -1); break;
        case 14: Traits_SetThrowing(((Player *)out)->traits, 1); break;
        case 15: Traits_SetThrowing(((Player *)out)->traits, -1); break;
        case 16: Traits_SetHotHitter(((Player *)out)->traits, 1); break;
        case 17: Traits_SetBackToBack(((Player *)out)->traits, 1); break;
        case 18: Traits_SetToughOut(((Player *)out)->traits, 1); break;
        case 19: Traits_SetGoldGlover(((Player *)out)->traits, 1); break;
        case 20: Traits_SetRallyHitter(((Player *)out)->traits, 1); break;
        case 21: Traits_SetOppositeField(((Player *)out)->traits, 1); break;
        case 22: Traits_SetSprayHitter(((Player *)out)->traits, 1); break;
        case 23: Traits_SetWalkOff(((Player *)out)->traits, 1); break;
        case 24: Traits_SetWalkOff(((Player *)out)->traits, 2); break;
        case 25: Traits_SetHitForAvg(((Player *)out)->traits, 1); break;
        case 26: Traits_SetPowerHitter(((Player *)out)->traits, 1); break;
        case 27: Traits_SetBunt(((Player *)out)->traits, 1); break;
        case 28: Traits_SetBunt(((Player *)out)->traits, 2); break;
        case 29: Traits_SetBasesLoaded(((Player *)out)->traits, 1); break;
        case 30: Traits_SetBasesLoaded(((Player *)out)->traits, 2); break;
        case 31: Traits_SetPinchHitterRole(((Player *)out)->traits, 1); break;
        case 32: Traits_SetTwoStrikeWeakness(((Player *)out)->traits, 1); break;
        case 33: Traits_SetFirstPitch(((Player *)out)->traits, 1); break;
        case 34: Traits_SetBarehand(((Player *)out)->traits, 1); break;
        case 35: Traits_SetPullHitter(((Player *)out)->traits, 1); break;
        case 36: Traits_SetTackle(((Player *)out)->traits, 1); break;
        case 37: Traits_SetHeadfirstSlide(((Player *)out)->traits, 2); break;
        case 38: Traits_SetOwnManner(((Player *)out)->traits, 1); break;
        case 39: Traits_SetBlocker(((Player *)out)->traits, 1); break;
        case 40: Traits_SetIntimidatingHitter(((Player *)out)->traits, 1); break;
        case 41: Traits_SetTeamMorale(((Player *)out)->traits, 1); break;
        case 42: Traits_SetTeamMorale(((Player *)out)->traits, -1); break;
        case 43: Traits_SetMoodMaker(((Player *)out)->traits, 1); break;
        case 44: Traits_SetErrorProne(((Player *)out)->traits, 1); break;
        case 45: Traits_SetBuntTactic(((Player *)out)->traits, 1); break;
        case 46: Traits_SetBuntTactic(((Player *)out)->traits, -1); break;
        case 47: Traits_SetTableSetter(((Player *)out)->traits, 1); break;
        case 48: Traits_SetBreakup(((Player *)out)->traits, 1); break;
        case 49: Traits_SetLaserBeam(((Player *)out)->traits, 1); break;
        case 50: Traits_SetSpiderCatch(((Player *)out)->traits, 1); break;
        case 51: Traits_SetPivotMan(((Player *)out)->traits, 1); break;
        }
        firstA += 2;
        stepA += 7;
        firstB += 3;
        stepB += 5;
    }
}
#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
static inline void DD6A8_SetSlot(u8 *out, u8 index, u8 value)
{
    if (index > 12) index = 12;
    if (value > 7) value = 7;
    if (index != 0) {
        ((DD6A8Slot *)&out[index + 0xA8])->amount = value;
    }
}
static inline void DD6A8_SetName(u8 *out, s32 index, u16 c)
{
    if (index < 0) index = 0;
    if (index > 9) index = 9;
    ((u16 *)out)[index] = c;
}
static inline void DD6A8_SetVoice(u8 *out, s32 index, u16 c)
{
    if (index < 0) index = 0;
    if (index > 13) index = 13;
    ((u16 *)(out + 0x30))[index] = c;
}

#pragma function_align reset
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on
#pragma opt_lifetimes off
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_lifetimes reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma opt_strength_reduction reset
#pragma opt_lifetimes reset

#pragma scheduling reset
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma push
#pragma function_align 4

#pragma pop

void *TextField_Create(void *arg0, s32 arg1, s32 arg2) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_161A8);
    Quad_Create(((TextField *)arg0)->quad);
    PictureList_Create(((TextField *)arg0)->pictures1F8);
    PictureList_Create(((TextField *)arg0)->pictures214);
    ((TextField *)arg0)->unkE0 = 0;
    ((TextField *)arg0)->unkDC = arg1;
    ((TextField *)arg0)->cursor = 0;
    ((TextField *)arg0)->unk1F4 = arg2;
    return arg0;
}

#pragma cplusplus on
extern "C" void *TextField_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjD9998 *obj = ((VObjD9998 *)((TextField *)arg0)->unkE0);
        *(void **)arg0 = ((u8 *)lbl_1_data_161A8);
        if (obj != 0) {
            delete obj;
            ((TextField *)arg0)->unkE0 = 0;
        }
        PictureList_Destroy(((TextField *)arg0)->pictures214, -1);
        PictureList_Destroy(((TextField *)arg0)->pictures1F8, -1);
        Quad_Destroy(((TextField *)arg0)->quad, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_161A8[18] = {
    0, 0, (void *)TextField_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)TextField_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TextField_HasText,
    (void *)TextField_Build, 0
};

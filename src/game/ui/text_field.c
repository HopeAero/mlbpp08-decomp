/* Functions from 0x000D96A4 to 0x000EBA14 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct DD6A8Slot {
    u8 flags : 5;
    u8 amount : 3;
} DD6A8Slot;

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
extern void Memory_DeleteArray(void *);
static inline void E592C_Free(void **slot) {
    if (*slot != 0) {
        Memory_DeleteArray(*slot);
    }
    *slot = 0;
}
#pragma cplusplus on
struct VObjD9998 {
    virtual ~VObjD9998();
};
#pragma cplusplus reset
extern void *lbl_1_data_161A8[];
extern void Quad_Create(void *);
extern void PictureList_Destroy(void *, s32);
extern void Quad_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
static const f32 lbl_1_rodata_E3E8 = 12000.0f;
static const f32 lbl_1_rodata_E3EC = 0.9f;
extern void Memory_Delete(void *);
static inline int fn_1_E740C_valid(u32 idx) {
    if (idx > 14) {
        return 0;
    }
    return 1;
}

extern void Memory_Delete(void *);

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

extern void Memory_Delete(void*);
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

typedef struct DB954Args {
    s16 a;
    s16 b;
    s32 c;
    u8 d[4];
    s32 e;
} DB954Args;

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

extern void Traits_SetPitcherConsistency(void *, s32);
extern void Traits_SetVersusLeftyBatter(void *, s32);
extern void Traits_SetPoorSetPosition(void *, s32);
extern void Traits_SetBreakingSpin(void *, s32);
extern void Traits_SetFastballLife(void *, s32);
extern void Traits_SetPinchPitching(void *, s32);
extern void Traits_SetAfterHit(void *, s32);
extern void Traits_SetRecovery(void *, s32);
extern void Traits_SetHeavyBall(void *, s32);
extern void Traits_SetSafePitch(void *, s32);
extern void Traits_SetLuck(void *, s32);
extern void Traits_SetQuickRelease(void *, s32);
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
extern void Traits_SetConsistency(void *, s32);
extern void Traits_SetStealing(void *, s32);
extern void Traits_SetBaseRunning(void *, s32);
extern void Traits_SetThrowing(void *, s32);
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
extern void Traits_SetPinchHitterRole(void *, s32);
extern void Traits_SetTwoStrikeWeakness(void *, s32);
extern void Traits_SetFirstPitch(void *, s32);
extern void Traits_SetBarehand(void *, s32);
extern void Traits_SetPullHitter(void *, s32);
extern void Traits_SetTackle(void *, s32);
extern void Traits_SetHeadfirstSlide(void *, s32);
extern void Traits_SetOwnManner(void *, s32);
extern void Traits_SetBlocker(void *, s32);
extern void Traits_SetIntimidatingHitter(void *, s32);
extern void Traits_SetTeamMorale(void *, s32);
extern void Traits_SetMoodMaker(void *, s32);
extern void Traits_SetErrorProne(void *, s32);
extern void Traits_SetBuntTactic(void *, s32);
extern void Traits_SetTableSetter(void *, s32);
extern void Traits_SetBreakup(void *, s32);
extern void Traits_SetLaserBeam(void *, s32);
extern void Traits_SetSpiderCatch(void *, s32);
extern void Traits_SetPivotMan(void *, s32);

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
        case 0: Traits_SetPitcherConsistency(out + 0x7C, 1); break;
        case 1: Traits_SetPitcherConsistency(out + 0x7C, -1); break;
        case 2: Traits_SetVersusLeftyBatter(out + 0x7C, 1); break;
        case 3: Traits_SetVersusLeftyBatter(out + 0x7C, -1); break;
        case 4: Traits_SetPoorSetPosition(out + 0x7C, 1); break;
        case 5: Traits_SetBreakingSpin(out + 0x7C, 1); break;
        case 6: Traits_SetBreakingSpin(out + 0x7C, -1); break;
        case 7: Traits_SetFastballLife(out + 0x7C, 1); break;
        case 8: Traits_SetFastballLife(out + 0x7C, -1); break;
        case 9: Traits_SetPinchPitching(out + 0x7C, 1); break;
        case 10: Traits_SetPinchPitching(out + 0x7C, -1); break;
        case 11: Traits_SetAfterHit(out + 0x7C, 1); break;
        case 12: Traits_SetAfterHit(out + 0x7C, -1); break;
        case 13: Traits_SetRecovery(out + 0x7C, 1); break;
        case 14: Traits_SetRecovery(out + 0x7C, -1); break;
        case 15: Traits_SetHeavyBall(out + 0x7C, 1); break;
        case 16: Traits_SetHeavyBall(out + 0x7C, -1); break;
        case 17: Traits_SetSafePitch(out + 0x7C, 1); break;
        case 18: Traits_SetSafePitch(out + 0x7C, -1); break;
        case 19: Traits_SetLuck(out + 0x7C, 1); break;
        case 20: Traits_SetLuck(out + 0x7C, -1); break;
        case 21: Traits_SetQuickRelease(out + 0x7C, 1); break;
        case 22: Traits_SetQuickRelease(out + 0x7C, -1); break;
        case 23: Traits_SetGyroball(out + 0x7C, 1); break;
        case 24: Traits_SetNaturalCut(out + 0x7C, 1); break;
        case 25: Traits_SetPickoff(out + 0x7C, 1); break;
        case 26: Traits_SetSameDelivery(out + 0x7C, 1); break;
        case 27: Traits_SetLowPitch(out + 0x7C, 1); break;
        case 28: Traits_SetDrK(out + 0x7C, 1); break;
        case 29: Traits_SetWild(out + 0x7C, 1); break;
        case 30: Traits_SetCareless(out + 0x7C, 1); break;
        case 31: Traits_SetPokerFace(out + 0x7C, 1); break;
        case 32: Traits_SetIntimidatingPitcher(out + 0x7C, 1); break;
        case 33: Traits_SetBattler(out + 0x7C, 1); break;
        case 34: Traits_SetShortTemper(out + 0x7C, 1); break;
        case 35: Traits_SetSlowStarter(out + 0x7C, 1); break;
        case 36: Traits_SetStrongFinisher(out + 0x7C, 1); break;
        case 37: Traits_SetPoorCloser(out + 0x7C, 1); break;
        case 38: Traits_SetReflexes(out + 0x7C, 1); break;
        }
        switch (DD6A8_Pick(data, length, firstB, stepB, 52)) {
        case 0: Traits_SetConsistency(out + 0x7C, 1); break;
        case 1: Traits_SetConsistency(out + 0x7C, -1); break;
        case 2: out[0x78] = 4; break;
        case 3: out[0x78] = 3; break;
        case 4: out[0x78] = 1; break;
        case 5: out[0x78] = 0; break;
        case 6: out[0x79] = 4; break;
        case 7: out[0x79] = 3; break;
        case 8: out[0x79] = 1; break;
        case 9: out[0x79] = 0; break;
        case 10: Traits_SetStealing(out + 0x7C, 1); break;
        case 11: Traits_SetStealing(out + 0x7C, -1); break;
        case 12: Traits_SetBaseRunning(out + 0x7C, 1); break;
        case 13: Traits_SetBaseRunning(out + 0x7C, -1); break;
        case 14: Traits_SetThrowing(out + 0x7C, 1); break;
        case 15: Traits_SetThrowing(out + 0x7C, -1); break;
        case 16: Traits_SetHotHitter(out + 0x7C, 1); break;
        case 17: Traits_SetBackToBack(out + 0x7C, 1); break;
        case 18: Traits_SetToughOut(out + 0x7C, 1); break;
        case 19: Traits_SetGoldGlover(out + 0x7C, 1); break;
        case 20: Traits_SetRallyHitter(out + 0x7C, 1); break;
        case 21: Traits_SetOppositeField(out + 0x7C, 1); break;
        case 22: Traits_SetSprayHitter(out + 0x7C, 1); break;
        case 23: Traits_SetWalkOff(out + 0x7C, 1); break;
        case 24: Traits_SetWalkOff(out + 0x7C, 2); break;
        case 25: Traits_SetHitForAvg(out + 0x7C, 1); break;
        case 26: Traits_SetPowerHitter(out + 0x7C, 1); break;
        case 27: Traits_SetBunt(out + 0x7C, 1); break;
        case 28: Traits_SetBunt(out + 0x7C, 2); break;
        case 29: Traits_SetBasesLoaded(out + 0x7C, 1); break;
        case 30: Traits_SetBasesLoaded(out + 0x7C, 2); break;
        case 31: Traits_SetPinchHitterRole(out + 0x7C, 1); break;
        case 32: Traits_SetTwoStrikeWeakness(out + 0x7C, 1); break;
        case 33: Traits_SetFirstPitch(out + 0x7C, 1); break;
        case 34: Traits_SetBarehand(out + 0x7C, 1); break;
        case 35: Traits_SetPullHitter(out + 0x7C, 1); break;
        case 36: Traits_SetTackle(out + 0x7C, 1); break;
        case 37: Traits_SetHeadfirstSlide(out + 0x7C, 2); break;
        case 38: Traits_SetOwnManner(out + 0x7C, 1); break;
        case 39: Traits_SetBlocker(out + 0x7C, 1); break;
        case 40: Traits_SetIntimidatingHitter(out + 0x7C, 1); break;
        case 41: Traits_SetTeamMorale(out + 0x7C, 1); break;
        case 42: Traits_SetTeamMorale(out + 0x7C, -1); break;
        case 43: Traits_SetMoodMaker(out + 0x7C, 1); break;
        case 44: Traits_SetErrorProne(out + 0x7C, 1); break;
        case 45: Traits_SetBuntTactic(out + 0x7C, 1); break;
        case 46: Traits_SetBuntTactic(out + 0x7C, -1); break;
        case 47: Traits_SetTableSetter(out + 0x7C, 1); break;
        case 48: Traits_SetBreakup(out + 0x7C, 1); break;
        case 49: Traits_SetLaserBeam(out + 0x7C, 1); break;
        case 50: Traits_SetSpiderCatch(out + 0x7C, 1); break;
        case 51: Traits_SetPivotMan(out + 0x7C, 1); break;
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
extern "C" void Pane_Destroy(void *, s32);
extern "C" void Memory_Delete(void *);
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

const f32 lbl_1_rodata_E3F8[][2] = {
    { 416.0f, 124.0f },
    { 400.0f, 108.0f }
};
const f32 lbl_1_rodata_E408[] = {
    3.1415927f, 180.0f, 6.2831855f, -3.1415927f, 2.0f, 10.0f
};
const f32 lbl_1_rodata_E420[] = {
    3.0f, 150.0f, 40.0f, 0.8f, 0.06f, 1.1f, 0.1f, 0.04f, 5.0f
};
const f64 lbl_1_rodata_E448 = 0.3;
const f32 lbl_1_rodata_E450[] = { -230.0f, -320.0f, 320.0f, 0.3f };

#pragma fp_contract off

#pragma fp_contract reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma push
#pragma function_align 4

#pragma pop

void *TextField_Create(void *arg0, s32 arg1, s32 arg2) {
    extern void Pane_Create(void *);
    extern void PictureList_Create(void *);
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_161A8);
    Quad_Create((u8 *)arg0 + 0xF0);
    PictureList_Create((u8 *)arg0 + 0x1F8);
    PictureList_Create((u8 *)arg0 + 0x214);
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xDC) = arg1;
    *(s32 *)((u8 *)arg0 + 0x1F0) = 0;
    *(s32 *)((u8 *)arg0 + 0x1F4) = arg2;
    return arg0;
}

#pragma cplusplus on
extern "C" void *TextField_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjD9998 *obj = *(VObjD9998 **)((char *)arg0 + 0xE0);
        *(void **)arg0 = ((u8 *)lbl_1_data_161A8);
        if (obj != 0) {
            delete obj;
            *(void **)((char *)arg0 + 0xE0) = 0;
        }
        PictureList_Destroy((char *)arg0 + 0x214, -1);
        PictureList_Destroy((char *)arg0 + 0x1F8, -1);
        Quad_Destroy((char *)arg0 + 0xF0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

extern void Screen_AttachNodeAt(void);
extern void TextField_Build(void);
extern void TextField_Draw(void);
extern void TextField_HasText(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
const f32 lbl_1_rodata_E460[4] = { 0.02f, 1.3f, 176.0f, 0.0f };
void *lbl_1_data_161A8[18] = {
    0, 0, (void *)TextField_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)TextField_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TextField_HasText,
    (void *)TextField_Build, 0
};

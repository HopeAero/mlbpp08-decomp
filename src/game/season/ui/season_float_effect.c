/* SeasonFloatEffect and TimedValue. Code from 0x57377C to 0x573DB0 of ovl_main. */
#include "common.h"
#include "game/season/ui/timed_value_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/ui/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "game/roster/pitch_chart.h"
#include "game/season/ui/dream_draft_window.h"
#include "game/season/ui/season_animated_picture.h"
#include "game/ui/credits_items.h"

/* Season Float Effect: 0x110 bytes. */
typedef struct SeasonFloatEffect {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x104];
    /* 108 */ void *timedValue;
    u8 pad10C[0x4];
} SeasonFloatEffect;
#pragma cplusplus on
typedef void (Obj5718C8::*Obj5718C8Fn)();
extern "C" void SeasonAnimatedPicture_StartAnimation(void *);
extern "C" void SeasonAnimatedPicture_Finish(void *);
#pragma cplusplus reset
extern s32 SeasonAnimatedPicture_GetPlaceIndex(void *);



extern f32 lbl_1_bss_1EA30;

extern void Pane_SetPosXY(void *, f32, f32);
extern f32 TimedValue_GetElapsed(void *);
extern void *SeasonAnimatedPicture_GetPicture(void *);
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}
extern void Pane_SetScaleXY(f32, f32);
extern s32 __cvt_fp2unsigned(f32);

extern s32 SeasonAnimatedPicture_GetTimer(void *);
#pragma cplusplus on
extern "C" Unk53CD88 *SeasonAnimatedPicture_GetFader(void *);
#pragma cplusplus reset

#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma auto_inline off

#pragma auto_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec573404;

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_propagation off

#pragma opt_propagation reset

extern void *SeasonFloatEffect_Create(void *);

#pragma pool_data off
void *SeasonFloatEffect_Create(void *arg0) {
    typedef struct { s32 a, b, c; } Words3;
    extern void *lbl_1_data_14A954[];
    extern Pmf12 lbl_1_data_14A918;
    SeasonAnimatedPicture_Init(arg0);
    ((SeasonFloatEffect *)arg0)->vtable = ((u8 *)lbl_1_data_14A954);
    *(Words3 *)((u8 *)arg0 + 0xFC) = (*(Words3 *)&lbl_1_data_14A918);
    *(s32 *)((u8 *)&((SeasonFloatEffect *)arg0)->timedValue) = 0;
    return arg0;
}
#pragma pool_data reset

extern void *lbl_1_data_14A954[];
#pragma cplusplus on
class Unk5737DC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(int);
};
extern "C" void *SeasonFloatEffect_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Unk5737DC *obj = ((Unk5737DC *)((SeasonFloatEffect *)arg0)->timedValue);
        ((SeasonFloatEffect *)arg0)->vtable = ((u8 *)lbl_1_data_14A954);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf18(1);
            }
            ((SeasonFloatEffect *)arg0)->timedValue = 0;
        }
        SeasonAnimatedPicture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
extern "C" void *SeasonFloatEffect_New(void *arg0) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = SeasonFloatEffect_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((Obj56562C *)p)->vf4C();
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

void SeasonFloatEffect_Build(void *arg0) {
    SeasonAnimatedPicture_BuildDefault(arg0);
    ((SeasonFloatEffect *)arg0)->timedValue = TimedValue_New();
}

void SeasonFloatEffect_UpdateIdle(void *arg0) {
    SeasonAnimatedPicture_UpdateIdle(arg0);
}
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_lifetimes off
class VA573924 { public: virtual void v08(); virtual void v0C(); virtual void v10(); };
class Obj573924 {
public:
    char pad[0xFC];
    void (Obj573924::*pmf)();
};
extern "C" {
extern f32 Pane_GetY(void *);
extern void Pane_AddY(void *, f32);
}
/* Data of the class built by SeasonFloatEffect_Create, from 0x14A8E8, in the original's order. SeasonFloatEffect_StartAnimation and SeasonFloatEffect_Update
   read it from one base register, so it belongs to their own file (and comes first in its .data there). */
s32 lbl_1_data_14A8E8[2] = { 0x4000070C, 0 };
s32 lbl_1_data_14A8F0[2] = { 0x40000044, 0x40000054 };
f32 lbl_1_data_14A8F8 = 50.0f;
f32 lbl_1_data_14A8FC = 20.0f;
f32 lbl_1_data_14A900 = 40.0f;
f32 lbl_1_data_14A904 = 8.0f;
f32 lbl_1_data_14A908 = 32.0f;
f32 lbl_1_data_14A90C = 0.25f;
f32 lbl_1_data_14A910[2] = { 1.0f, -1.0f };
extern "C" void SeasonFloatEffect_StepIdle(void);
Pmf12 lbl_1_data_14A918 = { 0, -1, (void (*)())SeasonFloatEffect_StepIdle };
extern "C" void SeasonFloatEffect_StepRise(void *arg0);
Pmf12 lbl_1_data_14A924 = { 0, -1, (void (*)())SeasonFloatEffect_StepRise };
extern "C" void SeasonFloatEffect_StepFadeOut(u8 *arg0);
Pmf12 lbl_1_data_14A930 = { 0, -1, (void (*)())SeasonFloatEffect_StepFadeOut };
Pmf12 lbl_1_data_14A93C = { 0, -1, (void (*)())SeasonFloatEffect_StepIdle };
extern "C" void SeasonFloatEffect_StepGrow(void *arg0);
Pmf12 lbl_1_data_14A948 = { 0, -1, (void (*)())SeasonFloatEffect_StepGrow };
extern "C" void SeasonFloatEffect_Update(void *arg0) {
    f32 a, x, y;
    SeasonAnimatedPicture_Update(arg0);
    ((VA573924 *)SeasonAnimatedPicture_GetTimer(arg0))->v10();
    (((Obj573924 *)arg0)->*((Obj573924 *)arg0)->pmf)();
    Pane_AddY(SeasonAnimatedPicture_GetPicture(arg0), -1.0f);
    y = Pane_GetY(SeasonAnimatedPicture_GetPicture(arg0)) - 1.0f;
    a = 3.1415927f * (-y / lbl_1_data_14A8F8);
    x = lbl_1_data_14A90C * (y * lbl_1_data_14A910[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
    x = -Math_SinFloat_2BFD3C(a) * (lbl_1_data_14A8FC * lbl_1_data_14A910[SeasonAnimatedPicture_GetPlaceIndex(arg0)]) - x;
    Pane_SetPosXY(SeasonAnimatedPicture_GetPicture(arg0), x, y);
}
#pragma fp_contract reset
#pragma opt_lifetimes reset
#pragma cplusplus reset

void SeasonFloatEffect_StepIdle(void) {
}

#pragma cplusplus on
#pragma pool_data off
extern "C" void SeasonFloatEffect_StepGrow(void *arg0) {
    Unk573A64 *o = ((Unk573A64 *)((SeasonFloatEffect *)arg0)->timedValue);
    f32 f;
    o->vf10();
    f = TimedValue_GetCurrentValue(((SeasonFloatEffect *)arg0)->timedValue);
    SeasonAnimatedPicture_GetPicture(arg0);
    Pane_SetScaleXY(f, f);
    if ((((Unk573A64 *)((SeasonFloatEffect *)arg0)->timedValue))->vf14() == 0) {
        *(Words3_5739 *)((u8 *)arg0 + 0xFC) = (*(Words3_5739 *)&lbl_1_data_14A924);
    }
}
#pragma pool_data reset

#pragma cplusplus on
#pragma pool_data off
extern "C" void SeasonFloatEffect_StepRise(void *arg0) {
    f32 f = TimedValue_GetElapsed((void *)SeasonAnimatedPicture_GetTimer(arg0));
    if (((f32 *)&lbl_1_data_14A908)[0] <= f) {
        s32 r = __cvt_fp2unsigned(lbl_1_bss_1EA30);
        ((Unk573B00 *)SeasonAnimatedPicture_GetFader(arg0))->vf0C(r, 0.0f);
        *(Words3_5739 *)((u8 *)arg0 + 0xFC) = (*(Words3_5739 *)&lbl_1_data_14A930);
    }
}
#pragma pool_data reset
#pragma cplusplus reset

#pragma cplusplus reset

f32 TimedValue_GetElapsed(void *arg0) {
    return ((TimedValue *)arg0)->unk10;
}

#pragma cplusplus on
#pragma pool_data off
extern "C" void SeasonFloatEffect_StepFadeOut(u8 *arg0) {
    SeasonAnimatedPicture_GetFader(arg0)->vf1C();
    if (SeasonAnimatedPicture_GetFader(arg0)->vf28() == 0) {
        SeasonAnimatedPicture_Finish(arg0);
        *(Words3_573264 *)(arg0 + 0xFC) = (*(Words3_573264 *)&lbl_1_data_14A93C);
    }
}
#pragma pool_data reset

#pragma cplusplus on
extern "C" void SeasonFloatEffect_StartAnimation(void *arg0) {
    ((void (*)(void *))SeasonAnimatedPicture_StartAnimation)(arg0);
    ((Unk573174B *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(1);
    ((void (*)(void *, f32, f32))Pane_SetScaleXY)(SeasonAnimatedPicture_GetPicture(arg0), 0.0f, 0.0f);
    Pane_SetPosXY(SeasonAnimatedPicture_GetPicture(arg0), 0.0f, 0.0f);
    ((Unk573174A *)SeasonAnimatedPicture_GetTimer(arg0))->vf08(0.0f, 0.0f, lbl_1_data_14A900);
    ((Unk573174A *)((SeasonFloatEffect *)arg0)->timedValue)->vf08(0.0f, 1.0f, lbl_1_data_14A904);
    ((Unk5732E4B *)SeasonAnimatedPicture_GetFader(arg0))->vf18(SeasonAnimatedPicture_GetPicture(arg0));
    ((Unk5732E4B *)SeasonAnimatedPicture_GetFader(arg0))->vf14(1.0f);
    *(Pmf12 *)((u8 *)arg0 + 0xFC) = lbl_1_data_14A948;
}
#pragma cplusplus reset

#pragma cplusplus reset


#pragma pool_data off
void SeasonFloatEffect_PlaceSelectedArtwork(void *arg0) {
    SeasonAnimatedPicture_PlacePicture(arg0, FILE_season_parts_character_effect, (*(s32 *)lbl_1_data_14A8E8),
        ((s32 *)lbl_1_data_14A8F0)[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
}
#pragma pool_data reset
extern void SeasonAnimatedPicture_Draw(void *);
extern s32 Pane_TryCast(s32, void *, s32 *);
extern void Pane_GetLocalRect(f32 *);
extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
extern void Pane_ClearChanged(void *);
extern void Pane_StartClip(void *);
extern void Pane_EndClip(void *);
void *lbl_1_data_14A954[23] = {
    0, 0, (void *)SeasonFloatEffect_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonFloatEffect_UpdateIdle, (void *)SeasonFloatEffect_Update,
    (void *)SeasonFloatEffect_StartAnimation, (void *)SeasonAnimatedPicture_IsPlaying, (void *)SeasonFloatEffect_Build, (void *)SeasonAnimatedPicture_Build,
    (void *)SeasonFloatEffect_PlaceSelectedArtwork, (void *)SeasonAnimatedPicture_PlacePicture
};

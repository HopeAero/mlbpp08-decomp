/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
struct Sub57191C { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); };
struct Obj57191C {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    char pad[0xE0]; Sub57191C *mE4; s32 mE8; Sub57191C *mEC; s32 mF0;
};
extern "C" void SeasonAnimatedPicture_StartAnimation(Obj57191C *);
extern "C" void SeasonAnimatedPicture_Finish(u8 *);
#pragma cplusplus reset
void *SeasonAnimatedPicture_Init(void *);
extern void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
extern s32 SeasonAnimatedPicture_GetPlaceIndex(void *);
typedef struct { s32 a, b, c; } Words3_5739;
extern Words3_5739 lbl_1_data_14A930;
extern Words3_5739 lbl_1_data_14A924;
extern f32 lbl_1_data_14A908[];
extern f32 lbl_1_bss_1EA30;
extern f32 lbl_1_rodata_3A4DC;
extern s32 lbl_1_data_14A8E8;
extern void Pane_SetPosXY(void *, f32, f32);
extern f32 TimedValue_GetElapsed(void *);
extern f32 TimedValue_GetCurrentValue(void *);
extern void *SeasonAnimatedPicture_GetPicture(void *);
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}
extern void Pane_SetScaleXY(f32, f32);
extern s32 __cvt_fp2unsigned(f32);
#pragma cplusplus on
class Unk573B00 {
public:
    virtual void vf08();
    virtual void vf0C(s32, f32);
};
class Unk573A64 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14();
};
class Unk573174A {
public:
    virtual void vf08(f32, f32, f32);
};
class Unk573174B {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class Unk5732E4B {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(f32);
    virtual void vf18(void *);
};
#pragma cplusplus reset

#pragma cplusplus on
struct Obj56562C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
#pragma cplusplus reset
extern void *SeasonAnimatedPicture_Destroy(void *, int);
extern void SeasonAnimatedPicture_BuildDefault(void *);
extern void SeasonAnimatedPicture_UpdateIdle(void *);
extern void SeasonAnimatedPicture_Update(void *);
extern void *SeasonAnimatedPicture_GetTimer();
extern void Memory_Delete(void *);
void *Memory_New(u32);
#pragma cplusplus on
class Unk53CD88 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual s32 vf28();
};
extern "C" Unk53CD88 *SeasonAnimatedPicture_GetFader(void *);
#pragma cplusplus reset
typedef struct Words3_573264 { s32 a, b, c; } Words3_573264;
extern Words3_573264 lbl_1_data_14A93C;
#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *Memory_New(u32);
extern "C" void Memory_Delete(void *);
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

void *Memory_New(u32);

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

typedef struct { s32 d, v; void (*fn)(); } Pmf12;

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

extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);

extern void *SeasonFloatEffect_Create(void *);

void *SeasonFloatEffect_Create(void *arg0) {
    typedef struct { s32 a, b, c; } Words3;
    extern void *lbl_1_data_14A954[];
    extern Words3 lbl_1_data_14A918;
    SeasonAnimatedPicture_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14A954);
    *(Words3 *)((u8 *)arg0 + 0xFC) = lbl_1_data_14A918;
    *(s32 *)((u8 *)arg0 + 0x108) = 0;
    return arg0;
}

extern void *lbl_1_data_14A954[];
#pragma cplusplus on
class Unk5737DC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(int);
};
extern "C" void *SeasonFloatEffect_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Unk5737DC *obj = *(Unk5737DC **)((u8 *)arg0 + 0x108);
        *(void **)arg0 = ((u8 *)lbl_1_data_14A954);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf18(1);
            }
            *(void **)((u8 *)arg0 + 0x108) = 0;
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

extern void *TimedValue_New(void);
void SeasonFloatEffect_Build(void *arg0) {
    SeasonAnimatedPicture_BuildDefault(arg0);
    *(void **)((u8 *)arg0 + 0x108) = TimedValue_New();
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
extern f32 Math_SinFloat_2BFD3C(f32);
extern f32 Pane_GetY(void *);
extern void Pane_AddY(void *, f32);
}
/* Data of the class built by SeasonFloatEffect_Create, from 0x14A8E8, in the original's order. SeasonFloatEffect_StartAnimation and SeasonFloatEffect_Update
   read it from one base register, so it belongs to their own file (and comes first in its .data there). */
static s32 s_57377C_id[2] = { 0x4000070C, 0 };
static s32 s_57377C_sideIds[2] = { 0x40000044, 0x40000054 };
f32 lbl_1_data_14A8F8 = 50.0f;
f32 lbl_1_data_14A8FC = 20.0f;
f32 lbl_1_data_14A900 = 40.0f;
f32 lbl_1_data_14A904 = 8.0f;
static f32 s_57377C_unk20 = 32.0f;
f32 lbl_1_data_14A90C = 0.25f;
f32 lbl_1_data_14A910[2] = { 1.0f, -1.0f };
extern "C" void SeasonFloatEffect_StepIdle(void);
static Pmf12 s_57377C_init = { 0, -1, (void (*)())SeasonFloatEffect_StepIdle };
extern "C" void SeasonFloatEffect_StepRise(void *arg0);
static Pmf12 s_57377C_unk3C = { 0, -1, (void (*)())SeasonFloatEffect_StepRise };
extern "C" void SeasonFloatEffect_StepFadeOut(u8 *arg0);
static Pmf12 s_57377C_unk48 = { 0, -1, (void (*)())SeasonFloatEffect_StepFadeOut };
static Pmf12 s_57377C_unk54 = { 0, -1, (void (*)())SeasonFloatEffect_StepIdle };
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
extern "C" void SeasonFloatEffect_StepGrow(void *arg0) {
    Unk573A64 *o = *(Unk573A64 **)((u8 *)arg0 + 0x108);
    f32 f;
    o->vf10();
    f = TimedValue_GetCurrentValue(*(void **)((u8 *)arg0 + 0x108));
    SeasonAnimatedPicture_GetPicture(arg0);
    Pane_SetScaleXY(f, f);
    if ((*(Unk573A64 **)((u8 *)arg0 + 0x108))->vf14() == 0) {
        *(Words3_5739 *)((u8 *)arg0 + 0xFC) = lbl_1_data_14A924;
    }
}

#pragma cplusplus on
extern "C" void SeasonFloatEffect_StepRise(void *arg0) {
    f32 f = TimedValue_GetElapsed(SeasonAnimatedPicture_GetTimer(arg0));
    if (lbl_1_data_14A908[0] <= f) {
        s32 r = __cvt_fp2unsigned(lbl_1_bss_1EA30);
        ((Unk573B00 *)SeasonAnimatedPicture_GetFader(arg0))->vf0C(r, 0.0f);
        *(Words3_5739 *)((u8 *)arg0 + 0xFC) = lbl_1_data_14A930;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

f32 TimedValue_GetElapsed(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x10);
}

#pragma cplusplus on
extern "C" void SeasonFloatEffect_StepFadeOut(u8 *arg0) {
    SeasonAnimatedPicture_GetFader(arg0)->vf1C();
    if (SeasonAnimatedPicture_GetFader(arg0)->vf28() == 0) {
        SeasonAnimatedPicture_Finish(arg0);
        *(Words3_573264 *)(arg0 + 0xFC) = lbl_1_data_14A93C;
    }
}

#pragma cplusplus on
extern "C" void SeasonFloatEffect_StartAnimation(void *arg0) {
    ((void (*)(void *))SeasonAnimatedPicture_StartAnimation)(arg0);
    ((Unk573174B *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(1);
    ((void (*)(void *, f32, f32))Pane_SetScaleXY)(SeasonAnimatedPicture_GetPicture(arg0), 0.0f, 0.0f);
    Pane_SetPosXY(SeasonAnimatedPicture_GetPicture(arg0), 0.0f, 0.0f);
    ((Unk573174A *)SeasonAnimatedPicture_GetTimer(arg0))->vf08(0.0f, 0.0f, lbl_1_data_14A900);
    ((Unk573174A *)*(void **)((u8 *)arg0 + 0x108))->vf08(0.0f, lbl_1_rodata_3A4DC, lbl_1_data_14A904);
    ((Unk5732E4B *)SeasonAnimatedPicture_GetFader(arg0))->vf18(SeasonAnimatedPicture_GetPicture(arg0));
    ((Unk5732E4B *)SeasonAnimatedPicture_GetFader(arg0))->vf14(lbl_1_rodata_3A4DC);
    *(Pmf12 *)((u8 *)arg0 + 0xFC) = lbl_1_data_14A948;
}
#pragma cplusplus reset

#pragma cplusplus reset

extern s32 lbl_1_data_14A8F0[2];
void SeasonFloatEffect_PlaceSelectedArtwork(void *arg0) {
    SeasonAnimatedPicture_PlacePicture(arg0, 0xD43, lbl_1_data_14A8E8, lbl_1_data_14A8F0[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
}
extern void Screen_AttachNodeAt(void);
extern void SeasonAnimatedPicture_Build(void);
extern void SeasonAnimatedPicture_Draw(void);
extern void SeasonAnimatedPicture_IsPlaying(void);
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
void *lbl_1_data_14A954[23] = {
    0, 0, (void *)SeasonFloatEffect_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonFloatEffect_UpdateIdle, (void *)SeasonFloatEffect_Update,
    (void *)SeasonFloatEffect_StartAnimation, (void *)SeasonAnimatedPicture_IsPlaying, (void *)SeasonFloatEffect_Build, (void *)SeasonAnimatedPicture_Build,
    (void *)SeasonFloatEffect_PlaceSelectedArtwork, (void *)SeasonAnimatedPicture_PlacePicture
};

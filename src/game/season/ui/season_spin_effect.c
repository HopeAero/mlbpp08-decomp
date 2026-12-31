/* Functions from 0x0058801C to 0x00594014 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
static s32 lbl_1_data_14CCC8[2] = {0x4000043C, 0x40000484};
static s32 lbl_1_data_14CCD0[2] = {0x400005A4, 0x400005EC};
static s32 lbl_1_data_14CCD8[2] = {0x40000044, 0x40000054};
static s32 lbl_1_data_14CCE0[2] = {0x40000044, 0x40000054};
#pragma pack(push, 2)
#pragma pack(pop)
#pragma pack(push, 2)
#pragma pack(pop)
extern void Memory_Delete(void *);
extern void *Memory_New(u32);
extern void SeasonAnimatedPicture_Destroy(void *, int);
extern void *Picture_AddEmpty(void *);
extern void SeasonAnimatedPicture_Build(void *, int, int, int);
extern void *lbl_1_data_14CD24[23];
typedef struct { s32 a, b, c; } Words3_593C50;
extern void *lbl_1_data_14CD00[];
#pragma cplusplus on
struct V593C50A { virtual void vf08(); virtual void vf0C(int, f32); virtual int vf10(); };
extern "C" void SeasonAnimatedPicture_UpdateIdle(void *);
extern "C" V593C50A *SeasonAnimatedPicture_GetTimer(void *);
extern "C" V593C50A *SeasonAnimatedPicture_GetFader(void *);
extern "C" s32 __cvt_fp2unsigned(f32);
class Vt593Dtor {
public:
    virtual void vf08(s32);
};
class Vt593Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" void Screen_AttachNode(void *, void *);
#pragma cplusplus reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

int Math_ClampIntInRange_588CC0(int lo, int hi, int v);

static inline s32 conv588C4C(s32 x) { return Math_ClampIntInRange_588CC0(x, 0, 0x3C); }

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
struct S589938;
typedef int (S589938::*Pmf589938)(u16);
struct S589938 { u8 pad[0x28]; Pmf589938 fn; };
#pragma opt_loop_invariants off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma pop
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern u32 lbl_1_data_14C9F8[3];

#pragma cplusplus on
extern "C" void fn_1_58C90C_tmp(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Vt593Dtor *p;
        *(void **)arg0 = lbl_1_data_14C9F8;
        p = *(Vt593Dtor **)((char *)arg0 + 4);
        if (p != 0) {
            p->vf08(1);
            *(Vt593Dtor **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
}
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Screen_AttachNodeAt(void);
extern void SeasonAnimatedPicture_Draw(void);
extern void *SeasonSpinEffect_Destroy(void *arg0, int arg1);
extern void SeasonSpinEffect_StepIdle(void);
extern void SeasonSpinEffect_StepGrow(void *arg0);
extern void SeasonSpinEffect_StepHold(void *arg0);
extern void SeasonSpinEffect_StepFadeOut(void *arg0);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Pane_TryCast(void);
extern void Pane_Update(void);
void *lbl_1_data_14CCE8[3] = { 0, (void *)0xffffffff, (void *)SeasonSpinEffect_StepIdle };
void *lbl_1_data_14CCF4[3] = { 0, (void *)0xffffffff, (void *)SeasonSpinEffect_StepHold };
void *lbl_1_data_14CD00[3] = { 0, (void *)0xffffffff, (void *)SeasonSpinEffect_StepFadeOut };
void *lbl_1_data_14CD0C[3] = { 0, (void *)0xffffffff, (void *)SeasonSpinEffect_StepIdle };
void *lbl_1_data_14CD18[3] = { 0, (void *)0xffffffff, (void *)SeasonSpinEffect_StepGrow };

#pragma cplusplus on
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void fn_1_593B18(void *arg0);
extern "C" void SeasonSpinEffect_Update(struct Ptmf593B1C *arg0);
extern "C" void SeasonSpinEffect_StartAnimation(void *arg0);
extern "C" void SeasonAnimatedPicture_IsPlaying(void);
extern "C" void SeasonSpinEffect_Build(void *arg0);
extern "C" void SeasonSpinEffect_PlaceSelectedArtwork(u8 *arg0);
extern "C" void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
void *lbl_1_data_14CD24[23] = {
    0, 0, (void *)SeasonSpinEffect_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_593B18, (void *)SeasonSpinEffect_Update,
    (void *)SeasonSpinEffect_StartAnimation, (void *)SeasonAnimatedPicture_IsPlaying, (void *)SeasonSpinEffect_Build, (void *)SeasonAnimatedPicture_Build,
    (void *)SeasonSpinEffect_PlaceSelectedArtwork, (void *)SeasonAnimatedPicture_PlacePicture
};
#pragma cplusplus reset
/* works out one kind of record for every player of the list and marks who has enough games for it */
enum { MARK_NONE, MARK_ENOUGH, MARK_TOO_FEW };
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma use_lmw_stmw on
/* fills the league leaders of the twelve kinds of record: of everybody and of the given team */
extern "C" void *PlayerRanking_Create(void *arg0);

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline off
static inline f32 Wrap59257C(f64 x) {
    f32 v = x;
    if (v > 1.0f) {
        v -= (f32)(s32)v;
        if (0.0f == v) {
            v = 1.0f;
        }
    } else if (v < 0.0f) {
        v = 1.0f + (v + (f32)(s32)-v);
        if (1.0f == v) {
            v = 0.0f;
        }
    }
    return v;
}
typedef struct {
    s32 state;
    u8 unk4;
    u8 done;
    f32 from;
    f32 to;
    f32 value;
    f32 speed;
} Fade5920C8;

typedef struct {
    u8 pad0[0xFC];
    Fade5920C8 fade[3];
} Self5920C8;

#pragma dont_inline off
#pragma inline_depth(8)
static inline void Copy5920C8(Fade5920C8 *d, const Fade5920C8 *s) {
    d->state = s->state;
    d->unk4 = s->unk4;
    d->done = s->done;
    d->from = s->from;
    d->to = s->to;
    d->value = s->value;
    d->speed = s->speed;
}

static inline void Set5920C8(Self5920C8 *self, s32 i, f32 v) {
    void SeasonGauge_SetBarValue(void *arg0, int arg1, f32 arg2);
    void SeasonGauge_SetBarVisible(u8 *arg0, s32 arg1, s32 arg2);
    f32 w;
    self->fade[i].value = v;
    w = Wrap59257C(v);
    SeasonGauge_SetBarValue(self, i, w);
    SeasonGauge_SetBarVisible((u8 *)self, i, 1);
}

static inline void Start5920C8(Self5920C8 *self, s32 i, f32 v, f32 from, f32 to, s32 state) {
    self->fade[i].to = to;
    self->fade[i].from = from;
    self->fade[i].state = state;
    Set5920C8(self, i, v);
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline reset

typedef struct {
    s32 state;
    u8 unk4;
    u8 done;
    f32 from;
    f32 to;
    f32 value;
    f32 speed;
} Fade59269C;

typedef struct {
    u8 pad0[0xFC];
    Fade59269C fade[3];
    f32 unk144;
    u8 up;
    u8 down;
} Self59269C;

#pragma dont_inline off
#pragma inline_depth(8)
static inline f32 Wrap59269C(f32 v) {
    if (v > 1.0f) {
        v -= (s32)v;
        if (v == 0.0f) v = 1.0f;
    } else if (v < 0.0f) {
        f32 w = v + (s32)-v;
        v = 1.0f + w;
        if (v == 1.0f) v = 0.0f;
    }
    return v;
}
static inline void Set59269C(Self59269C *self, s32 i, f32 v) {
    void SeasonGauge_SetBarValue(void *arg0, int arg1, f32 arg2);
    void SeasonGauge_SetBarVisible(u8 *arg0, s32 arg1, s32 arg2);
    f32 w;
    ((Fade59269C *)((u8 *)self + i * 0x18 + 0xFC))->value = v;
    w = Wrap59269C(v);
    SeasonGauge_SetBarValue(self, i, w);
    SeasonGauge_SetBarVisible((u8 *)self, i, 1);
}

#pragma inline_depth(smart)
#pragma dont_inline reset

void SeasonGauge_SetBarVisible(u8 *, s32, s32);
void SeasonGauge_SetBarValue(void *, int, f32);
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 High592924(Self59269C *self, s32 i) {
    if (self->fade[i].state == 0 && self->fade[i].value > 1.0f) {
        SeasonGauge_SetBarVisible((u8 *)self, 2, 0);
        return 1;
    }
    return 0;
}
static inline u8 Low592924(Self59269C *self, s32 i) {
    if (self->fade[i].state == 1 && self->fade[i].value < 0.0f) {
        SeasonGauge_SetBarValue(self, 1, 1.0f);
        return 1;
    }
    return 0;
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

extern void *SeasonSpinEffect_Create(void *);

void *SeasonSpinEffect_Create(void *arg0) {
    typedef struct { s32 a, b, c; } Words3;
    void SeasonAnimatedPicture_Init(void *);
    extern void *lbl_1_data_14CD24[23];
    extern void *lbl_1_data_14CCE8[];
    SeasonAnimatedPicture_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14CD24);
    *(Words3 *)((u8 *)arg0 + 0xFC) = (*(Words3 *)lbl_1_data_14CCE8);
    *(s32 *)((u8 *)arg0 + 0x108) = 0;
    return arg0;
}
#pragma cplusplus on
class Cls593A48 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C();
};
struct Ptmf593B1C {
    u8 pad[0xFC];
    void (Ptmf593B1C::*pmf)();
};
extern "C" void *SeasonSpinEffect_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Vt593Dtor *obj = *(Vt593Dtor **)((u8 *)arg0 + 0x108);
        *(void **)arg0 = ((u8 *)lbl_1_data_14CD24);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x108) = 0;
        }
        SeasonAnimatedPicture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
extern "C" void *SeasonSpinEffect_New(void *arg0) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = SeasonSpinEffect_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((Cls593A48 *)p)->vf4C();
    }
    return p;
}
#pragma cplusplus reset
#pragma dont_inline reset

extern "C" void SeasonSpinEffect_Build(void *arg0) {
    Vt593Obj *p = (Vt593Obj *)Picture_AddEmpty(arg0);
    *(Vt593Obj **)((u8 *)arg0 + 0x108) = p;
    p->vf10(0);
    SeasonAnimatedPicture_Build(arg0, 0xD43, 0, 0);
}

extern "C" void fn_1_593B18(void *arg0) {
    SeasonAnimatedPicture_UpdateIdle(arg0);
}

#pragma cplusplus on
extern "C" void SeasonAnimatedPicture_Update(void *);
extern "C" void SeasonSpinEffect_Update(Ptmf593B1C *arg0) {
    SeasonAnimatedPicture_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

struct V593B5C { virtual void vf08(); virtual void vf0C(f32); virtual void vf10(); virtual int vf14(); };
extern "C" f32 TimedValue_GetCurrentValue(void *);
extern "C" void *SeasonAnimatedPicture_GetPicture(void *);
extern "C" void Pane_SetRotX(void *, f32);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void *lbl_1_data_14CCF4[];

extern "C" void SeasonSpinEffect_StepIdle(void) {
}
const f32 lbl_1_rodata_3BF68[1] = { 5.0f };

extern "C" void SeasonSpinEffect_StepGrow(void *arg0) {
    f32 f;
    ((V593B5C *)SeasonAnimatedPicture_GetTimer(arg0))->vf10();
    f = TimedValue_GetCurrentValue(SeasonAnimatedPicture_GetTimer(arg0));
    Pane_SetRotX(SeasonAnimatedPicture_GetPicture(arg0), (-6.2831855f) * f);
    Pane_SetScaleXY(SeasonAnimatedPicture_GetPicture(arg0), f, f);
    Pane_SetScaleXY(*(void **)((u8 *)arg0 + 0x108), f, f);
    if (((V593B5C *)SeasonAnimatedPicture_GetTimer(arg0))->vf14() == 0) {
        ((V593B5C *)SeasonAnimatedPicture_GetTimer(arg0))->vf0C(20.0f);
        *(Words3_593C50 *)((u8 *)arg0 + 0xFC) = (*(Words3_593C50 *)lbl_1_data_14CCF4);
    }
}

struct V593CEC { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual int vf28(); };
struct Q593CEC { f32 x, y, z, w; };
extern "C" void SeasonAnimatedPicture_Finish(void *);
extern "C" void Vec_Scale2(Q593CEC *, Q593CEC *);
extern "C" void Vec_Add(Q593CEC *, Q593CEC *, Q593CEC *);
extern "C" void Pane_SetScale(void *, Q593CEC *);
extern "C" Q593CEC lbl_1_bss_1EBE0;
extern "C" Q593CEC lbl_1_bss_1EBD0;
extern "C" void *lbl_1_data_14CD0C[];
extern "C" f32 Fader_GetProgress(void *);

extern "C" void SeasonSpinEffect_StepHold(void *arg0) {
    if (SeasonAnimatedPicture_GetTimer(arg0)->vf10() == 0) {
        s32 r = __cvt_fp2unsigned(lbl_1_rodata_3BF68[0]);
        SeasonAnimatedPicture_GetFader(arg0)->vf0C(r, 0.0f);
        *(Words3_593C50 *)((u8 *)arg0 + 0xFC) = (*(Words3_593C50 *)lbl_1_data_14CD00);
    }
}

extern "C" void SeasonSpinEffect_StepFadeOut(void *arg0) {
    ((V593CEC *)SeasonAnimatedPicture_GetFader(arg0))->vf1C();
    if (((V593CEC *)SeasonAnimatedPicture_GetFader(arg0))->vf28() == 0) {
        ((V593CEC *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(0);
        ((V593CEC *)*(void **)((u8 *)arg0 + 0x108))->vf10(0);
        SeasonAnimatedPicture_Finish(arg0);
        *(Words3_593C50 *)((u8 *)arg0 + 0xFC) = (*(Words3_593C50 *)lbl_1_data_14CD0C);
    } else {
        Q593CEC b __attribute__((aligned(16)));
        Q593CEC a __attribute__((aligned(16)));
        Fader_GetProgress(SeasonAnimatedPicture_GetFader(arg0));
        Vec_Scale2(&a, &lbl_1_bss_1EBE0);
        Vec_Add(&b, &a, &lbl_1_bss_1EBD0);
        Pane_SetScale(SeasonAnimatedPicture_GetPicture(arg0), &b);
    }
}

extern "C" s32 SeasonAnimatedPicture_GetPlaceIndex(void *);
extern "C" void *SeasonAnimatedPicture_GetLayoutId(void *);
extern "C" void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern "C" s32 Pane_SetPos(void *, void *);

struct V593DFC { virtual void vf08(f32, f32, f32); virtual void vf0C(); virtual void vf10(int); virtual void vf14(f32); virtual void vf18(void *); };
extern "C" void SeasonAnimatedPicture_StartAnimation(void *);
extern "C" void *lbl_1_data_14CD18[];

extern "C" f32 Fader_GetProgress(void *arg0) {
    return *(f32 *)((u8 *)arg0 + 0xC);
}

extern "C" void SeasonSpinEffect_StartAnimation(void *arg0) {
    void *p;
    f32 *c = (f32 *)lbl_1_rodata_3BF68;
    SeasonAnimatedPicture_StartAnimation(arg0);
    p = SeasonAnimatedPicture_GetPicture(arg0);
    ((V593DFC *)SeasonAnimatedPicture_GetFader(arg0))->vf18(p);
    ((V593DFC *)SeasonAnimatedPicture_GetFader(arg0))->vf18(*(void **)((u8 *)arg0 + 0x108));
    ((V593DFC *)SeasonAnimatedPicture_GetFader(arg0))->vf14(c[4]);
    Pane_SetScaleXY(SeasonAnimatedPicture_GetPicture(arg0), c[3], c[3]);
    Pane_SetScaleXY(*(void **)((u8 *)arg0 + 0x108), c[3], c[3]);
    ((V593DFC *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(1);
    ((V593DFC *)*(void **)((u8 *)arg0 + 0x108))->vf10(1);
    ((V593DFC *)SeasonAnimatedPicture_GetTimer(arg0))->vf08(c[3], c[4], c[5]);
    *(Words3_593C50 *)((u8 *)arg0 + 0xFC) = (*(Words3_593C50 *)lbl_1_data_14CD18);
}

extern "C" void SeasonSpinEffect_PlaceSelectedArtwork(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    SeasonAnimatedPicture_PlacePicture(arg0, 0xd43, lbl_1_data_14CCD0[SeasonAnimatedPicture_GetPlaceIndex(arg0)], lbl_1_data_14CCE0[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
    Picture_Load(*(void **)(arg0 + 0x108), 0xd43, lbl_1_data_14CCC8[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
    SeasonLayout_GetPicturePosition(v, SeasonAnimatedPicture_GetLayoutId(arg0), lbl_1_data_14CCD8[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
    Pane_SetPos(*(void **)(arg0 + 0x108), v);
}

#pragma cplusplus reset

extern void SeasonAnimatedPicture_IsPlaying(void);
extern void Pane_GetLocalRect(void);
extern void Pane_EndClip(void);
